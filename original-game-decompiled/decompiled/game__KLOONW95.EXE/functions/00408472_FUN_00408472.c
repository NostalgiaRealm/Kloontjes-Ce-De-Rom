
/* ==== FUN_00408472 @ 00408472 ==== 
 * signature: undefined __stdcall FUN_00408472(int param_1)
 * body: 00408472-0040848f
 */

void FUN_00408472(int param_1)

{
  if ((*(byte *)(*(int *)(param_1 + 0x20) + 10) & 0x20) != 0) {
    *(undefined4 *)(param_1 + 4) = 0;
    FUN_00408217(param_1,0x10,'\0');
  }
  return;
}


