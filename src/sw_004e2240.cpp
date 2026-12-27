// 0x004e2240 OPEN flags=/O2 size=63
// OPEN: DIFFERENT size differs: the object's function "?fn_004e2240@S1@@QAEXXZ" is 64 bytes, declared 63 (if the 1 extra bytes are the file's own static init and exit code, declare behind=1 on the header line); DISTANCE order=8 size=1 slots=0 regs_local=0 regs_eval=0 bytes=11
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int unk0[555]; int f8ac; int f8b0; void fn_004e2240(void); };
int fn_005273d0(int);
int __stdcall fn_00527ba2(int, int);

void S1::fn_004e2240(void)
{
    int v0;
    int v1;
    int v3;

    for (v0 = this->f8b0, v1 = 0; v0 > v1; v1 += 1) {
        if (v3 = ((int *)this->f8ac)[v1]) {
            fn_005273d0(v3);
        }
    }
    fn_00527ba2(0, -1);
}
