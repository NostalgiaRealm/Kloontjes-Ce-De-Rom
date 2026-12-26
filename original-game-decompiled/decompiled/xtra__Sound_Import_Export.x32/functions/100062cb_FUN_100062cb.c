
/* ==== FUN_100062cb @ 100062cb ==== 
 * signature: int __stdcall FUN_100062cb(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100062cb-10006396
 */

int FUN_100062cb(int param_1,undefined4 param_2,undefined4 param_3)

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
      iVar2 = (**(code **)(*local_c + 0xc))(local_c,s_kMoaCfFormat_AIFF_100192a0,local_20);
      if (iVar2 == 0) {
        iVar2 = (**(code **)(*local_8 + 0x24))(local_8,param_2,local_20,param_3);
        iVar3 = 0;
        if (iVar2 == 0) goto LAB_1000636b;
      }
    }
  }
  iVar3 = iVar2;
LAB_1000636b:
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar3;
}


