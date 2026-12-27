// 0x00422940 OPEN flags=/O2 /GX size=219
// OPEN: DIFFERENT byte 129 (address 0x004229c1) differs; DISTANCE order=14 size=0 slots=0 regs_local=0 regs_eval=0 bytes=9
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0; S6 *f4; S7 *f8; S4 *fc; int unk10; int unk14; S2 *f18; int unk1c; int f20; int unk24; int f28; int f2c; void fn_00422940(void); };
struct S2 { int unk0[89]; int f164; };
struct S3 { };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S5 { int fn_0051ace0(int, int); };
struct S6 { int fn_00524c90(S2 *, int); };
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
extern S5 *g_005d313c;
struct fn_005272b0 { void *operator new(unsigned int); };
struct fn_00404670 : fn_005272b0 { void __stdcall operator delete(void *); };
// STAND-IN: fn_004337e0, 0x28 bytes, members and their offsets unknown
struct fn_004337e0 : fn_00404670 { fn_004337e0(S6 *); char pad[0x28]; };

void S1::fn_00422940(void)
{
    S2 *v0;
    S4 *v2;
    int v3;

    v0 = this->f18;
    if (v0->f164 < this->f20) {
        if (((this->f2c * 5 * 5 * 5) << 5) > 0x2710) {
            goto L004229f6;
        }
        v2 = (S4 *)new fn_004337e0(this->f4);
        this->fc = v2;
        if (this->f28 != 0) {
            goto L004229de;
        }
        if (!this) {
            v3 = 0;
L004229ca:
            this->f28 = g_005d313c->fn_0051ace0(v3, 0xfa0);
L004229de:
            this->fc->vf5();
            return;
        }
        v3 = (int)this + 0x14;
        goto L004229ca;
    }
L004229f6:
    this->f4->fn_00524c90(v0, 0x7f);
    this->f8->f14 = 1;
}
