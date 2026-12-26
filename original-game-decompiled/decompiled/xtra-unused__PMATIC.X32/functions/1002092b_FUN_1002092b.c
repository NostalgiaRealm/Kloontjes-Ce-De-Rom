
/* ==== FUN_1002092b @ 1002092b ==== 
 * signature: undefined4 __stdcall FUN_1002092b(undefined4 param_1, int param_2)
 * body: 1002092b-10020a81
 */

undefined4 FUN_1002092b(undefined4 param_1,int param_2)

{
  HLOCAL hMem;
  DWORD DVar1;
  undefined4 *puVar2;
  LPVOID pvVar3;
  int iVar4;
  undefined *puVar5;
  
  if (param_2 == 1) {
    hMem = LocalAlloc(0,0x2000);
    if (hMem == (HLOCAL)0x0) {
      return 0;
    }
    LocalFree(hMem);
    if ((DAT_10034d04 == -1) &&
       ((DVar1 = GetVersion(), (DVar1 & 0x80000000) == 0 || (DAT_10034d04 = 1, 3 < (byte)DVar1)))) {
      DAT_10034d04 = 0;
    }
    if ((DAT_10034d0c == 0xffffffff) && (DAT_10034d0c = FUN_100220e1(), DAT_10034d0c == 0xffffffff))
    {
      return 0;
    }
    puVar2 = FUN_1002872b(0x1ac);
    if (puVar2 == (undefined4 *)0x0) {
      pvVar3 = (LPVOID)0x0;
    }
    else {
      pvVar3 = FUN_10028634(puVar2);
    }
    if (pvVar3 == (LPVOID)0x0) {
      return 0;
    }
    if (DAT_10034d04 == 0) {
      puVar2 = FUN_1002853e(0x34);
      if (puVar2 != (undefined4 *)0x0) {
        FUN_100284d8((int)puVar2);
      }
    }
    else {
      if ((DAT_10034d08 == 0xffffffff) &&
         (DAT_10034d08 = FUN_100220e1(), DAT_10034d08 == 0xffffffff)) {
        return 0;
      }
      puVar2 = FUN_1002853e(0x34);
      iVar4 = 0;
      if (puVar2 != (undefined4 *)0x0) {
        iVar4 = FUN_100284d8((int)puVar2);
      }
      if (iVar4 == 0) {
        return 0;
      }
    }
  }
  else if (param_2 == 0) {
    if ((DAT_10034d0c != 0xffffffff) && (puVar5 = FUN_1002885f(), puVar5 != (undefined *)0x0)) {
      FUN_1002878e(puVar5);
      FUN_1002876b(puVar5);
    }
    if ((DAT_10034d08 != 0xffffffff) && (puVar5 = FUN_10028619(), puVar5 != (undefined *)0x0)) {
      FUN_100285b3();
      FUN_10028590(puVar5);
    }
  }
  return 1;
}


