
/* ==== FUN_0047568f @ 0047568f ==== 
 * signature: undefined __stdcall FUN_0047568f(void)
 * body: 0047568f-004756e0
 */

void FUN_0047568f(void)

{
  bool bVar1;
  int *piVar2;
  int local_c;
  int local_8;
  
  piVar2 = (int *)(*DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a);
  local_c = *piVar2;
  local_8 = piVar2[1];
  bVar1 = FUN_004711b0(&local_c);
  if (!bVar1) {
    local_c = 2;
    local_8 = 0;
  }
  FUN_00482f0c(&local_c);
  return;
}


