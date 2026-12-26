
/* ==== FUN_15f0_cd8e @ 15f0:cd8e ==== 
 * signature: undefined __stdcall16far FUN_15f0_cd8e(uint param_1, undefined4 * param_2, undefined2 param_3)
 * body: 15f0:cd8e-15f0:cdc5
 */

void __stdcall16far FUN_15f0_cd8e(uint param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  uVar3 = (undefined2)((ulong)*param_2 >> 0x10);
  iVar2 = (int)*param_2;
  puVar1 = (undefined4 *)*(undefined2 *)(iVar2 + 8);
  uVar3 = *(undefined2 *)(iVar2 + 10);
  puVar6 = (undefined4 *)CONCAT22(param_3,param_2);
  puVar5 = (undefined4 *)CONCAT22(uVar3,puVar1);
  uVar4 = FUN_15f0_c93e(param_1,puVar1,uVar3);
  FUN_15f0_ca32((int)uVar4,(int)((ulong)uVar4 >> 0x10),param_1,puVar5,puVar6);
  return;
}


