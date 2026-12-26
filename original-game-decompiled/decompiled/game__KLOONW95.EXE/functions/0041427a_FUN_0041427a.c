
/* ==== FUN_0041427a @ 0041427a ==== 
 * signature: undefined4 __stdcall FUN_0041427a(int param_1, short param_2)
 * body: 0041427a-004142ba
 */

undefined4 FUN_0041427a(int param_1,short param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int local_1c [6];
  
  if ((param_1 == 0) || (iVar1 = *(int *)(param_1 + 4), iVar1 < 1)) {
    uVar3 = 0;
  }
  else {
    FUN_0041775e(param_1,0xd,local_1c,0);
    puVar2 = (undefined4 *)FUN_0041426c(param_2);
    uVar3 = FUN_0045d624(puVar2,local_1c[0],iVar1);
  }
  return uVar3;
}


