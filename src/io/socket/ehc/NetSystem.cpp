#include "ehs/io/socket/ehc/NetSystem.h"
#include "ehs/io/socket/EHC.h"
#include "ehs/io/socket/ehc/NetEnd.h"
#include "ehs/io/socket/ehc/NetOp.h"

namespace ehs
{
	NetSystem::~NetSystem()
	{
		for (UInt_64 i = 0; i < ops.Size(); ++i)
			delete ops[i];

		ops.Clear();
	}

	NetSystem::NetSystem()
		: hashId(0)
	{
	}

	NetSystem::NetSystem(Str_8 id)
		: hashId(id.Hash_64()), id((Str_8&&)id)
	{
	}

	NetSystem::NetSystem(NetSystem&& sys) noexcept
		: hashId(sys.hashId), id((Str_8&&)sys.id), ops((Array<NetOp*>&&)sys.ops)
	{
		sys.hashId = 0;
	}

	NetSystem::NetSystem(const NetSystem& sys)
		: hashId(sys.hashId), id(sys.id)
	{
	}

	NetSystem& NetSystem::operator=(NetSystem&& sys) noexcept
	{
		if (this == &sys)
			return *this;

		hashId = sys.hashId;
		id = (Str_8&&)sys.id;
		ops = (Array<NetOp*>&&)sys.ops;

		sys.hashId = 0;

		return *this;
	}

	NetSystem& NetSystem::operator=(const NetSystem& sys)
	{
		if (this == &sys)
			return *this;

		hashId = sys.hashId;
		id = sys.id;
		ops = Array<NetOp*>();

		return *this;
	}

	Str_8 NetSystem::GetId() const
	{
		return id;
	}

	UInt_64 NetSystem::GetHashId() const
	{
		return hashId;
	}

	bool NetSystem::HasOperation(const UInt_64 hashId) const
	{
		for (UInt_64 i = 0; i < ops.Size(); ++i)
			if (ops[i]->GetHashId() == hashId)
				return true;

		return false;
	}

	bool NetSystem::AddOperation(NetOp* op)
	{
		if (HasOperation(op->GetHashId()))
			return false;

		ops.Push(op);

		return true;
	}

	void NetSystem::Execute(EHC *ehc, NetEnd *endpoint, const UInt_64 hashId, Serializer<UInt_64> &payload)
	{
		for (UInt_64 i = 0; i < ops.Size(); ++i)
		{
			if (ops[i]->GetHashId() == hashId)
			{
				ops[i]->Process(ehc, endpoint, this, payload);
				return;
			}
		}

		EHS_LOG_INT(LogType::INFO, 0, "System not found.");
	}
}