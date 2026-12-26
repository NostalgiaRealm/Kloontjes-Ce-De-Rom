
/* ==== FUN_1001795c @ 1001795c ==== 
 * signature: undefined __cdecl FUN_1001795c(int * param_1, int * param_2)
 * body: 1001795c-10017979;1001797f-100179b2
 */

void __cdecl FUN_1001795c(int *param_1,int *param_2)

{
  if (param_1 == (int *)0x0) {
    *param_2 = 0;
  }
  else if (*param_1 == 1) {
    *param_2 = param_1[2];
  }
  else {
    *param_2 = 0;
  }
  return;
}


