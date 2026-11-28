typedef struct {
    u8 pad0[0x220];
    void *unk220;   /* 0x220 */
    void *unk224;   /* 0x224 */
    s32 unk228;     /* 0x228 */
    s32 unk22C;     /* 0x22C */
} Obj347BA0;

void func_00347F60(Obj347BA0 *);
void func_00347F28(Obj347BA0 *);
void func_00347F68(Obj347BA0 *);
void func_004039E0(void *, s32);
void func_003E30A0(void *, s32);

/* (C++: `delete unk220; delete unk224;` -> deleting destructors called with 3) */
void func_00347BA0(Obj347BA0 *self)
{
    func_00347F60(self);
    func_00347F28(self);
    func_00347F68(self);
    if (self->unk220 != NULL) {
        func_004039E0(self->unk220, 3);
    }
    if (self->unk224 != NULL) {
        func_003E30A0(self->unk224, 3);
    }
    self->unk22C = 0;
    self->unk220 = NULL;
    self->unk224 = NULL;
}
