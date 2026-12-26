
/* ==== FUN_1000bd44 @ 1000bd44 ==== 
 * signature: undefined __fastcall FUN_1000bd44(int param_1)
 * body: 1000bd44-1000bde2
 */

void __fastcall FUN_1000bd44(int param_1)

{
  HPALETTE pHVar1;
  UINT UVar2;
  
  if ((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 4) != *(int *)(param_1 + 0x2c))) {
    pHVar1 = SelectPalette(*(HDC *)(param_1 + 8),*(HPALETTE *)(param_1 + 4),1);
    *(HPALETTE *)(param_1 + 0x2c) = pHVar1;
    UnrealizeObject(*(HGDIOBJ *)(param_1 + 4));
    FUN_10006d90();
    UVar2 = RealizePalette(*(HDC *)(param_1 + 8));
    if (UVar2 == 0xffffffff) {
      FUN_10006d80();
    }
  }
  return;
}


