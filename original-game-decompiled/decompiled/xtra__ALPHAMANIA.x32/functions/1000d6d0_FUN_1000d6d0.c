
/* ==== FUN_1000d6d0 @ 1000d6d0 ==== 
 * signature: undefined4 __stdcall FUN_1000d6d0(int param_1, int param_2, void * param_3, int * param_4)
 * body: 1000d6d0-1000d782
 */

undefined4 FUN_1000d6d0(int param_1,int param_2,void *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  
  uVar6 = 2;
  puVar5 = (undefined4 *)(param_2 + 4);
  iVar1 = FUN_10006440((int)puVar5);
  iVar2 = FUN_10006440(param_1 + 4);
  iVar3 = FUN_10006400((int)puVar5);
  iVar3 = ((iVar1 >> 1) - (iVar2 >> 1)) + iVar3;
  iVar1 = FUN_10006430((int)puVar5);
  iVar2 = FUN_10006430(param_1 + 4);
  iVar4 = FUN_100063f0(puVar5);
  FUN_10006320(param_4,((iVar1 >> 1) - (iVar2 >> 1)) + iVar4,iVar3);
  FUN_10006810(param_3,param_3,(int *)((param_2 == 0) - 1 & (uint)puVar5));
  FUN_10006810(param_3,param_3,param_4);
  iVar1 = FUN_10006890(param_3,param_4);
  iVar2 = FUN_10006450((int)param_3);
  if (iVar1 != 0) {
    uVar6 = 1;
  }
  if (iVar2 == 0) {
    uVar6 = 0;
  }
  return uVar6;
}


