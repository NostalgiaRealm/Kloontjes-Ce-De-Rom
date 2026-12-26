
/* ==== FUN_1001e8a9 @ 1001e8a9 ==== 
 * signature: LPVOID __fastcall FUN_1001e8a9(LPVOID param_1)
 * body: 1001e8a9-1001e963
 */

LPVOID __fastcall FUN_1001e8a9(LPVOID param_1)

{
  LPVOID pvVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001e98b;
  *unaff_FS_OFFSET = &local_10;
  FUN_10016029((void *)((int)param_1 + 0x18),&PTR_DAT_1002a390,0x1c,1);
  local_8 = 0;
  FUN_10016029((void *)((int)param_1 + 0x5c),&PTR_s_CMenu_1002aa38,4,1);
  local_8._0_1_ = 1;
  FUN_10016029((void *)((int)param_1 + 0xa0),&PTR_DAT_1002a530,4,2);
  local_8._0_1_ = 2;
  FUN_10016029((void *)((int)param_1 + 0xe4),&PTR_s_CGdiObject_1002a590,4,1);
  local_8 = CONCAT31(local_8._1_3_,3);
  pvVar1 = TlsGetValue(DAT_1002a99c);
  if (pvVar1 == (LPVOID)0x0) {
    TlsSetValue(DAT_1002a99c,param_1);
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}


