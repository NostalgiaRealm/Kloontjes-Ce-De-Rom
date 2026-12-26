
/* ==== FUN_10006e30 @ 10006e30 ==== 
 * signature: undefined4 __stdcall FUN_10006e30(int param_1, uint param_2, undefined4 * param_3, int * param_4)
 * body: 10006e30-10006ef6
 */

undefined4 FUN_10006e30(int param_1,uint param_2,undefined4 *param_3,int *param_4)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  if (param_2 < 2) {
    if (param_4 == (int *)0x0) goto joined_r0x10006e70;
  }
  else if (param_4 == (int *)0x0) {
    return 0x80070057;
  }
  *param_4 = 0;
joined_r0x10006e70:
  while( true ) {
    if (param_2 == 0) {
      return 0;
    }
    puVar5 = *(undefined4 **)(param_1 + 0xc);
    if (puVar5 == (undefined4 *)0x0) break;
    puVar6 = param_3;
    for (iVar4 = 5; puVar5 = puVar5 + 1, iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar6 = puVar6 + 1;
    }
    uVar2 = FUN_100063c0(param_3[4],*(uint *)(*(int *)(param_1 + 4) + 0x20));
    param_3[4] = uVar2;
    if (param_4 != (int *)0x0) {
      *param_4 = *param_4 + 1;
    }
    param_2 = param_2 - 1;
    *(undefined4 *)(param_1 + 0xc) = **(undefined4 **)(param_1 + 0xc);
    param_3 = param_3 + 5;
  }
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    uVar3 = (**(code **)(*piVar1 + 0xc))(piVar1,param_2,param_3,param_4);
    return uVar3;
  }
  return 1;
}


