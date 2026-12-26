
/* ==== FUN_15f8_cdd6 @ 15f8:cdd6 ==== 
 * signature: long __stdcall16far FUN_15f8_cdd6(char param_1, undefined2 * param_2, char param_3, byte * param_4)
 * body: 15f8:cdd6-15f8:ce02
 */

long __stdcall16far FUN_15f8_cdd6(char param_1,undefined2 *param_2,char param_3,byte *param_4)

{
  long lVar1;
  
  if (param_3 != '\0') {
    param_4 = (byte *)FUN_15d0_7500(param_4);
  }
  lVar1 = FUN_15d0_731e(param_1,param_2,(int)(byte *)param_4,(int)((ulong)param_4 >> 0x10));
  return lVar1;
}


