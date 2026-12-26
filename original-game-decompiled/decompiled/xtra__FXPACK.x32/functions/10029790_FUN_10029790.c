
/* ==== FUN_10029790 @ 10029790 ==== 
 * signature: undefined4 __stdcall FUN_10029790(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 10029790-10029836
 */

undefined4 FUN_10029790(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_158 [304];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10029837;
  *unaff_FS_OFFSET = &local_10;
  local_14 = 0;
  local_28 = 0x7c539a41;
  local_24 = 0x11d0bce9;
  local_20 = 0x454404bc;
  local_1c = 0x6f615453;
  FUN_10011480(local_158,*(int **)(*(int *)(param_1 + 4) + 8),(int *)&DAT_1004308c);
  local_8 = 0;
  FUN_10011ff0(local_158,param_3);
  local_8 = 0xffffffff;
  local_18 = local_14;
  FUN_10029841();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}


