
/* ==== FUN_00436102 @ 00436102 ==== 
 * signature: uint __stdcall FUN_00436102(int * param_1, int param_2)
 * body: 00436102-0043616a
 */

uint FUN_00436102(int *param_1,int param_2)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int local_8;
  
  uVar1 = FUN_004becee(0);
  uVar2 = FUN_004e8230(0,param_2,&local_8);
  FUN_004becee(uVar1);
  if (0 < (int)uVar2) {
    puVar3 = FUN_0050354e(param_1,uVar2);
    if (puVar3 == (undefined4 *)0x0) {
      uVar2 = 0xffffff94;
    }
    else {
      uVar1 = FUN_004becee(0);
      uVar2 = FUN_004e8230(*param_1,param_2,&local_8);
      FUN_004becee(uVar1);
    }
  }
  return uVar2;
}


