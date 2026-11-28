typedef struct {
    u8 d_stat[0x40];
    char d_name[0x100];
    void *d_private;
} DirEntry;

typedef struct {
    s32 state[16];
} ModTable;

extern s32 D_0063F45C[];
extern s32 D_0063F460[];
extern s32 D_00561650[];
extern char D_00604058[];
extern char D_00604078[];
extern char D_00603D90[];
extern char D_00603DB8[];
extern char D_00603DE8[];
extern char D_00603E18[];

s32 func_004DAD20(char *);
s32 func_004DAF50(s32, DirEntry *);
s32 func_004DADE8(s32);
s32 func_004C8D88(char *, ...);
void func_00345BA0(DirEntry *);
s32 func_004D4FC0(s32, s32 (*)(s32), s32);
s32 func_004D5DA8(s32);
s32 func_00345818(s32);
s32 func_003452D8(ModTable *);
s32 func_004DBB70(s32, s32, char *, s32 *);
s32 func_004DBD78(s32);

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

void func_00345798(void) {
    D_0063F45C[0] = 0;
    D_0063F460[0] = func_004D4FC0(9, func_00345818, 0);
    func_004D5DA8(9);
    *(volatile s32 *)0x10000000 = 0;
    *(volatile s32 *)0x10000020 = 0x2400;
    *(volatile s32 *)0x10000010 = 0x1C1;
    D_00561650[0] = 1;
}

s32 func_00345260(ModTable *t, s32 idx, s32 load, s32 flush) {
    if (load == 1) {
        if (t->state[idx] == 2) {
            return 1;
        }
        t->state[idx] = 1;
    } else {
        if (t->state[idx] == 0) {
            return 1;
        }
        t->state[idx] = 3;
    }
    if (flush == 1) {
        if (func_003452D8(t) == 0) {
            return 0;
        }
    }
    return 1;
}

s32 func_003451B0(s32 unused, s32 id, char *name) {
    s32 result;
    s32 r;

    r = func_004DBB70(id, 0, 0, &result);
    if (r < 0) {
        func_004C8D88(D_00603DB8, name, id, r);
        return 0;
    }
    func_004C8D88(D_00603D90, name, id);
    r = func_004DBD78(id);
    if (r >= 0) {
        func_004C8D88(D_00603DE8, name, id);
        return 1;
    }
    func_004C8D88(D_00603E18, name, id, r);
    return 0;
}
