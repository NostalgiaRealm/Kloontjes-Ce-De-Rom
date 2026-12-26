
/* ==== FUN_10005a00 @ 10005a00 ==== 
 * signature: int __stdcall FUN_10005a00(int param_1, int param_2)
 * body: 10005a00-10005a48
 */

int FUN_10005a00(int param_1,int param_2)

{
  int *piVar1;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = *(int *)(*(int *)(param_1 + 4) + 0x48) + -1;
  if (0 < *(int *)(param_2 + 0x14)) {
    local_8 = **(undefined4 **)(param_2 + 0x18);
    local_4 = (*(undefined4 **)(param_2 + 0x18))[1];
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    (**(code **)(*piVar1 + 0x34))(piVar1,&local_8,&local_c);
  }
  return local_c;
}


