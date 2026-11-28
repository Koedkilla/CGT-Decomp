/* Main game (segment cod): per-object net message hook. */
typedef struct GameObj {
    u8 pad0[0x46];
    u8 team;
    u8 pad47[0x50 - 0x47];
    u8 unk50[0x4B0 - 0x50];
    u8 unk4B0[0x10];
} GameObj;

typedef struct Ctrl27C8 { u8 pad0[0xB8]; void *unkB8; } Ctrl27C8;
typedef struct NetGame { u8 pad0[0xB20]; s32 unkB20; } NetGame;

extern Ctrl27C8 *D_005627C8[];
extern u8 D_005623E8[];
extern NetGame *D_0055239C[];

void func_00173868(void *a, void *b);
s32 func_00372628(void *p);
void func_0017F478(NetGame *net, GameObj *obj, s32 n, s32 flag);

void func_001757B0(GameObj *self, s32 msg) {
    void *p = D_005627C8[0]->unkB8;

    if (self->team != D_005623E8[0]) {
        switch (msg) {
        case 0x14:
        case 0x16:
        case 0x18:
        case 0x1A:
            func_00173868(self->unk50, self->unk4B0);
            break;
        }
    } else if (D_0055239C[0]->unkB20 != 0 && p != NULL && func_00372628(p) != 0) {
        switch (msg) {
        case 0x13: func_0017F478(D_0055239C[0], self, 1, 1); break;
        case 0x14: func_0017F478(D_0055239C[0], self, 1, 0); break;
        case 0x15: func_0017F478(D_0055239C[0], self, 2, 1); break;
        case 0x16: func_0017F478(D_0055239C[0], self, 2, 0); break;
        case 0x17: func_0017F478(D_0055239C[0], self, 3, 1); break;
        case 0x18: func_0017F478(D_0055239C[0], self, 3, 0); break;
        case 0x19: func_0017F478(D_0055239C[0], self, 4, 1); break;
        case 0x1A: func_0017F478(D_0055239C[0], self, 4, 0); break;
        }
    }
}
