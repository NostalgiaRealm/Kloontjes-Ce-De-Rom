
/* ==== FUN_0048a04d @ 0048a04d ==== 
 * signature: undefined __stdcall FUN_0048a04d(void)
 * body: 0048a04d-0048a0d9
 */

void FUN_0048a04d(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  piVar1 = (int *)(*DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a);
  local_14 = *piVar1;
  local_10 = piVar1[1];
  iVar2 = *DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a;
  local_c = *(int *)(iVar2 + 8);
  local_8 = *(undefined4 *)(iVar2 + 0xc);
  iVar2 = FUN_0048fe8c(&local_14);
  if (DAT_00534a02 == 0) {
    iVar3 = FUN_0048fe8c(&local_c);
    if (DAT_00534a02 == 0) {
      iVar2 = FUN_00496841((short)iVar2,(short)iVar3);
      FUN_00482fc8(4,iVar2);
    }
  }
  return;
}


