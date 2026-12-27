// 0x00521f60 OPEN flags=/O2 /Zp1 size=186
// OPEN: DIFFERENT size differs: the object's function "?fn_00521f60@S2@@QAEPAU1@XZ" is 128 bytes, declared 186; DISTANCE order=26 size=58 slots=3 regs_local=8 regs_eval=1 bytes=89
// OPEN: tried: Reddington draft or search.
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[17]; short unk44; char unk46; int f47; int f4b; };
struct S2 { int f0; int fn_00521840(int); S2 *fn_00521f60(void); };
extern int g_00541a5c;
extern int g_00541a94;
extern int g_005525d0;
extern int g_005d09e8;
extern int g_005d0a48;
extern int g_005d0a4c;
S1 *fn_005272b0(int);
int fn_005273d0(S1 *);

S2 *S2::fn_00521f60(void)
{
    S1 *v0;
    int v1;

L00521f60:
    this->fn_00521840(0);
    this->f0 = (int)&g_005525d0;
    v0 = fn_005272b0(0x4f);
    memcpy((void *)v0, (void *)(int)&g_005d09e8, 0x47);
    v0->f47 = g_005d0a48;
    v0->f4b = g_005d0a4c;
    ((int (__stdcall *)(S1 *, int))g_00541a5c)(v0, 0x4f);
    fn_005273d0(v0);
    v1 = g_00541a94;
    ((int (__stdcall *)(int, int))v1)(0, 1);
    ((int (__stdcall *)(int, int))v1)(0x4b, 0);
    ((int (__stdcall *)(int, int))v1)(0x4c, 0);
    ((int (__stdcall *)(int, int))v1)(0x4d, 0);
    ((int (__stdcall *)(int, int))v1)(0x4e, 0);
    return this;
}
