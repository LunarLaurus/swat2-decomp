// 0x0049d5d0 OPEN flags=/O2 size=67
// OPEN: DIFFERENT size differs: the object's function "?fn_0049d5d0@S1@@QAEXXZ" is 64 bytes, declared 67; DISTANCE order=9 size=3 slots=0 regs_local=0 regs_eval=0 bytes=42
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int unk0[198]; int f318; int f31c; void fn_0049d5d0(void); };
int fn_005273d0(int);
int __stdcall fn_00527ba2(int, int);

void S1::fn_0049d5d0(void)
{
    int v2;
    int v0;

    if (!(v0 = this->f31c) || (v0 <= 0)) {
        return;
    }
    v2 = 0;
    do {
        if (((int *)this->f318)[v2]) {
            fn_005273d0(((int *)this->f318)[v2]);
        }
    } while (++v2 < v0);
    fn_00527ba2(0, -1);
}
