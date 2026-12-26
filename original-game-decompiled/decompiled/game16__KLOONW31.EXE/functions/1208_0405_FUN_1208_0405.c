
/* ==== FUN_1208_0405 @ 1208:0405 ==== 
 * signature: undefined __stdcall16near FUN_1208_0405(void)
 * body: 1208:0405-1208:0437
 */

undefined4 FUN_1208_0405(void)

{
  int in_AX;
  int unaff_BP;
  undefined2 unaff_SS;
  undefined4 uVar1;
  
  if (in_AX == 1) {
    *(undefined2 *)(unaff_BP + -6) = 0;
    *(undefined2 *)(unaff_BP + -4) = (uint *)&UINT_1628_15b0;
    uVar1 = FUN_1208_0438();
    return uVar1;
  }
  if (in_AX == 2) {
    *(undefined2 *)(unaff_BP + -6) = 0xc4;
    *(undefined2 *)(unaff_BP + -4) = (uint *)&UINT_1628_15b0;
    uVar1 = FUN_1208_0438();
    return uVar1;
  }
  if (in_AX == 4) {
    *(undefined2 *)(unaff_BP + -6) = 0x18c;
    *(undefined2 *)(unaff_BP + -4) = (uint *)&UINT_1628_15b0;
    uVar1 = FUN_1208_0438();
    return uVar1;
  }
  if (in_AX == 8) {
    *(undefined2 *)(unaff_BP + -6) = 0x253;
    *(undefined2 *)(unaff_BP + -4) = (uint *)&UINT_1628_15b0;
    uVar1 = FUN_1208_0438();
    return uVar1;
  }
  if (in_AX == 0x10) {
    *(undefined2 *)(unaff_BP + -6) = 0x2f3;
    *(undefined2 *)(unaff_BP + -4) = (uint *)&UINT_1628_15b0;
    uVar1 = FUN_1208_0438();
    return uVar1;
  }
  if (in_AX == 0x20) {
    *(undefined2 *)(unaff_BP + -6) = 0x389;
    *(undefined2 *)(unaff_BP + -4) = (uint *)&UINT_1628_15b0;
    uVar1 = FUN_1208_0438();
    return uVar1;
  }
  *(undefined2 *)(unaff_BP + -6) = 0;
  *(undefined2 *)(unaff_BP + -4) = 0;
  uVar1 = FUN_1208_0438();
  return uVar1;
}


