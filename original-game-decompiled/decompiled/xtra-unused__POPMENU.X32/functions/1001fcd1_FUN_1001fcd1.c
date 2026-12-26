
/* ==== FUN_1001fcd1 @ 1001fcd1 ==== 
 * signature: char __cdecl FUN_1001fcd1(byte param_1)
 * body: 1001fcd1-1001fd46
 */

char __cdecl FUN_1001fcd1(byte param_1)

{
  longlong lVar1;
  undefined1 local_8;
  
  if (param_1 < 0xb8) {
    lVar1 = __ftol();
    local_8 = -1 - (char)lVar1;
  }
  else {
    lVar1 = __ftol();
    local_8 = (char)lVar1;
  }
  return local_8;
}


