
/* ==== FUN_10001770 @ 10001770 ==== 
 * signature: HGLOBAL __cdecl FUN_10001770(HGLOBAL param_1)
 * body: 10001770-100017fb
 */

HGLOBAL __cdecl FUN_10001770(HGLOBAL param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_44 [32];
  AFX_EXCEPTION_LINK local_24 [12];
  HGLOBAL local_18;
  undefined1 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10001820;
  *unaff_FS_OFFSET = &local_10;
  local_18 = (HGLOBAL)0x0;
  local_14 = &stack0xffffffb0;
  AFX_EXCEPTION_LINK::AFX_EXCEPTION_LINK(local_24);
  local_8 = 1;
  FUN_100039d0(local_44,param_1);
  local_8._0_1_ = 2;
  GlobalFree(param_1);
  local_18 = FUN_10004c40((int)local_44);
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_100017fc();
  local_8 = 0xffffffff;
  FUN_1000182a();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}


