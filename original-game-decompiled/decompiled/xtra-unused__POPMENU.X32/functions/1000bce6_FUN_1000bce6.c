
/* ==== FUN_1000bce6 @ 1000bce6 ==== 
 * signature: uint __fastcall FUN_1000bce6(int param_1)
 * body: 1000bce6-1000bd27
 */

uint __fastcall FUN_1000bce6(int param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 8) == 0) {
    uVar1 = param_1 & 0xffff0000;
  }
  else {
    uVar1 = GetDeviceCaps(*(HDC *)(param_1 + 8),0xc);
  }
  return uVar1;
}


