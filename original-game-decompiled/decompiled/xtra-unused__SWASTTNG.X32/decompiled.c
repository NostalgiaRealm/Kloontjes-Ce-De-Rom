/* Ghidra 12.1.4 generated C-like pseudocode for SWASTTNG.X32.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== thunk_FUN_10001690 @ 10001000 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10001690(undefined4 * param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5, int * param_6)
 * body: 10001000-10001004
 * thunk to: FUN_10001690
 */

undefined4
thunk_FUN_10001690(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                  undefined4 param_5,int *param_6)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)param_6[1];
  *param_6 = *param_6 + 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
    *(undefined4 *)(param_6[1] + 0x10) = param_2;
    iVar2 = param_6[1];
    *(undefined4 *)(iVar2 + 0x14) = *param_3;
    *(undefined4 *)(iVar2 + 0x18) = param_3[1];
    *(undefined4 *)(iVar2 + 0x1c) = param_3[2];
    *(undefined4 *)(iVar2 + 0x20) = param_3[3];
    *(undefined4 *)(param_6[1] + 0x24) = param_4;
    param_6[1] = param_6[1] + 0x28;
  }
  return 0;
}



/* ==== thunk_FUN_10001810 @ 10001005 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10001810(undefined4 * param_1)
 * body: 10001005-10001009
 * thunk to: FUN_10001810
 */

undefined4 thunk_FUN_10001810(undefined4 *param_1)

{
  UINT UVar1;
  
  param_1[1] = 1;
  *param_1 = 0x18;
  UVar1 = GetPrivateProfileIntA
                    (s_SWAConfigData_10007070,PTR_s_enabled_10007018,1,s_SWACNFG_INI_10007080);
  param_1[2] = UVar1;
  UVar1 = GetPrivateProfileIntA
                    (s_SWAConfigData_10007070,PTR_s_bitRate_1000701c,0x40,s_SWACNFG_INI_10007080);
  param_1[3] = UVar1;
  UVar1 = GetPrivateProfileIntA
                    (s_SWAConfigData_10007070,PTR_s_quality_10007020,1,s_SWACNFG_INI_10007080);
  param_1[4] = UVar1;
  UVar1 = GetPrivateProfileIntA
                    (s_SWAConfigData_10007070,PTR_s_preprocessing_10007024,0,s_SWACNFG_INI_10007080)
  ;
  param_1[5] = UVar1;
  return 1;
}



/* ==== DllGetClassForm @ 1000100a ==== 
 * signature: uint __stdcall DllGetClassForm(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 1000100a-1000100e
 * thunk to: FUN_100014f0
 */

uint DllGetClassForm(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  char cStack_4;
  
                    /* 0x100a  2  DllGetClassForm */
  uStack_10 = param_2;
  uStack_c = param_3;
  uStack_8 = param_4;
  cStack_4 = '\0';
  FUN_10001340(param_1,thunk_FUN_100014b0,(undefined *)0x0,&uStack_10);
  return -(uint)(cStack_4 == '\0') & 0x80040005;
}



/* ==== thunk_FUN_100011b0 @ 1000100f ==== 
 * signature: undefined4 __stdcall thunk_FUN_100011b0(undefined4 param_1)
 * body: 1000100f-10001013
 * thunk to: FUN_100011b0
 */

undefined4 thunk_FUN_100011b0(undefined4 param_1)

{
  DAT_10007000 = param_1;
  return 1;
}



/* ==== thunk_FUN_10001ec0 @ 10001014 ==== 
 * signature: undefined __stdcall thunk_FUN_10001ec0(HWND param_1)
 * body: 10001014-10001018
 * thunk to: FUN_10001ec0
 */

void thunk_FUN_10001ec0(HWND param_1)

{
  WPARAM wParam;
  HWND pHVar1;
  LRESULT LVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  UINT UVar6;
  LPARAM lParam;
  BOOL bEnable;
  undefined4 uVar7;
  
  lParam = 0;
  wParam = thunk_FUN_10001bd0(DAT_100051cc);
  UVar6 = 0x147;
  pHVar1 = GetDlgItem(param_1,0x3eb);
  LVar2 = SendMessageA(pHVar1,UVar6,wParam,lParam);
  iVar3 = thunk_FUN_10001d20(LVar2);
  bEnable = 1;
  if (iVar3 < 0x29) {
    CheckDlgButton(param_1,0x3ee,1);
    pcVar4 = EnableWindow_exref;
  }
  else {
    pHVar1 = GetDlgItem(param_1,0x3ee);
    pcVar4 = EnableWindow_exref;
    EnableWindow(pHVar1,bEnable);
  }
  UVar6 = IsDlgButtonChecked(param_1,0x3ea);
  if (UVar6 == 0) {
    uVar7 = 0;
    pHVar1 = GetDlgItem(param_1,0x3eb);
    (*pcVar4)(pHVar1,uVar7);
    uVar7 = 0;
    pHVar1 = GetDlgItem(param_1,0x3ec);
    (*pcVar4)(pHVar1,uVar7);
    uVar7 = 0;
    pHVar1 = GetDlgItem(param_1,0x3ed);
    (*pcVar4)(pHVar1,uVar7);
  }
  else {
    uVar7 = 1;
    pHVar1 = GetDlgItem(param_1,0x3eb);
    (*pcVar4)(pHVar1,uVar7);
    uVar7 = 1;
    pHVar1 = GetDlgItem(param_1,0x3ec);
    (*pcVar4)(pHVar1,uVar7);
    uVar7 = 1;
    pHVar1 = GetDlgItem(param_1,0x3ed);
    (*pcVar4)(pHVar1,uVar7);
  }
  uVar5 = (uint)(UVar6 != 0);
  pHVar1 = GetDlgItem(param_1,0x3ee);
  (*pcVar4)(pHVar1,uVar5);
  if (iVar3 < 0x29) {
    uVar7 = 0;
    pHVar1 = GetDlgItem(param_1,0x3ee);
    (*pcVar4)(pHVar1,uVar7);
  }
  return;
}



/* ==== thunk_FUN_100022e0 @ 10001019 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100022e0(int * param_1, undefined4 * param_2)
 * body: 10001019-1000101d
 * thunk to: FUN_100022e0
 */

undefined4 thunk_FUN_100022e0(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100022e0(param_1,param_2);
  return uVar1;
}



/* ==== thunk_FUN_10001550 @ 1000101e ==== 
 * signature: undefined4 __stdcall thunk_FUN_10001550(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 1000101e-10001022
 * thunk to: FUN_10001550
 */

undefined4
thunk_FUN_10001550(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 *param_6)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10001550(param_1,param_2,param_3,param_4,param_5,param_6);
  return uVar1;
}



/* ==== thunk_FUN_10002530 @ 10001023 ==== 
 * signature: undefined __stdcall thunk_FUN_10002530(void)
 * body: 10001023-10001027
 * thunk to: FUN_10002530
 */

void thunk_FUN_10002530(void)

{
  return;
}



/* ==== thunk_FUN_10002520 @ 10001028 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10002520(void)
 * body: 10001028-1000102c
 * thunk to: FUN_10002520
 */

undefined4 thunk_FUN_10002520(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10002520();
  return uVar1;
}



/* ==== thunk_FUN_10001bd0 @ 1000102d ==== 
 * signature: undefined4 __stdcall thunk_FUN_10001bd0(undefined4 param_1)
 * body: 1000102d-10001031
 * thunk to: FUN_10001bd0
 */

undefined4 thunk_FUN_10001bd0(undefined4 param_1)

{
  switch(param_1) {
  case 0x20:
    return 7;
  default:
    return 7;
  case 0x30:
    return 6;
  case 0x38:
    return 5;
  case 0x40:
    return 4;
  case 0x50:
    return 3;
  case 0x70:
    return 2;
  case 0x80:
    return 1;
  case 0xa0:
    return 0;
  }
}



/* ==== thunk_FUN_10001ac0 @ 10001032 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10001ac0(void)
 * body: 10001032-10001036
 * thunk to: FUN_10001ac0
 */

undefined4 thunk_FUN_10001ac0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10001ac0();
  return uVar1;
}



/* ==== thunk_FUN_100023e0 @ 10001037 ==== 
 * signature: undefined __stdcall thunk_FUN_100023e0(int param_1)
 * body: 10001037-1000103b
 * thunk to: FUN_100023e0
 */

void thunk_FUN_100023e0(int param_1)

{
  FUN_100023e0(param_1);
  return;
}



/* ==== thunk_FUN_10002270 @ 1000103c ==== 
 * signature: undefined __stdcall thunk_FUN_10002270(int param_1)
 * body: 1000103c-10001040
 * thunk to: FUN_10002270
 */

void thunk_FUN_10002270(int param_1)

{
  FUN_10002270(param_1);
  return;
}



/* ==== thunk_FUN_10001bb0 @ 10001041 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10001bb0(undefined4 param_1, undefined4 * param_2)
 * body: 10001041-10001045
 * thunk to: FUN_10001bb0
 */

undefined4 thunk_FUN_10001bb0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10001bb0(param_1,param_2);
  return uVar1;
}



/* ==== thunk_FUN_10002350 @ 10001046 ==== 
 * signature: undefined * __stdcall thunk_FUN_10002350(void)
 * body: 10001046-1000104a
 * thunk to: FUN_10002350
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * thunk_FUN_10002350(void)

{
  if (DAT_10007104 == '\0') {
    DAT_10007104 = '\x01';
    _DAT_100051b0 = thunk_FUN_10002250;
    _DAT_100051b4 = thunk_FUN_10002270;
    _DAT_100051b8 = thunk_FUN_10002290;
    _DAT_100051bc = thunk_FUN_10001a10;
  }
  return &DAT_100051b0;
}



/* ==== FUN_1000104b @ 1000104b ==== 
 * signature: undefined __stdcall FUN_1000104b(LPCSTR param_1)
 * body: 1000104b-1000104f
 */

void FUN_1000104b(LPCSTR param_1)

{
  HWND hWnd;
  CHAR *lpText;
  char *lpCaption;
  UINT uType;
  CHAR aCStack_100 [256];
  
  lpText = aCStack_100;
  wvsprintfA(aCStack_100,param_1,&stack0x00000008);
  uType = 0;
  lpCaption = s_MOA_DEBUG_1000700c;
  hWnd = GetActiveWindow();
  MessageBoxA(hWnd,lpText,lpCaption,uType);
  return;
}



/* ==== thunk_FUN_10002290 @ 10001050 ==== 
 * signature: int __stdcall thunk_FUN_10002290(int param_1)
 * body: 10001050-10001054
 * thunk to: FUN_10002290
 */

int thunk_FUN_10002290(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    thunk_FUN_100023b0();
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_10007004 = DAT_10007004 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== DllCanUnloadNow @ 10001055 ==== 
 * signature: uint __stdcall DllCanUnloadNow(void)
 * body: 10001055-10001059
 * thunk to: FUN_10001490
 */

uint DllCanUnloadNow(void)

{
                    /* 0x1055  1  DllCanUnloadNow */
  return (DAT_10007004 == 0) - 1 & 0x80040003;
}



/* ==== thunk_FUN_100023a0 @ 1000105a ==== 
 * signature: undefined4 __stdcall thunk_FUN_100023a0(void)
 * body: 1000105a-1000105e
 * thunk to: FUN_100023a0
 */

undefined4 thunk_FUN_100023a0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100023a0();
  return uVar1;
}



/* ==== thunk_FUN_10001d20 @ 1000105f ==== 
 * signature: undefined4 __stdcall thunk_FUN_10001d20(undefined4 param_1)
 * body: 1000105f-10001063
 * thunk to: FUN_10001d20
 */

undefined4 thunk_FUN_10001d20(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return 0xa0;
  case 1:
    return 0x80;
  case 2:
    return 0x70;
  case 3:
    return 0x50;
  case 4:
    return 0x40;
  case 5:
    return 0x38;
  case 6:
    return 0x30;
  case 7:
    param_1 = 0x20;
  }
  return param_1;
}



/* ==== thunk_FUN_10001600 @ 10001064 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10001600(undefined4 * param_1, undefined4 param_2)
 * body: 10001064-10001068
 * thunk to: FUN_10001600
 */

undefined4 thunk_FUN_10001600(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10001600(param_1,param_2);
  return uVar1;
}



/* ==== thunk_FUN_10002250 @ 10001069 ==== 
 * signature: undefined __stdcall thunk_FUN_10002250(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001069-1000106d
 * thunk to: FUN_10002250
 */

void thunk_FUN_10002250(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_10002250(param_1,param_2,param_3);
  return;
}



/* ==== thunk_FUN_10001db0 @ 1000106e ==== 
 * signature: undefined __stdcall thunk_FUN_10001db0(HWND param_1)
 * body: 1000106e-10001072
 * thunk to: FUN_10001db0
 */

void thunk_FUN_10001db0(HWND param_1)

{
  HWND pHVar1;
  UINT UVar2;
  WPARAM WVar3;
  undefined *puVar4;
  
  puVar4 = &DAT_10007100;
  WVar3 = 0;
  UVar2 = 0x143;
  pHVar1 = GetDlgItem(param_1,0x3eb);
  SendMessageA(pHVar1,UVar2,WVar3,(LPARAM)puVar4);
  puVar4 = &DAT_100070fc;
  WVar3 = 0;
  UVar2 = 0x143;
  pHVar1 = GetDlgItem(param_1,0x3eb);
  SendMessageA(pHVar1,UVar2,WVar3,(LPARAM)puVar4);
  puVar4 = &DAT_100070f8;
  WVar3 = 0;
  UVar2 = 0x143;
  pHVar1 = GetDlgItem(param_1,0x3eb);
  SendMessageA(pHVar1,UVar2,WVar3,(LPARAM)puVar4);
  puVar4 = &DAT_100070f4;
  WVar3 = 0;
  UVar2 = 0x143;
  pHVar1 = GetDlgItem(param_1,0x3eb);
  SendMessageA(pHVar1,UVar2,WVar3,(LPARAM)puVar4);
  puVar4 = &DAT_100070f0;
  WVar3 = 0;
  UVar2 = 0x143;
  pHVar1 = GetDlgItem(param_1,0x3eb);
  SendMessageA(pHVar1,UVar2,WVar3,(LPARAM)puVar4);
  puVar4 = &DAT_100070ec;
  WVar3 = 0;
  UVar2 = 0x143;
  pHVar1 = GetDlgItem(param_1,0x3eb);
  SendMessageA(pHVar1,UVar2,WVar3,(LPARAM)puVar4);
  puVar4 = &DAT_100070e8;
  WVar3 = 0;
  UVar2 = 0x143;
  pHVar1 = GetDlgItem(param_1,0x3eb);
  SendMessageA(pHVar1,UVar2,WVar3,(LPARAM)puVar4);
  puVar4 = &DAT_100070e4;
  WVar3 = 0;
  UVar2 = 0x143;
  pHVar1 = GetDlgItem(param_1,0x3eb);
  SendMessageA(pHVar1,UVar2,WVar3,(LPARAM)puVar4);
  return;
}



/* ==== thunk_FUN_100014b0 @ 10001073 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100014b0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 10001073-10001077
 * thunk to: FUN_100014b0
 */

undefined4
thunk_FUN_100014b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 *param_6)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100014b0(param_1,param_2,param_3,param_4,param_5,param_6);
  return uVar1;
}



/* ==== thunk_FUN_100023c0 @ 10001078 ==== 
 * signature: undefined __stdcall thunk_FUN_100023c0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001078-1000107c
 * thunk to: FUN_100023c0
 */

void thunk_FUN_100023c0(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_100023c0(param_1,param_2,param_3);
  return;
}



/* ==== thunk_FUN_100019f0 @ 1000107d ==== 
 * signature: undefined4 __stdcall thunk_FUN_100019f0(void)
 * body: 1000107d-10001081
 * thunk to: FUN_100019f0
 */

undefined4 thunk_FUN_100019f0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100019f0();
  return uVar1;
}



/* ==== thunk_FUN_10001ae0 @ 10001082 ==== 
 * signature: int __stdcall thunk_FUN_10001ae0(int param_1)
 * body: 10001082-10001086
 * thunk to: FUN_10001ae0
 */

int thunk_FUN_10001ae0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10001ae0(param_1);
  return iVar1;
}



/* ==== thunk_FUN_100023b0 @ 10001087 ==== 
 * signature: undefined __stdcall thunk_FUN_100023b0(void)
 * body: 10001087-1000108b
 * thunk to: FUN_100023b0
 */

void thunk_FUN_100023b0(void)

{
  return;
}



/* ==== FUN_1000108c @ 1000108c ==== 
 * signature: undefined __stdcall FUN_1000108c(undefined4 * param_1, int param_2)
 * body: 1000108c-10001090
 */

void FUN_1000108c(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (int)(param_2 + (param_2 >> 0x1f & 3U)) >> 2;
  if (iVar1 != 0) {
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_1 = 0x50ff8001;
      param_1 = param_1 + 1;
    }
  }
  return;
}



/* ==== thunk_FUN_10001fe0 @ 10001091 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10001fe0(HWND param_1, int param_2, ushort param_3)
 * body: 10001091-10001095
 * thunk to: FUN_10001fe0
 */

undefined4 thunk_FUN_10001fe0(HWND param_1,int param_2,ushort param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10001fe0(param_1,param_2,param_3);
  return uVar1;
}



/* ==== thunk_FUN_10001a00 @ 10001096 ==== 
 * signature: undefined __stdcall thunk_FUN_10001a00(void)
 * body: 10001096-1000109a
 * thunk to: FUN_10001a00
 */

void thunk_FUN_10001a00(void)

{
  return;
}



/* ==== thunk_FUN_10001a10 @ 1000109b ==== 
 * signature: undefined __stdcall thunk_FUN_10001a10(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 1000109b-1000109f
 * thunk to: FUN_10001a10
 */

void thunk_FUN_10001a10(undefined4 param_1,int *param_2,undefined4 param_3)

{
  FUN_10001a10(param_1,param_2,param_3);
  return;
}



