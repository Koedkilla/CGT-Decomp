typedef struct { s32 a,b; void (*c)(void); s32 d,e,f,g,h; } NgPageDesc;
extern s32 D_00F5FCBC;
void func_001388F8(NgPageDesc *,s32,void (*)(void),void (*)(void),void (*)(void));
s32 func_00138918(NgPageDesc *);
void func_0014BFE0(void); void func_0014BB28(void); void func_0014B928(void);
void func_0014C098(s32 arg0) {
 NgPageDesc desc0, desc1;
 D_00F5FCBC=arg0;
 if (arg0 < 0) return;
 if (arg0 < 7) {
  func_001388F8(&desc0,1,func_0014BFE0,func_0014BB28,0);
  func_00138918(&desc0);
  return;
 }
 if (arg0 < 14) {
  func_001388F8(&desc1,1,func_0014BFE0,func_0014B928,0);
  func_00138918(&desc1);
 }
}
