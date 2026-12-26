
/* ==== FUN_10007b10 @ 10007b10 ==== 
 * signature: undefined4 __stdcall FUN_10007b10(int * param_1, undefined1 * param_2, undefined4 param_3)
 * body: 10007b10-10007bb0
 */

undefined4 FUN_10007b10(int *param_1,undefined1 *param_2,undefined4 param_3)

{
  UINT UVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  UVar1 = GetPrivateProfileIntA
                    (s_SWAConfigData_10024414,PTR_s_enabled_100243a8,1,s_SWACNFG_INI_10024424);
  if (UVar1 == 0) {
    uVar2 = 0x8004044d;
  }
  UVar1 = GetPrivateProfileIntA
                    (s_SWAConfigData_10024414,PTR_s_bitRate_100243ac,0x10,s_SWACNFG_INI_10024424);
  *param_1 = UVar1 * 1000;
  UVar1 = GetPrivateProfileIntA
                    (s_SWAConfigData_10024414,PTR_s_quality_100243b0,0,s_SWACNFG_INI_10024424);
  *(bool *)param_3 = UVar1 == 0;
  UVar1 = GetPrivateProfileIntA
                    (s_SWAConfigData_10024414,PTR_s_preprocessing_100243b4,1,s_SWACNFG_INI_10024424)
  ;
  *param_2 = (char)UVar1;
  if (*param_1 < 8000) {
    *param_1 = 8000;
  }
  return uVar2;
}


