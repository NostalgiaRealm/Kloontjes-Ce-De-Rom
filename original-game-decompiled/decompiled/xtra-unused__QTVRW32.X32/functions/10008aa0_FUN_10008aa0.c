
/* ==== FUN_10008aa0 @ 10008aa0 ==== 
 * signature: undefined4 __thiscall FUN_10008aa0(void * this, undefined4 param_1)
 * body: 10008aa0-10008b51
 */

undefined4 __thiscall FUN_10008aa0(void *this,undefined4 param_1)

{
  undefined4 *puVar1;
  BOOL BVar2;
  int iVar3;
  
  if ((((*(int *)((int)this + 4) != 0) && (*(int *)((int)this + 0xc) != 0)) &&
      (*(int *)((int)this + 8) != 0)) && (*(HWND *)((int)this + 0xd4) != (HWND)0x0)) {
    BVar2 = IsWindow(*(HWND *)((int)this + 0xd4));
    if (BVar2 != 0) {
      iVar3 = FUN_10007970((int)this);
      if (iVar3 != 1) {
        return 0;
      }
      puVar1 = (undefined4 *)((int)this + 0x10);
      *puVar1 = param_1;
      iVar3 = FUN_1000b59c();
      if (iVar3 != 0) {
        FUN_10006980(puVar1);
        *puVar1 = param_1;
        return 0;
      }
      *(undefined4 *)((int)this + 0x2c) = *puVar1;
      FUN_1000b59c();
      return 1;
    }
  }
  return 0;
}


