
/* ==== FUN_100018b0 @ 100018b0 ==== 
 * signature: undefined4 __stdcall FUN_100018b0(int param_1)
 * body: 100018b0-100019a9
 */

undefined4 FUN_100018b0(int param_1)

{
  CHAR local_20 [32];
  
  wsprintfA(local_20,&DAT_10007090,*(undefined4 *)(param_1 + 8));
  WritePrivateProfileStringA
            (s_SWAConfigData_10007070,PTR_s_enabled_10007018,local_20,s_SWACNFG_INI_10007080);
  wsprintfA(local_20,&DAT_10007090,*(undefined4 *)(param_1 + 0xc));
  WritePrivateProfileStringA
            (s_SWAConfigData_10007070,PTR_s_bitRate_1000701c,local_20,s_SWACNFG_INI_10007080);
  wsprintfA(local_20,&DAT_10007090,*(undefined4 *)(param_1 + 0x10));
  WritePrivateProfileStringA
            (s_SWAConfigData_10007070,PTR_s_quality_10007020,local_20,s_SWACNFG_INI_10007080);
  wsprintfA(local_20,&DAT_10007090,*(undefined4 *)(param_1 + 0x14));
  WritePrivateProfileStringA
            (s_SWAConfigData_10007070,PTR_s_preprocessing_10007024,local_20,s_SWACNFG_INI_10007080);
  wsprintfA(local_20,&DAT_10007090,*(undefined4 *)(param_1 + 4));
  WritePrivateProfileStringA
            (s_SWAConfigData_10007070,PTR_s_version_10007028,local_20,s_SWACNFG_INI_10007080);
  return 1;
}


