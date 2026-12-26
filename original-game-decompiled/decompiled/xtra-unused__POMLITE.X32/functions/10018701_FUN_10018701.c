
/* ==== FUN_10018701 @ 10018701 ==== 
 * signature: undefined __fastcall FUN_10018701(int * param_1)
 * body: 10018701-10018766
 */

void __fastcall FUN_10018701(int *param_1)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_64 [84];
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001876f;
  *unaff_FS_OFFSET = &local_10;
  FUN_10017974(local_64,(int)param_1);
  iVar1 = *param_1;
  local_8 = 0;
  (**(code **)(iVar1 + 0x8c))(local_64,0);
  (**(code **)(iVar1 + 0x9c))(local_64);
  local_8 = 0xffffffff;
  FUN_10018767();
  *unaff_FS_OFFSET = local_10;
  return;
}


