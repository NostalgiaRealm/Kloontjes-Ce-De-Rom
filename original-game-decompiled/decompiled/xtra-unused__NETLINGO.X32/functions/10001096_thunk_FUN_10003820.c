
/* ==== thunk_FUN_10003820 @ 10001096 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10003820(int param_1, int param_2)
 * body: 10001096-1000109a
 * thunk to: FUN_10003820
 */

undefined4 thunk_FUN_10003820(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 1;
  thunk_FUN_10005f30(param_1,0);
  iVar2 = thunk_FUN_10005aa0(param_1,param_2);
  if ((-1 < iVar2) && (*(int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 4 + iVar2 * 0x40) == 1))
  {
    uVar3 = 0;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 0x58))(piVar1,uVar3,param_2 + 0xc);
  return 0;
}


