typedef struct {s32 a,b; void (*c)(void); s32 d,e,f,g,h;} NgPageDesc;
extern s32 D_00F5BA6C;
void func_001388F8(NgPageDesc *,s32,void (*)(void),void (*)(void),void (*)(void));
s32 func_00138918(NgPageDesc *);
void func_001470A8(void); void func_00145B58(void); void func_001459B8(void);
void func_00147138(s32 arg0) {
 NgPageDesc desc0,desc1;
 D_00F5BA6C=arg0;
 if(arg0<0) return;
 if(arg0<7) {
  func_001388F8(&desc0,1,func_001470A8,func_00145B58,0);
  func_00138918(&desc0);
  return;
 }
 if(arg0<14) {
  func_001388F8(&desc1,1,func_001470A8,func_001459B8,0);
  func_00138918(&desc1);
 }
}
