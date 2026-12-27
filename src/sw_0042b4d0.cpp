// 0x0042b4d0 OPEN flags=/O2 size=75
// OPEN: DIFFERENT size differs: the object's function "?fn_0042b4d0@S1@@QAEXH@Z" is 64 bytes, declared 75; DISTANCE order=3 size=11 slots=0 regs_local=1 regs_eval=0 bytes=42
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; void fn_0042b4d0(int); };
struct S2 { int fn_00512a40(int, int, int, int, int, int); };
extern int g_00541d24;
extern int g_00541d94;
extern int g_005d2fa0;
extern S2 *g_005d2fe0;
int __stdcall fn_005092d0(int, int);

void S1::fn_0042b4d0(int p1)
{
    int v0;
    int v1;

    v0 = ((int (*)(void))g_00541d94)();
    if (v1 = fn_005092d0(4, ((int (__stdcall *)(int, int))g_00541d24)(0x1c, 0) & 0xffff)) {
        g_005d2fe0->fn_00512a40(v0, v1, 1, p1, 0, 0);
    }
}
