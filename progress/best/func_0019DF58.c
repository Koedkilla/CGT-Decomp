/* identical to func_0019DF00 (matched), with its names changed by decompdecomp */
typedef struct { u8 pad[0x2C]; void *unk2C; } S_55F930;
extern S_55F930 *D_0055F930[3];
typedef struct { f32 x, y, z, w; } Vec4_19;
void func_0053E410(Vec4_19 *);
void func_00412580(void *, u8, Vec4_19 *, s32, f32);
void func_0019DF58(s32 arg0, f32 amount) {
    Vec4_19 color;
    func_0053E410(&color);
    func_00412580(D_0055F930[0]->unk2C, (u8)arg0, &color, 1, amount);
}
