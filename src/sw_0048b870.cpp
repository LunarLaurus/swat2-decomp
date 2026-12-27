// 0x0048b870 OPEN flags=/O2 size=194
// OPEN: DIFFERENT size differs: the object's function "?fn_0048b870@S1@@QAEXPAUS2@@@Z" is 128 bytes, declared 194; DISTANCE order=23 size=66 slots=0 regs_local=10 regs_eval=0 bytes=88
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[60]; int ff0; int ff4; int ff8; int ffc; void fn_0048b870(S2 *); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual int vf11(int); int f4; };
struct S3 { int f0; int unk4; int f8; int unkc; int unk10; };
extern int g_00546288;
int fn_00527890(void);
int __stdcall fn_0052789c(int);
S3 *__stdcall fn_005279da(S3 *);
int __stdcall fn_005279e0(int, int, int);
extern "C" __declspec(dllimport) int __stdcall Rectangle(int, int, int, int, int);

void S1::fn_0048b870(S2 *p1)
{
    S3 *v0;
    int v1;
    S3 loc20;

    fn_005279e0(0, 1, 0xff00);
    v0 = fn_005279da(&loc20);
    v1 = p1->vf11(5);
    Rectangle(p1->f4, this->ff0, this->ff4, this->ff8, this->ffc);
    fn_005279da(v0);
    fn_00527890();
    fn_0052789c(v1);
    loc20.f0 = (int)&g_00546288;
    fn_00527890();
}
