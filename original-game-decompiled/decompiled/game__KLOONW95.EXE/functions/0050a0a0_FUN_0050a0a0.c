
/* ==== FUN_0050a0a0 @ 0050a0a0 ==== 
 * signature: int __stdcall FUN_0050a0a0(int param_1, uint * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 0050a0a0-0050a105
 */

int FUN_0050a0a0(int param_1,uint *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 8);
  piVar2 = *(int **)(param_1 + 0x3c);
  if ((piVar2 != (int *)0x0) &&
     (iVar3 = (**(code **)(*piVar2 + 0x38))(piVar2,param_2,param_3,param_4), iVar3 != 1)) {
    return iVar3;
  }
  if (*(uint **)(param_1 + 0x14) == (uint *)0x0) {
    return -0x7ffbfffa;
  }
  iVar3 = FUN_005069e0(uVar1,*(uint **)(param_1 + 0x14),param_2,param_3,param_4);
  return iVar3;
}


