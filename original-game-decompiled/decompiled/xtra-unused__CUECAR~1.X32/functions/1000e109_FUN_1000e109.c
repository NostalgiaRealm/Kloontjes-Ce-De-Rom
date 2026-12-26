
/* ==== FUN_1000e109 @ 1000e109 ==== 
 * signature: undefined4 __thiscall FUN_1000e109(void * this, LPMSG param_1)
 * body: 1000e109-1000e144
 */

undefined4 __thiscall FUN_1000e109(void *this,LPMSG param_1)

{
  int iVar1;
  undefined4 uVar2;
  CFrameWnd *pCVar3;
  
  iVar1 = FUN_1000be2a(this,param_1);
  if (iVar1 == 0) {
    pCVar3 = CWnd::GetTopLevelFrame(this);
    if ((pCVar3 == (CFrameWnd *)0x0) || (uVar2 = 0, *(int *)(pCVar3 + 0x50) == 0)) {
      uVar2 = FUN_1000d907(this,param_1);
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


