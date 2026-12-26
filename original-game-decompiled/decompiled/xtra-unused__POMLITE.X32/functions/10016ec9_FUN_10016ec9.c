
/* ==== FUN_10016ec9 @ 10016ec9 ==== 
 * signature: undefined4 __stdcall FUN_10016ec9(undefined4 param_1, int param_2)
 * body: 10016ec9-1001701f
 */

undefined4 FUN_10016ec9(undefined4 param_1,int param_2)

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
    if ((DAT_1002a994 == -1) &&
       ((DVar1 = GetVersion(), (DVar1 & 0x80000000) == 0 || (DAT_1002a994 = 1, 3 < (byte)DVar1)))) {
      DAT_1002a994 = 0;
    }
    if ((DAT_1002a99c == 0xffffffff) && (DAT_1002a99c = FUN_100183f2(), DAT_1002a99c == 0xffffffff))
    {
      return 0;
    }
    puVar2 = FUN_1001e9a0(0x1ac);
    if (puVar2 == (undefined4 *)0x0) {
      pvVar3 = (LPVOID)0x0;
    }
    else {
      pvVar3 = FUN_1001e8a9(puVar2);
    }
    if (pvVar3 == (LPVOID)0x0) {
      return 0;
    }
    if (DAT_1002a994 == 0) {
      puVar2 = FUN_1001e7b3(0x34);
      if (puVar2 != (undefined4 *)0x0) {
        FUN_1001e74d((int)puVar2);
      }
    }
    else {
      if ((DAT_1002a998 == 0xffffffff) &&
         (DAT_1002a998 = FUN_100183f2(), DAT_1002a998 == 0xffffffff)) {
        return 0;
      }
      puVar2 = FUN_1001e7b3(0x34);
      iVar4 = 0;
      if (puVar2 != (undefined4 *)0x0) {
        iVar4 = FUN_1001e74d((int)puVar2);
      }
      if (iVar4 == 0) {
        return 0;
      }
    }
  }
  else if (param_2 == 0) {
    if ((DAT_1002a99c != 0xffffffff) && (puVar5 = FUN_1001ead4(), puVar5 != (undefined *)0x0)) {
      FUN_1001ea03(puVar5);
      FUN_1001e9e0(puVar5);
    }
    if ((DAT_1002a998 != 0xffffffff) && (puVar5 = FUN_1001e88e(), puVar5 != (undefined *)0x0)) {
      FUN_1001e828();
      FUN_1001e805(puVar5);
    }
  }
  return 1;
}


