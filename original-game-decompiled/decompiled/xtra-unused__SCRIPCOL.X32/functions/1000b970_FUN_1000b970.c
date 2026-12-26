
/* ==== FUN_1000b970 @ 1000b970 ==== 
 * signature: undefined FUN_1000b970(void)
 * body: 1000b970-1000b99e
 */

char * FUN_1000b970(uint param_1,char *param_2,uint param_3)

{
  int iVar1;
  
  if ((param_3 == 10) && ((int)param_1 < 0)) {
    iVar1 = 1;
  }
  else {
    iVar1 = 0;
  }
  FUN_1000b910(param_1,param_2,param_3,iVar1);
  return param_2;
}


