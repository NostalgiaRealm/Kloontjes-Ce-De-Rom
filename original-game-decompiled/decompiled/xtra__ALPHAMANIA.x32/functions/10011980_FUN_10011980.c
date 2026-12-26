
/* ==== FUN_10011980 @ 10011980 ==== 
 * signature: undefined __stdcall FUN_10011980(int param_1, void * param_2, undefined4 param_3, undefined4 param_4, int param_5)
 * body: 10011980-10011a1a
 */

void FUN_10011980(int param_1,void *param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_28 [10];
  
  FUN_10006180(local_28,*(int **)(param_5 + 0x34));
  FUN_10006810(local_28,*(int **)(param_5 + 0x24),local_28);
  puVar1 = *(undefined4 **)(param_5 + 0x24);
  iVar2 = FUN_10006430((int)puVar1);
  iVar3 = FUN_100063f0(puVar1);
  iVar5 = *(int *)(param_5 + 0x24);
  iVar4 = FUN_10006440(iVar5);
  iVar5 = FUN_10006400(iVar5);
  FUN_10011a20(local_28,*(int *)(*(int *)(param_1 + 4) + 0x58),
               *(int *)(*(int *)(param_1 + 4) + 0x5c),(iVar2 >> 1) + iVar3,(iVar4 >> 1) + iVar5);
  FUN_10006810(param_2,*(int **)(param_5 + 0x2c),local_28);
  FUN_10006210();
  return;
}


