typedef struct NgList {
    u8 pad0[0x914];
    s32 unk914;
    u8 pad918[0x99C - 0x918];
    void *unk99C[0x28];
} NgList;

void func_0016B0F0(void *w, void *field, s32 flag);
void func_0016C6F0(void *w);
void func_0016C7C0(void *w);
void func_00175888(NgList *self);
void func_00175B68(NgList *self);
extern void (*D_00332D90[])(NgList *);
extern void (*D_00332D98[])(NgList *);

void func_00175380(u8 *w) {
    func_0016B0F0(w, w + 0x128, 1);
}

void func_00175DD8(NgList *self) {
    s32 i;

    D_00332D90[0](self);
    for (i = 0; i < 0x28; i++) {
        if (self->unk99C[i] != NULL) {
            func_0016C6F0(self->unk99C[i]);
        }
    }
}

void func_00175E40(NgList *self) {
    s32 i;

    D_00332D98[0](self);
    for (i = 0; i < self->unk914; i++) {
        func_0016C7C0(self->unk99C[i]);
    }
    func_00175888(self);
    func_00175B68(self);
}

void func_00176340(u8 *w) {
    func_0016B0F0(w, w + 0x120, 1);
}
