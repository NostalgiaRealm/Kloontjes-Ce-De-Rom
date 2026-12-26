
/* ==== FUN_0049adbf @ 0049adbf ==== 
 * signature: undefined __stdcall FUN_0049adbf(uint * param_1, short param_2)
 * body: 0049adbf-0049ae60
 */

void FUN_0049adbf(uint *param_1,short param_2)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 *puVar3;
  FARPROC pFVar4;
  uint uVar5;
  undefined4 uVar6;
  HMODULE hLibModule;
  
  if (param_2 == 0) {
    puVar3 = (undefined4 *)FUN_005038de(param_1);
    if (puVar3[1] == 0) {
      hLibModule = (HMODULE)*puVar3;
    }
    else {
      pFVar4 = GetProcAddress((HMODULE)puVar3[2],s_ThunkFreeLibrary32_0052968c);
      if (pFVar4 != (FARPROC)0x0) {
        (*pFVar4)(*puVar3);
      }
      hLibModule = (HMODULE)puVar3[2];
    }
    FreeLibrary(hLibModule);
    puVar2 = (uint *)puVar3[3];
    while ((puVar2 != (uint *)0x0 && (uVar5 = FUN_005038de(puVar2), uVar5 != 0))) {
      puVar1 = *(uint **)(uVar5 + 0x10);
      FUN_00503904(puVar2);
      FUN_00502f5f(puVar2);
      puVar2 = puVar1;
    }
    puVar3[3] = 0;
    FUN_00503904(param_1);
    FUN_00502f5f(param_1);
  }
  else if (param_2 == 1) {
    uVar6 = FUN_0049b1e6();
    FUN_00490501(uVar6,(int)param_1);
  }
  return;
}


