
/* ==== FUN_004e0219 @ 004e0219 ==== 
 * signature: undefined __stdcall FUN_004e0219(void)
 * body: 004e0219-004e028d
 */

void FUN_004e0219(void)

{
  short sVar1;
  
  if ((HGLOBAL)DAT_0052ae78[0x6b] != (HGLOBAL)0x0) {
    GlobalUnlock((HGLOBAL)DAT_0052ae78[0x6b]);
    FUN_004a865f((HGLOBAL)DAT_0052ae78[0x6b]);
    DAT_0052ae78[0x6b] = 0;
  }
  sVar1 = *(short *)((int)DAT_0052ae78 + 0x8a);
  if (0 < sVar1) {
    if (sVar1 != DAT_005280d0) {
      FUN_00466b4a(sVar1);
    }
    *(undefined2 *)((int)DAT_0052ae78 + 0x8a) = 0;
  }
  FUN_004e0152();
  FUN_004dfab5(DAT_0052ae78);
  return;
}


