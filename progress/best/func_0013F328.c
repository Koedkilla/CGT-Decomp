
void func_001388F8(void *,s32,void *,void *,void *);
s32 func_00138918(void *);
s32 func_0013D0E0(void);
s32 func_0013D108(void);
void func_00158950(s32,s32);
void func_0015C970(void);
void func_0015C9A0(void *);
void func_0015DA40(void *);
extern u8 D_F57AB8[];
extern u8 func_0032DB28[];
extern u8 func_0032DE18[];
extern u8 func_0032F178[];
extern void func_0013F2B8(void);
extern void func_0015C9B0(void);
extern void func_0015C9D8(void);
extern void func_0015CB70(void);
s32 func_0013F328(void) {
    s32 value;
    void *p;
    if ((func_0013D0E0() & *(s32 *)(func_0032DB28+0x24)) != 0 &&
        (func_0013D108() & *(s32 *)(func_0032DB28+0x24)) == 0) {
        func_00158950(10,10);
        func_0015C970();
        p=func_0032F178+0x248;
        func_0015DA40(p);
        func_0015C9A0(p);
        func_001388F8(D_F57AB8,1,func_0015C9B0,func_0015C9D8,func_0015CB70);
        *(void **)(D_F57AB8+8)=func_0013F2B8;
        value=func_00138918(D_F57AB8);
        *(s32 *)0x00F57AD8=value;
        *(s32 *)(func_0032DE18+0x1EC)=1;
        *(s32 *)0x00F57AAC=0;
        return 1;
    }
    return 0;
}
