
/* ==== FUN_00408490 @ 00408490 ==== 
 * signature: undefined __stdcall FUN_00408490(int param_1)
 * body: 00408490-004084ad
 */

void FUN_00408490(int param_1)

{
  if ((*(byte *)(*(int *)(param_1 + 0x20) + 10) & 0x20) != 0) {
    *(undefined4 *)(param_1 + 4) = 0;
    FUN_00408217(param_1,0x11,'\0');
  }
  return;
}


