// 0x00421340 MATCH flags=/O2 size=28
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; S2 *f8; int fn_00421340(void); int fn_0043edd0(void); };
struct S2 { int unk0[87]; char unk15c; unsigned char f15d; };
extern int g_00543a30;
extern int g_00543a38;

int S1::fn_00421340(void)
{
    this->f0 = (int)&g_00543a38;
    this->f4 = (int)&g_00543a30;
    this->f8->f15d = 0;
    return this->fn_0043edd0();
}
