// 0x0047b520 OPEN flags=/O2 size=386
// OPEN: DIFFERENT size differs: the object's function "?fn_0047b520@S2@@QAEHXZ" is 384 bytes, declared 386; DISTANCE order=11 size=2 slots=0 regs_local=0 regs_eval=38 bytes=161
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
class CDataObject;
class CGame;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned short); };
class __declspec(dllimport) CGame { public: int IsPlayerHost(void); };
struct S1 { int fn_004e55b0(S6 *); };
struct S2 { int unk0[202]; int f328; int f32c; int unk330; int f334; int unk338[45]; int f3ec; S6 *f3f0; int unk3f4; int unk3f8; int f3fc; int fn_0047b520(void); int fn_0047b6b0(int, int, int, int); int fn_0050d870(int, int, int); };
struct S3 { int unk0[110]; int f1b8; int unk1bc[101]; S5 *f350; int unk354[68]; S7 *f464; int unk468; int unk46c; int unk470; int f474; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int unk24; int unk28; int unk2c; int f30; };
struct S5 { int unk0[111]; int f1bc; };
struct S6 { int fn_00443450(int, int); };
struct S7 { int f0; };
extern S3 *g_005d2fa0;
S4 *fn_00401aa0(int);
S6 *fn_00444870(int, int, int, int, int, int);
int fn_0050e9a0(void);

int S2::fn_0047b520(void)
{
    int v1;
    S3 *v2;
    S4 *v3;
    S3 *v4;
    S5 *v5;
    int v6;
    S6 *v7;
    S3 *v8;

    v2 = g_005d2fa0;
    if (v2->f1b8) {
        v1 = ((class CGame *)v2)->IsPlayerHost();
        v2 = g_005d2fa0;
    } else {
        v1 = 1;
    }
    if (!v1) {
    } else if (v2->f474 == 1) {
    } else {
        v3 = fn_00401aa0(0x17);
        v4 = g_005d2fa0;
        v5 = v4->f350;
        v6 = v5->f1bc;
        this->f3ec = v6;
        ((class CDataObject *)v6)->SetProperty(0x1c, (unsigned short)0x36);
        v7 = fn_00444870(this->f3ec, v3->f1c, v3->f20, v3->f30, 0, 0);
        this->f3f0 = v7;
        v7->fn_00443450(0xa, 1);
        ((S1 *)((int *)g_005d2fa0->f464)[this->f3fc])->fn_004e55b0(this->f3f0);
        fn_0050e9a0();
        this->fn_0050d870(3, 1, this->f328);
        this->fn_0050d870(4, 1, this->f32c);
        this->fn_0050d870(6, 1, this->f334);
        this->fn_0047b6b0(this->f328, 3, g_005d2fa0->f464->f0, 0);
        this->fn_0047b6b0(this->f32c, 4, g_005d2fa0->f464->f0, 0);
        this->fn_0047b6b0(this->f334, 6, g_005d2fa0->f464->f0, 0);
        v8 = g_005d2fa0;
        v1 = this->fn_0047b6b0((int)v8 + 0x41c, 8, ((int *)v8->f464)[this->f3fc], 1);
    }
    return v1;
}
