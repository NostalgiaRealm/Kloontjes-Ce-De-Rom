
/* ==== FUN_10002150 @ 10002150 ==== 
 * signature: undefined __stdcall FUN_10002150(undefined4 param_1, UINT param_2, uint param_3)
 * body: 10002150-100021ad
 */

void FUN_10002150(undefined4 param_1,UINT param_2,uint param_3)

{
  undefined4 *unaff_FS_OFFSET;
  uint *local_1c [3];
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100021ae;
  *unaff_FS_OFFSET = &local_10;
  FUN_1001baad(local_1c);
  local_8 = 0;
  FUN_1001be33(local_1c,param_2);
  FUN_10002080(local_1c[0],param_3);
  local_8 = 0xffffffff;
  FUN_100021b8();
  *unaff_FS_OFFSET = local_10;
  return;
}


