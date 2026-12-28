// 0x004018d0 OPEN flags=/O2 /GX size=159
// OPEN: DIFFERENT size differs: the object's function "?fn_004018d0@@YAPAUS1@@HPAUS2@@HH@Z" is 176 bytes, declared 159 (if the 17 extra bytes are the file's own static init and exit code, declare behind=17 on the header line); DISTANCE order=27 size=17 slots=0 regs_local=1 regs_eval=16 bytes=119
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); int unk4; int unk8; int unkc; int f10; int f14; };
struct S2 { int unk0[101]; S3 *f194; };
struct S3 { int unk0; int f4; int f8; };
extern int g_00541d1c;

S1 *fn_004018d0(int p1, S2 *p2, int p3, int p4)
{
    int v1;
    S1 *v4;
    int v5;
    S1 *v6;
    int v7;
    int v8;
    int v9;
    int v11;
    S3 *v12;

    v12 = p2->f194;
    v1 = 0;
    if (v12->f8 <= 0) {
        v4 = 0;
    } else {
        v11 = 0;
        v4 = 0;
        do {
            v5 = v12->f4;
            v6 = (S1 *)((int *)v5)[v11];
            if (v6->vf5() != p1) {
            } else {
                if (v4) {
                    v7 = v6->f10;
                    v8 = v6->f14;
                    v9 = ((int (*)(int, int, int, int))g_00541d1c)(p3, p4, v4->f10, v4->f14);
                    if (((int (*)(int, int, int, int))g_00541d1c)(p3, p4, v7, v8) >= v9) {
                        goto L0040194d;
                    }
                }
                v4 = v6;
            }
L0040194d:
            v11 = v1 + 1;
            v12 = p2->f194;
            v1 = v11;
        } while (v11 < v12->f8);
    }
    return v4;
}
