typedef struct NgList {
    u8 pad0[0x914];
    s32 unk914;
    u8 pad918[0x99C - 0x918];
    void *unk99C[0x28];
} NgList;

void func_0016C6F0(void *w);
extern void (*D_00332D90[])(NgList *);

void func_00175DD8(NgList *self) {
    s32 i;

    D_00332D90[0](self);
    for (i = 0; i < 0x28; i++) {
        if (self->unk99C[i] != NULL) {
            func_0016C6F0(self->unk99C[i]);
        }
    }
}
