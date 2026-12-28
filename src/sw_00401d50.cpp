// 0x00401d50 OPEN flags=/O2 size=136
// OPEN: DIFFERENT size differs: the object's function "?fn_00401d50@@YAHPAUS2@@H@Z" is 144 bytes, declared 136 (if the 8 extra bytes are the file's own static init and exit code, declare behind=8 on the header line); DISTANCE order=40 size=8 slots=0 regs_local=2 regs_eval=2 bytes=101
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int f0; int f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[101]; S3 *f194; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0; int f4; int f8; };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); virtual int vf6(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { unsigned int f0; int unk4; };
extern int g_00541d18;

int fn_00401d50(S2 *p1, int p2)
{
    S4 *v4;
    int v1;
    int v2;
    unsigned int v3;
    int v6;
    S1 *v5;
    S5 loc8;

    if (p1->f194->f8 > 0) {
        v2 = 0;
        do {
            v4 = (S4 *)((int *)v3)[0];
            v6 = g_00541d18;
            v3 = p1->f194->f4;
            if ((v4->vf5() == 0x1a) && (v4->vf6((v5 = ((S1 * (__stdcall *)(int))g_00541d18)((int)&loc8))->f0, v5->f4) != (v1 = 0))) {
                return 1;
            }
            v2 += 1;
        } while (v2 < p1->f194->f8);
        return v6;
    }
    return 0;
}
