// 0x00522020 OPEN flags=/O2 size=164
// OPEN: DIFFERENT size differs: the object's function "?fn_00522020@S2@@QAEPAU1@XZ" is 112 bytes, declared 164; DISTANCE order=28 size=52 slots=2 regs_local=8 regs_eval=2 bytes=71
// OPEN: tried: Reddington draft or search.
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; int f8; };
struct S2 { int f0; int fn_00521840(int); S2 *fn_00522020(void); };
extern int g_00541a5c;
extern int g_00541a94;
extern int g_005525e8;
extern int g_005d09e8;
extern int g_005d0a50;
extern int g_005d0a54;
extern int g_005d0a58;
int fn_005272b0(int);
int fn_005273d0(int);

S2 *S2::fn_00522020(void)
{
    int v0;

    this->fn_00521840(0);
    this->f0 = (int)&g_005525e8;
    v0 = fn_005272b0(0x53);
    memcpy((void *)v0, (void *)(int)&g_005d09e8, 0x47);
    ((S1 *)(v0 + 0x47))->f0 = g_005d0a50;
    ((S1 *)(v0 + 0x47))->f4 = g_005d0a54;
    ((S1 *)(v0 + 0x47))->f8 = g_005d0a58;
    ((int (__stdcall *)(int, int))g_00541a5c)(v0, 0x53);
    fn_005273d0(v0);
    ((int (__stdcall *)(int, int))g_00541a94)(0, 8);
    return this;
}
