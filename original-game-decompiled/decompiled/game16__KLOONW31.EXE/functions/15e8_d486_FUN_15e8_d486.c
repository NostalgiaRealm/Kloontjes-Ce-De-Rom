
/* ==== FUN_15e8_d486 @ 15e8:d486 ==== 
 * signature: undefined __stdcall16far FUN_15e8_d486(undefined4 * param_1, undefined2 param_2)
 * body: 15e8:d486-15e8:d4b8
 */

void __stdcall16far FUN_15e8_d486(undefined4 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  FUN_10c8_0204((undefined4 *)*param_1);
  uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar2 = (int)*param_1;
  uVar1 = FUN_1148_1a6c(*(undefined2 *)(iVar2 + 0x12));
  *(undefined2 *)(iVar2 + 0x12) = uVar1;
  return;
}


