
/* ==== FUN_100145b3 @ 100145b3 ==== 
 * signature: undefined __cdecl FUN_100145b3(int * param_1, int param_2, int param_3)
 * body: 100145b3-10014664
 */

void __cdecl FUN_100145b3(int *param_1,int param_2,int param_3)

{
  byte local_c [4];
  int local_8;
  
  if ((param_3 < 1) || ((int)(uint)*(ushort *)(param_1 + 0x36) < param_3)) {
    FUN_10005519((int)param_1,s_Invalid_number_of_histogram_entr_10030220);
  }
  else {
    FUN_10013709(param_1,(byte *)(s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef + 0x25),param_3 * 2);
    for (local_8 = 0; local_8 < param_3; local_8 = local_8 + 1) {
      FUN_100135e4(local_c,CONCAT22((short)((uint)local_8 >> 0x10),
                                    *(undefined2 *)(param_2 + local_8 * 2)));
      FUN_10013754(param_1,local_c,2);
    }
    FUN_10013791(param_1);
  }
  return;
}


