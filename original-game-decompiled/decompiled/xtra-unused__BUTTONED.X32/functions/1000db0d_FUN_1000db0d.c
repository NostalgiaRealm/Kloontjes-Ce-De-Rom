
/* ==== FUN_1000db0d @ 1000db0d ==== 
 * signature: undefined4 __stdcall FUN_1000db0d(int param_1, int param_2)
 * body: 1000db0d-1000db98
 */

undefined4 FUN_1000db0d(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 == 1) {
    uVar3 = 0;
    iVar1 = FUN_1001d43a(param_1,0,&DAT_10024910,0);
    if (iVar1 == 0) {
      FUN_1001dfaf();
    }
    else {
      iVar1 = FUN_1001c5f5();
      if (*(int **)(iVar1 + 4) != (int *)0x0) {
        iVar1 = **(int **)(iVar1 + 4);
        iVar2 = (**(code **)(iVar1 + 0x54))();
        if (iVar2 == 0) {
          (**(code **)(iVar1 + 0x6c))();
          FUN_1001dfaf();
          return 0;
        }
      }
      FUN_1001d39f(param_1);
      uVar3 = 1;
    }
  }
  else {
    if (param_2 == 0) {
      iVar1 = FUN_1001c5f5();
      if (*(int **)(iVar1 + 4) != (int *)0x0) {
        (**(code **)(**(int **)(iVar1 + 4) + 0x6c))();
      }
      FUN_1001dfaf();
      FUN_1001d3c8(param_1);
    }
    uVar3 = 1;
  }
  return uVar3;
}


