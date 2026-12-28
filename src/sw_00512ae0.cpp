// 0x00512ae0 OPEN flags=/O2 /GX size=413
// OPEN: DIFFERENT size differs: the object's function "?fn_00512ae0@S2@@QAEXHHHPAUS3@@HHH@Z" is 336 bytes, declared 413; DISTANCE order=64 size=77 slots=0 regs_local=18 regs_eval=18 bytes=257
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
struct S1 { int fn_00489450(S3 *, int, int, int); };
struct S2 { void fn_00512ae0(int, int, int, S3 *, int, int, int); };
struct S3 { S5 *fn_00407530(int, int, int, int, int, int, int, int); };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[105]; int f1c8; };
struct S5 { int fn_00407b70(int); };
struct S6 { int unk0; S2 *f4; int f8; };
struct S7 { int f0; int f4; };
struct S8 { int fn_0045a8d0(S3 *, int, int); };
extern int g_005cb3a8;
extern S8 *g_005d23e8;
extern S4 *g_005d2fa0;
int fn_00406130(S3 *, int, int, int, int);
S3 *fn_005272b0(int);
int fn_005275de(void);
int fn_00527776(void);
int fn_00527800(int, int, int);
int __stdcall fn_005278c6(S6 *, int, int);

void S2::fn_00512ae0(int p1, int p2, int p3, S3 *p4, int p5, int p6, int p7)
{
    S4 *v0;
    S3 *v2;
    S5 *v3;
    int v4;
    S6 loc20;
    S7 loc8;

    loc20.f4 = this;
    if (p5 == 0) {
        if (!p1) {
            goto L00512b4a;
        }
        v0 = g_005d2fa0;
        if (v0->f20 != 0) {
            goto L00512b50;
        }
        if (!(int)((class CDataObject *)p1)->GetByteProperty(0x2a, p5)) {
            goto L00512b4a;
        }
        if (!p4) {
            goto L00512c68;
        }
        g_005d23e8->fn_0045a8d0(p4, p5, 1);
    } else {
L00512b4a:
        v0 = g_005d2fa0;
L00512b50:
        switch (p5) {
        case 2:
            break;
        case 1:
            goto L00512b68;
        default:
            goto L00512b76;
        }
        if (v0->f1c8 != 0) {
            goto L00512c68;
        }
        goto L00512b76;
L00512b68:
        if (!v0->f1c8) {
            goto L00512c68;
        }
L00512b76:
        fn_00527776();
        fn_00527776();
        fn_00527800((int)&p5, (int)&g_005cb3a8, p2);
        v2 = fn_005272b0(0x80);
        p4 = v2;
        if (v2) {
            v3 = v2->fn_00407530(p5, 1, 1, 0, 2, 0, 0, 1);
        } else {
            v3 = 0;
        }
        v3->fn_00407b70(1);
        fn_005278c6(&loc20, p2, p7 & 0xffff);
        ((S1 *)(loc8.f4 + 0x1c0))->fn_00489450(p4, loc8.f0, p6, p5);
        if (v4 == 0) {
            if (p6) {
                fn_00406130(p4, p2, p6, p5, p7);
            }
        }
        p2 = 0;
        fn_005275de();
        p2 = -1;
        fn_005275de();
    }
L00512c68:
    ;
}
