// 0x0050b330 OPEN flags=/O2 size=142
// OPEN: DIFFERENT byte 4 (address 0x0050b334) differs; DISTANCE order=48 size=0 slots=0 regs_local=11 regs_eval=5 bytes=113
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; S4 *f4; int unk8; int fc; };
struct S2 { int fn_0050b330(int, int, int); };
struct S3 { int f0; int f4; int f8; };
struct S4 { S4 *f0; int unk4; S5 *f8; };
struct S5 { int f0; };
S3 *fn_005272b0(int);
int __stdcall fn_00527cfe(S3 *);
int __stdcall fn_00527ede(S3 *);
int __stdcall fn_005280f4(S4 *, S3 *);

int S2::fn_0050b330(int p1, int p2, int p3)
{
    S1 *v0;
    S3 *v1;
    S4 *v4;
    S4 *v6;
    S4 *v7;

    if (p3 != 0) {
        v0 = (S1 *)((int)this + 0x220);
        goto L0050b347;
    }
    v0 = (S1 *)((int)this + 0x23c);
L0050b347:
    v1 = fn_005272b0(0xc);
    if (!v1) {
        v1 = 0;
L0050b36f:
        if (v0->fc != 0) {
            v7 = v0->f4;
            if (!v7) {
                goto L0050b39e;
            }
            v4 = v7;
            for (;;) {
                v6 = v4->f0;
                if ((unsigned int)v4->f8->f0 > (unsigned int)p1) {
                    goto L0050b39e;
                }
                if (v6 == 0) {
                    break;
                }
                v4 = v6;
                v7 = v6;
            }
            v7 = v6;
L0050b39e:
            if (!v7) {
                return fn_00527cfe(v1);
            }
            return fn_005280f4(v7, v1);
        }
        return fn_00527ede(v1);
    }
    v1->f0 = p1;
    v1->f8 = p2;
    v1->f4 = 0;
    goto L0050b36f;
}
