#ifndef CHORUSKIT_FILELOCKER_P_H
#define CHORUSKIT_FILELOCKER_P_H

#include <CoreApi/filelocker.h>

#include <memory>

#include <QDateTime>
#include <QFile>
#include <QFileSystemWatcher>

namespace Core {

    class FileLockerPrivate {
        Q_DECLARE_PUBLIC(FileLocker)
    public:
        FileLocker *q_ptr;
        QString filePath;
        std::unique_ptr<QFile> file;
        QFileSystemWatcher *watcher;
        QString errorString;
        QDateTime modificationTime;
        qint64 fileSize = -1;
        bool isFileModifiedSinceLastSave{};

        void recordFileState();
    };

}

#endif // CHORUSKIT_FILELOCKER_P_H
