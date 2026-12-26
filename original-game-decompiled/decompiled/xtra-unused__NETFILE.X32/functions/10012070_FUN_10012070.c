
/* ==== FUN_10012070 @ 10012070 ==== 
 * signature: undefined FUN_10012070(void)
 * body: 10012070-1001209e
 */

char * FUN_10012070(uint param_1,char *param_2,uint param_3)

{
  int iVar1;
  
  if ((param_3 == 10) && ((int)param_1 < 0)) {
    iVar1 = 1;
  }
  else {
    iVar1 = 0;
  }
  FUN_10012010(param_1,param_2,param_3,iVar1);
  return param_2;
}


