
/* ==== FUN_10006f20 @ 10006f20 ==== 
 * signature: undefined4 __thiscall FUN_10006f20(void * this, char * param_1)
 * body: 10006f20-10006f94
 */

undefined4 __thiscall FUN_10006f20(void *this,char *param_1)

{
  BOOL BVar1;
  int iVar2;
  
  if ((((*(int *)((int)this + 4) != 0) && (*(int *)((int)this + 0xc) != 0)) &&
      (*(int *)((int)this + 8) != 0)) && (*(HWND *)((int)this + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)((int)this + 0xd4));
    if (BVar1 != 0) {
      if (param_1 == (char *)0x0) {
        return 0;
      }
      iVar2 = FUN_10007970((int)this);
      if (iVar2 == 1) {
        iVar2 = FUN_10009340((int)this);
        if (iVar2 != 0) {
          _strncpy(param_1,(char *)((int)this + 0x36),0x27);
          param_1[0x27] = '\0';
        }
      }
      return 1;
    }
  }
  return 0;
}


