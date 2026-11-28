typedef struct NgEnt {
    u8 pad0[0x14];
    s32 f14;                 /* 0x14 */
    s32 f18;                 /* 0x18 */
    u8 pad1C[0x10];
    s32 f2C;                 /* 0x2C */
} NgEnt;

typedef struct NgItem {      /* 0x24 bytes */
    s32 f0;
    s32 f4;
    s32 f8;
    u8 padC[0x18];
} NgItem;

typedef struct NgCell {      /* 8 bytes */
    s32 f0;
    u8 b4;
    u8 pad5[3];
} NgCell;

typedef struct NgRow {       /* 8 bytes */
    NgCell *cells;
    u32 count;
} NgRow;

typedef struct NgState {
    s32 f0;
    u32 rows;                /* 0x04 */
    s32 f8;
    s32 fC;                  /* 0x0C */
    NgRow *row;              /* 0x10 */
    u8 pad14[0x24];
    s32 f38;                 /* 0x38 */
    s32 f3C;                 /* 0x3C */
    s32 f40;                 /* 0x40 */
    u32 nEnt;                /* 0x44 */
    volatile s32 f48;        /* 0x48 */
    volatile s32 f4C;        /* 0x4C */
    s32 f50;
    NgItem *items;           /* 0x54 */
    u32 nItems;              /* 0x58 */
} NgState;

#define gNg (*(NgState *)&D_00628730)

typedef struct SvEnt { s32 a, b, c; } SvEnt;
typedef struct SvItem { s32 a, b; } SvItem;
typedef struct SvHdr {
    u32 flags;               /* 0x000 */
    u8 b4;                   /* 0x004 */
    u8 b5;                   /* 0x005 */
    SvEnt ent[0x70];         /* 0x008 */
    SvItem item[0x14];       /* 0x548 */
} SvHdr;                     /* 0x5E8, followed by an SvGrid when gNg.fC */
typedef struct SvGrid {
    u8 cell[0xE][0x32];
} SvGrid;                    /* 0x2BC */

NgEnt *func_0015DA80(NgState *st, s32 i);

/* Writes the game state D_00628730 into a save buffer, returns the end of what it wrote. */
u8 *func_001252E0(void *self, u8 *p) {
    SvHdr *h;
    u8 i, j;

    h = (SvHdr *)p;
    for (i = 0; i < gNg.nEnt; i++) {
        if (i < 0x70) {
            h->ent[i].a = func_0015DA80(&gNg, i)->f14;
            h->ent[i].b = func_0015DA80(&gNg, i)->f18;
            h->ent[i].c = func_0015DA80(&gNg, i)->f2C;
        }
    }
    h->b4 = gNg.f48;
    h->b5 = gNg.f4C;
    h->flags = 0;
    if (gNg.f38) h->flags |= 1;
    if (gNg.f3C) h->flags |= 2;
    if (gNg.f40) h->flags |= 4;
    for (i = 0; i < gNg.nItems; i++) {
        if (i < 0x14) {
            h->item[i].a = gNg.items[i].f4;
            h->item[i].b = gNg.items[i].f8;
        }
    }
    p += sizeof(SvHdr);
    if (gNg.fC != 0) {
        for (i = 0; i < gNg.rows; i++) {
            if (i < 0xE) {
                for (j = 0; j < gNg.row[i].count; j++) {
                    if (j < 0x32) {
                        ((SvGrid *)p)->cell[i][j] = gNg.row[i].cells[j].b4;
                    }
                }
            }
        }
        p += sizeof(SvGrid);
    }
    return p;
}
