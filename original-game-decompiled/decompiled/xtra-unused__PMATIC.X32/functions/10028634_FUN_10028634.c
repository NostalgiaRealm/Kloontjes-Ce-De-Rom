
/* ==== FUN_10028634 @ 10028634 ==== 
 * signature: LPVOID __fastcall FUN_10028634(LPVOID param_1)
 * body: 10028634-100286ee
 */

LPVOID __fastcall FUN_10028634(LPVOID param_1)

{
  LPVOID pvVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10028716;
  *unaff_FS_OFFSET = &local_10;
  FUN_1001f872((void *)((int)param_1 + 0x18),&PTR_DAT_10034700,0x1c,1);
  local_8 = 0;
  FUN_1001f872((void *)((int)param_1 + 0x5c),&PTR_s_CMenu_10034da8,4,1);
  local_8._0_1_ = 1;
  FUN_1001f872((void *)((int)param_1 + 0xa0),&PTR_DAT_100348a0,4,2);
  local_8._0_1_ = 2;
  FUN_1001f872((void *)((int)param_1 + 0xe4),&PTR_s_CGdiObject_10034900,4,1);
  local_8 = CONCAT31(local_8._1_3_,3);
  pvVar1 = TlsGetValue(DAT_10034d0c);
  if (pvVar1 == (LPVOID)0x0) {
    TlsSetValue(DAT_10034d0c,param_1);
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}


