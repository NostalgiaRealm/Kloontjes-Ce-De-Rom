
/* ==== FUN_004ab56e @ 004ab56e ==== 
 * signature: int __stdcall FUN_004ab56e(int * param_1, undefined4 * param_2)
 * body: 004ab56e-004ab5bb
 */

int FUN_004ab56e(int *param_1,undefined4 *param_2)

{
  undefined *puVar1;
  int *piVar2;
  int local_8;
  
  piVar2 = &local_8;
  local_8 = 0;
  puVar1 = FUN_004ab5bc();
  piVar2 = FUN_004549b9(param_1,0xc,FUN_004ab6da,puVar1,piVar2);
  if (piVar2 == (int *)0x0) {
    local_8 = -0x7ffbfffe;
  }
  else if (local_8 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_8;
}


