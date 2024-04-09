#include "ehs/db/DbVar.h"
#include "ehs/Util.h"
#include "ehs/db/DbObject.h"
#include "ehs/db/DbTable.h"
#include "ehs/db/DbVarTmpl.h"

namespace ehs
{
	DbVar::~DbVar()
	{
		delete[] data;
	}

	DbVar::DbVar()
		: hashId(0), parent(nullptr), master(nullptr), size(0), data(nullptr)
	{
	}

	DbVar::DbVar(const UInt_64 hashId, DbVarTmpl *master, const UInt_64 size, const Byte *const data)
		: hashId(hashId), parent(nullptr), master(master), size(size), data(new Byte[DbTypeToSize(master->GetType()) * size])
	{
		master->slaves.Push(this);
		Util::Copy(this->data, data, DbTypeToSize(master->GetType()) * size);
	}

	DbVar::DbVar(DbVar &&var) noexcept
		: hashId(var.hashId), parent(var.parent), master(var.master), size(var.size), data(var.data)
	{
		master->UpdateSlave(&var, this);

		var.hashId = 0;
		var.parent = nullptr;
		var.master = nullptr;
		var.size = 0;
		var.data = nullptr;
	}

	DbVar::DbVar(const DbVar &var)
		: hashId(0), parent(nullptr), master(nullptr), size(0), data(nullptr)
	{
	}

	DbVar &DbVar::operator=(DbVar &&var) noexcept
	{
		if (this == &var)
			return *this;

		delete[] data;

		hashId = var.hashId;
		parent = var.parent;
		master = var.master;
		size = var.size;
		data = var.data;

		master->UpdateSlave(&var, this);

		var.hashId = 0;
		var.master = nullptr;
		var.size = 0;
		var.data = nullptr;

		return *this;
	}

	DbVar &DbVar::operator=(const DbVar &var)
	{
		if (this == &var)
			return *this;

		delete[] data;

		hashId = 0;
		parent = nullptr;
		master = nullptr;
		size = 0;
		data = nullptr;

		return *this;
	}

	DbVar::operator Byte *() const
	{
		return data;
	}

	UInt_64 DbVar::GetHashId() const
	{
		return hashId;
	}

	UInt_64 DbVar::GetSize() const
	{
		return size;
	}

	void DbVar::SetData(const UInt_64 newSize, const Byte* const newData)
	{
		if (!master->IsArray())
			return;

		size = newSize;

		const UInt_64 byteSize = DbTypeToSize(master->GetType()) * newSize;

		data = new Byte[byteSize];

		Util::Copy(data, newData, byteSize);
	}

	void DbVar::SetData(const Byte* newData)
	{
		size = 1;

		const UInt_64 byteSize = DbTypeToSize(master->GetType());

		data = new Byte[byteSize];

		Util::Copy(data, newData, byteSize);
	}

	Byte* DbVar::GetData() const
	{
		return data;
	}

	void DbVar::Serialize(Serializer<UInt_64> &data) const
	{
		data.Write(hashId);
		data.Write(size);
		data.WriteArray(this->data, DbTypeToSize(master->GetType()) * size);
	}

	void DbVar::Deserialize(Serializer<UInt_64> &data)
	{
		hashId = data.Read<UInt_64>();

		master = parent->parent->GetVariableTemplate(hashId);

		size = data.Read<UInt_64>();

		UInt_64 byteSize = 0;
		data.ReadArray(this->data, &byteSize);
		this->data = new Byte[byteSize];
		data.ReadArray(this->data, &byteSize);
	}
}
