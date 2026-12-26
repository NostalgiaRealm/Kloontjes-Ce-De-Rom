
/* ==== FUN_1000b8d0 @ 1000b8d0 ==== 
 * signature: char * __cdecl FUN_1000b8d0(uint param_1, char * param_2, uint param_3)
 * body: 1000b8d0-1000b90b
 */

char * __cdecl FUN_1000b8d0(uint param_1,char *param_2,uint param_3)

{
  if ((param_3 == 10) && ((int)param_1 < 0)) {
    FUN_1000b910(param_1,param_2,10,1);
    return param_2;
  }
  FUN_1000b910(param_1,param_2,param_3,0);
  return param_2;
}


