typedef struct {
    u8 pad0[0x74];
    u8 unk74;                  /* 0x74 */
} Sub_0024E960;

typedef struct {
    u8 pad0[0x64];
    void *unk64;               /* 0x64 */
    u8 pad68[0x18];
    Sub_0024E960 *unk80;       /* 0x80 */
} Obj_0024E960;

s32 func_00372938(void *, s32);
s32 func_003720D0(void *, u8 *);

/* is one of the four ports in state 1 and accepted by func_003720D0? */
s32 func_0024EAC0(Obj_0024E960 *self) {
    u8 i;
    s32 result = 0;

    for (i = 0; i < 4; i++) {
        if (func_00372938(self->unk64, i) == 1) {
            u8 port = i;

            if (func_003720D0(self->unk64, &port) == 0) {
                result = 1;
                break;
            }
        }
    }
    return result;
}
