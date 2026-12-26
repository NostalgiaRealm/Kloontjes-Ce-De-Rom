
/* ==== FUN_00475a3d @ 00475a3d ==== 
 * signature: undefined __stdcall FUN_00475a3d(void)
 * body: 00475a3d-00475a8e
 */

void FUN_00475a3d(void)

{
  int iVar1;
  int *piVar2;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  piVar2 = (int *)(*DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a);
  local_c = *piVar2;
  local_8 = piVar2[1];
  local_10 = piVar2[3];
  local_14 = piVar2[2];
  iVar1 = FUN_00474b19(&local_c,&local_14);
  FUN_00482fc8(4,iVar1 + 1);
  return;
}


