
/* ==== FUN_10002803 @ 10002803 ==== 
 * signature: undefined4 * __stdcall FUN_10002803(void)
 * body: 10002803-1000288d
 */

undefined4 * FUN_10002803(void)

{
  undefined4 *puVar1;
  undefined4 *extraout_ECX;
  int iVar2;
  int unaff_EBP;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000b840();
  puVar1 = *(undefined4 **)(unaff_EBP + 8);
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  iVar2 = 0x10;
  puVar3 = puVar1;
  puVar4 = extraout_ECX;
  while( true ) {
    puVar4 = puVar4 + 1;
    puVar3 = puVar3 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    *puVar4 = *puVar3;
  }
  puVar3 = puVar1 + 0x11;
  puVar4 = extraout_ECX + 0x11;
  for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar3 = puVar1 + 0x51;
  puVar4 = extraout_ECX + 0x51;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  extraout_ECX[0x61] = puVar1[0x61];
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  extraout_ECX[0x62] = puVar1[0x62];
  *extraout_ECX = &PTR_FUN_10014030;
  *extraout_ECX = &PTR_FUN_10014060;
  return extraout_ECX;
}


