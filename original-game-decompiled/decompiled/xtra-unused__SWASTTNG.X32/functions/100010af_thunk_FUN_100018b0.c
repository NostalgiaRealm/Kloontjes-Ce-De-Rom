
/* ==== thunk_FUN_100018b0 @ 100010af ==== 
 * signature: undefined4 __stdcall thunk_FUN_100018b0(int param_1)
 * body: 100010af-100010b3
 * thunk to: FUN_100018b0
 */

undefined4 thunk_FUN_100018b0(int param_1)

{
  CHAR aCStack_20 [32];
  
  wsprintfA(aCStack_20,&DAT_10007090,*(undefined4 *)(param_1 + 8));
  WritePrivateProfileStringA
            (s_SWAConfigData_10007070,PTR_s_enabled_10007018,aCStack_20,s_SWACNFG_INI_10007080);
  wsprintfA(aCStack_20,&DAT_10007090,*(undefined4 *)(param_1 + 0xc));
  WritePrivateProfileStringA
            (s_SWAConfigData_10007070,PTR_s_bitRate_1000701c,aCStack_20,s_SWACNFG_INI_10007080);
  wsprintfA(aCStack_20,&DAT_10007090,*(undefined4 *)(param_1 + 0x10));
  WritePrivateProfileStringA
            (s_SWAConfigData_10007070,PTR_s_quality_10007020,aCStack_20,s_SWACNFG_INI_10007080);
  wsprintfA(aCStack_20,&DAT_10007090,*(undefined4 *)(param_1 + 0x14));
  WritePrivateProfileStringA
            (s_SWAConfigData_10007070,PTR_s_preprocessing_10007024,aCStack_20,s_SWACNFG_INI_10007080
            );
  wsprintfA(aCStack_20,&DAT_10007090,*(undefined4 *)(param_1 + 4));
  WritePrivateProfileStringA
            (s_SWAConfigData_10007070,PTR_s_version_10007028,aCStack_20,s_SWACNFG_INI_10007080);
  return 1;
}


