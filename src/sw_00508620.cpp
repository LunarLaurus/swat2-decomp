// 0x00508620 OPEN flags=/O2 size=43
// OPEN: DIFFERENT size differs: the object's function "?fn_00508620@S1@@QAEPAUS2@@H@Z" is 48 bytes, declared 43 (if the 5 extra bytes are the file's own static init and exit code, declare behind=5 on the header line); DISTANCE order=8 size=5 slots=0 regs_local=0 regs_eval=2 bytes=33
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[130]; S2 *f208; S2 *fn_00508620(int); };
struct S2 { S2 *f0; int unk4; int f8; };

S2 *S1::fn_00508620(int p1)
{
    S2 *v2;
    S2 *v0;

    if (!this->f208) {
        return 0;
    }
    while (1) {
        v0 = (v2 = v0)->f0;
        if (p1 != v2->f8) {
            if (v2 == 0) {
                break;
            }
        } else {
            return (S2 *)1;
        }
    }
    return v0;
}
