
/* ==== thunk_FUN_10005a00 @ 1000119f ==== 
 * signature: int __stdcall thunk_FUN_10005a00(int param_1, int param_2)
 * body: 1000119f-100011a3
 * thunk to: FUN_10005a00
 */

int thunk_FUN_10005a00(int param_1,int param_2)

{
  int *piVar1;
  int iStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iStack_c = *(int *)(*(int *)(param_1 + 4) + 0x48) + -1;
  if (0 < *(int *)(param_2 + 0x14)) {
    uStack_8 = **(undefined4 **)(param_2 + 0x18);
    uStack_4 = (*(undefined4 **)(param_2 + 0x18))[1];
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    (**(code **)(*piVar1 + 0x34))(piVar1,&uStack_8,&iStack_c);
  }
  return iStack_c;
}


