
/* ==== thunk_FUN_10001e50 @ 10001596 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10001e50(int param_1)
 * body: 10001596-1000159a
 * thunk to: FUN_10001e50
 */

undefined4 thunk_FUN_10001e50(int param_1)

{
  CHAR aCStack_20 [32];
  
  wsprintfA(aCStack_20,&DAT_100780c0,*(undefined4 *)(param_1 + 8));
  WritePrivateProfileStringA
            (PTR_s_SWAConvertConfigData_10078018,PTR_s_bitRate_10078000,aCStack_20,
             PTR_s_SWACNFG_INI_1007801c);
  wsprintfA(aCStack_20,&DAT_100780c0,*(undefined4 *)(param_1 + 0xc));
  WritePrivateProfileStringA
            (PTR_s_SWAConvertConfigData_10078018,PTR_s_quality_10078004,aCStack_20,
             PTR_s_SWACNFG_INI_1007801c);
  wsprintfA(aCStack_20,&DAT_100780c0,*(undefined4 *)(param_1 + 0x10));
  WritePrivateProfileStringA
            (PTR_s_SWAConvertConfigData_10078018,PTR_s_preprocessing_10078008,aCStack_20,
             PTR_s_SWACNFG_INI_1007801c);
  WritePrivateProfileStringA
            (PTR_s_SWAConvertConfigData_10078018,PTR_s_directory_1007800c,(LPCSTR)(param_1 + 0x14),
             PTR_s_SWACNFG_INI_1007801c);
  WritePrivateProfileStringA
            (PTR_s_SWAConvertConfigData_10078018,PTR_s_inputDir_10078010,(LPCSTR)(param_1 + 0x214),
             PTR_s_SWACNFG_INI_1007801c);
  wsprintfA(aCStack_20,&DAT_100780c0,*(undefined4 *)(param_1 + 0x414));
  WritePrivateProfileStringA
            (PTR_s_SWAConvertConfigData_10078018,PTR_s_promptBeforeOverwrite_10078014,aCStack_20,
             PTR_s_SWACNFG_INI_1007801c);
  return 1;
}


