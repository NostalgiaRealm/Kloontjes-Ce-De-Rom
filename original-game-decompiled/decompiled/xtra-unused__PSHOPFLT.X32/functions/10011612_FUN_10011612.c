
/* ==== FUN_10011612 @ 10011612 ==== 
 * signature: int __stdcall FUN_10011612(int * param_1, undefined4 * param_2)
 * body: 10011612-10011692
 */

int FUN_10011612(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int *local_c;
  int local_8;
  
  local_8 = 0;
  piVar2 = &local_8;
  puVar1 = FUN_10011693();
  local_c = FUN_10012434(param_1,0xc,FUN_10012b0f,puVar1,piVar2);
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


