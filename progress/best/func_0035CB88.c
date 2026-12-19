
typedef struct {
    u8 pad0[0x3E0];
    s32 unk3E0;
    u8 *first;
    s32 unk3E8;
} S35CB;
void func_0054C1C8(void *, void **);
extern u8 D_00643BC0[];
void func_0035CB88(S35CB *self) {
    u8 *node = self->first;
    while (node != NULL) {
        u8 *next = *(u8 **)(node + 0x100);
        func_0054C1C8(D_00643BC0, (void **)&node);
        node = next;
    }
    self->unk3E8 = 0;
    self->unk3E0 = 0;
    self->first = NULL;
}

typedef struct { u8 pad0[0xE0]; u32 flags; } S35C610;
void func_0035C610(S35C610 *self, s32 enabled) {
    if (enabled)
        self->flags |= 8;
    else
        self->flags &= ~8u;
}

typedef struct { u8 *data; u32 count; s32 unk8; } S35D138;
void func_0035D138(S35D138 *self) {
    u32 i;
    if (self->data != NULL) {
        for (i = 0; i < self->count; i++) {
            u64 *field = (u64 *)(self->data + i * 0x470);
            *field = (*field & ~7ULL) | 6;
        }
        self->unk8 = 0;
    }
}

void func_0035AED0(void *);
typedef struct { u8 pad0[0xE0]; u8 fields[0x24]; } S35C588;
void func_0035C588(S35C588 *self) {
    func_0035AED0(self);
    *(s32 *)((u8 *)self + 0xEC) = 0;
    *(s32 *)((u8 *)self + 0xF0) = 0;
    *(s32 *)((u8 *)self + 0xFC) = 0;
    *(s32 *)((u8 *)self + 0xF8) = 0;
    *(s32 *)((u8 *)self + 0xF4) = 0;
    *(s32 *)((u8 *)self + 0x100) = 0;
    *(s32 *)((u8 *)self + 0xE0) = 0;
    *(s32 *)((u8 *)self + 0xE4) = 0;
    *(s32 *)((u8 *)self + 0xE8) = 0;
}
