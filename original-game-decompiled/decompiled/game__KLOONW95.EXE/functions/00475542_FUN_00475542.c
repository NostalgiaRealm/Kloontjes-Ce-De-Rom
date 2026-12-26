
/* ==== FUN_00475542 @ 00475542 ==== 
 * signature: undefined __stdcall FUN_00475542(void)
 * body: 00475542-004755d2
 */

void FUN_00475542(void)

{
  int *piVar1;
  undefined8 local_14;
  int local_c;
  int local_8;
  
  piVar1 = (int *)(*DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a);
  if (*piVar1 == 4) {
    local_c = *piVar1;
    local_8 = piVar1[1];
    if (local_8 < 0) {
      local_8 = -local_8;
    }
  }
  else if (*piVar1 == 9) {
    local_14 = **(double **)piVar1[1];
    if (local_14 < 0.0) {
      local_14 = -local_14;
    }
    FUN_00481f41((undefined4)local_14,local_14._4_4_,&local_c);
  }
  else {
    local_c = 4;
    local_8 = 0;
  }
  FUN_00482f0c(&local_c);
  return;
}


