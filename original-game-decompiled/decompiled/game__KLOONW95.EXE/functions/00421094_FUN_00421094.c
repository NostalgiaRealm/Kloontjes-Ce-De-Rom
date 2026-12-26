
/* ==== FUN_00421094 @ 00421094 ==== 
 * signature: undefined __stdcall FUN_00421094(int * param_1)
 * body: 00421094-00421118
 */

void FUN_00421094(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  FUN_004f843f(param_1[1]);
  piVar2 = param_1 + 2;
  iVar1 = *piVar2;
  *(undefined2 *)piVar2 = 0x10;
  FUN_0042159e(param_1);
  *(short *)piVar2 = (short)iVar1;
  piVar2 = *(int **)(*param_1 + 0x18);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)(*param_1 + 0x28);
    if (*piVar2 != 0) {
      FUN_00502f6f(piVar2);
    }
  }
  else {
    FUN_0044c9a7(piVar2);
  }
  if (*(int **)(*param_1 + 0x18) != (int *)0x0) {
    FUN_0044c67e(*(int **)(*param_1 + 0x18));
    *(undefined4 *)(*param_1 + 0x18) = 0;
  }
  if (*(int **)(*param_1 + 0x1c) != (int *)0x0) {
    FUN_0044c3b4(*(int **)(*param_1 + 0x1c));
    *(undefined4 *)(*param_1 + 0x1c) = 0;
  }
  *(undefined4 *)(*param_1 + 0x14) = 0;
  FUN_00418954(param_1);
  return;
}


