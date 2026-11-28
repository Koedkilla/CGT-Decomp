extern char D_00646A00[];
extern char D_006066E8[];
extern char D_00606740[];
extern s32 D_00562414[];
extern s32 D_0056240C[];

char *func_004C7848(char *dst, char *src);
char *func_00379180(char *dst, char *src);
void func_00378EB8(void);
void func_00376418(s32 arg0);
s32 func_00377578(char *path, s32 mode);
s32 func_00377910(s32 fd, s32 off, s32 whence);
s32 func_00354670(s32 fd, char *fmt, ...);
s32 func_00377610(s32 fd);

char *func_00375780(char *s) {
    char *p = s;
    char c;
    while ((c = *p++) != 0) {
        if (c == ':') return p;
    }
    return s;
}

char *func_00375728(char *name) {
    func_004C7848(D_00646A00, name);
    func_00379180(D_00646A00, D_006066E8);
    return D_00646A00;
}

void func_003756C0(void) {
    func_00378EB8();
    func_00376418(D_00562414[0]);
}

void func_00375890(char *name, char *text) {
    s32 fd;
    if (D_0056240C[0] & 8) {
        fd = func_00377578(func_00375728(name), 0x302);
        func_00377910(fd, 0, 2);
        func_00354670(fd, D_00606740, text);
        func_00377610(fd);
    }
}
