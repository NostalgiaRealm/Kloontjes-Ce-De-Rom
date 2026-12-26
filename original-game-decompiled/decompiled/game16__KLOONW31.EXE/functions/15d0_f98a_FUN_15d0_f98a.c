
/* ==== FUN_15d0_f98a @ 15d0:f98a ==== 
 * signature: undefined2 __stdcall16far FUN_15d0_f98a(long * param_1, undefined2 param_2, long * param_3, undefined2 param_4)
 * body: 15d0:f98a-15d0:f9aa;15d0:f9ac-15d0:f9d8
 */

undefined2 __stdcall16far
FUN_15d0_f98a(long *param_1,undefined2 param_2,long *param_3,undefined2 param_4)

{
  if (*param_3 == 0) {
    return 0;
  }
  if (*param_1 != 0) {
    FUN_1010_0404();
    *param_1 = 0;
  }
  return 1;
}