/* ==== thunk_FUN_100024c0 @ 100010a0 ==== 
 * signature: undefined * __stdcall thunk_FUN_100024c0(void)
 * body: 100010a0-100010a4
 * thunk to: FUN_100024c0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * thunk_FUN_100024c0(void)

{
  if (DAT_10007108 == '\0') {
    DAT_10007108 = '\x01';
    _DAT_10005190 = thunk_FUN_100023c0;
    _DAT_10005194 = thunk_FUN_100023e0;
    _DAT_10005198 = thunk_FUN_10002400;
    _DAT_1000519c = thunk_FUN_10001ae0;
    _DAT_100051a0 = thunk_FUN_10001bb0;
  }
  return &DAT_10005190;
}



/* ==== thunk_FUN_100012c0 @ 100010a5 ==== 
 * signature: undefined4 * __stdcall thunk_FUN_100012c0(int * param_1, undefined4 param_2, undefined4 * param_3)
 * body: 100010a5-100010a9
 * thunk to: FUN_100012c0
 */

undefined4 * thunk_FUN_100012c0(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  code *unaff_ESI;
  undefined4 *unaff_retaddr;
  
  puVar1 = (undefined4 *)(**(code **)(*(int *)param_1[3] + 0xc))((int *)param_1[3],param_2);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_2;
    puVar1[1] = param_1;
    puVar1[2] = 1;
    (**(code **)(*param_1 + 4))(param_1);
    (**(code **)(*param_1 + 4))(param_1);
    DAT_10007004 = DAT_10007004 + 1;
    uVar2 = (*unaff_ESI)(puVar1);
    *unaff_retaddr = uVar2;
    return puVar1;
  }
  *param_3 = 0x80040002;
  return (undefined4 *)0x0;
}



/* ==== thunk_FUN_100011d0 @ 100010aa ==== 
 * signature: undefined4 __stdcall thunk_FUN_100011d0(int * param_1, int * param_2)
 * body: 100010aa-100010ae
 * thunk to: FUN_100011d0
 */

undefined4 thunk_FUN_100011d0(int *param_1,int *param_2)

{
  if ((((*param_2 == *param_1) && (param_2[1] == param_1[1])) && (param_2[2] == param_1[2])) &&
     (param_2[3] == param_1[3])) {
    return 1;
  }
  return 0;
}



/* ==== thunk_FUN_100018b0 @ 100010af ==== 
 * signature: undefined4 __stdcall thunk_FUN_100018b0(int param_1)
 * body: 100010af-100010b3
 * thunk to: FUN_100018b0
 */

undefined4 thunk_FUN_100018b0(int param_1)

{
  CHAR aCStack_20 [32];
  
  wsprintfA(aCStack_20,&DAT_10007090,*(undefined4 *)(param_1 + 8));
  WritePrivateProfileStringA
            (s_SWAConfigData_10007070,PTR_s_enabled_10007018,aCStack_20,s_SWACNFG_INI_10007080);
  wsprintfA(aCStack_20,&DAT_10007090,*(undefined4 *)(param_1 + 0xc));
  WritePrivateProfileStringA
            (s_SWAConfigData_10007070,PTR_s_bitRate_1000701c,aCStack_20,s_SWACNFG_INI_10007080);
  wsprintfA(aCStack_20,&DAT_10007090,*(undefined4 *)(param_1 + 0x10));
  WritePrivateProfileStringA
            (s_SWAConfigData_10007070,PTR_s_quality_10007020,aCStack_20,s_SWACNFG_INI_10007080);
  wsprintfA(aCStack_20,&DAT_10007090,*(undefined4 *)(param_1 + 0x14));
  WritePrivateProfileStringA
            (s_SWAConfigData_10007070,PTR_s_preprocessing_10007024,aCStack_20,s_SWACNFG_INI_10007080
            );
  wsprintfA(aCStack_20,&DAT_10007090,*(undefined4 *)(param_1 + 4));
  WritePrivateProfileStringA
            (s_SWAConfigData_10007070,PTR_s_version_10007028,aCStack_20,s_SWACNFG_INI_10007080);
  return 1;
}



/* ==== DllGetClassInfo @ 100010b4 ==== 
 * signature: undefined4 __stdcall DllGetClassInfo(int * param_1)
 * body: 100010b4-100010b8
 * thunk to: FUN_10001710
 */

undefined4 DllGetClassInfo(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_retaddr;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
                    /* 0x10b4  3  DllGetClassInfo */
  uStack_8 = 0;
  uStack_4 = 0;
  FUN_10001340((int *)0x0,thunk_FUN_10001600,thunk_FUN_10001690,&uStack_8);
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0xc))(param_1);
  *unaff_retaddr = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    return 0x80040002;
  }
  FUN_10001340((int *)0x0,thunk_FUN_10001600,thunk_FUN_10001690,&stack0xfffffff0);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  return 0;
}



/* ==== DllGetInterface @ 100010b9 ==== 
 * signature: undefined4 __stdcall DllGetInterface(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4)
 * body: 100010b9-100010bd
 * thunk to: FUN_10001590
 */

undefined4 DllGetInterface(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uStack_8;
  code *pcStack_4;
  
                    /* 0x10b9  5  DllGetInterface */
  uStack_8 = param_3;
  pcStack_4 = (code *)0x0;
  FUN_10001340(param_2,(undefined *)0x0,thunk_FUN_10001550,&uStack_8);
  if (pcStack_4 != (code *)0x0) {
    uVar1 = (*pcStack_4)(param_1,param_4);
    return uVar1;
  }
  return 0x80040004;
}



/* ==== thunk_FUN_10002450 @ 100010be ==== 
 * signature: undefined4 __stdcall thunk_FUN_10002450(int * param_1, undefined4 * param_2)
 * body: 100010be-100010c2
 * thunk to: FUN_10002450
 */

undefined4 thunk_FUN_10002450(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10002450(param_1,param_2);
  return uVar1;
}



/* ==== DllGetClassObject @ 100010c3 ==== 
 * signature: undefined4 __stdcall DllGetClassObject(void)
 * body: 100010c3-100010c7
 * thunk to: FUN_10001480
 */

undefined4 DllGetClassObject(void)

{
                    /* 0x10c3  4  DllGetClassObject */
  return 0x80040005;
}



/* ==== FUN_100010c8 @ 100010c8 ==== 
 * signature: undefined4 __stdcall FUN_100010c8(int * param_1)
 * body: 100010c8-100010cc
 */

undefined4 FUN_100010c8(int *param_1)

{
  if ((param_1 != (int *)0x0) && (*param_1 != 0x50ff8001)) {
    return 0;
  }
  return 1;
}



/* ==== thunk_FUN_10001ad0 @ 100010cd ==== 
 * signature: undefined __stdcall thunk_FUN_10001ad0(void)
 * body: 100010cd-100010d1
 * thunk to: FUN_10001ad0
 */

void thunk_FUN_10001ad0(void)

{
  return;
}



/* ==== thunk_FUN_10002400 @ 100010d2 ==== 
 * signature: int __stdcall thunk_FUN_10002400(int param_1)
 * body: 100010d2-100010d6
 * thunk to: FUN_10002400
 */

