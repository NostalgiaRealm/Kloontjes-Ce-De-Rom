
/* ==== FUN_0048d4fe @ 0048d4fe ==== 
 * signature: undefined __stdcall FUN_0048d4fe(void)
 * body: 0048d4fe-0048d5bf
 */

void FUN_0048d4fe(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  byte local_124 [264];
  int local_1c;
  uint *local_18;
  int local_14 [3];
  undefined4 *local_8;
  
  local_14[0] = 4;
  local_14[1] = 0;
  if (DAT_00534a6e != (int *)0x0) {
    piVar1 = (int *)(*DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a);
    local_14[2] = *piVar1;
    local_8 = (undefined4 *)piVar1[1];
    if (local_14[2] != 1) {
      if (local_14[2] == 4) {
        iVar4 = (int)local_8 + -1;
        if ((-1 < iVar4) && (iVar3 = FUN_004784f9(DAT_00534a6e), iVar4 < iVar3)) goto LAB_0048d5a3;
        sVar5 = 0x36;
      }
      else {
        sVar5 = 10;
      }
      FUN_004816b1(sVar5);
      return;
    }
    FUN_004821a8(local_8,local_124);
    uVar2 = FUN_0048d29a(local_124,&local_1c);
    if ((char)uVar2 != '\0') {
      local_14[1] = 1;
      FUN_004825f0(local_1c,local_18);
    }
  }
LAB_0048d5a3:
  FUN_00482f0c(local_14);
  return;
}


