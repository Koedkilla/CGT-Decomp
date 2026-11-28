typedef struct NetTask {
    char pad0[0x18];
    s32 (*unk18)(struct NetTask *);
} NetTask;

typedef struct Elem21C {
    s32 unk0;
    char pad4[0x218];
} Elem21C;

extern s32 D_00F639AC[];
extern s32 D_00F639B0[];
extern Elem21C *D_003306E0[];

s32 func_0015FA88(void);
s32 func_0015FF00(void);
void func_0015FDE8(void);
void func_00160590(s32);
s32 func_0015E368(NetTask *);

s32 func_0015E2D0(NetTask *arg0)
{
    if (func_0015FA88() != 0) {
        return 0;
    }
    if (func_0015FF00() != 0) {
        return 0;
    }
    if (D_00F639AC[0] > 0) {
        D_00F639AC[0]--;
        return 0;
    }
    func_0015FDE8();
    func_00160590(D_003306E0[0][D_00F639B0[0]].unk0);
    arg0->unk18 = func_0015E368;
    return 0;
}
