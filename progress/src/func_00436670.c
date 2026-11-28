/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_00297998(s32, M2C_UNK);                /* extern */
M2C_UNK func_00298D68(s32);                         /* extern */
M2C_UNK func_00438318();                            /* extern */
M2C_UNK func_004CA1E8(s32);                         /* extern */
extern s32 D_00569114;
extern s32 D_0056916C;
extern s32 D_00569170;
extern s32 D_00569174;

void func_00436670(void) {
    if (D_00569114 != -1) {
        func_00297998(D_00569114, 2);
        func_00298D68(D_00569114);
    }
    D_00569114 = -1;
    func_00438318();
    if (D_0056916C != 0) {
        func_004CA1E8(D_0056916C);
        D_0056916C = 0;
        D_00569170 = 0;
        D_00569174 = 0;
    }
}
