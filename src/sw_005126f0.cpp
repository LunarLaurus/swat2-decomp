// 0x005126f0 OPEN flags=/O2 size=177
// OPEN: DIFFERENT size differs: the object's function "?fn_005126f0@@YGXHHH@Z" is 160 bytes, declared 177; DISTANCE order=40 size=17 slots=0 regs_local=6 regs_eval=7 bytes=130
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[11]; int f2c; };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); int unk4; int unk8; int unkc; int f10; int f14; };
extern int g_00541cc4;
extern int g_00541d10;
extern int g_00541d14;
extern int g_00541d1c;

void __stdcall fn_005126f0(int p1, int p2, int p3)
{
    S1 *v0;
    int v2;
    int v3;
    int v5;
    int v6;
    S2 *v8;
    S2 *v9;
    int v10;
    int v11;
    int v12;
    S2 *v15;

    v0 = ((S1 * (*)(void))g_00541cc4)();
    v2 = v0->f2c;
    v3 = ((int (*)(void))g_00541d10)();
    v5 = 0;
    if (v3 <= 0) {
        v15 = 0;
    } else {
        v6 = 0;
        v8 = 0;
        goto L00512722;
        do {
L00512722:
            v9 = ((S2 * (__stdcall *)(int))g_00541d14)(v6);
            if (v9->vf5() != p1) {
            } else {
                if (v8) {
                    v10 = v9->f10;
                    v11 = v9->f14;
                    v12 = ((int (*)(int, int, int, int))g_00541d1c)(p2, p3, v8->f10, v8->f14);
                    if (((int (*)(int, int, int, int))g_00541d1c)(p2, p3, v10, v11) >= v12) {
                        goto L00512784;
                    }
                }
                v8 = v9;
            }
L00512784:
            v6 = v5 + 1;
            v5 = v6;
        } while (v6 < v3);
    }
}
