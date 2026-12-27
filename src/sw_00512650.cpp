// 0x00512650 OPEN flags=/O2 size=146
// OPEN: DIFFERENT size differs: the object's function "?fn_00512650@@YGPAUS2@@HH@Z" is 112 bytes, declared 146; DISTANCE order=48 size=34 slots=0 regs_local=2 regs_eval=0 bytes=90
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[11]; int f2c; };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual int vf6(int, int); };
extern int g_00541cc4;
extern int g_00541d10;
extern int g_00541d14;
extern int g_00541d48;
int __stdcall fn_0052760e(int);

S2 *__stdcall fn_00512650(int p1, int p2)
{
    S1 *v0;
    int v3;
    int v5;
    int v6;
    S2 *v7;

    v0 = ((S1 * (*)(void))g_00541cc4)();
    v5 = v0->f2c;
    v3 = ((int (*)(void))g_00541d10)();
    if (v3 <= 0) {
        goto L005126d6;
    }
    v6 = 0;
    goto L00512684;
L00512680:
L00512684:
    v7 = ((S2 * (__stdcall *)(int))g_00541d14)(v6);
    if (!fn_0052760e(g_00541d48)) {
        goto L005126b5;
    }
    if (v7->vf6(p1, p2) != 0) {
        goto L005126ca;
    }
L005126b5:
    v6 += 1;
    if (v6 < v3) {
        goto L00512680;
    }
    return 0;
L005126ca:
    return v7;
L005126d6:
    return 0;
}
