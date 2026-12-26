
/* ==== FUN_00475f25 @ 00475f25 ==== 
 * signature: undefined __stdcall FUN_00475f25(void)
 * body: 00475f25-00475fa7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00475f25(void)

{
  bool bVar1;
  int iVar2;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  bVar1 = FUN_004818c9((int *)(*DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a),&local_8);
  if (bVar1) {
    if ((local_8 < 1) || (DAT_005349ee < local_8)) {
      FUN_00482fc8(4,0);
    }
    else {
      iVar2 = local_8 * 8 + *DAT_00534972 + _DAT_005349da;
      local_10 = *(int *)(iVar2 + -8);
      local_c = *(undefined4 *)(iVar2 + -4);
      FUN_0048262f(&local_10);
      FUN_00482f0c(&local_10);
    }
  }
  return;
}


