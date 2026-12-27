// 0x00407c00 OPEN flags=/O2 size=52
// OPEN: DIFFERENT size differs: the object's function "?fn_00407c00@S1@@QAEXHFH@Z" is 48 bytes, declared 52; DISTANCE order=2 size=4 slots=0 regs_local=0 regs_eval=0 bytes=32
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int unk0[25]; int f64; short f68; int fn_00407b70(int); void fn_00407c00(int, short, int); };
extern int g_005d2090;
int __stdcall fn_0052764a(S1 *, int);

void S1::fn_00407c00(int p1, short p2, int p3)
{
    if (fn_0052764a(this, 0)) {
        this->fn_00407b70(p3);
        this->f64 = p1;
        this->f68 = p2;
    }
}
