typedef struct Phase {
    u8 pad0[0x14];
    char name[0x160 - 0x14];
    s32 unk160;
    u8 pad164[0x4E0C - 0x164];
    s32 unk4E0C;
    u8 pad4E10[0x4E1C - 0x4E10];
    void (*unk4E1C)(struct Phase *);
} Phase;

extern char D_005FCC98[];

s32 func_002AE310(s32);
void func_002A0890(s32, char *, char *, s32);

void func_002AA4C8(Phase *arg0) {
    arg0->unk160 = 1;
    arg0->unk4E0C = (arg0->unk4E0C == 0) ? 1 : arg0->unk4E0C;
    func_002A0890(6, D_005FCC98, arg0->name, func_002AE310(1));
    if (arg0->unk4E1C != NULL) {
        arg0->unk4E1C(arg0);
    }
}
