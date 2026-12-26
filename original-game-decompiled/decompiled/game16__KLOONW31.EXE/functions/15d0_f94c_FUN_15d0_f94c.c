
/* ==== FUN_15d0_f94c @ 15d0:f94c ==== 
 * signature: undefined2 __stdcall16far FUN_15d0_f94c(undefined4 * param_1, long * param_2, undefined2 param_3)
 * body: 15d0:f94c-15d0:f989
 */

undefined2 __stdcall16far FUN_15d0_f94c(undefined4 *param_1,long *param_2,undefined2 param_3)

{
  undefined4 uVar1;
  
  if (*param_2 == 0) {
    *param_1 = 0;
    return 0;
  }
  uVar1 = FUN_1010_03d6((int *)0x0,0,(undefined2 *)*param_2);
  *(int *)param_1 = (int)uVar1;
  *(undefined2 *)((int)(undefined4 *)param_1 + 2) = (int)((ulong)uVar1 >> 0x10);
  return 1;
}


