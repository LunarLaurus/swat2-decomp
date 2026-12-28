// 0x0045fe40 OPEN flags=/O2 size=296
// OPEN: DIFFERENT size differs: the object's function "?fn_0045fe40@S1@@QAEHHHH@Z" is 240 bytes, declared 296; DISTANCE order=61 size=56 slots=0 regs_local=1 regs_eval=6 bytes=175
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[177]; int f2c4; int unk2c8[15]; S2 *f304; int fn_0045fe40(int, int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int unk4; int f8; int fn_00527bba(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int f0; int f4; int unk8; int unkc; int fn_005275de(void); int fn_00527776(void); int fn_00527b30(int); };
extern int g_0057a9f0;
extern int g_0057a9fc;
extern int g_0057aa04;
extern int g_0057aa10;
extern int g_0057aa18;
extern int g_0057aa20;
int fn_00527800(S3 *, int);
int fn_00527800(S3 *, int, int);
int fn_00527800(S3 *, int, int, int);

int S1::fn_0045fe40(int p1, int p2, int p3)
{
    S2 *v0;
    int v1;
    int v2;
    int v3;
    S3 *v4;
    int v5;
    S2 *v7;
    S3 loc16;

    (&loc16)->fn_00527776();
    (&loc16)->fn_00527b30(p1);
    v0 = this->f304;
    v0->fn_00527bba(v0->f8, loc16.f0);
    if (!p3) {
        goto L0045fee8;
    }
    v1 = this->f2c4;
    if (v1 > 0) {
        fn_00527800(&loc16, (int)&g_0057aa20, v1);
        this->f2c4 = 0;
    } else if (v1 < 0) {
        fn_00527800(&loc16, (int)&g_0057aa18, v1);
    } else {
        fn_00527800(&loc16, (int)&g_0057aa10);
        goto L0045ff31;
L0045fee8:
        v2 = this->f2c4;
        v3 = v2 + p2;
        this->f2c4 = v3;
        if (p2 > 0) {
            v4 = &loc16;
            v5 = (int)&g_0057aa04;
        } else if (p2 == 0) {
            v4 = &loc16;
            v5 = (int)&g_0057a9fc;
            p2 = 0;
        } else {
            v4 = &loc16;
            v5 = (int)&g_0057a9f0;
            p2 = -p2;
        }
        fn_00527800(v4, v5, p2, v3);
    }
L0045ff31:
    v7 = this->f304;
    v7->fn_00527bba(v7->f8, loc16.f0);
    return (&loc16)->fn_005275de();
}
