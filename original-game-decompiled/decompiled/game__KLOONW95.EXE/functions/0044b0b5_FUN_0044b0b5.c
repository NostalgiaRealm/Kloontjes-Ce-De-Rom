
/* ==== FUN_0044b0b5 @ 0044b0b5 ==== 
 * signature: undefined4 __stdcall FUN_0044b0b5(char * param_1, int * param_2)
 * body: 0044b0b5-0044b0ed
 */

undefined4 FUN_0044b0b5(char *param_1,int *param_2)

{
  byte local_10c [262];
  short local_6;
  
  FUN_0044ad41(param_1,(char *)local_10c);
  FUN_0046425c(local_10c,&local_6);
  *param_2 = (int)local_6;
  return 0;
}


