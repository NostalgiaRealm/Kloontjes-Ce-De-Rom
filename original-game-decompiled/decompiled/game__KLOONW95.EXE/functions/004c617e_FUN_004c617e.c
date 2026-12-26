
/* ==== FUN_004c617e @ 004c617e ==== 
 * signature: undefined __stdcall FUN_004c617e(int param_1)
 * body: 004c617e-004c61a0
 */

void FUN_004c617e(int param_1)

{
  *(undefined2 *)(param_1 + 0xe) = 0xffff;
  if (*(HGDIOBJ *)(param_1 + 0x1c) != (HGDIOBJ)0x0) {
    FUN_004c5abc(*(HGDIOBJ *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return;
}


