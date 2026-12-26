
/* ==== thunk_FUN_10001d20 @ 10001087 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10001d20(undefined4 * param_1)
 * body: 10001087-1000108b
 * thunk to: FUN_10001d20
 */

undefined4 thunk_FUN_10001d20(undefined4 *param_1)

{
  UINT UVar1;
  
  param_1[1] = 1;
  *param_1 = 0x418;
  UVar1 = GetPrivateProfileIntA
                    (PTR_s_SWAConvertConfigData_10078018,PTR_s_bitRate_10078000,0x40,
                     PTR_s_SWACNFG_INI_1007801c);
  param_1[2] = UVar1;
  UVar1 = GetPrivateProfileIntA
                    (PTR_s_SWAConvertConfigData_10078018,PTR_s_quality_10078004,1,
                     PTR_s_SWACNFG_INI_1007801c);
  param_1[3] = UVar1;
  UVar1 = GetPrivateProfileIntA
                    (PTR_s_SWAConvertConfigData_10078018,PTR_s_preprocessing_10078008,0,
                     PTR_s_SWACNFG_INI_1007801c);
  param_1[4] = UVar1;
  GetPrivateProfileStringA
            (PTR_s_SWAConvertConfigData_10078018,PTR_s_directory_1007800c,
             (LPCSTR)(*(int *)(DAT_1007594c + 4) + 0x41c),(LPSTR)(param_1 + 5),0x200,
             PTR_s_SWACNFG_INI_1007801c);
  GetPrivateProfileStringA
            (PTR_s_SWAConvertConfigData_10078018,PTR_s_inputDir_10078010,(LPCSTR)(param_1 + 0x85),
             (LPSTR)(param_1 + 0x85),0x200,PTR_s_SWACNFG_INI_1007801c);
  UVar1 = GetPrivateProfileIntA
                    (PTR_s_SWAConvertConfigData_10078018,PTR_s_promptBeforeOverwrite_10078014,1,
                     PTR_s_SWACNFG_INI_1007801c);
  param_1[0x105] = UVar1;
  return 1;
}


