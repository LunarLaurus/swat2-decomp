// 0x00401e70 OPEN flags=/O2 size=136
// OPEN: DIFFERENT size differs: the object's function "?fn_00401e70@@YAHPAUS2@@H@Z" is 112 bytes, declared 136; DISTANCE order=43 size=24 slots=0 regs_local=6 regs_eval=3 bytes=105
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
struct S5 { int f0; int unk4; };
extern int g_00541d18;

int fn_00401e70(S2 *p1, int p2)
{
    S3 *v0;
    int v2;
    int v3;
    S4 *v4;
    S1 *v5;
    S5 loc8;

    v0 = p1->f194;
    if (v0->f8 <= 0) {
        goto L00401eee;
    }
    v2 = 0;
    do {
        v3 = v0->f4;
        v4 = (S4 *)((int *)v3)[v2];
        if (v4->vf5() != 0xc) {
            goto L00401ec7;
        }
        v5 = ((S1 * (__stdcall *)(int))g_00541d18)((int)&loc8);
        if (v4->vf6(v5->f0, v5->f4) != 0) {
            goto L00401ee1;
        }
L00401ec7:
        v2 += 1;
        v0 = p1->f194;
    } while (v2 < v0->f8);
    return 0;
L00401ee1:
    return 1;
L00401eee:
    return 0;
}
