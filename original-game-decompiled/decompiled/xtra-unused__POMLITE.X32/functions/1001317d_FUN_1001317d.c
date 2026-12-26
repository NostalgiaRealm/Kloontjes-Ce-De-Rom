
/* ==== FUN_1001317d @ 1001317d ==== 
 * signature: undefined4 * __fastcall FUN_1001317d(undefined4 * param_1)
 * body: 1001317d-100131d7
 */

undefined4 * __fastcall FUN_1001317d(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100131d8;
  *unaff_FS_OFFSET = &local_10;
  FUN_100135a4(param_1);
  local_8 = 0;
  *param_1 = &PTR_FUN_10026d40;
  FUN_1000be6c(param_1 + 0xc,0,0x14);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}


