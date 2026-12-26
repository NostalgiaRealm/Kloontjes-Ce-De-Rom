
/* ==== FUN_0042463a @ 0042463a ==== 
 * signature: undefined __stdcall FUN_0042463a(int param_1)
 * body: 0042463a-0042467a
 */

void FUN_0042463a(int param_1)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = FUN_004259cb(param_1,1);
  puVar1 = *(uint **)(iVar2 + 0x10);
  puVar3 = (undefined4 *)FUN_005038de(puVar1);
  if (*(char *)(param_1 + 0x84) != '\0') {
    FUN_0042452f(puVar3);
  }
  FUN_00503904(puVar1);
  return;
}


