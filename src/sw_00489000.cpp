// 0x00489000 OPEN flags=/O2 size=41
// OPEN: DIFFERENT size differs: the object's function "?fn_00489000@S1@@QAEXPAUS2@@@Z" is 32 bytes, declared 41; DISTANCE order=7 size=9 slots=0 regs_local=3 regs_eval=2 bytes=24
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; int f8; void fn_00489000(S2 *); };
struct S2 { int f0; };
int __stdcall fn_005279b0(int);

void S1::fn_00489000(S2 *p1)
{
    this->f0 = p1->f0;
    this->f4 = *(int *)((char *)((int)p1 + 0xc) - 8);
    this->f8 = *(int *)((char *)((int)p1 + 0xc) - 4);
    fn_005279b0((int)p1 + 0xc);
}
