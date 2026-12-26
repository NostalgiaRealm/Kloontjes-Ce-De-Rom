
/* ==== FUN_10002010 @ 10002010 ==== 
 * signature: undefined __stdcall FUN_10002010(undefined4 param_1, UINT param_2, uint param_3)
 * body: 10002010-1000206d
 */

void FUN_10002010(undefined4 param_1,UINT param_2,uint param_3)

{
  undefined4 *unaff_FS_OFFSET;
  uint *local_1c [3];
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000206e;
  *unaff_FS_OFFSET = &local_10;
  FUN_10012add(local_1c);
  local_8 = 0;
  FUN_10012e63(local_1c,param_2);
  FUN_10001f40(local_1c[0],param_3);
  local_8 = 0xffffffff;
  FUN_10002078();
  *unaff_FS_OFFSET = local_10;
  return;
}


