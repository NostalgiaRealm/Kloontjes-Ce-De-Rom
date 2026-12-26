
/* ==== FUN_100126e6 @ 100126e6 ==== 
 * signature: undefined __fastcall FUN_100126e6(int param_1)
 * body: 100126e6-1001271e
 */

void __fastcall FUN_100126e6(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_1000b78a(*(int *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  CPlex::FreeDataChain(*(CPlex **)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}


