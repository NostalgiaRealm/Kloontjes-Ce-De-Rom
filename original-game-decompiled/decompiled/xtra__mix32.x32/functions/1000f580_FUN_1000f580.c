
/* ==== FUN_1000f580 @ 1000f580 ==== 
 * signature: int __stdcall FUN_1000f580(int param_1, int param_2, int * param_3, int * param_4)
 * body: 1000f580-1000f62d
 */

int FUN_1000f580(int param_1,int param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_4;
  
  iVar3 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  local_4 = 0;
  if (param_2 == 0) {
    iVar4 = FUN_100087c0(param_3,(int *)&DAT_1001b308);
    if ((iVar4 == 0) && (iVar4 = FUN_100087c0(param_3,(int *)&DAT_1001b2c8), iVar4 == 0)) {
      iVar4 = -0x7fffbffe;
    }
    else {
      iVar4 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_1001b658,&DAT_1001b308,&local_4);
      if (iVar4 == 0) {
        iVar4 = *(int *)(param_1 + 4);
        iVar2 = *(int *)(local_4 + 4);
        *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(iVar4 + 0x18);
        *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(iVar4 + 0x1c);
        *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(iVar4 + 0x20);
        *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(iVar4 + 0x24);
        goto LAB_1000f618;
      }
    }
  }
  else {
    iVar4 = -0x7ffbfef0;
  }
  local_4 = 0;
  iVar3 = iVar4;
LAB_1000f618:
  *param_4 = local_4;
  return iVar3;
}


