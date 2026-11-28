typedef struct {
    u8 pad0[0x28];
    s32 unk28;      /* 0x28 */
} Obj6335A0;

typedef struct {
    u8 pad0[0x14];
    s32 unk14;      /* 0x14 */
} Obj55F98C;

typedef struct {
    u8 pad0[0x64];
    s32 state;      /* 0x64 */
    s32 unk68;      /* 0x68 */
} Obj27AFD0;

extern s32 D_0055F930[];
extern Obj6335A0 *D_006335A0[];
extern s32 D_00556570[];
extern Obj55F98C *D_0055F98C[];

void func_003E95C8(s32, s32);
void func_003CFDE8(s32);
void func_003CFE70(s32);
void func_003CE188(s32, s32);

void func_0027AF20(u32 mode)
{
    if (mode < 2) {
        func_003E95C8(D_0055F930[0], mode);
        func_003CFDE8(D_006335A0[0]->unk28);
        func_003CFE70(D_006335A0[0]->unk28);
    }
}

void func_0027AFD0(Obj27AFD0 *self)
{
    if (self->state != 1) {
        func_003E95C8(D_0055F930[0], 0);
        func_003CFDE8(D_006335A0[0]->unk28);
        func_003CFE70(D_006335A0[0]->unk28);
        func_003CE188(D_006335A0[0]->unk28, 4);
    }
}

void func_0027B038(Obj27AFD0 *self)
{
    if (self->state != 1) {
        func_003E95C8(D_0055F930[0], 1);
        func_003CFDE8(D_006335A0[0]->unk28);
        func_003CFE70(D_006335A0[0]->unk28);
        func_003CE188(D_006335A0[0]->unk28, 4);
    }
}

void func_0027B0A0(Obj27AFD0 *self)
{
    if (self->state != 1) {
        self->state = 1;
        D_00556570[0] = 1;
        func_003E95C8(D_0055F930[0], 1);
        func_003CFDE8(D_006335A0[0]->unk28);
        func_003CFE70(D_006335A0[0]->unk28);
        self->unk68 = D_0055F98C[0]->unk14;
    }
}
