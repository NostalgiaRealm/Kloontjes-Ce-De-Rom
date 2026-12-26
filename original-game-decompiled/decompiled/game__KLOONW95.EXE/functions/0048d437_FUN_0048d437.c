
/* ==== FUN_0048d437 @ 0048d437 ==== 
 * signature: undefined __stdcall FUN_0048d437(void)
 * body: 0048d437-0048d4fd
 */

void FUN_0048d437(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  byte local_11c [264];
  int local_14 [3];
  undefined4 *local_8;
  
  piVar1 = (int *)(*DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a);
  local_14[2] = *piVar1;
  local_8 = (undefined4 *)piVar1[1];
  if (DAT_00534a6e == (int *)0x0) {
    DAT_00534a6e = (int *)FUN_00478505();
  }
  local_14[0] = 2;
  local_14[1] = 0;
  if (local_14[2] == 1) {
    FUN_004821a8(local_8,local_11c);
    FUN_0048d413(local_11c,local_14);
LAB_0048d4e1:
    FUN_00482f0c(local_14);
  }
  else {
    if (local_14[2] == 4) {
      iVar3 = (int)local_8 + -1;
      if (-1 < iVar3) {
        iVar2 = FUN_004784f9(DAT_00534a6e);
        if (iVar3 < iVar2) {
          FUN_004784cf(DAT_00534a6e,iVar3,local_14);
          goto LAB_0048d4e1;
        }
      }
      sVar4 = 0x36;
    }
    else {
      sVar4 = 10;
    }
    FUN_004816b1(sVar4);
  }
  return;
}


