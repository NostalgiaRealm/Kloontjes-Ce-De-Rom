
/* ==== FUN_1000ce00 @ 1000ce00 ==== 
 * signature: HGLOBAL __cdecl FUN_1000ce00(undefined4 param_1, int * param_2)
 * body: 1000ce00-1000ceae
 */

HGLOBAL __cdecl FUN_1000ce00(undefined4 param_1,int *param_2)

{
  int *hMem;
  LPVOID pvVar1;
  HGLOBAL pvVar2;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  int *piStack_20;
  int *piStack_1c;
  int local_8 [2];
  
  piStack_1c = local_8;
  piStack_20 = param_2;
  puStack_24 = (undefined1 *)0x1000ce14;
  (**(code **)(*param_2 + 0x20))();
  puStack_24 = &stack0xffffffe8;
  puStack_28 = (undefined1 *)0x4;
  (**(code **)(*param_2 + 0x14))(param_2);
  hMem = piStack_20;
  if (puStack_28 == (undefined1 *)0x4) {
    hMem = GlobalAlloc(0x42,(SIZE_T)puStack_24);
    if (hMem == (int *)0x0) {
      hMem = (int *)0x0;
    }
    else {
      pvVar1 = GlobalLock(hMem);
      (**(code **)(*param_2 + 0x14))(param_2,pvVar1,puStack_24,&puStack_28);
      if (puStack_24 == puStack_28) {
        GlobalUnlock(hMem);
        (**(code **)(*param_2 + 0x14))(param_2,&piStack_1c,4,&puStack_28);
        *piStack_1c = (int)&stack0xffffffec;
        pvVar2 = FUN_10001770(hMem);
        return pvVar2;
      }
    }
  }
  if (hMem != (int *)0x0) {
    GlobalFree(hMem);
  }
  return (HGLOBAL)0x0;
}


