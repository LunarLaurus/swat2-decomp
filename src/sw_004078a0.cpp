// 0x004078a0 OPEN flags=/O2 size=492
// OPEN: DIFFERENT size differs: the object's function "?fn_004078a0@S4@@QAEPAUS5@@PAUS6@@H@Z" is 416 bytes, declared 492; DISTANCE order=90 size=76 slots=0 regs_local=4 regs_eval=0 bytes=342
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
struct S1 { S5 *fn_0052764a(S4 *, int); };
struct S2 { int f0; };
struct S3 { S5 *fn_00406e50(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0; int f4; int unk8; int unkc; int f10; int unk14; int f18; int f1c; int unk20[12]; int f50; int unk54; int unk58; int f5c; int unk60; int unk64; int unk68; int unk6c; int unk70; int unk74; int f78; S5 *fn_004078a0(S6 *, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S6 { S7 *fn_00407530(S6 *, int, int, int, int, int, int, int); };
struct S7 { virtual void vf0(void); virtual S5 *vf1(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S8 { int f0; int f4; int unk8; int unkc; };
struct S9 { virtual S5 *vf0(S2 *, int); virtual S5 *vf1(S2 *, S6 *, int, int); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual S5 *vf17(S6 *, S8 *); };
extern int g_005d2090;
extern S9 *g_005d20e0;
S6 *fn_005272b0(int);

S5 *S4::fn_004078a0(S6 *p1, int p2)
{
    int v3;
    S5 *v4;
    S6 *v5;
    S6 *v6;
    S7 *v7;
    S5 *v8;
    S2 *v9;
    int v11;
    S5 *v13;
    S2 *v18;
    S8 loc16;

    v4 = ((S1 *)&g_005d2090)->fn_0052764a(this, 0);
    if (!v4) {
    } else {
        loc16.f0 = 0;
        if (!this->f78) {
            goto L00407a4c;
        }
        if (!g_005d20e0->vf17(p1, &loc16)) {
            goto L00407948;
        }
        v18 = (S2 *)((int)this + 0x10);
        v4 = g_005d20e0->vf0(v18, loc16.f0);
        if (!v4) {
        } else {
            v3 = loc16.f0;
            this->f18 = v3;
            v4 = ((S3 *)&g_005d2090)->fn_00406e50(v3);
            if (!v4) {
                goto L00407a78;
            }
            v4->f14 += 1;
            return v4;
L00407948:
            v5 = fn_005272b0(0x80);
            v6 = p1;
            p1 = v5;
            if (v5) {
                v7 = v5->fn_00407530(v6, p2, 1, 1, this->f5c, this->f50, this->f1c, 0);
            } else {
                v7 = 0;
            }
            v8 = g_005d20e0->vf17(v6, &loc16);
            if (v8) {
                v9 = (S2 *)((int)this + 0x10);
                v13 = g_005d20e0->vf0(v9, loc16.f0);
                if (v13) {
                    v11 = loc16.f0;
                    this->f18 = v11;
                    v4 = ((S3 *)&g_005d2090)->fn_00406e50(v11);
                    if (!v4) {
                        goto L00407a78;
                    }
                    v4->f14 += 1;
                    return v4;
                }
                if (!v7) {
                } else {
                    v13 = v7->vf1(1);
                }
                this->f4 = 1;
                v9->f0 = 0;
                return v13;
            }
            if (!v7) {
            } else {
                v8 = v7->vf1(1);
            }
            this->f4 = 1;
            this->f10 = 0;
            return v8;
L00407a4c:
            v18 = (S2 *)((int)this + 0x10);
            v4 = g_005d20e0->vf1(v18, p1, p2, 0);
            if (v4 != 0) {
                goto L00407a78;
            }
        }
        this->f4 = 1;
        v18->f0 = 0;
    }
L00407a78:
    return v4;
}
