
/* ==== FUN_0051daa4 @ 0051daa4 ==== 
 * signature: undefined __stdcall FUN_0051daa4(int * param_1)
 * body: 0051daa4-0051dc73
 */

void FUN_0051daa4(int *param_1)

{
  uint *puVar1;
  uint uVar2;
  HGLOBAL pvVar3;
  LSTATUS LVar4;
  int iVar5;
  ushort uVar6;
  int iVar7;
  HKEY local_4;
  
  local_4 = (HKEY)DAT_005373f8;
  uVar6 = 0;
  FUN_0051dc8c(param_1,1);
  FUN_0051dc8c(param_1,0);
  do {
    uVar2 = (uint)uVar6;
    uVar6 = uVar6 + 1;
    FUN_0051e6d3((int)param_1,(int *)((int)param_1 + uVar2 * 0x38 + 0xf0e));
  } while (uVar6 < 0x24);
  if (param_1[0x5d3] != 0) {
    FUN_0051d5ca((int)param_1);
  }
  if ((short)param_1[0xb] != 0) {
    uVar2 = 0;
    do {
      uVar6 = (short)uVar2 + 1;
      FUN_0051d500(*(undefined4 *)((int)param_1 + 0x16),(int)(param_1 + uVar2 * 0x25 + 0xc));
      uVar2 = (uint)uVar6;
    } while (uVar6 < *(ushort *)(param_1 + 0xb));
  }
  if (*(int *)((int)param_1 + 0xe) != 0) {
    FUN_0051e80a((int)param_1,*(DWORD *)((int)param_1 + 10));
  }
  iVar5 = 0;
  if (*(short *)((int)param_1 + 0x97a) != 0) {
    iVar7 = 0;
    do {
      puVar1 = *(uint **)(DAT_005359f0 + iVar7);
      if (puVar1 != (uint *)0x0) {
        FUN_004e1dd2(puVar1);
        FUN_0050bb60((uint)puVar1);
        *(undefined4 *)(DAT_005359f0 + iVar7) = 0;
      }
      iVar7 = iVar7 + 4;
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*(ushort *)((int)param_1 + 0x97a));
  }
  FUN_0050d410(DAT_005359f0);
  DAT_005359f0 = 0;
  UnregisterClassA(&DAT_0052aecc,(HINSTANCE)local_4);
  pvVar3 = GlobalHandle(param_1);
  GlobalUnlock(pvVar3);
  pvVar3 = GlobalHandle(param_1);
  GlobalFree(pvVar3);
  if (DAT_0052ae98 != (int *)0x0) {
    (**(code **)(*DAT_0052ae98 + 8))(DAT_0052ae98);
    DAT_0052ae98 = (int *)0x0;
  }
  if (DAT_00535a0c != (int *)0x0) {
    (**(code **)(*DAT_00535a0c + 8))(DAT_00535a0c);
    DAT_00535a0c = (int *)0x0;
  }
  if (DAT_005359e8 == 0) {
    CoUninitialize();
  }
  local_4 = (HKEY)0x0;
  LVar4 = RegOpenKeyExA((HKEY)&DAT_80000002,s_SOFTWARE_Intel_Realistic_Sound_E_0052aee4,0,0xf003f,
                        &local_4);
  if (LVar4 == 0) {
    if (DAT_0052aea4 != 0x3c) {
      RegSetValueExA(local_4,s_Buffersize_0052aed8,0,4,(BYTE *)&DAT_0052aea4,4);
    }
    if (DAT_0052aea8 == 0) {
      RegSetValueExA(local_4,&DAT_0052aed0,0,4,(BYTE *)&DAT_0052aea8,4);
    }
    RegCloseKey(local_4);
  }
  return;
}


