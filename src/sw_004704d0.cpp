// 0x004704d0 OPEN flags=/O2 size=94
// OPEN: DIFFERENT size differs: the object's function "?fn_004704d0@S1@@QAEXH@Z" is 48 bytes, declared 94; DISTANCE order=12 size=46 slots=0 regs_local=1 regs_eval=0 bytes=31
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int f0; int f4; int f8; int fc; int fn_00470470(void); void fn_004704d0(int); int fn_00470590(int); };
extern int g_005491e0;
extern S1 *g_005d23f4;

void S1::fn_004704d0(int p1)
{
L004704d0:
    this->fn_00470470();
    this->f4 = 0;
    this->f8 = 0;
    this->fc = -1;
    this->f0 = (int)&g_005491e0;
    this->fn_00470590(0xa);
    g_005d23f4 = this;
    return;
}
