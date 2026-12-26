
/* ==== FUN_1618_c506 @ 1618:c506 ==== 
 * signature: int __cdecl16far FUN_1618_c506(int param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4, undefined2 * param_5, undefined2 param_6, undefined2 * param_7, undefined2 param_8, undefined2 * param_9)
 * body: 1618:c506-1618:c546;1618:c548-1618:c5b4
 */

int __cdecl16far
FUN_1618_c506(int param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4,
             undefined2 *param_5,undefined2 param_6,undefined2 *param_7,undefined2 param_8,
             undefined2 *param_9)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int in_DX;
  undefined2 *puVar3;
  undefined2 unaff_SS;
  uint uVar4;
  int iVar5;
  undefined2 *puVar6;
  
  iVar5 = 0;
  uVar4 = 6;
  puVar6 = param_9;
  puVar2 = FUN_1618_b888(param_1,param_2,param_3,param_4);
  iVar5 = FUN_1618_bc68(param_1,param_2,puVar2,in_DX,uVar4,iVar5,puVar6);
  if (in_DX != 0 || iVar5 != 0) {
    return iVar5;
  }
  puVar3 = (undefined2 *)&stack0xffe6;
  for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
    puVar1 = puVar3;
    puVar3 = puVar3 + 1;
    puVar6 = param_5;
    param_5 = param_5 + 1;
    *puVar1 = *puVar6;
  }
  FUN_1618_ba02(param_1,param_2,
                (undefined4 *)CONCAT22(((undefined2 *)param_9)[1],(undefined4 *)*param_9));
  puVar3 = (undefined2 *)&stack0xffe6;
  for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
    puVar1 = puVar3;
    puVar3 = puVar3 + 1;
    puVar6 = param_7;
    param_7 = param_7 + 1;
    *puVar1 = *puVar6;
  }
  FUN_1618_bb0c(param_1,param_2,
                (undefined4 *)CONCAT22(((undefined2 *)param_9)[1],(undefined4 *)*param_9));
  return 0;
}


