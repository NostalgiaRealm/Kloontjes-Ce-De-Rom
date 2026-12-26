
/* ==== FUN_100127d0 @ 100127d0 ==== 
 * signature: int __stdcall FUN_100127d0(int param_1, int param_2)
 * body: 100127d0-1001280c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_100127d0(int param_1,int param_2)

{
  int iVar1;
  
  DAT_1003b7e0 = (param_2 * 0x240) % *(int *)(param_1 + 0x30);
  iVar1 = (param_2 * 0x240) / *(int *)(param_1 + 0x30);
  _DAT_1003b7dc = _DAT_1003b7dc - DAT_1003b7e0;
  if (_DAT_1003b7dc < 0) {
    iVar1 = iVar1 + 1;
    _DAT_1003b7dc = _DAT_1003b7dc + *(int *)(param_1 + 0x30);
  }
  return iVar1;
}


