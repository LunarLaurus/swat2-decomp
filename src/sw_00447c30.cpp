// 0x00447c30 MATCH flags=/O2 size=53
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[10]; S2 *f28; int fn_00447b80(int); void fn_00447c30(void); };
struct S2 { int unk0[14]; S3 *f38; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; unsigned char f14; };

void S1::fn_00447c30(void)
{
    switch (this->f28->f38->f14) {
    case 3:
        this->fn_00447b80(0x3698);
        return;
    case 2:
        this->fn_00447b80(0x3696);
        return;
    case 1:
        this->fn_00447b80(0x3694);
        return;
    default:
        return;
    }
}
