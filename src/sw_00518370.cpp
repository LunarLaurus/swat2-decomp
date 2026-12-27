// 0x00518370 OPEN flags=/O2 size=227
// OPEN: DIFFERENT size differs: the object's function "?fn_00518370@@YAXXZ" is 192 bytes, declared 227; DISTANCE order=24 size=35 slots=0 regs_local=2 regs_eval=3 bytes=118
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0[86]; int f158; };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; };
struct S3 { int f0; int f4; };
struct S4 { int unk0[56]; S6 *fe0; };
struct S5 { int fn_00507390(int); };
struct S6 { int fn_00448de0(int, int); };
extern int g_00541be4;
extern int g_00541be8;
extern int g_00541cfc;
extern int g_00541d10;
extern int g_00541d14;
extern int g_00541d98;
extern int g_005cdd68;
extern int g_005cdd74;
extern S4 *g_005d23dc;
extern S5 *g_005d2fa0;
extern int g_005d3130;

void fn_00518370(void)
{
    int v0;
    int v1;
    int v2;
    S2 *v3;
    int v4;
    int v5;
    int v6;
    S3 loc8;

    g_005d2fa0->fn_00507390(0);
    if (((char (__stdcall *)(int, int))g_00541d98)(1, 0)) {
        ((S1 * (*)(void))g_00541cfc)();
        v0 = ((int (*)(void))g_00541d10)();
        loc8.f0 = v0;
        if (v0 <= 0) {
            goto L00518449;
        }
        v1 = g_00541d14;
        v2 = 0;
        do {
            v3 = ((S2 * (__stdcall *)(int))v1)(v2);
            if (v3->vf5() == 4) {
                if (v3->f24 == 1) {
                    v4 = g_00541be8;
                    v5 = g_00541be4;
                    loc8.f0 = (int)&g_005cdd74;
                    loc8.f4 = (int)&g_005cdd68;
                    for (v6 = 0; v6 < 8; v6 = v6 + 4) {
                        ((int (__stdcall *)(int, int, int))v5)(*(int *)((int)&loc8 + v6), 0, 0);
                        *(int *)((int)&g_005d3130 + v6) = ((int (*)(void))v4)();
                    }
                    return;
                }
            }
            v2 = v2 + 1;
        } while (v2 < loc8.f0);
        return;
    }
    g_005d23dc->fe0->fn_00448de0(0xae, 0);
L00518449:
    ;
}
