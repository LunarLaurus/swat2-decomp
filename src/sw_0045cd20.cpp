// 0x0045cd20 OPEN flags=/O2 size=63
// OPEN: DIFFERENT size differs: the object's function "?fn_0045cd20@S1@@QAEPAU1@XZ" is 64 bytes, declared 63 (if the 1 extra bytes are the file's own static init and exit code, declare behind=1 on the header line); DISTANCE order=7 size=1 slots=0 regs_local=0 regs_eval=0 bytes=12
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int unk0[172]; int f2b0; int f2b4; S1 *fn_0045cd20(void); };
int fn_005273d0(int);
int __stdcall fn_00527ba2(int, int);

S1 *S1::fn_0045cd20(void)
{
    int v0;
    int v1;

    if (v0 = this->f2b4) {
        v1 = 0;
        while (v0 > v1) {
            fn_005273d0(((int *)this->f2b0)[v1]), v1 = v1 + 1;
        }
        fn_00527ba2(0, -1);
    }
    return this;
}
