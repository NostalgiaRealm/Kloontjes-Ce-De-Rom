
/* ==== FUN_004244e5 @ 004244e5 ==== 
 * signature: undefined __stdcall FUN_004244e5(int param_1, undefined4 * param_2)
 * body: 004244e5-0042452e
 */

void FUN_004244e5(int param_1,undefined4 *param_2)

{
  int iVar1;
  short sVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0xe);
  sVar2 = FUN_00427913(param_1,param_2,'\0');
  if (sVar2 == 0) {
    uVar3 = FUN_004df38f(iVar1,param_2[1] + 1 & 0xfffffffe);
    if ((short)uVar3 == 0) {
      sVar2 = FUN_00427913(param_1,param_2,'\0');
      if (sVar2 == 0) {
        FUN_004df38f(iVar1,0xfffffff8);
      }
    }
  }
  return;
}


