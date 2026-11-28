/* Net GUI overlay (segment ovl_netgui_a): build the two menu items of column n.
 * Built by EE-GCC 2.9-991111 -O2 -G0 (register saves with sd), not by the game's compiler. */
typedef struct NgItem {
    char pad0[0x80];
    s32 x80;                          /* 0x80: index */
    s32 x84;                          /* 0x84 */
    s32 x88;                          /* 0x88 */
    char pad8C[0x20];
    void (*xAC)();                    /* 0xAC */
    void (*xB0)();                    /* 0xB0 */
    char padB4[0xC];
} NgItem;

extern s32 D_00F66DC0[];
extern s32 D_00F66DE8[];
extern s32 D_00F66DF0[];

void func_001259B8(NgItem *, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_00125AA8(NgItem *);
void func_00167820();
void func_00167B38();

void func_00167B60(s32 n) {
    NgItem item;
    s32 i;
    s32 d;

    d = -n;
    for (i = 0; i < 2; i++) {
        s32 a = d < 0 ? -d : d;
        s32 h;

        func_001259B8(&item, D_00F66DC0[i], 0, a * 4, 0x5A, 0xA, 0, 0, 0, 0);
        h = 6 - a * 2;
        item.x80 = i;
        if (a == 0) {
            D_00F66DE8[n] += 0xC;
            item.x84 = 0;
            item.x88 = 8;
        } else {
            D_00F66DE8[n] += 0xA - a * 2;
            D_00F66DF0[n] += 8 / d;
            item.x84 = 8 / d;
            item.x88 = h;
        }
        item.xAC = func_00167820;
        item.xB0 = func_00167B38;
        func_00125AA8(&item);
        d++;
    }
}
