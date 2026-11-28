typedef struct { s32 fd; s16 events; s16 revents; } PollFd;

u8 *func_002A3430(s32 fd);
void func_00296AC0(void *fp, void *p);

void func_00298A40(void *p, PollFd *fds, s32 nfd)
{
    s32 i;
    u8 *fp;

    for (i = 0; i < nfd; i++, fds++) {
        fp = func_002A3430(fds->fd);
        if (fp != NULL && *(s32 *)(fp + 0xD8) == 0) {
            func_00296AC0(fp, p);
        }
    }
}
