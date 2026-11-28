typedef struct {
    u8 d_stat[0x40];
    char d_name[0x100];
    void *d_private;
} DirEntry;

extern s32 D_00561668[];
extern s32 D_0063F460[];
extern char D_00604058[];
extern char D_00604078[];

s32 func_004D5320(s32);
s32 func_004D5300(s32);
s32 func_004D5D40(s32);
s32 func_004D4FE0(s32, s32);
s32 func_004DAD20(char *);
s32 func_004DAF50(s32, DirEntry *);
s32 func_004DADE8(s32);
s32 func_004C8D88(char *, ...);
void func_00345BA0(DirEntry *);

void func_00346790(void) {
    func_004D5320(D_00561668[0]);
}

void func_003467B8(void) {
    func_004D5300(D_00561668[0]);
}

s32 func_00345CA0(char *name) {
    DirEntry ent;
    s32 fd;
    s32 n;

    fd = func_004DAD20(name);
    if (fd < 0) {
        func_004C8D88(D_00604058, name, fd);
        return fd;
    }
    while ((n = func_004DAF50(fd, &ent)) > 0) {
        func_00345BA0(&ent);
        func_004C8D88(D_00604078, ent.d_name);
    }
    func_004DADE8(fd);
    return n;
}

void func_003458D0(void) {
    *(volatile s32 *)0x10000010 = 0;
    func_004D5D40(9);
    func_004D4FE0(9, D_0063F460[0]);
}
