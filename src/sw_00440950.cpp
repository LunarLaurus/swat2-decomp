// 0x00440950 OPEN flags=/O2 size=452
// OPEN: DIFFERENT size differs: the object's function "?fn_00440950@S1@@QAEHXZ" is 464 bytes, declared 452 (if the 12 extra bytes are the file's own static init and exit code, declare behind=12 on the header line); DISTANCE order=136 size=12 slots=0 regs_local=18 regs_eval=6 bytes=295
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual int vf9(void); S2 *f4; int unk8; int unkc; int unk10; int unk14; S5 *f18; int f1c; int fn_00440950(void); int fn_005163b0(void); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual int vf28(int); int unk4[34]; int f8c; int unk90[49]; int f154; int fn_00525520(int); int fn_00525570(void); int fn_005255f0(void); int fn_00525670(void); };
struct S3 { int unk0[275]; S2 *f44c; };
struct S4 { int fn_00512a40(int, int, int, int, int, int); };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
extern unsigned char g_00440b14[];
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541d9c;
extern S3 *g_005d2fa0;
extern S4 *g_005d2fe0;
extern "C" __declspec(dllimport) int rand(void);

int S1::fn_00440950(void)
{
    int v0;
    S2 *v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    int v10;
    int v11;
    int v12;
    int v13;
    int v14;
    int v15;
    int v16;
    int v17;
    int v18;
    S2 *v19;

    v0 = g_00541d94;
    ((int (*)(void))v0)();
    ((int (*)(void))v0)();
    v1 = this->f4;
    if (v1->f154) {
        v1->fn_005255f0();
        return this->fn_005163b0();
    }
    this->f1c = this->f18->f20;
    if (!this->f1c) {
        goto L00440abb;
    }
    v2 = g_00541d98;
    if (!((char (__stdcall *)(int, int))v2)(0x18, 0)) {
        goto L004409bb;
    }
    return this->fn_005163b0();
L004409bb:
    if (this->f4 == g_005d2fa0->f44c) {
        g_005d2fe0->fn_00512a40(((int (__stdcall *)(int, int, int, int, int))v0)(0x2dd9, 1, 0, 0, 0), v3, v4, v5, v6, v7);
    }
    v8 = ((int (__stdcall *)(int, int))v2)(1, 0);
    v9 = this->f1c;
    v10 = v8 & 0xff;
    v11 = v9 >> 2;
    v12 = v10 - v11;
    if (((char (__stdcall *)(int, int))v2)(0x19, 0)) {
        if (v12 < 0x1f) {
            goto L00440a9c;
        }
        this->f4->vf28(0xeb);
    } else {
        if (v12 <= 0xc8) {
            goto L00440a42;
        }
        v13 = rand();
        v14 = v13 & 7;
        if ((unsigned int)v14 > 7) {
        } else {
            switch (v14) {
            case 0:
            case 1:
            case 2:
            case 3:
                goto L00440a5c;
            case 4:
                goto L00440a88;
            case 5:
            case 6:
            case 7:
                goto L00440a92;
            }
L00440a42:
            if (v12 <= 0x64) {
                goto L00440a66;
            }
            v15 = rand();
            v16 = v15 & 7;
            if ((unsigned int)v16 > 7) {
            } else {
                switch (v16) {
                case 0:
                    goto L00440a5c;
                case 1:
                case 2:
                case 3:
                    goto L00440a88;
                case 4:
                case 5:
                case 6:
                case 7:
                    goto L00440a92;
                }
L00440a5c:
                this->f4->fn_00525570();
                goto L00440ab0;
L00440a66:
                if (v12 <= 0xa) {
                    goto L00440a9c;
                }
                v17 = rand();
                v18 = v17 & 7;
                if ((unsigned int)v18 > 7) {
                } else {
                    switch (v18) {
                    case 0:
                    case 1:
                    case 2:
                    case 3:
                    case 4:
                        goto L00440a88;
                    case 5:
                    case 6:
                    case 7:
                        goto L00440a92;
                    }
L00440a88:
                    this->f4->fn_00525670();
                    goto L00440ab0;
L00440a92:
                    this->f4->fn_005255f0();
                    goto L00440ab0;
L00440a9c:
                    v19 = this->f4;
                    v19->fn_00525520(v19->f8c);
                    v12 = 1;
                }
            }
        }
    }
L00440ab0:
    ((int (__stdcall *)(int, int))g_00541d9c)(1, v12);
L00440abb:
    return this->vf9();
}
