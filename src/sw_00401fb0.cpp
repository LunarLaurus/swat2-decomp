// 0x00401fb0 OPEN flags=/O2 size=212
// OPEN: DIFFERENT size differs: the object's function "?fn_00401fb0@@YAHPAUS2@@H@Z" is 176 bytes, declared 212; DISTANCE order=57 size=36 slots=0 regs_local=7 regs_eval=2 bytes=158
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int f0; int f4; };
struct S2 { int unk0[101]; S3 *f194; };
struct S3 { int unk0; int f4; int f8; };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); virtual int vf6(int, int); };
struct S5 { int f0; int unk4; };
extern int g_00541d18;
extern int g_00541d94;
extern int g_00541d98;

int fn_00401fb0(S2 *p1, int p2)
{
    int v0;
    int v1;
    S3 *v2;
    int v3;
    int v4;
    S4 *v5;
    S1 *v6;
    S5 loc8;

    v0 = 0;
    if (p1->f194->f8 <= 0) {
        return 0;
    }
    v1 = g_00541d98;
    v2 = p1->f194;
    v3 = 0;
    for (;;) {
        v4 = v2->f4;
        v5 = (S4 *)((int *)v4)[v3];
        if (v5->vf5() != 0x10) {
            goto L0040204b;
        }
        v6 = ((S1 * (__stdcall *)(int))g_00541d18)((int)&loc8);
        if (v5->vf6(v6->f0, v6->f4)) {
            if (!((int (*)(void))g_00541d94)()) {
                goto L00402047;
            }
            if (((char (__stdcall *)(int, int))v1)(0x16, 0) == 0) {
                if (((char (__stdcall *)(int, int))v1)(0x18, 0) != 0) {
                    goto L00402047;
                }
                if (!((char (__stdcall *)(int, int))v1)(0x40, 0)) {
                    return 1;
                }
            }
        }
L00402047:
        v3 = v0;
L0040204b:
        v0 = v3 + 1;
        if ((v3 + 1) >= p1->f194->f8) {
            break;
        }
        v2 = p1->f194;
        v3 = v3 + 1;
    }
    return 0;
}
