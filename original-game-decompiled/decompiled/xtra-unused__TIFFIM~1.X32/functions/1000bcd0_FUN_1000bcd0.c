
/* ==== FUN_1000bcd0 @ 1000bcd0 ==== 
 * signature: undefined __cdecl FUN_1000bcd0(undefined4 * param_1, int param_2)
 * body: 1000bcd0-1000bd08
 */

void __cdecl FUN_1000bcd0(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  FUN_1000bc90((undefined1 *)param_1,param_2 * 2);
  for (; param_2 != 0; param_2 = param_2 + -1) {
    uVar1 = *param_1;
    *param_1 = param_1[1];
    param_1[1] = uVar1;
    param_1 = param_1 + 2;
  }
  return;
}


