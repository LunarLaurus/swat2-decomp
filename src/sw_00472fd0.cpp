// 0x00472fd0 OPEN flags=/O2 size=102
// OPEN: DIFFERENT size differs: the object's function "?fn_00472fd0@S6@@QAEHHHHHH@Z" is 112 bytes, declared 102 (if the 10 extra bytes are the file's own static init and exit code, declare behind=10 on the header line); DISTANCE order=8 size=10 slots=0 regs_local=0 regs_eval=0 bytes=65
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int f0; };
struct S2 { int f0; };
struct S3 { int f0; };
struct S4 { int f0; };
struct S5 { int f0; int f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S6 { int unk0; int f4; int unk8[107]; int f1b4; int fn_00472fd0(int, int, int, int, int); };

int S6::fn_00472fd0(int p1, int p2, int p3, int p4, int p5)
{
    int v6;
    int v7;
    int v0;
    S4 *v4;
    S1 *v1;
    S5 *v5;

    v0 = this->f1b4;
    if ((v0 + 6) > 0x64) {
        return 0;
    }
    v1 = (S1 *)((int)this + v0 * 4 + 0x24);
    v1->f0 = 2;
    ((S2 *)((int)v1 + 4))->f0 = p1;
    v7 = (int)(S3 *)((unsigned char)(S2 *)(v1 + 4) + 4);
    ((S3 *)v7)->f0 = p2;
    v6 = 4;
    (v4 = (S4 *)(v7 + v6))->f0 = p3;
    (v5 = (S5 *)((short)v4 + 4))->f0 = p4;
    v5->f4 = p5;
    this->f4++;
    this->f1b4 += 6;
    return 1;
}
