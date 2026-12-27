// 0x005126f0 OPEN flags=/O2 size=177
// OPEN: DIFFERENT size differs: the object's function "?fn_005126f0@@YGXHHH@Z" is 176 bytes, declared 177; DISTANCE order=48 size=1 slots=0 regs_local=4 regs_eval=10 bytes=150
// OPEN: tried: Reddington search over spellings.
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
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    S2 *v8;
    S2 *v9;
    int v10;
    int v11;
    int v12;
    S2 *v13;
    S2 *v14;

L005126f0:
    v0 = ((S1 * (*)(void))g_00541cc4)();
    v1 = v0->f2c;
    v2 = v1;
    v3 = ((int (*)(void))g_00541d10)();
    v4 = v3;
    v5 = 0;
    if (v3 <= 0) {
        v14 = 0;
        goto L00512797;
    }
L0051271a:
    v6 = 0;
    v7 = v1;
    v8 = 0;
    goto L00512722;
L0051271e:
    v6 = v5 + 1;
    v7 = v2;
    v8 = v13;
L00512722:
    v9 = ((S2 * (__stdcall *)(int))g_00541d14)(v6);
    if (v9->vf5() != p1) {
        v13 = v8;
        goto L00512784;
    }
L0051273a:
    if (!v8) {
        goto L00512782;
    }
L0051273e:
    v10 = v9->f10;
    v11 = v9->f14;
    v12 = ((int (*)(int, int, int, int))g_00541d1c)(p2, p3, v8->f10, v8->f14);
    if (((int (*)(int, int, int, int))g_00541d1c)(p2, p3, v10, v11) >= v12) {
        v13 = v8;
        goto L00512784;
    }
L00512782:
    v13 = v9;
L00512784:
    v5 += 1;
    if ((v5 + 1) < v4) {
        goto L0051271e;
    }
L00512795:
    v14 = v13;
L00512797:
    return;
}
