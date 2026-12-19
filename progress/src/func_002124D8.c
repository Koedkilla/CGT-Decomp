typedef struct {
    f32 value;
    f32 scaleInput;
} InputPair;
typedef struct {
    f32 angle;
    f32 sideA;
    s32 unk8;
    s32 unkC;
    f32 sideB;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
} Result124D8;
typedef struct {
    unsigned char pad0[0x970];
    s32 mode;
} State124D8;
void func_002124D8(State124D8 *state, Result124D8 *out, void *arg2) {
    InputPair input;
    f32 factor = 1.2f;
    f32 temp;
    __builtin_memcpy(&input, (char *)arg2 + 0x3C, 8);
    temp = -input.scaleInput * factor;
    out->angle = temp;
    if (temp > 1.0f) {
        out->angle = 1.0f;
    } else if (temp < -1.0f) {
        out->angle = -1.0f;
    }
    out->unk8 = 0;
    out->unk14 = 0;
    if (state->mode != 0) {
        out->sideA = 0.0f;
        out->sideB = input.value;
    } else {
        out->sideB = 0.0f;
        out->sideA = input.value;
    }
    out->unkC = 0;
    out->unk18 = 0;
    out->unk1C = 0;
}
