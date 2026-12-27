// 0x00521840 OPEN flags=/O2 size=240
// OPEN: DIFFERENT size differs: the object's function "?fn_00521840@S1@@QAEPAU1@H@Z" is 192 bytes, declared 240; DISTANCE order=49 size=48 slots=0 regs_local=7 regs_eval=2 bytes=159
// OPEN: tried: Reddington draft or search.
#include <string.h>
struct C1 { char b[1]; };
struct C2 { char b[2]; };
typedef struct S1 S1;
struct S1 { int f0; int unk4[14]; int f3c; int f40; int f44; int unk48; int unk4c; int unk50; int unk54; int unk58; int f5c; S1 *fn_00521840(int); };
extern int g_00541a58;
extern int g_00541a5c;
extern int g_00541a94;
extern int g_005525a0;
extern int g_005d09e8;
int fn_005272b0(int);
int fn_005273d0(int);
int fn_005275fc(void);

S1 *S1::fn_00521840(int p1)
{
    int v0;
    int v1;
    int v2;
    int v3;

L00521840:
    ((int (*)(void))g_00541a58)();
    fn_005275fc();
    this->f0 = (int)&g_005525a0;
    this->f3c = -1;
    this->f40 = 0;
    this->f44 = 0;
    this->f5c = 0;
    v0 = fn_005272b0(0x47);
    memcpy((void *)v0, (void *)(int)&g_005d09e8, 0x44);
    *(struct C2 *)v2 = *(struct C2 *)v1;
    // STAND-IN: unknown type, value read or written at +0x2, the structure is unknown
    *(struct C1 *)(v2 + 2) = *(struct C1 *)(v1 + 2);
    ((int (__stdcall *)(int, int))g_00541a5c)(v0, 0x47);
    fn_005273d0(v0);
    v3 = g_00541a94;
    ((int (__stdcall *)(int, int))v3)(0, p1);
    ((int (__stdcall *)(int, int))v3)(0x1e, 0);
    ((int (__stdcall *)(int, int))v3)(0x20, 0);
    ((int (__stdcall *)(int, int))v3)(0x21, 0);
    ((int (__stdcall *)(int, int))v3)(0x22, 0);
    ((int (__stdcall *)(int, int))v3)(0x23, 0);
    ((int (__stdcall *)(int, int))v3)(0x24, 0);
    ((int (__stdcall *)(int, int))v3)(0x25, 0);
    ((int (__stdcall *)(int, int))v3)(0x45, 0);
    ((int (__stdcall *)(int, int))v3)(0x40, 0);
    return this;
}
