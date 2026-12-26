
/* ==== FUN_1000_0300 @ 1000:0300 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_0300(void)
 * body: 1000:0300-1000:034f
 */

undefined2 __cdecl16near FUN_1000_0300(void)

{
  int iVar1;
  undefined2 uVar2;
  undefined1 extraout_AH;
  int extraout_DX;
  undefined2 uVar3;
  
  uVar3 = 0;
  iVar1 = (*(code *)s_ColorizeRGBFrom4BitStretch_1628_0a6f._13_2_)(0x1000,0,1,0,1,2);
  if (iVar1 == 0) {
    iVar1 = (*(code *)s_ColorizeRGBFrom2BitStretch_1628_0a52._2_2_)(0x1000);
    if (iVar1 == 0) {
      return 0;
    }
    (*(code *)s_ColorizeRGBFrom2BitStretch_1628_0a52._14_2_)(0x1000,iVar1,iVar1);
    iVar1 = extraout_DX;
  }
  else {
    uVar3 = 0;
  }
  uVar2 = FUN_1000_0166();
  *(undefined2 *)(char *)s_ColorizeRGBFrom8BitStretch_1628_0a8c = uVar3;
  *(int *)((char *)s_ColorizeRGBFrom8BitStretch_1628_0a8c + 2) = iVar1;
  FUN_1000_07fc();
  return CONCAT11(extraout_AH,0xff);
}


