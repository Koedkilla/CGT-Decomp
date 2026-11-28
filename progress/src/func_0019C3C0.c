typedef struct SubAC {
    u8 pad0[0x3C];
    f32 unk3C;
} SubAC;

typedef struct Obj55F980 {
    u8 pad0[0xAC];
    SubAC *unkAC;
} Obj55F980;

extern s32 D_0055F988[];
extern f32 D_00551FC4[];
extern Obj55F980 *D_0055F980[];

void func_004C4AD8(s32);
void func_004C4AB0(s32);
void func_004C4AC0(s32);

f32 func_0019C3C0(void) {
    return D_0055F980[0]->unkAC->unk3C;
}

void func_0019C400(f32 arg0) {
    D_00551FC4[0] = arg0;
    func_004C4AB0(D_0055F988[0]);
}

void func_0019C428(void) {
    func_004C4AD8(D_0055F988[0]);
}

void func_0019C450(void) {
    func_004C4AC0(D_0055F988[0]);
}
