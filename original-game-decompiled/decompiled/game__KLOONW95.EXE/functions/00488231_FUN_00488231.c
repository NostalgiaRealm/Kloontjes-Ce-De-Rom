
/* ==== FUN_00488231 @ 00488231 ==== 
 * signature: undefined __stdcall FUN_00488231(void)
 * body: 00488231-0048828c
 */

void FUN_00488231(void)

{
  int *piVar1;
  int local_1c [4];
  int local_c;
  int local_8;
  
  if (0 < (short)DAT_00534982) {
    piVar1 = (int *)(*DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a);
    local_c = *piVar1;
    local_8 = piVar1[1];
    FUN_00478efd(&local_c,local_1c);
  }
  FUN_00494ecf();
  FUN_00482f0c((int *)0x0);
  return;
}


