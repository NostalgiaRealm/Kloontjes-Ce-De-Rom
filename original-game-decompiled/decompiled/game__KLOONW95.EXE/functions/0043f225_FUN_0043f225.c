
/* ==== FUN_0043f225 @ 0043f225 ==== 
 * signature: undefined4 __stdcall FUN_0043f225(int param_1)
 * body: 0043f225-0043f23e
 */

undefined4 FUN_0043f225(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(**(int **)(param_1 + 0x82) + 0x10);
  }
  return uVar1;
}


