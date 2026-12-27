// 0x00521b00 OPEN flags=/O2 size=236
// OPEN: DIFFERENT size differs: the object's function "?fn_00521b00@S2@@QAEXH@Z" is 272 bytes, declared 236 (if the 36 extra bytes are the file's own static init and exit code, declare behind=36 on the header line); DISTANCE order=85 size=36 slots=0 regs_local=19 regs_eval=2 bytes=184
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
struct S2 { int unk0[19]; S1 *f4c; int f50; void fn_00521b00(int); int fn_00521e20(int); };
extern unsigned char g_00521bec[];
extern int g_00541bd4;
extern int g_00541d98;
extern int g_005d2fa0;
int __stdcall fn_00527620(int, int);

void S2::fn_00521b00(int p1)
{
    int v0;
    S2 *v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v8;
    S1 *v9;
    int v10;

    v0 = this->f50;
    v1 = this;
    if (!v0) {
        goto L00521bcf;
    }
    v2 = g_00541d98;
    v3 = 0;
    v4 = ((int (__stdcall *)(int, int))v2)(0, 0);
    v5 = v4 & 0xff;
    if (v0 <= 0) {
        goto L00521b57;
    }
    v6 = 0;
    do {
        if ((((int (__stdcall *)(int, int))v2)(0, 0) & 0xff) == v5) {
            v3 = v3 + 1;
        }
        v6 = v6 + 1;
    } while (v6 < v0);
L00521b57:
    if ((unsigned int)v5 > 51) {
        goto L00521b8a;
    }
    switch (v5) {
    case 0:
    case 1:
        if (v3 != 1) {
            goto L00521b8a;
        }
        v8 = 1;
L00521b81:
        v1->fn_00521e20(v8);
L00521b8a:
        if (v0 <= 0) {
            goto L00521bcf;
        }
        v9 = v1->f4c;
        for (v10 = 0; v10 < v0; v10 = v10 + 1, v9 = (S1 *)((int)v9 + 4)) {
            if (v9->f0 == p1) {
                goto L00521bb3;
            }
        }
        return;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 0x33:
        goto L00521b70;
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
        goto L00521b8a;
    }
L00521b70:
    if (v3 != 1) {
        goto L00521b8a;
    }
    v8 = 2;
    goto L00521b81;
L00521bb3:
    ((int (__stdcall *)(int))g_00541bd4)(p1);
    fn_00527620(v10, 1);
L00521bcf:
    ;
}
