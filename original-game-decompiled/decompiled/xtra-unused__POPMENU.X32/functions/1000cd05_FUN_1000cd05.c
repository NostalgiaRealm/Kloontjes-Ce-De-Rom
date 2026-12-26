
/* ==== FUN_1000cd05 @ 1000cd05 ==== 
 * signature: int __cdecl FUN_1000cd05(undefined4 * param_1, int * param_2, byte param_3)
 * body: 1000cd05-1000cd61;1000cd67-1000cdb7;1000cdbd-1000ce0d;1000ce13-1000ce2e
 */

int __cdecl FUN_1000cd05(undefined4 *param_1,int *param_2,byte param_3)

{
  int local_8;
  
  local_8 = 0;
  if ((((param_3 & 1) != 0) && (*param_2 == 0)) &&
     (local_8 = (**(code **)*param_1)(param_1,&DAT_100398d0,param_2), local_8 != 0)) {
    FUN_10006d90();
    return local_8;
  }
  if ((((param_3 & 2) != 0) && (param_2[1] == 0)) &&
     (local_8 = (**(code **)*param_1)(param_1,&DAT_100397e0,param_2 + 1), local_8 != 0)) {
    FUN_10006d90();
    return local_8;
  }
  if ((((param_3 & 4) != 0) && (param_2[2] == 0)) &&
     (local_8 = (**(code **)*param_1)(param_1,&DAT_10039850,param_2 + 2), local_8 != 0)) {
    FUN_10006d90();
  }
  return local_8;
}


