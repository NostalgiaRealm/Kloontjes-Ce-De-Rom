
/* ==== FUN_0044f666 @ 0044f666 ==== 
 * signature: int __stdcall FUN_0044f666(int * param_1, undefined4 * param_2)
 * body: 0044f666-0044f6b3
 */

int FUN_0044f666(int *param_1,undefined4 *param_2)

{
  undefined *puVar1;
  int *piVar2;
  int local_8;
  
  piVar2 = &local_8;
  local_8 = 0;
  puVar1 = FUN_0044f6b4();
  piVar2 = FUN_004549b9(param_1,0xc,FUN_0044f710,puVar1,piVar2);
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


