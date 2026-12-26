
/* ==== FUN_1000c070 @ 1000c070 ==== 
 * signature: undefined __stdcall FUN_1000c070(int param_1)
 * body: 1000c070-1000c070
 */

void FUN_1000c070(int param_1)

{
  if ((param_1 != 0) && (*(undefined **)(param_1 + 0xc) != &DAT_10010dac)) {
    FUN_10009950(*(undefined **)(param_1 + 0xc));
    FUN_10009950(*(LPVOID *)(param_1 + 0x10));
    FUN_10009950(*(LPVOID *)(param_1 + 0x14));
    FUN_10009950(*(LPVOID *)(param_1 + 0x18));
    FUN_10009950(*(LPVOID *)(param_1 + 0x1c));
    FUN_10009950(*(LPVOID *)(param_1 + 0x20));
    FUN_10009950(*(LPVOID *)(param_1 + 0x24));
  }
  return;
}


