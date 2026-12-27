// 0x00450720 OPEN flags=/O2 size=254
// OPEN: DIFFERENT size differs: the object's function "?fn_00450720@S2@@QAEHPAUS3@@@Z" is 256 bytes, declared 254 (if the 2 extra bytes are the file's own static init and exit code, declare behind=2 on the header line); DISTANCE order=72 size=2 slots=0 regs_local=7 regs_eval=6 bytes=216
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; S1 *f4; };
struct S2 { int unk0[70]; int f118; int fn_00450720(S3 *); };
struct S3 { int unk0; int f4; };
struct S4 { int unk0[285]; int f474; };
struct S5 { int f0; int f4; int f8; int fc; };
extern int g_00541e5c;
extern int g_00541e64;
extern S4 *g_005d2fa0;
extern "C" __declspec(dllimport) int __stdcall FillRect(int, S5 *, S1 *);
extern "C" __declspec(dllimport) int __stdcall OffsetRect(S5 *, int, int);

int S2::fn_00450720(S3 *p1)
{
    S4 *v0;
    int v1;
    int v2;
    S1 *v3;
    S1 *v4;
    S1 *v5;
    int v6;
    S5 *v7;
    S1 *v8;
    int v9;
    int v10;
    S1 *v11;
    S1 *v12;
    S1 *v13;
    int v14;
    S1 *v15;
    int v16;
    int v17;
    S5 loc16;

L00450720:
    v0 = g_005d2fa0;
    loc16.f0 = 0xf3;
    loc16.f4 = 0x137;
    loc16.f8 = 0xf8;
    loc16.fc = 0x142;
    v1 = v0->f474;
    if (!v1) {
        goto L004507ce;
    }
L00450758:
    if (v1 == 1) {
        goto L004507ce;
    }
L0045075d:
    v2 = 0;
L00450769:
    if (v2 >= this->f118) {
        goto L00450796;
    }
L00450771:
    v3 = (S1 *)((int)this + 0x108);
    if (v3 != 0) {
        goto L00450787;
    }
L0045077b:
    v6 = p1->f4;
    v7 = &loc16;
    v8 = v3;
    goto L004507ad;
L00450787:
    v6 = p1->f4;
    v7 = &loc16;
    v8 = v3->f4;
    goto L004507ad;
L00450796:
    v4 = (S1 *)((int)this + 0x100);
    if (!v4) {
        v5 = v4;
        goto L004507a3;
    }
L004507a0:
    v5 = v4->f4;
L004507a3:
    v6 = p1->f4;
    v7 = &loc16;
    v8 = v5;
L004507ad:
    FillRect(v6, v7, v8);
    v9 = OffsetRect(&loc16, 0xb, 0);
    v2 += 1;
    if (v2 < 0xf) {
        goto L00450769;
    }
L004507c4:
    return v9;
L004507ce:
    v11 = (S1 *)((int)this + 0x110);
    v12 = v11;
    v13 = v11;
    v14 = 0xf;
    goto L004507f3;
L004507ef:
    v13 = v12;
L004507f3:
    if (!v13) {
        v15 = v13;
        goto L004507fa;
    }
L004507f7:
    v15 = v13->f4;
L004507fa:
    FillRect(p1->f4, &loc16, v15);
    v16 = OffsetRect(&loc16, 0xb, 0);
    v14 -= 1;
    if (v14 != 0) {
        goto L004507ef;
    }
L00450814:
    return v16;
}
