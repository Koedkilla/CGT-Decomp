typedef struct NgGsPacket {
    long tag[2];                      /* 0x00: GIF tag */
    long d[(0x19C0 - 0x10) / 8];      /* 0x10 */
} NgGsPacket;

typedef struct NgGsDB {
    NgGsPacket pk[2];                 /* 0x0000 */
    u8 pad3380[0x40];
    s32 abe;                          /* 0x33C0 */
} NgGsDB;

typedef struct NgWidget {
    u8 pad0[0x4EC];
    s32 cur;                          /* 0x4EC */
    u8 pad4F0[0x910 - 0x4F0];
    NgGsDB db;                        /* 0x910 */
} NgWidget;

void func_001802B8(NgWidget *w) {
    NgGsDB *db = &w->db;
    long *d = db->pk[w->cur].d;
    long abe = (long)(db->abe & 1) << 6;

    d[0x5D0 / 8] = (d[0x5D0 / 8] & ~0x40) | abe;
    d[0x4B0 / 8] = (d[0x4B0 / 8] & ~0x40) | abe;
}

void func_00180308(NgWidget *w) {
    NgGsDB *db = &w->db;
    long *d = db->pk[w->cur].d;
    long abe = (long)(db->abe & 1) << 6;

    d[0x1690 / 8] = (d[0x1690 / 8] & ~0x40) | abe;
    d[0x1370 / 8] = (d[0x1370 / 8] & ~0x40) | abe;
    d[0x1050 / 8] = (d[0x1050 / 8] & ~0x40) | abe;
    d[0xD30 / 8] = (d[0xD30 / 8] & ~0x40) | abe;
    d[0xA10 / 8] = (d[0xA10 / 8] & ~0x40) | abe;
    d[0x6F0 / 8] = (d[0x6F0 / 8] & ~0x40) | abe;
}
