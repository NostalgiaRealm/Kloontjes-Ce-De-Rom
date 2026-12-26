
/* ==== FUN_00408506 @ 00408506 ==== 
 * signature: undefined __stdcall FUN_00408506(int param_1)
 * body: 00408506-0040851f
 */

void FUN_00408506(int param_1)

{
  if ((*(byte *)(*(int *)(param_1 + 0x20) + 10) & 0x10) != 0) {
    FUN_00408217(param_1,0x14,'\0');
  }
  return;
}


