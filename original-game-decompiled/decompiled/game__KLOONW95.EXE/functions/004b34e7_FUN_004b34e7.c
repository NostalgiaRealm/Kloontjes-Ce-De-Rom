
/* ==== FUN_004b34e7 @ 004b34e7 ==== 
 * signature: undefined __stdcall FUN_004b34e7(undefined4 param_1, int * param_2)
 * body: 004b34e7-004b351a
 */

void FUN_004b34e7(undefined4 param_1,int *param_2)

{
  short sVar1;
  
  sVar1 = FUN_004b22d5(DAT_0052d490);
  sVar1 = FUN_004a6f29(param_2,sVar1);
  if (sVar1 == 0) {
    sVar1 = 1;
  }
  FUN_004b22e0(sVar1);
  FUN_00415fbf(0,param_2,'\x01');
  return;
}


