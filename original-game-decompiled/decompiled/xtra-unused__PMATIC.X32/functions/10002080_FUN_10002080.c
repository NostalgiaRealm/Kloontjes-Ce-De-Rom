
/* ==== FUN_10002080 @ 10002080 ==== 
 * signature: undefined __stdcall FUN_10002080(uint * param_1, uint param_2)
 * body: 10002080-1000212f
 */

void FUN_10002080(uint *param_1,uint param_2)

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
  pcStack_c = FUN_10002138;
  *unaff_FS_OFFSET = &local_10;
  FUN_1001baad(local_1c);
  local_8 = 0;
  FUN_1001be33(local_1c,1);
  FUN_1001bd50(local_1c,param_1);
  if (param_2 != 0) {
    FUN_1001baad(local_28);
    local_8._0_1_ = 1;
    FUN_1001be33(local_28,2);
    FUN_1001bd7a(local_1c,local_28);
    puVar1 = (uint *)FUN_1001a4be(param_2,local_3c,10);
    FUN_1001bd50(local_1c,puVar1);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_10002130();
  }
  FUN_10002030();
  local_8 = 0xffffffff;
  FUN_10002142();
  *unaff_FS_OFFSET = local_10;
  return;
}


