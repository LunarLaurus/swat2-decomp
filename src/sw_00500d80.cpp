// 0x00500d80 OPEN flags=/O2 size=44
// OPEN: DIFFERENT size differs: the object's function "?fn_00500d80@S1@@QAEPAU1@H@Z" is 48 bytes, declared 44 (if the 4 extra bytes are the file's own static init and exit code, declare behind=4 on the header line); DISTANCE order=11 size=4 slots=0 regs_local=5 regs_eval=0 bytes=32
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S1 *fn_00500d80(int); };
struct S2 { int fn_00500ad0(int); };
S2 *__stdcall fn_00500db0(int);

S1 *S1::fn_00500d80(int p1)
{
    S2 *v0 = fn_00500db0(p1);

    if (fn_00500db0(p1)) {
        do {
            v0->fn_00500ad0(0);
        } while (v0 != 0);
    }
    return this;
}
