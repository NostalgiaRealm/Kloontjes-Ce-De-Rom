
/* ==== FUN_1000bc70 @ 1000bc70 ==== 
 * signature: undefined __stdcall FUN_1000bc70(void)
 * body: 1000bc70-1000bca6
 */

void FUN_1000bc70(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000bca7;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_1000bcb1();
  *unaff_FS_OFFSET = local_10;
  return;
}


