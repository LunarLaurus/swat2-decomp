// 0x0050b540 OPEN flags=/O2 size=296
// OPEN: DIFFERENT size differs: the object's function "?fn_0050b540@@YGXHH@Z" is 192 bytes, declared 296; DISTANCE order=71 size=104 slots=0 regs_local=10 regs_eval=4 bytes=134
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; };
struct S2 { int f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int f0; int f4; int unk8; int fc; };
extern int g_0057aa40;
int fn_005275de(void);
int fn_00527776(void);
int __stdcall fn_005277d6(int);
int fn_005277dc(void);
int fn_00527800(int, int, char, int);
int __stdcall fn_00527bae(short);

void __stdcall fn_0050b540(int p1, int p2)
{
    int v7;
    int v1;
    int v5;
    char v4;
    unsigned short v0;
    unsigned char v2;
    int v3;
    int v6;
    S1 loc24;
    S2 loc20;
    S3 loc16;

    fn_00527776();
    fn_00527776();
    fn_00527776();
    fn_005277dc();
    fn_005277dc();
    fn_005277dc();
    fn_005277dc();
    // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
    v5 = *(int *)((char *)(v0 = loc24.f0) - 8);
    if (v5 <= 0) {
        goto L0050b60e;
    }
    for (v2 = 0, v3 = 0; 1; v3 = v6 + 1, v2 = v2) {
        // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
        p2 = ((char *)v3)[loc24.f0];
        // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
        if (v1 = *(loc24.f0 + (char *)v3) != 0x2c) {
            v7 = 0;
            if (v2 == v7) {
                v6 = v3;
                fn_00527bae(p2);
                goto L0050b609;
            }
            // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
            if ((v4 = ((char *)v3)[loc24.f0]) == 0x2c) {
                goto L0050b5ee;
            }
            if (v4 != 0x20) {
                goto L0050b5f7;
            }
            goto L0050b5ee;
        }
L0050b5ee:
        if (v2 != 0) {
            goto L0050b604;
        }
        v2 = 1;
        v6 = 1 + v3;
        goto L0050b609;
L0050b5f7:
        if (!v2) {
            v6 = v3;
            goto L0050b609;
        }
L0050b604:
        fn_00527bae(p2);
        v6 = v3;
L0050b609:
        if ((1 + v6) >= v5) {
            break;
        }
    }
L0050b60e:
    fn_00527800(p2, (int)&g_0057aa40, loc20.f0, loc16.f0);
    fn_005275de();
    fn_005275de();
    fn_005275de();
}
