
/* ==== FUN_1000d250 @ 1000d250 ==== 
 * signature: char * __cdecl FUN_1000d250(uint param_1, char * param_2, uint param_3)
 * body: 1000d250-1000d28b
 */

char * __cdecl FUN_1000d250(uint param_1,char *param_2,uint param_3)

{
  if ((param_3 == 10) && ((int)param_1 < 0)) {
    FUN_1000d290(param_1,param_2,10,1);
    return param_2;
  }
  FUN_1000d290(param_1,param_2,param_3,0);
  return param_2;
}


