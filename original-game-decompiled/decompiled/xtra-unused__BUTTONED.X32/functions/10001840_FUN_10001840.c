
/* ==== FUN_10001840 @ 10001840 ==== 
 * signature: HGLOBAL __cdecl FUN_10001840(HGLOBAL param_1)
 * body: 10001840-100018e2
 */

HGLOBAL __cdecl FUN_10001840(HGLOBAL param_1)

{
  HGLOBAL hMem;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_6c [40];
  undefined1 local_44 [32];
  AFX_EXCEPTION_LINK local_24 [12];
  HGLOBAL local_18;
  undefined1 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100018ff;
  *unaff_FS_OFFSET = &local_10;
  local_18 = (HGLOBAL)0x0;
  local_14 = &stack0xffffff88;
  AFX_EXCEPTION_LINK::AFX_EXCEPTION_LINK(local_24);
  local_8 = 1;
  FUN_1000d180(local_6c,param_1);
  local_8._0_1_ = 2;
  FUN_10003a70(local_44,(int)local_6c);
  local_8._0_1_ = 3;
  hMem = (HGLOBAL)FUN_1000d320((int)local_6c);
  GlobalFree(hMem);
  local_18 = FUN_10004ce0((int)local_44);
  local_8._0_1_ = 2;
  FUN_100018e3();
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_100018eb();
  local_8 = 0xffffffff;
  FUN_10001909();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}


