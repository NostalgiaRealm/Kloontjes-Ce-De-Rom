
/* ==== FUN_00419066 @ 00419066 ==== 
 * signature: undefined __stdcall FUN_00419066(int * param_1, short param_2)
 * body: 00419066-004190ca
 */

void FUN_00419066(int *param_1,short param_2)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  undefined2 local_2;
  
  puVar1 = (uint *)*param_1;
  if (puVar1 != (uint *)0x0) {
    iVar3 = FUN_005038a0(puVar1);
    piVar2 = (int *)*puVar1;
    if (((param_2 == 0) && (iVar3 != *piVar2)) &&
       (((uint)(iVar3 - *piVar2) < 0x122 || (*(int *)(*piVar2 + (int)piVar2) != -0x7cc)))) {
      FUN_00502f6f(param_1);
    }
    else {
      if (0 < param_2) {
        FUN_00418fb4(param_1);
      }
      FUN_004a6472(param_1,&local_2);
    }
  }
  return;
}


