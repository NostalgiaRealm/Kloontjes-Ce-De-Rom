
/* ==== FUN_0045799f @ 0045799f ==== 
 * signature: undefined4 __stdcall FUN_0045799f(void)
 * body: 0045799f-004579d2
 */

undefined4 FUN_0045799f(void)

{
  SHORT SVar1;
  
  SVar1 = GetAsyncKeyState(1);
  if ((SVar1 == 0) && (SVar1 = GetAsyncKeyState(2), SVar1 == 0)) {
    DAT_00536f84 = DAT_00536f84 | 0x80;
    return 0;
  }
  DAT_00536f84 = DAT_00536f84 & 0xff7f;
  return 1;
}


