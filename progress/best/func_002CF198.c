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

void *func_002997C8(M2C_UNK);                       /* extern */
M2C_UNK func_002A0960(M2C_UNK *, void **);          /* extern */
extern void *D_0055EB54;
extern M2C_UNK D_005FE8B8;

void func_002CF198(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_2;

    temp_2 = func_002997C8(0x18);
    if (temp_2 == NULL) {
        func_002A0960(&D_005FE8B8, &D_0055EB54);
    }
    M2C_FIELD(temp_2, s32 *, 0x14) = arg1;
    M2C_FIELD(temp_2, s32 *, 0xC) = arg2;
    M2C_FIELD(temp_2, s32 **, 8) = arg0;
    M2C_FIELD(temp_2, void **, 0) = (void *) D_0055EB54;
    M2C_FIELD(temp_2, s32 *, 4) = 0;
    D_0055EB54 = temp_2;
    *arg0 = 0;
    M2C_FIELD(temp_2, s32 *, 0x10) = (s32) (((arg3 + 0x17) & 0xFFFFFFFC) - arg3);
}
