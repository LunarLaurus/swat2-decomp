// 0x004359d0 OPEN flags=/O2 size=65
// OPEN: DIFFERENT size differs: the object's function "?fn_004359d0@@YAXH@Z" is 64 bytes, declared 65; DISTANCE order=6 size=1 slots=0 regs_local=1 regs_eval=0 bytes=38
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int fn_00512a40(int, int, int, int, int, int); };
extern int g_00541d24;
extern int g_005d2fa0;
extern S1 *g_005d2fe0;
int __stdcall fn_005092d0(int, int);

void fn_004359d0(int p1)
{
    int v3;
    int v0;
    int v1;
    short v2;

    v3 = 0xffff;
    v2 = v0 & v3;
    v0 = ((int (__stdcall *)(int, int))g_00541d24)(0x1c, 0);
    if (v2) {
        if (!(v1 = fn_005092d0(2, v0 & 0xffff))) {
            return;
        } else {
            g_005d2fe0->fn_00512a40(p1, v1, 1, 0, 0, 0);
        }
    }
}
