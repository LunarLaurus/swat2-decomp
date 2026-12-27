// 0x00521e90 OPEN flags=/O2 size=208
// OPEN: DIFFERENT size differs: the object's function "?fn_00521e90@S1@@QAEPAU1@XZ" is 144 bytes, declared 208; DISTANCE order=31 size=64 slots=2 regs_local=8 regs_eval=1 bytes=107
// OPEN: tried: Reddington draft or search.
#include <string.h>
typedef struct S1 S1;
struct S1 { int f0; int fn_00521840(int); S1 *fn_00521e90(void); };
extern int g_00541a5c;
extern int g_00541a94;
extern int g_005525b8;
extern int g_005d09e8;
extern int g_005d0a30;
int fn_005272b0(int);
int fn_005273d0(int);

S1 *S1::fn_00521e90(void)
{
    int v0;
    int v1;

L00521e90:
    this->fn_00521840(0);
    this->f0 = (int)&g_005525b8;
    v0 = fn_005272b0(0x5b);
    memcpy((void *)v0, (void *)(int)&g_005d09e8, 0x47);
    memcpy((void *)(v0 + 0x47), (void *)(int)&g_005d0a30, 0x14);
    ((int (__stdcall *)(int, int))g_00541a5c)(v0, 0x5b);
    fn_005273d0(v0);
    v1 = g_00541a94;
    ((int (__stdcall *)(int, int))v1)(0, 0);
    ((int (__stdcall *)(int, int))v1)(0x54, 0);
    ((int (__stdcall *)(int, int))v1)(0x55, 0);
    ((int (__stdcall *)(int, int))v1)(0x56, 0);
    ((int (__stdcall *)(int, int))v1)(0x57, 0);
    ((int (__stdcall *)(int, int))v1)(0x58, 0);
    ((int (__stdcall *)(int, int))v1)(0x59, 0);
    ((int (__stdcall *)(int, int))v1)(0x5a, 0);
    return this;
}
