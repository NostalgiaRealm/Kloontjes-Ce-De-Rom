
/* ==== FUN_004b502c @ 004b502c ==== 
 * signature: undefined __stdcall FUN_004b502c(undefined4 param_1, undefined4 * param_2, uint param_3, LONG param_4, char * param_5, uint * param_6, byte param_7)
 * body: 004b502c-004b5062
 */

void FUN_004b502c(undefined4 param_1,undefined4 *param_2,uint param_3,LONG param_4,char *param_5,
                 uint *param_6,byte param_7)

{
  if ((param_7 & 1) == 0) {
    FUN_004b5063(param_3,param_4,param_5,param_6);
  }
  else {
    FUN_004b50e8(param_2,param_3,param_4,param_5,*param_6);
  }
  return;
}


