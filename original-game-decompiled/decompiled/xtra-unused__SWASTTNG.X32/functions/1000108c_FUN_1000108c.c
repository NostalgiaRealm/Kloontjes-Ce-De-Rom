
/* ==== FUN_1000108c @ 1000108c ==== 
 * signature: undefined __stdcall FUN_1000108c(undefined4 * param_1, int param_2)
 * body: 1000108c-10001090
 */

void FUN_1000108c(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (int)(param_2 + (param_2 >> 0x1f & 3U)) >> 2;
  if (iVar1 != 0) {
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_1 = 0x50ff8001;
      param_1 = param_1 + 1;
    }
  }
  return;
}


