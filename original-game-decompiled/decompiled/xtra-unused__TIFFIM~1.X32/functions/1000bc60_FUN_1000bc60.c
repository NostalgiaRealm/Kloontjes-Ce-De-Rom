
/* ==== FUN_1000bc60 @ 1000bc60 ==== 
 * signature: undefined __cdecl FUN_1000bc60(undefined1 * param_1, int param_2)
 * body: 1000bc60-1000bc85
 */

void __cdecl FUN_1000bc60(undefined1 *param_1,int param_2)

{
  undefined1 uVar1;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    uVar1 = param_1[1];
    param_1[1] = *param_1;
    *param_1 = uVar1;
    param_1 = param_1 + 2;
  }
  return;
}


