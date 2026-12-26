
/* ==== FUN_004cd0f2 @ 004cd0f2 ==== 
 * signature: int __stdcall FUN_004cd0f2(int * param_1, undefined4 * param_2)
 * body: 004cd0f2-004cd176
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_004cd0f2(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  
  uVar1 = _DAT_00529b18;
  piVar2 = *(int **)(*(int *)*DAT_00537210 + 6);
  piVar3 = *(int **)(**(int **)(*(int *)*DAT_00537210 + 0x16) + 0x2a);
  _DAT_00529b18 = 0;
  if ((param_1 == (int *)0x0) || (piVar3 == param_1)) {
    if (*(int *)*piVar2 == *(int *)*piVar3) goto LAB_004cd165;
  }
  else {
    piVar2 = FUN_004a7c33(7);
    *param_2 = piVar2;
    if (piVar2 == (int *)0x0) {
      _DAT_00529b18 = uVar1;
      return 0;
    }
    *(int *)*piVar2 = *(int *)*param_1 + 1;
    *(undefined2 *)(*piVar2 + 4) = 5;
    piVar3 = param_1;
  }
  FUN_004296b0(piVar3,piVar2);
LAB_004cd165:
  _DAT_00529b18 = uVar1;
  return *piVar2 + 6;
}


