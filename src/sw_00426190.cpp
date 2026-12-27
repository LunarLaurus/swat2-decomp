// 0x00426190 OPEN flags=/O2 size=124
// OPEN: DIFFERENT size differs: the object's function "?fn_00426190@S1@@QAEDXZ" is 128 bytes, declared 124 (if the 4 extra bytes are the file's own static init and exit code, declare behind=4 on the header line); DISTANCE order=30 size=4 slots=0 regs_local=9 regs_eval=2 bytes=91
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; S3 *fc; int unk10; int unk14; int f18; int f1c; int unk20; int unk24; int f28; int unk2c; S2 *f30; char fn_00426190(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int f24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int f44; };
struct S3 { int unk0[26]; unsigned char f68; };
int fn_004275d0(int, int);

char S1::fn_00426190(void)
{
    S2 *v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    S2 *v8;

    if (this->fc->f68 == 0) {
        return 0;
    }
    v0 = this->f30;
    v1 = this->f28;
    v2 = v1 - 2;
    this->f28 = v2;
    if (v2 >= this->f1c) {
        v6 = v0->f24;
        v7 = v0->f20;
    } else {
        do {
            v3 = this->f28;
            v4 = this->f18;
            v5 = v3 + 2;
            this->f28 = v5;
        } while (v5 < this->f1c);
        v6 = ((int *)v4)[v3 + 1];
        v7 = ((int *)v4)[v3];
    }
    if (fn_004275d0(v7, v6)) {
        return 0;
    }
    this->f30->f44 = 0;
    v8 = this->f30;
    v8->f20 = v7;
    v8->f24 = v6;
    this->f28 = 0;
    return 1;
}
