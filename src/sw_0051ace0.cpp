// 0x0051ace0 OPEN flags=/O2 size=157
// OPEN: DIFFERENT size differs: the object's function "?fn_0051ace0@S1@@QAEXHH@Z" is 96 bytes, declared 157; DISTANCE order=41 size=61 slots=0 regs_local=10 regs_eval=2 bytes=79
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int unk4; S4 *f8; void fn_0051ace0(int, int); };
struct S2 { S3 *fn_0051abb0(int, int); };
struct S3 { int unk0; int unk4; int f8; };
struct S4 { S4 *f0; int unk4; S5 *f8; };
struct S5 { int unk0; int unk4; int f8; };
S2 *fn_005272b0(int);
int __stdcall fn_00527638(S3 *);
int __stdcall fn_005280fa(S4 *, S3 *);

void S1::fn_0051ace0(int p1, int p2)
{
    S2 *v0;
    S3 *v1;
    S4 *v2;
    int v3;
    S4 *v4;
    S4 *v6;

    v0 = fn_005272b0(0x10);
    if (!v0) {
        v1 = 0;
L0051ad2c:
        v2 = this->f8;
        if (v2) {
            v3 = v1->f8;
            v4 = v2;
            for (;;) {
                v6 = v4->f0;
                if ((unsigned int)v3 <= (unsigned int)v4->f8->f8) {
                    fn_005280fa(v2, v1);
                    return;
                }
                if (v6 == 0) {
                    break;
                }
                v4 = v6;
                v2 = v6;
            }
        }
        fn_00527638(v1);
        return;
    }
    v1 = v0->fn_0051abb0(p1, p2);
    goto L0051ad2c;
}
