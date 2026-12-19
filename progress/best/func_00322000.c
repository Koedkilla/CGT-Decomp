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

M2C_UNK func_003330D8(void *, M2C_UNK);             /* extern */
void *func_00335850(s32, void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_00338C58(void *, M2C_UNK);             /* extern */
s32 func_00407BB0(s32, void *);                     /* extern */
extern void *D_0055F98C;
extern s32 D_0055F998;
extern s32 D_00567578;

void func_00322000(void *arg0) {
    s64 temp_3;
    s64 temp_4;
    void *temp_17;
    void *temp_2;

    temp_3 = M2C_FIELD(arg0, s64 *, 0xA8);
    if ((((s64) ((temp_3 & 1) << 0x20) >> 0x20) != 0) && (((s64) (temp_3 << 0x1F) >> 0x20) & 1)) {
        temp_17 = arg0 + 0x10;
        if (func_00407BB0(D_00567578, temp_17) != 0) {
            M2C_FIELD(arg0, s32 *, 0x44) = (s32) M2C_FIELD(D_0055F98C, s32 *, 0x14);
            temp_2 = func_00335850(D_0055F998, temp_17, 1, 0);
            if (temp_2 != NULL) {
                func_00338C58(temp_2, 0x41C80000);
                func_003330D8(temp_2, 0);
                temp_4 = M2C_FIELD(temp_2, s64 *, 0xC8);
                M2C_FIELD(temp_2, s64 *, 0xC8) = (s64) ((temp_4 & ((((0xF000 << 0x20) | 0xFFFF) << 0x10) | 0xFFFF)) | ((((temp_4 >> 0x20) & 0x0FFFFFFF) | 4) << 0x20));
            }
        }
    }
}
