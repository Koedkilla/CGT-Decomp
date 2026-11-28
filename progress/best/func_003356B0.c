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

M2C_UNK func_003330D8(void *, s32);                 /* extern */
void *func_00335850(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_00338C58(void *, f32);                 /* extern */
M2C_UNK func_00338CD0(void *, f32);                 /* extern */

void *func_003356B0(s32 arg2, f32 fparg0) {
    s64 temp_4;
    void *temp_2;

    temp_2 = func_00335850(2, 0);
    if (temp_2 != NULL) {
        func_00338C58(temp_2, fparg0);
        func_00338CD0(temp_2, fparg0);
        func_003330D8(temp_2, arg2);
        temp_4 = M2C_FIELD(temp_2, s64 *, 0xC8);
        M2C_FIELD(temp_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2, s32 *, 0x18) | 0x200);
        M2C_FIELD(temp_2, s32 *, 0xC4) = 0;
        M2C_FIELD(temp_2, s64 *, 0xC8) = (s64) ((temp_4 & ((((0xF000 << 0x20) | 0xFFFF) << 0x10) | 0xFFFF)) | ((((temp_4 >> 0x20) & 0x0FFFFFFF) | 0x200) << 0x20));
        M2C_FIELD(temp_2, s32 *, 0xBC) = 0;
    }
    return temp_2;
}
