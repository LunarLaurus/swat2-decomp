// 0x004b0d00 OPEN flags=/O2 size=106
// OPEN: DIFFERENT size differs: the object's function "?fn_004b0d00@S1@@QAEPAU1@H@Z" is 112 bytes, declared 106 (if the 6 extra bytes are the file's own static init and exit code, declare behind=6 on the header line); DISTANCE order=18 size=6 slots=0 regs_local=11 regs_eval=1 bytes=88
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int fn_004730f0(int, int, int, int, int); S1 *fn_004b0d00(int); };
extern int g_00541d94;
extern int g_00541d98;

S1 *S1::fn_004b0d00(int p1)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;

    ((int (*)(void))g_00541d94)();
    v0 = g_00541d98;
    this->fn_004730f0(((int (__stdcall *)(int, int, int))v0)(0x26, 0, ((int (__stdcall *)(int, int, int))v0)(0x13, 0, ((int (__stdcall *)(int, int, int))v0)(0x14, 0, ((int (__stdcall *)(int, int, int))v0)(0x12, 0, ((int (__stdcall *)(int, int))v0)(0x15, 0) & 0xff) & 0xff) & 0xff) & 0xff) & 0xff, v1, v2, v3, v4);
    return this;
}
