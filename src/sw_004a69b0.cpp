// 0x004a69b0 MATCH flags=/O2 size=148
typedef struct S1 S1;
struct S1 { int unk0[470]; unsigned char f758; char unk759; short unk75a; int unk75c[33]; unsigned char f7e0; char unk7e1; short unk7e2; int unk7e4[33]; unsigned char f868; char unk869; short unk86a; int unk86c[33]; unsigned char f8f0; char unk8f1; short unk8f2; int unk8f4[33]; unsigned char f978; char unk979; short unk97a; int unk97c[33]; unsigned char fa00; char unka01; short unka02; int unka04[33]; unsigned char fa88; char unka89; short unka8a; int unka8c[457]; int f11b0; int fn_004a69b0(void); };

int S1::fn_004a69b0(void)
{
    int v0 = this->f11b0;

    if (v0 == 3) {
        this->f758 = 1;
    } else {
        this->f758 = 0;
    }
    if (v0 == 1) {
        this->f7e0 = 1;
    } else {
        this->f7e0 = 0;
    }
    if (v0 == 2) {
        this->f868 = 1;
    } else {
        this->f868 = 0;
    }
    if (v0 == 4) {
        this->f8f0 = 1;
    } else {
        this->f8f0 = 0;
    }
    if (v0 == 5) {
        this->f978 = 1;
    } else {
        this->f978 = 0;
    }
    if (v0 == 6) {
        this->fa00 = 1;
    } else {
        this->fa00 = 0;
    }
    if (v0 == 7) {
        this->fa88 = 1;
    } else {
        this->fa88 = 0;
    }
    return v0;
}
