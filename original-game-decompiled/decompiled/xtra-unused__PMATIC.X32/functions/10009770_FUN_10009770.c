
/* ==== FUN_10009770 @ 10009770 ==== 
 * signature: undefined __stdcall FUN_10009770(int param_1, uint * param_2)
 * body: 10009770-100097cd
 */

void FUN_10009770(int param_1,uint *param_2)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1c [12];
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100097ce;
  *unaff_FS_OFFSET = &local_10;
  puVar1 = FUN_1001bb66(local_1c,param_2);
  local_8 = 0;
  FUN_1001bbe9((void *)(*(int *)(*(int *)(*(int *)(param_1 + 4) + 0x3c) + 4) + 0x1c),puVar1);
  local_8 = 0xffffffff;
  FUN_100097d8();
  *unaff_FS_OFFSET = local_10;
  return;
}


