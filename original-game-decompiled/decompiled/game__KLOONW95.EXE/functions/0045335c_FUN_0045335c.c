
/* ==== FUN_0045335c @ 0045335c ==== 
 * signature: int __stdcall FUN_0045335c(int * param_1, undefined4 * param_2)
 * body: 0045335c-004533a9
 */

int FUN_0045335c(int *param_1,undefined4 *param_2)

{
  undefined *puVar1;
  int *piVar2;
  int local_8;
  
  piVar2 = &local_8;
  local_8 = 0;
  puVar1 = FUN_004533aa();
  piVar2 = FUN_004549b9(param_1,0xc,FUN_004533e8,puVar1,piVar2);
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


