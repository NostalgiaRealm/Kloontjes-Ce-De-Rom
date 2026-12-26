
/* ==== FUN_10009e70 @ 10009e70 ==== 
 * signature: int __stdcall FUN_10009e70(byte * param_1, int param_2, int param_3)
 * body: 10009e70-10009ecd
 */

int FUN_10009e70(byte *param_1,int param_2,int param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  int local_8 [2];
  
  pbVar2 = param_1;
  while( true ) {
    pbVar1 = FUN_1000bbdf(pbVar2);
    FUN_10003da0(*(void **)(DAT_1002a0bc + 4),local_8,(LPCSTR)param_1,(int)pbVar1 - (int)param_1);
    if ((param_3 < local_8[0]) || (pbVar2 + -param_2 == param_1)) break;
    pbVar2 = FUN_1000bbdf(pbVar2);
  }
  return (int)pbVar2 - (int)param_1;
}


