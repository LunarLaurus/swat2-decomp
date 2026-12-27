// 0x0046a910 OPEN flags=/O2 size=100
// OPEN: DIFFERENT size differs: the object's function "?fn_0046a910@S2@@QAEHH@Z" is 112 bytes, declared 100 (if the 12 extra bytes are the file's own static init and exit code, declare behind=12 on the header line); DISTANCE order=12 size=12 slots=0 regs_local=5 regs_eval=0 bytes=83
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { S5 *f0; };
struct S2 { int unk0[192]; S3 *f300; int fn_0046a910(int); };
struct S3 { int unk0[91]; S4 *f16c; };
struct S4 { int unk0; S1 *f4; int f8; };
struct S5 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; unsigned char f10; char unk11; short unk12; int f14; int f18; };

int S2::fn_0046a910(int p1)
{
    S4 *v1;
    int v3;
    S1 *v4;
    S5 *v5;
    unsigned char v6;

    v1 = this->f300->f16c;
    if (v1->f8 <= 0) {
        return 0;
    }
    v4 = v1->f4;
    for (v3 = 0; v3 < v1->f8; v3 = v3 + 1, v4 = (S1 *)((int)v4 + 4)) {
        v5 = v4->f0;
        if (v5->f8 != 0) {
            goto L0046a951;
        }
        if ((v6 = v5->f10) == 1) {
            goto L0046a945;
        }
        if (v6 != 2) {
            goto L0046a951;
        }
L0046a945:
        if (v5->f14 == p1) {
            if (v5->f18 != 0) {
                return 1;
            }
        }
L0046a951:
        ;
    }
    return 0;
}
