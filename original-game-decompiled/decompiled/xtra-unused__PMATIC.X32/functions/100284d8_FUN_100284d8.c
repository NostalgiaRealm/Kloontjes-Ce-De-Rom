
/* ==== FUN_100284d8 @ 100284d8 ==== 
 * signature: int __fastcall FUN_100284d8(int param_1)
 * body: 100284d8-10028528
 */

int __fastcall FUN_100284d8(int param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10028529;
  *unaff_FS_OFFSET = &local_10;
  FUN_100136bf(param_1);
  FUN_10027b8f(param_1 + 8);
  FUN_10025d73(param_1 + 0xc);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}