int thunk_FUN_10002400(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    thunk_FUN_10002530();
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_10007004 = DAT_10007004 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_100011b0 @ 100011b0 ==== 
 * signature: undefined4 __stdcall FUN_100011b0(undefined4 param_1)
 * body: 100011b0-100011c0
 */

undefined4 FUN_100011b0(undefined4 param_1)

{
  DAT_10007000 = param_1;
  return 1;
}



/* ==== FUN_100011d0 @ 100011d0 ==== 
 * signature: undefined4 __stdcall FUN_100011d0(int * param_1, int * param_2)
 * body: 100011d0-10001202
 */

undefined4 FUN_100011d0(int *param_1,int *param_2)

{
  if ((((*param_2 == *param_1) && (param_2[1] == param_1[1])) && (param_2[2] == param_1[2])) &&
     (param_2[3] == param_1[3])) {
    return 1;
  }
  return 0;
}



/* ==== FUN_10001210 @ 10001210 ==== 
 * signature: undefined __cdecl FUN_10001210(LPCSTR param_1)
 * body: 10001210-1000124a
 */

void __cdecl FUN_10001210(LPCSTR param_1)

{
  HWND hWnd;
  CHAR *lpText;
  char *lpCaption;
  UINT uType;
  CHAR local_100 [256];
  
  lpText = local_100;
  wvsprintfA(local_100,param_1,&stack0x00000008);
  uType = 0;
  lpCaption = s_MOA_DEBUG_1000700c;
  hWnd = GetActiveWindow();
  MessageBoxA(hWnd,lpText,lpCaption,uType);
  return;
}



/* ==== FUN_1000124b @ 1000124b ==== 
 * signature: undefined FUN_1000124b(void)
 * body: 1000124b-1000124b
 */

void FUN_1000124b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000124c @ 1000124c ==== 
 * signature: undefined FUN_1000124c(void)
 * body: 1000124c-1000124c
 */

void FUN_1000124c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000124d @ 1000124d ==== 
 * signature: undefined FUN_1000124d(void)
 * body: 1000124d-1000124d
 */

void FUN_1000124d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000124e @ 1000124e ==== 
 * signature: undefined FUN_1000124e(void)
 * body: 1000124e-1000124e
 */

void FUN_1000124e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000124f @ 1000124f ==== 
 * signature: undefined FUN_1000124f(void)
 * body: 1000124f-1000124f
 */

void FUN_1000124f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001250 @ 10001250 ==== 
 * signature: undefined FUN_10001250(void)
 * body: 10001250-10001250
 */

void FUN_10001250(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001251 @ 10001251 ==== 
 * signature: undefined FUN_10001251(void)
 * body: 10001251-10001251
 */

void FUN_10001251(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001252 @ 10001252 ==== 
 * signature: undefined FUN_10001252(void)
 * body: 10001252-10001252
 */

void FUN_10001252(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001253 @ 10001253 ==== 
 * signature: undefined FUN_10001253(void)
 * body: 10001253-10001253
 */

void FUN_10001253(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001254 @ 10001254 ==== 
 * signature: undefined FUN_10001254(void)
 * body: 10001254-10001254
 */

void FUN_10001254(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001255 @ 10001255 ==== 
 * signature: undefined FUN_10001255(void)
 * body: 10001255-10001255
 */

void FUN_10001255(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001256 @ 10001256 ==== 
 * signature: undefined FUN_10001256(void)
 * body: 10001256-10001256
 */

void FUN_10001256(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001257 @ 10001257 ==== 
 * signature: undefined FUN_10001257(void)
 * body: 10001257-10001257
 */

void FUN_10001257(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001258 @ 10001258 ==== 
 * signature: undefined FUN_10001258(void)
 * body: 10001258-10001258
 */

void FUN_10001258(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001259 @ 10001259 ==== 
 * signature: undefined FUN_10001259(void)
 * body: 10001259-10001259
 */

void FUN_10001259(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000125a @ 1000125a ==== 
 * signature: undefined FUN_1000125a(void)
 * body: 1000125a-1000125a
 */

void FUN_1000125a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000125b @ 1000125b ==== 
 * signature: undefined FUN_1000125b(void)
 * body: 1000125b-1000125b
 */

void FUN_1000125b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000125c @ 1000125c ==== 
 * signature: undefined FUN_1000125c(void)
 * body: 1000125c-1000125c
 */

void FUN_1000125c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000125d @ 1000125d ==== 
 * signature: undefined FUN_1000125d(void)
 * body: 1000125d-1000125d
 */

void FUN_1000125d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000125e @ 1000125e ==== 
 * signature: undefined FUN_1000125e(void)
 * body: 1000125e-1000125e
 */

void FUN_1000125e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000125f @ 1000125f ==== 
 * signature: undefined FUN_1000125f(void)
 * body: 1000125f-1000125f
 */

void FUN_1000125f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001260 @ 10001260 ==== 
 * signature: undefined FUN_10001260(void)
 * body: 10001260-10001282
 */

void FUN_10001260(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (int)(param_2 + (param_2 >> 0x1f & 3U)) >> 2;
  if (iVar1 != 0) {
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_1 = 0x50ff8001;
      param_1 = param_1 + 1;
    }
  }
  return;
}



/* ==== FUN_10001283 @ 10001283 ==== 
 * signature: undefined FUN_10001283(void)
 * body: 10001283-10001283
 */

void FUN_10001283(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001284 @ 10001284 ==== 
 * signature: undefined FUN_10001284(void)
 * body: 10001284-10001284
 */

void FUN_10001284(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001285 @ 10001285 ==== 
 * signature: undefined FUN_10001285(void)
 * body: 10001285-10001285
 */

void FUN_10001285(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001286 @ 10001286 ==== 
 * signature: undefined FUN_10001286(void)
 * body: 10001286-10001286
 */

void FUN_10001286(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001287 @ 10001287 ==== 
 * signature: undefined FUN_10001287(void)
 * body: 10001287-10001287
 */

void FUN_10001287(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001288 @ 10001288 ==== 
 * signature: undefined FUN_10001288(void)
 * body: 10001288-10001288
 */

void FUN_10001288(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001289 @ 10001289 ==== 
 * signature: undefined FUN_10001289(void)
 * body: 10001289-10001289
 */

void FUN_10001289(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000128a @ 1000128a ==== 
 * signature: undefined FUN_1000128a(void)
 * body: 1000128a-1000128a
 */

void FUN_1000128a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000128b @ 1000128b ==== 
 * signature: undefined FUN_1000128b(void)
 * body: 1000128b-1000128b
 */

void FUN_1000128b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000128c @ 1000128c ==== 
 * signature: undefined FUN_1000128c(void)
 * body: 1000128c-1000128c
 */

void FUN_1000128c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000128d @ 1000128d ==== 
 * signature: undefined FUN_1000128d(void)
 * body: 1000128d-1000128d
 */

void FUN_1000128d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000128e @ 1000128e ==== 
 * signature: undefined FUN_1000128e(void)
 * body: 1000128e-1000128e
 */

void FUN_1000128e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000128f @ 1000128f ==== 
 * signature: undefined FUN_1000128f(void)
 * body: 1000128f-1000128f
 */

void FUN_1000128f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001290 @ 10001290 ==== 
 * signature: undefined FUN_10001290(void)
 * body: 10001290-100012ac
 */

undefined4 FUN_10001290(int *param_1)

{
  if ((param_1 != (int *)0x0) && (*param_1 != 0x50ff8001)) {
    return 0;
  }
  return 1;
}



/* ==== FUN_100012ad @ 100012ad ==== 
 * signature: undefined FUN_100012ad(void)
 * body: 100012ad-100012ad
 */

void FUN_100012ad(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100012ae @ 100012ae ==== 
 * signature: undefined FUN_100012ae(void)
 * body: 100012ae-100012ae
 */

void FUN_100012ae(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100012af @ 100012af ==== 
 * signature: undefined FUN_100012af(void)
 * body: 100012af-100012af
 */

void FUN_100012af(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100012b0 @ 100012b0 ==== 
 * signature: undefined FUN_100012b0(void)
 * body: 100012b0-100012b0
 */

void FUN_100012b0(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100012b1 @ 100012b1 ==== 
 * signature: undefined FUN_100012b1(void)
 * body: 100012b1-100012b1
 */

void FUN_100012b1(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100012b2 @ 100012b2 ==== 
 * signature: undefined FUN_100012b2(void)
 * body: 100012b2-100012b2
 */

void FUN_100012b2(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100012b3 @ 100012b3 ==== 
 * signature: undefined FUN_100012b3(void)
 * body: 100012b3-100012b3
 */

void FUN_100012b3(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100012b4 @ 100012b4 ==== 
 * signature: undefined FUN_100012b4(void)
 * body: 100012b4-100012b4
 */

void FUN_100012b4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100012b5 @ 100012b5 ==== 
 * signature: undefined FUN_100012b5(void)
 * body: 100012b5-100012b5
 */

void FUN_100012b5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100012b6 @ 100012b6 ==== 
 * signature: undefined FUN_100012b6(void)
 * body: 100012b6-100012b6
 */

void FUN_100012b6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100012b7 @ 100012b7 ==== 
 * signature: undefined FUN_100012b7(void)
 * body: 100012b7-100012b7
 */

void FUN_100012b7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100012b8 @ 100012b8 ==== 
 * signature: undefined FUN_100012b8(void)
 * body: 100012b8-100012b8
 */

void FUN_100012b8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100012b9 @ 100012b9 ==== 
 * signature: undefined FUN_100012b9(void)
 * body: 100012b9-100012b9
 */

void FUN_100012b9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100012ba @ 100012ba ==== 
 * signature: undefined FUN_100012ba(void)
 * body: 100012ba-100012ba
 */

void FUN_100012ba(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100012bb @ 100012bb ==== 
 * signature: undefined FUN_100012bb(void)
 * body: 100012bb-100012bb
 */

void FUN_100012bb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100012bc @ 100012bc ==== 
 * signature: undefined FUN_100012bc(void)
 * body: 100012bc-100012bc
 */

void FUN_100012bc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100012bd @ 100012bd ==== 
 * signature: undefined FUN_100012bd(void)
 * body: 100012bd-100012bd
 */

void FUN_100012bd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100012be @ 100012be ==== 
 * signature: undefined FUN_100012be(void)
 * body: 100012be-100012be
 */

void FUN_100012be(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100012bf @ 100012bf ==== 
 * signature: undefined FUN_100012bf(void)
 * body: 100012bf-100012bf
 */

void FUN_100012bf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100012c0 @ 100012c0 ==== 
 * signature: undefined4 * __stdcall FUN_100012c0(int * param_1, undefined4 param_2, undefined4 * param_3)
 * body: 100012c0-1000131e
 */

undefined4 * FUN_100012c0(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  code *unaff_ESI;
  undefined4 *unaff_retaddr;
  
  puVar1 = (undefined4 *)(**(code **)(*(int *)param_1[3] + 0xc))((int *)param_1[3],param_2);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_2;
    puVar1[1] = param_1;
    puVar1[2] = 1;
    (**(code **)(*param_1 + 4))(param_1);
    (**(code **)(*param_1 + 4))(param_1);
    DAT_10007004 = DAT_10007004 + 1;
    uVar2 = (*unaff_ESI)(puVar1);
    *unaff_retaddr = uVar2;
    return puVar1;
  }
  *param_3 = 0x80040002;
  return (undefined4 *)0x0;
}



/* ==== FUN_10001340 @ 10001340 ==== 
 * signature: int __stdcall FUN_10001340(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 10001340-1000143c
 */

int FUN_10001340(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == (int *)0x0) ||
     (iVar1 = thunk_FUN_100011d0(param_1,(int *)&DAT_100062d0), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_100062d0,1,0x1c,thunk_FUN_100019f0,thunk_FUN_10001a00,param_4)
      ;
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)(&DAT_100062d0,1,&DAT_100060a0,1,thunk_FUN_100022e0,param_4),
       iVar1 != 0)) {
      return iVar1;
    }
  }
  iVar1 = 0;
  if ((param_1 == (int *)0x0) ||
     (iVar2 = thunk_FUN_100011d0(param_1,(int *)&DAT_100062e0), iVar2 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_100062e0,1,0x1c,thunk_FUN_10001ac0,thunk_FUN_10001ad0,param_4)
      ;
    }
    if ((iVar1 == 0) && (param_3 != (undefined *)0x0)) {
      iVar1 = (*(code *)param_3)(&DAT_100062e0,1,&DAT_100062f0,1,thunk_FUN_10002450,param_4);
    }
  }
  return iVar1;
}



/* ==== FUN_10001480 @ 10001480 ==== 
 * signature: undefined4 __stdcall FUN_10001480(void)
 * body: 10001480-10001487
 */

undefined4 FUN_10001480(void)

{
  return 0x80040005;
}



/* ==== FUN_10001490 @ 10001490 ==== 
 * signature: uint __stdcall FUN_10001490(void)
 * body: 10001490-100014a4
 */

uint FUN_10001490(void)

{
  return (DAT_10007004 == 0) - 1 & 0x80040003;
}



/* ==== FUN_100014b0 @ 100014b0 ==== 
 * signature: undefined4 __stdcall FUN_100014b0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 100014b0-100014d9
 */

undefined4
FUN_100014b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  *(undefined4 *)*param_6 = param_3;
  *(undefined4 *)param_6[1] = param_4;
  *(undefined4 *)param_6[2] = param_5;
  *(undefined1 *)(param_6 + 3) = 1;
  return 1;
}



/* ==== FUN_100014f0 @ 100014f0 ==== 
 * signature: uint __stdcall FUN_100014f0(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 100014f0-10001537
 */

uint FUN_100014f0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  char local_4;
  
  local_10 = param_2;
  local_c = param_3;
  local_8 = param_4;
  local_4 = '\0';
  FUN_10001340(param_1,thunk_FUN_100014b0,(undefined *)0x0,&local_10);
  return -(uint)(local_4 == '\0') & 0x80040005;
}



/* ==== FUN_10001550 @ 10001550 ==== 
 * signature: undefined4 __stdcall FUN_10001550(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 10001550-1000157b
 */

undefined4
FUN_10001550(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  int iVar1;
  
  iVar1 = thunk_FUN_100011d0(param_3,(int *)*param_6);
  if (iVar1 != 0) {
    param_6[1] = param_5;
    return 1;
  }
  return 0;
}



/* ==== FUN_10001590 @ 10001590 ==== 
 * signature: undefined4 __stdcall FUN_10001590(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4)
 * body: 10001590-100015de
 */

undefined4 FUN_10001590(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_8;
  code *local_4;
  
  local_8 = param_3;
  local_4 = (code *)0x0;
  FUN_10001340(param_2,(undefined *)0x0,thunk_FUN_10001550,&local_8);
  if (local_4 != (code *)0x0) {
    uVar1 = (*local_4)(param_1,param_4);
    return uVar1;
  }
  return 0x80040004;
}



/* ==== FUN_10001600 @ 10001600 ==== 
 * signature: undefined4 __stdcall FUN_10001600(undefined4 * param_1, undefined4 param_2)
 * body: 10001600-10001667
 */

undefined4 FUN_10001600(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *in_stack_00000018;
  
  puVar1 = (undefined4 *)in_stack_00000018[1];
  *in_stack_00000018 = *in_stack_00000018 + 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
    *(undefined4 *)(in_stack_00000018[1] + 0x10) = param_2;
    iVar2 = in_stack_00000018[1];
    *(undefined4 *)(iVar2 + 0x14) = 1;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    *(undefined4 *)(iVar2 + 0x1c) = 0xc0;
    *(undefined4 *)(iVar2 + 0x20) = 0x46000000;
    *(undefined4 *)(in_stack_00000018[1] + 0x24) = 1;
    in_stack_00000018[1] = in_stack_00000018[1] + 0x28;
  }
  return 0;
}



/* ==== FUN_10001690 @ 10001690 ==== 
 * signature: undefined4 __stdcall FUN_10001690(undefined4 * param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5, int * param_6)
 * body: 10001690-100016f6
 */

undefined4
FUN_10001690(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5,int *param_6)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)param_6[1];
  *param_6 = *param_6 + 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
    *(undefined4 *)(param_6[1] + 0x10) = param_2;
    iVar2 = param_6[1];
    *(undefined4 *)(iVar2 + 0x14) = *param_3;
    *(undefined4 *)(iVar2 + 0x18) = param_3[1];
    *(undefined4 *)(iVar2 + 0x1c) = param_3[2];
    *(undefined4 *)(iVar2 + 0x20) = param_3[3];
    *(undefined4 *)(param_6[1] + 0x24) = param_4;
    param_6[1] = param_6[1] + 0x28;
  }
  return 0;
}



/* ==== FUN_10001710 @ 10001710 ==== 
 * signature: undefined4 __stdcall FUN_10001710(int * param_1)
 * body: 10001710-100017d6
 */

undefined4 FUN_10001710(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_retaddr;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0;
  local_4 = 0;
  FUN_10001340((int *)0x0,thunk_FUN_10001600,thunk_FUN_10001690,&local_8);
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0xc))(param_1);
  *unaff_retaddr = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    return 0x80040002;
  }
  FUN_10001340((int *)0x0,thunk_FUN_10001600,thunk_FUN_10001690,&stack0xfffffff0);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  return 0;
}



/* ==== FUN_10001810 @ 10001810 ==== 
 * signature: undefined4 __stdcall FUN_10001810(undefined4 * param_1)
 * body: 10001810-1000188f
 */

undefined4 FUN_10001810(undefined4 *param_1)

{
  UINT UVar1;
  
  param_1[1] = 1;
  *param_1 = 0x18;
  UVar1 = GetPrivateProfileIntA
                    (s_SWAConfigData_10007070,PTR_s_enabled_10007018,1,s_SWACNFG_INI_10007080);
  param_1[2] = UVar1;
  UVar1 = GetPrivateProfileIntA
                    (s_SWAConfigData_10007070,PTR_s_bitRate_1000701c,0x40,s_SWACNFG_INI_10007080);
  param_1[3] = UVar1;
  UVar1 = GetPrivateProfileIntA
                    (s_SWAConfigData_10007070,PTR_s_quality_10007020,1,s_SWACNFG_INI_10007080);
  param_1[4] = UVar1;
  UVar1 = GetPrivateProfileIntA
                    (s_SWAConfigData_10007070,PTR_s_preprocessing_10007024,0,s_SWACNFG_INI_10007080)
  ;
  param_1[5] = UVar1;
  return 1;
}



/* ==== FUN_100018b0 @ 100018b0 ==== 
 * signature: undefined4 __stdcall FUN_100018b0(int param_1)
 * body: 100018b0-100019a9
 */

undefined4 FUN_100018b0(int param_1)

{
  CHAR local_20 [32];
  
  wsprintfA(local_20,&DAT_10007090,*(undefined4 *)(param_1 + 8));
  WritePrivateProfileStringA
            (s_SWAConfigData_10007070,PTR_s_enabled_10007018,local_20,s_SWACNFG_INI_10007080);
  wsprintfA(local_20,&DAT_10007090,*(undefined4 *)(param_1 + 0xc));
  WritePrivateProfileStringA
            (s_SWAConfigData_10007070,PTR_s_bitRate_1000701c,local_20,s_SWACNFG_INI_10007080);
  wsprintfA(local_20,&DAT_10007090,*(undefined4 *)(param_1 + 0x10));
  WritePrivateProfileStringA
            (s_SWAConfigData_10007070,PTR_s_quality_10007020,local_20,s_SWACNFG_INI_10007080);
  wsprintfA(local_20,&DAT_10007090,*(undefined4 *)(param_1 + 0x14));
  WritePrivateProfileStringA
            (s_SWAConfigData_10007070,PTR_s_preprocessing_10007024,local_20,s_SWACNFG_INI_10007080);
  wsprintfA(local_20,&DAT_10007090,*(undefined4 *)(param_1 + 4));
  WritePrivateProfileStringA
            (s_SWAConfigData_10007070,PTR_s_version_10007028,local_20,s_SWACNFG_INI_10007080);
  return 1;
}



/* ==== FUN_100019f0 @ 100019f0 ==== 
 * signature: undefined4 __stdcall FUN_100019f0(void)
 * body: 100019f0-100019f4
 */

undefined4 FUN_100019f0(void)

{
  return 0;
}



/* ==== FUN_10001a00 @ 10001a00 ==== 
 * signature: undefined __stdcall FUN_10001a00(void)
 * body: 10001a00-10001a02
 */

void FUN_10001a00(void)

{
  return;
}



/* ==== FUN_10001a10 @ 10001a10 ==== 
 * signature: undefined __stdcall FUN_10001a10(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 10001a10-10001a92
 */

void FUN_10001a10(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  char *pcStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  undefined *puStack_24;
  int *piStack_20;
  undefined1 *puStack_1c;
  undefined1 local_c [4];
  undefined4 local_8;
  char *local_4;
  
  local_4 = s_Shockwave_for_Audio_Settings____100070bc;
  local_8 = 1;
  iVar2 = 0;
  do {
    puStack_1c = local_c;
    piStack_20 = (int *)&DAT_100062f0;
    puStack_24 = &DAT_100062e0;
    uStack_28 = param_3;
    piStack_2c = param_2;
    pcStack_30 = (char *)0x10001a46;
    iVar1 = (**(code **)(*param_2 + 0x1c))();
    if (iVar1 != 0) {
      return;
    }
    pcStack_30 = s_displayNameString_100070a4;
    iVar1 = (**(code **)(*piStack_20 + 0x18))
                      (piStack_20,9,*(undefined4 *)(&stack0xffffffe8 + iVar2));
    if (iVar1 != 0) {
      return;
    }
    iVar1 = (**(code **)(iRam00000000 + 0x18))
                      (0,3,(int)&pcStack_30 + iVar2,0,s_alwaysEnabled_10007094);
    if (iVar1 != 0) {
      return;
    }
    iVar2 = iVar2 + 4;
  } while (iVar2 < 4);
  return;
}



/* ==== FUN_10001ac0 @ 10001ac0 ==== 
 * signature: undefined4 __stdcall FUN_10001ac0(void)
 * body: 10001ac0-10001ac4
 */

undefined4 FUN_10001ac0(void)

{
  return 0;
}



/* ==== FUN_10001ad0 @ 10001ad0 ==== 
 * signature: undefined __stdcall FUN_10001ad0(void)
 * body: 10001ad0-10001ad2
 */

void FUN_10001ad0(void)

{
  return;
}



/* ==== FUN_10001ae0 @ 10001ae0 ==== 
 * signature: int __stdcall FUN_10001ae0(int param_1)
 * body: 10001ae0-10001b7e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_10001ae0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined1 local_4 [4];
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  piVar4 = piVar1;
  uVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,DAT_10007000,local_4);
  thunk_FUN_10001810((undefined4 *)&DAT_100051c0);
  iVar3 = (**(code **)*piVar1)(piVar1,&DAT_10006160,&stack0xffffffec);
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = (**(code **)(*piVar4 + 0xa4))(piVar4,uVar2,0x65);
  if (iVar3 == 1) {
    thunk_FUN_100018b0(0x100051c0);
  }
  (**(code **)(_thunk_FUN_10001fe0 + 8))(thunk_FUN_10001fe0);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  (**(code **)(*piVar1 + 0x18))(piVar1,DAT_10007000,thunk_FUN_10001fe0);
  return 0;
}



/* ==== FUN_10001bb0 @ 10001bb0 ==== 
 * signature: undefined4 __stdcall FUN_10001bb0(undefined4 param_1, undefined4 * param_2)
 * body: 10001bb0-10001bbe
 */

undefined4 FUN_10001bb0(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 1;
  return 0;
}



/* ==== FUN_10001bd0 @ 10001bd0 ==== 
 * signature: undefined4 __stdcall FUN_10001bd0(undefined4 param_1)
 * body: 10001bd0-10001c31
 */

undefined4 FUN_10001bd0(undefined4 param_1)

{
  switch(param_1) {
  case 0x20:
    return 7;
  default:
    return 7;
  case 0x30:
    return 6;
  case 0x38:
    return 5;
  case 0x40:
    return 4;
  case 0x50:
    return 3;
  case 0x70:
    return 2;
  case 0x80:
    return 1;
  case 0xa0:
    return 0;
  }
}



/* ==== FUN_10001c32 @ 10001c32 ==== 
 * signature: undefined __fastcall FUN_10001c32(undefined4 param_1, byte * param_2)
 * body: 10001c32-10001c33
 */

void __fastcall FUN_10001c32(undefined4 param_1,byte *param_2)

{
  uint uVar1;
  code *pcVar2;
  byte bVar3;
  byte bVar4;
  byte bVar8;
  uint *in_EAX;
  uint *puVar5;
  int iVar6;
  byte *pbVar7;
  byte bVar9;
  byte bVar11;
  byte *pbVar10;
  byte *unaff_EBX;
  byte *unaff_ESI;
  byte *unaff_EDI;
  char in_CF;
  bool bVar12;
  bool bVar13;
  
  bVar12 = in_EAX < (uint *)*in_EAX || (int)in_EAX - *in_EAX < (uint)(in_CF == '\0');
  puVar5 = (uint *)(((int)in_EAX - *in_EAX) - (uint)(in_CF == '\0'));
  bVar3 = (byte)((uint)param_1 >> 8);
  bVar8 = (byte)((uint)unaff_EBX >> 8);
  bVar4 = bVar3 + bVar8;
  bVar9 = (byte)param_1;
  bVar11 = bVar4 + bVar12;
  uVar1 = (uint)(CARRY1(bVar3,bVar8) || CARRY1(bVar4,bVar12));
  bVar12 = puVar5 < (uint *)*puVar5 || (int)puVar5 - *puVar5 < uVar1;
  iVar6 = ((int)puVar5 - *puVar5) - uVar1;
  bVar3 = (byte)iVar6;
  bVar13 = CARRY1(bRam0d10001c,bVar3) || CARRY1(bRam0d10001c + bVar3,bVar12);
  bRam0d10001c = bRam0d10001c + bVar3 + bVar12;
  bVar12 = bVar3 < bVar13;
  bVar3 = bVar3 - bVar13;
  bVar4 = bRam1d10001c + (byte)param_2;
  bVar13 = CARRY1(bRam1d10001c,(byte)param_2) || CARRY1(bVar4,bVar12);
  bRam1d10001c = bVar4 + bVar12;
  bVar12 = bVar3 < bVar13;
  bVar3 = bVar3 - bVar13;
  bVar8 = (byte)((uint)iVar6 >> 8);
  bVar4 = bRam2d10001c + bVar8;
  bVar13 = CARRY1(bRam2d10001c,bVar8) || CARRY1(bVar4,bVar12);
  bRam2d10001c = bVar4 + bVar12;
  bVar12 = bVar3 < bVar13;
  puVar5 = (uint *)CONCAT31((int3)((uint)iVar6 >> 8),bVar3 - bVar13);
  pbVar10 = (byte *)CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(bVar11 * '\x02' + bVar12,bVar9)
                            );
  uVar1 = (uint)(CARRY1(bVar11,bVar11) || CARRY1(bVar11 * '\x02',bVar12));
  pbVar7 = (byte *)(((int)puVar5 - *puVar5) - uVar1);
  bVar4 = (byte)pbVar7;
  *pbVar7 = *pbVar7 + bVar4 + (puVar5 < (uint *)*puVar5 || (int)puVar5 - *puVar5 < uVar1);
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar10 = *pbVar10 | bVar4;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *param_2 = *param_2 | bVar4;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *unaff_EBX = *unaff_EBX | bVar4;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  pbVar7[(int)pbVar10] = pbVar7[(int)pbVar10] | bVar4;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  pbVar7 = pbVar7 + 0x8080808;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *unaff_ESI = *unaff_ESI | (byte)pbVar7;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *unaff_EDI = *unaff_EDI | (byte)pbVar7;
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}



/* ==== FUN_10001d20 @ 10001d20 ==== 
 * signature: undefined4 __stdcall FUN_10001d20(undefined4 param_1)
 * body: 10001d20-10001d6f
 */

undefined4 FUN_10001d20(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return 0xa0;
  case 1:
    return 0x80;
  case 2:
    return 0x70;
  case 3:
    return 0x50;
  case 4:
    return 0x40;
  case 5:
    return 0x38;
  case 6:
    return 0x30;
  case 7:
    param_1 = 0x20;
  }
  return param_1;
}



/* ==== FUN_10001db0 @ 10001db0 ==== 
 * signature: undefined __stdcall FUN_10001db0(HWND param_1)
 * body: 10001db0-10001e80
 */

void FUN_10001db0(HWND param_1)

{
  HWND pHVar1;
  UINT UVar2;
  WPARAM WVar3;
  undefined *puVar4;
  
  puVar4 = &DAT_10007100;
  WVar3 = 0;
  UVar2 = 0x143;
  pHVar1 = GetDlgItem(param_1,0x3eb);
  SendMessageA(pHVar1,UVar2,WVar3,(LPARAM)puVar4);
  puVar4 = &DAT_100070fc;
  WVar3 = 0;
  UVar2 = 0x143;
  pHVar1 = GetDlgItem(param_1,0x3eb);
  SendMessageA(pHVar1,UVar2,WVar3,(LPARAM)puVar4);
  puVar4 = &DAT_100070f8;
  WVar3 = 0;
  UVar2 = 0x143;
  pHVar1 = GetDlgItem(param_1,0x3eb);
  SendMessageA(pHVar1,UVar2,WVar3,(LPARAM)puVar4);
  puVar4 = &DAT_100070f4;
  WVar3 = 0;
  UVar2 = 0x143;
  pHVar1 = GetDlgItem(param_1,0x3eb);
  SendMessageA(pHVar1,UVar2,WVar3,(LPARAM)puVar4);
  puVar4 = &DAT_100070f0;
  WVar3 = 0;
  UVar2 = 0x143;
  pHVar1 = GetDlgItem(param_1,0x3eb);
  SendMessageA(pHVar1,UVar2,WVar3,(LPARAM)puVar4);
  puVar4 = &DAT_100070ec;
  WVar3 = 0;
  UVar2 = 0x143;
  pHVar1 = GetDlgItem(param_1,0x3eb);
  SendMessageA(pHVar1,UVar2,WVar3,(LPARAM)puVar4);
  puVar4 = &DAT_100070e8;
  WVar3 = 0;
  UVar2 = 0x143;
  pHVar1 = GetDlgItem(param_1,0x3eb);
  SendMessageA(pHVar1,UVar2,WVar3,(LPARAM)puVar4);
  puVar4 = &DAT_100070e4;
  WVar3 = 0;
  UVar2 = 0x143;
  pHVar1 = GetDlgItem(param_1,0x3eb);
  SendMessageA(pHVar1,UVar2,WVar3,(LPARAM)puVar4);
  return;
}



/* ==== FUN_10001ec0 @ 10001ec0 ==== 
 * signature: undefined __stdcall FUN_10001ec0(HWND param_1)
 * body: 10001ec0-10001fa5
 */

void FUN_10001ec0(HWND param_1)

{
  WPARAM wParam;
  HWND pHVar1;
  LRESULT LVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  UINT UVar6;
  LPARAM lParam;
  BOOL bEnable;
  undefined4 uVar7;
  
  lParam = 0;
  wParam = thunk_FUN_10001bd0(DAT_100051cc);
  UVar6 = 0x147;
  pHVar1 = GetDlgItem(param_1,0x3eb);
  LVar2 = SendMessageA(pHVar1,UVar6,wParam,lParam);
  iVar3 = thunk_FUN_10001d20(LVar2);
  bEnable = 1;
  if (iVar3 < 0x29) {
    CheckDlgButton(param_1,0x3ee,1);
    pcVar4 = EnableWindow_exref;
  }
  else {
    pHVar1 = GetDlgItem(param_1,0x3ee);
    pcVar4 = EnableWindow_exref;
    EnableWindow(pHVar1,bEnable);
  }
  UVar6 = IsDlgButtonChecked(param_1,0x3ea);
  if (UVar6 == 0) {
    uVar7 = 0;
    pHVar1 = GetDlgItem(param_1,0x3eb);
    (*pcVar4)(pHVar1,uVar7);
    uVar7 = 0;
    pHVar1 = GetDlgItem(param_1,0x3ec);
    (*pcVar4)(pHVar1,uVar7);
    uVar7 = 0;
    pHVar1 = GetDlgItem(param_1,0x3ed);
    (*pcVar4)(pHVar1,uVar7);
  }
  else {
    uVar7 = 1;
    pHVar1 = GetDlgItem(param_1,0x3eb);
    (*pcVar4)(pHVar1,uVar7);
    uVar7 = 1;
    pHVar1 = GetDlgItem(param_1,0x3ec);
    (*pcVar4)(pHVar1,uVar7);
    uVar7 = 1;
    pHVar1 = GetDlgItem(param_1,0x3ed);
    (*pcVar4)(pHVar1,uVar7);
  }
  uVar5 = (uint)(UVar6 != 0);
  pHVar1 = GetDlgItem(param_1,0x3ee);
  (*pcVar4)(pHVar1,uVar5);
  if (iVar3 < 0x29) {
    uVar7 = 0;
    pHVar1 = GetDlgItem(param_1,0x3ee);
    (*pcVar4)(pHVar1,uVar7);
  }
  return;
}



/* ==== FUN_10001fe0 @ 10001fe0 ==== 
 * signature: undefined4 __stdcall FUN_10001fe0(HWND param_1, int param_2, ushort param_3)
 * body: 10001fe0-100021d2
 */

undefined4 FUN_10001fe0(HWND param_1,int param_2,ushort param_3)

{
  int iVar1;
  WPARAM WVar2;
  HWND pHVar3;
  LRESULT LVar4;
  UINT UVar5;
  int iVar6;
  LPARAM LVar7;
  tagRECT local_10;
  
  if (param_2 == 0x110) {
    CheckDlgButton(param_1,0x3ea,DAT_100051c8);
    thunk_FUN_10001db0(param_1);
    LVar7 = 0;
    WVar2 = thunk_FUN_10001bd0(DAT_100051cc);
    UVar5 = 0x14e;
    pHVar3 = GetDlgItem(param_1,0x3eb);
    SendMessageA(pHVar3,UVar5,WVar2,LVar7);
    if (DAT_100051d0 == 0) {
      iVar6 = 0x3ec;
    }
    else {
      iVar6 = 0x3ed;
    }
    CheckDlgButton(param_1,iVar6,1);
    CheckDlgButton(param_1,0x3ee,DAT_100051d4);
    thunk_FUN_10001ec0(param_1);
    iVar6 = GetSystemMetrics(0);
    iVar1 = GetSystemMetrics(1);
    GetWindowRect(param_1,&local_10);
    MoveWindow(param_1,(iVar6 - (local_10.right - local_10.left)) / 2,
               (iVar1 - (local_10.bottom - local_10.top)) / 2,local_10.right - local_10.left,
               local_10.bottom - local_10.top,0);
    return 1;
  }
  if (param_2 != 0x111) {
    return 0;
  }
  if (param_3 < 0x3ec) {
    if (0x3e9 < param_3) {
      thunk_FUN_10001ec0(param_1);
      return 1;
    }
    if (param_3 == 1) {
      DAT_100051c8 = IsDlgButtonChecked(param_1,0x3ea);
      LVar7 = 0;
      WVar2 = thunk_FUN_10001bd0(DAT_100051cc);
      UVar5 = 0x147;
      pHVar3 = GetDlgItem(param_1,0x3eb);
      LVar4 = SendMessageA(pHVar3,UVar5,WVar2,LVar7);
      DAT_100051cc = thunk_FUN_10001d20(LVar4);
      UVar5 = IsDlgButtonChecked(param_1,0x3ec);
      DAT_100051d0 = (uint)(UVar5 != 1);
      DAT_100051d4 = IsDlgButtonChecked(param_1,0x3ee);
      EndDialog(param_1,1);
      return 1;
    }
    if (param_3 == 2) {
      EndDialog(param_1,2);
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_10002250 @ 10002250 ==== 
 * signature: undefined __stdcall FUN_10002250(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10002250-10002268
 */

void FUN_10002250(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10002270 @ 10002270 ==== 
 * signature: undefined __stdcall FUN_10002270(int param_1)
 * body: 10002270-10002288
 */

void FUN_10002270(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10002290 @ 10002290 ==== 
 * signature: int __stdcall FUN_10002290(int param_1)
 * body: 10002290-100022cc
 */

int FUN_10002290(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    thunk_FUN_100023b0();
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_10007004 = DAT_10007004 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_100022e0 @ 100022e0 ==== 
 * signature: undefined4 __stdcall FUN_100022e0(int * param_1, undefined4 * param_2)
 * body: 100022e0-10002333
 */

/* WARNING: Removing unreachable block (ram,0x10002312) */

undefined4 FUN_100022e0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  thunk_FUN_10002350();
  puVar1 = thunk_FUN_100012c0(param_1,0xc,(undefined4 *)thunk_FUN_100023a0);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



/* ==== FUN_10002350 @ 10002350 ==== 
 * signature: undefined * __stdcall FUN_10002350(void)
 * body: 10002350-1000238d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_10002350(void)

{
  if (DAT_10007104 == '\0') {
    DAT_10007104 = '\x01';
    _DAT_100051b0 = thunk_FUN_10002250;
    _DAT_100051b4 = thunk_FUN_10002270;
    _DAT_100051b8 = thunk_FUN_10002290;
    _DAT_100051bc = thunk_FUN_10001a10;
  }
  return &DAT_100051b0;
}



/* ==== FUN_100023a0 @ 100023a0 ==== 
 * signature: undefined4 __stdcall FUN_100023a0(void)
 * body: 100023a0-100023a4
 */

undefined4 FUN_100023a0(void)

{
  return 0;
}



/* ==== FUN_100023b0 @ 100023b0 ==== 
 * signature: undefined __stdcall FUN_100023b0(void)
 * body: 100023b0-100023b2
 */

void FUN_100023b0(void)

{
  return;
}



/* ==== FUN_100023c0 @ 100023c0 ==== 
 * signature: undefined __stdcall FUN_100023c0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100023c0-100023d8
 */

void FUN_100023c0(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_100023e0 @ 100023e0 ==== 
 * signature: undefined __stdcall FUN_100023e0(int param_1)
 * body: 100023e0-100023f8
 */

void FUN_100023e0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10002400 @ 10002400 ==== 
 * signature: int __stdcall FUN_10002400(int param_1)
 * body: 10002400-1000243c
 */

int FUN_10002400(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    thunk_FUN_10002530();
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_10007004 = DAT_10007004 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10002450 @ 10002450 ==== 
 * signature: undefined4 __stdcall FUN_10002450(int * param_1, undefined4 * param_2)
 * body: 10002450-100024a3
 */

/* WARNING: Removing unreachable block (ram,0x10002482) */

undefined4 FUN_10002450(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  thunk_FUN_100024c0();
  puVar1 = thunk_FUN_100012c0(param_1,0xc,(undefined4 *)thunk_FUN_10002520);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



/* ==== FUN_100024c0 @ 100024c0 ==== 
 * signature: undefined * __stdcall FUN_100024c0(void)
 * body: 100024c0-10002507
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_100024c0(void)

{
  if (DAT_10007108 == '\0') {
    DAT_10007108 = '\x01';
    _DAT_10005190 = thunk_FUN_100023c0;
    _DAT_10005194 = thunk_FUN_100023e0;
    _DAT_10005198 = thunk_FUN_10002400;
    _DAT_1000519c = thunk_FUN_10001ae0;
    _DAT_100051a0 = thunk_FUN_10001bb0;
  }
  return &DAT_10005190;
}



/* ==== FUN_10002520 @ 10002520 ==== 
 * signature: undefined4 __stdcall FUN_10002520(void)
 * body: 10002520-10002524
 */

undefined4 FUN_10002520(void)

{
  return 0;
}



/* ==== FUN_10002530 @ 10002530 ==== 
 * signature: undefined __stdcall FUN_10002530(void)
 * body: 10002530-10002532
 */

void FUN_10002530(void)

{
  return;
}



/* ==== KERNEL32.DLL::GetPrivateProfileIntA @ 10002534 ==== 
 * signature: UINT __stdcall GetPrivateProfileIntA(LPCSTR lpAppName, LPCSTR lpKeyName, INT nDefault, LPCSTR lpFileName)
 * body: 10002534-10002539
 * thunk to: KERNEL32.DLL::GetPrivateProfileIntA
 */

UINT GetPrivateProfileIntA(LPCSTR lpAppName,LPCSTR lpKeyName,INT nDefault,LPCSTR lpFileName)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10002534. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = GetPrivateProfileIntA(lpAppName,lpKeyName,nDefault,lpFileName);
  return UVar1;
}



/* ==== KERNEL32.DLL::WritePrivateProfileStringA @ 1000253a ==== 
 * signature: BOOL __stdcall WritePrivateProfileStringA(LPCSTR lpAppName, LPCSTR lpKeyName, LPCSTR lpString, LPCSTR lpFileName)
 * body: 1000253a-1000253f
 * thunk to: KERNEL32.DLL::WritePrivateProfileStringA
 */

BOOL WritePrivateProfileStringA(LPCSTR lpAppName,LPCSTR lpKeyName,LPCSTR lpString,LPCSTR lpFileName)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000253a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = WritePrivateProfileStringA(lpAppName,lpKeyName,lpString,lpFileName);
  return BVar1;
}



/* ==== USER32.DLL::MessageBoxA @ 10002540 ==== 
 * signature: int __stdcall MessageBoxA(HWND hWnd, LPCSTR lpText, LPCSTR lpCaption, UINT uType)
 * body: 10002540-10002545
 * thunk to: USER32.DLL::MessageBoxA
 */

int MessageBoxA(HWND hWnd,LPCSTR lpText,LPCSTR lpCaption,UINT uType)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10002540. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = MessageBoxA(hWnd,lpText,lpCaption,uType);
  return iVar1;
}



/* ==== USER32.DLL::GetActiveWindow @ 10002546 ==== 
 * signature: HWND __stdcall GetActiveWindow(void)
 * body: 10002546-1000254b
 * thunk to: USER32.DLL::GetActiveWindow
 */

HWND GetActiveWindow(void)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10002546. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetActiveWindow();
  return pHVar1;
}



/* ==== USER32.DLL::wvsprintfA @ 1000254c ==== 
 * signature: int __stdcall wvsprintfA(LPSTR param_1, LPCSTR param_2, va_list arglist)
 * body: 1000254c-10002551
 * thunk to: USER32.DLL::wvsprintfA
 */

int wvsprintfA(LPSTR param_1,LPCSTR param_2,va_list arglist)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000254c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = wvsprintfA(param_1,param_2,arglist);
  return iVar1;
}



/* ==== USER32.DLL::wsprintfA @ 10002552 ==== 
 * signature: int __cdecl wsprintfA(LPSTR param_1, LPCSTR param_2, ...)
 * body: 10002552-10002557
 * thunk to: USER32.DLL::wsprintfA
 */

int __cdecl wsprintfA(LPSTR param_1,LPCSTR param_2,...)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10002552. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = wsprintfA(param_1,param_2);
  return iVar1;
}



/* ==== USER32.DLL::SendMessageA @ 10002558 ==== 
 * signature: LRESULT __stdcall SendMessageA(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
 * body: 10002558-1000255d
 * thunk to: USER32.DLL::SendMessageA
 */

LRESULT SendMessageA(HWND hWnd,UINT Msg,WPARAM wParam,LPARAM lParam)

{
  LRESULT LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10002558. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = SendMessageA(hWnd,Msg,wParam,lParam);
  return LVar1;
}



/* ==== USER32.DLL::GetDlgItem @ 1000255e ==== 
 * signature: HWND __stdcall GetDlgItem(HWND hDlg, int nIDDlgItem)
 * body: 1000255e-10002563
 * thunk to: USER32.DLL::GetDlgItem
 */

HWND GetDlgItem(HWND hDlg,int nIDDlgItem)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000255e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetDlgItem(hDlg,nIDDlgItem);
  return pHVar1;
}



/* ==== USER32.DLL::IsDlgButtonChecked @ 10002564 ==== 
 * signature: UINT __stdcall IsDlgButtonChecked(HWND hDlg, int nIDButton)
 * body: 10002564-10002569
 * thunk to: USER32.DLL::IsDlgButtonChecked
 */

UINT IsDlgButtonChecked(HWND hDlg,int nIDButton)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10002564. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = IsDlgButtonChecked(hDlg,nIDButton);
  return UVar1;
}



/* ==== USER32.DLL::EnableWindow @ 1000256a ==== 
 * signature: BOOL __stdcall EnableWindow(HWND hWnd, BOOL bEnable)
 * body: 1000256a-1000256f
 * thunk to: USER32.DLL::EnableWindow
 */

BOOL EnableWindow(HWND hWnd,BOOL bEnable)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000256a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = EnableWindow(hWnd,bEnable);
  return BVar1;
}



/* ==== USER32.DLL::CheckDlgButton @ 10002570 ==== 
 * signature: BOOL __stdcall CheckDlgButton(HWND hDlg, int nIDButton, UINT uCheck)
 * body: 10002570-10002575
 * thunk to: USER32.DLL::CheckDlgButton
 */

BOOL CheckDlgButton(HWND hDlg,int nIDButton,UINT uCheck)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10002570. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = CheckDlgButton(hDlg,nIDButton,uCheck);
  return BVar1;
}



/* ==== USER32.DLL::EndDialog @ 10002576 ==== 
 * signature: BOOL __stdcall EndDialog(HWND hDlg, INT_PTR nResult)
 * body: 10002576-1000257b
 * thunk to: USER32.DLL::EndDialog
 */

BOOL EndDialog(HWND hDlg,INT_PTR nResult)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10002576. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = EndDialog(hDlg,nResult);
  return BVar1;
}



/* ==== USER32.DLL::MoveWindow @ 1000257c ==== 
 * signature: BOOL __stdcall MoveWindow(HWND hWnd, int X, int Y, int nWidth, int nHeight, BOOL bRepaint)
 * body: 1000257c-10002581
 * thunk to: USER32.DLL::MoveWindow
 */

BOOL MoveWindow(HWND hWnd,int X,int Y,int nWidth,int nHeight,BOOL bRepaint)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000257c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = MoveWindow(hWnd,X,Y,nWidth,nHeight,bRepaint);
  return BVar1;
}



/* ==== USER32.DLL::GetWindowRect @ 10002582 ==== 
 * signature: BOOL __stdcall GetWindowRect(HWND hWnd, LPRECT lpRect)
 * body: 10002582-10002587
 * thunk to: USER32.DLL::GetWindowRect
 */

BOOL GetWindowRect(HWND hWnd,LPRECT lpRect)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10002582. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetWindowRect(hWnd,lpRect);
  return BVar1;
}



/* ==== USER32.DLL::GetSystemMetrics @ 10002588 ==== 
 * signature: int __stdcall GetSystemMetrics(int nIndex)
 * body: 10002588-1000258d
 * thunk to: USER32.DLL::GetSystemMetrics
 */

int GetSystemMetrics(int nIndex)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10002588. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetSystemMetrics(nIndex);
  return iVar1;
}



/* ==== FUN_1000258e @ 1000258e ==== 
 * signature: undefined4 __stdcall FUN_1000258e(undefined4 param_1, int param_2)
 * body: 1000258e-10002665
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1000258e(undefined4 param_1,int param_2)

{
  DWORD DVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    FUN_10002b2f();
    DAT_1000710c = DAT_1000710c + 1;
    DVar1 = GetVersion();
    _DAT_10007130 = DVar1 >> 8 & 0xff;
    DAT_1000712c = DVar1 & 0xff;
    _DAT_10007124 = DVar1 >> 0x10;
    _DAT_10007128 = DAT_1000712c * 0x100 + _DAT_10007130;
    iVar2 = FUN_1000293d();
    if (iVar2 == 0) {
      FUN_10002b5f();
      return 0;
    }
    FUN_1000339f();
    DAT_100054ec = GetCommandLineA();
    DAT_10007110 = GetEnvironmentStrings();
    FUN_10003392();
    FUN_10002d73();
    FUN_10002c76();
    __cinit(unaff_retaddr);
  }
  else if (param_2 == 0) {
    if (DAT_1000710c < 1) {
      return 0;
    }
    DAT_1000710c = DAT_1000710c + -1;
    if (DAT_1000715c == 0) {
      FUN_1000282a();
    }
    FUN_100029b6();
    FUN_10002b5f();
  }
  else if (param_2 == 3) {
    __freeptd((_ptiddata)0x0);
  }
  return 1;
}



/* ==== entry @ 1000269c ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 1000269c-10002768
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_1000710c = DAT_1000710c + 1;
  }
  else if (param_2 == 0) {
    if (DAT_1000710c < 1) {
      return 0;
    }
    DAT_1000710c = DAT_1000710c + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_100054f0 != (code *)0x0) {
      iVar2 = (*DAT_100054f0)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_1000258e(param_1,param_2);
      goto LAB_100026e8;
    }
LAB_100026fa:
    if (iVar1 != 0) goto LAB_1000270d;
  }
  else {
LAB_100026e8:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = thunk_FUN_100011b0(param_1);
      goto LAB_100026fa;
    }
  }
  if (param_2 == 1) {
    FUN_100029b6();
    FUN_10002b5f();
  }
LAB_1000270d:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_1000258e(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_100054f0 != (code *)0x0)) {
      iVar1 = (*DAT_100054f0)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}



/* ==== FUN_1000279c @ 1000279c ==== 
 * signature: undefined __cdecl FUN_1000279c(int param_1)
 * body: 1000279c-100027bb
 */

void __cdecl FUN_1000279c(int param_1)

{
  FUN_100034cd();
  FUN_100034fc(param_1);
  (*(code *)PTR_FUN_10007118)(0xff);
  return;
}



/* ==== __cinit @ 100027c4 ==== 
 * signature: int __cdecl __cinit(int param_1)
 * body: 100027c4-100027f3
 * note: Library Function - Single Match  __cinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __cinit(int param_1)

{
  int iVar1;
  
  if (DAT_100054e4 != (code *)0x0) {
    (*DAT_100054e4)();
  }
  __initterm((undefined4 *)&DAT_10008514,(undefined4 *)&DAT_10008518);
  iVar1 = __initterm((undefined4 *)&DAT_1000850c,(undefined4 *)&DAT_10008510);
  return iVar1;
}



/* ==== FUN_10002800 @ 10002800 ==== 
 * signature: undefined __cdecl FUN_10002800(UINT param_1)
 * body: 10002800-10002810
 */

void __cdecl FUN_10002800(UINT param_1)

{
  FUN_1000284e(param_1,0,0);
  return;
}



/* ==== FUN_10002811 @ 10002811 ==== 
 * signature: undefined FUN_10002811(void)
 * body: 10002811-10002811
 */

void FUN_10002811(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002812 @ 10002812 ==== 
 * signature: undefined FUN_10002812(void)
 * body: 10002812-10002812
 */

void FUN_10002812(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002813 @ 10002813 ==== 
 * signature: undefined FUN_10002813(void)
 * body: 10002813-10002813
 */

void FUN_10002813(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002814 @ 10002814 ==== 
 * signature: undefined FUN_10002814(void)
 * body: 10002814-10002814
 */

void FUN_10002814(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002815 @ 10002815 ==== 
 * signature: undefined __cdecl FUN_10002815(UINT param_1)
 * body: 10002815-10002825
 */

void __cdecl FUN_10002815(UINT param_1)

{
  FUN_1000284e(param_1,1,0);
  return;
}



/* ==== FUN_1000282a @ 1000282a ==== 
 * signature: undefined __stdcall FUN_1000282a(void)
 * body: 1000282a-10002838
 */

void FUN_1000282a(void)

{
  FUN_1000284e(0,0,1);
  return;
}



/* ==== FUN_1000283c @ 1000283c ==== 
 * signature: undefined __stdcall FUN_1000283c(void)
 * body: 1000283c-1000284a
 */

void FUN_1000283c(void)

{
  FUN_1000284e(0,1,1);
  return;
}



/* ==== FUN_1000284b @ 1000284b ==== 
 * signature: undefined FUN_1000284b(void)
 * body: 1000284b-1000284b
 */

void FUN_1000284b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000284c @ 1000284c ==== 
 * signature: undefined FUN_1000284c(void)
 * body: 1000284c-1000284c
 */

void FUN_1000284c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000284d @ 1000284d ==== 
 * signature: undefined FUN_1000284d(void)
 * body: 1000284d-1000284d
 */

void FUN_1000284d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000284e @ 1000284e ==== 
 * signature: undefined __cdecl FUN_1000284e(UINT param_1, int param_2, int param_3)
 * body: 1000284e-100028d8
 */

void __cdecl FUN_1000284e(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  FUN_100028fb();
  DAT_1000715c = 1;
  DAT_10007158 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_100054e8 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_100054e0 + -4), DAT_100054e8 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_100054e8 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_1000851c,(undefined4 *)&DAT_10008520);
  }
  __initterm((undefined4 *)&DAT_10008524,(undefined4 *)&DAT_10008528);
  if (param_3 != 0) {
    FUN_10002908();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}



/* ==== FUN_100028fb @ 100028fb ==== 
 * signature: undefined __stdcall FUN_100028fb(void)
 * body: 100028fb-10002905
 */

void FUN_100028fb(void)

{
  FUN_10003644(0xd);
  return;
}



/* ==== FUN_10002908 @ 10002908 ==== 
 * signature: undefined __stdcall FUN_10002908(void)
 * body: 10002908-10002912
 */

void FUN_10002908(void)

{
  FUN_100036c6(0xd);
  return;
}



/* ==== __initterm @ 10002915 ==== 
 * signature: undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
 * body: 10002915-10002934
 * note: Library Function - Single Match  __initterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __initterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __initterm(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}



/* ==== FUN_1000293d @ 1000293d ==== 
 * signature: undefined4 __stdcall FUN_1000293d(void)
 * body: 1000293d-1000299d
 */

undefined4 FUN_1000293d(void)

{
  DWORD *lpTlsValue;
  BOOL BVar1;
  DWORD DVar2;
  
  FUN_100035ac();
  DAT_1000716c = TlsAlloc();
  if (((DAT_1000716c != 0xffffffff) &&
      (lpTlsValue = FUN_100038d4(1,0x70), lpTlsValue != (DWORD *)0x0)) &&
     (BVar1 = TlsSetValue(DAT_1000716c,lpTlsValue), BVar1 != 0)) {
    DVar2 = GetCurrentThreadId();
    *lpTlsValue = DVar2;
    lpTlsValue[1] = 0xffffffff;
    lpTlsValue[0x14] = (DWORD)&DAT_10008460;
    lpTlsValue[5] = 1;
    return 1;
  }
  return 0;
}



/* ==== FUN_100029b6 @ 100029b6 ==== 
 * signature: undefined __stdcall FUN_100029b6(void)
 * body: 100029b6-100029d6
 */

void FUN_100029b6(void)

{
  FUN_100035d5();
  if (DAT_1000716c != 0xffffffff) {
    TlsFree(DAT_1000716c);
    DAT_1000716c = 0xffffffff;
  }
  return;
}



/* ==== FUN_100029df @ 100029df ==== 
 * signature: DWORD * __stdcall FUN_100029df(void)
 * body: 100029df-10002a41
 */

DWORD * FUN_100029df(void)

{
  DWORD *lpTlsValue;
  BOOL BVar1;
  DWORD DVar2;
  
  lpTlsValue = TlsGetValue(DAT_1000716c);
  if (lpTlsValue == (DWORD *)0x0) {
    lpTlsValue = FUN_100038d4(1,0x70);
    if ((lpTlsValue != (DWORD *)0x0) && (BVar1 = TlsSetValue(DAT_1000716c,lpTlsValue), BVar1 != 0))
    {
      DVar2 = GetCurrentThreadId();
      *lpTlsValue = DVar2;
      lpTlsValue[1] = 0xffffffff;
      lpTlsValue[5] = 1;
      lpTlsValue[0x14] = (DWORD)&DAT_10008460;
      return lpTlsValue;
    }
    FUN_1000279c(0x10);
  }
  return lpTlsValue;
}



/* ==== __freeptd @ 10002a5a ==== 
 * signature: void __cdecl __freeptd(_ptiddata _Ptd)
 * body: 10002a5a-10002afa
 * note: Library Function - Single Match  __freeptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freeptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __freeptd(_ptiddata _Ptd)

{
  if (DAT_1000716c != 0xffffffff) {
    if ((_Ptd != (_ptiddata)0x0) || (_Ptd = TlsGetValue(DAT_1000716c), _Ptd != (_ptiddata)0x0)) {
      if (_Ptd->_errmsg != (char *)0x0) {
        FUN_10003938((int)_Ptd->_errmsg);
      }
      if (_Ptd->_werrmsg != (wchar_t *)0x0) {
        FUN_10003938((int)_Ptd->_werrmsg);
      }
      if (_Ptd->_wnamebuf0 != (wchar_t *)0x0) {
        FUN_10003938((int)_Ptd->_wnamebuf0);
      }
      if (_Ptd->_wnamebuf1 != (wchar_t *)0x0) {
        FUN_10003938((int)_Ptd->_wnamebuf1);
      }
      if (_Ptd->_wasctimebuf != (wchar_t *)0x0) {
        FUN_10003938((int)_Ptd->_wasctimebuf);
      }
      if (_Ptd->_gmtimebuf != (void *)0x0) {
        FUN_10003938((int)_Ptd->_gmtimebuf);
      }
      FUN_10003938((int)_Ptd);
    }
    TlsSetValue(DAT_1000716c,(LPVOID)0x0);
    return;
  }
  return;
}



/* ==== KERNEL32.DLL::GetCurrentThreadId @ 10002b23 ==== 
 * signature: DWORD __stdcall GetCurrentThreadId(void)
 * body: 10002b23-10002b28
 * thunk to: KERNEL32.DLL::GetCurrentThreadId
 */

DWORD GetCurrentThreadId(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10002b23. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetCurrentThreadId();
  return DVar1;
}



/* ==== KERNEL32.DLL::GetCurrentThread @ 10002b29 ==== 
 * signature: HANDLE __stdcall GetCurrentThread(void)
 * body: 10002b29-10002b2e
 * thunk to: KERNEL32.DLL::GetCurrentThread
 */

HANDLE GetCurrentThread(void)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10002b29. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = GetCurrentThread();
  return pvVar1;
}



/* ==== FUN_10002b2f @ 10002b2f ==== 
 * signature: undefined __stdcall FUN_10002b2f(void)
 * body: 10002b2f-10002b55
 */

void FUN_10002b2f(void)

{
  if (((DAT_10007125 & 0x80) != 0) && (DAT_1000712c < 4)) {
    DAT_1000718c = 0x4000;
    DAT_10007190 = 0x1000000;
  }
  return;
}



/* ==== FUN_10002b5f @ 10002b5f ==== 
 * signature: undefined __stdcall FUN_10002b5f(void)
 * body: 10002b5f-10002bc3
 */

void FUN_10002b5f(void)

{
  LPVOID lpAddress;
  undefined4 *lpAddress_00;
  BOOL BVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_100051e0;
  do {
    lpAddress = (LPVOID)*puVar2;
    if (((lpAddress != (LPVOID)0x0) && (BVar1 = VirtualFree(lpAddress,puVar2[1],0x4000), BVar1 != 0)
        ) && (BVar1 = VirtualFree(lpAddress,0,0x8000), BVar1 != 0)) {
      *puVar2 = 0;
    }
    puVar2 = puVar2 + 3;
    lpAddress_00 = DAT_100051d8;
  } while (puVar2 < &DAT_100054e0);
  do {
    if (lpAddress_00 == (undefined4 *)0x0) {
      return;
    }
    puVar2 = (undefined4 *)*lpAddress_00;
    BVar1 = VirtualFree(lpAddress_00,0,0x8000);
    lpAddress_00 = puVar2;
  } while (BVar1 != 0);
  return;
}



/* ==== FUN_10002bdd @ 10002bdd ==== 
 * signature: undefined4 __stdcall FUN_10002bdd(void)
 * body: 10002bdd-10002c32
 */

undefined4 FUN_10002bdd(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar4 = VirtualAlloc((LPVOID)0x0,0x1000,0x1000,4);
  if (puVar4 == (undefined4 *)0x0) {
    uVar5 = 0;
  }
  else {
    *puVar4 = DAT_100051d8;
    DAT_10007178 = puVar4 + 2;
    puVar3 = puVar4 + 4;
    DAT_100051d8 = puVar4;
    puVar2 = DAT_10007178;
    while (puVar1 = puVar3, puVar2 < puVar4 + 0x3fe) {
      *puVar2 = puVar1;
      puVar3 = puVar1 + 2;
      puVar2 = puVar1;
    }
    puVar4[0x3fe] = 0;
    uVar5 = 1;
  }
  return uVar5;
}



/* ==== FUN_10002c48 @ 10002c48 ==== 
 * signature: undefined4 * __stdcall FUN_10002c48(void)
 * body: 10002c48-10002c6c
 */

undefined4 * FUN_10002c48(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  if ((DAT_10007178 == (undefined4 *)0x0) && (iVar2 = FUN_10002bdd(), iVar2 == 0)) {
    return (undefined4 *)0x0;
  }
  puVar1 = DAT_10007178;
  DAT_10007178 = (undefined4 *)*DAT_10007178;
  return puVar1;
}



/* ==== FUN_10002c76 @ 10002c76 ==== 
 * signature: undefined __stdcall FUN_10002c76(void)
 * body: 10002c76-10002d40
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10002c76(void)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  
  iVar7 = 0;
  cVar1 = *DAT_10007110;
  pcVar6 = DAT_10007110;
  while (cVar1 != '\0') {
    if (*pcVar6 != '=') {
      iVar7 = iVar7 + 1;
    }
    uVar3 = 0xffffffff;
    pcVar8 = pcVar6;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    pcVar6 = pcVar6 + ~uVar3;
    cVar1 = *pcVar6;
  }
  piVar2 = (int *)FUN_100039e3(iVar7 * 4 + 4);
  _DAT_10007140 = piVar2;
  if (piVar2 == (int *)0x0) {
    FUN_1000279c(9);
  }
  cVar1 = *DAT_10007110;
  pcVar6 = DAT_10007110;
  do {
    if (cVar1 == '\0') {
      *piVar2 = 0;
      return;
    }
    uVar3 = 0xffffffff;
    pcVar8 = pcVar6;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    if (*pcVar6 != '=') {
      iVar7 = FUN_100039e3(~uVar3);
      *piVar2 = iVar7;
      if (iVar7 == 0) {
        FUN_1000279c(9);
      }
      uVar4 = 0xffffffff;
      pcVar8 = pcVar6;
      do {
        pcVar9 = pcVar8;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar8 = pcVar9 + -uVar4;
      pcVar9 = (char *)*piVar2;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      piVar2 = piVar2 + 1;
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
    }
    pcVar6 = pcVar6 + ~uVar3;
    cVar1 = *pcVar6;
  } while( true );
}



/* ==== FUN_10002d73 @ 10002d73 ==== 
 * signature: undefined __stdcall FUN_10002d73(void)
 * body: 10002d73-10002e08
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10002d73(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_c;
  int local_8;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_10005000,0x104);
  _DAT_10007150 = &DAT_10005000;
  pbVar2 = &DAT_10005000;
  if (*DAT_100054ec != 0) {
    pbVar2 = DAT_100054ec;
  }
  FUN_10002e2e(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_c);
  puVar1 = (undefined4 *)FUN_100039e3(local_8 * 4 + local_c);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_1000279c(8);
  }
  FUN_10002e2e(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_c);
  _DAT_10007138 = puVar1;
  _DAT_10007134 = local_8 + -1;
  return;
}



/* ==== FUN_10002e2e @ 10002e2e ==== 
 * signature: undefined __cdecl FUN_10002e2e(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 10002e2e-10002ff7
 */

void __cdecl FUN_10002e2e(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  *param_5 = 0;
  *param_4 = 1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_3;
    param_2 = param_2 + 1;
  }
  if (*param_1 == 0x22) {
    pbVar5 = param_1 + 1;
    bVar1 = *pbVar5;
    while ((bVar1 != 0x22 && (*pbVar5 != 0))) {
      if (((*(byte *)((int)&DAT_100071a0 + *pbVar5 + 1) & 4) != 0) &&
         (*param_5 = *param_5 + 1, param_3 != (byte *)0x0)) {
        bVar1 = *pbVar5;
        pbVar5 = pbVar5 + 1;
        *param_3 = bVar1;
        param_3 = param_3 + 1;
      }
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *pbVar5;
        param_3 = param_3 + 1;
      }
      pbVar5 = pbVar5 + 1;
      bVar1 = *pbVar5;
    }
    *param_5 = *param_5 + 1;
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    if (*pbVar5 == 0x22) {
      pbVar5 = pbVar5 + 1;
    }
  }
  else {
    do {
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *param_1;
        param_3 = param_3 + 1;
      }
      bVar1 = *param_1;
      pbVar5 = param_1 + 1;
      if ((*(byte *)((int)&DAT_100071a0 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar5;
          param_3 = param_3 + 1;
        }
        pbVar5 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_10002e9d;
      param_1 = pbVar5;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_10002e9d:
      pbVar5 = pbVar5 + -1;
    }
    else if (param_3 != (byte *)0x0) {
      param_3[-1] = 0;
    }
  }
  bVar3 = false;
  while (*pbVar5 != 0) {
    for (; (*pbVar5 == 0x20 || (*pbVar5 == 9)); pbVar5 = pbVar5 + 1) {
    }
    if (*pbVar5 == 0) break;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_3;
      param_2 = param_2 + 1;
    }
    *param_4 = *param_4 + 1;
    while( true ) {
      bVar2 = true;
      uVar4 = 0;
      bVar1 = *pbVar5;
      while (bVar1 == 0x5c) {
        pbVar5 = pbVar5 + 1;
        uVar4 = uVar4 + 1;
        bVar1 = *pbVar5;
      }
      if (*pbVar5 == 0x22) {
        pbVar6 = pbVar5;
        if ((uVar4 & 1) == 0) {
          if ((!bVar3) || (pbVar6 = pbVar5 + 1, *pbVar6 != 0x22)) {
            bVar2 = false;
            pbVar6 = pbVar5;
          }
          bVar3 = !bVar3;
        }
        uVar4 = uVar4 >> 1;
        pbVar5 = pbVar6;
      }
      while (uVar4 != 0) {
        uVar4 = uVar4 - 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = 0x5c;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      bVar1 = *pbVar5;
      if ((bVar1 == 0) || ((!bVar3 && ((bVar1 == 0x20 || (bVar1 == 9)))))) break;
      if (bVar2) {
        if (param_3 == (byte *)0x0) {
          if ((*(byte *)((int)&DAT_100071a0 + bVar1 + 1) & 4) != 0) {
            pbVar5 = pbVar5 + 1;
            *param_5 = *param_5 + 1;
          }
        }
        else {
          if ((*(byte *)((int)&DAT_100071a0 + bVar1 + 1) & 4) != 0) {
            pbVar5 = pbVar5 + 1;
            *param_3 = bVar1;
            param_3 = param_3 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_3 = *pbVar5;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      pbVar5 = pbVar5 + 1;
    }
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    *param_5 = *param_5 + 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  *param_4 = *param_4 + 1;
  return;
}



/* ==== FUN_1000306a @ 1000306a ==== 
 * signature: undefined __cdecl FUN_1000306a(int param_1)
 * body: 1000306a-100030a4
 */

void __cdecl FUN_1000306a(int param_1)

{
  DAT_100072bc = 0;
  if (param_1 == -2) {
    DAT_100072bc = 1;
    GetOEMCP();
  }
  else if (param_1 == -3) {
    DAT_100072bc = 1;
                    /* WARNING: Could not recover jumptable at 0x1000309e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    GetACP();
    return;
  }
  return;
}



/* ==== FUN_100030b3 @ 100030b3 ==== 
 * signature: undefined4 __cdecl FUN_100030b3(int param_1)
 * body: 100030b3-100030f1
 */

undefined4 __cdecl FUN_100030b3(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0x3a4) {
    uVar1 = 0x411;
  }
  else if (param_1 == 0x3a8) {
    uVar1 = 0x804;
  }
  else if (param_1 == 0x3b5) {
    uVar1 = 0x412;
  }
  else if (param_1 == 0x3b6) {
    uVar1 = 0x404;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_10003101 @ 10003101 ==== 
 * signature: undefined __stdcall FUN_10003101(void)
 * body: 10003101-10003124
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10003101(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_100071a0;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_100072a4 = 0;
  _DAT_100072a8 = 0;
  DAT_100072b0 = 0;
  DAT_100072b4 = 0;
  DAT_100072b8 = 0;
  return;
}



/* ==== FUN_1000312e @ 1000312e ==== 
 * signature: undefined4 __cdecl FUN_1000312e(int param_1)
 * body: 1000312e-10003312
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_1000312e(int param_1)

{
  byte *pbVar1;
  byte bVar2;
  UINT CodePage;
  undefined4 uVar3;
  UINT *pUVar4;
  BOOL BVar5;
  uint uVar6;
  int iVar7;
  BYTE *pBVar8;
  uint uVar9;
  undefined4 *puVar10;
  byte *pbVar11;
  _cpinfo local_20;
  int local_c;
  int local_8;
  
  FUN_10003644(0x19);
  CodePage = FUN_1000306a(param_1);
  if (DAT_100072a4 == CodePage) {
    FUN_100036c6(0x19);
    uVar3 = 0;
  }
  else if (CodePage == 0) {
    FUN_10003101();
    FUN_100036c6(0x19);
    uVar3 = 0;
  }
  else {
    local_8 = 0;
    pUVar4 = &DAT_100072c8;
    do {
      if (*pUVar4 == CodePage) {
        uVar9 = 0;
        puVar10 = &DAT_100071a0;
        for (iVar7 = 0x40; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar10 = 0;
          puVar10 = puVar10 + 1;
        }
        *(undefined1 *)puVar10 = 0;
        local_c = local_8 * 6;
        do {
          pbVar11 = &DAT_100072d8 + (local_c + uVar9) * 8;
          bVar2 = *pbVar11;
          while ((bVar2 != 0 && (pbVar11[1] != 0))) {
            uVar6 = (uint)*pbVar11;
            if (uVar6 <= pbVar11[1]) {
              bVar2 = (&DAT_100072c0)[uVar9];
              do {
                pbVar1 = (byte *)((int)&DAT_100071a0 + uVar6 + 1);
                *pbVar1 = *pbVar1 | bVar2;
                uVar6 = uVar6 + 1;
              } while (uVar6 <= pbVar11[1]);
            }
            pbVar11 = pbVar11 + 2;
            bVar2 = *pbVar11;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < 4);
        DAT_100072a4 = CodePage;
        _DAT_100072a8 = FUN_100030b3(CodePage);
        iVar7 = local_8 * 0x30;
        DAT_100072b0 = *(undefined4 *)(&DAT_100072cc + iVar7);
        DAT_100072b4 = *(undefined4 *)(&DAT_100072d0 + iVar7);
        DAT_100072b8 = *(undefined4 *)(&DAT_100072d4 + iVar7);
        FUN_100036c6(0x19);
        return 0;
      }
      pUVar4 = pUVar4 + 0xc;
      local_8 = local_8 + 1;
    } while (pUVar4 < &DAT_100073b8);
    BVar5 = GetCPInfo(CodePage,&local_20);
    if (BVar5 == 1) {
      puVar10 = &DAT_100071a0;
      for (iVar7 = 0x40; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      if (local_20.MaxCharSize < 2) {
        _DAT_100072a8 = 0;
        DAT_100072a4 = 0;
      }
      else {
        pBVar8 = local_20.LeadByte;
        while ((local_20.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
          uVar9 = (uint)*pBVar8;
          if (uVar9 <= pBVar8[1]) {
            do {
              pbVar11 = (byte *)((int)&DAT_100071a0 + uVar9 + 1);
              *pbVar11 = *pbVar11 | 4;
              uVar9 = uVar9 + 1;
            } while (uVar9 <= pBVar8[1]);
          }
          pBVar8 = pBVar8 + 2;
          local_20.LeadByte[0] = *pBVar8;
        }
        uVar9 = 1;
        do {
          pbVar11 = (byte *)((int)&DAT_100071a0 + uVar9 + 1);
          *pbVar11 = *pbVar11 | 8;
          uVar9 = uVar9 + 1;
        } while (uVar9 < 0xff);
        DAT_100072a4 = CodePage;
        _DAT_100072a8 = FUN_100030b3(CodePage);
      }
      DAT_100072b0 = 0;
      DAT_100072b4 = 0;
      DAT_100072b8 = 0;
      FUN_100036c6(0x19);
      uVar3 = 0;
    }
    else if (DAT_100072bc == 0) {
      FUN_100036c6(0x19);
      uVar3 = 0xffffffff;
    }
    else {
      FUN_10003101();
      FUN_100036c6(0x19);
      uVar3 = 0;
    }
  }
  return uVar3;
}



/* ==== FUN_1000338c @ 1000338c ==== 
 * signature: undefined4 __stdcall FUN_1000338c(void)
 * body: 1000338c-10003391
 */

undefined4 FUN_1000338c(void)

{
  return DAT_100072a4;
}



/* ==== FUN_10003392 @ 10003392 ==== 
 * signature: undefined __stdcall FUN_10003392(void)
 * body: 10003392-1000339c
 */

void FUN_10003392(void)

{
  FUN_1000312e(-3);
  return;
}



/* ==== FUN_1000339f @ 1000339f ==== 
 * signature: undefined __stdcall FUN_1000339f(void)
 * body: 1000339f-10003490
 */

void FUN_1000339f(void)

{
  uint uVar1;
  DWORD DVar2;
  HANDLE hFile;
  uint uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint *puVar7;
  undefined4 *puVar8;
  int iVar9;
  _STARTUPINFOA local_4c;
  uint local_8;
  
  GetStartupInfoA(&local_4c);
  if ((uint *)local_4c.lpReserved2 != (uint *)0x0) {
    local_8 = *(uint *)local_4c.lpReserved2;
    uVar1 = local_8;
    if (0xff < (int)local_8) {
      uVar1 = 0x100;
    }
    puVar7 = &DAT_10007430;
    puVar4 = (uint *)local_4c.lpReserved2;
    for (uVar3 = uVar1 >> 2; puVar4 = puVar4 + 1, uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar7 = *puVar4;
      puVar7 = puVar7 + 1;
    }
    for (uVar1 = uVar1 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
      *(char *)puVar7 = (char)*puVar4;
      puVar4 = (uint *)((int)puVar4 + 1);
      puVar7 = (uint *)((int)puVar7 + 1);
    }
    uVar1 = local_8;
    if (0xff < (int)local_8) {
      uVar1 = 0x100;
    }
    puVar5 = (undefined4 *)((int)local_4c.lpReserved2 + local_8 + 4);
    puVar8 = &DAT_10007530;
    for (uVar1 = uVar1 & 0x3fffffff; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar8 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar8 = puVar8 + 1;
    }
  }
  iVar9 = 0;
  piVar6 = &DAT_10007530;
  do {
    if (*piVar6 == -1) {
      DVar2 = 0xfffffff6;
      if (piVar6 != &DAT_10007530) {
        DVar2 = (iVar9 == 1) - 0xc;
      }
      hFile = GetStdHandle(DVar2);
      *piVar6 = (int)hFile;
      if (hFile != (HANDLE)0xffffffff) {
        *(undefined1 *)((int)&DAT_10007430 + iVar9) = 0x81;
        DVar2 = GetFileType(hFile);
        if ((DVar2 & 0xff) == 2) {
          *(byte *)((int)&DAT_10007430 + iVar9) = *(byte *)((int)&DAT_10007430 + iVar9) | 0x40;
        }
        else if ((DVar2 & 0xff) == 3) {
          *(byte *)((int)&DAT_10007430 + iVar9) = *(byte *)((int)&DAT_10007430 + iVar9) | 8;
        }
      }
    }
    else {
      *(byte *)((int)&DAT_10007430 + iVar9) = *(byte *)((int)&DAT_10007430 + iVar9) | 0x80;
    }
    piVar6 = piVar6 + 1;
    iVar9 = iVar9 + 1;
  } while (piVar6 < (int *)((int)&DAT_10007538 + 1));
  return;
}



/* ==== FUN_100034cd @ 100034cd ==== 
 * signature: undefined __stdcall FUN_100034cd(void)
 * body: 100034cd-100034f2
 */

void FUN_100034cd(void)

{
  FUN_100034fc(0xfc);
  if (DAT_10007dd0 != (code *)0x0) {
    (*DAT_10007dd0)();
  }
  FUN_100034fc(0xff);
  return;
}



/* ==== FUN_100034fc @ 100034fc ==== 
 * signature: undefined __cdecl FUN_100034fc(int param_1)
 * body: 100034fc-10003557
 */

void __cdecl FUN_100034fc(int param_1)

{
  char cVar1;
  char *lpBuffer;
  int *piVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  DWORD local_4;
  
  iVar3 = 0;
  piVar2 = &DAT_10007d58;
  do {
    if (*piVar2 == param_1) break;
    piVar2 = piVar2 + 2;
    iVar3 = iVar3 + 1;
  } while (piVar2 < &DAT_10007dd0);
  if ((&DAT_10007d58)[iVar3 * 2] == param_1) {
    lpBuffer = *(char **)(iVar3 * 8 + 0x10007d5c);
    uVar4 = 0xffffffff;
    pcVar5 = lpBuffer;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    WriteFile(DAT_10007538,lpBuffer,~uVar4 - 1,&local_4,(LPOVERLAPPED)0x0);
  }
  return;
}



/* ==== FUN_1000356f @ 1000356f ==== 
 * signature: undefined4 __cdecl FUN_1000356f(int param_1)
 * body: 1000356f-1000359f
 */

undefined4 __cdecl FUN_1000356f(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  iVar1 = 0;
  piVar3 = &DAT_10007d58;
  do {
    if (*piVar3 == param_1) break;
    piVar3 = piVar3 + 2;
    iVar1 = iVar1 + 1;
  } while (piVar3 < &DAT_10007dd0);
  if ((&DAT_10007d58)[iVar1 * 2] == param_1) {
    uVar2 = *(undefined4 *)(iVar1 * 8 + 0x10007d5c);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* ==== FUN_100035a0 @ 100035a0 ==== 
 * signature: undefined FUN_100035a0(void)
 * body: 100035a0-100035a0
 */

void FUN_100035a0(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100035a1 @ 100035a1 ==== 
 * signature: undefined FUN_100035a1(void)
 * body: 100035a1-100035a1
 */

void FUN_100035a1(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100035a2 @ 100035a2 ==== 
 * signature: undefined FUN_100035a2(void)
 * body: 100035a2-100035a2
 */

void FUN_100035a2(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100035a3 @ 100035a3 ==== 
 * signature: undefined FUN_100035a3(void)
 * body: 100035a3-100035a3
 */

void FUN_100035a3(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100035a4 @ 100035a4 ==== 
 * signature: undefined FUN_100035a4(void)
 * body: 100035a4-100035a4
 */

void FUN_100035a4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100035a5 @ 100035a5 ==== 
 * signature: undefined FUN_100035a5(void)
 * body: 100035a5-100035a5
 */

void FUN_100035a5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100035a6 @ 100035a6 ==== 
 * signature: undefined FUN_100035a6(void)
 * body: 100035a6-100035a6
 */

void FUN_100035a6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100035a7 @ 100035a7 ==== 
 * signature: undefined FUN_100035a7(void)
 * body: 100035a7-100035a7
 */

void FUN_100035a7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100035a8 @ 100035a8 ==== 
 * signature: undefined FUN_100035a8(void)
 * body: 100035a8-100035a8
 */

void FUN_100035a8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100035a9 @ 100035a9 ==== 
 * signature: undefined FUN_100035a9(void)
 * body: 100035a9-100035a9
 */

void FUN_100035a9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100035aa @ 100035aa ==== 
 * signature: undefined FUN_100035aa(void)
 * body: 100035aa-100035aa
 */

void FUN_100035aa(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100035ab @ 100035ab ==== 
 * signature: undefined FUN_100035ab(void)
 * body: 100035ab-100035ab
 */

void FUN_100035ab(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100035ac @ 100035ac ==== 
 * signature: undefined __stdcall FUN_100035ac(void)
 * body: 100035ac-100035cc
 */

void FUN_100035ac(void)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10007e94);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10007e84);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10007e74);
  return;
}



/* ==== FUN_100035d5 @ 100035d5 ==== 
 * signature: undefined __stdcall FUN_100035d5(void)
 * body: 100035d5-1000362d
 */

void FUN_100035d5(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  
  iVar1 = 0;
  do {
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_10007e50)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       (iVar1 != 9)) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_10003938((&DAT_10007e50)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x142);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10007e74);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10007e84);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10007e94);
  return;
}



/* ==== FUN_10003644 @ 10003644 ==== 
 * signature: undefined __cdecl FUN_10003644(int param_1)
 * body: 10003644-100036ab
 */

void __cdecl FUN_10003644(int param_1)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  piVar1 = &DAT_10007e50 + param_1;
  if (*piVar1 == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)FUN_100039e3(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      FUN_1000279c(0x11);
    }
    FUN_10003644(0x11);
    if (*piVar1 == 0) {
      *piVar1 = (int)lpCriticalSection;
      InitializeCriticalSection(lpCriticalSection);
    }
    else {
      FUN_10003938((int)lpCriticalSection);
    }
    FUN_100036c6(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)*piVar1);
  return;
}



/* ==== FUN_100036c6 @ 100036c6 ==== 
 * signature: undefined __cdecl FUN_100036c6(int param_1)
 * body: 100036c6-100036db
 */

void __cdecl FUN_100036c6(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_10007e50)[param_1]);
  return;
}



/* ==== FUN_100036e1 @ 100036e1 ==== 
 * signature: undefined __cdecl FUN_100036e1(LPCSTR param_1)
 * body: 100036e1-100036fa
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 100036fb-100036fc
 */

void __cdecl FUN_100036e1(LPCSTR param_1)

{
  FatalAppExitA(0,param_1);
                    /* WARNING: Subroutine does not return */
  ExitProcess(0xff);
}



/* ==== FUN_10003704 @ 10003704 ==== 
 * signature: LONG __cdecl FUN_10003704(int param_1, _EXCEPTION_POINTERS * param_2)
 * body: 10003704-10003849
 */

LONG __cdecl FUN_10003704(int param_1,_EXCEPTION_POINTERS *param_2)

{
  code *pcVar1;
  DWORD DVar2;
  DWORD DVar3;
  DWORD *pDVar4;
  int *piVar5;
  LONG LVar6;
  int iVar7;
  int iVar8;
  
  pDVar4 = FUN_100029df();
  piVar5 = (int *)FUN_1000389b(param_1,(int *)pDVar4[0x14]);
  if ((piVar5 == (int *)0x0) || (pcVar1 = (code *)piVar5[2], pcVar1 == (code *)0x0)) {
    LVar6 = UnhandledExceptionFilter(param_2);
  }
  else if (pcVar1 == (code *)0x5) {
    piVar5[2] = 0;
    LVar6 = 1;
  }
  else if (pcVar1 == (code *)0x1) {
    LVar6 = -1;
  }
  else {
    DVar2 = pDVar4[0x15];
    pDVar4[0x15] = (DWORD)param_2;
    if (piVar5[1] == 8) {
      if (DAT_100084d8 < DAT_100084dc + DAT_100084d8) {
        iVar7 = DAT_100084d8 * 0xc;
        iVar8 = DAT_100084d8;
        do {
          iVar7 = iVar7 + 0xc;
          iVar8 = iVar8 + 1;
          *(undefined4 *)((pDVar4[0x14] - 4) + iVar7) = 0;
        } while (iVar8 < DAT_100084dc + DAT_100084d8);
      }
      DVar3 = pDVar4[0x16];
      iVar8 = *piVar5;
      if (iVar8 == -0x3fffff72) {
        pDVar4[0x16] = 0x83;
      }
      else if (iVar8 == -0x3fffff70) {
        pDVar4[0x16] = 0x81;
      }
      else if (iVar8 == -0x3fffff6f) {
        pDVar4[0x16] = 0x84;
      }
      else if (iVar8 == -0x3fffff6d) {
        pDVar4[0x16] = 0x85;
      }
      else if (iVar8 == -0x3fffff73) {
        pDVar4[0x16] = 0x82;
      }
      else if (iVar8 == -0x3fffff71) {
        pDVar4[0x16] = 0x86;
      }
      else if (iVar8 == -0x3fffff6e) {
        pDVar4[0x16] = 0x8a;
      }
      (*pcVar1)(8,pDVar4[0x16]);
      pDVar4[0x16] = DVar3;
    }
    else {
      piVar5[2] = 0;
      (*pcVar1)(piVar5[1]);
    }
    LVar6 = -1;
    pDVar4[0x15] = DVar2;
  }
  return LVar6;
}



/* ==== FUN_1000389b @ 1000389b ==== 
 * signature: uint __cdecl FUN_1000389b(int param_1, int * param_2)
 * body: 1000389b-100038c8
 */

uint __cdecl FUN_1000389b(int param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = param_2;
  do {
    if (*piVar1 == param_1) break;
    piVar1 = piVar1 + 3;
  } while (piVar1 < param_2 + DAT_100084e4 * 3);
  return -(uint)(*piVar1 == param_1) & (uint)piVar1;
}



/* ==== FUN_100038d4 @ 100038d4 ==== 
 * signature: undefined4 * __cdecl FUN_100038d4(int param_1, int param_2)
 * body: 100038d4-10003923
 */

undefined4 * __cdecl FUN_100038d4(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  FUN_10003644(9);
  puVar1 = (undefined4 *)FUN_10003a57(param_2 * param_1);
  if ((puVar1 != (undefined4 *)0x0) &&
     (puVar3 = (undefined4 *)((param_2 * param_1 + 3U & 0xfffffffc) + (int)puVar1), puVar1 < puVar3)
     ) {
    uVar2 = (uint)((int)puVar3 + (3 - (int)puVar1)) >> 2;
    puVar3 = puVar1;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
  }
  FUN_100036c6(9);
  return puVar1;
}



/* ==== FUN_10003938 @ 10003938 ==== 
 * signature: undefined __cdecl FUN_10003938(int param_1)
 * body: 10003938-10003958
 */

void __cdecl FUN_10003938(int param_1)

{
  FUN_10003644(9);
  FUN_10003961(param_1);
  FUN_100036c6(9);
  return;
}



/* ==== FUN_10003961 @ 10003961 ==== 
 * signature: undefined __cdecl FUN_10003961(int param_1)
 * body: 10003961-100039c8
 */

void __cdecl FUN_10003961(int param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_1 != 0) {
    piVar1 = *(int **)(param_1 + -4);
    if ((int *)(piVar1[1] & 0xfffffffcU) != (int *)(param_1 + -4)) {
      FUN_10003b6b();
    }
    uVar2 = piVar1[1];
    uVar3 = uVar2 & 0xfffffffd | 1;
    piVar1[1] = uVar3;
    if ((((DAT_10007184 != 0xffffffff) && (uVar3 < *(uint *)(PTR_DAT_10007174 + 4))) &&
        (DAT_10007184 <=
         ((*(uint *)(*piVar1 + 4) & 0xfffffffc) -
         (CONCAT31((int3)((uVar2 & 0xfffffffd) >> 8),(char)uVar3) & 0xfffffffc)) - 4)) ||
       (*(undefined **)(*piVar1 + 4) == PTR_DAT_10007174)) {
      PTR_DAT_10007174 = (undefined *)piVar1;
    }
  }
  return;
}



/* ==== FUN_100039e3 @ 100039e3 ==== 
 * signature: undefined __cdecl FUN_100039e3(uint param_1)
 * body: 100039e3-100039f5
 */

void __cdecl FUN_100039e3(uint param_1)

{
  FUN_100039fa(param_1,DAT_10008508);
  return;
}



/* ==== FUN_100039fa @ 100039fa ==== 
 * signature: int __cdecl FUN_100039fa(uint param_1, int param_2)
 * body: 100039fa-10003a44
 */

int __cdecl FUN_100039fa(uint param_1,int param_2)

{
  int iVar1;
  
  do {
    FUN_10003644(9);
    iVar1 = FUN_10003a57(param_1);
    FUN_100036c6(9);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_2 == 0) {
      return 0;
    }
    if (DAT_10008504 == (code *)0x0) {
      return 0;
    }
    iVar1 = (*DAT_10008504)(param_1);
  } while (iVar1 != 0);
  return 0;
}



/* ==== FUN_10003a57 @ 10003a57 ==== 
 * signature: int __cdecl FUN_10003a57(uint param_1)
 * body: 10003a57-10003aee
 */

int __cdecl FUN_10003a57(uint param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  
  if (param_1 < 0xffffd001) {
    uVar4 = param_1 + 3 & 0xfffffffc;
    piVar2 = FUN_10003b78(uVar4);
    if (piVar2 == (int *)0x0) {
      iVar1 = FUN_10003ca4(uVar4);
      if (iVar1 == -1) {
        return 0;
      }
      piVar2 = FUN_10003b78(uVar4);
      if (piVar2 == (int *)0x0) {
        FUN_10003b6b();
      }
    }
    if ((((*(uint *)(*piVar2 + 4) & 0xfffffffc) - (piVar2[1] & 0xfffffffcU)) - uVar4 != 4) &&
       (piVar3 = FUN_10003b15(piVar2,uVar4), piVar3 != (int *)0x0)) {
      piVar3[1] = piVar3[1] & 0xfffffffdU | 1;
    }
    piVar2[1] = piVar2[1] & 0xfffffffc;
    PTR_DAT_10007174 = (undefined *)*piVar2;
    iVar1 = (piVar2[1] & 0xfffffffcU) + 4;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== FUN_10003b15 @ 10003b15 ==== 
 * signature: int * __cdecl FUN_10003b15(int * param_1, uint param_2)
 * body: 10003b15-10003b59
 */

int * __cdecl FUN_10003b15(int *param_1,uint param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  
  if ((param_2 < ((*(uint *)(*param_1 + 4) & 0xfffffffc) - (param_1[1] & 0xfffffffcU)) - 4) &&
     (piVar2 = FUN_10002c48(), piVar2 != (int *)0x0)) {
    puVar1 = (undefined4 *)((param_1[1] & 0xfffffffcU) + 4 + param_2);
    piVar2[1] = (int)puVar1;
    *puVar1 = piVar2;
    *piVar2 = *param_1;
    *param_1 = (int)piVar2;
    return piVar2;
  }
  return (int *)0x0;
}



/* ==== FUN_10003b6b @ 10003b6b ==== 
 * signature: undefined __stdcall FUN_10003b6b(void)
 * body: 10003b6b-10003b75
 */

void FUN_10003b6b(void)

{
  FUN_1000279c(0x12);
  return;
}



/* ==== FUN_10003b78 @ 10003b78 ==== 
 * signature: int * __cdecl FUN_10003b78(uint param_1)
 * body: 10003b78-10003c67
 */

int * __cdecl FUN_10003b78(uint param_1)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = (int *)PTR_DAT_10007170;
  for (piVar2 = (int *)PTR_DAT_10007174; PTR_DAT_10007170 = (undefined *)piVar3,
      piVar2 != &DAT_1000717c; piVar2 = (int *)*piVar2) {
    if (((byte)piVar2[1] & 3) == 1) {
      while( true ) {
        piVar3 = (int *)*piVar2;
        if (param_1 <= ((piVar3[1] & 0xfffffffcU) - (piVar2[1] & 0xfffffffcU)) - 4) {
          return piVar2;
        }
        if (((byte)piVar3[1] & 3) != 1) break;
        *piVar2 = *piVar3;
        *piVar3 = (int)DAT_10007178;
        DAT_10007178 = piVar3;
      }
    }
    piVar3 = (int *)PTR_DAT_10007170;
  }
  if (piVar3 != (int *)PTR_DAT_10007174) {
    do {
      puVar1 = (uint *)(piVar3 + 1);
      if (((byte)*puVar1 & 3) == 1) {
        while( true ) {
          piVar2 = (int *)*piVar3;
          if (param_1 <= ((piVar2[1] & 0xfffffffcU) - (*puVar1 & 0xfffffffc)) - 4) {
            return piVar3;
          }
          if (((byte)piVar2[1] & 3) != 1) break;
          *piVar3 = *piVar2;
          *piVar2 = (int)DAT_10007178;
          DAT_10007178 = piVar2;
          if (piVar2 == (int *)PTR_DAT_10007174) {
            if (param_1 <= ((*(uint *)(*piVar3 + 4) & 0xfffffffc) - (*puVar1 & 0xfffffffc)) - 4) {
              PTR_DAT_10007174 = (undefined *)piVar3;
              return piVar3;
            }
            PTR_DAT_10007174 = (undefined *)piVar3;
            return (int *)0x0;
          }
        }
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)PTR_DAT_10007174);
  }
  return (int *)0x0;
}



/* ==== FUN_10003ca4 @ 10003ca4 ==== 
 * signature: undefined4 __cdecl FUN_10003ca4(int param_1)
 * body: 10003ca4-10003d09
 */

undefined4 __cdecl FUN_10003ca4(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = -1;
  uVar3 = param_1 + 0x1003U & 0xfffff000;
  iVar4 = 0;
  piVar1 = &DAT_100051e8;
  do {
    if (uVar3 <= (uint)(*piVar1 - piVar1[-1])) {
      uVar2 = FUN_10003dc8(iVar4,uVar3);
      return uVar2;
    }
    if ((iVar5 == -1) && (piVar1[-2] == 0)) {
      iVar5 = iVar4;
    }
    piVar1 = piVar1 + 3;
    iVar4 = iVar4 + 1;
  } while (piVar1 < &DAT_100054e8);
  if (iVar5 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_10003d23(iVar5,uVar3);
  }
  return uVar2;
}



/* ==== FUN_10003d23 @ 10003d23 ==== 
 * signature: undefined4 __cdecl FUN_10003d23(int param_1, uint param_2)
 * body: 10003d23-10003da6
 */

undefined4 __cdecl FUN_10003d23(int param_1,uint param_2)

{
  LPVOID pvVar1;
  int iVar2;
  uint dwSize;
  
  dwSize = DAT_1000718c + 0xfff & 0xfffff000;
  if (DAT_1000718c < DAT_10007190) {
    DAT_1000718c = DAT_1000718c * 2;
  }
  if (dwSize < param_2) {
    dwSize = param_2;
  }
  pvVar1 = VirtualAlloc((LPVOID)0x0,dwSize,0x2000,4);
  if (pvVar1 != (LPVOID)0x0) {
    (&DAT_100051e0)[param_1 * 3] = pvVar1;
    (&DAT_100051e8)[param_1 * 3] = dwSize;
    (&DAT_100051e4)[param_1 * 3] = 0;
    iVar2 = FUN_10003dc8(param_1,param_2);
    if (iVar2 == 0) {
      return 0;
    }
    FUN_10003ea0(param_1);
  }
  return 0xffffffff;
}



/* ==== FUN_10003dc8 @ 10003dc8 ==== 
 * signature: undefined4 __cdecl FUN_10003dc8(int param_1, uint param_2)
 * body: 10003dc8-10003e74
 */

undefined4 __cdecl FUN_10003dc8(int param_1,uint param_2)

{
  LPVOID pvVar1;
  DWORD DVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *lpAddress;
  uint uVar6;
  
  uVar5 = (&DAT_100051e8)[param_1 * 3] - (&DAT_100051e4)[param_1 * 3];
  lpAddress = (undefined4 *)((&DAT_100051e0)[param_1 * 3] + (&DAT_100051e4)[param_1 * 3]);
  if (uVar5 < param_2) {
LAB_10003e6b:
    uVar4 = 0xffffffff;
  }
  else {
    uVar6 = DAT_10007188 + 0xfffU & 0xfffff000;
    uVar6 = ((uint)(param_2 % uVar6 != 0) + param_2 / uVar6) * uVar6;
    if (uVar5 <= uVar6 && uVar6 - uVar5 != 0) {
      uVar6 = uVar5;
    }
    pvVar1 = VirtualAlloc(lpAddress,uVar6,0x1000,4);
    DVar2 = 0;
    if (pvVar1 == (LPVOID)0x0) {
      DVar2 = GetLastError();
    }
    if (DVar2 != 0) {
      if (DVar2 == 8) goto LAB_10003e6b;
      FUN_10003b6b();
    }
    (&DAT_100051e4)[param_1 * 3] = (&DAT_100051e4)[param_1 * 3] + uVar6;
    iVar3 = FUN_10003f44(lpAddress,uVar6);
    if (iVar3 != 0) {
      FUN_10003b6b();
    }
    uVar4 = 0;
  }
  return uVar4;
}



/* ==== FUN_10003ea0 @ 10003ea0 ==== 
 * signature: undefined __cdecl FUN_10003ea0(int param_1)
 * body: 10003ea0-10003ed9
 */

void __cdecl FUN_10003ea0(int param_1)

{
  BOOL BVar1;
  
  BVar1 = VirtualFree((LPVOID)(&DAT_100051e0)[param_1 * 3],0,0x8000);
  if (BVar1 == 0) {
    FUN_10003b6b();
  }
  (&DAT_100051e0)[param_1 * 3] = 0;
  (&DAT_100051e8)[param_1 * 3] = 0;
  (&DAT_100051e4)[param_1 * 3] = 0;
  return;
}



/* ==== FUN_10003ee8 @ 10003ee8 ==== 
 * signature: undefined4 __cdecl FUN_10003ee8(undefined4 * param_1, uint param_2)
 * body: 10003ee8-10003f31
 */

undefined4 __cdecl FUN_10003ee8(undefined4 *param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (((param_2 == 0) || (((uint)param_1 & 3) != 0)) || ((param_2 & 3) != 0)) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_10003644(9);
    uVar1 = FUN_10003f44(param_1,param_2);
    FUN_100036c6(9);
  }
  return uVar1;
}



/* ==== FUN_10003f32 @ 10003f32 ==== 
 * signature: undefined FUN_10003f32(void)
 * body: 10003f32-10003f32
 */

void FUN_10003f32(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003f33 @ 10003f33 ==== 
 * signature: undefined FUN_10003f33(void)
 * body: 10003f33-10003f33
 */

void FUN_10003f33(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003f34 @ 10003f34 ==== 
 * signature: undefined FUN_10003f34(void)
 * body: 10003f34-10003f34
 */

void FUN_10003f34(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003f35 @ 10003f35 ==== 
 * signature: undefined FUN_10003f35(void)
 * body: 10003f35-10003f35
 */

void FUN_10003f35(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003f36 @ 10003f36 ==== 
 * signature: undefined FUN_10003f36(void)
 * body: 10003f36-10003f36
 */

void FUN_10003f36(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003f37 @ 10003f37 ==== 
 * signature: undefined FUN_10003f37(void)
 * body: 10003f37-10003f37
 */

void FUN_10003f37(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003f38 @ 10003f38 ==== 
 * signature: undefined FUN_10003f38(void)
 * body: 10003f38-10003f38
 */

void FUN_10003f38(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003f39 @ 10003f39 ==== 
 * signature: undefined FUN_10003f39(void)
 * body: 10003f39-10003f39
 */

void FUN_10003f39(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003f3a @ 10003f3a ==== 
 * signature: undefined FUN_10003f3a(void)
 * body: 10003f3a-10003f3a
 */

void FUN_10003f3a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003f3b @ 10003f3b ==== 
 * signature: undefined FUN_10003f3b(void)
 * body: 10003f3b-10003f3b
 */

void FUN_10003f3b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003f3c @ 10003f3c ==== 
 * signature: undefined FUN_10003f3c(void)
 * body: 10003f3c-10003f3c
 */

void FUN_10003f3c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003f3d @ 10003f3d ==== 
 * signature: undefined FUN_10003f3d(void)
 * body: 10003f3d-10003f3d
 */

void FUN_10003f3d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003f3e @ 10003f3e ==== 
 * signature: undefined FUN_10003f3e(void)
 * body: 10003f3e-10003f3e
 */

void FUN_10003f3e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003f3f @ 10003f3f ==== 
 * signature: undefined FUN_10003f3f(void)
 * body: 10003f3f-10003f3f
 */

void FUN_10003f3f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003f40 @ 10003f40 ==== 
 * signature: undefined FUN_10003f40(void)
 * body: 10003f40-10003f40
 */

void FUN_10003f40(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003f41 @ 10003f41 ==== 
 * signature: undefined FUN_10003f41(void)
 * body: 10003f41-10003f41
 */

void FUN_10003f41(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003f42 @ 10003f42 ==== 
 * signature: undefined FUN_10003f42(void)
 * body: 10003f42-10003f42
 */

void FUN_10003f42(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003f43 @ 10003f43 ==== 
 * signature: undefined FUN_10003f43(void)
 * body: 10003f43-10003f43
 */

void FUN_10003f43(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003f44 @ 10003f44 ==== 
 * signature: undefined4 __cdecl FUN_10003f44(undefined4 * param_1, int param_2)
 * body: 10003f44-10004191
 */

undefined4 __cdecl FUN_10003f44(undefined4 *param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 local_10;
  int *local_c;
  undefined4 **local_8;
  
  local_8 = &local_1c;
  local_1c = (undefined4 *)0x0;
  local_18 = (undefined4 *)0x0;
  local_14 = (undefined4 *)0x0;
  local_10 = 0;
  local_1c = FUN_10002c48();
  if (((local_1c == (undefined4 *)0x0) || (local_18 = FUN_10002c48(), local_18 == (undefined4 *)0x0)
      ) || (local_14 = FUN_10002c48(), local_14 == (undefined4 *)0x0)) {
LAB_10004157:
    puVar2 = *local_8;
    while (puVar2 != (undefined4 *)0x0) {
      **local_8 = DAT_10007178;
      DAT_10007178 = *local_8;
      local_8 = local_8 + 1;
      puVar2 = *local_8;
    }
    return 0xffffffff;
  }
  uVar3 = FUN_100042a8((uint)param_1,&local_c);
  if (uVar3 == 0) {
    piVar4 = local_c;
    if (((byte)local_c[1] & 3) != 2) goto LAB_10004157;
  }
  else {
    piVar4 = *local_8;
    local_8 = local_8 + 1;
  }
  piVar4[1] = (int)param_1;
  piVar4[1] = (uint)param_1 & 0xfffffffd | 1;
  *param_1 = piVar4;
  if (uVar3 == 0xfffffffd) {
    DAT_10007180 = (int)param_1 + param_2;
    FUN_10004225(piVar4,param_2,0x1000717c,(int *)&local_8);
    PTR_DAT_10007170 = (undefined *)piVar4;
    PTR_DAT_10007174 = (undefined *)piVar4;
  }
  else {
    piVar6 = piVar4;
    if (uVar3 == 0xfffffffe) {
      uVar3 = FUN_100042a8(DAT_10007180 - 1,&local_c);
      if (uVar3 != 1) {
        FUN_10003b6b();
      }
      uVar3 = local_c[1];
      uVar1 = *(uint *)(*local_c + 4);
      DAT_10007180 = param_2 + (int)param_1;
      *piVar4 = (int)&DAT_1000717c;
      piVar5 = local_c;
      param_2 = (uVar1 & 0xfffffffc) - (uVar3 & 0xfffffffc);
    }
    else {
      if (uVar3 == 0xffffffff) {
        FUN_10004225(piVar4,param_2,(int)PTR_DAT_10007170,(int *)&local_8);
        PTR_DAT_10007170 = (undefined *)piVar4;
        goto LAB_10004125;
      }
      if (uVar3 == 0) {
        piVar6 = (int *)*local_c;
        piVar5 = piVar4;
        if (piVar6 == &DAT_1000717c) {
          DAT_10007180 = (local_c[1] & 0xfffffffcU) + param_2;
          goto LAB_10004125;
        }
      }
      else {
        if (((byte)local_c[1] & 3) != 2) goto LAB_10004157;
        if (((undefined4 *)*local_c == &DAT_1000717c) &&
           (uVar3 = (piVar4[1] & 0xfffffffcU) + param_2, DAT_10007180 < uVar3)) {
          DAT_10007180 = uVar3;
        }
        FUN_10004225(piVar4,param_2,*local_c,(int *)&local_8);
        piVar5 = local_c;
        param_2 = (*(uint *)(*local_c + 4) & 0xfffffffc) - (local_c[1] & 0xfffffffcU);
      }
    }
    FUN_10004225(piVar5,param_2,(int)piVar6,(int *)&local_8);
  }
LAB_10004125:
  if ((param_1 < (undefined4 *)(*(uint *)(PTR_DAT_10007174 + 4) & 0xfffffffc)) &&
     (DAT_10007184 <= ((*(uint *)(*piVar4 + 4) & 0xfffffffc) - (piVar4[1] & 0xfffffffcU)) - 4)) {
    PTR_DAT_10007174 = (undefined *)piVar4;
  }
  return 0;
}



/* ==== FUN_10004225 @ 10004225 ==== 
 * signature: undefined __cdecl FUN_10004225(int * param_1, int param_2, int param_3, int * param_4)
 * body: 10004225-1000428d
 */

void __cdecl FUN_10004225(int *param_1,int param_2,int param_3,int *param_4)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = param_1[1];
  piVar2 = param_1;
  if (((byte)uVar1 & 3) != 2) {
    if (((byte)*(uint *)(param_3 + 4) & 3) == 2) {
      uVar1 = param_2 + (uVar1 & 0xfffffffc);
      *(uint *)(param_3 + 4) = uVar1;
      *(uint *)(param_3 + 4) = uVar1 & 0xfffffffe | 2;
    }
    else {
      uVar1 = param_2 + (uVar1 & 0xfffffffc);
      if ((*(uint *)(param_3 + 4) & 0xfffffffc) != uVar1) {
        piVar2 = *(int **)*param_4;
        *param_4 = (int)((int *)*param_4 + 1);
        piVar2[1] = uVar1;
        piVar2[1] = uVar1 & 0xfffffffe | 2;
        *param_1 = (int)piVar2;
      }
    }
  }
  *piVar2 = param_3;
  return;
}



/* ==== FUN_100042a8 @ 100042a8 ==== 
 * signature: uint __cdecl FUN_100042a8(uint param_1, undefined4 * param_2)
 * body: 100042a8-10004311
 */

uint __cdecl FUN_100042a8(uint param_1,undefined4 *param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  
  if ((undefined4 *)PTR_DAT_10007170 == &DAT_1000717c) {
    uVar2 = 0xfffffffd;
  }
  else if (param_1 < (*(uint *)(PTR_DAT_10007170 + 4) & 0xfffffffc)) {
    uVar2 = 0xffffffff;
  }
  else {
    piVar1 = (int *)PTR_DAT_10007170;
    if (param_1 < (DAT_10007180 & 0xfffffffc)) {
      do {
        piVar3 = piVar1;
        piVar1 = (int *)*piVar3;
      } while ((((int *)*piVar3)[1] & 0xfffffffcU) <= param_1);
      *param_2 = piVar3;
      uVar2 = (uint)((piVar3[1] & 0xfffffffcU) != param_1);
    }
    else {
      uVar2 = 0xfffffffe;
    }
  }
  return uVar2;
}



/* ==== KERNEL32.DLL::GetEnvironmentStrings @ 1000432c ==== 
 * signature: LPCH __stdcall GetEnvironmentStrings(void)
 * body: 1000432c-10004331
 * thunk to: KERNEL32.DLL::GetEnvironmentStrings
 */

LPCH GetEnvironmentStrings(void)

{
  LPCH pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000432c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = GetEnvironmentStrings();
  return pCVar1;
}



/* ==== KERNEL32.DLL::GetCommandLineA @ 10004332 ==== 
 * signature: LPSTR __stdcall GetCommandLineA(void)
 * body: 10004332-10004337
 * thunk to: KERNEL32.DLL::GetCommandLineA
 */

LPSTR GetCommandLineA(void)

{
  LPSTR pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10004332. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = GetCommandLineA();
  return pCVar1;
}



/* ==== KERNEL32.DLL::GetVersion @ 10004338 ==== 
 * signature: DWORD __stdcall GetVersion(void)
 * body: 10004338-1000433d
 * thunk to: KERNEL32.DLL::GetVersion
 */

DWORD GetVersion(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10004338. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetVersion();
  return DVar1;
}



/* ==== KERNEL32.DLL::ExitProcess @ 1000433e ==== 
 * signature: noreturn void __stdcall ExitProcess(UINT uExitCode)
 * body: 1000433e-10004343
 * thunk to: KERNEL32.DLL::ExitProcess
 */

void ExitProcess(UINT uExitCode)

{
                    /* WARNING: Could not recover jumptable at 0x1000433e. Too many branches */
                    /* WARNING: Subroutine does not return */
                    /* WARNING: Treating indirect jump as call */
  ExitProcess(uExitCode);
  return;
}



/* ==== KERNEL32.DLL::GetCurrentThreadId @ 10004344 ==== 
 * signature: DWORD __stdcall GetCurrentThreadId(void)
 * body: 10004344-10004349
 * thunk to: KERNEL32.DLL::GetCurrentThreadId
 */

DWORD GetCurrentThreadId(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10004344. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetCurrentThreadId();
  return DVar1;
}



/* ==== KERNEL32.DLL::TlsSetValue @ 1000434a ==== 
 * signature: BOOL __stdcall TlsSetValue(DWORD dwTlsIndex, LPVOID lpTlsValue)
 * body: 1000434a-1000434f
 * thunk to: KERNEL32.DLL::TlsSetValue
 */

BOOL TlsSetValue(DWORD dwTlsIndex,LPVOID lpTlsValue)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000434a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = TlsSetValue(dwTlsIndex,lpTlsValue);
  return BVar1;
}



/* ==== KERNEL32.DLL::TlsAlloc @ 10004350 ==== 
 * signature: DWORD __stdcall TlsAlloc(void)
 * body: 10004350-10004355
 * thunk to: KERNEL32.DLL::TlsAlloc
 */

DWORD TlsAlloc(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10004350. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = TlsAlloc();
  return DVar1;
}



/* ==== KERNEL32.DLL::TlsFree @ 10004356 ==== 
 * signature: BOOL __stdcall TlsFree(DWORD dwTlsIndex)
 * body: 10004356-1000435b
 * thunk to: KERNEL32.DLL::TlsFree
 */

BOOL TlsFree(DWORD dwTlsIndex)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10004356. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = TlsFree(dwTlsIndex);
  return BVar1;
}



/* ==== KERNEL32.DLL::TlsGetValue @ 1000435c ==== 
 * signature: LPVOID __stdcall TlsGetValue(DWORD dwTlsIndex)
 * body: 1000435c-10004361
 * thunk to: KERNEL32.DLL::TlsGetValue
 */

LPVOID TlsGetValue(DWORD dwTlsIndex)

{
  LPVOID pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000435c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = TlsGetValue(dwTlsIndex);
  return pvVar1;
}



/* ==== KERNEL32.DLL::GetCurrentThread @ 10004362 ==== 
 * signature: HANDLE __stdcall GetCurrentThread(void)
 * body: 10004362-10004367
 * thunk to: KERNEL32.DLL::GetCurrentThread
 */

HANDLE GetCurrentThread(void)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10004362. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = GetCurrentThread();
  return pvVar1;
}



/* ==== KERNEL32.DLL::VirtualFree @ 10004368 ==== 
 * signature: BOOL __stdcall VirtualFree(LPVOID lpAddress, SIZE_T dwSize, DWORD dwFreeType)
 * body: 10004368-1000436d
 * thunk to: KERNEL32.DLL::VirtualFree
 */

BOOL VirtualFree(LPVOID lpAddress,SIZE_T dwSize,DWORD dwFreeType)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10004368. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = VirtualFree(lpAddress,dwSize,dwFreeType);
  return BVar1;
}



/* ==== KERNEL32.DLL::VirtualAlloc @ 1000436e ==== 
 * signature: LPVOID __stdcall VirtualAlloc(LPVOID lpAddress, SIZE_T dwSize, DWORD flAllocationType, DWORD flProtect)
 * body: 1000436e-10004373
 * thunk to: KERNEL32.DLL::VirtualAlloc
 */

LPVOID VirtualAlloc(LPVOID lpAddress,SIZE_T dwSize,DWORD flAllocationType,DWORD flProtect)

{
  LPVOID pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000436e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = VirtualAlloc(lpAddress,dwSize,flAllocationType,flProtect);
  return pvVar1;
}



/* ==== KERNEL32.DLL::GetModuleFileNameA @ 10004374 ==== 
 * signature: DWORD __stdcall GetModuleFileNameA(HMODULE hModule, LPSTR lpFilename, DWORD nSize)
 * body: 10004374-10004379
 * thunk to: KERNEL32.DLL::GetModuleFileNameA
 */

DWORD GetModuleFileNameA(HMODULE hModule,LPSTR lpFilename,DWORD nSize)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10004374. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetModuleFileNameA(hModule,lpFilename,nSize);
  return DVar1;
}



/* ==== KERNEL32.DLL::GetACP @ 1000437a ==== 
 * signature: undefined GetACP(void)
 * body: 1000437a-1000437f
 * thunk to: KERNEL32.DLL::GetACP
 */

void GetACP(void)

{
                    /* WARNING: Could not recover jumptable at 0x1000437a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetACP();
  return;
}



/* ==== KERNEL32.DLL::GetOEMCP @ 10004380 ==== 
 * signature: UINT __stdcall GetOEMCP(void)
 * body: 10004380-10004385
 * thunk to: KERNEL32.DLL::GetOEMCP
 */

UINT GetOEMCP(void)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10004380. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = GetOEMCP();
  return UVar1;
}



/* ==== KERNEL32.DLL::GetCPInfo @ 10004386 ==== 
 * signature: BOOL __stdcall GetCPInfo(UINT CodePage, LPCPINFO lpCPInfo)
 * body: 10004386-1000438b
 * thunk to: KERNEL32.DLL::GetCPInfo
 */

BOOL GetCPInfo(UINT CodePage,LPCPINFO lpCPInfo)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10004386. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetCPInfo(CodePage,lpCPInfo);
  return BVar1;
}



/* ==== KERNEL32.DLL::GetStdHandle @ 1000438c ==== 
 * signature: HANDLE __stdcall GetStdHandle(DWORD nStdHandle)
 * body: 1000438c-10004391
 * thunk to: KERNEL32.DLL::GetStdHandle
 */

HANDLE GetStdHandle(DWORD nStdHandle)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000438c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = GetStdHandle(nStdHandle);
  return pvVar1;
}



/* ==== KERNEL32.DLL::GetFileType @ 10004392 ==== 
 * signature: DWORD __stdcall GetFileType(HANDLE hFile)
 * body: 10004392-10004397
 * thunk to: KERNEL32.DLL::GetFileType
 */

DWORD GetFileType(HANDLE hFile)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10004392. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetFileType(hFile);
  return DVar1;
}



/* ==== KERNEL32.DLL::GetStartupInfoA @ 10004398 ==== 
 * signature: void __stdcall GetStartupInfoA(LPSTARTUPINFOA lpStartupInfo)
 * body: 10004398-1000439d
 * thunk to: KERNEL32.DLL::GetStartupInfoA
 */

void GetStartupInfoA(LPSTARTUPINFOA lpStartupInfo)

{
                    /* WARNING: Could not recover jumptable at 0x10004398. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetStartupInfoA(lpStartupInfo);
  return;
}



/* ==== KERNEL32.DLL::WriteFile @ 1000439e ==== 
 * signature: BOOL __stdcall WriteFile(HANDLE hFile, LPCVOID lpBuffer, DWORD nNumberOfBytesToWrite, LPDWORD lpNumberOfBytesWritten, LPOVERLAPPED lpOverlapped)
 * body: 1000439e-100043a3
 * thunk to: KERNEL32.DLL::WriteFile
 */

BOOL WriteFile(HANDLE hFile,LPCVOID lpBuffer,DWORD nNumberOfBytesToWrite,
              LPDWORD lpNumberOfBytesWritten,LPOVERLAPPED lpOverlapped)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000439e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = WriteFile(hFile,lpBuffer,nNumberOfBytesToWrite,lpNumberOfBytesWritten,lpOverlapped);
  return BVar1;
}



/* ==== KERNEL32.DLL::InitializeCriticalSection @ 100043a4 ==== 
 * signature: void __stdcall InitializeCriticalSection(LPCRITICAL_SECTION lpCriticalSection)
 * body: 100043a4-100043a9
 * thunk to: KERNEL32.DLL::InitializeCriticalSection
 */

void InitializeCriticalSection(LPCRITICAL_SECTION lpCriticalSection)

{
                    /* WARNING: Could not recover jumptable at 0x100043a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  InitializeCriticalSection(lpCriticalSection);
  return;
}



/* ==== KERNEL32.DLL::DeleteCriticalSection @ 100043aa ==== 
 * signature: void __stdcall DeleteCriticalSection(LPCRITICAL_SECTION lpCriticalSection)
 * body: 100043aa-100043af
 * thunk to: KERNEL32.DLL::DeleteCriticalSection
 */

void DeleteCriticalSection(LPCRITICAL_SECTION lpCriticalSection)

{
                    /* WARNING: Could not recover jumptable at 0x100043aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection(lpCriticalSection);
  return;
}



/* ==== KERNEL32.DLL::EnterCriticalSection @ 100043b0 ==== 
 * signature: void __stdcall EnterCriticalSection(LPCRITICAL_SECTION lpCriticalSection)
 * body: 100043b0-100043b5
 * thunk to: KERNEL32.DLL::EnterCriticalSection
 */

void EnterCriticalSection(LPCRITICAL_SECTION lpCriticalSection)

{
                    /* WARNING: Could not recover jumptable at 0x100043b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  EnterCriticalSection(lpCriticalSection);
  return;
}



/* ==== KERNEL32.DLL::LeaveCriticalSection @ 100043b6 ==== 
 * signature: void __stdcall LeaveCriticalSection(LPCRITICAL_SECTION lpCriticalSection)
 * body: 100043b6-100043bb
 * thunk to: KERNEL32.DLL::LeaveCriticalSection
 */

void LeaveCriticalSection(LPCRITICAL_SECTION lpCriticalSection)

{
                    /* WARNING: Could not recover jumptable at 0x100043b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection(lpCriticalSection);
  return;
}



/* ==== KERNEL32.DLL::FatalAppExitA @ 100043bc ==== 
 * signature: void __stdcall FatalAppExitA(UINT uAction, LPCSTR lpMessageText)
 * body: 100043bc-100043c1
 * thunk to: KERNEL32.DLL::FatalAppExitA
 */

void FatalAppExitA(UINT uAction,LPCSTR lpMessageText)

{
                    /* WARNING: Could not recover jumptable at 0x100043bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  FatalAppExitA(uAction,lpMessageText);
  return;
}



/* ==== KERNEL32.DLL::UnhandledExceptionFilter @ 100043c2 ==== 
 * signature: LONG __stdcall UnhandledExceptionFilter(_EXCEPTION_POINTERS * ExceptionInfo)
 * body: 100043c2-100043c7
 * thunk to: KERNEL32.DLL::UnhandledExceptionFilter
 */

LONG UnhandledExceptionFilter(_EXCEPTION_POINTERS *ExceptionInfo)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x100043c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = UnhandledExceptionFilter(ExceptionInfo);
  return LVar1;
}



/* ==== KERNEL32.DLL::GetLastError @ 100043c8 ==== 
 * signature: DWORD __stdcall GetLastError(void)
 * body: 100043c8-100043cd
 * thunk to: KERNEL32.DLL::GetLastError
 */

DWORD GetLastError(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x100043c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetLastError();
  return DVar1;
}



/* ==== FUN_100043ce @ 100043ce ==== 
 * signature: undefined FUN_100043ce(void)
 * body: 100043ce-100043ff
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_100043ce(void)

{
  char cVar1;
  char *in_EAX;
  
  cVar1 = (char)in_EAX;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


