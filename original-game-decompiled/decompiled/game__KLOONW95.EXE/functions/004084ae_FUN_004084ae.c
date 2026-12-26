
/* ==== FUN_004084ae @ 004084ae ==== 
 * signature: undefined __stdcall FUN_004084ae(int param_1)
 * body: 004084ae-004084c7
 */

void FUN_004084ae(int param_1)

{
  if ((*(byte *)(*(int *)(param_1 + 0x20) + 10) & 0x80) != 0) {
    FUN_00408217(param_1,0xd,'\x01');
  }
  return;
}


