
/* ==== FUN_004852b5 @ 004852b5 ==== 
 * signature: undefined __stdcall FUN_004852b5(char param_1)
 * body: 004852b5-00485398
 */

void FUN_004852b5(char param_1)

{
  short sVar1;
  undefined2 extraout_var;
  int *piVar2;
  int iVar3;
  short sVar4;
  uint unaff_ESI;
  uint uVar5;
  
  if ((short)DAT_00534982 < 1) {
    uVar5 = unaff_ESI & 0xffff0000;
    sVar1 = *(short *)(*DAT_00534a6a + 8);
    if (0 < sVar1) {
      do {
        iVar3 = (short)uVar5 * 0x10;
        if ((*(char *)(iVar3 + 0x22 + *DAT_00534a6a) == param_1) &&
           (*(char *)(iVar3 + *DAT_00534a6a + 0x23) == '\0')) {
          FUN_00485204(uVar5,'\x01');
        }
        sVar4 = (short)uVar5 + 1;
        uVar5 = CONCAT22((short)(uVar5 >> 0x10),sVar4);
      } while (sVar4 < sVar1);
    }
  }
  else {
    piVar2 = (int *)(*DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a);
    if (*piVar2 == 1) {
      sVar1 = FUN_00484ca4(piVar2[1]);
      if (sVar1 < 0) {
        FUN_004816f0(0x22);
      }
      else {
        iVar3 = sVar1 * 0x10 + 0x14 + *DAT_00534a6a;
        if ((*(char *)(iVar3 + 0xe) == param_1) && (*(char *)(iVar3 + 0xf) == '\0')) {
          FUN_00485204(CONCAT22(extraout_var,sVar1),'\x01');
        }
      }
    }
    else {
      FUN_004816f0(10);
    }
  }
  if (DAT_00534a02 == 0) {
    FUN_00482f0c((int *)0x0);
  }
  return;
}


