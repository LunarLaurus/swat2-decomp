// 0x00422940 MATCH flags=/O2 /GX size=219
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; S6 *f4; S7 *f8; S4 *fc; int unk10; int unk14; S2 *f18; int unk1c; int f20; int unk24; int f28; int f2c; void fn_00422940(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[89]; int f164; };
struct S3 { };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S5 { int fn_0051ace0(int, int); };
struct S6 { int fn_00524c90(S2 *, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
extern S5 *g_005d313c;
struct fn_005272b0 { void *operator new(unsigned int); };
struct fn_00404670 : fn_005272b0 { void __stdcall operator delete(void *); };
struct fn_004337e0 : fn_00404670 { fn_004337e0(S6 *); char pad[0x28]; };

void S1::fn_00422940(void)
{
    int v3;

    if ((this->f18->f164 < this->f20) && ((this->f2c * 5 * 5 * 5 * 32) <= 0x2710)) {
        this->fc = (S4 *)new fn_004337e0(this->f4);
        if (this->f28 == 0) {
            if (this) {
                v3 = (int)this + 0x14;
                goto L004229ca;
            }
            v3 = 0;
L004229ca:
            this->f28 = g_005d313c->fn_0051ace0(v3, 0xfa0);
        }
        this->fc->vf5();
        return;
    }
    this->f4->fn_00524c90(this->f18, 0x7f);
    this->f8->f14 = 1;
}
