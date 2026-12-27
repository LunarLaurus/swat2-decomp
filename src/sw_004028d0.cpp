// 0x004028d0 OPEN flags=/O2 size=263
// OPEN: DIFFERENT size differs: the object's function "?fn_004028d0@@YAHH@Z" is 144 bytes, declared 263; DISTANCE order=66 size=119 slots=0 regs_local=0 regs_eval=1 bytes=119
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0[101]; S2 *f194; };
struct S2 { int unk0; int f4; int f8; };
struct S3 { int f0; int f4; };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); int unk4; int unk8; int unkc; int f10; int f14; };
struct S5 { int f0; int f4; int f8; int unkc; int unk10; int f14; int unk18; int f1c; };
extern int g_00541d1c;
extern int g_00541ea0;
int fn_005275f0(void);
int __stdcall fn_005275f6(int, int);
int fn_005275fc(void);
int __stdcall fn_00527614(int, S4 *);
extern "C" __declspec(dllimport) int rand(void);

int fn_004028d0(int p1)
{
    S1 *v0;
    int v1;
    S2 *v2;
    S3 *v3;
    int v5;
    int v6;
    S4 *v7;
    int v10;
    S5 loc32;

    fn_005275fc();
    loc32.f0 = (int)&g_00541ea0;
    loc32.f1c = 0;
    fn_005275f6(0xa, 5);
    loc32.f8 = 0;
    v1 = 0;
    v2 = v0->f194;
    if (v2->f8 <= 0) {
        v10 = 0;
        goto L00402988;
    }
    v5 = 0;
    do {
        v6 = v2->f4;
        v7 = (S4 *)((int *)v6)[v5];
        if (v7->vf5() != p1) {
            goto L00402974;
        }
        if (!v3) {
            goto L00402965;
        }
        if (((int (*)(int, int, int, int))g_00541d1c)(v3->f0, v3->f4, v7->f10, v7->f14) > 0xa0) {
            goto L00402974;
        }
L00402965:
        fn_00527614(loc32.f8, v7);
L00402974:
        v5 += 1;
        v2 = v0->f194;
    } while (v5 < v2->f8);
    v10 = loc32.f8;
L00402988:
    if (!v10) {
        goto L004029a2;
    }
    v1 = ((int *)loc32.f4)[rand() % v10];
L004029a2:
    fn_005275f6(0, -1);
    fn_005275f0();
    return v1;
}
