
/* ==== FUN_100114ee @ 100114ee ==== 
 * signature: char * __cdecl FUN_100114ee(uint param_1, char * param_2, uint param_3)
 * body: 100114ee-1001151c
 */

char * __cdecl FUN_100114ee(uint param_1,char *param_2,uint param_3)

{
  int iVar1;
  
  if ((param_3 == 10) && ((int)param_1 < 0)) {
    iVar1 = 1;
  }
  else {
    iVar1 = 0;
  }
  FUN_10011464(param_1,param_2,param_3,iVar1);
  return param_2;
}


