
/* ==== FUN_1600_206c @ 1600:206c ==== 
 * signature: undefined __stdcall16far FUN_1600_206c(undefined2 param_1, undefined2 * param_2, int param_3)
 * body: 1600:206c-1600:2091
 */

void __stdcall16far FUN_1600_206c(undefined2 param_1,undefined2 *param_2,int param_3)

{
  if (param_3 == 0) {
    *param_2 = param_1;
    return;
  }
  FUN_1600_1fa0(param_1,(undefined1 *)param_2);
  return;
}


