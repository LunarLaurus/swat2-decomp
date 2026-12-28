// 0x004d1dd0 OPEN flags=/O2 size=168
// OPEN: DIFFERENT size differs: the object's function "?fn_004d1dd0@@YAXD@Z" is 128 bytes, declared 168; DISTANCE order=29 size=40 slots=0 regs_local=2 regs_eval=0 bytes=84
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *fn_004d1cf0(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { virtual void vf0(void); virtual int vf1(int, S1 *, int, int, int); int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int fn_004d1ef0(int); };
extern int g_005d2aa8;
extern S2 *g_005d2aac;
S1 *fn_005272b0(int);
extern "C" __declspec(dllimport) int UpdateWindow(int, S1 *, int, int);
void fn_0053a7da(void);

void fn_004d1dd0(char p1)
{
    S2 *v4;
    S2 *v2;
    S1 *v0;
    S2 *v3;

    if (!g_005d2aa8) {
    } else if (g_005d2aac == 0) {
        g_005d2aac = v4 = fn_005272b0(0x48) ? v0->fn_004d1cf0() : 0;
        if (v4->fn_004d1ef0(p1) == 0) {
            if (v2 = g_005d2aac) {
                v2->vf1(1, v0, 0, (int)fn_0053a7da, -1);
                return;
            }
            return;
        }
        v3 = g_005d2aac;
        UpdateWindow(v3->f20, v0, 0, (int)fn_0053a7da);
    }
}
