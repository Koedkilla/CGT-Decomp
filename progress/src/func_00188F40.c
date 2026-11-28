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

void func_00188F40(NgW2 *w) {
    NgDB2 *db = &w->db;
    long *d = (long *)((u8 *)db + w->cur * 0x740);
    long abe = (long)(db->abe & 1) << 6;

    d[0x41E0 / 8] = (d[0x41E0 / 8] & ~0x40) | abe;
    d[0x3F80 / 8] = (d[0x3F80 / 8] & ~0x40) | abe;
    d[0x3D20 / 8] = (d[0x3D20 / 8] & ~0x40) | abe;
    d[0x3360 / 8] = (d[0x3360 / 8] & ~0x40) | abe;
    d[0x3100 / 8] = (d[0x3100 / 8] & ~0x40) | abe;
    d[0x2EA0 / 8] = (d[0x2EA0 / 8] & ~0x40) | abe;
    d[0x24E0 / 8] = (d[0x24E0 / 8] & ~0x40) | abe;
    d[0x2280 / 8] = (d[0x2280 / 8] & ~0x40) | abe;
    d[0x2020 / 8] = (d[0x2020 / 8] & ~0x40) | abe;
    d[0x1660 / 8] = (d[0x1660 / 8] & ~0x40) | abe;
    d[0x1400 / 8] = (d[0x1400 / 8] & ~0x40) | abe;
    d[0x11A0 / 8] = (d[0x11A0 / 8] & ~0x40) | abe;
}
