
/* ==== thunk_FUN_100063d0 @ 1000114f ==== 
 * signature: int __stdcall thunk_FUN_100063d0(int param_1, int param_2)
 * body: 1000114f-10001153
 * thunk to: FUN_100063d0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int thunk_FUN_100063d0(int param_1,int param_2)

{
  int iVar1;
  
  DAT_1002e488 = (param_2 * 0x240) % *(int *)(param_1 + 0x30);
  iVar1 = (param_2 * 0x240) / *(int *)(param_1 + 0x30);
  _DAT_1002e484 = _DAT_1002e484 - DAT_1002e488;
  if (_DAT_1002e484 < 0) {
    iVar1 = iVar1 + 1;
    _DAT_1002e484 = _DAT_1002e484 + *(int *)(param_1 + 0x30);
  }
  return iVar1;
}


