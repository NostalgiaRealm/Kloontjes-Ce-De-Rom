
/* ==== thunk_FUN_10020b70 @ 10001181 ==== 
 * signature: undefined __stdcall thunk_FUN_10020b70(void)
 * body: 10001181-10001185
 * thunk to: FUN_10020b70
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_10020b70(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = thunk_FUN_10017500();
  if ((-1 < iVar1) &&
     (uVar2 = (iVar1 + DAT_10035498) - _DAT_1003548c,
     DAT_10035464 < (int)((uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f)))) {
    _DAT_1008c578 = (int)(DAT_10035480 * uVar2) / DAT_10035488;
  }
  return;
}


