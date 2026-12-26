
/* ==== FUN_10001cc4 @ 10001cc4 ==== 
 * signature: undefined __fastcall FUN_10001cc4(int param_1)
 * body: 10001cc4-10001cfe
 */

void __fastcall FUN_10001cc4(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_1 + 0x1c);
  if (((HGLOBAL)*puVar1 != (HGLOBAL)0x0) && (*(int *)(param_1 + 0x24) == 0)) {
    GlobalUnlock((HGLOBAL)*puVar1);
    GlobalFree((HGLOBAL)*puVar1);
  }
  *puVar1 = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  return;
}


