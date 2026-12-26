
/* ==== FUN_10005aa0 @ 10005aa0 ==== 
 * signature: undefined __stdcall FUN_10005aa0(int param_1, uint * param_2)
 * body: 10005aa0-10005afd
 */

void FUN_10005aa0(int param_1,uint *param_2)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1c [12];
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10005afe;
  *unaff_FS_OFFSET = &local_10;
  puVar1 = FUN_10012b96(local_1c,param_2);
  local_8 = 0;
  FUN_10012c19((void *)(*(int *)(*(int *)(*(int *)(param_1 + 4) + 0x3c) + 4) + 0x1c),puVar1);
  local_8 = 0xffffffff;
  FUN_10005b08();
  *unaff_FS_OFFSET = local_10;
  return;
}


