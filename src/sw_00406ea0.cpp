// 0x00406ea0 OPEN flags=/O2 size=169
// OPEN: DIFFERENT size differs: the object's function "?fn_00406ea0@S1@@QAEXXZ" is 160 bytes, declared 169; DISTANCE order=31 size=9 slots=1 regs_local=14 regs_eval=0 bytes=133
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; S2 *f8; void fn_00406ea0(void); };
struct S2 { int unk0; S2 *f4; S3 *f8; };
struct S3 { int unk0; int f4; int unk8; int unkc; int f10; int unk14; int unk18; int unk1c; int unk20; int f24; int unk28; int unk2c; int unk30; int f34; int unk38; int unk3c; int unk40; int unk44; int unk48; int f4c; int unk50; int unk54; int unk58; int unk5c; int f60; int f64; int fn_00407a90(void); int fn_00408130(void); int fn_00408200(int); };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual int vf29(int); };
extern S4 *g_005d20e0;
int __stdcall fn_00527656(S2 *);
extern "C" __declspec(dllimport) int GetTickCount(void);

void S1::fn_00406ea0(void)
{
    S2 *v0;
    int v1;
    S2 *v2;
    S2 *v4;
    S3 *v5;
    int v6;
    int v7;
    int v8;

    v0 = this->f8;
    v1 = GetTickCount();
    if (!v0) {
        goto L00406f44;
    }
    v2 = v0;
L00406ebe:
    v4 = v0->f4;
    v5 = v0->f8;
    if (!v5->f24) {
        goto L00406f39;
    }
    if (!v5->f34) {
        goto L00406ee0;
    }
    v5->fn_00408200(v1);
L00406ee0:
    v6 = v5->f10;
    if (v6 >= 0) {
        goto L00406ef1;
    }
    fn_00527656(v2);
    goto L00406f39;
L00406ef1:
    if (v5->f4) {
        v7 = 1;
    } else {
        v7 = g_005d20e0->vf29(v6);
    }
    if (!v7) {
        goto L00406f39;
    }
    if (v5->f64 != 0) {
        goto L00406f24;
    }
    if (v5->f60 != 0) {
        goto L00406f24;
    }
    if (!v5->f4c) {
        goto L00406f39;
    }
L00406f24:
    v8 = v5->f4c;
    v5->fn_00408130();
    if (!v8) {
        goto L00406f39;
    }
    v5->fn_00407a90();
L00406f39:
    if (v4 != 0) {
        v2 = v4;
        v0 = v4;
        goto L00406ebe;
    }
L00406f44:
    ;
}
