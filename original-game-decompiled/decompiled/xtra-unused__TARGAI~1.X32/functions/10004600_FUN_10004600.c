
/* ==== FUN_10004600 @ 10004600 ==== 
 * signature: undefined __cdecl FUN_10004600(int param_1)
 * body: 10004600-10004668
 */

void __cdecl FUN_10004600(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_80 [32];
  
  puVar3 = &DAT_10009140;
  puVar4 = &DAT_10009618;
  for (iVar2 = 0x20; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  for (; param_1 != 0; param_1 = param_1 + -1) {
    FUN_100045c0();
  }
  puVar3 = local_80;
  do {
    puVar4 = puVar3 + 1;
    uVar1 = FUN_100045c0();
    *puVar3 = uVar1;
    puVar3 = puVar4;
  } while (puVar4 < &stack0x00000000);
  puVar3 = local_80;
  puVar4 = &DAT_10009618;
  for (iVar2 = 0x20; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  DAT_100091c0 = 0;
  return;
}


