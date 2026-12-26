
/* ==== FUN_10006fe0 @ 10006fe0 ==== 
 * signature: undefined4 __fastcall FUN_10006fe0(int param_1)
 * body: 10006fe0-10007014
 */

undefined4 __fastcall FUN_10006fe0(int param_1)

{
  BOOL BVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) && (*(HWND *)(param_1 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4));
    if (BVar1 != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0xd4);
    }
  }
  return uVar2;
}


