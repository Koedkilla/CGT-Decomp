typedef struct Handler Handler;

void func_00284278(Handler *);
void func_00283CA0(Handler *);
s32 func_00283DF0(Handler *);
void func_00283F18(Handler *);

s32 func_00284160(Handler *self, s32 msg)
{
    switch (msg) {
    case 0x1D:
        func_00284278(self);
        return 1;
    case 0x15:
        func_00283CA0(self);
        return 1;
    case 4:
        return func_00283DF0(self);
    case 5:
        func_00283F18(self);
        return 1;
    }
    return 0;
}
