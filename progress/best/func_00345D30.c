extern u8 D_0063E440[];
extern char D_00604080[];  /* "write partition info.\n" */
extern char D_00604098[];  /* "write failed.\n" */
extern char D_006040A8[];  /* "verify partition info.\n" */
extern char D_006040C0[];  /* "seek  failed.\n" */
extern char D_006040D0[];  /* "read  failed.\n" */
extern char D_006040E0[];  /* "data failed\n" */
extern char D_006040F0[];  /* "done.\n" */

void *func_004C7374(void *dst, s32 c, u32 n);   /* memset */
s32 func_004C8D88(const char *fmt, ...);        /* printf */
s32 func_004DA610(s32 fd, void *buf, s32 n);    /* write */
s32 func_004DA160(s32 fd, s32 off, s32 whence); /* lseek */
s32 func_004DA3A0(s32 fd, void *buf, s32 n);    /* read */

s32 func_00345D30(s32 fd)
{
    s32 i;
    s32 ret;

    func_004C7374(D_0063E440, 0, 0x1000);
    for (i = 0; i < 0x1000; i++) {
        D_0063E440[i] = 0x5A;
    }
    func_004C8D88(D_00604080);
    ret = func_004DA610(fd, D_0063E440, 0x1000);
    if (ret < 0) {
        func_004C8D88(D_00604098);
        return ret;
    }
    func_004C8D88(D_006040A8);
    ret = func_004DA160(fd, 0, 0);
    if (ret < 0) {
        func_004C8D88(D_006040C0);
        return ret;
    }
    func_004C7374(D_0063E440, 0, 0x1000);
    ret = func_004DA3A0(fd, D_0063E440, 0x1000);
    if (ret < 0) {
        func_004C8D88(D_006040D0);
        return ret;
    }
    for (i = 0; i < 0x1000; i++) {
        if (D_0063E440[i] != 0x5A) {
            func_004C8D88(D_006040E0);
        }
    }
    func_004C8D88(D_006040F0);
    return ret;
}
