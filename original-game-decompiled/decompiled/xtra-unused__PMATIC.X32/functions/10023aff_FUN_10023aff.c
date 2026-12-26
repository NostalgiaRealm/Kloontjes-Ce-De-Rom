
/* ==== FUN_10023aff @ 10023aff ==== 
 * signature: undefined __stdcall FUN_10023aff(int * param_1, UINT param_2, int param_3, int param_4)
 * body: 10023aff-10023b35
 */

void FUN_10023aff(int *param_1,UINT param_2,int param_3,int param_4)

{
  int iVar1;
  byte local_104 [256];
  
  iVar1 = FUN_1001be74(param_2,(LPSTR)local_104);
  if (iVar1 != 0) {
    FUN_10023b36(param_1,local_104,param_3,param_4);
  }
  return;
}


