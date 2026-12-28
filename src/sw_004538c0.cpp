// 0x004538c0 OPEN flags=/O2 /GX size=257
// OPEN: DIFFERENT size differs: the object's function "?fn_004538c0@@YGHPAUS1@@H@Z" is 288 bytes, declared 257 (if the 31 extra bytes are the file's own static init and exit code, declare behind=31 on the header line); DISTANCE order=35 size=31 slots=0 regs_local=2 regs_eval=10 bytes=211
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S3 *f0; };
struct S2 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; S4 *f24; int unk28[11]; int f54; int unk58; int unk5c; int unk60; int unk64; int unk68; };
struct S3 { int unk0[17]; int f44; int unk48; int unk4c; int unk50; int unk54; int unk58; int unk5c; int unk60; int f64; int f68; int unk6c; int unk70; int unk74; int unk78; int unk7c; int f80; };
struct S4 { int f0; };
extern "C" __declspec(dllimport) int __stdcall GetPixel(int, int, int);
extern "C" __declspec(dllimport) int __stdcall SetPixel(int, int, int, int);

int __stdcall fn_004538c0(S1 *p1, int p2)
{
    int v0;
    int v2;
    S3 *v3;
    int v4;
    int v7;
    S4 *v8;
    int v9;
    int v10;
    int v11;
    S2 loc108;

    if (p2 != -1) {
        v0 = ((int (__stdcall *)(S1 *, int))p1->f0->f44)(p1, (int)&p2);
        if (v0 != 0) {
            goto L0045391e;
        }
        v2 = GetPixel(p2, v0, v0);
        SetPixel(p2, 0, 0, p2);
        ((int (__stdcall *)(S1 *, int))p1->f0->f68)(p1, p2);
        goto L00453925;
    }
L0045391e:
    v2 = p2;
L00453925:
    v3 = p1->f0;
    loc108.f0 = 0x6c;
    v4 = ((int (__stdcall *)(S1 *, int, S2 *, int, int))v3->f64)(p1, 0, &loc108, 0, 0);
    if (v4 != -0x7789fde4) {
        goto L0045395d;
    }
    do {
        v4 = ((int (__stdcall *)(S1 *, int, S2 *, int, int))p1->f0->f64)(p1, 0, &loc108, 0, 0);
    } while (v4 == -0x7789fde4);
L0045395d:
    if (v4 != 0) {
        v10 = -1;
        goto L0045397f;
    }
    v7 = loc108.f54;
    v8 = loc108.f24;
    v9 = v8->f0;
    ((int (__stdcall *)(S1 *, int))p1->f0->f80)(p1, v4);
    v10 = ((1 << (char)v7) - 1) & v9;
L0045397f:
    if (p2 != -1) {
        v11 = ((int (__stdcall *)(S1 *, int))p1->f0->f44)(p1, (int)&p2);
        if (v11 != 0) {
            return v10;
        }
        SetPixel(p2, v11, v11, v2);
        ((int (__stdcall *)(S1 *, int))p1->f0->f68)(p1, p2);
    }
    return v10;
}
