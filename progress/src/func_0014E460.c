typedef struct NgPair { long a; long b; } NgPair;
typedef struct NgLabel NgLabel;
extern NgPair D_0037B890;
extern s32 D_0032ED2C;
extern NgLabel *D_00F5FD30[];
void func_0012B890(NgLabel *, NgPair);
void func_0014E460(s32 arg0, long arg1) {
    s32 idx = arg1;
    if (idx != D_0032ED2C) {
        func_0012B890(D_00F5FD30[idx], D_0037B890);
    }
}

typedef struct S_NgCallback {
    s32 unk0;
    s32 resource;
    s32 unk8;
    s32 unkC;
    s32 count;
    s32 unk14;
    s32 (*callback)(struct S_NgCallback *);
    void (*finalizer)(struct S_NgCallback *);
} S_NgCallback;
extern S_NgCallback D_F54FD8[];
void func_00138AF8(s32);
void func_00138C08(s32);
void func_00138C70(s32);
void func_0013B720(s32);

void func_00138C08(s32 index) {
    S_NgCallback *entry = &D_F54FD8[index];
    entry->count += 1;
    if (entry->callback != 0 && entry->callback(entry) == 1) {
        func_00138AF8(index);
    }
}

void func_00138AF8(s32 index) {
    S_NgCallback *entry = &D_F54FD8[index];
    if (entry->finalizer != 0) {
        entry->finalizer(entry);
    }
    if (entry->resource >= 0) {
        func_0013B720(entry->resource);
        entry->resource = -1;
    }
    entry->callback = 0;
}

void func_00138D50(void) {
    s32 i;
    if (*(s32 *)0xF56FFC != 0) {
        return;
    }
    for (i = 0; i < 0x100; i++) {
        if (D_F54FD8[i].callback != 0) {
            func_00138C08(i);
        }
    }
    for (i = 0; i <= 0; i++) {
        func_00138C70(i);
    }
}
