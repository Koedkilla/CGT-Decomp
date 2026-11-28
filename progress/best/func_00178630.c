/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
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

M2C_UNK func_00178190(s32);                         /* extern */
void *func_003192A0(s32, s32);                      /* extern */
s32 func_00371C10(s32, s32, s32);                   /* extern */
M2C_UNK func_004C7848(void *, s32);                 /* extern */
extern M2C_UNK D_00552388;
extern void *D_005627C8;
extern M2C_UNK D_006294E0;

void func_00178630(s32 arg0) {
    s32 temp_16;
    s32 temp_17;
    s32 temp_4;
    s32 temp_6;
    void *temp_2;

    temp_17 = arg0 & 0xFF;
    func_00178190(temp_17);
    temp_2 = func_003192A0(D_0055F9C0, *((temp_17 * 4) + &D_00552388));
    if (temp_2 != NULL) {
        temp_4 = M2C_FIELD(D_005627C8, s32 *, 0xB8);
        if (temp_4 != 0) {
            temp_16 = temp_17 * 0x1C;
            temp_6 = M2C_FIELD(temp_2, s32 *, 4);
            *(temp_16 + &D_006294E0) = temp_6;
            func_004C7848(temp_16 + (&D_006294E0 + 4), func_00371C10(temp_4, temp_17, temp_6));
        }
    }
}
