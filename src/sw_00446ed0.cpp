// 0x00446ed0 MATCH flags=/O2 size=36
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[9]; unsigned char f24; char unk25; short unk26; S2 *f28; int f2c; int fn_00446ed0(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; unsigned char f18; };

int S1::fn_00446ed0(void)
{
    return this->f24 == 0 ? 0 : !(this->f28->f18 && (this->f2c == 0));
}
