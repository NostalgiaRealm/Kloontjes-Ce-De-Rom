
/* ==== FUN_0043521e @ 0043521e ==== 
 * signature: int * __stdcall FUN_0043521e(int * param_1, short param_2)
 * body: 0043521e-00435281
 */

int * FUN_0043521e(int *param_1,short param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = FUN_004298d0(0,0xffffffff);
  *(undefined2 *)(*piVar2 + 4) = 0;
  piVar1 = *(int **)(*piVar2 + 0x16);
  *(undefined4 *)*piVar1 = 0;
  *(undefined2 *)(*piVar1 + 0x1e) = 0;
  *(short *)(*piVar1 + 0x20) = param_2;
  *(short *)(*piVar1 + 0x24) = param_2;
  *(undefined2 *)(*piVar1 + 0x22) = 1;
  *(undefined4 *)(*piVar1 + 0x26) = 0;
  *(undefined4 *)(*piVar1 + 0x2e) = 0;
  if (param_1 == (int *)0x0) {
    param_1 = FUN_004bdc23(param_2);
  }
  FUN_004351b9(piVar1,param_1);
  return piVar2;
}


