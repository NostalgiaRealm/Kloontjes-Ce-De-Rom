
/* ==== FUN_1002208e @ 1002208e ==== 
 * signature: int __stdcall FUN_1002208e(int param_1, int * param_2)
 * body: 1002208e-10022176
 */

int FUN_1002208e(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  int local_38 [2];
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24 [4];
  undefined4 local_20;
  short local_1c [4];
  undefined1 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_100221ce;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_14 = &stack0xffffffb8;
  local_30 = 0;
  local_8 = 0;
  local_30 = FUN_1000ce2f(*(int *)(param_1 + 4) + 0x30,*(int **)(*(int *)(param_1 + 4) + 8),local_24
                          ,&local_28,&local_2c,1);
  if (local_30 != 0) {
    iVar1 = FUN_10022188();
    return iVar1;
  }
  local_38[0] = 0;
  local_30 = FUN_1000d717(*(int *)(param_1 + 4) + 0x30,*(void **)(*(int *)(param_1 + 4) + 0x24),
                          local_38);
  if (local_30 != 0) {
    iVar1 = FUN_10022188();
    return iVar1;
  }
  local_20 = (**(code **)**(undefined4 **)(*(int *)(param_1 + 4) + 0x7c))(local_1c);
  FUN_10017330(local_1c,param_2);
  iVar1 = FUN_10022188();
  return iVar1;
}


