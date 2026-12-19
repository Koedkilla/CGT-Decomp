typedef struct {
    unsigned char pad0[0x48C]; s32 handle;
    unsigned char pad490[0x8E0]; s32 time;
    unsigned char padD74[0x580]; s32 field12F4;
    unsigned char pad12F8[0x80]; unsigned long flags;
} State125E0;
extern u32 D_0055F988[3];
s32 func_001F8FA0(void);
void func_00398780(s32);
void func_002125E0(State125E0 *state) {
    s32 now;
    if (func_001F8FA0() == 1) return;
    if ((state->flags & (1UL << 51)) == 0) return;
    func_00398780(state->handle);
    state->field12F4 = 0;
    state->flags &= ~(1UL << 51);
    state->flags &= ~(1UL << 37);
    now = ((s32 *)(unsigned long)D_0055F988[0])[5];
    if ((u32)(now - state->time) < 0xBB9U) state->time = now - 0xBB9;
}
