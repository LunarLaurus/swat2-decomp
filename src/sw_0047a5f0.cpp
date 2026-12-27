// 0x0047a5f0 OPEN flags=/O2 size=238
// OPEN: DIFFERENT size differs: the object's function "?fn_0047a5f0@@YAXXZ" is 208 bytes, declared 238; DISTANCE order=34 size=30 slots=0 regs_local=3 regs_eval=2 bytes=134
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0[86]; int f158; };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; };
struct S3 { int unk0[56]; S6 *fe0; };
struct S4 { int f0; int f4; int f8; };
struct S5 { int fn_00507390(int); };
struct S6 { int fn_00448de0(int, int); };
extern int g_00541be4;
extern int g_00541be8;
extern int g_00541cfc;
extern int g_00541d10;
extern int g_00541d14;
extern int g_00541d98;
extern int g_0057f700;
extern int g_0057f70c;
extern int g_0057f718;
extern S3 *g_005d23dc;
extern int g_005d24a0;
extern S5 *g_005d2fa0;

void fn_0047a5f0(void)
{
    int v0;
    int v2;
    int v3;
    S2 *v4;
    int v5;
    int v6;
    int v7;
    S3 *v10;
    S4 loc12;

    g_005d2fa0->fn_00507390(1);
    if (((char (__stdcall *)(int, int))g_00541d98)(1, 0)) {
        ((S1 * (*)(void))g_00541cfc)();
        v0 = ((int (*)(void))g_00541d10)();
        if (v0 <= 0) {
            goto L0047a6d4;
        }
        v2 = g_00541d14;
        v3 = 0;
        do {
            v4 = ((S2 * (__stdcall *)(int))v2)(v3);
            if (v4->vf5() == 4) {
                if (v4->f24 == 2) {
                    v5 = g_00541be8;
                    v6 = g_00541be4;
                    loc12.f0 = (int)&g_0057f718;
                    loc12.f4 = (int)&g_0057f70c;
                    loc12.f8 = (int)&g_0057f700;
                    for (v7 = 0; v7 < 0xc; v7 = v7 + 4) {
                        ((int (__stdcall *)(int, int, int))v6)(*(int *)((int)&loc12 + v7), 0, 0);
                        *(int *)((int)&g_005d24a0 + v7) = ((int (*)(void))v5)();
                    }
                    return;
                }
            }
            v3 = v3 + 1;
        } while (v3 < v0);
        return;
    }
    v10 = g_005d23dc;
    if (v10) {
        v10->fe0->fn_00448de0(0xad, 0);
    }
L0047a6d4:
    ;
}
