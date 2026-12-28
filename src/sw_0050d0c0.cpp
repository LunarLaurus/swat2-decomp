// 0x0050d0c0 OPEN flags=/O2 size=60
// OPEN: DIFFERENT size differs: the object's function "?fn_0050d0c0@S3@@QAEXH@Z" is 64 bytes, declared 60 (if the 4 extra bytes are the file's own static init and exit code, declare behind=4 on the header line); DISTANCE order=6 size=4 slots=0 regs_local=0 regs_eval=0 bytes=55
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; };
struct S2 { int fn_00527620(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[215]; S1 *f35c; int f360; void fn_0050d0c0(int); };

void S3::fn_0050d0c0(int p1)
{
    int v1;
    S1 *v2 = this->f35c;

    if (this->f360 > 0) {
        for (v1 = 0; v1 < this->f360; v1++, v2 = (S1 *)((int)v2 + 4)) {
            if (p1 == v2->f0) {
                ((S2 *)((int)this + 0x358))->fn_00527620(v1, 1);
                return;
            }
        }
    }
}
