// 0x00450440 OPEN flags=/O2 size=249
// OPEN: DIFFERENT size differs: the object's function "?fn_00450440@S2@@QAEHPAUS3@@@Z" is 256 bytes, declared 249 (if the 7 extra bytes are the file's own static init and exit code, declare behind=7 on the header line); DISTANCE order=54 size=7 slots=2 regs_local=6 regs_eval=15 bytes=213
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; S1 *f4; };
struct S2 { int unk0[72]; int f120; int fn_00450440(S3 *); };
struct S3 { int unk0; int f4; };
struct S4 { int f0; int f4; int f8; int fc; };
struct S5 { int unk0[302]; int f4b8; };
extern int g_00541e5c;
extern int g_00541e64;
extern S5 *g_005d2fa0;
extern "C" __declspec(dllimport) int __stdcall FillRect(int, S4 *, S1 *);
extern "C" __declspec(dllimport) int __stdcall OffsetRect(S4 *, int, int);

int S2::fn_00450440(S3 *p1)
{
    int v0;
    S1 *v3;
    int v4;
    S4 *v5;
    int v7;
    S1 *v10;
    S1 *v11;
    int v12;
    int v14;
    S4 loc16;

    loc16.f0 = 0xf3;
    loc16.f4 = 0x51;
    loc16.f8 = 0xf8;
    loc16.fc = 0x5c;
    if (this->f120) {
        v0 = 0;
        do {
            if (v0 > g_005d2fa0->f4b8) {
                goto L004504b1;
            }
            v3 = (S1 *)((int)this + 0x108);
            if (v3 != 0) {
                goto L004504a2;
            }
            v4 = p1->f4;
            v5 = &loc16;
            goto L004504c8;
L004504a2:
            v4 = p1->f4;
            v5 = &loc16;
            v3 = v3->f4;
            goto L004504c8;
L004504b1:
            v3 = (S1 *)((int)this + 0x100);
            if (!v3) {
            } else {
                v3 = v3->f4;
            }
            v4 = p1->f4;
            v5 = &loc16;
L004504c8:
            FillRect(v4, v5, v3);
            v7 = OffsetRect(&loc16, 0xb, 0);
            v0 += 1;
        } while (v0 < 0xf);
        return v7;
    }
    v10 = (S1 *)((int)this + 0x110);
    v11 = v10;
    v12 = 0xf;
    goto L0045050e;
L0045050a:
    v11 = v10;
L0045050e:
    if (!v11) {
    } else {
        v11 = v11->f4;
    }
    FillRect(p1->f4, &loc16, v11);
    v14 = OffsetRect(&loc16, 0xb, 0);
    v12 -= 1;
    if (v12 != 0) {
        goto L0045050a;
    }
    return v14;
}
