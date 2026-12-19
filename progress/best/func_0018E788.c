
typedef struct NgList {
    u8 pad0[0x980];
    s32 *items;
    u8 pad984[0x9C0 - 0x984];
    s32 f9C0;
    s32 count;
} NgList;
typedef void (*NgFn1)(NgList *);
extern u8 func_00332F78[];
#define PARENT_FN(sym, off, type) (*(type *)((u8 *)(sym) + (off)))
void func_0016C638(s32);
void func_0018E788(NgList *o) {
    s32 i;
    PARENT_FN(func_00332F78, 0xB8, NgFn1)(o);
    for (i = 0; i < o->count; i++) {
        func_0016C638(o->items[i]);
    }
}

extern char func_0032DE18[];
s32 func_0012AB78(s32, s32);
void func_00143E88(s64 arg1) {
    if ((s32)arg1 == 0) {
        func_0012AB78(*(s32 *)0xF59F98, *(s32 *)(func_0032DE18 + 0x718));
    }
}

extern char func_0032F940[];
extern char func_0037A5B0[];
void *func_0019CC64(void *, void *);
void func_0015DA40(void *);
void func_0013E370(s32, s32);
void func_00142298(void) {
    char *temp_17;
    char *var_2;
    temp_17 = func_0032F940 + 0x80;
    var_2 = (char *)func_0019CC64(temp_17, func_0037A5B0 + 0x118);
    if (var_2 == NULL) {
        *(u8 *)(func_0032F940 + 0x80) = *(u8 *)(func_0037A5B0 + 0xD0);
        var_2 = temp_17 - 0x600;
    }
    var_2[0x1312] = 0xFF;
    var_2[0x1311] = 0xFF;
    func_0015DA40(var_2);
    func_0013E370(1, 0xC);
}

typedef struct {
    s32 unk0; s32 unk4; void (*unk8)(void); s32 unkC;
    s32 unk10; s32 unk14; s32 unk18; s32 unk1C;
} NgPageDesc;
void func_001388F8(NgPageDesc *, s32, void (*)(void), void (*)(void), void (*)(void));
s32 func_00138918(NgPageDesc *);
void func_00142168(void);
void func_0012BBF8(void);
extern char func_00142310[];
void func_0014221C(void) {
    NgPageDesc desc;
    func_001388F8(&desc, 0, NULL, (void (*)(void))func_00142310, NULL);
    *(s32 *)0xF59804 = func_00138918(&desc);
    *(s32 *)(func_0032DE18 + 0x66C) = 0;
    func_00142168();
    func_0012BBF8();
}
