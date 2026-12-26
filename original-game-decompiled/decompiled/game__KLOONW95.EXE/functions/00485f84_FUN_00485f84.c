
/* ==== FUN_00485f84 @ 00485f84 ==== 
 * signature: undefined __stdcall FUN_00485f84(void)
 * body: 00485f84-0048602d
 */

void FUN_00485f84(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  int local_14 [3];
  undefined4 *local_8;
  
  piVar1 = (int *)(*DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a);
  local_14[2] = *piVar1;
  local_8 = (undefined4 *)piVar1[1];
  if (DAT_00534a72 == (int *)0x0) {
LAB_0048601f:
    sVar4 = 0x4b;
LAB_00486024:
    FUN_004816b1(sVar4);
  }
  else {
    local_14[0] = 2;
    local_14[1] = 0;
    if (local_14[2] == 1) {
      FUN_00485d9b(local_8,local_14);
    }
    else {
      if (local_14[2] != 4) {
        sVar4 = 10;
        goto LAB_00486024;
      }
      iVar3 = (int)local_8 + -1;
      if ((iVar3 < 0) || (iVar2 = FUN_004784f9(DAT_00534a72), iVar2 <= iVar3)) goto LAB_0048601f;
      FUN_004784cf(DAT_00534a72,iVar3,local_14);
    }
    FUN_00482f0c(local_14);
  }
  return;
}


