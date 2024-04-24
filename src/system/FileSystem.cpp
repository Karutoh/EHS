#include "ehs/system/FileSystem.h"
#include "ehs/Log.h"

#include <unistd.h>
#include <cstring>
#include <cerrno>

namespace ehs
{
    void FileSystem::SetWorkingDir(const Str_8& dir)
    {
        int code = chdir(dir);
        if (code == -1)
            EHS_LOG_INT(LogType::ERR, 0, strerror(errno));
    }

    Str_8 FileSystem::GetWorkingDir()
    {
        char result[EHS_MAX_PATH];

        if (!getcwd(result, EHS_MAX_PATH))
            EHS_LOG_INT(LogType::ERR, 0, strerror(errno));

        return result;
    }

    void FileSystem::SetOwner(const Str_8& dir, const UInt_32 userId, const UInt_32 groupId)
    {
        if (chown(dir, userId, groupId) == -1)
            EHS_LOG_INT(LogType::ERR, 0, strerror(errno));
    }
}