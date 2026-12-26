
/* ==== FUN_13c0_1826 @ 13c0:1826 ==== 
 * signature: undefined2 __stdcall16far FUN_13c0_1826(undefined4 * param_1, int param_2, undefined4 param_3)
 * body: 13c0:1826-13c0:186c
 */

undefined2 __stdcall16far FUN_13c0_1826(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined2 local_4;
  
  if (*(char *)0x4648 != '\0') {
    if (param_2 != 0 || param_1 != (undefined4 *)0x0) {
      local_4 = *(int *)((int)*param_1 + 0x3a);
    }
    if (local_4 == 0) {
      local_4 = *(int *)((int)param_3 + 0x2a);
    }
    if (local_4 != 0) {
      FUN_13c0_0e4c(0);
    }
  }
  return 0;
}


