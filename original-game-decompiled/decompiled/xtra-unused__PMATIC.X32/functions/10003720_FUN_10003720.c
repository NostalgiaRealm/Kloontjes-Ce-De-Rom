
/* ==== FUN_10003720 @ 10003720 ==== 
 * signature: undefined4 __fastcall FUN_10003720(int param_1)
 * body: 10003720-10003740
 */

undefined4 __fastcall FUN_10003720(int param_1)

{
  undefined4 uVar1;
  
  if (*(HGLOBAL *)(param_1 + 0x1c) != (HGLOBAL)0x0) {
    GlobalUnlock(*(HGLOBAL *)(param_1 + 0x1c));
  }
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  FUN_10003490(param_1);
  return uVar1;
}


