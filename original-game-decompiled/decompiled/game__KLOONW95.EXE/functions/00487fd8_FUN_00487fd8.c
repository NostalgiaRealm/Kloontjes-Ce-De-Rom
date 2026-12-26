
/* ==== FUN_00487fd8 @ 00487fd8 ==== 
 * signature: undefined __stdcall FUN_00487fd8(void)
 * body: 00487fd8-00488074
 */

void FUN_00487fd8(void)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  short sVar4;
  int local_10;
  int local_c;
  short local_8;
  short local_6;
  
  local_8 = 0;
  if (0 < (short)DAT_00534982) {
    piVar3 = (int *)(*DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a);
    local_10 = *piVar3;
    local_c = piVar3[1];
    if ((local_10 != 4) || (local_c != 0)) {
      local_8 = 0;
      FUN_004900ce(&local_10,FUN_00492f0a,&local_8,0x23);
      goto LAB_0048803c;
    }
  }
  local_6 = 0;
LAB_0048803c:
  if ((local_6 == 0) || (uVar2 = FUN_00492c53((undefined4 *)&local_8), (char)uVar2 != '\0')) {
    cVar1 = FUN_004948c7((undefined4 *)&local_8);
    if (cVar1 != '\0') {
      FUN_00482f0c((int *)0x0);
      return;
    }
    sVar4 = 0x23;
  }
  else {
    sVar4 = 0x5e;
  }
  FUN_004816f0(sVar4);
  return;
}


