/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

M2C_UNK func_0029D8B8(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_004D5300(s32, M2C_UNK *);              /* extern */
M2C_UNK func_004D5320(s32);                         /* extern */
extern s64 D_0055C9E0;
extern s32 D_0055CA20;
extern M2C_UNK D_0055CA28;

void func_0029D7E0(M2C_UNK *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s64 temp_2;
    void *temp_4;

    func_004D5320(D_0055CA20);
    if (M2C_FIELD(arg0, s32 *, 0x18) & 2) {
        func_0029D8B8(arg0, 1);
    }
    M2C_FIELD(arg0, s32 *, 0x10) = arg3;
    temp_2 = ((arg1 > 0) ? arg1 : 1) + D_0055C9E0;
    M2C_FIELD(arg0, s32 *, 0x14) = arg2;
    M2C_FIELD(arg0, s32 *, 0x18) = 3;
    M2C_FIELD(arg0, s64 *, 8) = temp_2;
    temp_4 = (((s64) ((temp_2 & 0x7F) << 0x20) >> 0x20) * 8) + &D_0055CA28;
    M2C_FIELD(arg0, M2C_UNK **, 0) = NULL;
    M2C_FIELD(arg0, M2C_UNK **, 4) = (M2C_UNK *) M2C_FIELD(temp_4, M2C_UNK **, 4);
    *M2C_FIELD(temp_4, M2C_UNK **, 4) = arg0;
    M2C_FIELD(temp_4, M2C_UNK **, 4) = arg0;
    func_004D5300(D_0055CA20, &D_0055CA28);
}
