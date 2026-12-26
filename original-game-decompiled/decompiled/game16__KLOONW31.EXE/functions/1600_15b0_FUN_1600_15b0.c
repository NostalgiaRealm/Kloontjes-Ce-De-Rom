
/* ==== FUN_1600_15b0 @ 1600:15b0 ==== 
 * signature: undefined __stdcall16far FUN_1600_15b0(undefined2 param_1, undefined2 param_2, long param_3)
 * body: 1600:15b0-1600:15be;1600:15c0-1600:15f0
 */

void __stdcall16far FUN_1600_15b0(undefined2 param_1,undefined2 param_2,long param_3)

{
  bool bVar1;
  
  bVar1 = param_3 == -1;
  if ((param_3 == 0) || (param_3 == -4)) {
    bVar1 = true;
  }
  if (bVar1) {
    FUN_1600_101c();
  }
  *(undefined2 *)0x4656 = 0;
  return;
}


