// 0x00473040 OPEN flags=/O2 size=120
// OPEN: DIFFERENT size differs: the object's function "?fn_00473040@S8@@QAEHHHHHHHH@Z" is 128 bytes, declared 120 (if the 8 extra bytes are the file's own static init and exit code, declare behind=8 on the header line); DISTANCE order=18 size=8 slots=0 regs_local=0 regs_eval=0 bytes=84
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { unsigned int f0; };
struct S2 { int f0; };
struct S3 { int f0; };
struct S4 { int f0; };
struct S5 { int f0; };
struct S6 { int f0; };
struct S7 { int f0; int f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S8 { int unk0; int f4; int unk8[107]; int f1b4; int fn_00473040(int, int, int, int, int, int, int); };

int S8::fn_00473040(int p1, int p2, int p3, int p4, int p5, int p6, int p7)
{
    S3 *v1;
    S7 *v8;
    int v0;
    S4 *v4;
    S2 *v2;
    S5 *v5;
    S6 *v6;

    if (((v0 = this->f1b4) + 8) > 0x64) {
        return 0;
    }
    ((S1 *)((int)this + v0 * 4 + 0x24))->f0 = 3;
    (v2 = (S2 *)(0 + 4))->f0 = p1;
    v1 = (S3 *)((int)0 + 4);
    v1->f0 = p2;
    (v4 = (S4 *)((int)v1 + 4))->f0 = p3;
    v5 = (S5 *)((int)v4 + 4);
    v5->f0 = p4;
    (v6 = (S6 *)((int)v5 + 4))->f0 = p5;
    (v8 = (S7 *)((int)v6 + 4))->f4 = p7;
    v8->f0 = p6;
    this->f4 += 1;
    this->f1b4 += 8;
    return 1;
}
