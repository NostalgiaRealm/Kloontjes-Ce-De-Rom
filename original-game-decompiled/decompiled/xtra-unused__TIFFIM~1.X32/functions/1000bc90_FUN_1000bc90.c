
/* ==== FUN_1000bc90 @ 1000bc90 ==== 
 * signature: undefined __cdecl FUN_1000bc90(undefined1 * param_1, int param_2)
 * body: 1000bc90-1000bcc1
 */

void __cdecl FUN_1000bc90(undefined1 *param_1,int param_2)

{
  undefined1 uVar1;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    uVar1 = param_1[3];
    param_1[3] = *param_1;
    *param_1 = uVar1;
    uVar1 = param_1[2];
    param_1[2] = param_1[1];
    param_1[1] = uVar1;
    param_1 = param_1 + 4;
  }
  return;
}


