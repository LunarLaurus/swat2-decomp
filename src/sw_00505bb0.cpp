// 0x00505bb0 OPEN flags=/O2 size=682
// OPEN: DIFFERENT size differs: the object's function "?fn_00505bb0@S1@@QAEHXZ" is 528 bytes, declared 682; DISTANCE order=99 size=154 slots=0 regs_local=2 regs_eval=16 bytes=408
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[25]; int f88; S3 *f8c; S3 *f90; int fn_00504b00(void); int fn_00505bb0(void); };
struct S2 { S3 *fn_00448000(void); };
struct S3 { int fn_00448120(int, int, S4 *, S1 *, int); };
struct S4 { int f0; int f4; int f8; int fc; };
struct S5 { int unk0; int unk4; int f8; int fc; int f10; int unk14; int unk18; };
extern int g_00541e64;
extern int g_00575c98;
extern int g_00575ca0;
extern int g_005779d4;
extern int g_005779d8;
S2 *fn_005272b0(int);
extern "C" __declspec(dllimport) int __stdcall GetClientRect(int, S5 *);
extern "C" __declspec(dllimport) int __stdcall OffsetRect(S4 *, int, int);

int S1::fn_00505bb0(void)
{
    S3 *v4;
    S2 *v7;
    S3 *v8;
    S3 *v10;
    int v12;
    int v13;
    S4 *v14;
    int v15;
    S4 loc44;
    S5 loc28;

    this->fn_00504b00();
    loc44.f0 = 0;
    loc44.f4 = 0;
    loc44.f8 = 0x50;
    loc44.fc = 0x14;
    GetClientRect(this->f20, &loc28);
    switch (this->f88 & 0xff) {
    case 4:
        goto L00505c24;
    case 1:
        if (this->f8c != 0) {
            goto L00505d71;
        }
        OffsetRect(&loc44, (loc28.f8 >> 1) - 0x55, loc28.fc - 0x18);
        v7 = fn_005272b0(0x50);
        if (!v7) {
            v4 = 0;
L00505d4a:
            this->f8c = v4;
            v4->fn_00448120((int)&g_00575ca0, 0x10010000, &loc44, this, 1);
L00505d71:
            if (this->f90 != 0) {
                goto L00505e44;
            }
            OffsetRect(&loc44, 0x5a, 0);
            v7 = fn_005272b0(0x50);
            if (!v7) {
                v10 = 0;
L00505daf:
                this->f90 = v10;
                v12 = (int)&g_00575c98;
                v13 = 0x10010000;
                v14 = &loc44;
                v15 = 2;
                goto L00505e3d;
            }
            v10 = v7->fn_00448000();
            goto L00505daf;
        }
        v4 = v7->fn_00448000();
        goto L00505d4a;
    case 0:
        if (this->f8c != 0) {
            goto L00505e44;
        }
        OffsetRect(&loc44, (loc28.f8 >> 1) - 0x28, loc28.fc - 0x18);
        v7 = fn_005272b0(0x50);
        if (!v7) {
            v10 = 0;
L00505e1d:
            this->f8c = v10;
            v12 = (int)&g_00575ca0;
            v13 = 0x10010000;
            v14 = &loc44;
            v15 = 1;
L00505e3d:
            v10->fn_00448120(v12, v13, v14, this, v15);
L00505e44:
            return 1;
        }
        v10 = v7->fn_00448000();
        goto L00505e1d;
    default:
        goto L00505e44;
    }
L00505c24:
    if (this->f8c != 0) {
        goto L00505c99;
    }
    OffsetRect(&loc44, (loc28.f8 >> 1) - 0x55, loc28.fc - 0x18);
    v7 = fn_005272b0(0x50);
    if (!v7) {
        v8 = 0;
L00505c72:
        this->f8c = v8;
        v8->fn_00448120((int)&g_005779d8, 0x10010000, &loc44, this, 1);
L00505c99:
        if (this->f90 != 0) {
            goto L00505e44;
        }
        OffsetRect(&loc44, 0x5a, 0);
        v7 = fn_005272b0(0x50);
        if (!v7) {
            v10 = 0;
L00505cd7:
            this->f90 = v10;
            v12 = (int)&g_005779d4;
            v13 = 0x10010000;
            v14 = &loc44;
            v15 = 2;
            goto L00505e3d;
        }
        v10 = v7->fn_00448000();
        goto L00505cd7;
    }
    v8 = v7->fn_00448000();
    goto L00505c72;
}
