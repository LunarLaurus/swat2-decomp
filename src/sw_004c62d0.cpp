// 0x004c62d0 OPEN flags=/O2 size=177
// OPEN: DIFFERENT size differs: the object's function "?fn_004c62d0@@YAHXZ" is 176 bytes, declared 177; DISTANCE order=25 size=1 slots=0 regs_local=11 regs_eval=0 bytes=139
// OPEN: tried: first Reddington draft.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; S2 *f4; };
struct S2 { S2 *f0; int unk4; int f8; };
struct S3 { int unk0[87]; S4 *f15c; };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual int vf23(int); };
extern int g_00541d30;
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541da0;
extern S3 *g_005d2fa0;
int fn_00401fb0(int, int);
int fn_004fcaa0(int);

int fn_004c62d0(void)
{
    S1 *v0;
    S2 *v1;
    int v2;
    int v3;
    S2 *v5;
    int v6;
    int v7;
    int v8;

    ((int (*)(void))g_00541d30)();
    v0 = ((S1 * (*)(void))g_00541da0)();
    v1 = v0->f4;
    if (!v1) {
        return 0;
    }
    v2 = g_00541d94;
    v3 = g_00541d98;
    do {
        v5 = v1->f0;
        v6 = v1->f8;
        if (((int (*)(void))v2)()) {
            if (((char (__stdcall *)(int, int))v3)(0, 0) != 1) {
                goto L004c6326;
            }
            if (fn_00401fb0(v7, v6) != 0) {
                g_005d2fa0->f15c->vf23(0);
                return 1;
            }
        }
L004c6326:
        v8 = fn_004fcaa0(v7);
        if (v8 != 0) {
            g_005d2fa0->f15c->vf23(1);
            return 1;
        }
        v1 = v5;
    } while (v1 != 0);
    return v8;
}
