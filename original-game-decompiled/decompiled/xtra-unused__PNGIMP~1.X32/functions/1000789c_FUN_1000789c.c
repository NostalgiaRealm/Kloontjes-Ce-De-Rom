
/* ==== FUN_1000789c @ 1000789c ==== 
 * signature: undefined __cdecl FUN_1000789c(int param_1, byte * param_2)
 * body: 1000789c-10007921
 */

void __cdecl FUN_1000789c(int param_1,byte *param_2)

{
  uint local_c;
  byte *local_8;
  
  if ((((param_2 != (byte *)0x0) && (param_1 != 0)) && (*(char *)(param_1 + 9) == '\x01')) &&
     (*(char *)(param_1 + 8) == '\0')) {
    local_8 = param_2;
    for (local_c = 0; local_c < *(uint *)(param_1 + 4); local_c = local_c + 1) {
      *local_8 = ~*local_8;
      local_8 = local_8 + 1;
    }
  }
  return;
}


