
/* ==== FUN_1001b6b6 @ 1001b6b6 ==== 
 * signature: undefined __fastcall FUN_1001b6b6(int param_1)
 * body: 1001b6b6-1001b6ee
 */

void __fastcall FUN_1001b6b6(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_10013ac6(*(int *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  CPlex::FreeDataChain(*(CPlex **)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}


