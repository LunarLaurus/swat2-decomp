// 0x00450540 OPEN flags=/O2 size=157
// OPEN: DIFFERENT size differs: the object's function "?fn_00450540@S2@@QAEHPAUS3@@@Z" is 160 bytes, declared 157 (if the 3 extra bytes are the file's own static init and exit code, declare behind=3 on the header line); DISTANCE order=45 size=3 slots=2 regs_local=0 regs_eval=8 bytes=114
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; S1 *f4; };
struct S2 { int fn_00450540(S3 *); };
struct S3 { int unk0; int f4; };
struct S4 { int f0; int f4; int f8; int fc; };
extern int g_00541e5c;
extern int g_005d20b4;
extern "C" __declspec(dllimport) int __stdcall FillRect(int, S4 *, S1 *);
extern "C" __declspec(dllimport) int __stdcall OffsetRect(S4 *, int, int);

int S2::fn_00450540(S3 *p1)
{
    int v0;
    S1 *v1;
    S1 *v2;
    S1 *v3;
    int v4;
    S4 *v5;
    S1 *v6;
    int v7;
    int v8;
    S4 loc16;

L00450540:
    loc16.f0 = 0xf3;
    loc16.f4 = 0x8a;
    loc16.f8 = 0xf8;
    loc16.fc = 0x95;
    v0 = 1;
L00450578:
    if (v0 > g_005d20b4) {
        goto L004505a5;
    }
L00450580:
    v1 = (S1 *)((int)this + 0x108);
    if (v1 != 0) {
        goto L00450596;
    }
L0045058a:
    v4 = p1->f4;
    v5 = &loc16;
    v6 = v1;
    goto L004505bc;
L00450596:
    v4 = p1->f4;
    v5 = &loc16;
    v6 = v1->f4;
    goto L004505bc;
L004505a5:
    v2 = (S1 *)((int)this + 0x100);
    if (!v2) {
        v3 = v2;
        goto L004505b2;
    }
L004505af:
    v3 = v2->f4;
L004505b2:
    v4 = p1->f4;
    v5 = &loc16;
    v6 = v3;
L004505bc:
    FillRect(v4, v5, v6);
    v7 = OffsetRect(&loc16, 0xb, 0);
    v0 += 1;
    if (v0 < 0x10) {
        goto L00450578;
    }
L004505d3:
    return v7;
}
