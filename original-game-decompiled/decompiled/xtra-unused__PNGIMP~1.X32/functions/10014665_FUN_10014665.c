
/* ==== FUN_10014665 @ 10014665 ==== 
 * signature: undefined __cdecl FUN_10014665(int * param_1, byte * param_2, byte * param_3, int param_4)
 * body: 10014665-1001469c;100146a2-10014731
 */

void __cdecl FUN_10014665(int *param_1,byte *param_2,byte *param_3,int param_4)

{
  size_t local_8;
  
  local_8 = _strlen((char *)param_2);
  if (local_8 == 0) {
    FUN_10005519((int)param_1,s_Invalid_text_keyword_length_10030250);
  }
  else {
    if (0x50 < (int)local_8) {
      FUN_10005519((int)param_1,s_Text_keyword_length_restricted_t_1003026c);
      param_2[0x50] = 0;
      local_8 = 0x50;
    }
    FUN_10013709(param_1,(byte *)(s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef + 0x29),
                 local_8 + param_4 + 1);
    FUN_10013754(param_1,param_2,local_8 + 1);
    if ((param_3 != (byte *)0x0) && (param_4 != 0)) {
      FUN_10013754(param_1,param_3,param_4);
    }
    FUN_10013791(param_1);
  }
  return;
}


