
/* ==== FUN_100087a0 @ 100087a0 ==== 
 * signature: undefined4 __thiscall FUN_100087a0(void * this, undefined4 param_1)
 * body: 100087a0-1000883c
 */

undefined4 __thiscall FUN_100087a0(void *this,undefined4 param_1)

{
  BOOL BVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((((*(int *)((int)this + 4) != 0) && (*(int *)((int)this + 0xc) != 0)) &&
      (*(int *)((int)this + 8) != 0)) && (*(HWND *)((int)this + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)((int)this + 0xd4));
    if (BVar1 != 0) {
      pcVar2 = (code *)FUN_100070c0((int)this);
      if (pcVar2 == (code *)0x0) {
        return 0xfffff823;
      }
      iVar4 = 0;
      if (*(void **)((int)this + 0xec) != (void *)0x0) {
        iVar4 = FUN_1000a990(*(void **)((int)this + 0xec),1,0);
      }
      FUN_10008c60(this,1);
      uVar3 = FUN_10007100((int)this);
      uVar3 = (*pcVar2)(param_1,uVar3);
      if (*(void **)((int)this + 0xec) != (void *)0x0) {
        FUN_1000a990(*(void **)((int)this + 0xec),iVar4,0);
      }
      return uVar3;
    }
  }
  return 0xfffff826;
}


