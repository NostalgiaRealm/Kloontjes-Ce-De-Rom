
/* ==== FUN_1618_72f0 @ 1618:72f0 ==== 
 * signature: undefined FUN_1618_72f0(void)
 * body: 1618:72f0-1618:7300
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

void FUN_1618_72f0(void)

{
  int *piVar1;
  char cVar2;
  undefined2 in_AX;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  int unaff_BP;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  
  switch(in_AX) {
  case 0:
    if (*(char *)(unaff_BP + 10) == '\0') {
      iVar4 = *(int *)0xbd74;
      uVar6 = (undefined2)((ulong)*(undefined4 *)(unaff_BP + 6) >> 0x10);
      iVar3 = (int)*(undefined4 *)(unaff_BP + 6);
      *(int *)(iVar3 + 4) = iVar4;
      *(int *)(iVar3 + 6) = iVar4 >> 0xf;
    }
    else {
      uVar6 = FUN_1090_02c6((uint *)CONCAT22(unaff_SS,(uint *)(unaff_BP + -6)),
                            (long *)CONCAT22(*(undefined2 *)(unaff_BP + 8),
                                             (long *)*(undefined2 *)(unaff_BP + 6)));
      if ((char)uVar6 != '\0') {
        *(undefined2 *)0xbd74 = *(undefined2 *)(unaff_BP + -6);
      }
    }
    break;
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
    uVar6 = *(undefined2 *)0xbcf8;
    *(undefined2 *)(unaff_BP + -10) = *(undefined2 *)0xbcf6;
    *(undefined2 *)(unaff_BP + -8) = uVar6;
    uVar7 = FUN_1088_074c(1);
    *(int *)(unaff_BP + -0xc) = (int)uVar7 + -1;
    if ((*(int *)(unaff_BP + -0xc) < 0) || (*(int *)(unaff_BP + -0xc) == *(int *)0xbcfc)) {
      *(undefined2 *)(unaff_BP + -0xc) = 0xffff;
    }
    else {
      piVar1 = (int *)*(undefined4 *)0xbce2;
      iVar4 = *piVar1 + 0x16 + *(int *)(unaff_BP + -0xc) * 0x16;
      uVar6 = *(undefined2 *)(iVar4 + 0x12);
      *(undefined2 *)(unaff_BP + -10) = *(undefined2 *)(iVar4 + 0x10);
      *(undefined2 *)(unaff_BP + -8) = uVar6;
    }
    if (*(char *)(unaff_BP + 10) == '\0') {
      piVar1 = (int *)*(undefined4 *)(unaff_BP + -10);
      puVar5 = (undefined2 *)(*piVar1 + (*(int *)(unaff_BP + 0xc) + -1) * 4);
      FUN_14f0_0a70((undefined4 *)*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                    (undefined4 *)*puVar5,puVar5[1]);
    }
    else {
      cVar2 = FUN_1090_0366((long *)CONCAT22(*(undefined2 *)(unaff_BP + 8),
                                             (long *)*(undefined2 *)(unaff_BP + 6)));
      if (cVar2 != '\0') {
        if (-1 < *(int *)(unaff_BP + -0xc)) {
          *(undefined2 *)(unaff_BP + -0xe) = *(undefined2 *)0xbcfc;
          FUN_1058_083e(*(int *)(unaff_BP + -0xc));
        }
        FUN_11e0_03cc((undefined4 *)
                      CONCAT22(*(undefined2 *)(unaff_BP + 8),
                               (undefined4 *)*(undefined2 *)(unaff_BP + 6)),
                      *(int *)(unaff_BP + 0xc) + -1,(undefined4 *)*(undefined2 *)(unaff_BP + -10),
                      *(undefined2 *)(unaff_BP + -8));
        if (-1 < *(int *)(unaff_BP + -0xc)) {
          FUN_1058_083e(*(int *)(unaff_BP + -0xe));
        }
      }
    }
    break;
  case 6:
  case 7:
  case 8:
    if (*(char *)(unaff_BP + 10) == '\0') {
      FUN_1240_00fe((undefined4 *)
                    CONCAT22(*(undefined2 *)(unaff_BP + 8),
                             (undefined4 *)*(undefined2 *)(unaff_BP + 6)),
                    *(int *)(unaff_BP + 0xc) + -6);
    }
    break;
  case 9:
  case 10:
  case 0xb:
    if (*(char *)(unaff_BP + 10) == '\0') {
      FUN_1240_0124((undefined4 *)
                    CONCAT22(*(undefined2 *)(unaff_BP + 8),
                             (undefined4 *)*(undefined2 *)(unaff_BP + 6)),
                    *(int *)(unaff_BP + 0xc) + -9);
    }
    break;
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
    if (*(char *)(unaff_BP + 10) == '\0') {
      FUN_1618_702c((undefined2 *)
                    CONCAT22(*(undefined2 *)(unaff_BP + 8),
                             (undefined2 *)*(undefined2 *)(unaff_BP + 6)),
                    *(int *)(unaff_BP + 0xc) + -0xc);
    }
  }
  return;
}


