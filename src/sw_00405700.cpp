// 0x00405700 OPEN flags=/O2 /GX size=172
// OPEN: DIFFERENT size differs: the object's function "?fn_00405700@@YAPAUS1@@PAUS2@@HH@Z" is 192 bytes, declared 172 (if the 20 extra bytes are the file's own static init and exit code, declare behind=20 on the header line); DISTANCE order=28 size=20 slots=0 regs_local=1 regs_eval=10 bytes=146
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); int unk4; int unk8; int unkc; int f10; int f14; int unk18[66]; int f120; };
struct S2 { int unk0[101]; S3 *f194; };
struct S3 { int unk0; int f4; int f8; };
extern int g_00541d1c;

S1 *fn_00405700(S2 *p1, int p2, int p3)
{
    S3 *v0;
    int v1;
    int v3;
    S1 *v4;
    int v5;
    S1 *v6;
    int v7;
    int v8;
    int v9;

    v0 = p1->f194;
    v1 = 0;
    if (v0->f8 <= 0) {
        v4 = 0;
    } else {
        v3 = 0;
        v4 = 0;
        do {
            v5 = v0->f4;
            v6 = (S1 *)((int *)v5)[v3];
            if (v6->vf5() != 6) {
            } else if (!v6->f120) {
            } else {
                if (v4) {
                    v7 = v4->f10;
                    v8 = v4->f14;
                    v9 = ((int (*)(int, int, int, int))g_00541d1c)(p2, p3, v6->f10, v6->f14);
                    if (v9 >= ((int (*)(int, int, int, int))g_00541d1c)(p2, p3, v7, v8)) {
                        goto L0040578a;
                    }
                }
                v4 = v6;
            }
L0040578a:
            v1 = v1 + 1;
            v0 = p1->f194;
            v3 = v1;
        } while (v3 < v0->f8);
    }
    return v4;
}
