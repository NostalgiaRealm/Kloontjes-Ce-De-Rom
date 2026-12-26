
/* ==== FUN_1002e550 @ 1002e550 ==== 
 * signature: undefined4 __stdcall FUN_1002e550(int param_1, int param_2, void * param_3, int * param_4)
 * body: 1002e550-1002e602
 */

undefined4 FUN_1002e550(int param_1,int param_2,void *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  
  uVar6 = 2;
  puVar5 = (undefined4 *)(param_2 + 4);
  iVar1 = FUN_1002e400((int)puVar5);
  iVar2 = FUN_1002e400(param_1 + 4);
  iVar3 = FUN_1002e3c0((int)puVar5);
  iVar3 = ((iVar1 >> 1) - (iVar2 >> 1)) + iVar3;
  iVar1 = FUN_1002e3f0((int)puVar5);
  iVar2 = FUN_1002e3f0(param_1 + 4);
  iVar4 = FUN_1002e3b0(puVar5);
  FUN_1002e290(param_4,((iVar1 >> 1) - (iVar2 >> 1)) + iVar4,iVar3);
  FUN_1002e470(param_3,param_3,(int *)((param_2 == 0) - 1 & (uint)puVar5));
  FUN_1002e470(param_3,param_3,param_4);
  iVar1 = FUN_1002e4f0(param_3,param_4);
  iVar2 = FUN_1002e410((int)param_3);
  if (iVar1 != 0) {
    uVar6 = 1;
  }
  if (iVar2 == 0) {
    uVar6 = 0;
  }
  return uVar6;
}


