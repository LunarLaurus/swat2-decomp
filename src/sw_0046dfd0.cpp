// 0x0046dfd0 OPEN flags=/O2 size=280
// OPEN: DIFFERENT size differs: the object's function "?fn_0046dfd0@S1@@QAEXXZ" is 208 bytes, declared 280; DISTANCE order=58 size=72 slots=2 regs_local=1 regs_eval=2 bytes=150
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[26]; int f68; int unk6c; int unk70; int unk74; S2 *f78; unsigned char f7c; void fn_0046dfd0(void); S2 *fn_00527770(int); int fn_00527cc8(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int fn_00527782(int, S3 *); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int f0; int f4; int unk8; int unkc; int fn_005275de(void); int fn_00527776(void); };
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

void S1::fn_0046dfd0(void)
{
    S2 *v0;
    int v1;
    int v2;
    int v3;
    S3 loc16;

    if ((unsigned char)this->f7c > 6) {
        goto L0046e0bf;
    }
    v0 = this->fn_00527770(0x469);
    this->f78 = v0;
    v1 = SendMessageA(v0->f20, 0x188, 0, 0);
    if (v1 == -1) {
        goto L0046e0bf;
    }
    // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
    ((char *)this->f68)[v1] = this->f7c;
    (&loc16)->fn_00527776();
    this->f78->fn_00527782(v1, &loc16);
    switch (this->f7c) {
    case 1:
        break;
    case 2:
        v2 = 0x46d;
        v3 = loc16.f0;
        goto L0046e09f;
    case 3:
        v2 = 0x46e;
        v3 = loc16.f0;
        goto L0046e09f;
    case 4:
        v2 = 0x46f;
        v3 = loc16.f0;
        goto L0046e09f;
    case 5:
        v2 = 0x470;
        v3 = loc16.f0;
        goto L0046e09f;
    case 6:
        goto L0046e095;
    default:
        goto L0046e0a6;
    }
    v2 = 0x46c;
    v3 = loc16.f0;
    goto L0046e09f;
L0046e095:
    v2 = 0x46b;
    v3 = loc16.f0;
L0046e09f:
    this->fn_00527cc8(v2, v3);
L0046e0a6:
    this->f7c += 1;
    (&loc16)->fn_005275de();
L0046e0bf:
    ;
}
