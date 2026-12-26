
/* ==== thunk_FUN_10003233 @ 10002835 ==== 
 * signature: int __stdcall thunk_FUN_10003233(void)
 * body: 10002835-10002839
 * thunk to: FUN_10003233
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int thunk_FUN_10003233(void)

{
  int iVar1;
  
  iVar1 = DAT_100173d8;
  if (DAT_100173dc != 0) {
    iVar1 = _DAT_100173e4;
  }
  return 0x10000 - iVar1 >> 3;
}


