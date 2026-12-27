// 0x0043fe00 OPEN flags=/O2 size=45
// OPEN: DIFFERENT size differs: the object's function "?fn_0043fe00@S1@@QAEXXZ" is 32 bytes, declared 45; DISTANCE order=14 size=13 slots=0 regs_local=3 regs_eval=1 bytes=28
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
class CPath;
class __declspec(dllimport) CPath { public: int NumPoints(void); };
struct S1 { int unk0[87]; int f15c; int unk160[28]; int f1d0; void fn_0043fe00(void); };

void S1::fn_0043fe00(void)
{
    this->f15c += 1;
    ((class CPath *)(this->f1d0 + 0x1c))->NumPoints();
}
