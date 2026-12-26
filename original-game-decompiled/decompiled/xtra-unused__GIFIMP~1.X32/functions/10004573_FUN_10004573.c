
/* ==== FUN_10004573 @ 10004573 ==== 
 * signature: undefined __cdecl FUN_10004573(int * param_1, int param_2, undefined4 param_3, undefined4 param_4, int param_5)
 * body: 10004573-100045cb
 */

void __cdecl
FUN_10004573(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_2 + 0x10) + 0x24))(*(int **)(param_2 + 0x10),param_4);
  if (iVar1 != 0) {
    *(undefined4 *)(*param_1 + 0x14) = 0xd;
    (**(code **)*param_1)(param_1);
  }
  iVar1 = FUN_10003929(*(int **)(param_2 + 0x10),param_3,param_5);
  if (iVar1 != param_5) {
    *(undefined4 *)(*param_1 + 0x14) = 0xe;
    (**(code **)*param_1)(param_1);
  }
  return;
}


