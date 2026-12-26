
/* ==== FUN_1000b4d0 @ 1000b4d0 ==== 
 * signature: undefined4 __stdcall FUN_1000b4d0(undefined4 * param_1, uint param_2, undefined4 * param_3)
 * body: 1000b4d0-1000b53c
 */

undefined4 FUN_1000b4d0(undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  HGLOBAL hMem;
  undefined4 *puVar1;
  uint uVar2;
  
  param_3[2] = 0;
  *param_3 = 1;
  hMem = GlobalAlloc(0x2002,param_2);
  param_3[1] = hMem;
  if (hMem != (HGLOBAL)0x0) {
    puVar1 = GlobalLock(hMem);
    if (puVar1 != (undefined4 *)0x0) {
      for (uVar2 = param_2 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar1 = *param_1;
        param_1 = param_1 + 1;
        puVar1 = puVar1 + 1;
      }
      for (uVar2 = param_2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *(undefined1 *)puVar1 = *(undefined1 *)param_1;
        param_1 = (undefined4 *)((int)param_1 + 1);
        puVar1 = (undefined4 *)((int)puVar1 + 1);
      }
      GlobalUnlock((HGLOBAL)param_3[1]);
      return 0;
    }
  }
  return 0x80040002;
}


