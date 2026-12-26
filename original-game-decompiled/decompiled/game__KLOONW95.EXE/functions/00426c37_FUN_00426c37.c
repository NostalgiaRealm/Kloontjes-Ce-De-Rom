
/* ==== FUN_00426c37 @ 00426c37 ==== 
 * signature: undefined __stdcall FUN_00426c37(int param_1, int param_2)
 * body: 00426c37-00426c60
 */

void FUN_00426c37(int param_1,int param_2)

{
  int iVar1;
  
  if (DAT_00527680 != (code *)0x0) {
    (*DAT_00527680)();
  }
  iVar1 = *(int *)(param_1 + 0x70) + param_2;
  *(int *)(param_1 + 0x70) = iVar1;
  if (*(code **)(param_1 + 0x6c) != (code *)0x0) {
    (**(code **)(param_1 + 0x6c))(iVar1);
  }
  return;
}


