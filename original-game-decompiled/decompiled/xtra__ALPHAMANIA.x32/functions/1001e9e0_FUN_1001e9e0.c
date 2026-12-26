
/* ==== FUN_1001e9e0 @ 1001e9e0 ==== 
 * signature: undefined4 * __stdcall FUN_1001e9e0(int * param_1, int param_2)
 * body: 1001e9e0-1001ea89
 */

undefined4 * FUN_1001e9e0(int *param_1,int param_2)

{
  LPPALETTEENTRY pPalEntries;
  UINT UVar1;
  void *this;
  undefined4 *puVar2;
  HDC pHStack_4;
  
  puVar2 = (undefined4 *)0x0;
  pPalEntries = (LPPALETTEENTRY)
                (**(code **)(**(int **)(param_2 + 0xc) + 0xc))(*(int **)(param_2 + 0xc),0x400);
  if (*param_1 != 0) {
    return (undefined4 *)0x0;
  }
  UVar1 = GetSystemPaletteEntries(pHStack_4,0,0x100,pPalEntries);
  if (0 < (int)UVar1) {
    puVar2 = (undefined4 *)0x0;
    this = (void *)FUN_1001e780(0x3c,param_2);
    if (this != (void *)0x0) {
      puVar2 = FUN_1001e6c0(this,pPalEntries,UVar1,4,1,0,1,2,3,1,param_1,param_2);
    }
    if (*param_1 == 0) {
      if (puVar2 == (undefined4 *)0x0) {
        *param_1 = -0x7ffbfffe;
      }
      if (*param_1 == 0) {
        return puVar2;
      }
    }
  }
  (**(code **)(**(int **)(param_2 + 0xc) + 0x10))(*(int **)(param_2 + 0xc),pPalEntries);
  return puVar2;
}


