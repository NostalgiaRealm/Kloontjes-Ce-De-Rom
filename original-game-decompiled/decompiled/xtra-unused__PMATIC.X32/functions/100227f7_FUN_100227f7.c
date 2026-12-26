
/* ==== FUN_100227f7 @ 100227f7 ==== 
 * signature: undefined4 __thiscall FUN_100227f7(void * this, byte * param_1)
 * body: 100227f7-10022871
 */

undefined4 __thiscall FUN_100227f7(void *this,byte *param_1)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  BOOL BVar4;
  
  iVar1 = FUN_100144ad(param_1,(byte *)s__open___100346d4,7);
  if (iVar1 == 0) {
    pbVar3 = FUN_10013f90(param_1 + 7,0x22);
    if (pbVar3 == (byte *)0x0) {
      uVar2 = 0;
    }
    else {
      *pbVar3 = 0;
      (**(code **)(*(int *)this + 0x5c))(param_1 + 7);
      BVar4 = IsWindowVisible(*(HWND *)(*(int *)((int)this + 0x1c) + 0x1c));
      if (BVar4 == 0) {
        ShowWindow(*(HWND *)(*(int *)((int)this + 0x1c) + 0x1c),*(int *)(DAT_1002ae40 + 0x6c));
        UpdateWindow(*(HWND *)(*(int *)((int)this + 0x1c) + 0x1c));
      }
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


