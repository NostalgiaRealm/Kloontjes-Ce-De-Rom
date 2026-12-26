
/* ==== FUN_004e2a32 @ 004e2a32 ==== 
 * signature: undefined __stdcall FUN_004e2a32(int * param_1)
 * body: 004e2a32-004e2a52
 */

void FUN_004e2a32(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  *(undefined4 *)(iVar1 + 0x60) = 32000;
  *(undefined4 *)(iVar1 + 100) = 0;
  *(undefined4 *)(iVar1 + 0x68) = 0x7e;
  *(undefined4 *)(iVar1 + 0x6c) = 0;
  return;
}


