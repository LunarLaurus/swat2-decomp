// 0x004895e0 OPEN flags=/O2 size=68
// OPEN: DIFFERENT size differs: the object's function "?fn_004895e0@S1@@QAEPAUS2@@H@Z" is 80 bytes, declared 68 (if the 12 extra bytes are the file's own static init and exit code, declare behind=12 on the header line); DISTANCE order=15 size=12 slots=0 regs_local=0 regs_eval=1 bytes=43
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[63]; S2 *ffc; int unk100; int f104; S2 *fn_004895e0(int); };
struct S2 { S2 *f0; int unk4; S3 *f8; };
struct S3 { S2 *f0; int f4; int f8; };

S2 *S1::fn_004895e0(int p1)
{
    S3 *v3;
    S2 *v2;

    if (this->f104) {
        v2 = this->ffc;
        if (!this->ffc) {
            return 0;
        }
L004895f9:
        if ((v3 = (v2 = v2->f0)->f8)->f4 != p1) {
            goto L00489610;
        }
        if ((p1 == 0) && v3->f8) {
L00489610:
            if (v2 != 0) {
                goto L004895f9;
            }
            return 0;
        }
        return v3->f0;
    }
    return 0;
}
