// 0x00433520 OPEN flags=/O2 size=156
// OPEN: DIFFERENT size differs: the object's function "?fn_00433520@S1@@QAEDXZ" is 96 bytes, declared 156; DISTANCE order=23 size=60 slots=0 regs_local=6 regs_eval=0 bytes=73
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int f0; S1 *f4; S1 *f8; int fc; S1 *f10; int f14; int unk18; int f1c; char fn_00433520(void); int fn_0043f020(void); };
extern int g_00541d94;
extern int g_00541d98;
extern int g_00544af8;
S1 *fn_005272b0(int);

char S1::fn_00433520(void)
{
    unsigned char v0;
    S1 *v1;
    S1 *v2;

    ((int (*)(void))g_00541d94)();
    v0 = ((char (__stdcall *)(int, int))g_00541d98)(0x16, 0);
    if (v0 != 0) {
        v1 = this;
    } else {
        v1 = fn_005272b0(0x18);
        if (v1) {
            v1->fn_0043f020();
            v1->f0 = (int)&g_00544af8;
            v1->f8 = this;
            v2 = this->f8;
            v1->fc = 0;
            v1->f4 = v2;
            v1->f14 = this->f1c;
            this->f10 = v1;
            return (char)(int)v2;
        }
        this->f10 = 0;
        v0 = (char)(int)v1;
    }
    return v0;
}
