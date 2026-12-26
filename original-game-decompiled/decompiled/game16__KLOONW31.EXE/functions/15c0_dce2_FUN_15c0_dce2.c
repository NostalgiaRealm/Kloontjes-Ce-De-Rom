
/* ==== FUN_15c0_dce2 @ 15c0:dce2 ==== 
 * signature: undefined __stdcall16far FUN_15c0_dce2(undefined4 * param_1, undefined2 param_2)
 * body: 15c0:dce2-15c0:dd19
 */

void __stdcall16far FUN_15c0_dce2(undefined4 *param_1,undefined2 param_2)

{
  byte *pbVar1;
  int iVar2;
  undefined2 uVar3;
  
  FUN_13e0_0f08((undefined4 *)CONCAT22(param_2,param_1));
  uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar2 = (int)*param_1;
  *(undefined4 *)(iVar2 + 0x2a) = 0;
  pbVar1 = (byte *)(iVar2 + 0xd);
  *pbVar1 = *pbVar1 & 0xf7;
  return;
}


