// 0x00517f60 MATCH flags=/O2 size=52
typedef struct S1 S1;
struct S1 { int unk0[84]; unsigned char f150; unsigned char f151; char unk152; unsigned char f153; int unk154; int unk158; int unk15c; int unk160; int f164; int unk168; int unk16c; int unk170; int f174; void fn_00517f60(void); };

void S1::fn_00517f60(void)
{
    this->f150 = this->f151;
    this->f151 = ((char *)(this->f164 * this->f151 + this->f153))[this->f174];
}
