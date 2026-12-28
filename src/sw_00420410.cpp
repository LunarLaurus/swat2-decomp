// 0x00420410 OPEN flags=/O2 /GX size=159
// OPEN: DIFFERENT size differs: the object's function "?fn_00420410@S1@@QAEHH@Z" is 176 bytes, declared 159 (if the 17 extra bytes are the file's own static init and exit code, declare behind=17 on the header line); DISTANCE order=33 size=17 slots=0 regs_local=9 regs_eval=3 bytes=135
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; S2 *f8; int unkc; int unk10; int f14; int unk18; int unk1c; int f20; int unk24; int f28; int f2c; int f30; int f34; int fn_00420410(int); };
struct S2 { int fn_00479e50(int); int fn_00479f10(int); int fn_00479fa0(int); };

int S1::fn_00420410(int p1)
{
    int v0;
    int v1;
    int v2;
    int v3;

    v0 = this->f34;
    this->f20 += v0;
    if ((unsigned int)this->f20 < 40) {
        this->f20 = 0x28;
    }
    if (v0 > 0) {
        v1 = this->f8->fn_00479f10(p1);
    } else {
        v1 = this->f8->fn_00479fa0(p1);
    }
    this->f14 = v1 & 0xff;
    v2 = this->f30;
    if (!(this->f2c - v2)) {
        this->f30 = this->f28;
        return this->f8->fn_00479e50(this->f28);
    }
    if ((((this->f2c - v2) ^ ((this->f2c - v2) >> 0x1f)) - ((this->f2c - v2) >> 0x1f)) < 1) {
        this->f30 = this->f28;
        return this->f8->fn_00479e50(this->f28);
    }
    v3 = this->f30;
    this->f30 = v3 + (((((this->f2c - v2) <= 0) - 1) & 2) - 1);
    return this->f8->fn_00479e50(v3 + (((((this->f2c - v2) <= 0) - 1) & 2) - 1));
}
