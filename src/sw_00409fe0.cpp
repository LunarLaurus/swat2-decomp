// 0x00409fe0 OPEN flags=/O2 /GX size=204
// OPEN: DIFFERENT size differs: the object's function "?fn_00409fe0@S1@@QAEXXZ" is 208 bytes, declared 204 (if the 4 extra bytes are the file's own static init and exit code, declare behind=4 on the header line); DISTANCE order=46 size=4 slots=0 regs_local=12 regs_eval=1 bytes=146
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; S2 *f4; S5 *f8; S4 *fc; int unk10; int f14; int f18; void fn_00409fe0(void); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual int vf33(int); };
struct S3 { };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct fn_005272b0 { void *operator new(unsigned int); };
struct fn_00404670 : fn_005272b0 { void __stdcall operator delete(void *); };
// STAND-IN: fn_0040a0e0, 0x24 bytes, members and their offsets unknown
struct fn_0040a0e0 : fn_00404670 { fn_0040a0e0(S2 *, int); char pad[0x24]; };

void S1::fn_00409fe0(void)
{
    int v0;
    int v1;
    S2 *v2;
    int v3;
    int v4;
    int v6;
    S4 *v8;

    v0 = this->f18;
    v1 = this->f14;
    v2 = this->f4;
    if ((unsigned int)v0 > 4) {
        v3 = v1;
        v6 = 0x1f4;
        goto L0040a042;
    }
    switch (v0) {
    case 0:
    case 2:
        v3 = v1;
        v6 = 0x64;
        goto L0040a042;
    case 1:
        break;
    case 3:
        v3 = v1 - 1;
        if (v3 >= 0) {
            v6 = 0x1f4;
            goto L0040a042;
        }
        v3 = 7;
        v6 = 0x1f4;
        goto L0040a042;
    case 4:
        goto L0040a036;
    }
    v4 = v1 + 1;
    v3 = ((((v4 ^ (v4 >> 0x1f)) - (v4 >> 0x1f)) & 7) ^ (v4 >> 0x1f)) - (v4 >> 0x1f);
    v6 = 0x1f4;
    goto L0040a042;
L0040a036:
    this->f8->f14 = 1;
    v3 = v1;
    v6 = 0;
L0040a042:
    v2->vf33(v3);
    v8 = (S4 *)new fn_0040a0e0(this->f4, v6);
    this->fc = v8;
    v8->vf5();
}
