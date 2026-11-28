/* Net GUI overlay (segment ovl_netgui_a), EE-GCC 2.9-991111 -Os -G0 (2.96 assembler).
 * Initialises every packet entry (RGBAQ black/0x80, XYZ2 at the widget origin) and copies it
 * to the second buffer. The entry needs 16-byte alignment so *d = *s becomes 4 ld/sd. */
typedef struct PacketEntry {      /* two A+D qwords: RGBAQ, XYZ2 */
    u8 r;                         /* 0x00 */
    u8 g;                         /* 0x01 */
    u8 b;                         /* 0x02 */
    u8 a;                         /* 0x03 */
    u8 pad4[0xC];
    s16 x;                        /* 0x10 */
    s16 y;                        /* 0x12 */
    u8 pad14[0xC];
} __attribute__((aligned(16))) PacketEntry;

typedef struct Widget {
    u8 pad0[0x4D4];
    s32 unk4D4;                   /* 0x4D4 */
    u8 pad4D8[0x4DC - 0x4D8];
    s32 unk4DC;                   /* 0x4DC */
    s32 unk4E0;                   /* 0x4E0 */
    u8 pad4E4[0x5A0 - 0x4E4];
    s32 unk5A0;                   /* 0x5A0 */
    u8 pad5A4[0x910 - 0x5A4];
    u8 *unk910[2];                /* 0x910: two GS packet buffers */
    u8 pad918[0x940 - 0x918];
    s32 unk940;                   /* 0x940: capacity */
} Widget;

void func_001914E0(void *qw, s32 reg, ...);

void func_0016AED8(Widget *w) {
    PacketEntry *s;
    PacketEntry *d;
    s32 i;
    s32 ox;
    s32 oy;

    s = (PacketEntry *)(w->unk910[0] + 0x70);
    d = (PacketEntry *)(w->unk910[1] + 0x70);
    ox = w->unk4DC + w->unk5A0;
    oy = w->unk4E0 + w->unk4D4;
    for (i = 0; i < w->unk940; i++) {
        func_001914E0(s, 1, 0);
        func_001914E0((u8 *)s + 0x10, 5, 0);
        s->r = 0;
        s->g = 0;
        s->b = 0;
        s->a = 0x80;
        s->x = ox;
        s->y = oy;
        *d = *s;
        s++;
        d++;
    }
}
