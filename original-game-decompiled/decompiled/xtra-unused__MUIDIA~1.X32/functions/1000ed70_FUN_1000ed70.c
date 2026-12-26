
/* ==== FUN_1000ed70 @ 1000ed70 ==== 
 * signature: undefined4 __thiscall FUN_1000ed70(void * this, uint param_1)
 * body: 1000ed70-1000ee2d
 */

undefined4 __thiscall FUN_1000ed70(void *this,uint param_1)

{
  SIZE_T SVar1;
  HGLOBAL pvVar2;
  LPVOID pvVar3;
  undefined1 local_18c [396];
  
  if (*(HGLOBAL *)((int)this + 0x30) == (HGLOBAL)0x0) {
    pvVar2 = GlobalAlloc(2,param_1);
    *(HGLOBAL *)((int)this + 0x30) = pvVar2;
    if (pvVar2 != (HGLOBAL)0x0) goto LAB_1000ee14;
    FUN_10017f30(local_18c,(char *)0x0,(char *)0x0,0,0x80040002);
  }
  else {
    SVar1 = GlobalSize(*(HGLOBAL *)((int)this + 0x30));
    if (param_1 <= SVar1) {
      return 0;
    }
    GlobalUnlock(*(HGLOBAL *)((int)this + 0x30));
    pvVar2 = GlobalReAlloc(*(HGLOBAL *)((int)this + 0x30),param_1 + 0x200,2);
    *(HGLOBAL *)((int)this + 0x30) = pvVar2;
    if (pvVar2 != (HGLOBAL)0x0) goto LAB_1000ee14;
    FUN_10017f30(local_18c,(char *)0x0,(char *)0x0,0,0x80040002);
  }
  __CxxThrowException_8(local_18c,&DAT_10022248);
LAB_1000ee14:
  pvVar3 = GlobalLock(*(HGLOBAL *)((int)this + 0x30));
  *(LPVOID *)((int)this + 0x34) = pvVar3;
  return 0;
}


