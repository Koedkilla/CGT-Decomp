/* Net GUI overlay (segment ovl_netgui_a): 256-entry table of 0xB4-byte sprite slots at D_00F48C40.
   Built by EE-GCC 2.9-991111 -O2 -G0 (sd saves), not the game's SN 2.95.3. */
typedef struct Slot {
    s32 used;                        /* 0x00: owner id, 0 = free */
    s32 pad4;
    s32 h8;                          /* 0x08 */
    s32 padC;
    s32 h10;                         /* 0x10 */
    s32 pad14;
    s32 h18;                         /* 0x18 */
    u8 pad1C[0x14];
    s32 h30;                         /* 0x30: handle, < 0 = none */
    u8 pad34[0x7C];
    void (*cb)(s32, struct Slot *);  /* 0xB0 */
} Slot;                              /* 0xB4 */

extern Slot D_00F48C40[];
void func_00125D60(s32 idx);
void func_00125DE8(s32 idx);

void func_00125840(void) {
    s32 i;

    for (i = 0; i < 0x100; i++) {
        D_00F48C40[i].used = 0;
    }
}

void ovl_netgui_a_func_00125880(s32 id) {
    s32 i;

    for (i = 0; i < 0x100; i++) {
        if (D_00F48C40[i].used == id) {
            func_00125D60(i);
        }
    }
}

s32 func_001258E8(s32 id, s32 except, s32 force, s32 limit) {
    s32 i;

    for (i = 0; i < 0x100; i++) {
        if (D_00F48C40[i].used == id && i != except
            && (force != 0 || D_00F48C40[i].h18 >= D_00F48C40[i].h8)) {
            if (D_00F48C40[i].h10 < limit) {
                return 0;
            }
            func_00125D60(i);
        }
    }
    return 1;
}

void func_00126100(void) {
    s32 i;

    for (i = 0; i < 0x100; i++) {
        if (D_00F48C40[i].used != 0) {
            func_00125DE8(i);
        }
    }
}
