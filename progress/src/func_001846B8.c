typedef void (*VFunc)();
extern u8 func_00332C90[];

void func_00184BB8(void *);
void func_00184CE0(void *);

void func_00184690(void) {
    (*(VFunc *)(func_00332C90 + 0x100))();
}

void func_001846B8(void *arg0) {
    (*(VFunc *)(func_00332C90 + 0x108))();
    func_00184BB8(arg0);
    func_00184CE0(arg0);
}
