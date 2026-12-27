// 0x0050b540 OPEN flags=/O2 size=296
// OPEN: DIFFERENT size differs: the object's function "?fn_0050b540@@YGXHH@Z" is 192 bytes, declared 296; DISTANCE order=80 size=104 slots=0 regs_local=5 regs_eval=3 bytes=133
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; };
struct S2 { int f0; };
struct S3 { int f0; int f4; int unk8; int fc; };
extern int g_0057aa40;
int fn_005275de(void);
int fn_00527776(void);
int __stdcall fn_005277d6(int);
int fn_005277dc(void);
int fn_00527800(int, int, int, int);
int __stdcall fn_00527bae(int);

void __stdcall fn_0050b540(int p1, int p2)
{
    int v0;
    int v1;
    unsigned char v2;
    int v3;
    int v4;
    unsigned char v5;
    int v6;
    S1 loc24;
    S2 loc20;
    S3 loc16;

    fn_00527776();
    loc16.fc = 0;
    fn_00527776();
    fn_00527776();
    fn_005277dc();
    fn_005277dc();
    fn_005277dc();
    fn_005277dc();
    fn_005277d6(p1);
    v0 = loc24.f0;
    v1 = *(int *)((char *)v0 - 8);
    if (v1 <= 0) {
    } else {
        v2 = 0;
        v3 = 0;
        do {
            v4 = loc24.f0;
            v5 = ((char *)v3)[v4];
            v6 = p2;
            p2 = v5;
            if (v5 == 0x2c) {
                goto L0050b5ee;
            }
            if (v2 != 0) {
                if (v5 != 0x2c) {
                    if (v5 != 0x20) {
                        goto L0050b5f7;
                    }
                }
L0050b5ee:
                if (v2 != 0) {
                    goto L0050b5fb;
                }
                v2 = 1;
                v3 = v3 + 1;
            } else {
                goto L0050b604;
L0050b5f7:
                if (!v2) {
                } else {
L0050b5fb:
L0050b604:
                    fn_00527bae(p2);
                }
            }
            v3 = v3 + 1;
        } while (v3 < v1);
        p2 = v6;
    }
    fn_00527800(p2, (int)&g_0057aa40, loc20.f0, loc16.f0);
    fn_005275de();
    fn_005275de();
    fn_005275de();
}
