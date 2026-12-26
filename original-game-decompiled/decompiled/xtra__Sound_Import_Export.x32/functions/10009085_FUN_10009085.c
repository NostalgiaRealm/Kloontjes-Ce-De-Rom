
/* ==== FUN_10009085 @ 10009085 ==== 
 * signature: int __stdcall FUN_10009085(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 10009085-100090fc
 */

int FUN_10009085(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *local_8;
  
  local_8 = (int *)0x0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar3 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_10017488,&DAT_10017548,&local_8);
  puVar2 = param_4;
  if (iVar3 == 0) {
    iVar3 = (**(code **)(*local_8 + 0xc))(local_8,param_4);
    if (iVar3 == 0) {
      iVar3 = (**(code **)(*(int *)*puVar2 + 0x18))
                        ((int *)*puVar2,3,&param_2,4,s_kSndSelector_ID_10019330);
      iVar4 = 0;
      if (iVar3 == 0) goto LAB_100090e2;
    }
  }
  iVar4 = iVar3;
LAB_100090e2:
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar4;
}


