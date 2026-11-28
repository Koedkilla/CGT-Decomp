typedef struct {
    u8 pad[0x8C];
    void (*fn)(u8 *, s32, s32);
} Cls;
extern Cls D_00335638;

void func_0018F888(u8 *a) {
    if (*(s32 *)(a + 0xC78) == 0) {
        D_00335638.fn(a, *(s32 *)(a + 0x920), *(s32 *)(a + 0xC74));
    } else {
        D_00335638.fn(a, *(s32 *)(a + 0xC74), *(s32 *)(a + 0x920));
    }
}
