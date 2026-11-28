void func_0016B0F0(void *w, void *field, s32 flag);

void func_0018E0D0(u8 *w) {
    func_0016B0F0(w, w + 0x128, 1);
}

typedef struct NgDB2 {
    u8 pad0[0x55D4];
    s32 abe;
} NgDB2;

typedef struct NgW2 {
    u8 pad0[0x4EC];
    s32 cur;
    u8 pad4F0[0x5DC - 0x4F0];
    s32 abe5DC;
    u8 pad5E0[0x910 - 0x5E0];
    NgDB2 db;
} NgW2;

void func_00189038(NgW2 *w) {
    NgDB2 *db = &w->db;
    long *d = (long *)((u8 *)db + w->cur * 0x140);
    long abe = (long)(db->abe & 1) << 6;

    d[0x5320 / 8] = (d[0x5320 / 8] & ~0x40) | abe;
    d[0x50A0 / 8] = (d[0x50A0 / 8] & ~0x40) | abe;
    d[0x4E20 / 8] = (d[0x4E20 / 8] & ~0x40) | abe;
    d[0x4BA0 / 8] = (d[0x4BA0 / 8] & ~0x40) | abe;
}

typedef struct NgPk3 {
    u8 pad0[0x920];
    long d[0x8C0 / 8];
} NgPk3;

void func_00188EE0(NgW2 *w) {
    long *d = (long *)((u8 *)w + 0x920 + w->cur * 0x8C0);
    long abe = (long)(w->abe5DC & 1) << 6;

    d[0x710 / 8] = (d[0x710 / 8] & ~0x40) | abe;
    d[0x3D0 / 8] = (d[0x3D0 / 8] & ~0x40) | abe;
    d[0x230 / 8] = (d[0x230 / 8] & ~0x40) | abe;
    d[0x710 / 8] = (d[0x710 / 8] & ~0x40) | abe;
}

typedef struct NgW4 {
    u8 pad0[0x5E90];
    s32 unk5E90;
} NgW4;

void func_00189100(NgW4 *);
void func_0018ADD0(NgW4 *);
void func_00189770(NgW4 *);
void func_0018A510(NgW4 *);
void func_00189558(NgW4 *);
void func_0018A3F0(NgW4 *);

void func_001890A0(NgW4 *w) {
    func_00189100(w);
    func_0018ADD0(w);
    if (w->unk5E90 != 0) {
        func_00189770(w);
        func_0018A510(w);
    } else {
        func_00189558(w);
        func_0018A3F0(w);
    }
}
