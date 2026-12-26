
/* ==== FUN_004a7b66 @ 004a7b66 ==== 
 * signature: undefined __stdcall FUN_004a7b66(void)
 * body: 004a7b66-004a7b9c
 */

void FUN_004a7b66(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = DAT_00529ae4;
  while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    if ((HGLOBAL)puVar2[1] != (HGLOBAL)0x0) {
      GlobalUnlock((HGLOBAL)puVar2[1]);
      FUN_004a865f((HGLOBAL)puVar2[1]);
    }
  }
  DAT_00529ae4 = (undefined4 *)0x0;
  return;
}


