
/* ==== FUN_0048c6ac @ 0048c6ac ==== 
 * signature: undefined __stdcall FUN_0048c6ac(void)
 * body: 0048c6ac-0048c6ff
 */

void FUN_0048c6ac(void)

{
  bool bVar1;
  int *piVar2;
  undefined2 local_10 [2];
  int local_c;
  int local_8;
  
  piVar2 = (int *)(*DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a);
  local_c = *piVar2;
  local_8 = piVar2[1];
  bVar1 = FUN_004818c9(&local_c,(int *)local_10);
  if (bVar1) {
    FUN_0048c64d(local_10[0],&local_c);
    FUN_00482f0c(&local_c);
  }
  return;
}


