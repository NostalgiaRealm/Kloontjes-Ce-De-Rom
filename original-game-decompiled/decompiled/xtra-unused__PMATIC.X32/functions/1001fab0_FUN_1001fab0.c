
/* ==== FUN_1001fab0 @ 1001fab0 ==== 
 * signature: long __thiscall FUN_1001fab0(void * this, CException * param_1, tagMSG * param_2)
 * body: 1001fab0-1001fb2e
 */

long __thiscall FUN_1001fab0(void *this,CException *param_1,tagMSG *param_2)

{
  UINT UVar1;
  int iVar2;
  UINT UVar3;
  long lVar4;
  undefined4 uVar5;
  
  UVar1 = param_2->message;
  if ((UVar1 == 1) || (UVar1 == 0xf)) {
    lVar4 = CWinThread::ProcessWndProcException(this,param_1,param_2);
  }
  else {
    UVar3 = 0xf108;
    lVar4 = 0;
    if (UVar1 == 0x111) {
      if (param_2->lParam == 0) {
        UVar3 = 0xf109;
      }
      lVar4 = 1;
    }
    iVar2 = FUN_1001b947(param_1,0x10034ae0);
    if (iVar2 == 0) {
      iVar2 = FUN_1001b947(param_1,0x10034888);
      if (iVar2 != 0) {
        return lVar4;
      }
      uVar5 = 0x10;
    }
    else {
      uVar5 = 0x1030;
      UVar3 = 0xf10a;
    }
    FUN_10022b59(UVar3,uVar5,0xffffffff);
  }
  return lVar4;
}


