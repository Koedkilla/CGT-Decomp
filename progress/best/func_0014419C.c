typedef struct {s32 a,b; void (*c)(void); s32 d,e,f,g,h;} NgPageDesc;
void func_001388F8(NgPageDesc *,s32,void (*)(void),void (*)(void),void (*)(void));
s32 func_00138918(NgPageDesc *);
void func_00144338(void); void func_001372F0(char *,s32); void func_00144118(void); void func_0012BBF8(void);
extern s32 D_00F5A208; extern char func_0032DE18[];
void func_0014419C(void) {
 NgPageDesc desc;
 func_001388F8(&desc,0,0,func_00144338,0);
 D_00F5A208=func_00138918(&desc);
 func_001372F0(func_0032DE18+0x720,0x111);
 func_00144118();
 func_0012BBF8();
}
