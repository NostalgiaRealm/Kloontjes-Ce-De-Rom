
/* ==== FUN_10013589 @ 10013589 ==== 
 * signature: undefined4 __stdcall FUN_10013589(void)
 * body: 10013589-10013637
 */

undefined4 FUN_10013589(void)

{
  int iVar1;
  int unaff_ESI;
  
  iVar1 = FUN_100097a0(0x5c);
  *(int *)(unaff_ESI + 0x184) = iVar1;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x58) = 0;
    *(code **)(unaff_ESI + 0x144) = FUN_10012660;
    *(code **)(unaff_ESI + 0x148) = FUN_100126e0;
    *(code **)(unaff_ESI + 0x14c) = FUN_10012f10;
    *(code **)(unaff_ESI + 0x150) = FUN_10012f50;
    *(code **)(unaff_ESI + 0x154) = FUN_100133b0;
    *(code **)(unaff_ESI + 0x158) = FUN_100127d0;
    *(code **)(unaff_ESI + 0x160) = FUN_100127d0;
    *(code **)(unaff_ESI + 0x168) = FUN_100127d0;
    *(code **)(unaff_ESI + 0x178) = FUN_10013500;
    *(code **)(unaff_ESI + 0x15c) = FUN_10012fb0;
    *(code **)(unaff_ESI + 0x164) = FUN_10012fb0;
    *(code **)(unaff_ESI + 0x16c) = FUN_10012fb0;
    FUN_10014080(unaff_ESI);
    return 1;
  }
  FUN_100062b0(s_TIFFInitLZW_10030aa8,s_No_space_for_LZW_state_block_10030ab4);
  return 0;
}


