
/* ==== FUN_004f9100 @ 004f9100 ==== 
 * signature: uint __stdcall FUN_004f9100(int param_1)
 * body: 004f9100-004f9153
 */

uint FUN_004f9100(int param_1)

{
  uint local_8;
  
  local_8 = 0;
  if (*(char *)(param_1 + 0xe) != '\0') {
    FUN_004f8a54(&local_8,*(char *)(param_1 + 0xe),*(byte *)(param_1 + 0xc) & 0x7f,
                 *(undefined1 *)(param_1 + 0xd),(ushort)((*(byte *)(param_1 + 0xc) & 0x80) != 0));
  }
  return local_8;
}


