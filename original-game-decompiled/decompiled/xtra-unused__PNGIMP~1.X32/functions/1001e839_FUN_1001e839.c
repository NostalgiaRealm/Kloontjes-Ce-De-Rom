
/* ==== FUN_1001e839 @ 1001e839 ==== 
 * signature: undefined4 __cdecl FUN_1001e839(int param_1, int param_2)
 * body: 1001e839-1001e8bd
 */

undefined4 __cdecl FUN_1001e839(int param_1,int param_2)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  local_c = param_1;
  while (local_c != 0) {
    iVar1 = *(int *)(local_c + -4);
    *(int *)(local_c + -4) = local_8;
    local_8 = local_c;
    local_c = iVar1;
  }
  while (local_8 != 0) {
    iVar1 = local_8 + -8;
    local_8 = *(int *)(local_8 + -4);
    (**(code **)(param_2 + 0x24))(*(undefined4 *)(param_2 + 0x28),iVar1);
  }
  return 0;
}


