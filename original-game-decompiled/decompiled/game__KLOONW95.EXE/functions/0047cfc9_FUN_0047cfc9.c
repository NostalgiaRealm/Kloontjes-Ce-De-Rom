
/* ==== FUN_0047cfc9 @ 0047cfc9 ==== 
 * signature: undefined __stdcall FUN_0047cfc9(char param_1)
 * body: 0047cfc9-0047d04d
 */

void FUN_0047cfc9(char param_1)

{
  int iVar1;
  int local_c;
  uint *local_8;
  
  local_c = *(int *)(*DAT_00534972 + DAT_0053497a + -8);
  local_8 = *(uint **)(*DAT_00534972 + DAT_0053497a + -4);
  DAT_0053497a = DAT_0053497a + -8;
  iVar1 = FUN_00474b19(&DAT_0053497e,&local_c);
  FUN_004825f0(local_c,local_8);
  FUN_004825f0(DAT_0053497e,DAT_00534982);
  DAT_0053497e = 4;
  if (param_1 == '\0') {
    DAT_00534982 = (uint *)(uint)(iVar1 == 0);
  }
  else {
    DAT_00534982 = (uint *)0x1;
    if (iVar1 < 0) {
      DAT_00534982 = (uint *)0x0;
    }
  }
  return;
}


