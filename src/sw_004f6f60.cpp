// 0x004f6f60 MATCH flags=/O2 size=58
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; unsigned int f28; int f2c; void fn_004f6f60(void); };
struct S2 { int f0; };
extern S2 *g_00541c28;
int fn_00401000(int, int, int);

void S1::fn_004f6f60(void)
{
    if (fn_00401000(this->f24, this->f2c, 0) == 0) {
        this->f8 = 1;
    }
    if ((g_00541c28->f0 - this->f28) > 60000) {
        this->f8 = 1;
    }
}
