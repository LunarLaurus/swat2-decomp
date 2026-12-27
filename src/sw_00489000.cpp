// 0x00489000 OPEN flags=/O2 size=41
// OPEN: DIFFERENT size differs: the object's function "?fn_00489000@S1@@QAEPAU1@PAUS2@@@Z" is 48 bytes, declared 41 (if the 7 extra bytes are the file's own static init and exit code, declare behind=7 on the header line); DISTANCE order=13 size=7 slots=0 regs_local=0 regs_eval=0 bytes=23
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; int f8; S1 *fn_00489000(S2 *); };
struct S2 { int f0; };
int __stdcall fn_005279b0(int);

S1 *S1::fn_00489000(S2 *p1)
{
    int v0;

    this->f0 = p1->f0;
    this->f4 = *(int *)((char *)(v0 = (int)p1 + 0xc) - 8);
    this->f8 = *(int *)((char *)v0 - 4);
    fn_005279b0(v0);
    return this;
}
