
/* ==== FUN_1140_0996 @ 1140:0996 ==== 
 * signature: undefined __stdcall16far FUN_1140_0996(long * param_1)
 * body: 1140:0996-1140:09f3
 */

/* WARNING: Removing unreachable block (ram,0x114009c6) */

void __stdcall16far FUN_1140_0996(long *param_1)

{
  int *piVar1;
  
  if (param_1 != (long *)0x0) {
    if (*(int *)((int)*param_1 + 2) != 0) {
      piVar1 = (int *)*param_1;
      FUN_1138_005a(*piVar1,((int *)piVar1)[1]);
    }
    FUN_1080_090a(param_1);
  }
  return;
}


