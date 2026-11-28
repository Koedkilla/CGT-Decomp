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

M2C_UNK func_001350C8(M2C_UNK, M2C_UNK, M2C_UNK, s32, M2C_UNK, s32); /* extern */
s32 func_0013C418(M2C_UNK);                         /* extern */
M2C_UNK func_0013E370(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_0015B310(void *, M2C_UNK *);           /* extern */
s32 func_0015B408(void *, M2C_UNK);                 /* extern */
M2C_UNK func_0015DA40(void *);                      /* extern */
s32 func_0019CC64(M2C_UNK *, s32);                  /* extern */
extern M2C_UNK D_F59FB0;
extern M2C_UNK func_00325060;
extern M2C_UNK func_0032F178;
extern M2C_UNK func_00330398;
extern M2C_UNK func_0037AD90;
extern M2C_UNK func_0037B098;

void func_00144220(void) {
    s32 var_16;

    if (func_0015B408(&func_0037B098 + 0x38, -1) == 0) {
        var_16 = 0;
        if (M2C_FIELD(&func_00330398, s32 *, 0x360) > 0) {
loop_3:
            if (func_0019CC64(&D_F59FB0, M2C_FIELD(&func_00330398, s32 *, 0x354) + (var_16 * 0x20C) + 0x10C) != 0) {
                var_16 += 1;
                if (var_16 >= M2C_FIELD(&func_00330398, s32 *, 0x360)) {
                    /* Duplicate return node #6. Try simplifying control flow for better match */
                    func_0015B310(&func_0037AD90 + 0x300, &D_F59FB0);
                    func_0015DA40(&func_0032F178 + 0x248);
                    func_0013E370(1, 0x13);
                    return;
                }
                goto loop_3;
            }
            func_001350C8(2, 0x1F4, 0xFA, func_0013C418(0x3C), 0, M2C_FIELD(&func_00325060, s32 *, 0x24));
            return;
        }
    }
    func_0015B310(&func_0037AD90 + 0x300, &D_F59FB0);
    func_0015DA40(&func_0032F178 + 0x248);
    func_0013E370(1, 0x13);
}
