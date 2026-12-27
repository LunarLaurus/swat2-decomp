// 0x00448ef0 OPEN flags=/O1 size=39
// OPEN: DIFFERENT size differs: the object's function "?fn_00448ef0@S1@@QAEDH@Z" is 41 bytes, declared 39 (if the 2 extra bytes are the file's own static init and exit code, declare behind=2 on the header line); DISTANCE order=6 size=2 slots=0 regs_local=0 regs_eval=0 bytes=19
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int unk0[28]; S1 *f70; char unk74; char f75; short unk76; int unk78; int unk7c; int unk80; int unk84; int f88; char fn_00448ef0(int); };

char S1::fn_00448ef0(int p1)
{
    S1 *v1;

    if (!this) {
        return 0;
    }
    v1 = this;
    do {
        if (p1 == v1->f88) {
            return v1->f75;
        }
    } while ((v1 = this->f70) != 0);
    return 0;
}
