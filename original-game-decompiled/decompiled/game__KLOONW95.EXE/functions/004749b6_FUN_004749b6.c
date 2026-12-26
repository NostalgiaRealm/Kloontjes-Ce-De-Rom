
/* ==== FUN_004749b6 @ 004749b6 ==== 
 * signature: undefined __stdcall FUN_004749b6(int * param_1)
 * body: 004749b6-00474a81
 */

void FUN_004749b6(int *param_1)

{
  int iVar1;
  uint *puVar2;
  undefined4 *puVar3;
  byte local_10c [264];
  
  iVar1 = *param_1;
  if (iVar1 != 1) {
    if (iVar1 == 2) {
      FUN_004825f0(*param_1,(uint *)param_1[1]);
      puVar3 = (undefined4 *)FUN_00502f4f(1,1);
      param_1[1] = (int)puVar3;
      if (puVar3 == (undefined4 *)0x0) {
        *param_1 = 2;
      }
      else {
        *param_1 = 1;
        *(undefined1 *)*puVar3 = 0;
      }
    }
    else {
      if (iVar1 == 4) {
        FUN_00503a98(param_1[1],local_10c);
      }
      else if (iVar1 == 8) {
        FUN_00481e6f(DAT_0053498e,(short)param_1[1],local_10c);
      }
      else {
        if (iVar1 != 9) {
          puVar2 = FUN_00482178(param_1);
          FUN_004825f0(*param_1,(uint *)param_1[1]);
          param_1[1] = (int)puVar2;
          *param_1 = 1;
          return;
        }
        FUN_00481f6c((int *)param_1[1],local_10c);
        FUN_00502f5f((uint *)param_1[1]);
      }
      FUN_004821f1(param_1,local_10c);
    }
  }
  return;
}


