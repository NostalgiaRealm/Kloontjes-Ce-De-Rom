
/* ==== FUN_10003d40 @ 10003d40 ==== 
 * signature: undefined __cdecl FUN_10003d40(int param_1)
 * body: 10003d40-10003da8
 */

void __cdecl FUN_10003d40(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_80 [32];
  
  puVar3 = &DAT_1002f038;
  puVar4 = &DAT_100329a0;
  for (iVar2 = 0x20; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  for (; param_1 != 0; param_1 = param_1 + -1) {
    FUN_10003d00();
  }
  puVar3 = local_80;
  do {
    puVar4 = puVar3 + 1;
    uVar1 = FUN_10003d00();
    *puVar3 = uVar1;
    puVar3 = puVar4;
  } while (puVar4 < &stack0x00000000);
  puVar3 = local_80;
  puVar4 = &DAT_100329a0;
  for (iVar2 = 0x20; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  DAT_1002f0b8 = 0;
  return;
}


