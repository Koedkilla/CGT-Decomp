typedef struct { s32 fd; s16 events; s16 revents; } PollFd;

void *func_002A3430(s32 fd);
s32 func_002A3230(void *fp, s16 events, void *p);

s32 func_00298980(void *p, PollFd *fds, s32 nfd, s32 *retval)
{
    void *fp;
    s32 i, n = 0;

    for (i = 0; i < nfd; i++, fds++) {
        fp = func_002A3430(fds->fd);
        if (fp == NULL) {
            fds->revents = 0x20;
            n++;
        } else {
            fds->revents = func_002A3230(fp, fds->events | 0x18, p);
            if (fds->revents != 0) {
                n++;
            }
        }
    }
    *retval = n;
    return 0;
}
