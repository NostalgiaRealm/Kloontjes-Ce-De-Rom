
/* ==== FUN_10003c94 @ 10003c94 ==== 
 * signature: undefined4 __stdcall FUN_10003c94(int param_1, int param_2)
 * body: 10003c94-10003d1f
 */

undefined4 FUN_10003c94(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 == 1) {
    uVar3 = 0;
    iVar1 = FUN_10012dff(param_1,0,&DAT_100198b8,0);
    if (iVar1 == 0) {
      FUN_100137ec();
    }
    else {
      iVar1 = FUN_10011bf8();
      if (*(int **)(iVar1 + 4) != (int *)0x0) {
        iVar1 = **(int **)(iVar1 + 4);
        iVar2 = (**(code **)(iVar1 + 0x54))();
        if (iVar2 == 0) {
          (**(code **)(iVar1 + 0x6c))();
          FUN_100137ec();
          return 0;
        }
      }
      FUN_10012d64(param_1);
      uVar3 = 1;
    }
  }
  else {
    if (param_2 == 0) {
      iVar1 = FUN_10011bf8();
      if (*(int **)(iVar1 + 4) != (int *)0x0) {
        (**(code **)(**(int **)(iVar1 + 4) + 0x6c))();
      }
      FUN_100137ec();
      FUN_10012d8d(param_1);
    }
    uVar3 = 1;
  }
  return uVar3;
}


