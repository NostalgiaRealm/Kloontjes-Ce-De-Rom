
/* ==== thunk_FUN_10001810 @ 10001005 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10001810(undefined4 * param_1)
 * body: 10001005-10001009
 * thunk to: FUN_10001810
 */

undefined4 thunk_FUN_10001810(undefined4 *param_1)

{
  UINT UVar1;
  
  param_1[1] = 1;
  *param_1 = 0x18;
  UVar1 = GetPrivateProfileIntA
                    (s_SWAConfigData_10007070,PTR_s_enabled_10007018,1,s_SWACNFG_INI_10007080);
  param_1[2] = UVar1;
  UVar1 = GetPrivateProfileIntA
                    (s_SWAConfigData_10007070,PTR_s_bitRate_1000701c,0x40,s_SWACNFG_INI_10007080);
  param_1[3] = UVar1;
  UVar1 = GetPrivateProfileIntA
                    (s_SWAConfigData_10007070,PTR_s_quality_10007020,1,s_SWACNFG_INI_10007080);
  param_1[4] = UVar1;
  UVar1 = GetPrivateProfileIntA
                    (s_SWAConfigData_10007070,PTR_s_preprocessing_10007024,0,s_SWACNFG_INI_10007080)
  ;
  param_1[5] = UVar1;
  return 1;
}


