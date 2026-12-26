
/* ==== FUN_004506c9 @ 004506c9 ==== 
 * signature: undefined4 __stdcall FUN_004506c9(int param_1, char * param_2, size_t param_3)
 * body: 004506c9-0045073f
 */

undefined4 FUN_004506c9(int param_1,char *param_2,size_t param_3)

{
  int *piVar1;
  undefined4 uVar2;
  size_t _Count;
  byte local_104 [256];
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x28);
  if (piVar1 == (int *)0x0) {
    for (; param_3 != 0; param_3 = param_3 - _Count) {
      _Count = param_3;
      if (0xfe < (int)param_3) {
        _Count = 0xff;
      }
      _strncpy((char *)local_104,param_2,_Count);
      local_104[_Count] = 0;
      FUN_0050154d(local_104);
    }
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,param_2,param_3);
  }
  return uVar2;
}


