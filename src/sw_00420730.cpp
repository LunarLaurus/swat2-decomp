// 0x00420730 MATCH flags=/O2 size=46
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; S2 *f4; int unk8; int unkc; int unk10; int f14; int fn_00420730(void); int fn_005163b0(void); };
struct S2 { int unk0[87]; short unk15c; unsigned char f15e; int fn_005226c0(int, int); };

int S1::fn_00420730(void)
{
    if (this->f4->f15e) {
        this->f4->fn_005226c0(0, this->f14);
        this->f4->f15e = 0;
    }
    return this->fn_005163b0();
}
