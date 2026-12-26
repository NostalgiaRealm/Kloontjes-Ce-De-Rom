
/* ==== FUN_1001e74d @ 1001e74d ==== 
 * signature: int __fastcall FUN_1001e74d(int param_1)
 * body: 1001e74d-1001e79d
 */

int __fastcall FUN_1001e74d(int param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001e79e;
  *unaff_FS_OFFSET = &local_10;
  FUN_1000b380(param_1);
  FUN_1001de8e(param_1 + 8);
  FUN_1001c084(param_1 + 0xc);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}


