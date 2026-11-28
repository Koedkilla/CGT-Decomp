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

void func_002F0A00(void *arg0, void *arg1) {
    u32 var_6;
    u64 temp_3;
    void *temp_3_2;
    void *var_2;

    var_6 = 0;
    temp_3 = (M2C_FIELD(arg0, u64 *, 0xB8) & ((0x87FFFFFF << 5) | 0x1F)) | ((M2C_FIELD(arg1, u32 *, 0xBC) & 0xFFFF & 0xF) << 0x20);
    M2C_FIELD(arg0, u64 *, 0xB8) = temp_3;
    if ((temp_3 >> 0x20) & 0xFFFF & 0xF) {
        var_2 = arg1;
        do {
            temp_3_2 = arg0 + var_6;
            var_6 += 1;
            M2C_FIELD(temp_3_2, u8 *, 0x140) = (u8) M2C_FIELD(var_2, u8 *, 0x140);
            var_2 = arg1 + var_6;
        } while (var_6 < (u32) (M2C_FIELD(arg0, u32 *, 0xBC) & 0xFFFF & 0xF));
    }
}
