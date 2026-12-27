// 0x004084d0 MATCH flags=/O2 size=35
typedef struct S1 S1;
struct S1 { int unk0; int f4; int f8; int fc; int f10; int unk14; int unk18; int unk1c; int unk20; unsigned char f24; int fn_004084d0(void); };

int S1::fn_004084d0(void)
{
    int v0;

    if (this->fc == this->f4) {
        if (this->f10 == this->f8) {
            v0 = 1;
            this->f24 = 1;
        } else {
L004084ed:
            this->f24 = v0 = 0;
        }
        return v0;
    }
    goto L004084ed;
}
