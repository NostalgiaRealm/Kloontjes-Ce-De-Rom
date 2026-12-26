
/* ==== FUN_15c0_561a @ 15c0:561a ==== 
 * signature: undefined __stdcall16far FUN_15c0_561a(int * param_1)
 * body: 15c0:561a-15c0:563c
 */

void __stdcall16far FUN_15c0_561a(int *param_1)

{
  int *piVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  piVar1 = (int *)param_1;
  piVar1[3] = piVar1[1] + 0xc;
  *param_1 = *param_1 + 2;
  piVar1[2] = *param_1 + 0xc;
  return;
}


