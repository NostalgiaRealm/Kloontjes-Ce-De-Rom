
/* ==== FUN_10003a6e @ 10003a6e ==== 
 * signature: int __stdcall FUN_10003a6e(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10003a6e-10003b39
 */

int FUN_10003a6e(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined2 local_20 [2];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int *local_c;
  int *local_8;
  
  local_8 = (int *)0x0;
  local_c = (int *)0x0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_10017488,&DAT_10017528,&local_8);
  if (iVar2 == 0) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
    iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_10017488,&DAT_100174e8,&local_c);
    if (iVar2 == 0) {
      local_20[0] = 0;
      local_1c = 0;
      local_18 = 1;
      local_14 = 0xffffffff;
      local_10 = 0x7fffffff;
      iVar2 = (**(code **)(*local_c + 0xc))(local_c,s_kMoaCfFormat_WAVE_1001920c,local_20);
      if (iVar2 == 0) {
        iVar2 = (**(code **)(*local_8 + 0x24))(local_8,param_2,local_20,param_3);
        iVar3 = 0;
        if (iVar2 == 0) goto LAB_10003b0e;
      }
    }
  }
  iVar3 = iVar2;
LAB_10003b0e:
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar3;
}


