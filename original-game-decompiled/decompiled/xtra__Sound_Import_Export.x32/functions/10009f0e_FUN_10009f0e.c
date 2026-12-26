
/* ==== FUN_10009f0e @ 10009f0e ==== 
 * signature: int __stdcall FUN_10009f0e(int param_1, undefined4 param_2, int * param_3)
 * body: 10009f0e-10009ff4
 */

int FUN_10009f0e(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int *local_c;
  int *local_8;
  
  local_c = (int *)0x0;
  local_8 = (int *)0x0;
  if (param_3 != (int *)0x0) {
    *param_3 = 0;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_10017488,&DAT_10017528,&local_c);
  if (iVar2 == 0) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
    iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_10017488,&DAT_100174e8,&local_8);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(*local_8 + 0xc))(local_8,s_kMoaCfFormat_snd_10019308,local_20);
      if (iVar2 == 0) {
        local_1c = 0;
        local_18 = 1;
        local_14 = 0xffffffff;
        local_10 = 0x7fffffff;
        iVar2 = (**(code **)(*local_c + 0x24))(local_c,param_2,local_20,param_3);
        iVar3 = 0;
        if (iVar2 == 0) goto LAB_10009fc8;
      }
    }
  }
  iVar3 = iVar2;
  if ((param_3 != (int *)0x0) && (piVar1 = (int *)*param_3, piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *param_3 = 0;
  }
LAB_10009fc8:
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar3;
}


