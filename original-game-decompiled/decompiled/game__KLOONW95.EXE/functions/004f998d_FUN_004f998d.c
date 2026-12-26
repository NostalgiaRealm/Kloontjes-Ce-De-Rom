
/* ==== FUN_004f998d @ 004f998d ==== 
 * signature: undefined __stdcall FUN_004f998d(int param_1)
 * body: 004f998d-004f99ce
 */

void FUN_004f998d(int param_1)

{
  short sVar1;
  
  if ((*(char *)(param_1 + 0x1b) == '\x01') && (*(short *)(param_1 + 0x2e) < 0x1f)) {
    *(undefined2 *)(param_1 + 0x2e) = 0x1f;
    sVar1 = *(short *)(param_1 + 0x26) + 0x1f;
  }
  else {
    if (*(char *)(param_1 + 0x1b) == '\0') {
      return;
    }
    if (1 < *(short *)(param_1 + 0x2e)) {
      return;
    }
    *(undefined2 *)(param_1 + 0x2e) = 2;
    sVar1 = *(short *)(param_1 + 0x26) + 2;
  }
  *(short *)(param_1 + 0x2a) = sVar1;
  return;
}


