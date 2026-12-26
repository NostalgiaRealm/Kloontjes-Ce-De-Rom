
/* ==== FUN_10025c9d @ 10025c9d ==== 
 * signature: undefined4 __stdcall FUN_10025c9d(void)
 * body: 10025c9d-10025d6f
 */

undefined4 FUN_10025c9d(void)

{
  undefined1 uVar1;
  undefined3 extraout_var;
  undefined4 uVar2;
  HMODULE hModule;
  FARPROC pFVar3;
  FARPROC pFVar4;
  FARPROC pFVar5;
  FARPROC pFVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined3 extraout_var_00;
  uint unaff_EDI;
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  uVar1 = FUN_10025c46();
  if (CONCAT31(extraout_var,uVar1) == 0) {
    hModule = LoadLibraryA(s_KERNEL32_1008d0c0);
    if ((((hModule != (HMODULE)0x0) &&
         (pFVar3 = GetProcAddress(hModule,s_GetProcessAffinityMask_1008d0cc), pFVar3 != (FARPROC)0x0
         )) && (pFVar4 = GetProcAddress(hModule,s_GetCurrentProcess_1008d0e4),
               pFVar4 != (FARPROC)0x0)) &&
       ((pFVar5 = GetProcAddress(hModule,s_SetThreadAffinityMask_1008d0f8), pFVar5 != (FARPROC)0x0
        && (pFVar6 = GetProcAddress(hModule,s_GetCurrentThread_1008d110), pFVar6 != (FARPROC)0x0))))
    {
      iVar7 = (*pFVar4)();
      iVar7 = (*pFVar3)(iVar7,auStack_4,auStack_8);
      if (iVar7 != 0) {
        iVar7 = 0;
        do {
          uVar8 = 1 << ((byte)iVar7 & 0x1f);
          if ((unaff_EDI & uVar8) != 0) {
            iVar9 = (*pFVar6)(uVar8);
            (*pFVar5)(iVar9);
            uVar1 = FUN_10025c46();
            if (CONCAT31(extraout_var_00,uVar1) != 0) {
              iVar7 = (*pFVar6)(unaff_EDI);
              (*pFVar5)(iVar7);
              return 1;
            }
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < 0x20);
        iVar7 = (*pFVar6)(unaff_EDI);
        (*pFVar5)(iVar7);
      }
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


