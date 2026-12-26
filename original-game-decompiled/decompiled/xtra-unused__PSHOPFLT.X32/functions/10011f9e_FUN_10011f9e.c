
/* ==== FUN_10011f9e @ 10011f9e ==== 
 * signature: int __stdcall FUN_10011f9e(int * param_1, undefined4 * param_2)
 * body: 10011f9e-1001201e
 */

int FUN_10011f9e(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int *local_c;
  int local_8;
  
  local_8 = 0;
  piVar2 = &local_8;
  puVar1 = FUN_1001201f();
  local_c = FUN_10012434(param_1,0xc,FUN_10012bb4,puVar1,piVar2);
  if (local_c == (int *)0x0) {
    local_8 = -0x7ffbfffe;
  }
  else if (local_8 != 0) {
    (**(code **)(*local_c + 8))(local_c);
    local_c = (int *)0x0;
  }
  *param_2 = local_c;
  return local_8;
}


