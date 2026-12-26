
/* ==== FUN_1578_0736 @ 1578:0736 ==== 
 * signature: undefined __stdcall16far FUN_1578_0736(void)
 * body: 1578:0736-1578:0758
 */

void __stdcall16far FUN_1578_0736(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int in_AX;
  int unaff_BP;
  char *unaff_CS;
  undefined2 unaff_SS;
  
  if (in_AX == 1) {
    unaff_CS = (char *)s_iTime_1628_100d + 3;
    uVar4 = FUN_1010_09b2((int *)(unaff_BP + -0x26),unaff_SS,(int *)(unaff_BP + -0x1e),unaff_SS,
                          (int *)(unaff_BP + -0x2e),unaff_SS);
    if ((uVar4 & 0xff) != 0) {
      *(undefined2 *)(unaff_BP + -0xc) = 0xf;
      *(undefined2 *)(unaff_BP + -0x32) = 0x86;
      *(undefined2 *)(unaff_BP + -0x30) = 0xee;
      FUN_1578_0759();
      return;
    }
  }
  else if (in_AX == 2) {
    if (*(int *)((int)*(undefined4 *)*(undefined4 *)(unaff_BP + -0x16) + 10) != DAT_1628_0f98) {
      FUN_1578_0667();
      return;
    }
    if (*(int *)(unaff_BP + -0x1c) < *(int *)(unaff_BP + -0x2c)) {
      FUN_1578_0667();
      return;
    }
    if (*(int *)(unaff_BP + -0x28) < *(int *)(unaff_BP + -0x18)) {
      FUN_1578_0667();
      return;
    }
    if (*(int *)(unaff_BP + -0x1e) < *(int *)(unaff_BP + -0x2e)) {
      FUN_1578_0667();
      return;
    }
    if (*(int *)(unaff_BP + -0x2a) < *(int *)(unaff_BP + -0x1a)) {
      FUN_1578_0667();
      return;
    }
    *(undefined2 *)(unaff_BP + -0x26) = *(undefined2 *)(unaff_BP + -0x2e);
    *(undefined2 *)(unaff_BP + -0x24) = *(undefined2 *)(unaff_BP + -0x2c);
    *(undefined2 *)(unaff_BP + -0x22) = *(undefined2 *)(unaff_BP + -0x2a);
    *(undefined2 *)(unaff_BP + -0x20) = *(undefined2 *)(unaff_BP + -0x28);
  }
  else {
    if (in_AX == 3) {
      FUN_1038_0b62((int *)(unaff_BP + -0x26),unaff_SS,(int *)(unaff_BP + -0x1e),unaff_SS,
                    (int *)(unaff_BP + -0x2e),unaff_SS);
      *(undefined2 *)(unaff_BP + -0xc) = 7;
      *(undefined2 *)(unaff_BP + -0x32) = 0x46;
      *(undefined2 *)(unaff_BP + -0x30) = 0x66;
      FUN_1578_0759();
      return;
    }
    if (in_AX == 4) {
      *(undefined2 *)(unaff_BP + -0x26) = *(undefined2 *)(unaff_BP + -0x2e);
      *(undefined2 *)(unaff_BP + -0x24) = *(undefined2 *)(unaff_BP + -0x2c);
      *(undefined2 *)(unaff_BP + -0x22) = *(undefined2 *)(unaff_BP + -0x2a);
      *(undefined2 *)(unaff_BP + -0x20) = *(undefined2 *)(unaff_BP + -0x28);
      *(undefined2 *)(unaff_BP + -0xc) = 0xc;
      *(undefined2 *)(unaff_BP + -0x32) = 0x226;
      *(undefined2 *)(unaff_BP + -0x30) = 0xbb;
      FUN_1578_0759();
      return;
    }
  }
  if (*(int *)(unaff_BP + -8) != 0) {
    DELETEDC(unaff_CS);
  }
  if (*(int *)(unaff_BP + -10) == 0) {
    piVar3 = (int *)*(undefined4 *)(unaff_BP + 8);
    iVar1 = *piVar3;
    iVar2 = ((int *)piVar3)[1];
    *(undefined2 *)(iVar1 + 2) = *(undefined2 *)(unaff_BP + -0x26);
    *(undefined2 *)(iVar1 + 4) = *(undefined2 *)(unaff_BP + -0x24);
    *(undefined2 *)(iVar1 + 6) = *(undefined2 *)(unaff_BP + -0x22);
    *(undefined2 *)(iVar1 + 8) = *(undefined2 *)(unaff_BP + -0x20);
    FUN_1010_0522((ulong *)CONCAT22(*(undefined2 *)(unaff_BP + 10),
                                    (ulong *)*(undefined2 *)(unaff_BP + 8)));
  }
  if ((*(int *)(unaff_BP + -6) != *(int *)(unaff_BP + 0xc)) ||
     (*(int *)(unaff_BP + -4) != *(int *)(unaff_BP + 0xe))) {
    FUN_1060_081e((ulong *)CONCAT22(*(undefined2 *)(unaff_BP + -4),
                                    (ulong *)*(undefined2 *)(unaff_BP + -6)));
  }
  if ((*(int *)(unaff_BP + -0x16) != *(int *)(unaff_BP + 0x10)) ||
     (*(int *)(unaff_BP + -0x14) != *(int *)(unaff_BP + 0x12))) {
    FUN_1060_081e((ulong *)CONCAT22(*(undefined2 *)(unaff_BP + -0x14),
                                    (ulong *)*(undefined2 *)(unaff_BP + -0x16)));
  }
  return;
}


