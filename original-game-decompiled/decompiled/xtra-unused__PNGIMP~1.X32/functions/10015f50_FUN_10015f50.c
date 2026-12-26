
/* ==== FUN_10015f50 @ 10015f50 ==== 
 * signature: undefined __cdecl FUN_10015f50(int param_1)
 * body: 10015f50-1001606a
 */

void __cdecl FUN_10015f50(int param_1)

{
  if ((*(byte *)(param_1 + 0x65) & 0x80) != 0) {
    FUN_10016799((uint *)(param_1 + 0xc0),(undefined1 *)(*(int *)(param_1 + 0xa8) + 1));
  }
  if ((*(byte *)(param_1 + 100) & 4) != 0) {
    FUN_1001606b((uint *)(param_1 + 0xc0),(byte *)(*(int *)(param_1 + 0xa8) + 1),
                 *(char *)(param_1 + 0xe2));
  }
  if ((*(byte *)(param_1 + 100) & 8) != 0) {
    FUN_100162fa((uint *)(param_1 + 0xc0),(byte *)(*(int *)(param_1 + 0xa8) + 1),
                 (byte *)(param_1 + 0x14a));
  }
  if ((*(byte *)(param_1 + 100) & 0x10) != 0) {
    FUN_10007922((int *)(param_1 + 0xc0),(undefined1 *)(*(int *)(param_1 + 0xa8) + 1));
  }
  if ((*(byte *)(param_1 + 100) & 1) != 0) {
    FUN_100079ac((uint *)(param_1 + 0xc0),(undefined1 *)(*(int *)(param_1 + 0xa8) + 1));
  }
  if ((*(byte *)(param_1 + 100) & 0x20) != 0) {
    FUN_1000789c(param_1 + 0xc0,(byte *)(*(int *)(param_1 + 0xa8) + 1));
  }
  return;
}


