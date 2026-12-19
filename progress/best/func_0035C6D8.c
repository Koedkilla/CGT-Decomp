
#define FIELD(p, t, o) (*(t *)((s8 *)(p) + (o)))
extern unsigned char D_00643DC0[16], D_00643DD0[16], D_00643DE0[24];
extern unsigned char D_00643BC0[40];
extern s32 D_00561708, D_00561714;
void func_0035C6A8(s32);
void func_0035B0D8(void *, f32);
void func_0035B038(void *, f32, f32);
void func_0035B3A8(void *, void *);
void func_0035B3D8(void *, void *);
void func_0035B430(void *, void *);
void func_0035B4F8(void *, s32);
void func_0054C1C8(void *, void **);
void *func_0054C3A0(void *);
void func_0035C588(void *);
void func_0035AFC0(void *, s32);
void func_0035C610(void *, s32);

void func_0035C6D8(void *arg0, s32 arg1, f32 fparg0) {
    func_0035C6A8(0);
    func_0035B0D8(arg0, fparg0);
    func_0035B038(arg0, 0.2f, 0.2f);
    func_0035B3A8(arg0, D_00643DC0);
    func_0035B3D8(arg0, D_00643DD0);
    func_0035B430(arg0, D_00643DE0);
    func_0035B4F8(arg0, arg1);
    FIELD(arg0, s32, 0xE0) &= ~4;
}
typedef struct { u8 pad[0x100]; void *next; } NodeAt100;
void func_0035CB88(void *arg0) {
    void *node = FIELD(arg0, void *, 0x3E4);
    while (node != NULL) {
        void *next = ((NodeAt100 *)node)->next;
        func_0054C1C8(D_00643BC0, &node);
        node = next;
    }
    FIELD(arg0, s32, 0x3E8) = 0;
    FIELD(arg0, s32, 0) = 0;
    FIELD(arg0, s32, 0x3E0) = 0;
    FIELD(arg0, void *, 0x3E4) = NULL;
}
void *func_0035CC28(void *, s32);
void *func_0035CC28(void *arg0, s32 arg1) {
    void *node = func_0054C3A0(D_00643BC0);
    func_0035C588(node);
    D_00561708 += 1;
    D_00561714 += 0x110;
    if (FIELD(arg0, void *, 0x3E4) != NULL)
        FIELD(FIELD(arg0, void *, 0x3E8), void *, 0x100) = node;
    else
        FIELD(arg0, void *, 0x3E4) = node;
    FIELD(arg0, void *, 0x3E8) = node;
    FIELD(arg0, s32, 0x3E0)++;
    func_0035AFC0(node, arg1);
    func_0035C610(node, 1);
    return node;
}
