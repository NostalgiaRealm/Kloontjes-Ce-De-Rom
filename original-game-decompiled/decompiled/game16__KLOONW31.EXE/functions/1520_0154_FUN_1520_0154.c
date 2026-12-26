
/* ==== FUN_1520_0154 @ 1520:0154 ==== 
 * signature: undefined __stdcall16far FUN_1520_0154(int param_1, int param_2)
 * body: 1520:0154-1520:0172;1520:0174-1520:018e
 */

void __stdcall16far FUN_1520_0154(int param_1,int param_2)

{
  if (param_1 == 0) {
    param_1 = 0;
  }
  else if (param_1 == 1) {
    param_1 = 2;
  }
  else if (param_1 == 2) {
    param_1 = 1;
  }
  *(int *)(param_2 * 0x18 + (int)*(undefined4 *)*DAT_1628_2592 + 10) = param_1;
  return;
}


