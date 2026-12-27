// 0x0049d620 OPEN flags=/O2 size=78
// OPEN: DIFFERENT size differs: the object's function "?fn_0049d620@S2@@QAEXXZ" is 80 bytes, declared 78 (if the 2 extra bytes are the file's own static init and exit code, declare behind=2 on the header line); DISTANCE order=9 size=2 slots=0 regs_local=0 regs_eval=0 bytes=18
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_0051bbd0(void); };
struct S2 { int unk0[203]; int f32c; int f330; void fn_0049d620(void); };
int fn_005273d0(int);
int __stdcall fn_00527ba2(int, int);

void S2::fn_0049d620(void)
{
    int v0;
    int v1;
    int v3;

    if (!(v0 = this->f330)) {
        return;
    }
    for (v1 = 0; v1 < v0; v1 += 1) {
        if (v3 = ((int *)this->f32c)[v1]) {
            fn_005273d0(v3);
        }
    }
    fn_00527ba2(0, -1);
    ((S1 *)((int)this + 0x13e4))->fn_0051bbd0();
}
