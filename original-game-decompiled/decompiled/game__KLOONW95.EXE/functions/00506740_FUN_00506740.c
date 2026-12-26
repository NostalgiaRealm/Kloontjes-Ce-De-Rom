
/* ==== FUN_00506740 @ 00506740 ==== 
 * signature: int * __cdecl FUN_00506740(int param_1)
 * body: 00506740-0050677b
 */

int * __cdecl FUN_00506740(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0xc) + 0xc))(*(int **)(param_1 + 0xc),0x14);
  if (piVar1 != (int *)0x0) {
    *piVar1 = (int)&PTR_FUN_00525f98;
    piVar1[1] = param_1;
    piVar1[2] = 0;
    piVar1[3] = 0;
    piVar1[4] = *(int *)(*(int *)(param_1 + 0xc) + 0xc);
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  return piVar1;
}


