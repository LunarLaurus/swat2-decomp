// 0x00408130 OPEN flags=/O2 size=85
// OPEN: DIFFERENT size differs: the object's function "?fn_00408130@S1@@QAEXXZ" is 80 bytes, declared 85; DISTANCE order=1 size=5 slots=0 regs_local=0 regs_eval=0 bytes=56
typedef struct S1 S1;
typedef struct S2 S2;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[24]; int f60; int f64; unsigned short f68; void fn_00408130(void); };
struct S2 { int fn_0045a8d0(int, S1 *, int); };
extern int g_005d2090;
extern S2 *g_005d23e8;
int __stdcall fn_0052764a(S1 *, int);
extern "C" __declspec(dllimport) int __stdcall PostMessageA(int, int, int, S1 *);

void S1::fn_00408130(void)
{
    if (!fn_0052764a(this, 0)) {
        return;
    }
    if (this->f64) {
        PostMessageA(this->f64, 0x600, this->f68, this);
        this->f64 = 0;
    }
    if (this->f60) {
        g_005d23e8->fn_0045a8d0(this->f60, this, 1);
        this->f60 = 0;
    }
}
