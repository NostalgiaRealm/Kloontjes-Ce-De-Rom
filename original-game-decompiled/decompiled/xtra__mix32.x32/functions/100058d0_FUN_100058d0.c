
/* ==== FUN_100058d0 @ 100058d0 ==== 
 * signature: undefined4 __stdcall FUN_100058d0(int param_1)
 * body: 100058d0-100058e2
 */

undefined4 FUN_100058d0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(char *)(param_1 + 0x18) == '\0') {
    uVar1 = 0x80040050;
  }
  return uVar1;
}


