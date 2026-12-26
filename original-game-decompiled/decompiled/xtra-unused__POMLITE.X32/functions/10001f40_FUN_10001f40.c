
/* ==== FUN_10001f40 @ 10001f40 ==== 
 * signature: undefined __stdcall FUN_10001f40(uint * param_1, uint param_2)
 * body: 10001f40-10001fef
 */

void FUN_10001f40(uint *param_1,uint param_2)

{
  uint *puVar1;
  undefined4 *unaff_FS_OFFSET;
  char local_3c [20];
  undefined4 local_28 [3];
  undefined4 local_1c [3];
  undefined4 local_10;
  code *pcStack_c;
  int local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10001ff8;
  *unaff_FS_OFFSET = &local_10;
  FUN_10012add(local_1c);
  local_8 = 0;
  FUN_10012e63(local_1c,1);
  FUN_10012d80(local_1c,param_1);
  if (param_2 != 0) {
    FUN_10012add(local_28);
    local_8._0_1_ = 1;
    FUN_10012e63(local_28,2);
    FUN_10012daa(local_1c,local_28);
    puVar1 = (uint *)FUN_100114ee(param_2,local_3c,10);
    FUN_10012d80(local_1c,puVar1);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_10001ff0();
  }
  FUN_10001ef0();
  local_8 = 0xffffffff;
  FUN_10002002();
  *unaff_FS_OFFSET = local_10;
  return;
}


