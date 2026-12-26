
/* ==== FUN_15c0_aad6 @ 15c0:aad6 ==== 
 * signature: undefined2 __stdcall16far FUN_15c0_aad6(void)
 * body: 15c0:aad6-15c0:ab2d
 */

undefined2 __stdcall16far FUN_15c0_aad6(void)

{
  long lVar1;
  int in_stack_0000000c;
  undefined2 local_6;
  
  local_6 = 1;
  if (DAT_1628_2534 != 0) {
    if ((in_stack_0000000c != 0x803) && (in_stack_0000000c != 0x804)) {
      lVar1 = (*DAT_1628_2536)();
      if (lVar1 != 0) {
        return (int)lVar1;
      }
    }
    local_6 = (*DAT_1628_2536)();
  }
  return local_6;
}


