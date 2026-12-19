extern char func_00335C30[];
extern char func_0032DE18[];
extern char func_003271F0[];
extern s32 D_00F5FA68;
typedef struct { s32 a,b; void (*fn)(void); s32 c,d,e,f,g; } NgPageDesc;
void *func_0016B170(s32,s32,s32,s32,s32);
void func_0013E370(s32,s32);
void func_001388F8(NgPageDesc *,s32,void(*)(void),void(*)(void),void(*)(void));
s32 func_00138918(NgPageDesc *);
void func_0012BBF8(void);
void func_0012AA50(s32,s32,s32);
void func_0014B8C0(void);
void *func_00185C38(s32 a,s32 b,s32 c,s32 d) {
    return func_0016B170(*(s32 *)(func_00335C30+0x1DC),a,b,c,d);
}
void func_0014B898(void) {
    s32 flag=*(s32 *)(func_0032DE18+0xE6C);
    if (flag) func_0013E370(1,0x12); else func_0013E370(1,0xA);
}
void func_0014B828(void) {
    NgPageDesc desc;
    func_001388F8(&desc,0,0,func_0014B8C0,0);
    D_00F5FA68=func_00138918(&desc);
    func_0014B7D0();
    func_0012BBF8();
}
void func_0014B7D0(void) {
    s32 a=*(s32 *)(func_003271F0+0x40);
    s32 b=*(s32 *)(func_003271F0+0x48);
    if (a) func_0012AA50(a,1,0x40);
    if (b) func_0012AA50(b,*(s32 *)(func_0032DE18+0xE6C)!=-1,0x40);
}
