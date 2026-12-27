// 0x005219d0 OPEN flags=/O2 size=244
// OPEN: DIFFERENT size differs: the object's function "?fn_005219d0@S3@@QAEPAUS2@@PAUS1@@H@Z" is 288 bytes, declared 244 (if the 44 extra bytes are the file's own static init and exit code, declare behind=44 on the header line); DISTANCE order=104 size=44 slots=0 regs_local=12 regs_eval=3 bytes=155
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { virtual int vf0(void); int unk4[14]; int f3c; };
struct S2 { int unk0[15]; int f3c; };
struct S3 { S2 *fn_005219d0(S1 *, int); int fn_00521da0(int); };
struct S4 { int unk0[151]; int f25c; int f260; };
extern unsigned char g_00521ac4[];
extern int g_00541aac;
extern int g_00541bd8;
extern int g_00541d70;
extern int g_00541d74;
extern int g_00541d98;
extern S4 *g_005d2fa0;
S2 *fn_00527872(void);
int __stdcall fn_00527d28(int, S2 *, int);

S2 *S3::fn_005219d0(S1 *p1, int p2)
{
    int v0;
    int v1;
    int v2;
    S2 *v3;

    v0 = g_00541d98;
    v1 = ((int (__stdcall *)(int, int))v0)(0, 0);
    if ((unsigned int)(v1 & 0xff) > 51) {
        goto L00521a0e;
    }
    switch (v1 & 0xff) {
    case 0:
    case 1:
        goto L00521a05;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 0x33:
        goto L00521a01;
    case 8:
    case 9:
    case 0xa:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2b:
    case 0x2c:
    case 0x2d:
    case 0x2e:
    case 0x2f:
    case 0x30:
    case 0x31:
    case 0x32:
        goto L00521a0e;
    }
L00521a01:
    v2 = 2;
    goto L00521a07;
L00521a05:
    v2 = 1;
L00521a07:
    this->fn_00521da0(v2);
L00521a0e:
    if (!p2) {
        goto L00521a71;
    }
    p1->vf0();
    v3 = fn_00527872();
    ((int (__stdcall *)(S1 *))g_00541d74)(p1);
    v3->f3c = p1->f3c;
    if (((char (__stdcall *)(int, int))v0)(0, 0) != 0) {
        goto L00521a5b;
    }
    ((int (__stdcall *)(S2 *, int))g_00541d70)(v3, g_005d2fa0->f25c);
    goto L00521a9e;
L00521a5b:
    ((int (__stdcall *)(S2 *, int))g_00541d70)(v3, g_005d2fa0->f260);
    goto L00521a9e;
L00521a71:
    p1->vf0();
    v3 = fn_00527872();
    v3->f3c = p1->f3c;
    ((int (__stdcall *)(S2 *))g_00541bd8)(v3);
    ((int (__stdcall *)(S1 *))g_00541aac)(p1);
L00521a9e:
    fn_00527d28(0, v3, 1);
    return v3;
}
