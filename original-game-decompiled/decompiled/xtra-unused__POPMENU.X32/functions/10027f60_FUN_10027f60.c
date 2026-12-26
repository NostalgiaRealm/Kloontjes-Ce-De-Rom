
/* ==== FUN_10027f60 @ 10027f60 ==== 
 * signature: char * __stdcall FUN_10027f60(int param_1)
 * body: 10027f60-10028077
 */

char * FUN_10027f60(int param_1)

{
  short sVar1;
  char *local_10;
  uint local_c;
  uint local_8;
  
  sVar1 = FUN_10009d60();
  local_8 = FUN_10009ce0(sVar1 + param_1);
  sVar1 = FUN_10009d60();
  local_c = FUN_10009ce0(sVar1 + param_1);
  if (local_8 == 0) {
    local_10 = (char *)0x0;
  }
  else {
    do {
      if ((local_c == 0) || (local_8 <= local_c)) break;
      local_10 = FUN_10027f60(local_c);
      if (local_10 == (char *)0x0) {
        return (char *)0x0;
      }
      local_8 = FUN_10009ce0((int)local_10);
      local_c = FUN_10009ce0((int)local_10);
    } while (local_8 != 0);
    if (local_8 != 0) {
      sVar1 = FUN_10009d60();
      local_10 = (char *)((int)sVar1 + local_8);
    }
    if (*local_10 == ';') {
      sVar1 = FUN_10009d60();
      local_10 = local_10 + sVar1;
    }
  }
  return local_10;
}


