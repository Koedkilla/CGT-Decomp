extern char D_00603F90[];

s32 func_004C8D88(char *, ...);

void func_00345AB0(u16 mode) {
    char buf[16];
    char *p = buf + 1;
    s32 i;

    buf[0] = ((mode & 0xF000) == 0x1000) ? 'd' : (((mode & 0xF000) == 0x4000) ? 'l' : '-');
    for (i = 8; i >= 0; i--) {
        if ((mode >> i) & 1) {
            if (i == 9) {
                *p++ = 's';
            } else if (i % 3 == 2) {
                *p++ = 'r';
            } else if (i % 3 == 1) {
                *p++ = 'w';
            } else if (i % 3 == 0) {
                *p++ = 'x';
            }
        } else {
            *p++ = '-';
        }
    }
    *p = 0;
    func_004C8D88(D_00603F90, buf);
}
