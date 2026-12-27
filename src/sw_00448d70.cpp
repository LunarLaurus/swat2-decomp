// 0x00448d70 OPEN flags=/O2 size=25
// OPEN: DIFFERENT size differs: the object's function "?fn_00448d70@S1@@QAEPAU1@XZ" is 32 bytes, declared 25 (if the 7 extra bytes are the file's own static init and exit code, declare behind=7 on the header line); DISTANCE order=8 size=7 slots=0 regs_local=3 regs_eval=0 bytes=20
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int unk0[28]; S1 *f70; S1 *fn_00448d70(void); };
int __stdcall fn_00527a3a(int);

S1 *S1::fn_00448d70(void)
{
    S1 *v1 = this;

    for (; v1 != 0; v1 = v1->f70) {
        fn_00527a3a(5);
    }
    return this;
}
