
/* ==== FUN_10005890 @ 10005890 ==== 
 * signature: undefined __cdecl FUN_10005890(int param_1)
 * body: 10005890-100058f8
 */

void __cdecl FUN_10005890(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_80 [32];
  
  puVar3 = &DAT_1000b038;
  puVar4 = &DAT_1000b5f8;
  for (iVar2 = 0x20; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  for (; param_1 != 0; param_1 = param_1 + -1) {
    FUN_10005850();
  }
  puVar3 = local_80;
  do {
    puVar4 = puVar3 + 1;
    uVar1 = FUN_10005850();
    *puVar3 = uVar1;
    puVar3 = puVar4;
  } while (puVar4 < &stack0x00000000);
  puVar3 = local_80;
  puVar4 = &DAT_1000b5f8;
  for (iVar2 = 0x20; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  DAT_1000b0b8 = 0;
  return;
}


