
/* ==== FUN_1000def2 @ 1000def2 ==== 
 * signature: undefined4 __stdcall FUN_1000def2(int param_1, int * param_2, undefined4 param_3)
 * body: 1000def2-1000e360
 */

undefined4 FUN_1000def2(int param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 *unaff_FS_OFFSET;
  ushort *local_480;
  int *local_47c;
  undefined4 local_478;
  int *local_474;
  int local_470;
  undefined4 local_46c;
  undefined4 local_468;
  undefined4 local_364;
  undefined4 local_360;
  int local_25c;
  char local_258;
  int local_254;
  uint local_250 [66];
  int local_148;
  undefined1 local_144;
  char local_140;
  char local_13c;
  int local_138;
  HRESULT local_134;
  int *local_130;
  undefined4 local_12c;
  UINT local_128;
  uint local_124 [66];
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001d310;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xfffffb64;
  local_480 = (ushort *)0x0;
  local_130 = *(int **)(*(int *)(param_1 + 4) + 8);
  local_12c = 0;
  local_254 = 0;
  local_140 = '\0';
  local_144 = 0;
  local_128 = SetErrorMode(1);
  iVar2 = FUN_1000a0ec();
  if (iVar2 == 0) goto LAB_1000e416;
  local_8 = 0;
  local_134 = CoInitialize((LPVOID)0x0);
  if ((local_134 == 0) || (local_134 == 1)) {
    local_140 = '\x01';
  }
  iVar2 = (**(code **)*local_130)(local_130,&DAT_1001d420,&local_480);
  if (iVar2 != 0) {
    FUN_10009fc0(iVar2,0);
  }
  local_254 = FUN_1000ca20(local_130,local_480);
  local_13c = FUN_1000c7b0((LPSTR)local_250,0x105,local_130,'\0');
  local_258 = FUN_1000c7b0((LPSTR)local_124,0x105,local_130,'\x01');
  local_47c = param_2;
  local_478 = param_3;
  local_474 = local_130;
  local_470 = local_254;
  local_46c = local_480;
  local_468._0_1_ = 0;
  if (local_13c != '\0') {
    local_138 = FUN_10014c20(local_250);
    for (local_148 = 0; local_148 < local_138; local_148 = local_148 + 1) {
      uVar3 = FUN_10014f3f((int)*(char *)((int)local_250 + local_148));
      *(char *)((int)local_250 + local_148) = (char)uVar3;
    }
    FUN_10014de8(&local_468,local_250);
    if (*(char *)((int)&local_46c + local_138 + 3) != '\\') {
      *(undefined1 *)((int)&local_468 + local_138) = 0x5c;
      *(undefined1 *)((int)&local_468 + local_138 + 1) = 0;
    }
  }
  local_364 = 0;
  local_360._0_1_ = 0;
  if (local_258 != '\0') {
    local_138 = FUN_10014c20(local_124);
    for (local_148 = 0; local_148 < local_138; local_148 = local_148 + 1) {
      uVar3 = FUN_10014f3f((int)*(char *)((int)local_124 + local_148));
      *(char *)((int)local_124 + local_148) = (char)uVar3;
    }
    FUN_10014de8(&local_360,local_124);
    if (*(char *)((int)&local_364 + local_138 + 3) != '\\') {
      *(undefined1 *)((int)&local_360 + local_138) = 0x5c;
      *(undefined1 *)((int)&local_360 + local_138 + 1) = 0;
    }
  }
  local_25c = 0;
  (**(code **)(*param_2 + 0xc))(param_2,FUN_1000d75c,&local_47c);
  if (local_140 == '\0') {
LAB_1000e26f:
    if ((local_13c == '\x01') && (local_364 == 0)) {
      FUN_1000c266(local_250,&local_47c,0);
    }
    if ((local_258 == '\x01') && (local_25c == 0)) {
      FUN_1000c266(local_124,&local_47c,0);
    }
  }
  else {
    cVar1 = FUN_1000de10();
    if (cVar1 == '\0') goto LAB_1000e26f;
  }
  (**(code **)(*param_2 + 0x18))(param_2,param_3);
  if (local_254 != 0) {
    (**(code **)(*(int *)local_480 + 0x14))(local_480,local_254);
    local_254 = 0;
  }
  (**(code **)(*(int *)local_480 + 8))(local_480);
  local_480 = (ushort *)0x0;
  if (local_140 == '\x01') {
    CoUninitialize();
    local_140 = '\0';
  }
  local_8 = 0xffffffff;
  FUN_1000a158();
LAB_1000e416:
  SetErrorMode(local_128);
  *unaff_FS_OFFSET = local_14;
  return local_12c;
}


