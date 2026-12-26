
/* ==== FUN_1608_4a7a @ 1608:4a7a ==== 
 * signature: undefined __stdcall16far FUN_1608_4a7a(long * param_1)
 * body: 1608:4a7a-1608:4ab6
 */

void __stdcall16far FUN_1608_4a7a(long *param_1)

{
  long *plVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  plVar1 = (long *)param_1;
  if (((int)plVar1[2] < 0) && (plVar1[1] != 0)) {
    FUN_1608_4340(plVar1 + 1,uVar2);
  }
  FUN_15d0_964e(plVar1,uVar2);
  plVar1[1] = 0;
  *param_1 = 0;
  return;
}


