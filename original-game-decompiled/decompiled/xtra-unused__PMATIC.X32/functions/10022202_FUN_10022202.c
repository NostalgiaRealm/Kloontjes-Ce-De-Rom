
/* ==== FUN_10022202 @ 10022202 ==== 
 * signature: undefined __fastcall FUN_10022202(undefined4 * param_1)
 * body: 10022202-10022255
 */

void __fastcall FUN_10022202(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10022256;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = &PTR_FUN_10033688;
  local_8 = 0;
  if ((void *)param_1[0xc] != (void *)0x0) {
    FUN_100227c5((void *)param_1[0xc],(int)param_1);
  }
  local_8 = 0xffffffff;
  FUN_10022260();
  *unaff_FS_OFFSET = local_10;
  return;
}


