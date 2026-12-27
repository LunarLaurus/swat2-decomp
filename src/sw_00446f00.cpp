// 0x00446f00 MATCH flags=/O2 size=14
typedef struct S1 S1;
struct S1 { int unk0[9]; unsigned char f24; char unk25; short unk26; int unk28[14]; int f60; int fn_00446f00(void); };

int S1::fn_00446f00(void)
{
    return this->f24 > 0 ? this->f60 : 0;
}
