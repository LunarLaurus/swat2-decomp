// 0x004e3c50 OPEN flags=/O2 size=352
// OPEN: DIFFERENT size differs: the object's function "?fn_004e3c50@S3@@QAEXXZ" is 304 bytes, declared 352; DISTANCE order=41 size=48 slots=0 regs_local=3 regs_eval=0 bytes=240
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(int); };
struct S2 { int unk0; S2 *f4; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[511]; int f820; int f824; int f828; int unk82c; int unk830; int f834; int fn_004d43a0(void); int fn_004e34b0(int); void fn_004e3c50(void); };
struct S4 { virtual void vf0(void); virtual int vf1(int); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual int vf24(void); };
struct S5 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S6 { int f0; int f4; int f8; int fc; int f10; int unk14; int f18; };
extern int g_00541e20;
extern int g_00548f68;
extern int g_005c0730;
extern int g_005c0760;
int fn_0051b620(S5 *, int);
S5 *fn_005272b0(int);
S4 *__stdcall fn_00527770(int);
int fn_0052782a(void);
int __stdcall fn_00527ff8(int, S6 *, S3 *, int);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, S2 *, int);

void S3::fn_004e3c50(void)
{
    S4 *v0;
    S1 *v1;
    S5 *v3;
    int v5;
    int v6;
    S2 *v7;
    S6 loc28;

    this->fn_004e34b0(7);
    this->f828 = 7;
    SendMessageA(this->f20, 0xb, 0, 0);
    v0 = fn_00527770(0x77);
    v0->vf24();
    if (v0) {
        v0->vf1(1);
    }
    v1 = (S1 *)((int)this + 0x40);
    if (this->f834 != 0x7b) {
        v1->vf5((int)&g_005c0760);
L004e3cd3:
        v3 = fn_005272b0(0x40);
        loc28.f18 = 0;
        if (!v3) {
            goto L004e3cfe;
        }
        fn_0052782a();
        v3->f0 = (int)&g_00548f68;
    } else {
        v1->vf5((int)&g_005c0760);
        goto L004e3cd3;
L004e3cfe:
        v3 = 0;
    }
    v5 = this->f820;
    loc28.f18 = -1;
    loc28.f0 = v5 + 0x14b;
    v6 = this->f824;
    loc28.f8 = v5 + 0x24c;
    loc28.fc = v6 + 0x14b;
    loc28.f4 = v6 + 0x13b;
    fn_00527ff8(0x50000000, &loc28, this, 0xf3);
    v7 = (S2 *)((int)this + 0x220);
    if (!v7) {
    } else {
        v7 = v7->f4;
    }
    SendMessageA(v3->f20, 0x30, v7, 1);
    fn_0051b620(v3, (int)&g_005c0730);
    this->fn_004d43a0();
    SendMessageA(this->f20, 0xb, (S2 *)1, 0);
    InvalidateRect(this->f20, 0, 0);
}
