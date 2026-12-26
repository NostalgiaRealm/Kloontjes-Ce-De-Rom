
/* ==== FUN_15f0_92f0 @ 15f0:92f0 ==== 
 * signature: undefined __stdcall16far FUN_15f0_92f0(uint param_1, int * param_2, undefined2 param_3)
 * body: 15f0:92f0-15f0:9326
 */

void __stdcall16far FUN_15f0_92f0(uint param_1,int *param_2,undefined2 param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  uVar4 = (undefined2)((ulong)*(undefined4 *)param_2 >> 0x10);
  iVar3 = (int)*(undefined4 *)param_2;
  puVar1 = (undefined4 *)*(undefined2 *)(iVar3 + 8);
  uVar4 = *(undefined2 *)(iVar3 + 10);
  puVar6 = (undefined4 *)CONCAT22(uVar4,puVar1);
  piVar5 = (int *)CONCAT22(param_3,param_2);
  uVar2 = FUN_14f0_08b0(param_1,(undefined4 *)CONCAT22(uVar4,puVar1));
  FUN_15f0_8cf4(uVar2,param_1,piVar5,puVar6);
  return;
}


