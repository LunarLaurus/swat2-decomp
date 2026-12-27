// 0x00473040 OPEN flags=/O2 size=120
// OPEN: DIFFERENT size differs: the object's function "?fn_00473040@S8@@QAEHHHHHHHH@Z" is 112 bytes, declared 120; DISTANCE order=25 size=8 slots=0 regs_local=0 regs_eval=6 bytes=79
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int f0; };
struct S2 { int f0; };
struct S3 { int f0; };
struct S4 { int f0; };
struct S5 { int f0; };
struct S6 { int f0; };
struct S7 { int f0; int f4; };
struct S8 { int unk0; int f4; int unk8[107]; int f1b4; int fn_00473040(int, int, int, int, int, int, int); };

int S8::fn_00473040(int p1, int p2, int p3, int p4, int p5, int p6, int p7)
{
    int v0;
    S1 *v1;
    S2 *v2;
    S3 *v3;
    S4 *v4;
    S5 *v5;
    S6 *v6;
    S7 *v7;

    v0 = this->f1b4;
    if ((v0 + 8) > 0x64) {
        return 0;
    }
    v1 = (S1 *)((int)this + v0 * 4 + 0x24);
    v1->f0 = 3;
    v2 = (S2 *)((int)v1 + 4);
    v2->f0 = p1;
    v3 = (S3 *)((int)v2 + 4);
    v3->f0 = p2;
    v4 = (S4 *)((int)v3 + 4);
    v4->f0 = p3;
    v5 = (S5 *)((int)v4 + 4);
    v5->f0 = p4;
    v6 = (S6 *)((int)v5 + 4);
    v6->f0 = p5;
    v7 = (S7 *)((int)v6 + 4);
    v7->f0 = p6;
    v7->f4 = p7;
    this->f1b4 += 8;
    this->f4 += 1;
    return 1;
}
