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

M2C_UNK func_00148048();                            /* extern */
s32 func_0019CC64(s32, s32);                        /* extern */
M2C_UNK ovl_netgui_a_func_0019CDB0(void *, s32);    /* extern */
extern M2C_UNK D_F5BB18;
extern M2C_UNK D_F5BC10;
extern M2C_UNK func_00330398;

void func_00147F00(s32 arg0) {
    s32 temp_17;
    s32 temp_2;
    s32 var_16;

    var_16 = 0;
    if (M2C_FIELD(&func_00330398, s32 *, 0x364) > 0) {
        temp_17 = arg0 + 0x100;
        do {
            temp_2 = M2C_FIELD(&func_00330398, s32 *, 0x364);
            if (func_0019CC64(M2C_FIELD(&func_00330398, s32 *, 0x358) + (var_16 * 0x20C) + 0xC, temp_17) == 0) {
                ovl_netgui_a_func_0019CDB0((*(s32 *)0xF5C610 << 8) + &D_F5BC10, temp_17);
                *((var_16 * 4) + &D_F5BB18) = 1;
            }
            var_16 += 1;
        } while (var_16 < temp_2);
    }
    *(s32 *)0xF5C610 += 1;
    func_00148048();
}
