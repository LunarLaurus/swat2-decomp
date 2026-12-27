// 0x00410680 OPEN flags=/O2 size=151
// OPEN: DIFFERENT size differs: the object's function "?fn_00410680@S1@@QAEXXZ" is 96 bytes, declared 151; DISTANCE order=17 size=55 slots=0 regs_local=1 regs_eval=0 bytes=55
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int f0; S3 *f4; int unk8; int unkc; int unk10; int f14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int f34; void fn_00410680(void); int fn_0043f110(void); };
struct S2 { int fn_0051ad80(int); };
struct S3 { S4 *fn_00442850(void); };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S5 *f20; };
struct S5 { int fn_00520ff0(int); };
extern int g_005425c0;
extern int g_005425c8;
extern S2 *g_005d313c;

void S1::fn_00410680(void)
{
    int v0;

    this->f0 = (int)&g_005425c8;
    this->f14 = (int)&g_005425c0;
    v0 = this->f34;
    if (v0) {
        g_005d313c->fn_0051ad80(v0);
    }
    if (this->f4->fn_00442850()->f20) {
        this->f4->fn_00442850()->f20->fn_00520ff0(0xb);
        this->f4->fn_00442850()->f20->fn_00520ff0(0xa);
    }
    this->fn_0043f110();
}
