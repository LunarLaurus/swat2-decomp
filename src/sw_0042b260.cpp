// 0x0042b260 MATCH flags=/O2 /GX size=155
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int f4; int unk8; S3 *fc; int unk10; int unk14; int f18; int unk1c; int f20; int unk24; char unk28; unsigned char f29; void fn_0042b260(int, int); };
struct S2 { };
struct S3 { virtual void vf0(void); virtual int vf1(int); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S4 { int fn_0051ad80(int); };
extern S4 *g_005d313c;
struct fn_005272b0 { void *operator new(unsigned int); };
struct fn_00404670 : fn_005272b0 { void __stdcall operator delete(void *); };
// STAND-IN: fn_0042b620, 0x30 bytes, members and their offsets unknown
struct fn_0042b620 : fn_00404670 { fn_0042b620(int, int, int); char pad[0x30]; };

void S1::fn_0042b260(int p1, int p2)
{
    S3 *v1;

    if (this->fc) {
        this->fc->vf1(1);
    }
    if (this->f20) {
        g_005d313c->fn_0051ad80(this->f20);
        this->f20 = 0;
    }
    v1 = (S3 *)new fn_0042b620(this->f4, this->f18, p2);
    this->fc = v1;
    v1->vf5();
    this->f29 = 1;
}
