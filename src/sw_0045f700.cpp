// 0x0045f700 OPEN flags=/O2 size=39
// OPEN: DIFFERENT size differs: the object's function "?fn_0045f700@S1@@QAEHHH@Z" is 32 bytes, declared 39; DISTANCE order=18 size=7 slots=0 regs_local=0 regs_eval=0 bytes=26
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
struct S1 { int unk0; int f4; int fn_0045f700(int, int); };
int fn_005277b8(int);

int S1::fn_0045f700(int p1, int p2)
{
    fn_005277b8(this->f4 + p2 * 4);
    return p1;
}
