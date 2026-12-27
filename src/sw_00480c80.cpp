// 0x00480c80 OPEN flags=/O2 size=150
// OPEN: DIFFERENT size differs: the object's function "?fn_00480c80@S1@@QAEXXZ" is 80 bytes, declared 150; DISTANCE order=20 size=70 slots=0 regs_local=2 regs_eval=2 bytes=46
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[18]; int f48; int fn_004806c0(S2 *); void fn_00480c80(void); };
struct S2 { int f0; };
struct S3 { int unk0[20]; int f50; int unk54; int unk58; };
extern int g_005d2f9c;
int fn_00527836(void);
int __stdcall fn_0052783c(int);
int __stdcall fn_0052783c(int, int);
int __stdcall fn_00527842(int, int);
int __stdcall fn_00527848(S1 *);
int __stdcall fn_00527d6a(int);

void S1::fn_00480c80(void)
{
    int v0;
    S2 loc96;
    S3 loc92;

L00480c80:
    fn_00527848(this);
    v0 = fn_0052783c(fn_00527842(g_005d2f9c, 0));
    if (!this->f48) {
        goto L00480cda;
    }
L00480cce:
    this->fn_004806c0(&loc96);
L00480cda:
    fn_00527d6a(0x2ffffff);
    fn_0052783c(v0, 0);
    fn_00527836();
    return;
}
