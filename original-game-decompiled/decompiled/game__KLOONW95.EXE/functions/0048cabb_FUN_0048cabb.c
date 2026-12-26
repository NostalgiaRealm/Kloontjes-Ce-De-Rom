
/* ==== FUN_0048cabb @ 0048cabb ==== 
 * signature: undefined __stdcall FUN_0048cabb(void)
 * body: 0048cabb-0048cb27
 */

void FUN_0048cabb(void)

{
  short sVar1;
  int *piVar2;
  undefined4 uVar3;
  int local_c;
  int local_8;
  
  piVar2 = (int *)(*DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a);
  local_c = *piVar2;
  local_8 = piVar2[1];
  sVar1 = FUN_0047d132(&local_c);
  if ((0 < sVar1) && (uVar3 = FUN_004926ae(), sVar1 <= (short)uVar3)) {
    FUN_0048ca3f(sVar1,&local_c);
    FUN_00482f0c(&local_c);
    return;
  }
  FUN_004816b1(0x48);
  return;
}


