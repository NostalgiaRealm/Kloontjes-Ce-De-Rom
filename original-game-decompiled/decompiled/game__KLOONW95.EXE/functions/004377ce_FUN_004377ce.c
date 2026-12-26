
/* ==== FUN_004377ce @ 004377ce ==== 
 * signature: short __stdcall FUN_004377ce(undefined4 * param_1, undefined2 * param_2, int * param_3, undefined4 param_4, undefined1 * param_5)
 * body: 004377ce-00437864
 */

short FUN_004377ce(undefined4 *param_1,undefined2 *param_2,int *param_3,undefined4 param_4,
                  undefined1 *param_5)

{
  undefined1 uVar1;
  short sVar2;
  uint uVar3;
  
  uVar1 = FUN_004becee(0);
  FUN_00504057();
  *param_1 = 0;
  *param_5 = 0;
  *param_2 = 0;
  sVar2 = FUN_004db9b3(param_3);
  if (sVar2 == 0) {
    uVar3 = FUN_004db6d4(param_1);
    sVar2 = (short)uVar3;
    if (sVar2 == -1) {
      FUN_00413bc7();
      uVar3 = FUN_004db6d4(param_1);
      sVar2 = (short)uVar3;
    }
    FUN_004db9e7();
  }
  FUN_004becee(uVar1);
  return sVar2;
}


