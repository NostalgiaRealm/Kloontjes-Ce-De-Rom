
/* ==== FUN_1000d320 @ 1000d320 ==== 
 * signature: undefined4 __fastcall FUN_1000d320(int param_1)
 * body: 1000d320-1000d346
 */

undefined4 __fastcall FUN_1000d320(int param_1)

{
  undefined4 uVar1;
  
  if ((*(HGLOBAL *)(param_1 + 0x1c) != (HGLOBAL)0x0) && (*(int *)(param_1 + 0x24) == 0)) {
    GlobalUnlock(*(HGLOBAL *)(param_1 + 0x1c));
  }
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  FUN_1000d270(param_1);
  return uVar1;
}


