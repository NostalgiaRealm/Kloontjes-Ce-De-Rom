
/* ==== FUN_15d8_0bd8 @ 15d8:0bd8 ==== 
 * signature: undefined2 __stdcall16far FUN_15d8_0bd8(int param_1, undefined2 param_2)
 * body: 15d8:0bd8-15d8:0c0a
 */

undefined2 __stdcall16far FUN_15d8_0bd8(int param_1,undefined2 param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xfe) == 0) {
    iVar1 = FUN_15d8_0b2a((int *)CONCAT22(param_2,(int *)(param_1 + 0xf8)));
    if (iVar1 == 0) {
      return 0;
    }
    *(undefined2 *)(param_1 + 0xfe) = 1;
  }
  return 1;
}


