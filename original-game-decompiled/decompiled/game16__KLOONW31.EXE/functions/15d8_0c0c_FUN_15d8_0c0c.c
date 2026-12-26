
/* ==== FUN_15d8_0c0c @ 15d8:0c0c ==== 
 * signature: undefined __stdcall16far FUN_15d8_0c0c(int param_1, undefined2 param_2)
 * body: 15d8:0c0c-15d8:0c31
 */

void __stdcall16far FUN_15d8_0c0c(int param_1,undefined2 param_2)

{
  if (*(int *)(param_1 + 0xfe) != 0) {
    FUN_15d8_0b98();
    *(undefined2 *)(param_1 + 0xfe) = 0;
  }
  return;
}


