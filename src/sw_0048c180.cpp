// 0x0048c180 OPEN flags=/O2 size=142
// OPEN: DIFFERENT size differs: the object's function "?fn_0048c180@S1@@QAEXHH@Z" is 144 bytes, declared 142 (if the 2 extra bytes are the file's own static init and exit code, declare behind=2 on the header line); DISTANCE order=38 size=2 slots=0 regs_local=11 regs_eval=7 bytes=123
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[56]; int fe0; void fn_0048c180(int, int); };
struct S2 { int f0; int f4; };
struct S3 { int f0; int f4; };
extern int g_00541d1c;
int __stdcall fn_00527b00(S2 *, int, S3 *);

void S1::fn_0048c180(int p1, int p2)
{
    S3 loc8;
    int v4;
    int v3;
    int v0;
    S2 loc16;
    int v5;

    loc16.f0 = -(this->fe0 != 0);
    if (!-(this->fe0 != 0)) {
        p1 = 0;
        return;
    }
    v5 = (int)this;
    loc16.f4 = v5 + 0xd4;
    p1 = v0;
    v0 = 0;
    do {
        v3 = loc8.f0;
        fn_00527b00(&loc16, (int)&p1, &loc8);
        v4 = ((int (*)(int, int, int, int))g_00541d1c)(p1, p2, v3 & 0xffff, (unsigned int)v3 >> 0x10);
        if (p1 && (v4 >= loc8.f4)) {
            goto L0048c1fa;
        }
        if (v4 < 5) {
            loc8.f4 = v4;
        }
L0048c1fa:
        ;
    } while (loc16.f0 != 0);
}
