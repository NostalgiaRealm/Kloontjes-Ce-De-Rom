
/* ==== FUN_15e8_3dba @ 15e8:3dba ==== 
 * signature: int __stdcall16far FUN_15e8_3dba(int param_1)
 * body: 15e8:3dba-15e8:3de7
 */

int __stdcall16far FUN_15e8_3dba(int param_1)

{
  if (DAT_1628_054c == '\x01') {
    return param_1 + 0x83;
  }
  if (DAT_1628_054c != '\a') {
    return param_1 + 0x77;
  }
  return param_1 + 0x8f;
}


