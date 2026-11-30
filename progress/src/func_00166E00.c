typedef struct NgTask {
    s32 unk0;
    s32 unk4;
    void (*done)(s32);
    s32 pad[5];
} NgTask;
typedef struct NgModeState {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 cur;
    s32 next;
} NgModeState;
extern NgModeState D_00330708;
extern s32 D_00330768[];
extern char func_0015C964[];
void func_0015C810(void);
void func_0015C838(void);
void func_0015C800(s32 a);
void func_001388F8(NgTask *t, s32 a, void (*f1)(void), void (*f2)(void), void *f3);
void func_00138918(NgTask *t);
void func_00166D28(s32 id);
void func_00166D68(s32 id);
void func_00166E00(s32 id) {
    NgTask task;
    if (id < 0) {
        if (D_00330708.cur != 2) {
            func_00166D68(-1);
            return;
        }
        D_00330768[0] = 0;
        if (D_00330708.next == D_00330708.cur) {
            func_00166D28(id);
            return;
        }
        func_0015C800(2);
        func_001388F8(&task, 1, func_0015C810, func_0015C838, func_0015C964 + 4);
        task.done = func_00166D68;
        func_00138918(&task);
        return;
    }
    func_00166D28(id);
}
