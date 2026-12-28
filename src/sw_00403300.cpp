// 0x00403300 MATCH flags=/O2 size=88
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; unsigned int f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int unk4; int f8; int fn_00527614(int, S4 *); };
struct S3 { int fn_00527638(S4 *); };
struct S4 { int f0; S1 *f4; int f8; };
extern int g_00541ee8;
int fn_004033f0(S2 *, int);
S4 *fn_005272b0(char);

void fn_00403300(S1 *p1, int p2, S2 *p3, S3 *p4)
{
    S4 *v0;
    S4 *v1;

    if (fn_004033f0(p3, p1->f4) == 0) {
        if (v0 = fn_005272b0(0xc)) {
            v0->f4 = p1;
            v0->f0 = (int)&g_00541ee8;
            v0->f8 = p2;
            v1 = v0;
            goto L0040333f;
        }
        v1 = 0;
L0040333f:
        p3->fn_00527614(p3->f8, v1);
        p4->fn_00527638(v1);
    }
}
