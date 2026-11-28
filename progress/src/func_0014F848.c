/* Net GUI overlay (segment ovl_netgui_a): menu pages. EE-GCC 2.9-991111 cc1 -O2 -G0. */
typedef struct NgSlot {
    s32 id;
    u8 pad4[0x50C];
} NgSlot;                             /* 0x510 bytes */

extern s32 D_003252C4;
extern NgSlot D_003252C8[];

void func_0014F848(void) {
    s32 i;

    for (i = 0; i < 5; i++) {
        D_003252C8[i].id = -1;
    }
    D_003252C4 = 0;
}
