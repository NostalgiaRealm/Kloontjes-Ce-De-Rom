
/* ==== FUN_004df3eb @ 004df3eb ==== 
 * signature: undefined4 __stdcall FUN_004df3eb(int param_1)
 * body: 004df3eb-004df41a
 */

undefined4 FUN_004df3eb(int param_1)

{
  int *piVar1;
  undefined4 local_8;
  
  piVar1 = *(int **)(param_1 + 0x11c);
  if (piVar1 == (int *)0x0) {
    local_8 = 0xffffffff;
  }
  else {
    (**(code **)(*piVar1 + 0x20))(piVar1,&local_8);
  }
  return local_8;
}


