// 0x00450440 OPEN flags=/O2 size=249
// OPEN: DIFFERENT size differs: the object's function "?fn_00450440@S2@@QAEXPAUS3@@@Z" is 240 bytes, declared 249; DISTANCE order=62 size=9 slots=2 regs_local=6 regs_eval=3 bytes=207
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; S1 *f4; };
struct S2 { int unk0[72]; int f120; void fn_00450440(S3 *); };
struct S3 { int unk0; int f4; };
struct S4 { int f0; int f4; int f8; int fc; };
struct S5 { int unk0[302]; int f4b8; };
extern int g_00541e5c;
extern int g_00541e64;
extern S5 *g_005d2fa0;
extern "C" __declspec(dllimport) int __stdcall FillRect(int, S4 *, S1 *);
extern "C" __declspec(dllimport) int __stdcall OffsetRect(S4 *, int, int);

void S2::fn_00450440(S3 *p1)
{
    int v0;
    S1 *v2;
    int v4;
    S4 *v5;
    S1 *v8;
    int v11;
    S1 *v12;
    S4 loc16;

    loc16.f0 = 0xf3;
    loc16.f4 = 0x51;
    loc16.f8 = 0xf8;
    loc16.fc = 0x5c;
    if (!this->f120) {
        goto L004504e9;
    }
    v0 = 0;
L0045047f:
    if (v0 > g_005d2fa0->f4b8) {
        goto L004504b1;
    }
    v2 = (S1 *)((int)this + 0x108);
    if (v2 != 0) {
        goto L004504a2;
    }
    v4 = p1->f4;
    v5 = &loc16;
    goto L004504c8;
L004504a2:
    v4 = p1->f4;
    v5 = &loc16;
    v2 = v2->f4;
    goto L004504c8;
L004504b1:
    v2 = (S1 *)((int)this + 0x100);
    if (!v2) {
        goto L004504be;
    }
    v2 = v2->f4;
L004504be:
    v4 = p1->f4;
    v5 = &loc16;
L004504c8:
    FillRect(v4, v5, v2);
    OffsetRect(&loc16, 0xb, 0);
    v0 += 1;
    if (v0 < 0xf) {
        goto L0045047f;
    }
    return;
L004504e9:
    v8 = (S1 *)((int)this + 0x110);
    v11 = 0xf;
    goto L0045050e;
L0045050a:
L0045050e:
    if (!v8) {
        v12 = v8;
        goto L00450515;
    }
    v12 = v8->f4;
L00450515:
    FillRect(p1->f4, &loc16, v12);
    OffsetRect(&loc16, 0xb, 0);
    v11 -= 1;
    if (v11 != 0) {
        goto L0045050a;
    }
}
