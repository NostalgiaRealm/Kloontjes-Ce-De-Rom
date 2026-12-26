
/* ==== FUN_10004500 @ 10004500 ==== 
 * signature: undefined4 __stdcall FUN_10004500(int * param_1)
 * body: 10004500-10004561
 */

undefined4 FUN_10004500(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  (**(code **)(iVar1 + 4))(param_1);
  *(int **)(param_1[1] + 0x18) = param_1;
  FUN_100051e0(param_1[1] + 0x18);
  iVar2 = *(int *)(param_1[1] + 0x1e00);
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1[1] + 0x1e04);
    if (iVar2 != 0) {
      FUN_10001250(iVar2);
    }
  }
  else {
    FUN_10001cb0(iVar2);
  }
  FUN_10004e90((undefined4 *)(param_1[1] + 0x18));
  (**(code **)(iVar1 + 8))(param_1);
  return 0;
}


