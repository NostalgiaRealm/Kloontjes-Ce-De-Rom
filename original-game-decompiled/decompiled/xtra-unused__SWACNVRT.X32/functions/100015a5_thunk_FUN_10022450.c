
/* ==== thunk_FUN_10022450 @ 100015a5 ==== 
 * signature: int __stdcall thunk_FUN_10022450(int param_1, int param_2)
 * body: 100015a5-100015a9
 * thunk to: FUN_10022450
 */

int thunk_FUN_10022450(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uStack_4;
  
  sVar1 = *(short *)(param_2 + 0x60);
  if (sVar1 == 0) {
    iVar2 = thunk_FUN_100222b0(param_1);
    return iVar2;
  }
  if (sVar1 != 1) {
    if (sVar1 != 2) {
      return uStack_4;
    }
    iVar2 = thunk_FUN_10022360(param_1);
    return iVar2;
  }
  iVar2 = thunk_FUN_10022360(param_1);
  return iVar2;
}


