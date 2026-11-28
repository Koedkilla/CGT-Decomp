/* machine draft (m2c), tried by autopilot */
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

M2C_UNK func_001FE8C0(void *, M2C_UNK);             /* extern */
s32 func_004813B0(s32, M2C_UNK);                    /* extern */
M2C_UNK func_004819C0(s32, M2C_UNK);                /* extern */
M2C_UNK func_004819D8(s32, M2C_UNK);                /* extern */

void func_00210780(void *arg0) {
    if (!(M2C_FIELD(arg0, s32 *, 0x978) & 0x7FF79981)) {
        func_004819C0(M2C_FIELD(arg0, s32 *, 0x1060), 0x3E4CCCCD);
        func_004819D8(M2C_FIELD(arg0, s32 *, 0x1060), 0x3D4CCCCD);
        if (func_004813B0(M2C_FIELD(arg0, s32 *, 0x1060), 0x4A) != 0) {
            M2C_FIELD(arg0, s32 *, 0x834) = 0;
            M2C_FIELD(arg0, s64 *, 0x1378) = (s64) (((M2C_FIELD(arg0, s64 *, 0x1378) & 0xFFFBFFFF) | 0x40000) & 0xFFEFFFFF);
            return;
        }
        goto block_4;
    }
block_4:
    func_001FE8C0(arg0, 0);
}
