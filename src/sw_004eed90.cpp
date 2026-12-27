// 0x004eed90 OPEN flags=/O2 size=133
// OPEN: DIFFERENT size differs: the object's function "?fn_004eed90@S1@@QAEXXZ" is 96 bytes, declared 133; DISTANCE order=37 size=37 slots=0 regs_local=3 regs_eval=3 bytes=72
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int f0; int unk4[13]; int f38; int f3c; void fn_004eed90(void); int fn_004ffb60(void); };
extern int g_0054f978;
int fn_005273d0(int);
int fn_005275cc(void);
int __stdcall fn_00527ba2(int, int);

void S1::fn_004eed90(void)
{
    int v0;
    int v1;
    int v2;

L004eed90:
    this->f0 = (int)&g_0054f978;
    v0 = this->f3c;
    if (v0 <= 0) {
        goto L004eedda;
    }
    v1 = 0;
L004eedc6:
    fn_005273d0(((int *)this->f38)[v1]);
    v1 += 1;
    if (v1 < v0) {
        goto L004eedc6;
    }
L004eedda:
    fn_00527ba2(0, -1);
    fn_005275cc();
    this->fn_004ffb60();
    return;
}
