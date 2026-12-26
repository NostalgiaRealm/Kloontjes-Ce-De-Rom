
/* ==== FUN_0043c16c @ 0043c16c ==== 
 * signature: undefined __stdcall FUN_0043c16c(undefined1 * param_1, int param_2, ushort param_3)
 * body: 0043c16c-0043c197
 */

void FUN_0043c16c(undefined1 *param_1,int param_2,ushort param_3)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)(param_2 + (param_3 - 1));
  for (; param_3 != 0; param_3 = param_3 - 1) {
    *param_1 = *puVar1;
    puVar1 = puVar1 + -1;
    param_1 = param_1 + 1;
  }
  return;
}


