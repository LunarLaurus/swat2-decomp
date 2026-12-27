// 0x0043e960 OPEN flags=/O2 size=68
// OPEN: DIFFERENT size differs: the object's function "?fn_0043e960@@YGHH@Z" is 80 bytes, declared 68 (if the 12 extra bytes are the file's own static init and exit code, declare behind=12 on the header line); DISTANCE order=18 size=12 slots=0 regs_local=1 regs_eval=2 bytes=60
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { S5 *f0; };
struct S2 { int unk0[87]; S3 *f15c; };
struct S3 { int unk0[91]; S4 *f16c; };
struct S4 { int unk0; S1 *f4; int f8; };
struct S5 { int unk0; int f4; int unk8; int fc; int unk10; int f14; };
extern S2 *g_005d2fa0;

int __stdcall fn_0043e960(int p1)
{
    S2 *v0;
    S3 *v1;
    int v3;
    int v4;
    S1 *v5;
    int v6;
    S5 *v7;

    v0 = g_005d2fa0;
    v1 = v0->f15c;
    v3 = v1->f16c->f8;
    if (v3 <= 0) {
        return p1;
    }
    v4 = p1;
    v5 = v1->f16c->f4;
    v6 = v3;
L0043e989:
    v7 = v5->f0;
    if (v7->fc != p1) {
        v4 = v4;
        goto L0043e998;
    }
    if (v7->f14 != 0x34) {
        goto L0043e998;
    }
    v4 = v7->f4;
L0043e998:
    v6 -= 1;
    if (v6 != 0) {
        v4 = v4;
        v5 = (S1 *)(4 + (int)v5);
        goto L0043e989;
    }
    return v4;
}
