
/* ==== FUN_0048d9b5 @ 0048d9b5 ==== 
 * signature: undefined __stdcall FUN_0048d9b5(uint * param_1, char param_2, int * param_3, uint param_4, uint param_5)
 * body: 0048d9b5-0048da14
 */

void FUN_0048d9b5(uint *param_1,char param_2,int *param_3,uint param_4,uint param_5)

{
  bool bVar1;
  byte local_10c [264];
  
  if (param_2 == '\0') {
    FUN_0049a350(param_1,local_10c,(short)param_4);
    FUN_004821f1(param_3,local_10c);
  }
  else {
    bVar1 = FUN_0048ff81(param_3,local_10c);
    if (bVar1) {
      FUN_0049a380(param_1,local_10c,param_4,param_5);
    }
  }
  return;
}


