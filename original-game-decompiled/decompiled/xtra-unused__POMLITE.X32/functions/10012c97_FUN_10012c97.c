
/* ==== FUN_10012c97 @ 10012c97 ==== 
 * signature: void * __stdcall FUN_10012c97(void * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 10012c97-10012d0b
 */

void * FUN_10012c97(void *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_20 [3];
  uint local_14;
  undefined4 local_10;
  code *pcStack_c;
  uint local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10012d1b;
  *unaff_FS_OFFSET = &local_10;
  local_14 = 0;
  FUN_10012add(local_20);
  local_8 = 1;
  FUN_10012c5a(local_20,param_2[1],(void *)*param_2,param_3[1],(void *)*param_3);
  FUN_10012ae9(param_1,local_20);
  local_14 = local_14 | 1;
  local_8 = local_8 & 0xffffff00;
  FUN_10012d25();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}


