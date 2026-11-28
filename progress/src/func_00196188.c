typedef struct { u8 pad[0xB0]; } NgObjA;
typedef struct { u8 pad[0x80]; } NgObjB;
typedef struct { u8 pad[0xB0]; } NgObjC;
typedef struct { u8 pad[0x28]; } NgObjD;
typedef struct { u8 pad[0x90]; } NgObjE;

typedef struct {
    NgObjA *unk0;
    NgObjB *unk4;
    NgObjC *unk8;
    NgObjD *unkC;
    NgObjE *unk10;
    s16 unk14;
    s16 unk16;
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;
    s16 unk20;
    s16 unk22;
    s16 unk24;
    s16 unk26;
} NgSlot; /* 0x28 bytes */

extern NgSlot D_00F7CA30[];
extern s32 D_00F77170[];
extern NgObjA D_00F77200[];
extern NgObjB D_00F78960[];
extern NgObjC D_00F79A60[];
extern NgObjD D_00F7B1C0[];
extern NgObjE D_00F7B710[];

s32 func_001954E0(s32 psm, s16 w, s16 h);
void func_00195720(NgObjA *a0, s32 a1, s16 a2, s16 a3, s16 a4, s16 a5, s16 a6);
void func_001958F8(NgObjB *p, s16 arg1, s16 w, s16 h, s16 ztest, s16 clear);
void func_00195A48(NgObjC *p, s32 a1, s16 a2, s16 a3, s16 a4, s16 a5);
void func_00195568(NgObjE *p, s16 a1, s16 a2, s16 a3, s16 a4, s16 a5, s16 a6, s16 a7);

s32 func_00196188(s32 idx, s32 arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6, s16 arg7)
{
    NgSlot *slot;

    D_00F77170[idx] = 1;
    slot = &D_00F7CA30[idx];
    slot->unk14 = arg1;
    slot->unk1C = arg2;
    slot->unk1E = arg6;
    slot->unk20 = arg3;
    slot->unk22 = arg4;
    slot->unk18 = func_001954E0(arg2, arg3, arg4);
    slot->unk1A = func_001954E0(arg6, arg3, arg4);
    slot->unk24 = arg5;
    slot->unk26 = arg7;
    slot->unk0 = &D_00F77200[idx];
    slot->unk4 = &D_00F78960[idx];
    slot->unk8 = &D_00F79A60[idx];
    slot->unk10 = &D_00F7B710[idx];
    slot->unkC = &D_00F7B1C0[idx];
    func_00195720(slot->unk0, arg1, arg2, arg3, arg4, arg5, arg6);
    func_001958F8(slot->unk4, arg2, arg3, arg4, arg5, arg7);
    func_00195A48(slot->unk8, arg1, arg2, arg3, arg4, arg5);
    func_00195568(slot->unk10, arg1, arg3, arg2, 0, 0, arg3, arg4);
    return idx;
}
