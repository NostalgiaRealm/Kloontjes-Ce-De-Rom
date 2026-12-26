
/* ==== FUN_004425c6 @ 004425c6 ==== 
 * signature: short __stdcall FUN_004425c6(int param_1, undefined4 * param_2, undefined4 * param_3, int * param_4)
 * body: 004425c6-00442627
 */

short FUN_004425c6(int param_1,undefined4 *param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  short sVar4;
  
  iVar1 = FUN_004df3eb(param_1);
  *param_4 = iVar1;
  if (iVar1 < 0) {
    sVar4 = -1;
  }
  else {
    uVar2 = FUN_004df312(param_1,param_3,4);
    sVar4 = (short)uVar2;
    if (sVar4 == 0) {
      uVar3 = FUN_005030cf(*param_3);
      *param_3 = uVar3;
      uVar2 = FUN_004df312(param_1,param_2,4);
      sVar4 = (short)uVar2;
      if (sVar4 == 0) {
        uVar3 = FUN_005030cf(*param_2);
        *param_2 = uVar3;
      }
    }
  }
  return sVar4;
}


