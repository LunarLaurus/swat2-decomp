// 0x00472f70 OPEN flags=/O2 size=84
// OPEN: DIFFERENT size differs: the object's function "?fn_00472f70@S4@@QAEHHHH@Z" is 96 bytes, declared 84 (if the 12 extra bytes are the file's own static init and exit code, declare behind=12 on the header line); DISTANCE order=25 size=12 slots=0 regs_local=0 regs_eval=6 bytes=54
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int f0; };
struct S2 { int f0; };
struct S3 { int f0; int f4; };
struct S4 { int unk0; int f4; int unk8[107]; int f1b4; int fn_00472f70(int, int, int); };

int S4::fn_00472f70(int p1, int p2, int p3)
{
    int v0;
    S1 *v1;
    S2 *v2;
    S3 *v3;

    v0 = this->f1b4;
    if ((v0 + 4) > 0x64) {
        return 0;
    }
    v1 = (S1 *)((int)this + v0 * 4 + 0x24);
    v1->f0 = 1;
    v2 = (S2 *)((int)v1 + 4);
    v2->f0 = p1;
    v3 = (S3 *)((int)v2 + 4);
    v3->f0 = p2;
    v3->f4 = p3;
    this->f1b4 += 4;
    this->f4 += 1;
    return 1;
}
