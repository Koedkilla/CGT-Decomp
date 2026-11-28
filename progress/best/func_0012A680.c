typedef struct {
    s32 unk0[7];
} Elem;

typedef struct {
    Elem *data;
    s32 capacity;
    s32 min;
    s32 count;
    s32 grow;
} Vec;

void *func_0013C320(void *, u32);

void func_00126B78(Vec *vec) {
    s32 newcap = vec->capacity - vec->grow * 2;

    if (vec->capacity - vec->grow * 3 >= vec->count && newcap >= vec->min) {
        vec->capacity = newcap;
        vec->data = func_0013C320(vec->data, newcap * sizeof(Elem));
    }
}

typedef struct {
    s32 unk0[42];
    void (*unkA8)();
    void (*unkAC)();
    void (*unkB0)();
    s32 unkB4[3];
} NgTask;

void func_001259B0();
void func_0012B7D0();
void func_0012A678();
void func_001259B8(NgTask *, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_00125AA8(NgTask *);
s32 func_0013D150(void);
void func_0013E300(void);
extern s32 D_0032727C;

void func_0012A680(s32 arg0) {
    NgTask task;

    func_001259B8(&task, D_0032727C, 8, 0, 0x3C, 3, 0, 0, 0, 0);
    task.unkA8 = func_001259B0;
    task.unkAC = func_0012B7D0;
    task.unkB0 = func_0012A678;
    func_00125AA8(&task);
}

void func_0012A6F0(s32 arg0) {
    if (arg0 >= 0 && arg0 < 2) {
        if (func_0013D150() == 0) {
            func_0012A680(1);
            func_0013E300();
        } else {
            func_0012A680(0);
        }
    }
}
