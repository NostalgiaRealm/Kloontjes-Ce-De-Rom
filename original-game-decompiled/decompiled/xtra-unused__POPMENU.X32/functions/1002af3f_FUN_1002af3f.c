
/* ==== FUN_1002af3f @ 1002af3f ==== 
 * signature: int __stdcall FUN_1002af3f(char * param_1, undefined2 * param_2)
 * body: 1002af3f-1002afc9
 */

int FUN_1002af3f(char *param_1,undefined2 *param_2)

{
  char local_30 [36];
  int local_c;
  undefined2 local_8 [2];
  
  local_c = FUN_10009ce0((int)param_1);
  if (local_c == 0) {
    FUN_100165f4((int)local_30,(int)param_1,0);
  }
  else {
    FUN_1002f830(local_30,param_1,(int)(short)((short)local_c - (short)param_1));
    local_30[local_c - (int)param_1] = '\0';
  }
  FUN_100169e3(local_30,(long *)local_8);
  *param_2 = local_8[0];
  return local_c;
}


