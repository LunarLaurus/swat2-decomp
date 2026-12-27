// 0x0048c180 OPEN flags=/O2 size=142
// OPEN: DIFFERENT size differs: the object's function "?fn_0048c180@S1@@QAEHHH@Z" is 144 bytes, declared 142 (if the 2 extra bytes are the file's own static init and exit code, declare behind=2 on the header line); DISTANCE order=42 size=2 slots=0 regs_local=8 regs_eval=4 bytes=122
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[56]; int fe0; int fn_0048c180(int, int); };
struct S2 { int f0; int f4; };
struct S3 { int f0; int f4; };
extern int g_00541d1c;
int __stdcall fn_00527b00(S2 *, int, S3 *);

int S1::fn_0048c180(int p1, int p2)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    S2 loc16;
    S3 loc8;

    v0 = this->fe0;
    v1 = -(v0 != 0);
    loc16.f0 = v1;
    if (!v1) {
        v2 = 0;
        return v2;
    }
    loc16.f4 = (int)this + 0xd4;
    v2 = 0;
    do {
        fn_00527b00(&loc16, (int)&p1, &loc8);
        v3 = loc8.f0;
        v4 = ((int (*)(int, int, int, int))g_00541d1c)(p1, p2, v3 & 0xffff, (unsigned int)v3 >> 0x10);
        if (v2) {
            if (v4 >= loc8.f4) {
                goto L0048c1fa;
            }
        }
        if (v4 >= 5) {
            goto L0048c1fa;
        }
        loc8.f4 = v4;
        v2 = p1;
L0048c1fa:
        ;
    } while (loc16.f0 != 0);
    return v2;
}
