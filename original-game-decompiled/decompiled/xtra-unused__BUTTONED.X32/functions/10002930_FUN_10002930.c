
/* ==== FUN_10002930 @ 10002930 ==== 
 * signature: undefined __thiscall FUN_10002930(void * this, int * param_1)
 * body: 10002930-100029f6
 */

void __thiscall FUN_10002930(void *this,int *param_1)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  HGLOBAL pvVar5;
  undefined4 uVar6;
  LPVOID pvStack_4;
  
  if (*(HGLOBAL *)((int)this + 8) != (HGLOBAL)0x0) {
    GlobalFree(*(HGLOBAL *)((int)this + 8));
  }
  iVar4 = **(int **)((int)this + 4);
  iVar3 = (**(code **)(iVar4 + 0x18))();
  iVar4 = (**(code **)(iVar4 + 0x20))();
  *(int *)((int)this + 0xc) = iVar3 * iVar4;
  pvVar5 = GlobalAlloc(0x42,iVar3 * iVar4);
  *(HGLOBAL *)((int)this + 8) = pvVar5;
  if (pvVar5 == (HGLOBAL)0x0) {
    FUN_10016238();
  }
  pvStack_4 = GlobalLock(*(HGLOBAL *)((int)this + 8));
  if (pvStack_4 == (LPVOID)0x0) {
    FUN_10016238();
  }
  iVar4 = (**(code **)(**(int **)((int)this + 4) + 0x18))();
  if (0 < iVar4) {
    pcVar1 = *(code **)(*(int *)this + 0x24);
    do {
      (*pcVar1)(param_1,&pvStack_4);
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  iVar4 = (**(code **)(**(int **)((int)this + 4) + 0x44))();
  if (iVar4 == 2) {
    uVar6 = FUN_10001bc0(param_1);
    if ((short)uVar6 == 0xff) {
      *param_1 = *param_1 + -2;
      goto LAB_100029e3;
    }
  }
  else {
    cVar2 = FUN_10002a00(param_1);
    if (cVar2 != -1) goto LAB_100029e3;
  }
  *param_1 = *param_1 + -1;
LAB_100029e3:
  GlobalUnlock(*(HGLOBAL *)((int)this + 8));
  return;
}


