
/* ==== FUN_1000175d @ 1000175d ==== 
 * signature: undefined4 __stdcall FUN_1000175d(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 1000175d-1000178d
 */

undefined4 FUN_1000175d(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(char *)(param_1 + 0x1c) == '\0') {
    uVar1 = 0x80040050;
  }
  else {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(param_1 + 0x20);
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(param_1 + 0x24);
    }
  }
  return uVar1;
}


