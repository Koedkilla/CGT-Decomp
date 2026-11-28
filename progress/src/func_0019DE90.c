typedef struct {
    f32 x, y, z, w;
} Vec4;

typedef struct {
    char pad0[0x2C];
    void *unk2C;
} Obj55F930;

extern Obj55F930 *D_0055F930[];

void func_00412690(void *, u8, Vec4 *, Vec4 *, f32);
void func_0053E410(Vec4 *, u32 color);

static inline void ColorToVec4(Vec4 *out, u32 color) {
    func_0053E410(out, color);
}

void func_0019DE90(s32 arg0, u32 color0, u32 color1, f32 t) {
    Vec4 v0;
    Vec4 v1;

    ColorToVec4(&v0, color0);
    ColorToVec4(&v1, color1);
    func_00412690(D_0055F930[0]->unk2C, arg0, &v0, &v1, t);
}
