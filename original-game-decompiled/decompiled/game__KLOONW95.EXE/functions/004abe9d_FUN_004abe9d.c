
/* ==== FUN_004abe9d @ 004abe9d ==== 
 * signature: int __stdcall FUN_004abe9d(int * param_1, undefined4 * param_2)
 * body: 004abe9d-004abeea
 */

int FUN_004abe9d(int *param_1,undefined4 *param_2)

{
  undefined *puVar1;
  int *piVar2;
  int local_8;
  
  piVar2 = &local_8;
  local_8 = 0;
  puVar1 = FUN_004abeeb();
  piVar2 = FUN_004549b9(param_1,0x14,FUN_004abf79,puVar1,piVar2);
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


