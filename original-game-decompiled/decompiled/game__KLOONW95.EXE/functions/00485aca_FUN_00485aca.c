
/* ==== FUN_00485aca @ 00485aca ==== 
 * signature: int * __stdcall FUN_00485aca(int * param_1)
 * body: 00485aca-00485b1a
 */

int * FUN_00485aca(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = (int *)FUN_004855d9(param_1);
  if (piVar2 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_00502f4f(0x10,1);
    if (piVar3 == (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      piVar3 = (int *)0x0;
    }
    else {
      puVar1 = (undefined4 *)*piVar3;
      *puVar1 = &PTR_FUN_005293a0;
      puVar1[1] = 1;
      puVar1[2] = param_1;
      puVar1[3] = piVar2;
      *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
      *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + 1;
    }
  }
  return piVar3;
}


