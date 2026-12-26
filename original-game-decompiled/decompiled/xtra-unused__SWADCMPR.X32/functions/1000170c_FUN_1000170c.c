
/* ==== FUN_1000170c @ 1000170c ==== 
 * signature: undefined4 __stdcall FUN_1000170c(int param_1, undefined4 param_2)
 * body: 1000170c-10001727
 */

undefined4 FUN_1000170c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(char *)(param_1 + 0x1c) == '\0') {
    uVar1 = 0x80040050;
  }
  else {
    *(undefined4 *)(param_1 + 0x18) = param_2;
  }
  return uVar1;
}


