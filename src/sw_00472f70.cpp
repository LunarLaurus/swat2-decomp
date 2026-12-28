// 0x00472f70 OPEN flags=/O2 size=84
// OPEN: DIFFERENT size differs: the object's function "?fn_00472f70@S4@@QAEHHHH@Z" is 80 bytes, declared 84; DISTANCE order=11 size=4 slots=0 regs_local=0 regs_eval=1 bytes=48
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int f0; };
struct S2 { int f0; };
struct S3 { int f0; int f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0; int f4; int unk8[107]; int f1b4; int fn_00472f70(int, int, int); };

int S4::fn_00472f70(int p1, int p2, int p3)
{
    int v4;
    S3 *v1;
    S1 *v2;
    int v0 = this->f1b4;

    if ((v0 + 4) > 0x64) {
        return 0;
    }
    v2->f0 = 1;
    v4 = (int)(v2 = (S1 *)((int)this + v0 * 4 + 0x24)) + 4;
    v1 = (S3 *)((int)(S2 *)((int)v2 + 4) + 4);
    ((S3 *)((int)(S2 *)((int)v2 + 4) + 4))->f0 = p2;
    v1->f4 = p3;
    this->f4 += 1;
    this->f1b4 += 4;
    return 1;
}
