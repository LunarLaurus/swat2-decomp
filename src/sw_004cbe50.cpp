// 0x004cbe50 OPEN flags=/O2 size=381
// OPEN: DIFFERENT size differs: the object's function "?fn_004cbe50@S3@@QAEXXZ" is 304 bytes, declared 381; DISTANCE order=30 size=77 slots=0 regs_local=11 regs_eval=5 bytes=245
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0; S1 *f4; };
struct S2 { int unk0; S2 *f4; };
struct S3 { int unk0[16]; int f40; int f44; int unk48; int f4c; int f50; int unk54; int unk58; int unk5c; int unk60; int unk64; int unk68; int unk6c; int unk70; int f74; int unk78; int unk7c; int f80; int unk84; int unk88; int unk8c; int unk90; int unk94; int unk98; int f9c; int unka0; int unka4; int unka8; int fac; int unkb0; int unkb4; int unkb8; int unkbc; S7 *fc0; void fn_004cbe50(void); };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; };
struct S5 { int f0; };
struct S6 { int f0; int unk4[19]; int f50; int unk54; int unk58; };
struct S7 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual int vf8(void); virtual int vf9(void); };
extern int g_005d2f9c;
int fn_00527836(void);
int __stdcall fn_0052783c(int);
int __stdcall fn_0052783c(int, int);
int __stdcall fn_00527842(int, int);
int __stdcall fn_00527848(S3 *);
S1 *__stdcall fn_00527a22(int, S1 *);
int __stdcall fn_00527fce(int, S4 *, int);
extern "C" __declspec(dllimport) int __stdcall BitBlt(int, int, int, int, int, S2 *, int, int, int);

void S3::fn_004cbe50(void)
{
    int v0;
    S1 *v2;
    S1 *v3;
    int v5;
    int v6;
    S2 *v7;
    S1 *v10;
    S1 *v11;
    int v12;
    int v13;
    int v14;
    int v15;
    S2 *v16;
    int v17;
    S4 loc124;
    S6 loc92;

    fn_00527848(this);
    if (!this->f40) {
        goto L004cbfa6;
    }
    v0 = fn_0052783c(fn_00527842(g_005d2f9c, 0));
    v2 = (S1 *)((int)this + 0xb8);
    if (!v2) {
        goto L004cbeb6;
    }
    v2 = v2->f4;
L004cbeb6:
    v3 = fn_00527a22(this->fac, v2);
    v7 = (S2 *)((int)this + 0xa8);
    v5 = this->fc0->vf9();
    v6 = this->fc0->vf8();
    if (!v7) {
        goto L004cbeea;
    }
    v7 = v7->f4;
L004cbeea:
    BitBlt(loc92.f0, 0, 0, v6, v5, v7, 0, 0, 0xcc0020);
    if (!v3) {
        goto L004cbf0c;
    }
    v3 = v3->f4;
L004cbf0c:
    fn_00527a22(this->fac, v3);
    v10 = (S1 *)((int)this + 0x54);
    if (!v10) {
        goto L004cbf23;
    }
    v10 = v10->f4;
L004cbf23:
    v11 = fn_00527a22(this->f74, v10);
    fn_00527fce(2, &loc124, 0x17);
    v12 = loc124.f14;
    v13 = this->f50;
    v14 = this->f4c;
    v15 = this->f44;
    v16 = (S2 *)((int)this + 0x70);
    v17 = -v12;
    this->f9c = v17;
    if (!v16) {
        goto L004cbf69;
    }
    v16 = v16->f4;
L004cbf69:
    BitBlt(loc92.f0, v15 + 0x37, v17, v14, v13 + v12, v16, 0, 0, 0xcc0020);
    if (!v11) {
        goto L004cbf89;
    }
    v11 = v11->f4;
L004cbf89:
    fn_00527a22(this->f74, v11);
    fn_0052783c(v0, 0);
L004cbfa6:
    fn_00527836();
}
