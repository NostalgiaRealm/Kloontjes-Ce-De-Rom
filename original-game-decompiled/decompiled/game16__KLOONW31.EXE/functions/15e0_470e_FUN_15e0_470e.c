
/* ==== FUN_15e0_470e @ 15e0:470e ==== 
 * signature: undefined __stdcall16far FUN_15e0_470e(uint param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 15e0:470e-15e0:4753
 */

void __stdcall16far
FUN_15e0_470e(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  
  puVar1 = (undefined2 *)*param_4;
  uVar3 = (undefined2)((ulong)puVar1 >> 0x10);
  puVar2 = (undefined2 *)puVar1;
  *puVar1 = 0x46d8;
  puVar2[1] = (uint *)&UINT_1628_15e0;
  *(undefined4 *)(puVar2 + 2) = param_2;
  *(undefined4 *)(puVar2 + 4) = param_3;
  FUN_1290_04d6(param_1 | 1,param_3,(long)param_4);
  return;
}


