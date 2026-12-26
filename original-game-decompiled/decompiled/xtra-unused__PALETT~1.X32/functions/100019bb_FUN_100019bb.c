
/* ==== FUN_100019bb @ 100019bb ==== 
 * signature: int __stdcall FUN_100019bb(int param_1, undefined4 * param_2)
 * body: 100019bb-10001ad9
 */

int FUN_100019bb(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 local_20 [2];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int *local_c;
  int *local_8;
  
  local_8 = (int *)0x0;
  local_c = (int *)0x0;
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar2 = -0x7ffbfffe;
    goto LAB_10001aad;
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
    iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_10006200,&DAT_100062a0,&local_8);
    if ((iVar2 != 0) ||
       (piVar1 = *(int **)(*(int *)(param_1 + 4) + 8),
       iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_10006200,&DAT_10006260,&local_c), iVar2 != 0
       )) goto LAB_10001aad;
    local_20[0] = 0;
    local_1c = 0;
    local_18 = 1;
    local_14 = 0xffffffff;
    local_10 = 0x7fffffff;
    iVar2 = (**(code **)(*local_c + 0xc))(local_c,s_kMoaCfFormat_Palette_100070a0,local_20);
    if ((iVar2 != 0) ||
       (iVar2 = (**(code **)(*local_8 + 0x24))
                          (local_8,*(undefined4 *)(param_1 + 0xc),local_20,param_1 + 0x10),
       iVar2 != 0)) goto LAB_10001aad;
  }
  iVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0xc))(*(int **)(param_1 + 0x10),0,1);
  if (iVar2 == 0) {
    *param_2 = *(undefined4 *)(param_1 + 0x10);
    (**(code **)(**(int **)(param_1 + 0x10) + 4))(*(int **)(param_1 + 0x10));
    iVar2 = 0;
  }
LAB_10001aad:
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar2;
}


