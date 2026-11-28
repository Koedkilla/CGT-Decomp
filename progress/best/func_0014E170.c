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

M2C_UNK func_00145910(void *, void *, u64);         /* extern */
M2C_UNK func_00145CB0(void *, void *, u64);         /* extern */

void func_0014E170(void *arg0, s32 arg1) {
    u64 temp_4;
    u64 temp_7;

    temp_4 = M2C_FIELD(arg0, u64 *, 0x620);
    if (arg1 != ((temp_4 >> 0xB) & 0xFF & 1)) {
        temp_7 = (temp_4 & ~0x800) | ((arg1 & 1) << 0xB);
        M2C_FIELD(arg0, u64 *, 0x620) = temp_7;
        if (!(temp_7 & 0x800)) {
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s32 *, 8) == 2) {
                M2C_FIELD(arg0, u64 *, 0x620) = (u64) (temp_7 & 0xFFFBFFFF);
                func_00145CB0(arg0, arg0, temp_7);
            }
        } else if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s32 *, 8) != 2) {
            M2C_FIELD(arg0, u64 *, 0x620) = (u64) (temp_7 | 0x40000);
            func_00145910(arg0, arg0, temp_7);
        }
    }
}
