/* Game code (segment cod): front-end slots. */
typedef struct Slot4C {
    u8 data[0x4C];
} Slot4C;

extern Slot4C D_00627128[8];
extern s32 D_00627388[9];
extern u8 D_006277E8[0xC0];
extern s32 D_00551F48[];
extern s32 D_00551F50[];
extern s32 D_00551F54[];
extern s32 D_00551F60[];

void func_0018BB40(Slot4C *, s32);
void *func_004C7374(void *, s32, u32);

/* static initialisation of D_00627128[8] (the C++ compiler's own loop shape) */
void func_001524D8(s32 initialize_p, s32 priority) {
    if (priority == 0xFFFF && initialize_p != 0) {
        Slot4C *p = D_00627128;
        s32 i = 7;

        do {
            func_0018BB40(p, 1);
            p++;
        } while (--i != -1);
    }
}

void func_00152558(void) {
    u32 i;

    for (i = 0; i < 9; i++) {
        D_00627388[i] = 0;
    }
}

void func_00152588(void) {
    u32 i;

    for (i = 0; i < 9; i++) {
        D_00627388[i] = 0;
    }
    D_00551F60[0] = -1;
    D_00551F50[0] = D_00551F48[0];
    D_00551F48[0] = 0;
    D_00551F54[0] = 0;
}

void func_001525D8(void) {
    func_004C7374(D_00627128, 0, sizeof(D_00627128));
    func_004C7374(D_006277E8, 0, sizeof(D_006277E8));
}
