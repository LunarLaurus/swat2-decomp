// 0x00514c30 OPEN flags=/O2 size=123
// OPEN: DIFFERENT size differs: the object's function "?fn_00514c30@@YGXHHPAUS3@@@Z" is 96 bytes, declared 123; DISTANCE order=40 size=27 slots=0 regs_local=7 regs_eval=4 bytes=80
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[11]; int f2c; };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual int vf6(int, int); };
struct S3 { int unk0; int unk4; int f8; };
extern int g_00541cc4;
extern int g_00541d10;
extern int g_00541d14;
int __stdcall fn_00527614(int, S2 *);

void __stdcall fn_00514c30(int p1, int p2, S3 *p3)
{
    int v0;
    int v1;
    int v3;
    S2 *v4;

    v0 = 0;
    ((S1 * (*)(void))g_00541cc4)();
    v1 = ((int (*)(void))g_00541d10)();
    if (v1 > 0) {
        v3 = 0;
        do {
            v4 = ((S2 * (__stdcall *)(int))g_00541d14)(v3);
            if (v4->vf6(p1, p2)) {
                fn_00527614(p3->f8, v4);
                v0 = 1;
            }
            v3 += 1;
        } while (v3 < v1);
    }
}
