extern s32 D_0033074C[];
extern s32 D_00325084[];
char *func_0013C418(s32 id);
void func_001350C8(s32 a, s32 b, s32 c, char *msg, void (*cb)(s32), s32 d);
void func_00166AE0(s32 sel);
void func_00166A20(void) {
    if (D_0033074C[0]) {
        func_001350C8(2, 500, 250, func_0013C418(0x7C), func_00166AE0, D_00325084[0]);
    } else {
        func_001350C8(2, 500, 250, func_0013C418(0x7D), func_00166AE0, D_00325084[0]);
    }
}
