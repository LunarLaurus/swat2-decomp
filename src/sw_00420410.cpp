// 0x00420410 OPEN flags=/O2 size=159
// OPEN: DIFFERENT size differs: the object's function "?fn_00420410@S1@@QAEHH@Z" is 176 bytes, declared 159 (if the 17 extra bytes are the file's own static init and exit code, declare behind=17 on the header line); DISTANCE order=17 size=17 slots=0 regs_local=0 regs_eval=10 bytes=56
typedef struct S1 S1;
typedef struct S2 S2;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; S2 *f8; int unkc; int unk10; int f14; int unk18; int unk1c; int f20; int unk24; int f28; int f2c; int f30; int f34; int fn_00420410(int); };
struct S2 { int fn_00479e50(int); int fn_00479f10(int); int fn_00479fa0(int); };

int S1::fn_00420410(int p1)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    unsigned char v8;
    int v9;
    int v10;
    int v11;

    v0 = this->f34;
    this->f20 += v0;
    if ((unsigned int)this->f20 < 40) {
        this->f20 = 0x28;
    }
    v1 = v0 > 0 ? this->f8->fn_00479f10(p1) : this->f8->fn_00479fa0(p1);
    v2 = this->f2c;
    this->f14 = v1 & 0xff;
    v3 = this->f30;
    v4 = v2 - v3;
    if (v4 == 0) {
        v5 = this->f28;
        this->f30 = v5;
        return this->f8->fn_00479e50(v5);
    }
    if (((v4 ^ (v4 >> 0x1f)) - (v4 >> 0x1f)) < 1) {
        this->f30 = v6 = this->f28;
        return this->f8->fn_00479e50(v6);
    }
    v8 = v4 <= 0;
    v9 = v8 - 1;
    v10 = v9 & 2;
    v11 = v10 - 1;
    this->f30 = this->f30 + v11;
    return this->f8->fn_00479e50(this->f30);
}
