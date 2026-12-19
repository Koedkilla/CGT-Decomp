typedef struct { s32 a,b; void (*c)(void); s32 d,e,f,g,h; } NgPageDesc;
void func_001388F8(NgPageDesc *,s32,void (*)(void),void (*)(void),void (*)(void));
s32 func_00138918(NgPageDesc *); void func_001472E0(void);
void func_001471E8(void); void func_0012BBF8(void);
extern s32 D_00F5BA60; extern s32 D_00F5BA64; extern s32 D_00F5BA68;
void func_00147250(void) {
 NgPageDesc desc;
 func_001388F8(&desc,0,0,func_001472E0,0);
 D_00F5BA60=func_00138918(&desc);
 D_00F5BA64=0;
 D_00F5BA68=0;
 func_001471E8();
 func_0012BBF8();
}
