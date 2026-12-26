
/* ==== FUN_13b0_0222 @ 13b0:0222 ==== 
 * signature: undefined __stdcall16far FUN_13b0_0222(undefined4 * param_1, undefined2 param_2)
 * body: 13b0:0222-13b0:024d
 */

void __stdcall16far FUN_13b0_0222(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar2 = (int)*param_1;
  iVar1 = *(int *)(iVar2 + 8);
  iVar2 = *(int *)(iVar2 + 10);
  if (iVar2 != 0 || iVar1 != 0) {
    FUN_1380_06a2(0,0,iVar1,iVar2);
  }
  return;
}


