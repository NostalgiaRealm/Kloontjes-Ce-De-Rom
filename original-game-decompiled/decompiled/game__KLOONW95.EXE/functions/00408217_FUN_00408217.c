
/* ==== FUN_00408217 @ 00408217 ==== 
 * signature: undefined __stdcall FUN_00408217(int param_1, int param_2, char param_3)
 * body: 00408217-0040826d
 */

void FUN_00408217(int param_1,int param_2,char param_3)

{
  int local_34 [9];
  uint local_10 [2];
  uint local_8;
  
  local_8 = 0;
  if (**(int **)(param_1 + 0x20) != 0) {
    FUN_00407dac(param_1,local_10);
    FUN_00408130(param_1,param_2,param_3,local_34);
    FUN_0044cae1((int *)**(undefined4 **)(param_1 + 0x20),local_10,local_34,&local_8);
  }
  *(uint *)(param_1 + 0x1c) = (uint)(local_8 != 0);
  return;
}


