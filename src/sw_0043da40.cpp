// 0x0043da40 OPEN flags=/O2 /GX size=217
// OPEN: DIFFERENT size differs: the object's function "?fn_0043da40@S1@@QAEXXZ" is 224 bytes, declared 217 (if the 7 extra bytes are the file's own static init and exit code, declare behind=7 on the header line); DISTANCE order=36 size=7 slots=0 regs_local=0 regs_eval=3 bytes=129
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; S4 *f8; S2 *fc; S2 *f10; int f14; void fn_0043da40(void); };
struct S2 { virtual void vf0(void); virtual int vf1(int); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); virtual int vf6(void); };
struct S3 { };
struct S4 { int unk0[83]; unsigned char f14c; char fn_0043fe00(void); };
struct fn_005272b0 { void *operator new(unsigned int); };
struct fn_00404670 : fn_005272b0 { void __stdcall operator delete(void *); };
// STAND-IN: fn_0043db20, 0x18 bytes, members and their offsets unknown
struct fn_0043db20 : fn_00404670 { fn_0043db20(S1 *, int); char pad[0x18]; };

void S1::fn_0043da40(void)
{
    S2 *v0;
    S2 *v2;

    if (!this->fc) {
        goto L0043da7a;
    }
    this->fc->vf6();
    if (!this->fc) {
        goto L0043da73;
    }
    this->fc->vf1(1);
L0043da73:
    this->fc = 0;
L0043da7a:
    v0 = this->f10;
    if (v0) {
        this->fc = v0;
        this->f10 = 0;
        v0->vf5();
        return;
    }
    if (!this->f8->fn_0043fe00()) {
        goto L0043dacf;
    }
    this->f8->f14c = 1;
    this->f14 = 1;
    return;
L0043dacf:
    v2 = (S2 *)new fn_0043db20(this, 1);
    this->fc = v2;
    v2->vf5();
}
