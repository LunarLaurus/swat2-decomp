// 0x00426190 OPEN flags=/O2 size=124
// OPEN: DIFFERENT size differs: the object's function "?fn_00426190@S1@@QAEDXZ" is 128 bytes, declared 124 (if the 4 extra bytes are the file's own static init and exit code, declare behind=4 on the header line); DISTANCE order=22 size=4 slots=0 regs_local=0 regs_eval=9 bytes=94
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int unk8; S2 *fc; int unk10; int unk14; int f18; int f1c; int unk20; int unk24; unsigned int f28; int unk2c; S3 *f30; char fn_00426190(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[26]; unsigned char f68; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int f24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int f44; };
int fn_004275d0(int, int);

char S1::fn_00426190(void)
{
    int v2;
    int v0;
    int v1;
    int v3;

    if (this->fc->f68 == 0) {
        return 0;
    }
    v0 = this->f28;
    this->f28 -= 2;
    if ((v0 - 2) >= this->f1c) {
        v2 = this->f30->f24;
        v3 = this->f30->f20;
    } else {
        do {
            this->f28 = (v1 = this->f28) + 2;
        } while ((v1 + 2) < this->f1c);
        v3 = ((int *)this->f18)[v1];
        v2 = ((int *)this->f18)[v1 + 1];
    }
    if (fn_004275d0(v3, v2)) {
        return 0;
    }
    this->f30->f44 = 0;
    this->f30->f20 = v3;
    this->f30->f24 = v2;
    this->f28 = 0;
    return 1;
}
