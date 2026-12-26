
/* ==== FUN_0048c353 @ 0048c353 ==== 
 * signature: undefined __stdcall FUN_0048c353(void)
 * body: 0048c353-0048c3db
 */

void FUN_0048c353(void)

{
  bool bVar1;
  short sVar2;
  int *piVar3;
  undefined1 local_118 [264];
  int local_10;
  undefined4 *local_c;
  int local_8;
  
  piVar3 = (int *)(*DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a);
  local_10 = *piVar3;
  local_c = (undefined4 *)piVar3[1];
  if (local_10 == 1) {
    FUN_004821a8(local_c,local_118);
    sVar2 = FUN_00499e28();
    local_8 = (int)sVar2;
    if (local_8 < 1) {
      FUN_004816f0(0x2a);
      return;
    }
  }
  else {
    bVar1 = FUN_004818c9(&local_10,&local_8);
    if (!bVar1) {
      return;
    }
  }
  FUN_0048c31e((short)local_8,&local_10);
  FUN_00482f0c(&local_10);
  return;
}


