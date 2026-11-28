/* Asks the debug/cheat callback table (id 0xE3) whether the action is allowed, then tests and clears
 * bit 32 of the 64-bit flag word at 0x120 of self->unk88.
 * The callback's result must be an aggregate local (a struct): with a plain `s32 allow` the load of the
 * function pointer moves above the store `allow = 1` (a scalar at a fixed address can't alias p->unkC). */
typedef struct {
    s32 value;
} CbResult;

typedef struct {
    u8 pad0[0xC];
    void (*unkC)(s32, CbResult *);   /* 0x0C */
} Callbacks551AC8;

typedef struct {
    u8 pad0[0xD8];
    s32 unkD8[8];       /* 0xD8 */
    u8 padF8[0x120 - 0xF8];
    long flags;         /* 0x120: 64-bit flag word */
} Sub88;

typedef struct {
    u8 pad0[0x78];
    s32 unk78;          /* 0x78 */
    u8 pad7C[0x88 - 0x7C];
    Sub88 *unk88;       /* 0x88 */
} Obj25DFB0;

extern Callbacks551AC8 *D_00551AC8;
s32 func_00282F80(s32, s32);

s32 func_0026E0E8(Obj25DFB0 *self) {
    CbResult allow;

    if (D_00551AC8 != NULL) {
        allow.value = 1;
        D_00551AC8->unkC(0xE3, &allow);
        if (allow.value == 0) {
            return 0;
        }
    }
    if (func_00282F80(0x19, self->unk78) || func_00282F80(0x1B, self->unk78)) {
        long bit = (self->unk88->flags >> 32) & 1;

        if (bit == 1) {
            self->unk88->flags &= ~(1L << 32);
            return 0;
        }
        return 1;
    }
    return 0;
}
