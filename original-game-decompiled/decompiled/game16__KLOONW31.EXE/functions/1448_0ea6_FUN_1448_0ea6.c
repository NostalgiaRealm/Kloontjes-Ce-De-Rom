
/* ==== FUN_1448_0ea6 @ 1448:0ea6 ==== 
 * signature: undefined __stdcall16far FUN_1448_0ea6(int * param_1, undefined2 param_2)
 * body: 1448:0ea6-1448:0ed8
 */

void __stdcall16far FUN_1448_0ea6(int *param_1,undefined2 param_2)

{
  *(undefined4 *)param_1 = *(undefined4 *)((int)DAT_1628_2592 + 0x5e);
  if ((*param_1 == -1) && (param_1[1] < 1)) {
    param_1[1] = param_1[1] + -1;
  }
  return;
}


