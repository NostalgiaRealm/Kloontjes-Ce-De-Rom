
/* ==== FUN_10008400 @ 10008400 ==== 
 * signature: undefined4 __thiscall FUN_10008400(void * this, char * param_1)
 * body: 10008400-1000847c
 */

undefined4 __thiscall FUN_10008400(void *this,char *param_1)

{
  BOOL BVar1;
  undefined4 uVar2;
  tagPOINT local_8;
  
  if ((((*(int *)((int)this + 4) != 0) && (*(int *)((int)this + 0xc) != 0)) &&
      (*(int *)((int)this + 8) != 0)) && (*(HWND *)((int)this + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)((int)this + 0xd4));
    if (BVar1 != 0) {
      GetCursorPos(&local_8);
      ScreenToClient(*(HWND *)((int)this + 0xd4),&local_8);
      uVar2 = FUN_100081e0(this,CONCAT22((undefined2)local_8.x,(undefined2)local_8.y),param_1);
      return uVar2;
    }
  }
  return 0;
}


