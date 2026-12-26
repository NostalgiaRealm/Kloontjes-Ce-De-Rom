
/* ==== FUN_1000da8b @ 1000da8b ==== 
 * signature: undefined4 __cdecl FUN_1000da8b(LPCSTR param_1, uint * param_2)
 * body: 1000da8b-1000dd64
 */

undefined4 __cdecl FUN_1000da8b(LPCSTR param_1,uint *param_2)

{
  HRESULT HVar1;
  int iVar2;
  HWND pHVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uVar4;
  undefined1 local_474 [320];
  int *local_334;
  int *local_330;
  WCHAR local_32c [262];
  uint local_120 [65];
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d300;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xfffffb64;
  local_334 = (int *)0x0;
  local_330 = (int *)0x0;
  local_8 = 0;
  *(undefined1 *)param_2 = 0;
  HVar1 = CoCreateInstance((IID *)&DAT_1001d580,(LPUNKNOWN)0x0,1,(IID *)&DAT_1001d760,&local_334);
  if (HVar1 < 0) {
    HVar1 = CoCreateInstance((IID *)&DAT_1001d580,(LPUNKNOWN)0x0,1,(IID *)&DAT_1001d760,&local_334);
    if (HVar1 != 0) {
      FUN_10009fc0(HVar1,0);
    }
  }
  iVar2 = (**(code **)*local_334)(local_334,&DAT_1001d8b0,&local_330);
  if (iVar2 < 0) {
    iVar2 = (**(code **)*local_334)(local_334,&DAT_1001d8b0,&local_330);
    if (iVar2 != 0) {
      FUN_10009fc0(iVar2,0);
    }
  }
  MultiByteToWideChar(0,0,param_1,-1,local_32c,0x104);
  iVar2 = (**(code **)(*local_330 + 0x14))(local_330,local_32c,0);
  if (iVar2 < 0) {
    iVar2 = (**(code **)(*local_330 + 0x14))(local_330,local_32c,0);
    if (iVar2 != 0) {
      FUN_10009fc0(iVar2,0);
    }
  }
  uVar4 = 3;
  pHVar3 = GetActiveWindow();
  iVar2 = (**(code **)(*local_334 + 0x4c))(local_334,pHVar3,uVar4);
  if (iVar2 < 0) {
    uVar4 = 3;
    pHVar3 = GetActiveWindow();
    iVar2 = (**(code **)(*local_334 + 0x4c))(local_334,pHVar3,uVar4);
    if (iVar2 != 0) {
      FUN_10009fc0(iVar2,0);
    }
  }
  iVar2 = (**(code **)(*local_334 + 0xc))(local_334,local_120,0x104,local_474,2);
  if (iVar2 < 0) {
    iVar2 = (**(code **)(*local_334 + 0xc))(local_334,local_120,0x104,local_474,2);
    if (iVar2 != 0) {
      FUN_10009fc0(iVar2,0);
    }
  }
  FUN_10014de8(param_2,local_120);
  (**(code **)(*local_330 + 8))(local_330);
  local_330 = (int *)0x0;
  (**(code **)(*local_334 + 8))(local_334);
  *unaff_FS_OFFSET = local_14;
  return 0;
}


