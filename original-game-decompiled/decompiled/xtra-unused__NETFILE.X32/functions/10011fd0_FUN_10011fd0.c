
/* ==== FUN_10011fd0 @ 10011fd0 ==== 
 * signature: char * __cdecl FUN_10011fd0(uint param_1, char * param_2, uint param_3)
 * body: 10011fd0-1001200b
 */

char * __cdecl FUN_10011fd0(uint param_1,char *param_2,uint param_3)

{
  if ((param_3 == 10) && ((int)param_1 < 0)) {
    FUN_10012010(param_1,param_2,10,1);
    return param_2;
  }
  FUN_10012010(param_1,param_2,param_3,0);
  return param_2;
}


