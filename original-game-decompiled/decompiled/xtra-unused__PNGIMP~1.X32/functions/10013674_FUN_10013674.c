
/* ==== FUN_10013674 @ 10013674 ==== 
 * signature: undefined __cdecl FUN_10013674(int * param_1, byte * param_2, byte * param_3, int param_4)
 * body: 10013674-10013708
 */

void __cdecl FUN_10013674(int *param_1,byte *param_2,byte *param_3,int param_4)

{
  FUN_10013605(param_1,param_4);
  FUN_1000fa40(param_1,param_2,4);
  FUN_10005700((int)param_1);
  FUN_10005817((int)param_1,param_2,4);
  if (param_4 != 0) {
    FUN_10005817((int)param_1,param_3,param_4);
    FUN_1000fa40(param_1,param_3,param_4);
  }
  FUN_10013605(param_1,~param_1[0x34]);
  return;
}


