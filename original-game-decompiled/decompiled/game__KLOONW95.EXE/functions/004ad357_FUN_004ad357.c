
/* ==== FUN_004ad357 @ 004ad357 ==== 
 * signature: int __stdcall FUN_004ad357(int * param_1, undefined4 * param_2)
 * body: 004ad357-004ad3a4
 */

int FUN_004ad357(int *param_1,undefined4 *param_2)

{
  undefined *puVar1;
  int *piVar2;
  int local_8;
  
  piVar2 = &local_8;
  local_8 = 0;
  puVar1 = FUN_004ad3a5();
  piVar2 = FUN_004ad415(param_1,0x24,FUN_004ad2e2,puVar1,piVar2);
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


