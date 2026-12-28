// 0x004a42d0 OPEN flags=/O2 size=1464
// OPEN: DIFFERENT size differs: the object's function "?fn_004a42d0@S4@@QAEXPAUS2@@@Z" is 1312 bytes, declared 1464; DISTANCE order=56 size=152 slots=0 regs_local=8 regs_eval=8 bytes=1055
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[12]; int f30; int unk34; int f38; int unk3c[10]; int f64; };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual int vf12(int); virtual void vf13(void); virtual S2 *vf14(S2 *); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual int vf25(int, int, S2 *, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { S2 *f0; int f4; int unk8; int fc; int fn_005275de(void); int fn_005277c4(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0[122]; int f1e8; int f1ec; int unk1f0[1008]; int f11b0; int f11b4; int unk11b8[35]; S2 *f1244; void fn_004a42d0(S2 *); };
extern int g_0057a778;
extern int g_0057a790;
extern int g_0057a79c;
extern int g_0057a7ac;
extern int g_0057a7b8;
extern int g_0057a7d4;
extern int g_0057a80c;
extern int g_0057a818;
extern int g_0057a820;
extern int g_0058679c;
extern int g_005867a0;
extern int g_005867a8;
extern int g_005867b0;
extern int g_005867c0;
extern int g_005867cc;
extern int g_00586ba0;
extern int g_00586bb0;
extern int g_00586bc0;
extern int g_00586bd0;

void S4::fn_004a42d0(S2 *p1)
{
    S2 *v0;
    int v1;
    S2 *v2;
    S3 loc16;

    (&loc16)->fn_005277c4((int)&g_00586bd0);
    v0 = loc16.f0;
    // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
    p1->vf25(this->f1e8 + 0x13, this->f1ec + 0xcc, v0, *(int *)((char *)v0 - 8));
    loc16.fc = -1;
    (&loc16)->fn_005275de();
    if (this->f11b0 != -1) {
        if (this->f11b4 == -1) {
            goto L004a4874;
        }
        v1 = p1->vf12((int)this + 0x1234);
        v2 = p1;
        p1 = p1->vf14(this->f1244);
        ((int (__stdcall *)(int, int, int, int))((S1 *)*(int *)p1)->f64)(this->f1e8 + 0x145, this->f1ec + 0x102, (int)&g_00586bc0, 0xc);
        v2->vf25(this->f1e8 + 0x1df, this->f1ec + 0xca, (S2 *)&g_00586bb0, 0xe);
        v2->vf25(this->f1e8 + 0x1df, this->f1ec + 0x12a, (S2 *)&g_00586ba0, 0xe);
        v2->vf12(v1);
        v2->vf14(p1);
        ((S3 *)(int)&p1)->fn_005277c4((int)&g_0057a820);
        // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
        v2->vf25(this->f1e8 + 0x145, this->f1ec + 0x112, p1, *(int *)((char *)p1 - 8));
        loc16.fc = -1;
        ((S3 *)(int)&p1)->fn_005275de();
        ((S3 *)(int)&p1)->fn_005277c4((int)&g_0057a818);
        // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
        v2->vf25(this->f1e8 + 0x145, this->f1ec + 0x122, p1, *(int *)((char *)p1 - 8));
        loc16.fc = -1;
        ((S3 *)(int)&p1)->fn_005275de();
        ((S3 *)(int)&p1)->fn_005277c4((int)&g_0057a80c);
        // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
        v2->vf25(this->f1e8 + 0x145, this->f1ec + 0x132, p1, *(int *)((char *)p1 - 8));
        loc16.fc = -1;
        ((S3 *)(int)&p1)->fn_005275de();
        ((S3 *)(int)&p1)->fn_005277c4((int)&g_0057a7d4);
        // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
        v2->vf25(this->f1e8 + 0x145, this->f1ec + 0x142, p1, *(int *)((char *)p1 - 8));
        loc16.fc = -1;
        ((S3 *)(int)&p1)->fn_005275de();
        ((S3 *)(int)&p1)->fn_005277c4((int)&g_005867b0);
        // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
        v2->vf25(this->f1e8 + 0x1df, this->f1ec + 0xda, p1, *(int *)((char *)p1 - 8));
        loc16.fc = -1;
        ((S3 *)(int)&p1)->fn_005275de();
        ((S3 *)(int)&p1)->fn_005277c4((int)&g_005867a8);
        // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
        v2->vf25(this->f1e8 + 0x1df, this->f1ec + 0xea, p1, *(int *)((char *)p1 - 8));
        loc16.fc = -1;
        ((S3 *)(int)&p1)->fn_005275de();
        ((S3 *)(int)&p1)->fn_005277c4((int)&g_0057a778);
        // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
        v2->vf25(this->f1e8 + 0x1df, this->f1ec + 0xfa, p1, *(int *)((char *)p1 - 8));
        loc16.fc = -1;
        ((S3 *)(int)&p1)->fn_005275de();
        ((S3 *)(int)&p1)->fn_005277c4((int)&g_005867a0);
        // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
        v2->vf25(this->f1e8 + 0x1df, this->f1ec + 0x10a, p1, *(int *)((char *)p1 - 8));
        loc16.fc = -1;
        ((S3 *)(int)&p1)->fn_005275de();
        ((S3 *)(int)&p1)->fn_005277c4((int)&g_0058679c);
        // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
        v2->vf25(this->f1e8 + 0x1df, this->f1ec + 0x11a, p1, *(int *)((char *)p1 - 8));
        loc16.fc = -1;
        ((S3 *)(int)&p1)->fn_005275de();
        ((S3 *)(int)&p1)->fn_005277c4((int)&g_005867c0);
        // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
        v2->vf25(this->f1e8 + 0x1df, this->f1ec + 0x13a, p1, *(int *)((char *)p1 - 8));
        loc16.fc = -1;
        ((S3 *)(int)&p1)->fn_005275de();
        ((S3 *)(int)&p1)->fn_005277c4((int)&g_0057a7b8);
        // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
        v2->vf25(this->f1e8 + 0x1df, this->f1ec + 0x14a, p1, *(int *)((char *)p1 - 8));
        loc16.fc = -1;
        ((S3 *)(int)&p1)->fn_005275de();
        ((S3 *)(int)&p1)->fn_005277c4((int)&g_0057a7ac);
        // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
        v2->vf25(this->f1e8 + 0x1df, this->f1ec + 0x15a, p1, *(int *)((char *)p1 - 8));
        loc16.fc = -1;
        ((S3 *)(int)&p1)->fn_005275de();
        ((S3 *)(int)&p1)->fn_005277c4((int)&g_0057a79c);
        // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
        v2->vf25(this->f1e8 + 0x1df, this->f1ec + 0x16a, p1, *(int *)((char *)p1 - 8));
        loc16.fc = -1;
        ((S3 *)(int)&p1)->fn_005275de();
        ((S3 *)(int)&p1)->fn_005277c4((int)&g_0057a790);
        // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
        v2->vf25(this->f1e8 + 0x1df, this->f1ec + 0x17a, p1, *(int *)((char *)p1 - 8));
        loc16.fc = -1;
        ((S3 *)(int)&p1)->fn_005275de();
        ((S3 *)(int)&p1)->fn_005277c4((int)&g_005867cc);
        // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
        v2->vf25(this->f1e8 + 0x145, this->f1ec + 0xee, p1, *(int *)((char *)p1 - 8));
        loc16.fc = -1;
        ((S3 *)(int)&p1)->fn_005275de();
    }
L004a4874:
    ;
}
