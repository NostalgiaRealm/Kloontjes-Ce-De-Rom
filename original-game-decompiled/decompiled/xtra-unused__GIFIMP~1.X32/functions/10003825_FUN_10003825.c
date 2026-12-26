
/* ==== FUN_10003825 @ 10003825 ==== 
 * signature: undefined __cdecl FUN_10003825(int * param_1, int param_2)
 * body: 10003825-10003859
 */

void __cdecl FUN_10003825(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (param_2 < 0) {
    if ((*(int *)(iVar1 + 0x6c) == 0) || (2 < *(int *)(iVar1 + 0x68))) {
      (**(code **)(iVar1 + 8))(param_1);
    }
    *(int *)(iVar1 + 0x6c) = *(int *)(iVar1 + 0x6c) + 1;
  }
  else if (param_2 <= *(int *)(iVar1 + 0x68)) {
    (**(code **)(iVar1 + 8))(param_1);
  }
  return;
}


