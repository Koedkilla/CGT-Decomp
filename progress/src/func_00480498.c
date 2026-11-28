typedef struct {
    u8 pad0[0x270];
    f32 unk270;
    f32 unk274;
    f32 unk278;
} S_00480498;

void func_00480498(S_00480498 *o, s32 enable, f32 x, f32 y, f32 z)
{
    if (!enable) {
        o->unk270 = 0.0f;
    } else {
        o->unk270 = x;
        o->unk274 = y;
        o->unk278 = z;
    }
}
