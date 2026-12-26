
/* ==== FUN_1000d270 @ 1000d270 ==== 
 * signature: undefined __fastcall FUN_1000d270(int param_1)
 * body: 1000d270-1000d2a9
 */

void __fastcall FUN_1000d270(int param_1)

{
  if ((*(HGLOBAL *)(param_1 + 0x1c) != (HGLOBAL)0x0) && (*(int *)(param_1 + 0x24) == 0)) {
    GlobalUnlock(*(HGLOBAL *)(param_1 + 0x1c));
    GlobalFree(*(HGLOBAL *)(param_1 + 0x1c));
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  return;
}


