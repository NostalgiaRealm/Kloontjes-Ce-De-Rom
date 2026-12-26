
/* ==== FUN_15e0_c78a @ 15e0:c78a ==== 
 * signature: long __stdcall16far FUN_15e0_c78a(long param_1, long param_2, int param_3, undefined2 param_4)
 * body: 15e0:c78a-15e0:c7cc
 */

long __stdcall16far FUN_15e0_c78a(long param_1,long param_2,int param_3,undefined2 param_4)

{
  while ((param_2 < param_1 &&
         ((*(char *)((int)param_2 + param_3) == ' ' || (*(char *)((int)param_2 + param_3) == '\t')))
         )) {
    param_2 = param_2 + 1;
  }
  return param_2;
}


