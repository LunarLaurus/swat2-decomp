// 0x004d1dd0 OPEN flags=/O2 size=168
// OPEN: DIFFERENT size differs: the object's function "?fn_004d1dd0@@YAXH@Z" is 128 bytes, declared 168; DISTANCE order=34 size=40 slots=0 regs_local=3 regs_eval=2 bytes=83
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *fn_004d1cf0(void); };
struct S2 { virtual void vf0(void); virtual int vf1(int, S1 *, int, int, int); int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int fn_004d1ef0(int); };
extern int g_005d2aa8;
extern S2 *g_005d2aac;
S1 *fn_005272b0(int);
extern "C" __declspec(dllimport) int UpdateWindow(int, S1 *, int, int);
void fn_0053a7da(void);

void fn_004d1dd0(int p1)
{
    S1 *v0;
    S2 *v1;
    S2 *v2;
    int v3;
    int v4;

    if (!g_005d2aa8) {
        v3 = 0;
        v4 = (int)fn_0053a7da;
    } else if (g_005d2aac != 0) {
        v3 = 0;
        v4 = (int)fn_0053a7da;
    } else {
        v0 = fn_005272b0(0x48);
        if (v0) {
            v1 = v0->fn_004d1cf0();
        } else {
            v1 = 0;
        }
        g_005d2aac = v1;
        if (v1->fn_004d1ef0(p1) == 0) {
            v2 = g_005d2aac;
            if (!v2) {
                v3 = 0;
                v4 = (int)fn_0053a7da;
                goto L004d1e69;
            }
            v2->vf1(1, v0, 0, (int)fn_0053a7da, -1);
            return;
        }
        UpdateWindow(g_005d2aac->f20, v0, 0, (int)fn_0053a7da);
        v3 = 0;
        v4 = (int)fn_0053a7da;
    }
L004d1e69:
    ;
}
