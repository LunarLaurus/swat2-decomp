// 0x0045d810 OPEN flags=/O2 size=623
// OPEN: DIFFERENT size differs: the object's function "?fn_0045d810@S1@@QAEXHPAUS2@@H@Z" is 432 bytes, declared 623; DISTANCE order=131 size=191 slots=0 regs_local=19 regs_eval=6 bytes=343
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[167]; int f2c0; int unk2c4; int unk2c8; int unk2cc; int unk2d0; int unk2d4; int unk2d8; int unk2dc; int unk2e0; S3 *f2e4; void fn_0045d810(int, S2 *, int); };
struct S2 { S3 *fn_00526c20(int); };
struct S3 { virtual void vf0(void); virtual int vf1(int); int fn_00526e90(int, int, int, int, int); };
struct S4 { int f0; int f4; int f8; };
struct S5 { int f0; int f4; int unk8; int unkc; int f10; int unk14; S3 *f18; };
extern int g_00541d2c;
extern int g_00541e74;
S2 *fn_005272b0(int);
int fn_005275de(void);
int fn_00527776(void);
int fn_005277dc(void);
int fn_00527830(void);
int __stdcall fn_00527a34(int);
int __stdcall fn_00527b30(int);
extern "C" __declspec(dllimport) int __stdcall GetWindowRect(int, S5 *);
extern "C" __declspec(dllimport) int __stdcall PtInRect(int, S2 *, int);
extern "C" __declspec(dllimport) int __stdcall SetCapture(int);

void S1::fn_0045d810(int p1, S2 *p2, int p3)
{
    int v0;
    S2 *v1;
    S2 *v3;
    S2 *v5;
    S2 *v7;
    S2 *v8;
    S3 *v10;
    S4 loc40;
    S5 loc28;

    fn_00527a34(SetCapture(this->f20));
    fn_00527776();
    loc28.f18 = 0;
    fn_005277dc();
    GetWindowRect(this->f20, &loc28);
    v0 = loc28.f4;
    loc40.f4 = loc28.f0 + (int)p2 + 0xa;
    loc40.f8 = v0 + p3 + 0xa;
    if (this->f2e4) {
        this->f2e4->vf1(1);
        this->f2e4 = 0;
    }
    if (!PtInRect((int)this + 0x2f0, p2, p3)) {
        if (!PtInRect((int)this + 0x300, p2, p3)) {
            if (!PtInRect((int)this + 0x310, p2, p3)) {
                if (!PtInRect((int)this + 0x340, p2, p3)) {
                    if (PtInRect((int)this + 0x350, p2, p3) == 0) {
                        if (!PtInRect((int)this + 0x360, p2, p3)) {
                            goto L0045da2b;
                        }
                    }
                    fn_00527b30(0x134);
                    v8 = fn_005272b0(0x70);
                    p2 = v8;
                    if (!v8) {
                        goto L0045da1e;
                    }
                    v10 = v8->fn_00526c20(loc40.f0);
                    goto L0045da20;
                }
                fn_00527b30(0x132);
                v7 = fn_005272b0(0x70);
                p2 = v7;
                if (!v7) {
                    goto L0045da1e;
                }
                v10 = v7->fn_00526c20(((int (__stdcall *)(int, int))g_00541d2c)(3, 0));
                goto L0045da20;
            }
            fn_00527b30(0x132);
            v5 = fn_005272b0(0x70);
            p2 = v5;
            if (!v5) {
                goto L0045da1e;
            }
            v10 = v5->fn_00526c20(loc40.f0);
            goto L0045da20;
        }
        fn_00527b30(0x133);
        v3 = fn_005272b0(0x70);
        p2 = v3;
        if (!v3) {
            goto L0045da1e;
        }
        v10 = v3->fn_00526c20(loc40.f0);
        goto L0045da20;
    }
    fn_00527b30(0x131);
    v1 = fn_005272b0(0x70);
    p2 = v1;
    if (v1) {
        v10 = v1->fn_00526c20(loc40.f0);
        goto L0045da20;
    }
L0045da1e:
    v10 = 0;
L0045da20:
    this->f2e4 = v10;
L0045da2b:
    if (this->f2e4) {
        this->f2e4->fn_00526e90(loc40.f4, loc40.f8, 0x1f4, (int)this + 0x2e8, 0);
    }
    fn_00527830();
    fn_005275de();
}
