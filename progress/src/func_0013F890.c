typedef struct Obj8 {
    char pad0[0x8];
    s32 unk8;
} Obj8;

extern Obj8 *D_0055F9B0[];
extern s32 D_0055F9AC[];

void func_001941F8(void);
s32 func_001941E0(void);
void func_00357550(s32, s32);

void func_0013F890(void)
{
    if (D_0055F9B0[0]->unk8 == 0) {
        func_001941F8();
        if (func_001941E0() == 1) {
            func_00357550(D_0055F9AC[0], 0);
        } else {
            func_00357550(D_0055F9AC[0], 1);
        }
    }
}
