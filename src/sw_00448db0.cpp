// 0x00448db0 OPEN flags=/O1 size=36
// OPEN: DIFFERENT size differs: the object's function "?fn_00448db0@S1@@QAEXH@Z" is 37 bytes, declared 36 (if the 1 extra bytes are the file's own static init and exit code, declare behind=1 on the header line); DISTANCE order=5 size=1 slots=0 regs_local=0 regs_eval=5 bytes=31
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int unk0[28]; S1 *f70; int unk74; int unk78; int unk7c; int unk80; int unk84; int f88; void fn_00448db0(int); };
int __stdcall fn_00527a3a(int);

void S1::fn_00448db0(int p1)
{
    S1 *v1;

    if (!this) {
        return;
    }
    v1 = this;
    do {
        if (p1 == v1->f88) {
            fn_00527a3a(0);
            return;
        }
        v1 = v1->f70;
    } while (v1 != 0);
}
