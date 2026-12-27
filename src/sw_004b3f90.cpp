// 0x004b3f90 OPEN flags=/O2 size=454
// OPEN: DIFFERENT size differs: the object's function "?fn_004b3f90@S4@@QAEXXZ" is 240 bytes, declared 454; DISTANCE order=85 size=214 slots=0 regs_local=3 regs_eval=0 bytes=131
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int fn_00448090(void); };
struct S2 { int fn_0048ce90(void); };
struct S3 { int f0; };
struct S4 { int f0; int unk4[28]; S5 *f74; int unk78[9]; int f9c; void fn_004b3f90(void); int fn_00504a70(void); };
struct S5 { virtual void vf0(void); virtual int vf1(int); };
extern int g_00541ed0;
extern int g_00546288;
extern int g_0054d650;
int fn_005275f0(void);
int fn_00527890(void);
int fn_00527b5a(void);
extern "C" __declspec(dllimport) int __stdcall DeleteObject(int);

void S4::fn_004b3f90(void)
{
    S4 *v0;
    S3 *v1;

    v0 = this;
    this->f0 = (int)&g_0054d650;
    fn_00527890();
    fn_00527890();
    fn_00527890();
    fn_00527890();
    DeleteObject(this->f9c);
    if (this->f74) {
        this->f74->vf1(1);
    }
    ((S1 *)((int)this + 0x378))->fn_00448090();
    ((S1 *)((int)this + 0x328))->fn_00448090();
    ((S1 *)((int)this + 0x2d8))->fn_00448090();
    fn_00527b5a();
    fn_00527b5a();
    fn_00527b5a();
    fn_00527b5a();
    fn_00527b5a();
    fn_005275f0();
    ((S2 *)((int)this + 0x110))->fn_0048ce90();
    ((S2 *)((int)this + 0xa0))->fn_0048ce90();
    v1 = (S3 *)((int)this + 0x94);
    ((S3 *)((int)this + 0x94))->f0 = (int)&g_00546288;
    fn_00527890();
    ((S3 *)((int)this + 0x94))->f0 = (int)&g_00541ed0;
    v1 = (S3 *)((int)this + 0x8c);
    ((S3 *)((int)this + 0x8c))->f0 = (int)&g_00546288;
    fn_00527890();
    ((S3 *)((int)this + 0x8c))->f0 = (int)&g_00541ed0;
    v1 = (S3 *)((int)this + 0x84);
    ((S3 *)((int)this + 0x84))->f0 = (int)&g_00546288;
    fn_00527890();
    ((S3 *)((int)this + 0x84))->f0 = (int)&g_00541ed0;
    v1 = (S3 *)((int)this + 0x7c);
    ((S3 *)((int)this + 0x7c))->f0 = (int)&g_00546288;
    fn_00527890();
    ((S3 *)((int)this + 0x7c))->f0 = (int)&g_00541ed0;
    this->fn_00504a70();
}
