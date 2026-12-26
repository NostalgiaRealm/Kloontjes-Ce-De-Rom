
/* ==== FUN_1000451a @ 1000451a ==== 
 * signature: undefined __cdecl FUN_1000451a(int * param_1, int param_2, undefined4 param_3, undefined4 param_4, int param_5)
 * body: 1000451a-10004572
 */

void __cdecl
FUN_1000451a(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_2 + 0x10) + 0x24))(*(int **)(param_2 + 0x10),param_4);
  if (iVar1 != 0) {
    *(undefined4 *)(*param_1 + 0x14) = 0xd;
    (**(code **)*param_1)(param_1);
  }
  iVar1 = FUN_10003909(*(int **)(param_2 + 0x10),param_3,param_5);
  if (iVar1 != param_5) {
    *(undefined4 *)(*param_1 + 0x14) = 0xc;
    (**(code **)*param_1)(param_1);
  }
  return;
}


