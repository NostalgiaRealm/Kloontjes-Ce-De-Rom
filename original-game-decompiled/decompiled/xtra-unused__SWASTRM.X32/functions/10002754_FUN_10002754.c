
/* ==== FUN_10002754 @ 10002754 ==== 
 * signature: undefined4 __stdcall FUN_10002754(int param_1, int * param_2)
 * body: 10002754-1000277d
 */

undefined4 FUN_10002754(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_10005575(param_2,&DAT_1000d658);
  if (iVar2 != 0) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar1 + 0xc4))(piVar1);
  }
  return 0;
}


