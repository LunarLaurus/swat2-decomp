// 0x0045d810 OPEN flags=/O2 /GX size=623
// OPEN: DIFFERENT size differs: the object's function "?fn_0045d810@S1@@QAEHHPAUS2@@H@Z" is 432 bytes, declared 623; DISTANCE order=120 size=191 slots=0 regs_local=19 regs_eval=6 bytes=344
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CDataObject;
class __declspec(dllimport) CDataObject { public: char * GetStrProperty(int, int); };
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[167]; int f2c0; int unk2c4; int unk2c8; int unk2cc; int unk2d0; int unk2d4; int unk2d8; int unk2dc; int unk2e0; S3 *f2e4; int fn_0045d810(int, S2 *, int); };
struct S2 { S3 *fn_00526c20(int); };
struct S3 { virtual void vf0(void); virtual int vf1(int); int fn_00526e90(int, int, int, int, int); };
struct S4 { int f0; int f4; int f8; };
struct S5 { int f0; int f4; int unk8; int unkc; int f10; int unk14; S3 *f18; };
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

int S1::fn_0045d810(int p1, S2 *p2, int p3)
{
    int v0;
    S3 *v1;
    S2 *v2;
    S2 *v4;
    S2 *v6;
    S2 *v8;
    S2 *v9;
    S3 *v11;
    S3 *v12;
    S4 loc40;
    S5 loc28;

    fn_00527a34(SetCapture(this->f20));
    fn_00527776();
    loc28.f18 = 0;
    fn_005277dc();
    GetWindowRect(this->f20, &loc28);
    v0 = loc28.f4;
    loc40.f4 = loc28.f0 + (int)p2 + 0xa;
    v1 = this->f2e4;
    loc40.f8 = v0 + p3 + 0xa;
    if (v1) {
        v1->vf1(1);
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
                    v9 = fn_005272b0(0x70);
                    p2 = v9;
                    if (!v9) {
                        goto L0045da1e;
                    }
                    v11 = v9->fn_00526c20(loc40.f0);
                    goto L0045da20;
                }
                fn_00527b30(0x132);
                v8 = fn_005272b0(0x70);
                p2 = v8;
                if (!v8) {
                    goto L0045da1e;
                }
                v11 = v8->fn_00526c20((int)((class CDataObject *)this->f2c0)->GetStrProperty(3, 0));
                goto L0045da20;
            }
            fn_00527b30(0x132);
            v6 = fn_005272b0(0x70);
            p2 = v6;
            if (!v6) {
                goto L0045da1e;
            }
            v11 = v6->fn_00526c20(loc40.f0);
            goto L0045da20;
        }
        fn_00527b30(0x133);
        v4 = fn_005272b0(0x70);
        p2 = v4;
        if (!v4) {
            goto L0045da1e;
        }
        v11 = v4->fn_00526c20(loc40.f0);
        goto L0045da20;
    }
    fn_00527b30(0x131);
    v2 = fn_005272b0(0x70);
    p2 = v2;
    if (v2) {
        v11 = v2->fn_00526c20(loc40.f0);
        goto L0045da20;
    }
L0045da1e:
    v11 = 0;
L0045da20:
    this->f2e4 = v11;
L0045da2b:
    v12 = this->f2e4;
    if (v12) {
        v12->fn_00526e90(loc40.f4, loc40.f8, 0x1f4, (int)this + 0x2e8, 0);
    }
    fn_00527830();
    return fn_005275de();
}
