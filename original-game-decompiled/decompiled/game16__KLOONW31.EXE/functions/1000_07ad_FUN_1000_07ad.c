
/* ==== FUN_1000_07ad @ 1000:07ad ==== 
 * signature: undefined __cdecl16near FUN_1000_07ad(void)
 * body: 1000:07ad-1000:07e4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16near FUN_1000_07ad(void)

{
  uint uVar1;
  uint in_CX;
  int unaff_BP;
  undefined2 unaff_SS;
  bool bVar2;
  
  bVar2 = false;
  if (in_CX == 0) {
    in_CX = 0x8000;
    uVar1 = (*(code *)s_ColorizeRGBFrom2BitStretch_1628_0a52._26_2_)();
    if (bVar2) {
      return;
    }
    bVar2 = uVar1 < in_CX;
    if (uVar1 != in_CX) goto LAB_1000_07c6;
  }
  uVar1 = (*(code *)s_ColorizeRGBFrom2BitStretch_1628_0a52._26_2_)();
  if (bVar2) {
    return;
  }
  if (uVar1 == in_CX) {
    return;
  }
LAB_1000_07c6:
  if (-(uVar1 - in_CX) <= *(uint *)(unaff_BP + -0x14)) {
    return;
  }
  return;
}


