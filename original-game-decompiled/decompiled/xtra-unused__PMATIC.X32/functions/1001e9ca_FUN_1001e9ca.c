
/* ==== FUN_1001e9ca @ 1001e9ca ==== 
 * signature: BOOL __thiscall FUN_1001e9ca(void * this, LPMSG param_1)
 * body: 1001e9ca-1001e9fd
 */

BOOL __thiscall FUN_1001e9ca(void *this,LPMSG param_1)

{
  uint uVar1;
  BOOL BVar2;
  
  uVar1 = param_1->message;
  if (((uVar1 < 0x100) || (0x108 < uVar1)) && ((uVar1 < 0x200 || (0x209 < uVar1)))) {
    BVar2 = 0;
  }
  else {
    BVar2 = IsDialogMessageA(*(HWND *)((int)this + 0x1c),param_1);
  }
  return BVar2;
}


