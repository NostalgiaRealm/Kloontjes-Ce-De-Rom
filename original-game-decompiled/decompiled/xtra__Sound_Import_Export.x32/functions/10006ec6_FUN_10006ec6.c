
/* ==== FUN_10006ec6 @ 10006ec6 ==== 
 * signature: int __stdcall FUN_10006ec6(int param_1, int * param_2)
 * body: 10006ec6-10006f79
 */

int FUN_10006ec6(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  double local_1c;
  uint local_14;
  undefined4 uStack_10;
  uint local_c;
  int *local_8;
  
  *param_2 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_10017488,&DAT_10017548,&local_8);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*local_8 + 0xc))(local_8,param_2);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x20))(*(int **)(param_1 + 0xc),&local_c);
      if (iVar2 == 0) {
        local_14 = local_c / *(uint *)(*(int *)(param_1 + 4) + 0x48);
        uStack_10 = 0;
        local_1c = (double)local_14;
        iVar2 = (**(code **)(*(int *)*param_2 + 0x18))
                          ((int *)*param_2,10,&local_1c,8,s_Anchor_TimeStart_1001923c);
        iVar3 = 0;
        if (iVar2 == 0) goto LAB_10006f5e;
      }
    }
  }
  piVar1 = (int *)*param_2;
  iVar3 = iVar2;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *param_2 = 0;
  }
LAB_10006f5e:
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar3;
}


