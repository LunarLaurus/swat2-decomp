// 0x00422880 OPEN flags=/O2 /GX size=184
// OPEN: DIFFERENT size differs: the object's function "?fn_00422880@S1@@QAEXXZ" is 192 bytes, declared 184 (if the 8 extra bytes are the file's own static init and exit code, declare behind=8 on the header line); DISTANCE order=34 size=8 slots=0 regs_local=9 regs_eval=7 bytes=122
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0; S6 *f4; int unk8; S4 *fc; int unk10; int unk14; S2 *f18; int f1c; int f20; int unk24; int f28; void fn_00422880(void); };
struct S2 { int unk0[88]; int f160; int f164; };
struct S3 { };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S5 { int fn_0051ace0(int, int); };
struct S6 { int fn_00525000(void); };
extern S5 *g_005d313c;
struct fn_005272b0 { void *operator new(unsigned int); };
struct fn_00404670 : fn_005272b0 { void __stdcall operator delete(void *); };
// STAND-IN: fn_004337e0, 0x28 bytes, members and their offsets unknown
struct fn_004337e0 : fn_00404670 { fn_004337e0(S6 *); char pad[0x28]; };

void S1::fn_00422880(void)
{
    S2 *v0;
    int v1;
    int v2;
    S4 *v4;
    int v5;

    v0 = this->f18;
    this->f20 = v0->f164;
    v1 = this->f1c;
    v2 = v1 + 1;
    this->f1c = v2;
    if (this->f4->fn_00525000()) {
        if (v0->f160 <= (this->f20 + v2)) {
            goto L004228cc;
        }
        this->f1c = v2 + 1;
    }
L004228cc:
    v4 = (S4 *)new fn_004337e0(this->f4);
    this->fc = v4;
    if (this) {
        v5 = (int)this + 0x14;
        goto L0042290b;
    }
    v5 = 0;
L0042290b:
    this->f28 = g_005d313c->fn_0051ace0(v5, 0xfa0);
    this->fc->vf5();
}
