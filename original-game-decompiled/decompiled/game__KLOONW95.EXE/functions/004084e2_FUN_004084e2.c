
/* ==== FUN_004084e2 @ 004084e2 ==== 
 * signature: undefined __stdcall FUN_004084e2(int param_1)
 * body: 004084e2-00408505
 */

void FUN_004084e2(int param_1)

{
  if ((*(byte *)(*(int *)(param_1 + 0x20) + 10) & 0x10) != 0) {
    *(uint *)(param_1 + 4) = (uint)(*(int *)(param_1 + 4) != 0);
    FUN_00408217(param_1,0x15,'\0');
  }
  return;
}


