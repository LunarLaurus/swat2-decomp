// 0x0050b330 OPEN flags=/O2 size=142
// OPEN: DIFFERENT size differs: the object's function "?fn_0050b330@S2@@QAEXHHH@Z" is 144 bytes, declared 142 (if the 2 extra bytes are the file's own static init and exit code, declare behind=2 on the header line); DISTANCE order=29 size=2 slots=0 regs_local=7 regs_eval=9 bytes=113
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; S4 *f4; int unk8; int fc; };
struct S2 { void fn_0050b330(int, int, int); };
struct S3 { int f0; int f4; int f8; };
struct S4 { S4 *f0; int unk4; S5 *f8; };
struct S5 { int f0; };
S3 *fn_005272b0(int);
int __stdcall fn_00527cfe(S3 *);
int __stdcall fn_00527ede(S3 *);
int __stdcall fn_005280f4(S4 *, S3 *);

void S2::fn_0050b330(int p1, int p2, int p3)
{
    S1 *v0;
    S3 *v1;
    S4 *v3;
    S4 *v4;

    if (p3 != 0) {
        v0 = (S1 *)((int)this + 0x220);
    } else {
        v0 = (S1 *)((int)this + 0x23c);
    }
    v1 = fn_005272b0(0xc);
    if (v1) {
        v1->f0 = p1;
        v1->f8 = p2;
        v1->f4 = 0;
    } else {
        v1 = 0;
    }
    if (v0->fc == 0) {
        fn_00527ede(v1);
        return;
    }
    if (!v0->f4) {
        v4 = v0->f4;
    } else {
        v3 = v0->f4;
        v4 = v0->f4;
L0050b38d:
        if ((unsigned int)v3->f8->f0 > (unsigned int)p1) {
        } else {
            if (v3->f0 != 0) {
                v4 = v3->f0;
                v3 = v3->f0;
                goto L0050b38d;
            }
            v4 = v3->f0;
        }
    }
    if (v4) {
        fn_005280f4(v4, v1);
        return;
    }
    fn_00527cfe(v1);
}
