// 0x0043ec00 OPEN flags=/O2 size=129
// OPEN: DIFFERENT size differs: the object's function "?fn_0043ec00@S1@@QAEXXZ" is 64 bytes, declared 129; DISTANCE order=18 size=65 slots=0 regs_local=2 regs_eval=1 bytes=35
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int fn_0043eab0(S2 *); void fn_0043ec00(void); };
struct S2 { int f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[20]; int f50; int unk54; int unk58; };
extern int g_005d2f9c;
int fn_00527836(void);
int __stdcall fn_0052783c(int);
int __stdcall fn_0052783c(int, int);
int __stdcall fn_00527842(int, int);
int __stdcall fn_00527848(S1 *);

void S1::fn_0043ec00(void)
{
    int v2;
    int v1;
    S2 loc96;

    fn_00527848(this);
    v2 = fn_0052783c(fn_00527842(v1 = g_005d2f9c, 0));
    this->fn_0043eab0(&loc96);
    fn_0052783c(v2, 0);
    fn_00527836();
}
