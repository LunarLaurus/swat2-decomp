// 0x00512650 OPEN flags=/O2 size=146
// OPEN: DIFFERENT size differs: the object's function "?fn_00512650@@YGXHH@Z" is 96 bytes, declared 146; DISTANCE order=47 size=50 slots=0 regs_local=2 regs_eval=0 bytes=75
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[11]; int f2c; };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual int vf6(int, int); };
extern int g_00541cc4;
extern int g_00541d10;
extern int g_00541d14;
extern int g_00541d48;
int __stdcall fn_0052760e(int);

void __stdcall fn_00512650(int p1, int p2)
{
    S1 *v0;
    int v2;
    int v4;
    int v6;
    S2 *v7;

    v0 = ((S1 * (*)(void))g_00541cc4)();
    v2 = v0->f2c;
    v4 = ((int (*)(void))g_00541d10)();
    if (v4 > 0) {
        v6 = 0;
        goto L00512684;
        do {
L00512684:
            v7 = ((S2 * (__stdcall *)(int))g_00541d14)(v6);
            if (fn_0052760e(g_00541d48)) {
                if (v7->vf6(p1, p2) != 0) {
                    return;
                }
            }
            v6 = v6 + 1;
        } while (v6 < v4);
    }
}
