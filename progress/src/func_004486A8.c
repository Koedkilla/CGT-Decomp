typedef struct {
    u8 pad[0x490];
    s32 unk490;
    s32 unk494;
} D_007A78FC_t;

extern D_007A78FC_t *D_007A78FC[];

f64 func_00447FC0(s32, s32, f64);
f64 func_0028D360(f64, f64); /* SN libgcc dpsub: a - b */
f32 func_0028DB60(f64);      /* SN libgcc dptofp: (f32)a */

s32 func_004486A8(s32 *arg0, s32 *arg1) {
    s32 a = *arg0;
    s32 b = *arg1;
    f64 va = func_00447FC0(a, D_007A78FC[0]->unk490, 0.0);
    f64 vb = func_00447FC0(b, D_007A78FC[0]->unk490, 0.0);
    f64 d = func_0028D360(va, vb);
    if (D_007A78FC[0]->unk494 == 0) {
        d = func_0028D360(0.0, d);
    }
    if (func_0028DB60(d) > 0.0f) return 1;
    if (func_0028DB60(d) < 0.0f) return -1;
    return 0;
}
