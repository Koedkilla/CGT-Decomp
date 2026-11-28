/* identical to func_0019DFD8 (matched), with its names changed by decompdecomp */
typedef struct {
    f32 x, y, z, w;
} Vec4;

typedef struct {
    char pad0[0x2C];
    void *unk2C;
} Obj55F930;

extern Obj55F930 *D_0055F930[];

void func_00410EB8(void *, u8, Vec4 *, Vec4 *, f32, f32, f32);
void func_0053E410(Vec4 *, u32 color);

/* the game's colour -> vector conversion is an inline wrapper around func_0053E410:
   that is why &v1 is rebuilt (addiu a0,sp,0x10) instead of being kept in a saved register */
static inline void ColorToVec4(Vec4 *out, u32 color) {
    func_0053E410(out, color);
}

void func_0019E090(s32 arg0, s32 arg1, u32 color0, u32 color1, f32 a, f32 b, f32 c) {
    Vec4 v0;
    Vec4 v1;

    if (arg1 != 0) {
        func_00410EB8(D_0055F930[0]->unk2C, arg0, NULL, NULL, a, b, c);
    } else {
        ColorToVec4(&v0, color0);
        ColorToVec4(&v1, color1);
        func_00410EB8(D_0055F930[0]->unk2C, arg0, &v0, &v1, a, b, c);
    }
}
