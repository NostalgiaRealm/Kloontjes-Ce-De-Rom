
/* ==== FUN_100160d0 @ 100160d0 ==== 
 * signature: int __stdcall FUN_100160d0(int param_1, int param_2)
 * body: 100160d0-10016134
 */

int FUN_100160d0(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  undefined4 local_4;
  
  sVar1 = *(short *)(param_2 + 0x60);
  if (sVar1 == 0) {
    iVar2 = FUN_10015f80(param_1);
    return iVar2;
  }
  if (sVar1 != 1) {
    if (sVar1 != 2) {
      return local_4;
    }
    iVar2 = FUN_10016010(param_1);
    return iVar2;
  }
  iVar2 = FUN_10016010(param_1);
  return iVar2;
}


