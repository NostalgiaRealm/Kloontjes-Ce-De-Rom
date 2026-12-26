
/* ==== FUN_00453c6e @ 00453c6e ==== 
 * signature: int __stdcall FUN_00453c6e(int * param_1, undefined4 * param_2)
 * body: 00453c6e-00453cbb
 */

int FUN_00453c6e(int *param_1,undefined4 *param_2)

{
  undefined *puVar1;
  int *piVar2;
  int local_8;
  
  piVar2 = &local_8;
  local_8 = 0;
  puVar1 = FUN_00453cbc();
  piVar2 = FUN_004549b9(param_1,0xc,FUN_00453d04,puVar1,piVar2);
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


