
/* ==== FUN_1000174a @ 1000174a ==== 
 * signature: undefined4 __stdcall FUN_1000174a(int param_1)
 * body: 1000174a-1000175c
 */

undefined4 FUN_1000174a(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(char *)(param_1 + 0x1c) == '\0') {
    uVar1 = 0x80040050;
  }
  return uVar1;
}


