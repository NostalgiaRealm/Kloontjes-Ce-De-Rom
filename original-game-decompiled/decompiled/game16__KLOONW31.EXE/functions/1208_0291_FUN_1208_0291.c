
/* ==== FUN_1208_0291 @ 1208:0291 ==== 
 * signature: undefined4 __stdcall16far FUN_1208_0291(void)
 * body: 1208:0291-1208:02b3
 */

undefined4 __stdcall16far FUN_1208_0291(void)

{
  int in_AX;
  undefined2 in_DX;
  int unaff_BP;
  undefined2 unaff_SS;
  undefined4 uVar1;
  
  if (in_AX == 1) {
    *(undefined2 *)(unaff_BP + -6) = 2;
    uVar1 = FUN_1208_02b4();
    return uVar1;
  }
  if (in_AX == 2) {
    *(undefined2 *)(unaff_BP + -6) = 4;
    uVar1 = FUN_1208_02b4();
    return uVar1;
  }
  if (in_AX == 4) {
    *(undefined2 *)(unaff_BP + -6) = 0x10;
    uVar1 = FUN_1208_02b4();
    return uVar1;
  }
  if (in_AX == 8) {
    *(undefined2 *)(unaff_BP + -6) = 0x100;
    uVar1 = FUN_1208_02b4();
    return uVar1;
  }
  return CONCAT22(in_DX,*(undefined2 *)(unaff_BP + -4));
}


