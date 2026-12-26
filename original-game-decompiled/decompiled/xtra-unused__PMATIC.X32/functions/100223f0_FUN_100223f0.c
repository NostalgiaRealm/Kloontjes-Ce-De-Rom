
/* ==== FUN_100223f0 @ 100223f0 ==== 
 * signature: undefined __fastcall FUN_100223f0(int * param_1)
 * body: 100223f0-10022455
 */

void __fastcall FUN_100223f0(int *param_1)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_64 [84];
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1002245e;
  *unaff_FS_OFFSET = &local_10;
  FUN_10021535(local_64,(int)param_1);
  iVar1 = *param_1;
  local_8 = 0;
  (**(code **)(iVar1 + 0x8c))(local_64,0);
  (**(code **)(iVar1 + 0x9c))(local_64);
  local_8 = 0xffffffff;
  FUN_10022456();
  *unaff_FS_OFFSET = local_10;
  return;
}


