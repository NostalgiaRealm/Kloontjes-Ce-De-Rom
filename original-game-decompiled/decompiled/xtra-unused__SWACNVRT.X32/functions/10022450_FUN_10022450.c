
/* ==== FUN_10022450 @ 10022450 ==== 
 * signature: int __stdcall FUN_10022450(int param_1, int param_2)
 * body: 10022450-100224b4
 */

int FUN_10022450(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  undefined4 local_4;
  
  sVar1 = *(short *)(param_2 + 0x60);
  if (sVar1 == 0) {
    iVar2 = thunk_FUN_100222b0(param_1);
    return iVar2;
  }
  if (sVar1 != 1) {
    if (sVar1 != 2) {
      return local_4;
    }
    iVar2 = thunk_FUN_10022360(param_1);
    return iVar2;
  }
  iVar2 = thunk_FUN_10022360(param_1);
  return iVar2;
}


