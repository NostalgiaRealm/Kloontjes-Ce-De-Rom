
/* ==== FUN_00483aee @ 00483aee ==== 
 * signature: int __stdcall FUN_00483aee(int * param_1, undefined4 * param_2)
 * body: 00483aee-00483b3b
 */

int FUN_00483aee(int *param_1,undefined4 *param_2)

{
  undefined *puVar1;
  int *piVar2;
  int local_8;
  
  piVar2 = &local_8;
  local_8 = 0;
  puVar1 = FUN_00483b3c();
  piVar2 = FUN_004549b9(param_1,0xc,FUN_00483ba2,puVar1,piVar2);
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


