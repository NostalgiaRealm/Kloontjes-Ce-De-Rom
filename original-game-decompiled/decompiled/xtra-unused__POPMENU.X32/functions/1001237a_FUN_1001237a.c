
/* ==== FUN_1001237a @ 1001237a ==== 
 * signature: undefined4 __stdcall FUN_1001237a(int param_1)
 * body: 1001237a-100123c7
 */

undefined4 FUN_1001237a(int param_1)

{
  undefined4 local_8;
  
  local_8 = 1;
  if ((*(char *)(param_1 + 0x11c) != '\0') && (*(char *)(param_1 + 0x11c) == '\x01')) {
    local_8 = 0;
  }
  return local_8;
}


