/* Ghidra 12.1.4 generated C-like pseudocode for SCRIPCOL.X32.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== thunk_FUN_100034f0 @ 10001000 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100034f0(int param_1, int param_2)
 * body: 10001000-10001004
 * thunk to: FUN_100034f0
 */

undefined4 thunk_FUN_100034f0(int param_1,int param_2)

{
  int *piVar1;
  
  if ((*(int *)(*(int *)(param_1 + 4) + 0xf0) == 0) && (*(int *)(param_2 + 8) == 0xe)) {
    FUN_100036a0(param_1,param_2);
  }
  if (*(int *)(*(int *)(param_1 + 4) + 0xf0) == 0) {
    if (*(int *)(param_2 + 8) != 0xe) {
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar1 + 100))(piVar1,s_Error__not_registered_10012254,param_2 + 0xc);
      return 0;
    }
  }
  else {
    switch(*(undefined4 *)(param_2 + 8)) {
    case 1:
      FUN_10003800(param_1);
      return 0;
    case 2:
      FUN_10003900(param_1,param_2);
      return 0;
    case 3:
      FUN_10003db0(param_1,param_2);
      return 0;
    case 4:
      FUN_100041b0(param_1,param_2);
      return 0;
    case 5:
      FUN_10004f50(param_1,param_2);
      return 0;
    case 6:
      FUN_100060e0(param_1,param_2);
      return 0;
    case 7:
      FUN_10003c90(param_1,param_2);
      return 0;
    case 8:
      FUN_10003bd0(param_1,param_2);
      return 0;
    case 9:
      FUN_10003af0(param_1,param_2);
      return 0;
    case 10:
      FUN_10006a70(param_1,param_2);
      return 0;
    case 0xb:
      FUN_10006490(param_1,param_2);
      return 0;
    case 0xc:
      FUN_10006fe0(param_1,param_2);
      return 0;
    case 0xd:
      FUN_100077a0(param_1,param_2);
    }
  }
  return 0;
}



/* ==== thunk_FUN_10001730 @ 10001005 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10001730(undefined4 * param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5, int * param_6)
 * body: 10001005-10001009
 * thunk to: FUN_10001730
 */

undefined4
thunk_FUN_10001730(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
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



/* ==== thunk_FUN_100019b0 @ 1000100a ==== 
 * signature: undefined * __stdcall thunk_FUN_100019b0(void)
 * body: 1000100a-1000100e
 * thunk to: FUN_100019b0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * thunk_FUN_100019b0(void)

{
  if (DAT_10011a48 == '\0') {
    DAT_10011a48 = '\x01';
    _DAT_10015880 = thunk_FUN_100018b0;
    _DAT_10015884 = thunk_FUN_100018d0;
    _DAT_10015888 = thunk_FUN_100018f0;
    _DAT_1001588c = thunk_FUN_10001a40;
  }
  return &DAT_10015880;
}



/* ==== thunk_FUN_10001d10 @ 1000100f ==== 
 * signature: undefined __stdcall thunk_FUN_10001d10(int * param_1, int param_2, undefined2 * param_3)
 * body: 1000100f-10001013
 * thunk to: FUN_10001d10
 */

void thunk_FUN_10001d10(int *param_1,int param_2,undefined2 *param_3)

{
  int iVar1;
  
  DAT_10012010 = 1;
  iVar1 = FUN_10001da0(param_1,param_2);
  if (DAT_10012010 == 1) {
    iVar1 = iVar1 * 0x14 + 2 + *param_1;
    if (param_3 != (undefined2 *)0x0) {
      *param_3 = *(undefined2 *)(iVar1 + 8);
      *(undefined1 *)(param_3 + 1) = *(undefined1 *)(iVar1 + 10);
      param_3[2] = *(undefined2 *)(iVar1 + 0xc);
      param_3[3] = *(undefined2 *)(iVar1 + 0xe);
      param_3[4] = *(undefined2 *)(iVar1 + 0x10);
      param_3[5] = *(undefined2 *)(iVar1 + 0x12);
    }
  }
  return;
}



/* ==== DllGetClassForm @ 10001014 ==== 
 * signature: uint __stdcall DllGetClassForm(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10001014-10001018
 * thunk to: FUN_10001420
 */

uint DllGetClassForm(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  char cStack_4;
  
                    /* 0x1014  2  DllGetClassForm */
  uStack_10 = param_2;
  uStack_c = param_3;
  uStack_8 = param_4;
  cStack_4 = '\0';
  FUN_10001480(param_1,thunk_FUN_100013e0,(undefined *)0x0,&uStack_10);
  return -(uint)(cStack_4 == '\0') & 0x80040005;
}



/* ==== thunk_FUN_10002280 @ 10001019 ==== 
 * signature: undefined __stdcall thunk_FUN_10002280(int param_1)
 * body: 10001019-1000101d
 * thunk to: FUN_10002280
 */

void thunk_FUN_10002280(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== thunk_FUN_10001220 @ 1000101e ==== 
 * signature: undefined4 __stdcall thunk_FUN_10001220(undefined4 param_1)
 * body: 1000101e-10001022
 * thunk to: FUN_10001220
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 thunk_FUN_10001220(undefined4 param_1)

{
  _DAT_10011a30 = param_1;
  return 1;
}



/* ==== thunk_FUN_100034e0 @ 10001023 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100034e0(void)
 * body: 10001023-10001027
 * thunk to: FUN_100034e0
 */

undefined4 thunk_FUN_100034e0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100034e0();
  return uVar1;
}



/* ==== thunk_FUN_10001a10 @ 10001028 ==== 
 * signature: undefined __stdcall thunk_FUN_10001a10(void)
 * body: 10001028-1000102c
 * thunk to: FUN_10001a10
 */

void thunk_FUN_10001a10(void)

{
  return;
}



/* ==== thunk_FUN_10001aa0 @ 1000102d ==== 
 * signature: undefined __stdcall thunk_FUN_10001aa0(int * param_1, int param_2, int param_3, ushort param_4, undefined2 * param_5)
 * body: 1000102d-10001031
 * thunk to: FUN_10001aa0
 */

void thunk_FUN_10001aa0(int *param_1,int param_2,int param_3,ushort param_4,undefined2 *param_5)

{
  thunk_FUN_10001ad0(param_1,param_2,param_3,param_4,param_5);
  return;
}



/* ==== thunk_FUN_100034c0 @ 10001032 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100034c0(void)
 * body: 10001032-10001036
 * thunk to: FUN_100034c0
 */

undefined4 thunk_FUN_100034c0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100034c0();
  return uVar1;
}



/* ==== thunk_FUN_100015f0 @ 10001037 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100015f0(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 10001037-1000103b
 * thunk to: FUN_100015f0
 */

undefined4
thunk_FUN_100015f0(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 *param_6)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100015f0(param_1,param_2,param_3,param_4,param_5,param_6);
  return uVar1;
}



/* ==== thunk_FUN_100018f0 @ 1000103c ==== 
 * signature: int __stdcall thunk_FUN_100018f0(int param_1)
 * body: 1000103c-10001040
 * thunk to: FUN_100018f0
 */

int thunk_FUN_100018f0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_100018f0(param_1);
  return iVar1;
}



/* ==== thunk_FUN_10002360 @ 10001041 ==== 
 * signature: undefined * __stdcall thunk_FUN_10002360(void)
 * body: 10001041-10001045
 * thunk to: FUN_10002360
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * thunk_FUN_10002360(void)

{
  if (DAT_10012188 == '\0') {
    DAT_10012188 = '\x01';
    _DAT_10015840 = thunk_FUN_10002260;
    _DAT_10015844 = thunk_FUN_10002280;
    _DAT_10015848 = thunk_FUN_100022a0;
    _DAT_1001584c = thunk_FUN_100034f0;
  }
  return &DAT_10015840;
}



/* ==== thunk_FUN_10001cf0 @ 10001046 ==== 
 * signature: undefined __stdcall thunk_FUN_10001cf0(int * param_1, int param_2, undefined2 * param_3)
 * body: 10001046-1000104a
 * thunk to: FUN_10001cf0
 */

void thunk_FUN_10001cf0(int *param_1,int param_2,undefined2 *param_3)

{
  thunk_FUN_10001d10(param_1,param_2,param_3);
  return;
}



/* ==== thunk_FUN_10006450 @ 1000104b ==== 
 * signature: undefined __stdcall thunk_FUN_10006450(undefined4 param_1)
 * body: 1000104b-1000104f
 * thunk to: FUN_10006450
 */

void thunk_FUN_10006450(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(DAT_100156a8 + 4) + 0x2c);
  (**(code **)(*piVar1 + 0x20))(piVar1,param_1);
  return;
}



/* ==== thunk_FUN_100034b0 @ 10001050 ==== 
 * signature: undefined __stdcall thunk_FUN_100034b0(void)
 * body: 10001050-10001054
 * thunk to: FUN_100034b0
 */

void thunk_FUN_100034b0(void)

{
  return;
}



/* ==== thunk_FUN_100022f0 @ 10001055 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100022f0(int * param_1, undefined4 * param_2)
 * body: 10001055-10001059
 * thunk to: FUN_100022f0
 */

undefined4 thunk_FUN_100022f0(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100022f0(param_1,param_2);
  return uVar1;
}



/* ==== FUN_1000105a @ 1000105a ==== 
 * signature: undefined __stdcall FUN_1000105a(LPCSTR param_1)
 * body: 1000105a-1000105e
 */

void FUN_1000105a(LPCSTR param_1)

{
  HWND hWnd;
  CHAR *lpText;
  char *lpCaption;
  UINT uType;
  CHAR aCStack_100 [256];
  
  lpText = aCStack_100;
  wvsprintfA(aCStack_100,param_1,&stack0x00000008);
  uType = 0;
  lpCaption = s_MOA_DEBUG_10011a3c;
  hWnd = GetActiveWindow();
  MessageBoxA(hWnd,lpText,lpCaption,uType);
  return;
}



/* ==== thunk_FUN_10006420 @ 1000105f ==== 
 * signature: bool __stdcall thunk_FUN_10006420(undefined4 param_1, undefined4 param_2)
 * body: 1000105f-10001063
 * thunk to: FUN_10006420
 */

bool thunk_FUN_10006420(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(*(int *)(DAT_100156a8 + 4) + 0x2c);
  iVar2 = (**(code **)(*piVar1 + 0x1c))(piVar1,param_1,param_2);
  return (bool)('\x01' - (iVar2 == 0));
}



/* ==== thunk_FUN_10002130 @ 10001064 ==== 
 * signature: undefined __stdcall thunk_FUN_10002130(int param_1)
 * body: 10001064-10001068
 * thunk to: FUN_10002130
 */

void thunk_FUN_10002130(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== thunk_FUN_10001940 @ 10001069 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10001940(int * param_1, undefined4 * param_2)
 * body: 10001069-1000106d
 * thunk to: FUN_10001940
 */

undefined4 thunk_FUN_10001940(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10001940(param_1,param_2);
  return uVar1;
}



/* ==== thunk_FUN_100018d0 @ 1000106e ==== 
 * signature: undefined __stdcall thunk_FUN_100018d0(int param_1)
 * body: 1000106e-10001072
 * thunk to: FUN_100018d0
 */

void thunk_FUN_100018d0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== thunk_FUN_100023b0 @ 10001073 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100023b0(int param_1)
 * body: 10001073-10001077
 * thunk to: FUN_100023b0
 */

undefined4 thunk_FUN_100023b0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100023b0(param_1);
  return uVar1;
}



/* ==== DllCanUnloadNow @ 10001078 ==== 
 * signature: uint __stdcall DllCanUnloadNow(void)
 * body: 10001078-1000107c
 * thunk to: FUN_100013c0
 */

uint DllCanUnloadNow(void)

{
                    /* 0x1078  1  DllCanUnloadNow */
  return (DAT_10011a34 == 0) - 1 & 0x80040003;
}



/* ==== FUN_1000107d @ 1000107d ==== 
 * signature: undefined __stdcall FUN_1000107d(char * param_1)
 * body: 1000107d-10001081
 */

void FUN_1000107d(char *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  
  uVar4 = 0xffffffff;
  pcVar6 = param_1;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar2 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar2 != '\0');
  iVar5 = ~uVar4 - 1;
  if (0xff < iVar5) {
    iVar5 = 0xff;
  }
  iVar3 = iVar5;
  if (0 < iVar5) {
    do {
      iVar1 = iVar3 + -1;
      pcVar6 = param_1 + iVar3;
      iVar3 = iVar3 + -1;
      *pcVar6 = param_1[iVar1];
    } while (iVar3 != 0);
  }
  *param_1 = (char)iVar5;
  return;
}



/* ==== thunk_FUN_10001a40 @ 10001082 ==== 
 * signature: undefined __stdcall thunk_FUN_10001a40(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 10001082-10001086
 * thunk to: FUN_10001a40
 */

void thunk_FUN_10001a40(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_4 [4];
  
  iVar1 = (**(code **)(*param_2 + 0x1c))(param_2,param_3,&DAT_10010510,&DAT_10010500,auStack_4);
  if (iVar1 == 0) {
    (**(code **)(*param_2 + 0x18))(param_2,9,&DAT_10011a50,0,s_msgTable_10012004);
  }
  return;
}



/* ==== thunk_FUN_100034a0 @ 10001087 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100034a0(void)
 * body: 10001087-1000108b
 * thunk to: FUN_100034a0
 */

undefined4 thunk_FUN_100034a0(void)

{
  return 0;
}



/* ==== thunk_FUN_10002210 @ 1000108c ==== 
 * signature: undefined * __stdcall thunk_FUN_10002210(void)
 * body: 1000108c-10001090
 * thunk to: FUN_10002210
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * thunk_FUN_10002210(void)

{
  if (DAT_10012184 == '\0') {
    DAT_10012184 = '\x01';
    _DAT_10015830 = thunk_FUN_10002110;
    _DAT_10015834 = thunk_FUN_10002130;
    _DAT_10015838 = thunk_FUN_10002150;
    _DAT_1001583c = thunk_FUN_100034e0;
  }
  return &DAT_10015830;
}



/* ==== FUN_10001091 @ 10001091 ==== 
 * signature: undefined __stdcall FUN_10001091(byte * param_1)
 * body: 10001091-10001095
 */

void FUN_10001091(byte *param_1)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = 0;
  uVar3 = (uint)*param_1;
  if (uVar3 != 0) {
    do {
      iVar2 = iVar4 + 1;
      pbVar1 = param_1 + iVar4;
      iVar4 = iVar4 + 1;
      *pbVar1 = param_1[iVar2];
    } while (iVar4 < (int)uVar3);
  }
  param_1[uVar3] = 0;
  return;
}



/* ==== thunk_FUN_10001a20 @ 10001096 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10001a20(void)
 * body: 10001096-1000109a
 * thunk to: FUN_10001a20
 */

undefined4 thunk_FUN_10001a20(void)

{
  return 0;
}



/* ==== thunk_FUN_100016a0 @ 1000109b ==== 
 * signature: undefined4 __stdcall thunk_FUN_100016a0(undefined4 * param_1, undefined4 param_2)
 * body: 1000109b-1000109f
 * thunk to: FUN_100016a0
 */

undefined4 thunk_FUN_100016a0(undefined4 *param_1,undefined4 param_2)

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



/* ==== thunk_FUN_100021a0 @ 100010a0 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100021a0(int * param_1, undefined4 * param_2)
 * body: 100010a0-100010a4
 * thunk to: FUN_100021a0
 */

undefined4 thunk_FUN_100021a0(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100021a0(param_1,param_2);
  return uVar1;
}



/* ==== thunk_FUN_100063e0 @ 100010a5 ==== 
 * signature: undefined __stdcall thunk_FUN_100063e0(undefined4 param_1)
 * body: 100010a5-100010a9
 * thunk to: FUN_100063e0
 */

void thunk_FUN_100063e0(undefined4 param_1)

{
  int *piVar1;
  
  DAT_1001218c = 0;
  piVar1 = *(int **)(*(int *)(DAT_100156a8 + 4) + 0x18);
  (**(code **)(*piVar1 + 100))(piVar1,param_1,DAT_100156ac + 0xc);
  return;
}



/* ==== thunk_FUN_100022a0 @ 100010aa ==== 
 * signature: int __stdcall thunk_FUN_100022a0(int param_1)
 * body: 100010aa-100010ae
 * thunk to: FUN_100022a0
 */

int thunk_FUN_100022a0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    thunk_FUN_100034d0();
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_10011a34 = DAT_10011a34 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== thunk_FUN_100013e0 @ 100010af ==== 
 * signature: undefined4 __stdcall thunk_FUN_100013e0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 100010af-100010b3
 * thunk to: FUN_100013e0
 */

undefined4
thunk_FUN_100013e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 *param_6)

{
  *(undefined4 *)*param_6 = param_3;
  *(undefined4 *)param_6[1] = param_4;
  *(undefined4 *)param_6[2] = param_5;
  *(undefined1 *)(param_6 + 3) = 1;
  return 1;
}



/* ==== thunk_FUN_100018b0 @ 100010b4 ==== 
 * signature: undefined __stdcall thunk_FUN_100018b0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100010b4-100010b8
 * thunk to: FUN_100018b0
 */

void thunk_FUN_100018b0(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_100010b9 @ 100010b9 ==== 
 * signature: undefined __stdcall FUN_100010b9(undefined4 * param_1, int param_2)
 * body: 100010b9-100010bd
 */

void FUN_100010b9(undefined4 *param_1,int param_2)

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



/* ==== thunk_FUN_10002110 @ 100010be ==== 
 * signature: undefined __stdcall thunk_FUN_10002110(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100010be-100010c2
 * thunk to: FUN_10002110
 */

void thunk_FUN_10002110(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== thunk_FUN_10006470 @ 100010c3 ==== 
 * signature: undefined __stdcall thunk_FUN_10006470(undefined4 param_1)
 * body: 100010c3-100010c7
 * thunk to: FUN_10006470
 */

void thunk_FUN_10006470(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(DAT_100156a8 + 4) + 0x2c);
  (**(code **)(*piVar1 + 0x20))(piVar1,param_1);
  return;
}



/* ==== thunk_FUN_10001a30 @ 100010c8 ==== 
 * signature: undefined __stdcall thunk_FUN_10001a30(void)
 * body: 100010c8-100010cc
 * thunk to: FUN_10001a30
 */

void thunk_FUN_10001a30(void)

{
  return;
}



/* ==== thunk_FUN_10001ad0 @ 100010cd ==== 
 * signature: undefined __stdcall thunk_FUN_10001ad0(int * param_1, int param_2, int param_3, ushort param_4, undefined2 * param_5)
 * body: 100010cd-100010d1
 * thunk to: FUN_10001ad0
 */

void thunk_FUN_10001ad0(int *param_1,int param_2,int param_3,ushort param_4,undefined2 *param_5)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  bool bVar8;
  undefined3 uStack_4;
  undefined1 uStack_1;
  
  DAT_10012010 = 1;
  if (param_3 < param_2) {
    DAT_10012010 = 0;
    thunk_FUN_100063e0(s_Error__StScrpSetStyle____cFrom_>_10012014);
    return;
  }
  iVar3 = FUN_10001da0(param_1,param_2);
  if (DAT_10012010 == 1) {
    if (*(int *)(iVar3 * 0x14 + 2 + *param_1) < param_2) {
      FUN_10001e00(param_1,iVar3,param_2);
      if (DAT_10012010 != 1) {
        return;
      }
      iVar3 = iVar3 + 1;
    }
    iVar4 = FUN_10001da0(param_1,param_3);
    if (((DAT_10012010 == 1) &&
        (((iVar4 < *(short *)*param_1 + -1 &&
          (*(int *)((short *)*param_1 + iVar4 * 10 + 0xb) <= param_3 + 1)) ||
         (FUN_10001e00(param_1,iVar4,param_3 + 1), DAT_10012010 == 1)))) &&
       (bVar2 = FUN_10001fc0(param_1,iVar3,iVar4,(byte)param_4,(int)param_5), DAT_10012010 == 1)) {
      thunk_FUN_10006450(param_1);
      uStack_4 = (undefined3)iVar3;
      uStack_1 = (undefined1)((uint)iVar3 >> 0x18);
      iVar6 = iVar3 * 0x14 + 2 + *param_1;
      iVar1 = iVar3;
      while (iVar1 <= iVar4) {
        FUN_10002030(iVar6,param_4,param_5,bVar2);
        if (DAT_10012010 != 1) {
          thunk_FUN_10006470(param_1);
          return;
        }
        iVar6 = iVar6 + 0x14;
        iVar1 = CONCAT13(uStack_1,uStack_4) + 1;
        uStack_4 = (undefined3)iVar1;
        uStack_1 = (undefined1)((uint)iVar1 >> 0x18);
        DAT_10012010 = 1;
      }
      iVar3 = iVar3 + -1;
      thunk_FUN_10006470(param_1);
      if (iVar3 < 1) {
        iVar3 = 0;
      }
      iVar6 = *(short *)*param_1 + -1;
      if (iVar4 + 1 <= *(short *)*param_1 + -1) {
        iVar6 = iVar4 + 1;
      }
      uStack_4 = (undefined3)iVar6;
      uStack_1 = (undefined1)((uint)iVar6 >> 0x18);
      if (iVar3 <= iVar6 + -1) {
        do {
          iVar4 = 0x14;
          iVar6 = iVar3 * 0x14 + *param_1;
          bVar8 = iVar6 == 0;
          pcVar5 = (char *)(iVar6 + 2);
          pcVar7 = (char *)(iVar6 + 0x16);
          do {
            if (iVar4 == 0) break;
            iVar4 = iVar4 + -1;
            bVar8 = *pcVar5 == *pcVar7;
            pcVar5 = pcVar5 + 1;
            pcVar7 = pcVar7 + 1;
          } while (bVar8);
          if (bVar8) {
            FUN_10001f00(param_1,iVar3);
            if (DAT_10012010 != 1) {
              return;
            }
            iVar3 = iVar3 + -1;
            iVar4 = CONCAT13(uStack_1,uStack_4) + -1;
            uStack_4 = (undefined3)iVar4;
            uStack_1 = (undefined1)((uint)iVar4 >> 0x18);
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 <= CONCAT13(uStack_1,uStack_4) + -1);
      }
    }
  }
  return;
}



/* ==== thunk_FUN_10002260 @ 100010d2 ==== 
 * signature: undefined __stdcall thunk_FUN_10002260(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100010d2-100010d6
 * thunk to: FUN_10002260
 */

void thunk_FUN_10002260(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_10002260(param_1,param_2,param_3);
  return;
}



/* ==== thunk_FUN_10001330 @ 100010d7 ==== 
 * signature: undefined4 * __stdcall thunk_FUN_10001330(int * param_1, undefined4 param_2, undefined4 * param_3)
 * body: 100010d7-100010db
 * thunk to: FUN_10001330
 */

undefined4 * thunk_FUN_10001330(int *param_1,undefined4 param_2,undefined4 *param_3)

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
    DAT_10011a34 = DAT_10011a34 + 1;
    uVar2 = (*unaff_ESI)(puVar1);
    *unaff_retaddr = uVar2;
    return puVar1;
  }
  *param_3 = 0x80040002;
  return (undefined4 *)0x0;
}



/* ==== thunk_FUN_10001240 @ 100010dc ==== 
 * signature: undefined4 __stdcall thunk_FUN_10001240(int * param_1, int * param_2)
 * body: 100010dc-100010e0
 * thunk to: FUN_10001240
 */

undefined4 thunk_FUN_10001240(int *param_1,int *param_2)

{
  if ((((*param_2 == *param_1) && (param_2[1] == param_1[1])) && (param_2[2] == param_1[2])) &&
     (param_2[3] == param_1[3])) {
    return 1;
  }
  return 0;
}



/* ==== thunk_FUN_10003380 @ 100010e1 ==== 
 * signature: undefined __stdcall thunk_FUN_10003380(int param_1)
 * body: 100010e1-100010e5
 * thunk to: FUN_10003380
 */

void thunk_FUN_10003380(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x30) != 0) {
    if (*(int *)(param_1 + 0x44) != 0) {
      piVar1 = *(int **)(param_1 + 0x2c);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x14))(piVar1,*(int *)(param_1 + 0x44));
      }
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
    (**(code **)(**(int **)(param_1 + 0x30) + 8))(*(int **)(param_1 + 0x30));
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x20);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x1c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x38);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x34);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_10003260(param_1);
    (**(code **)(**(int **)(param_1 + 0x18) + 8))(*(int **)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x24);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x28);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  return;
}



/* ==== DllGetClassInfo @ 100010e6 ==== 
 * signature: undefined4 __stdcall DllGetClassInfo(int * param_1)
 * body: 100010e6-100010ea
 * thunk to: FUN_100017b0
 */

undefined4 DllGetClassInfo(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_retaddr;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
                    /* 0x10e6  3  DllGetClassInfo */
  uStack_8 = 0;
  uStack_4 = 0;
  FUN_10001480((int *)0x0,thunk_FUN_100016a0,thunk_FUN_10001730,&uStack_8);
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0xc))(param_1);
  *unaff_retaddr = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    return 0x80040002;
  }
  FUN_10001480((int *)0x0,thunk_FUN_100016a0,thunk_FUN_10001730,&stack0xfffffff0);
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



/* ==== DllGetInterface @ 100010eb ==== 
 * signature: undefined4 __stdcall DllGetInterface(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4)
 * body: 100010eb-100010ef
 * thunk to: FUN_10001630
 */

undefined4 DllGetInterface(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uStack_8;
  code *pcStack_4;
  
                    /* 0x10eb  5  DllGetInterface */
  uStack_8 = param_3;
  pcStack_4 = (code *)0x0;
  FUN_10001480(param_2,(undefined *)0x0,thunk_FUN_100015f0,&uStack_8);
  if (pcStack_4 != (code *)0x0) {
    uVar1 = (*pcStack_4)(param_1,param_4);
    return uVar1;
  }
  return 0x80040004;
}



/* ==== thunk_FUN_100034d0 @ 100010f0 ==== 
 * signature: undefined __stdcall thunk_FUN_100034d0(void)
 * body: 100010f0-100010f4
 * thunk to: FUN_100034d0
 */

void thunk_FUN_100034d0(void)

{
  return;
}



/* ==== thunk_FUN_10002150 @ 100010f5 ==== 
 * signature: int __stdcall thunk_FUN_10002150(int param_1)
 * body: 100010f5-100010f9
 * thunk to: FUN_10002150
 */

int thunk_FUN_10002150(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10002150(param_1);
  return iVar1;
}



/* ==== thunk_FUN_10001a00 @ 100010fa ==== 
 * signature: undefined4 __stdcall thunk_FUN_10001a00(void)
 * body: 100010fa-100010fe
 * thunk to: FUN_10001a00
 */

undefined4 thunk_FUN_10001a00(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10001a00();
  return uVar1;
}



/* ==== DllGetClassObject @ 100010ff ==== 
 * signature: undefined4 __stdcall DllGetClassObject(void)
 * body: 100010ff-10001103
 * thunk to: FUN_100013b0
 */

undefined4 DllGetClassObject(void)

{
                    /* 0x10ff  4  DllGetClassObject */
  return 0x80040005;
}



/* ==== FUN_10001104 @ 10001104 ==== 
 * signature: undefined4 __stdcall FUN_10001104(int * param_1)
 * body: 10001104-10001108
 */

undefined4 FUN_10001104(int *param_1)

{
  if ((param_1 != (int *)0x0) && (*param_1 != 0x50ff8001)) {
    return 0;
  }
  return 1;
}



/* ==== FUN_10001109 @ 10001109 ==== 
 * signature: undefined FUN_10001109(void)
 * body: 10001109-10001109
 */

void FUN_10001109(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000110a @ 1000110a ==== 
 * signature: undefined FUN_1000110a(void)
 * body: 1000110a-1000110a
 */

void FUN_1000110a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000110b @ 1000110b ==== 
 * signature: undefined FUN_1000110b(void)
 * body: 1000110b-1000110b
 */

void FUN_1000110b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000110c @ 1000110c ==== 
 * signature: undefined FUN_1000110c(void)
 * body: 1000110c-1000110c
 */

void FUN_1000110c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000110d @ 1000110d ==== 
 * signature: undefined FUN_1000110d(void)
 * body: 1000110d-1000110d
 */

void FUN_1000110d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000110e @ 1000110e ==== 
 * signature: undefined FUN_1000110e(void)
 * body: 1000110e-1000110e
 */

void FUN_1000110e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000110f @ 1000110f ==== 
 * signature: undefined FUN_1000110f(void)
 * body: 1000110f-1000110f
 */

void FUN_1000110f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001110 @ 10001110 ==== 
 * signature: undefined FUN_10001110(void)
 * body: 10001110-10001110
 */

void FUN_10001110(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001111 @ 10001111 ==== 
 * signature: undefined FUN_10001111(void)
 * body: 10001111-10001111
 */

void FUN_10001111(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001112 @ 10001112 ==== 
 * signature: undefined FUN_10001112(void)
 * body: 10001112-10001112
 */

void FUN_10001112(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001113 @ 10001113 ==== 
 * signature: undefined FUN_10001113(void)
 * body: 10001113-10001113
 */

void FUN_10001113(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001114 @ 10001114 ==== 
 * signature: undefined FUN_10001114(void)
 * body: 10001114-10001114
 */

void FUN_10001114(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001115 @ 10001115 ==== 
 * signature: undefined FUN_10001115(void)
 * body: 10001115-10001115
 */

void FUN_10001115(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001116 @ 10001116 ==== 
 * signature: undefined FUN_10001116(void)
 * body: 10001116-10001116
 */

void FUN_10001116(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001117 @ 10001117 ==== 
 * signature: undefined FUN_10001117(void)
 * body: 10001117-10001117
 */

void FUN_10001117(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001118 @ 10001118 ==== 
 * signature: undefined FUN_10001118(void)
 * body: 10001118-10001118
 */

void FUN_10001118(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001119 @ 10001119 ==== 
 * signature: undefined FUN_10001119(void)
 * body: 10001119-10001119
 */

void FUN_10001119(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000111a @ 1000111a ==== 
 * signature: undefined FUN_1000111a(void)
 * body: 1000111a-1000111a
 */

void FUN_1000111a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000111b @ 1000111b ==== 
 * signature: undefined FUN_1000111b(void)
 * body: 1000111b-1000111b
 */

void FUN_1000111b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000111c @ 1000111c ==== 
 * signature: undefined FUN_1000111c(void)
 * body: 1000111c-1000111c
 */

void FUN_1000111c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000111d @ 1000111d ==== 
 * signature: undefined FUN_1000111d(void)
 * body: 1000111d-1000111d
 */

void FUN_1000111d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000111e @ 1000111e ==== 
 * signature: undefined FUN_1000111e(void)
 * body: 1000111e-1000111e
 */

void FUN_1000111e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000111f @ 1000111f ==== 
 * signature: undefined FUN_1000111f(void)
 * body: 1000111f-1000111f
 */

void FUN_1000111f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001120 @ 10001120 ==== 
 * signature: undefined FUN_10001120(void)
 * body: 10001120-10001120
 */

void FUN_10001120(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001121 @ 10001121 ==== 
 * signature: undefined FUN_10001121(void)
 * body: 10001121-10001121
 */

void FUN_10001121(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001122 @ 10001122 ==== 
 * signature: undefined FUN_10001122(void)
 * body: 10001122-10001122
 */

void FUN_10001122(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001123 @ 10001123 ==== 
 * signature: undefined FUN_10001123(void)
 * body: 10001123-10001123
 */

void FUN_10001123(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001124 @ 10001124 ==== 
 * signature: undefined FUN_10001124(void)
 * body: 10001124-10001124
 */

void FUN_10001124(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001125 @ 10001125 ==== 
 * signature: undefined FUN_10001125(void)
 * body: 10001125-10001125
 */

void FUN_10001125(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001126 @ 10001126 ==== 
 * signature: undefined FUN_10001126(void)
 * body: 10001126-10001126
 */

void FUN_10001126(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001127 @ 10001127 ==== 
 * signature: undefined FUN_10001127(void)
 * body: 10001127-10001127
 */

void FUN_10001127(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001128 @ 10001128 ==== 
 * signature: undefined FUN_10001128(void)
 * body: 10001128-10001128
 */

void FUN_10001128(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001129 @ 10001129 ==== 
 * signature: undefined FUN_10001129(void)
 * body: 10001129-10001129
 */

void FUN_10001129(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000112a @ 1000112a ==== 
 * signature: undefined FUN_1000112a(void)
 * body: 1000112a-1000112a
 */

void FUN_1000112a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000112b @ 1000112b ==== 
 * signature: undefined FUN_1000112b(void)
 * body: 1000112b-1000112b
 */

void FUN_1000112b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000112c @ 1000112c ==== 
 * signature: undefined FUN_1000112c(void)
 * body: 1000112c-1000112c
 */

void FUN_1000112c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000112d @ 1000112d ==== 
 * signature: undefined FUN_1000112d(void)
 * body: 1000112d-1000112d
 */

void FUN_1000112d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000112e @ 1000112e ==== 
 * signature: undefined FUN_1000112e(void)
 * body: 1000112e-1000112e
 */

void FUN_1000112e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000112f @ 1000112f ==== 
 * signature: undefined FUN_1000112f(void)
 * body: 1000112f-1000112f
 */

void FUN_1000112f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001130 @ 10001130 ==== 
 * signature: undefined FUN_10001130(void)
 * body: 10001130-10001130
 */

void FUN_10001130(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001131 @ 10001131 ==== 
 * signature: undefined FUN_10001131(void)
 * body: 10001131-10001131
 */

void FUN_10001131(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001132 @ 10001132 ==== 
 * signature: undefined FUN_10001132(void)
 * body: 10001132-10001132
 */

void FUN_10001132(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001133 @ 10001133 ==== 
 * signature: undefined FUN_10001133(void)
 * body: 10001133-10001133
 */

void FUN_10001133(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001134 @ 10001134 ==== 
 * signature: undefined FUN_10001134(void)
 * body: 10001134-10001134
 */

void FUN_10001134(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001135 @ 10001135 ==== 
 * signature: undefined FUN_10001135(void)
 * body: 10001135-10001135
 */

void FUN_10001135(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001136 @ 10001136 ==== 
 * signature: undefined FUN_10001136(void)
 * body: 10001136-10001136
 */

void FUN_10001136(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001137 @ 10001137 ==== 
 * signature: undefined FUN_10001137(void)
 * body: 10001137-10001137
 */

void FUN_10001137(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001138 @ 10001138 ==== 
 * signature: undefined FUN_10001138(void)
 * body: 10001138-10001138
 */

void FUN_10001138(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001139 @ 10001139 ==== 
 * signature: undefined FUN_10001139(void)
 * body: 10001139-10001139
 */

void FUN_10001139(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000113a @ 1000113a ==== 
 * signature: undefined FUN_1000113a(void)
 * body: 1000113a-1000113a
 */

void FUN_1000113a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000113b @ 1000113b ==== 
 * signature: undefined FUN_1000113b(void)
 * body: 1000113b-1000113b
 */

void FUN_1000113b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000113c @ 1000113c ==== 
 * signature: undefined FUN_1000113c(void)
 * body: 1000113c-1000113c
 */

void FUN_1000113c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000113d @ 1000113d ==== 
 * signature: undefined FUN_1000113d(void)
 * body: 1000113d-1000113d
 */

void FUN_1000113d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000113e @ 1000113e ==== 
 * signature: undefined FUN_1000113e(void)
 * body: 1000113e-1000113e
 */

void FUN_1000113e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000113f @ 1000113f ==== 
 * signature: undefined FUN_1000113f(void)
 * body: 1000113f-1000113f
 */

void FUN_1000113f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001140 @ 10001140 ==== 
 * signature: undefined FUN_10001140(void)
 * body: 10001140-10001140
 */

void FUN_10001140(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001141 @ 10001141 ==== 
 * signature: undefined FUN_10001141(void)
 * body: 10001141-10001141
 */

void FUN_10001141(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001142 @ 10001142 ==== 
 * signature: undefined FUN_10001142(void)
 * body: 10001142-10001142
 */

void FUN_10001142(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001143 @ 10001143 ==== 
 * signature: undefined FUN_10001143(void)
 * body: 10001143-10001143
 */

void FUN_10001143(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001144 @ 10001144 ==== 
 * signature: undefined FUN_10001144(void)
 * body: 10001144-10001144
 */

void FUN_10001144(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001145 @ 10001145 ==== 
 * signature: undefined FUN_10001145(void)
 * body: 10001145-10001145
 */

void FUN_10001145(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001146 @ 10001146 ==== 
 * signature: undefined FUN_10001146(void)
 * body: 10001146-10001146
 */

void FUN_10001146(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001147 @ 10001147 ==== 
 * signature: undefined FUN_10001147(void)
 * body: 10001147-10001147
 */

void FUN_10001147(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001148 @ 10001148 ==== 
 * signature: undefined FUN_10001148(void)
 * body: 10001148-10001148
 */

void FUN_10001148(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001149 @ 10001149 ==== 
 * signature: undefined FUN_10001149(void)
 * body: 10001149-10001149
 */

void FUN_10001149(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000114a @ 1000114a ==== 
 * signature: undefined FUN_1000114a(void)
 * body: 1000114a-1000114a
 */

void FUN_1000114a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000114b @ 1000114b ==== 
 * signature: undefined FUN_1000114b(void)
 * body: 1000114b-1000114b
 */

void FUN_1000114b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000114c @ 1000114c ==== 
 * signature: undefined FUN_1000114c(void)
 * body: 1000114c-1000114c
 */

void FUN_1000114c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000114d @ 1000114d ==== 
 * signature: undefined FUN_1000114d(void)
 * body: 1000114d-1000114d
 */

void FUN_1000114d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000114e @ 1000114e ==== 
 * signature: undefined FUN_1000114e(void)
 * body: 1000114e-1000114e
 */

void FUN_1000114e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000114f @ 1000114f ==== 
 * signature: undefined FUN_1000114f(void)
 * body: 1000114f-1000114f
 */

void FUN_1000114f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001150 @ 10001150 ==== 
 * signature: undefined FUN_10001150(void)
 * body: 10001150-10001150
 */

void FUN_10001150(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001151 @ 10001151 ==== 
 * signature: undefined FUN_10001151(void)
 * body: 10001151-10001151
 */

void FUN_10001151(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001152 @ 10001152 ==== 
 * signature: undefined FUN_10001152(void)
 * body: 10001152-10001152
 */

void FUN_10001152(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001153 @ 10001153 ==== 
 * signature: undefined FUN_10001153(void)
 * body: 10001153-10001153
 */

void FUN_10001153(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001154 @ 10001154 ==== 
 * signature: undefined FUN_10001154(void)
 * body: 10001154-10001154
 */

void FUN_10001154(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001155 @ 10001155 ==== 
 * signature: undefined FUN_10001155(void)
 * body: 10001155-10001155
 */

void FUN_10001155(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001156 @ 10001156 ==== 
 * signature: undefined FUN_10001156(void)
 * body: 10001156-10001156
 */

void FUN_10001156(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001157 @ 10001157 ==== 
 * signature: undefined FUN_10001157(void)
 * body: 10001157-10001157
 */

void FUN_10001157(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001158 @ 10001158 ==== 
 * signature: undefined FUN_10001158(void)
 * body: 10001158-10001158
 */

void FUN_10001158(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001159 @ 10001159 ==== 
 * signature: undefined FUN_10001159(void)
 * body: 10001159-10001159
 */

void FUN_10001159(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000115a @ 1000115a ==== 
 * signature: undefined FUN_1000115a(void)
 * body: 1000115a-1000115a
 */

void FUN_1000115a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000115b @ 1000115b ==== 
 * signature: undefined FUN_1000115b(void)
 * body: 1000115b-1000115b
 */

void FUN_1000115b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000115c @ 1000115c ==== 
 * signature: undefined FUN_1000115c(void)
 * body: 1000115c-1000115c
 */

void FUN_1000115c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000115d @ 1000115d ==== 
 * signature: undefined FUN_1000115d(void)
 * body: 1000115d-1000115d
 */

void FUN_1000115d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000115e @ 1000115e ==== 
 * signature: undefined FUN_1000115e(void)
 * body: 1000115e-1000115e
 */

void FUN_1000115e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000115f @ 1000115f ==== 
 * signature: undefined FUN_1000115f(void)
 * body: 1000115f-1000115f
 */

void FUN_1000115f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001160 @ 10001160 ==== 
 * signature: undefined FUN_10001160(void)
 * body: 10001160-10001160
 */

void FUN_10001160(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001161 @ 10001161 ==== 
 * signature: undefined FUN_10001161(void)
 * body: 10001161-10001161
 */

void FUN_10001161(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001162 @ 10001162 ==== 
 * signature: undefined FUN_10001162(void)
 * body: 10001162-10001162
 */

void FUN_10001162(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001163 @ 10001163 ==== 
 * signature: undefined FUN_10001163(void)
 * body: 10001163-10001163
 */

void FUN_10001163(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001164 @ 10001164 ==== 
 * signature: undefined FUN_10001164(void)
 * body: 10001164-10001164
 */

void FUN_10001164(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001165 @ 10001165 ==== 
 * signature: undefined FUN_10001165(void)
 * body: 10001165-10001165
 */

void FUN_10001165(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001166 @ 10001166 ==== 
 * signature: undefined FUN_10001166(void)
 * body: 10001166-10001166
 */

void FUN_10001166(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001167 @ 10001167 ==== 
 * signature: undefined FUN_10001167(void)
 * body: 10001167-10001167
 */

void FUN_10001167(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001168 @ 10001168 ==== 
 * signature: undefined FUN_10001168(void)
 * body: 10001168-10001168
 */

void FUN_10001168(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001169 @ 10001169 ==== 
 * signature: undefined FUN_10001169(void)
 * body: 10001169-10001169
 */

void FUN_10001169(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000116a @ 1000116a ==== 
 * signature: undefined FUN_1000116a(void)
 * body: 1000116a-1000116a
 */

void FUN_1000116a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000116b @ 1000116b ==== 
 * signature: undefined FUN_1000116b(void)
 * body: 1000116b-1000116b
 */

void FUN_1000116b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000116c @ 1000116c ==== 
 * signature: undefined FUN_1000116c(void)
 * body: 1000116c-1000116c
 */

void FUN_1000116c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000116d @ 1000116d ==== 
 * signature: undefined FUN_1000116d(void)
 * body: 1000116d-1000116d
 */

void FUN_1000116d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000116e @ 1000116e ==== 
 * signature: undefined FUN_1000116e(void)
 * body: 1000116e-1000116e
 */

void FUN_1000116e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000116f @ 1000116f ==== 
 * signature: undefined FUN_1000116f(void)
 * body: 1000116f-1000116f
 */

void FUN_1000116f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001170 @ 10001170 ==== 
 * signature: undefined FUN_10001170(void)
 * body: 10001170-10001170
 */

void FUN_10001170(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001171 @ 10001171 ==== 
 * signature: undefined FUN_10001171(void)
 * body: 10001171-10001171
 */

void FUN_10001171(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001172 @ 10001172 ==== 
 * signature: undefined FUN_10001172(void)
 * body: 10001172-10001172
 */

void FUN_10001172(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001173 @ 10001173 ==== 
 * signature: undefined FUN_10001173(void)
 * body: 10001173-10001173
 */

void FUN_10001173(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001174 @ 10001174 ==== 
 * signature: undefined FUN_10001174(void)
 * body: 10001174-10001174
 */

void FUN_10001174(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001175 @ 10001175 ==== 
 * signature: undefined FUN_10001175(void)
 * body: 10001175-10001175
 */

void FUN_10001175(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001176 @ 10001176 ==== 
 * signature: undefined FUN_10001176(void)
 * body: 10001176-10001176
 */

void FUN_10001176(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001177 @ 10001177 ==== 
 * signature: undefined FUN_10001177(void)
 * body: 10001177-10001177
 */

void FUN_10001177(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001178 @ 10001178 ==== 
 * signature: undefined FUN_10001178(void)
 * body: 10001178-10001178
 */

void FUN_10001178(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001179 @ 10001179 ==== 
 * signature: undefined FUN_10001179(void)
 * body: 10001179-10001179
 */

void FUN_10001179(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000117a @ 1000117a ==== 
 * signature: undefined FUN_1000117a(void)
 * body: 1000117a-1000117a
 */

void FUN_1000117a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000117b @ 1000117b ==== 
 * signature: undefined FUN_1000117b(void)
 * body: 1000117b-1000117b
 */

void FUN_1000117b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000117c @ 1000117c ==== 
 * signature: undefined FUN_1000117c(void)
 * body: 1000117c-1000117c
 */

void FUN_1000117c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000117d @ 1000117d ==== 
 * signature: undefined FUN_1000117d(void)
 * body: 1000117d-1000117d
 */

void FUN_1000117d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000117e @ 1000117e ==== 
 * signature: undefined FUN_1000117e(void)
 * body: 1000117e-1000117e
 */

void FUN_1000117e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000117f @ 1000117f ==== 
 * signature: undefined FUN_1000117f(void)
 * body: 1000117f-1000117f
 */

void FUN_1000117f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001180 @ 10001180 ==== 
 * signature: undefined FUN_10001180(void)
 * body: 10001180-10001180
 */

void FUN_10001180(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001181 @ 10001181 ==== 
 * signature: undefined FUN_10001181(void)
 * body: 10001181-10001181
 */

void FUN_10001181(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001182 @ 10001182 ==== 
 * signature: undefined FUN_10001182(void)
 * body: 10001182-10001182
 */

void FUN_10001182(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001183 @ 10001183 ==== 
 * signature: undefined FUN_10001183(void)
 * body: 10001183-10001183
 */

void FUN_10001183(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001184 @ 10001184 ==== 
 * signature: undefined FUN_10001184(void)
 * body: 10001184-10001184
 */

void FUN_10001184(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001185 @ 10001185 ==== 
 * signature: undefined FUN_10001185(void)
 * body: 10001185-10001185
 */

void FUN_10001185(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001186 @ 10001186 ==== 
 * signature: undefined FUN_10001186(void)
 * body: 10001186-10001186
 */

void FUN_10001186(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001187 @ 10001187 ==== 
 * signature: undefined FUN_10001187(void)
 * body: 10001187-10001187
 */

void FUN_10001187(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001188 @ 10001188 ==== 
 * signature: undefined FUN_10001188(void)
 * body: 10001188-10001188
 */

void FUN_10001188(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001189 @ 10001189 ==== 
 * signature: undefined FUN_10001189(void)
 * body: 10001189-10001189
 */

void FUN_10001189(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000118a @ 1000118a ==== 
 * signature: undefined FUN_1000118a(void)
 * body: 1000118a-1000118a
 */

void FUN_1000118a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000118b @ 1000118b ==== 
 * signature: undefined FUN_1000118b(void)
 * body: 1000118b-1000118b
 */

void FUN_1000118b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000118c @ 1000118c ==== 
 * signature: undefined FUN_1000118c(void)
 * body: 1000118c-1000118c
 */

void FUN_1000118c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000118d @ 1000118d ==== 
 * signature: undefined FUN_1000118d(void)
 * body: 1000118d-1000118d
 */

void FUN_1000118d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000118e @ 1000118e ==== 
 * signature: undefined FUN_1000118e(void)
 * body: 1000118e-1000118e
 */

void FUN_1000118e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000118f @ 1000118f ==== 
 * signature: undefined FUN_1000118f(void)
 * body: 1000118f-1000118f
 */

void FUN_1000118f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001190 @ 10001190 ==== 
 * signature: undefined FUN_10001190(void)
 * body: 10001190-10001190
 */

void FUN_10001190(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001191 @ 10001191 ==== 
 * signature: undefined FUN_10001191(void)
 * body: 10001191-10001191
 */

void FUN_10001191(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001192 @ 10001192 ==== 
 * signature: undefined FUN_10001192(void)
 * body: 10001192-10001192
 */

void FUN_10001192(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001193 @ 10001193 ==== 
 * signature: undefined FUN_10001193(void)
 * body: 10001193-10001193
 */

void FUN_10001193(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001194 @ 10001194 ==== 
 * signature: undefined FUN_10001194(void)
 * body: 10001194-10001194
 */

void FUN_10001194(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001195 @ 10001195 ==== 
 * signature: undefined FUN_10001195(void)
 * body: 10001195-10001195
 */

void FUN_10001195(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001196 @ 10001196 ==== 
 * signature: undefined FUN_10001196(void)
 * body: 10001196-10001196
 */

void FUN_10001196(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001197 @ 10001197 ==== 
 * signature: undefined FUN_10001197(void)
 * body: 10001197-10001197
 */

void FUN_10001197(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001198 @ 10001198 ==== 
 * signature: undefined FUN_10001198(void)
 * body: 10001198-10001198
 */

void FUN_10001198(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001199 @ 10001199 ==== 
 * signature: undefined FUN_10001199(void)
 * body: 10001199-10001199
 */

void FUN_10001199(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000119a @ 1000119a ==== 
 * signature: undefined FUN_1000119a(void)
 * body: 1000119a-1000119a
 */

void FUN_1000119a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000119b @ 1000119b ==== 
 * signature: undefined FUN_1000119b(void)
 * body: 1000119b-1000119b
 */

void FUN_1000119b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000119c @ 1000119c ==== 
 * signature: undefined FUN_1000119c(void)
 * body: 1000119c-1000119c
 */

void FUN_1000119c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000119d @ 1000119d ==== 
 * signature: undefined FUN_1000119d(void)
 * body: 1000119d-1000119d
 */

void FUN_1000119d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000119e @ 1000119e ==== 
 * signature: undefined FUN_1000119e(void)
 * body: 1000119e-1000119e
 */

void FUN_1000119e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000119f @ 1000119f ==== 
 * signature: undefined FUN_1000119f(void)
 * body: 1000119f-1000119f
 */

void FUN_1000119f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011a0 @ 100011a0 ==== 
 * signature: undefined FUN_100011a0(void)
 * body: 100011a0-100011a0
 */

void FUN_100011a0(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011a1 @ 100011a1 ==== 
 * signature: undefined FUN_100011a1(void)
 * body: 100011a1-100011a1
 */

void FUN_100011a1(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011a2 @ 100011a2 ==== 
 * signature: undefined FUN_100011a2(void)
 * body: 100011a2-100011a2
 */

void FUN_100011a2(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011a3 @ 100011a3 ==== 
 * signature: undefined FUN_100011a3(void)
 * body: 100011a3-100011a3
 */

void FUN_100011a3(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011a4 @ 100011a4 ==== 
 * signature: undefined FUN_100011a4(void)
 * body: 100011a4-100011a4
 */

void FUN_100011a4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011a5 @ 100011a5 ==== 
 * signature: undefined FUN_100011a5(void)
 * body: 100011a5-100011a5
 */

void FUN_100011a5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011a6 @ 100011a6 ==== 
 * signature: undefined FUN_100011a6(void)
 * body: 100011a6-100011a6
 */

void FUN_100011a6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011a7 @ 100011a7 ==== 
 * signature: undefined FUN_100011a7(void)
 * body: 100011a7-100011a7
 */

void FUN_100011a7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011a8 @ 100011a8 ==== 
 * signature: undefined FUN_100011a8(void)
 * body: 100011a8-100011a8
 */

void FUN_100011a8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011a9 @ 100011a9 ==== 
 * signature: undefined FUN_100011a9(void)
 * body: 100011a9-100011a9
 */

void FUN_100011a9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011aa @ 100011aa ==== 
 * signature: undefined FUN_100011aa(void)
 * body: 100011aa-100011aa
 */

void FUN_100011aa(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011ab @ 100011ab ==== 
 * signature: undefined FUN_100011ab(void)
 * body: 100011ab-100011ab
 */

void FUN_100011ab(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011ac @ 100011ac ==== 
 * signature: undefined FUN_100011ac(void)
 * body: 100011ac-100011ac
 */

void FUN_100011ac(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011ad @ 100011ad ==== 
 * signature: undefined FUN_100011ad(void)
 * body: 100011ad-100011ad
 */

void FUN_100011ad(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011ae @ 100011ae ==== 
 * signature: undefined FUN_100011ae(void)
 * body: 100011ae-100011ae
 */

void FUN_100011ae(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011af @ 100011af ==== 
 * signature: undefined FUN_100011af(void)
 * body: 100011af-100011af
 */

void FUN_100011af(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011b0 @ 100011b0 ==== 
 * signature: undefined FUN_100011b0(void)
 * body: 100011b0-100011b0
 */

void FUN_100011b0(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011b1 @ 100011b1 ==== 
 * signature: undefined FUN_100011b1(void)
 * body: 100011b1-100011b1
 */

void FUN_100011b1(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011b2 @ 100011b2 ==== 
 * signature: undefined FUN_100011b2(void)
 * body: 100011b2-100011b2
 */

void FUN_100011b2(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011b3 @ 100011b3 ==== 
 * signature: undefined FUN_100011b3(void)
 * body: 100011b3-100011b3
 */

void FUN_100011b3(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011b4 @ 100011b4 ==== 
 * signature: undefined FUN_100011b4(void)
 * body: 100011b4-100011b4
 */

void FUN_100011b4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011b5 @ 100011b5 ==== 
 * signature: undefined FUN_100011b5(void)
 * body: 100011b5-100011b5
 */

void FUN_100011b5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011b6 @ 100011b6 ==== 
 * signature: undefined FUN_100011b6(void)
 * body: 100011b6-100011b6
 */

void FUN_100011b6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011b7 @ 100011b7 ==== 
 * signature: undefined FUN_100011b7(void)
 * body: 100011b7-100011b7
 */

void FUN_100011b7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011b8 @ 100011b8 ==== 
 * signature: undefined FUN_100011b8(void)
 * body: 100011b8-100011b8
 */

void FUN_100011b8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011b9 @ 100011b9 ==== 
 * signature: undefined FUN_100011b9(void)
 * body: 100011b9-100011b9
 */

void FUN_100011b9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011ba @ 100011ba ==== 
 * signature: undefined FUN_100011ba(void)
 * body: 100011ba-100011ba
 */

void FUN_100011ba(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011bb @ 100011bb ==== 
 * signature: undefined FUN_100011bb(void)
 * body: 100011bb-100011bb
 */

void FUN_100011bb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011bc @ 100011bc ==== 
 * signature: undefined FUN_100011bc(void)
 * body: 100011bc-100011bc
 */

void FUN_100011bc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011bd @ 100011bd ==== 
 * signature: undefined FUN_100011bd(void)
 * body: 100011bd-100011bd
 */

void FUN_100011bd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011be @ 100011be ==== 
 * signature: undefined FUN_100011be(void)
 * body: 100011be-100011be
 */

void FUN_100011be(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011bf @ 100011bf ==== 
 * signature: undefined FUN_100011bf(void)
 * body: 100011bf-100011bf
 */

void FUN_100011bf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011c0 @ 100011c0 ==== 
 * signature: undefined FUN_100011c0(void)
 * body: 100011c0-100011c0
 */

void FUN_100011c0(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011c1 @ 100011c1 ==== 
 * signature: undefined FUN_100011c1(void)
 * body: 100011c1-100011c1
 */

void FUN_100011c1(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011c2 @ 100011c2 ==== 
 * signature: undefined FUN_100011c2(void)
 * body: 100011c2-100011c2
 */

void FUN_100011c2(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011c3 @ 100011c3 ==== 
 * signature: undefined FUN_100011c3(void)
 * body: 100011c3-100011c3
 */

void FUN_100011c3(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011c4 @ 100011c4 ==== 
 * signature: undefined FUN_100011c4(void)
 * body: 100011c4-100011c4
 */

void FUN_100011c4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011c5 @ 100011c5 ==== 
 * signature: undefined FUN_100011c5(void)
 * body: 100011c5-100011c5
 */

void FUN_100011c5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011c6 @ 100011c6 ==== 
 * signature: undefined FUN_100011c6(void)
 * body: 100011c6-100011c6
 */

void FUN_100011c6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011c7 @ 100011c7 ==== 
 * signature: undefined FUN_100011c7(void)
 * body: 100011c7-100011c7
 */

void FUN_100011c7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011c8 @ 100011c8 ==== 
 * signature: undefined FUN_100011c8(void)
 * body: 100011c8-100011c8
 */

void FUN_100011c8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011c9 @ 100011c9 ==== 
 * signature: undefined FUN_100011c9(void)
 * body: 100011c9-100011c9
 */

void FUN_100011c9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011ca @ 100011ca ==== 
 * signature: undefined FUN_100011ca(void)
 * body: 100011ca-100011ca
 */

void FUN_100011ca(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011cb @ 100011cb ==== 
 * signature: undefined FUN_100011cb(void)
 * body: 100011cb-100011cb
 */

void FUN_100011cb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011cc @ 100011cc ==== 
 * signature: undefined FUN_100011cc(void)
 * body: 100011cc-100011cc
 */

void FUN_100011cc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011cd @ 100011cd ==== 
 * signature: undefined FUN_100011cd(void)
 * body: 100011cd-100011cd
 */

void FUN_100011cd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011ce @ 100011ce ==== 
 * signature: undefined FUN_100011ce(void)
 * body: 100011ce-100011ce
 */

void FUN_100011ce(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011cf @ 100011cf ==== 
 * signature: undefined FUN_100011cf(void)
 * body: 100011cf-100011cf
 */

void FUN_100011cf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011d0 @ 100011d0 ==== 
 * signature: undefined FUN_100011d0(void)
 * body: 100011d0-100011d0
 */

void FUN_100011d0(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011d1 @ 100011d1 ==== 
 * signature: undefined FUN_100011d1(void)
 * body: 100011d1-100011d1
 */

void FUN_100011d1(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011d2 @ 100011d2 ==== 
 * signature: undefined FUN_100011d2(void)
 * body: 100011d2-100011d2
 */

void FUN_100011d2(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011d3 @ 100011d3 ==== 
 * signature: undefined FUN_100011d3(void)
 * body: 100011d3-100011d3
 */

void FUN_100011d3(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011d4 @ 100011d4 ==== 
 * signature: undefined FUN_100011d4(void)
 * body: 100011d4-100011d4
 */

void FUN_100011d4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011d5 @ 100011d5 ==== 
 * signature: undefined FUN_100011d5(void)
 * body: 100011d5-100011d5
 */

void FUN_100011d5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011d6 @ 100011d6 ==== 
 * signature: undefined FUN_100011d6(void)
 * body: 100011d6-100011d6
 */

void FUN_100011d6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011d7 @ 100011d7 ==== 
 * signature: undefined FUN_100011d7(void)
 * body: 100011d7-100011d7
 */

void FUN_100011d7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011d8 @ 100011d8 ==== 
 * signature: undefined FUN_100011d8(void)
 * body: 100011d8-100011d8
 */

void FUN_100011d8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011d9 @ 100011d9 ==== 
 * signature: undefined FUN_100011d9(void)
 * body: 100011d9-100011d9
 */

void FUN_100011d9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011da @ 100011da ==== 
 * signature: undefined FUN_100011da(void)
 * body: 100011da-100011da
 */

void FUN_100011da(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011db @ 100011db ==== 
 * signature: undefined FUN_100011db(void)
 * body: 100011db-100011db
 */

void FUN_100011db(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011dc @ 100011dc ==== 
 * signature: undefined FUN_100011dc(void)
 * body: 100011dc-100011dc
 */

void FUN_100011dc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011dd @ 100011dd ==== 
 * signature: undefined FUN_100011dd(void)
 * body: 100011dd-100011dd
 */

void FUN_100011dd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011de @ 100011de ==== 
 * signature: undefined FUN_100011de(void)
 * body: 100011de-100011de
 */

void FUN_100011de(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011df @ 100011df ==== 
 * signature: undefined FUN_100011df(void)
 * body: 100011df-100011df
 */

void FUN_100011df(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011e0 @ 100011e0 ==== 
 * signature: undefined FUN_100011e0(void)
 * body: 100011e0-100011e0
 */

void FUN_100011e0(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011e1 @ 100011e1 ==== 
 * signature: undefined FUN_100011e1(void)
 * body: 100011e1-100011e1
 */

void FUN_100011e1(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011e2 @ 100011e2 ==== 
 * signature: undefined FUN_100011e2(void)
 * body: 100011e2-100011e2
 */

void FUN_100011e2(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011e3 @ 100011e3 ==== 
 * signature: undefined FUN_100011e3(void)
 * body: 100011e3-100011e3
 */

void FUN_100011e3(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011e4 @ 100011e4 ==== 
 * signature: undefined FUN_100011e4(void)
 * body: 100011e4-100011e4
 */

void FUN_100011e4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011e5 @ 100011e5 ==== 
 * signature: undefined FUN_100011e5(void)
 * body: 100011e5-100011e5
 */

void FUN_100011e5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011e6 @ 100011e6 ==== 
 * signature: undefined FUN_100011e6(void)
 * body: 100011e6-100011e6
 */

void FUN_100011e6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011e7 @ 100011e7 ==== 
 * signature: undefined FUN_100011e7(void)
 * body: 100011e7-100011e7
 */

void FUN_100011e7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011e8 @ 100011e8 ==== 
 * signature: undefined FUN_100011e8(void)
 * body: 100011e8-100011e8
 */

void FUN_100011e8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011e9 @ 100011e9 ==== 
 * signature: undefined FUN_100011e9(void)
 * body: 100011e9-100011e9
 */

void FUN_100011e9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011ea @ 100011ea ==== 
 * signature: undefined FUN_100011ea(void)
 * body: 100011ea-100011ea
 */

void FUN_100011ea(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011eb @ 100011eb ==== 
 * signature: undefined FUN_100011eb(void)
 * body: 100011eb-100011eb
 */

void FUN_100011eb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011ec @ 100011ec ==== 
 * signature: undefined FUN_100011ec(void)
 * body: 100011ec-100011ec
 */

void FUN_100011ec(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011ed @ 100011ed ==== 
 * signature: undefined FUN_100011ed(void)
 * body: 100011ed-100011ed
 */

void FUN_100011ed(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011ee @ 100011ee ==== 
 * signature: undefined FUN_100011ee(void)
 * body: 100011ee-100011ee
 */

void FUN_100011ee(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011ef @ 100011ef ==== 
 * signature: undefined FUN_100011ef(void)
 * body: 100011ef-100011ef
 */

void FUN_100011ef(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011f0 @ 100011f0 ==== 
 * signature: undefined FUN_100011f0(void)
 * body: 100011f0-100011f0
 */

void FUN_100011f0(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011f1 @ 100011f1 ==== 
 * signature: undefined FUN_100011f1(void)
 * body: 100011f1-100011f1
 */

void FUN_100011f1(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011f2 @ 100011f2 ==== 
 * signature: undefined FUN_100011f2(void)
 * body: 100011f2-100011f2
 */

void FUN_100011f2(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011f3 @ 100011f3 ==== 
 * signature: undefined FUN_100011f3(void)
 * body: 100011f3-100011f3
 */

void FUN_100011f3(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011f4 @ 100011f4 ==== 
 * signature: undefined FUN_100011f4(void)
 * body: 100011f4-100011f4
 */

void FUN_100011f4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011f5 @ 100011f5 ==== 
 * signature: undefined FUN_100011f5(void)
 * body: 100011f5-100011f5
 */

void FUN_100011f5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011f6 @ 100011f6 ==== 
 * signature: undefined FUN_100011f6(void)
 * body: 100011f6-100011f6
 */

void FUN_100011f6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011f7 @ 100011f7 ==== 
 * signature: undefined FUN_100011f7(void)
 * body: 100011f7-100011f7
 */

void FUN_100011f7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011f8 @ 100011f8 ==== 
 * signature: undefined FUN_100011f8(void)
 * body: 100011f8-100011f8
 */

void FUN_100011f8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011f9 @ 100011f9 ==== 
 * signature: undefined FUN_100011f9(void)
 * body: 100011f9-100011f9
 */

void FUN_100011f9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011fa @ 100011fa ==== 
 * signature: undefined FUN_100011fa(void)
 * body: 100011fa-100011fa
 */

void FUN_100011fa(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011fb @ 100011fb ==== 
 * signature: undefined FUN_100011fb(void)
 * body: 100011fb-100011fb
 */

void FUN_100011fb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011fc @ 100011fc ==== 
 * signature: undefined FUN_100011fc(void)
 * body: 100011fc-100011fc
 */

void FUN_100011fc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011fd @ 100011fd ==== 
 * signature: undefined FUN_100011fd(void)
 * body: 100011fd-100011fd
 */

void FUN_100011fd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011fe @ 100011fe ==== 
 * signature: undefined FUN_100011fe(void)
 * body: 100011fe-100011fe
 */

void FUN_100011fe(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011ff @ 100011ff ==== 
 * signature: undefined FUN_100011ff(void)
 * body: 100011ff-100011ff
 */

void FUN_100011ff(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001200 @ 10001200 ==== 
 * signature: undefined FUN_10001200(void)
 * body: 10001200-10001200
 */

void FUN_10001200(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001201 @ 10001201 ==== 
 * signature: undefined FUN_10001201(void)
 * body: 10001201-10001201
 */

void FUN_10001201(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001202 @ 10001202 ==== 
 * signature: undefined FUN_10001202(void)
 * body: 10001202-10001202
 */

void FUN_10001202(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001203 @ 10001203 ==== 
 * signature: undefined FUN_10001203(void)
 * body: 10001203-10001203
 */

void FUN_10001203(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001204 @ 10001204 ==== 
 * signature: undefined FUN_10001204(void)
 * body: 10001204-10001204
 */

void FUN_10001204(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001205 @ 10001205 ==== 
 * signature: undefined FUN_10001205(void)
 * body: 10001205-10001205
 */

void FUN_10001205(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001206 @ 10001206 ==== 
 * signature: undefined FUN_10001206(void)
 * body: 10001206-10001206
 */

void FUN_10001206(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001207 @ 10001207 ==== 
 * signature: undefined FUN_10001207(void)
 * body: 10001207-10001207
 */

void FUN_10001207(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001208 @ 10001208 ==== 
 * signature: undefined FUN_10001208(void)
 * body: 10001208-10001208
 */

void FUN_10001208(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001209 @ 10001209 ==== 
 * signature: undefined FUN_10001209(void)
 * body: 10001209-10001209
 */

void FUN_10001209(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000120a @ 1000120a ==== 
 * signature: undefined FUN_1000120a(void)
 * body: 1000120a-1000120a
 */

void FUN_1000120a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000120b @ 1000120b ==== 
 * signature: undefined FUN_1000120b(void)
 * body: 1000120b-1000120b
 */

void FUN_1000120b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000120c @ 1000120c ==== 
 * signature: undefined FUN_1000120c(void)
 * body: 1000120c-1000120c
 */

void FUN_1000120c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000120d @ 1000120d ==== 
 * signature: undefined FUN_1000120d(void)
 * body: 1000120d-1000120d
 */

void FUN_1000120d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000120e @ 1000120e ==== 
 * signature: undefined FUN_1000120e(void)
 * body: 1000120e-1000120e
 */

void FUN_1000120e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000120f @ 1000120f ==== 
 * signature: undefined FUN_1000120f(void)
 * body: 1000120f-1000120f
 */

void FUN_1000120f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001210 @ 10001210 ==== 
 * signature: undefined FUN_10001210(void)
 * body: 10001210-10001210
 */

void FUN_10001210(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001211 @ 10001211 ==== 
 * signature: undefined FUN_10001211(void)
 * body: 10001211-10001211
 */

void FUN_10001211(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001212 @ 10001212 ==== 
 * signature: undefined FUN_10001212(void)
 * body: 10001212-10001212
 */

void FUN_10001212(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001213 @ 10001213 ==== 
 * signature: undefined FUN_10001213(void)
 * body: 10001213-10001213
 */

void FUN_10001213(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001214 @ 10001214 ==== 
 * signature: undefined FUN_10001214(void)
 * body: 10001214-10001214
 */

void FUN_10001214(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001215 @ 10001215 ==== 
 * signature: undefined FUN_10001215(void)
 * body: 10001215-10001215
 */

void FUN_10001215(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001216 @ 10001216 ==== 
 * signature: undefined FUN_10001216(void)
 * body: 10001216-10001216
 */

void FUN_10001216(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001217 @ 10001217 ==== 
 * signature: undefined FUN_10001217(void)
 * body: 10001217-10001217
 */

void FUN_10001217(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001218 @ 10001218 ==== 
 * signature: undefined FUN_10001218(void)
 * body: 10001218-10001218
 */

void FUN_10001218(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001219 @ 10001219 ==== 
 * signature: undefined FUN_10001219(void)
 * body: 10001219-10001219
 */

void FUN_10001219(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000121a @ 1000121a ==== 
 * signature: undefined FUN_1000121a(void)
 * body: 1000121a-1000121a
 */

void FUN_1000121a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000121b @ 1000121b ==== 
 * signature: undefined FUN_1000121b(void)
 * body: 1000121b-1000121b
 */

void FUN_1000121b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000121c @ 1000121c ==== 
 * signature: undefined FUN_1000121c(void)
 * body: 1000121c-1000121c
 */

void FUN_1000121c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000121d @ 1000121d ==== 
 * signature: undefined FUN_1000121d(void)
 * body: 1000121d-1000121d
 */

void FUN_1000121d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000121e @ 1000121e ==== 
 * signature: undefined FUN_1000121e(void)
 * body: 1000121e-1000121e
 */

void FUN_1000121e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000121f @ 1000121f ==== 
 * signature: undefined FUN_1000121f(void)
 * body: 1000121f-1000121f
 */

void FUN_1000121f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001220 @ 10001220 ==== 
 * signature: undefined4 __stdcall FUN_10001220(undefined4 param_1)
 * body: 10001220-10001230
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10001220(undefined4 param_1)

{
  _DAT_10011a30 = param_1;
  return 1;
}



/* ==== GDI32.DLL::GetNearestPaletteIndex @ 10001232 ==== 
 * signature: UINT __stdcall GetNearestPaletteIndex(HPALETTE h, COLORREF color)
 * body: 10001232-10001237
 * thunk to: GDI32.DLL::GetNearestPaletteIndex
 */

UINT GetNearestPaletteIndex(HPALETTE h,COLORREF color)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10001232. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = GetNearestPaletteIndex(h,color);
  return UVar1;
}



/* ==== FUN_10001238 @ 10001238 ==== 
 * signature: undefined FUN_10001238(void)
 * body: 10001238-10001238
 */

void FUN_10001238(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001239 @ 10001239 ==== 
 * signature: undefined FUN_10001239(void)
 * body: 10001239-10001239
 */

void FUN_10001239(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000123a @ 1000123a ==== 
 * signature: undefined FUN_1000123a(void)
 * body: 1000123a-1000123a
 */

void FUN_1000123a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000123b @ 1000123b ==== 
 * signature: undefined FUN_1000123b(void)
 * body: 1000123b-1000123b
 */

void FUN_1000123b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000123c @ 1000123c ==== 
 * signature: undefined FUN_1000123c(void)
 * body: 1000123c-1000123c
 */

void FUN_1000123c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000123d @ 1000123d ==== 
 * signature: undefined FUN_1000123d(void)
 * body: 1000123d-1000123d
 */

void FUN_1000123d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000123e @ 1000123e ==== 
 * signature: undefined FUN_1000123e(void)
 * body: 1000123e-1000123e
 */

void FUN_1000123e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000123f @ 1000123f ==== 
 * signature: undefined FUN_1000123f(void)
 * body: 1000123f-1000123f
 */

void FUN_1000123f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001240 @ 10001240 ==== 
 * signature: undefined4 __stdcall FUN_10001240(int * param_1, int * param_2)
 * body: 10001240-10001272
 */

undefined4 FUN_10001240(int *param_1,int *param_2)

{
  if ((((*param_2 == *param_1) && (param_2[1] == param_1[1])) && (param_2[2] == param_1[2])) &&
     (param_2[3] == param_1[3])) {
    return 1;
  }
  return 0;
}



/* ==== FUN_10001280 @ 10001280 ==== 
 * signature: undefined __cdecl FUN_10001280(LPCSTR param_1)
 * body: 10001280-100012ba
 */

void __cdecl FUN_10001280(LPCSTR param_1)

{
  HWND hWnd;
  CHAR *lpText;
  char *lpCaption;
  UINT uType;
  CHAR local_100 [256];
  
  lpText = local_100;
  wvsprintfA(local_100,param_1,&stack0x00000008);
  uType = 0;
  lpCaption = s_MOA_DEBUG_10011a3c;
  hWnd = GetActiveWindow();
  MessageBoxA(hWnd,lpText,lpCaption,uType);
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
 * signature: undefined FUN_100012c0(void)
 * body: 100012c0-100012c0
 */

void FUN_100012c0(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100012c1 @ 100012c1 ==== 
 * signature: undefined FUN_100012c1(void)
 * body: 100012c1-100012c1
 */

void FUN_100012c1(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100012c2 @ 100012c2 ==== 
 * signature: undefined FUN_100012c2(void)
 * body: 100012c2-100012c2
 */

void FUN_100012c2(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100012c3 @ 100012c3 ==== 
 * signature: undefined FUN_100012c3(void)
 * body: 100012c3-100012c3
 */

void FUN_100012c3(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100012c4 @ 100012c4 ==== 
 * signature: undefined FUN_100012c4(void)
 * body: 100012c4-100012c4
 */

void FUN_100012c4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100012c5 @ 100012c5 ==== 
 * signature: undefined FUN_100012c5(void)
 * body: 100012c5-100012c5
 */

void FUN_100012c5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100012c6 @ 100012c6 ==== 
 * signature: undefined FUN_100012c6(void)
 * body: 100012c6-100012c6
 */

void FUN_100012c6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100012c7 @ 100012c7 ==== 
 * signature: undefined FUN_100012c7(void)
 * body: 100012c7-100012c7
 */

void FUN_100012c7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100012c8 @ 100012c8 ==== 
 * signature: undefined FUN_100012c8(void)
 * body: 100012c8-100012c8
 */

void FUN_100012c8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100012c9 @ 100012c9 ==== 
 * signature: undefined FUN_100012c9(void)
 * body: 100012c9-100012c9
 */

void FUN_100012c9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100012ca @ 100012ca ==== 
 * signature: undefined FUN_100012ca(void)
 * body: 100012ca-100012ca
 */

void FUN_100012ca(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100012cb @ 100012cb ==== 
 * signature: undefined FUN_100012cb(void)
 * body: 100012cb-100012cb
 */

void FUN_100012cb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100012cc @ 100012cc ==== 
 * signature: undefined FUN_100012cc(void)
 * body: 100012cc-100012cc
 */

void FUN_100012cc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100012cd @ 100012cd ==== 
 * signature: undefined FUN_100012cd(void)
 * body: 100012cd-100012cd
 */

void FUN_100012cd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100012ce @ 100012ce ==== 
 * signature: undefined FUN_100012ce(void)
 * body: 100012ce-100012ce
 */

void FUN_100012ce(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100012cf @ 100012cf ==== 
 * signature: undefined FUN_100012cf(void)
 * body: 100012cf-100012cf
 */

void FUN_100012cf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100012d0 @ 100012d0 ==== 
 * signature: undefined FUN_100012d0(void)
 * body: 100012d0-100012f2
 */

void FUN_100012d0(undefined4 *param_1,int param_2)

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



/* ==== FUN_100012f3 @ 100012f3 ==== 
 * signature: undefined FUN_100012f3(void)
 * body: 100012f3-100012f3
 */

void FUN_100012f3(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100012f4 @ 100012f4 ==== 
 * signature: undefined FUN_100012f4(void)
 * body: 100012f4-100012f4
 */

void FUN_100012f4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100012f5 @ 100012f5 ==== 
 * signature: undefined FUN_100012f5(void)
 * body: 100012f5-100012f5
 */

void FUN_100012f5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100012f6 @ 100012f6 ==== 
 * signature: undefined FUN_100012f6(void)
 * body: 100012f6-100012f6
 */

void FUN_100012f6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100012f7 @ 100012f7 ==== 
 * signature: undefined FUN_100012f7(void)
 * body: 100012f7-100012f7
 */

void FUN_100012f7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100012f8 @ 100012f8 ==== 
 * signature: undefined FUN_100012f8(void)
 * body: 100012f8-100012f8
 */

void FUN_100012f8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100012f9 @ 100012f9 ==== 
 * signature: undefined FUN_100012f9(void)
 * body: 100012f9-100012f9
 */

void FUN_100012f9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100012fa @ 100012fa ==== 
 * signature: undefined FUN_100012fa(void)
 * body: 100012fa-100012fa
 */

void FUN_100012fa(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100012fb @ 100012fb ==== 
 * signature: undefined FUN_100012fb(void)
 * body: 100012fb-100012fb
 */

void FUN_100012fb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100012fc @ 100012fc ==== 
 * signature: undefined FUN_100012fc(void)
 * body: 100012fc-100012fc
 */

void FUN_100012fc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100012fd @ 100012fd ==== 
 * signature: undefined FUN_100012fd(void)
 * body: 100012fd-100012fd
 */

void FUN_100012fd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100012fe @ 100012fe ==== 
 * signature: undefined FUN_100012fe(void)
 * body: 100012fe-100012fe
 */

void FUN_100012fe(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100012ff @ 100012ff ==== 
 * signature: undefined FUN_100012ff(void)
 * body: 100012ff-100012ff
 */

void FUN_100012ff(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001300 @ 10001300 ==== 
 * signature: undefined FUN_10001300(void)
 * body: 10001300-1000131c
 */

undefined4 FUN_10001300(int *param_1)

{
  if ((param_1 != (int *)0x0) && (*param_1 != 0x50ff8001)) {
    return 0;
  }
  return 1;
}



/* ==== FUN_1000131d @ 1000131d ==== 
 * signature: undefined FUN_1000131d(void)
 * body: 1000131d-1000131d
 */

void FUN_1000131d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000131e @ 1000131e ==== 
 * signature: undefined FUN_1000131e(void)
 * body: 1000131e-1000131e
 */

void FUN_1000131e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000131f @ 1000131f ==== 
 * signature: undefined FUN_1000131f(void)
 * body: 1000131f-1000131f
 */

void FUN_1000131f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001320 @ 10001320 ==== 
 * signature: undefined FUN_10001320(void)
 * body: 10001320-10001320
 */

void FUN_10001320(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001321 @ 10001321 ==== 
 * signature: undefined FUN_10001321(void)
 * body: 10001321-10001321
 */

void FUN_10001321(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001322 @ 10001322 ==== 
 * signature: undefined FUN_10001322(void)
 * body: 10001322-10001322
 */

void FUN_10001322(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001323 @ 10001323 ==== 
 * signature: undefined FUN_10001323(void)
 * body: 10001323-10001323
 */

void FUN_10001323(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001324 @ 10001324 ==== 
 * signature: undefined FUN_10001324(void)
 * body: 10001324-10001324
 */

void FUN_10001324(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001325 @ 10001325 ==== 
 * signature: undefined FUN_10001325(void)
 * body: 10001325-10001325
 */

void FUN_10001325(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001326 @ 10001326 ==== 
 * signature: undefined FUN_10001326(void)
 * body: 10001326-10001326
 */

void FUN_10001326(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001327 @ 10001327 ==== 
 * signature: undefined FUN_10001327(void)
 * body: 10001327-10001327
 */

void FUN_10001327(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001328 @ 10001328 ==== 
 * signature: undefined FUN_10001328(void)
 * body: 10001328-10001328
 */

void FUN_10001328(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001329 @ 10001329 ==== 
 * signature: undefined FUN_10001329(void)
 * body: 10001329-10001329
 */

void FUN_10001329(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000132a @ 1000132a ==== 
 * signature: undefined FUN_1000132a(void)
 * body: 1000132a-1000132a
 */

void FUN_1000132a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000132b @ 1000132b ==== 
 * signature: undefined FUN_1000132b(void)
 * body: 1000132b-1000132b
 */

void FUN_1000132b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000132c @ 1000132c ==== 
 * signature: undefined FUN_1000132c(void)
 * body: 1000132c-1000132c
 */

void FUN_1000132c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000132d @ 1000132d ==== 
 * signature: undefined FUN_1000132d(void)
 * body: 1000132d-1000132d
 */

void FUN_1000132d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000132e @ 1000132e ==== 
 * signature: undefined FUN_1000132e(void)
 * body: 1000132e-1000132e
 */

void FUN_1000132e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000132f @ 1000132f ==== 
 * signature: undefined FUN_1000132f(void)
 * body: 1000132f-1000132f
 */

void FUN_1000132f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001330 @ 10001330 ==== 
 * signature: undefined4 * __stdcall FUN_10001330(int * param_1, undefined4 param_2, undefined4 * param_3)
 * body: 10001330-1000138e
 */

undefined4 * FUN_10001330(int *param_1,undefined4 param_2,undefined4 *param_3)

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
    DAT_10011a34 = DAT_10011a34 + 1;
    uVar2 = (*unaff_ESI)(puVar1);
    *unaff_retaddr = uVar2;
    return puVar1;
  }
  *param_3 = 0x80040002;
  return (undefined4 *)0x0;
}



/* ==== FUN_100013b0 @ 100013b0 ==== 
 * signature: undefined4 __stdcall FUN_100013b0(void)
 * body: 100013b0-100013b7
 */

undefined4 FUN_100013b0(void)

{
  return 0x80040005;
}



/* ==== FUN_100013c0 @ 100013c0 ==== 
 * signature: uint __stdcall FUN_100013c0(void)
 * body: 100013c0-100013d4
 */

uint FUN_100013c0(void)

{
  return (DAT_10011a34 == 0) - 1 & 0x80040003;
}



/* ==== FUN_100013e0 @ 100013e0 ==== 
 * signature: undefined4 __stdcall FUN_100013e0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 100013e0-10001409
 */

undefined4
FUN_100013e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  *(undefined4 *)*param_6 = param_3;
  *(undefined4 *)param_6[1] = param_4;
  *(undefined4 *)param_6[2] = param_5;
  *(undefined1 *)(param_6 + 3) = 1;
  return 1;
}



/* ==== FUN_10001420 @ 10001420 ==== 
 * signature: uint __stdcall FUN_10001420(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10001420-10001467
 */

uint FUN_10001420(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  char local_4;
  
  local_10 = param_2;
  local_c = param_3;
  local_8 = param_4;
  local_4 = '\0';
  FUN_10001480(param_1,thunk_FUN_100013e0,(undefined *)0x0,&local_10);
  return -(uint)(local_4 == '\0') & 0x80040005;
}



/* ==== FUN_10001480 @ 10001480 ==== 
 * signature: int __stdcall FUN_10001480(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 10001480-1000159c
 */

int FUN_10001480(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == (int *)0x0) ||
     (iVar1 = thunk_FUN_10001240(param_1,(int *)&DAT_10010520), iVar1 != 0)) {
    if (param_2 == (undefined *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(code *)param_2)(&DAT_10010520,0xf,0x18,thunk_FUN_10001a00,thunk_FUN_10001a10,
                                 param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)(&DAT_10010520,0xf,&DAT_100100a0,0xf,thunk_FUN_10001940,param_4),
       iVar1 != 0)) {
      return iVar1;
    }
  }
  iVar1 = 0;
  if ((param_1 == (int *)0x0) ||
     (iVar2 = thunk_FUN_10001240(param_1,(int *)&DAT_10010510), iVar2 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_10010510,0xf,0xf4,thunk_FUN_100023b0,thunk_FUN_10003380,
                                 param_4);
    }
    if (((iVar1 == 0) && (param_3 != (undefined *)0x0)) &&
       (iVar1 = (*(code *)param_3)(&DAT_10010510,0xf,&DAT_100100b0,0xf,thunk_FUN_100021a0,param_4),
       iVar1 == 0)) {
      iVar1 = (*(code *)param_3)(&DAT_10010510,0xf,&DAT_10010500,0xf,thunk_FUN_100022f0,param_4);
    }
  }
  return iVar1;
}



/* ==== FUN_100015a0 @ 100015a0 ==== 
 * signature: undefined4 __stdcall FUN_100015a0(int * param_1, byte * param_2, HPALETTE param_3)
 * body: 100015a0-100015ed
 */

undefined4 FUN_100015a0(int *param_1,byte *param_2,HPALETTE param_3)

{
  UINT UVar1;
  
  UVar1 = GetNearestPaletteIndex
                    (param_3,(uint)param_2[2] << 0x10 | (uint)param_2[1] << 8 | (uint)*param_2);
  if (UVar1 == 0xffffffff) {
    return 0xffffffff;
  }
  *param_1 = 0xff - UVar1;
  return 0;
}



/* ==== FUN_100015f0 @ 100015f0 ==== 
 * signature: undefined4 __stdcall FUN_100015f0(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 100015f0-1000161b
 */

undefined4
FUN_100015f0(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  int iVar1;
  
  iVar1 = thunk_FUN_10001240(param_3,(int *)*param_6);
  if (iVar1 != 0) {
    param_6[1] = param_5;
    return 1;
  }
  return 0;
}



/* ==== FUN_10001630 @ 10001630 ==== 
 * signature: undefined4 __stdcall FUN_10001630(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4)
 * body: 10001630-1000167e
 */

undefined4 FUN_10001630(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_8;
  code *local_4;
  
  local_8 = param_3;
  local_4 = (code *)0x0;
  FUN_10001480(param_2,(undefined *)0x0,thunk_FUN_100015f0,&local_8);
  if (local_4 != (code *)0x0) {
    uVar1 = (*local_4)(param_1,param_4);
    return uVar1;
  }
  return 0x80040004;
}



/* ==== FUN_100016a0 @ 100016a0 ==== 
 * signature: undefined4 __stdcall FUN_100016a0(undefined4 * param_1, undefined4 param_2)
 * body: 100016a0-10001707
 */

undefined4 FUN_100016a0(undefined4 *param_1,undefined4 param_2)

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



/* ==== FUN_10001730 @ 10001730 ==== 
 * signature: undefined4 __stdcall FUN_10001730(undefined4 * param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5, int * param_6)
 * body: 10001730-10001796
 */

undefined4
FUN_10001730(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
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



/* ==== FUN_100017b0 @ 100017b0 ==== 
 * signature: undefined4 __stdcall FUN_100017b0(int * param_1)
 * body: 100017b0-10001876
 */

undefined4 FUN_100017b0(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_retaddr;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0;
  local_4 = 0;
  FUN_10001480((int *)0x0,thunk_FUN_100016a0,thunk_FUN_10001730,&local_8);
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0xc))(param_1);
  *unaff_retaddr = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    return 0x80040002;
  }
  FUN_10001480((int *)0x0,thunk_FUN_100016a0,thunk_FUN_10001730,&stack0xfffffff0);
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



/* ==== FUN_100018b0 @ 100018b0 ==== 
 * signature: undefined __stdcall FUN_100018b0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100018b0-100018c8
 */

void FUN_100018b0(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_100018d0 @ 100018d0 ==== 
 * signature: undefined __stdcall FUN_100018d0(int param_1)
 * body: 100018d0-100018e8
 */

void FUN_100018d0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_100018f0 @ 100018f0 ==== 
 * signature: int __stdcall FUN_100018f0(int param_1)
 * body: 100018f0-1000192c
 */

int FUN_100018f0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    thunk_FUN_10001a30();
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_10011a34 = DAT_10011a34 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10001940 @ 10001940 ==== 
 * signature: undefined4 __stdcall FUN_10001940(int * param_1, undefined4 * param_2)
 * body: 10001940-10001993
 */

/* WARNING: Removing unreachable block (ram,0x10001972) */

undefined4 FUN_10001940(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  thunk_FUN_100019b0();
  puVar1 = thunk_FUN_10001330(param_1,0xc,(undefined4 *)thunk_FUN_10001a20);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



/* ==== FUN_100019b0 @ 100019b0 ==== 
 * signature: undefined * __stdcall FUN_100019b0(void)
 * body: 100019b0-100019ed
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_100019b0(void)

{
  if (DAT_10011a48 == '\0') {
    DAT_10011a48 = '\x01';
    _DAT_10015880 = thunk_FUN_100018b0;
    _DAT_10015884 = thunk_FUN_100018d0;
    _DAT_10015888 = thunk_FUN_100018f0;
    _DAT_1001588c = thunk_FUN_10001a40;
  }
  return &DAT_10015880;
}



/* ==== FUN_10001a00 @ 10001a00 ==== 
 * signature: undefined4 __stdcall FUN_10001a00(void)
 * body: 10001a00-10001a04
 */

undefined4 FUN_10001a00(void)

{
  return 0;
}



/* ==== FUN_10001a10 @ 10001a10 ==== 
 * signature: undefined __stdcall FUN_10001a10(void)
 * body: 10001a10-10001a12
 */

void FUN_10001a10(void)

{
  return;
}



/* ==== FUN_10001a20 @ 10001a20 ==== 
 * signature: undefined4 __stdcall FUN_10001a20(void)
 * body: 10001a20-10001a24
 */

undefined4 FUN_10001a20(void)

{
  return 0;
}



/* ==== FUN_10001a30 @ 10001a30 ==== 
 * signature: undefined __stdcall FUN_10001a30(void)
 * body: 10001a30-10001a32
 */

void FUN_10001a30(void)

{
  return;
}



/* ==== FUN_10001a40 @ 10001a40 ==== 
 * signature: undefined __stdcall FUN_10001a40(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 10001a40-10001a82
 */

void FUN_10001a40(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 local_4 [4];
  
  iVar1 = (**(code **)(*param_2 + 0x1c))(param_2,param_3,&DAT_10010510,&DAT_10010500,local_4);
  if (iVar1 == 0) {
    (**(code **)(*param_2 + 0x18))(param_2,9,&DAT_10011a50,0,s_msgTable_10012004);
  }
  return;
}



/* ==== FUN_10001aa0 @ 10001aa0 ==== 
 * signature: undefined __stdcall FUN_10001aa0(int * param_1, int param_2, int param_3, ushort param_4, undefined2 * param_5)
 * body: 10001aa0-10001ac0
 */

void FUN_10001aa0(int *param_1,int param_2,int param_3,ushort param_4,undefined2 *param_5)

{
  thunk_FUN_10001ad0(param_1,param_2,param_3,param_4,param_5);
  return;
}



/* ==== FUN_10001ad0 @ 10001ad0 ==== 
 * signature: undefined __stdcall FUN_10001ad0(int * param_1, int param_2, int param_3, ushort param_4, undefined2 * param_5)
 * body: 10001ad0-10001c78
 */

void FUN_10001ad0(int *param_1,int param_2,int param_3,ushort param_4,undefined2 *param_5)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  bool bVar8;
  undefined3 uStack_4;
  undefined1 uStack_1;
  
  DAT_10012010 = 1;
  if (param_3 < param_2) {
    DAT_10012010 = 0;
    thunk_FUN_100063e0(s_Error__StScrpSetStyle____cFrom_>_10012014);
    return;
  }
  iVar3 = FUN_10001da0(param_1,param_2);
  if (DAT_10012010 == 1) {
    if (*(int *)(iVar3 * 0x14 + 2 + *param_1) < param_2) {
      FUN_10001e00(param_1,iVar3,param_2);
      if (DAT_10012010 != 1) {
        return;
      }
      iVar3 = iVar3 + 1;
    }
    iVar4 = FUN_10001da0(param_1,param_3);
    if (((DAT_10012010 == 1) &&
        (((iVar4 < *(short *)*param_1 + -1 &&
          (*(int *)((short *)*param_1 + iVar4 * 10 + 0xb) <= param_3 + 1)) ||
         (FUN_10001e00(param_1,iVar4,param_3 + 1), DAT_10012010 == 1)))) &&
       (bVar2 = FUN_10001fc0(param_1,iVar3,iVar4,(byte)param_4,(int)param_5), DAT_10012010 == 1)) {
      thunk_FUN_10006450(param_1);
      uStack_4 = (undefined3)iVar3;
      uStack_1 = (undefined1)((uint)iVar3 >> 0x18);
      iVar6 = iVar3 * 0x14 + 2 + *param_1;
      iVar1 = iVar3;
      while (iVar1 <= iVar4) {
        FUN_10002030(iVar6,param_4,param_5,bVar2);
        if (DAT_10012010 != 1) {
          thunk_FUN_10006470(param_1);
          return;
        }
        iVar6 = iVar6 + 0x14;
        iVar1 = CONCAT13(uStack_1,uStack_4) + 1;
        uStack_4 = (undefined3)iVar1;
        uStack_1 = (undefined1)((uint)iVar1 >> 0x18);
        DAT_10012010 = 1;
      }
      iVar3 = iVar3 + -1;
      thunk_FUN_10006470(param_1);
      if (iVar3 < 1) {
        iVar3 = 0;
      }
      iVar6 = *(short *)*param_1 + -1;
      if (iVar4 + 1 <= *(short *)*param_1 + -1) {
        iVar6 = iVar4 + 1;
      }
      uStack_4 = (undefined3)iVar6;
      uStack_1 = (undefined1)((uint)iVar6 >> 0x18);
      if (iVar3 <= iVar6 + -1) {
        do {
          iVar4 = 0x14;
          iVar6 = iVar3 * 0x14 + *param_1;
          bVar8 = iVar6 == 0;
          pcVar5 = (char *)(iVar6 + 2);
          pcVar7 = (char *)(iVar6 + 0x16);
          do {
            if (iVar4 == 0) break;
            iVar4 = iVar4 + -1;
            bVar8 = *pcVar5 == *pcVar7;
            pcVar5 = pcVar5 + 1;
            pcVar7 = pcVar7 + 1;
          } while (bVar8);
          if (bVar8) {
            FUN_10001f00(param_1,iVar3);
            if (DAT_10012010 != 1) {
              return;
            }
            iVar3 = iVar3 + -1;
            iVar4 = CONCAT13(uStack_1,uStack_4) + -1;
            uStack_4 = (undefined3)iVar4;
            uStack_1 = (undefined1)((uint)iVar4 >> 0x18);
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 <= CONCAT13(uStack_1,uStack_4) + -1);
      }
    }
  }
  return;
}



/* ==== FUN_10001cf0 @ 10001cf0 ==== 
 * signature: undefined __stdcall FUN_10001cf0(int * param_1, int param_2, undefined2 * param_3)
 * body: 10001cf0-10001d06
 */

void FUN_10001cf0(int *param_1,int param_2,undefined2 *param_3)

{
  thunk_FUN_10001d10(param_1,param_2,param_3);
  return;
}



/* ==== FUN_10001d10 @ 10001d10 ==== 
 * signature: undefined __stdcall FUN_10001d10(int * param_1, int param_2, undefined2 * param_3)
 * body: 10001d10-10001d77
 */

void FUN_10001d10(int *param_1,int param_2,undefined2 *param_3)

{
  int iVar1;
  
  DAT_10012010 = 1;
  iVar1 = FUN_10001da0(param_1,param_2);
  if (DAT_10012010 == 1) {
    iVar1 = iVar1 * 0x14 + 2 + *param_1;
    if (param_3 != (undefined2 *)0x0) {
      *param_3 = *(undefined2 *)(iVar1 + 8);
      *(undefined1 *)(param_3 + 1) = *(undefined1 *)(iVar1 + 10);
      param_3[2] = *(undefined2 *)(iVar1 + 0xc);
      param_3[3] = *(undefined2 *)(iVar1 + 0xe);
      param_3[4] = *(undefined2 *)(iVar1 + 0x10);
      param_3[5] = *(undefined2 *)(iVar1 + 0x12);
    }
  }
  return;
}



/* ==== FUN_10001da0 @ 10001da0 ==== 
 * signature: int __stdcall FUN_10001da0(undefined4 * param_1, int param_2)
 * body: 10001da0-10001de9
 */

int FUN_10001da0(undefined4 *param_1,int param_2)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = *(short *)*param_1 + -1;
  thunk_FUN_10006450(param_1);
  piVar2 = (int *)((short *)*param_1 + 1);
  sVar1 = *(short *)*param_1;
  if (0 < sVar1) {
    do {
      if (param_2 < *piVar2) {
        iVar4 = iVar3 + -1;
        break;
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 5;
    } while (iVar3 < sVar1);
  }
  thunk_FUN_10006470(param_1);
  return iVar4;
}



/* ==== FUN_10001e00 @ 10001e00 ==== 
 * signature: undefined __stdcall FUN_10001e00(int * param_1, int param_2, int param_3)
 * body: 10001e00-10001ecb
 */

void FUN_10001e00(int *param_1,int param_2,int param_3)

{
  short *psVar1;
  bool bVar2;
  undefined3 extraout_var;
  
  psVar1 = (short *)*param_1;
  if (*psVar1 <= param_2) {
    DAT_10012010 = 0;
    thunk_FUN_100063e0(s_Error__SplitScrpSTElement____nRe_100120bc);
    return;
  }
  if (param_3 <= *(int *)(psVar1 + param_2 * 10 + 1)) {
    DAT_10012010 = 0;
    thunk_FUN_100063e0(s_Error__SplitScrpSTElement____cOf_1001207c);
    return;
  }
  *psVar1 = *psVar1 + 1;
  bVar2 = thunk_FUN_10006420(param_1,*(short *)*param_1 * 0x14 + 2);
  if (CONCAT31(extraout_var,bVar2) == 0) {
    DAT_10012010 = 0;
    thunk_FUN_100063e0(s_Error__SplitScrpSTElement____xtr_10012040);
    return;
  }
  psVar1 = (short *)*param_1;
  FID_conflict__memcpy
            (psVar1 + param_2 * 10 + 0xb,psVar1 + param_2 * 10 + 1,(*psVar1 - param_2) * 0x14 - 0x14
            );
  *(int *)(*param_1 + 0x16 + param_2 * 0x14) = param_3;
  return;
}



/* ==== FUN_10001f00 @ 10001f00 ==== 
 * signature: undefined __stdcall FUN_10001f00(undefined4 * param_1, int param_2)
 * body: 10001f00-10001f94
 */

void FUN_10001f00(undefined4 *param_1,int param_2)

{
  short *psVar1;
  bool bVar2;
  undefined3 extraout_var;
  int iVar3;
  
  psVar1 = (short *)*param_1;
  iVar3 = (int)*psVar1;
  if (iVar3 + -1 <= param_2) {
    DAT_10012010 = 0;
    thunk_FUN_100063e0(s_Error__CombineScrpSTElement____n_1001213c);
    return;
  }
  if (param_2 + 2 < iVar3) {
    FID_conflict__memcpy
              (psVar1 + param_2 * 10 + 0xb,psVar1 + param_2 * 10 + 0x15,
               (iVar3 - param_2) * 0x14 - 0x14);
  }
  *(short *)*param_1 = *(short *)*param_1 + -1;
  bVar2 = thunk_FUN_10006420(param_1,*(short *)*param_1 * 0x14 + 2);
  if (CONCAT31(extraout_var,bVar2) == 0) {
    DAT_10012010 = 0;
    thunk_FUN_100063e0(s_Error__CombineScrpSTElement____x_100120fc);
  }
  return;
}



/* ==== FUN_10001fc0 @ 10001fc0 ==== 
 * signature: byte __stdcall FUN_10001fc0(int * param_1, int param_2, int param_3, byte param_4, int param_5)
 * body: 10001fc0-10002017
 */

byte FUN_10001fc0(int *param_1,int param_2,int param_3,byte param_4,int param_5)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  
  if ((param_4 & 0x20) != 0) {
    bVar3 = *(byte *)(param_5 + 2);
    thunk_FUN_10006450(param_1);
    iVar2 = param_2 * 0x14 + 2 + *param_1;
    if (param_2 <= param_3) {
      iVar1 = (param_3 - param_2) + 1;
      do {
        bVar3 = bVar3 & *(byte *)(iVar2 + 10);
        iVar2 = iVar2 + 0x14;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    thunk_FUN_10006470(param_1);
    return bVar3;
  }
  return 0;
}



/* ==== FUN_10002030 @ 10002030 ==== 
 * signature: undefined __stdcall FUN_10002030(int param_1, ushort param_2, undefined2 * param_3, byte param_4)
 * body: 10002030-100020db
 */

void FUN_10002030(int param_1,ushort param_2,undefined2 *param_3,byte param_4)

{
  short sVar1;
  
  if ((param_2 & 0x10) == 0) {
    if ((param_2 & 4) != 0) {
      *(undefined2 *)(param_1 + 0xc) = param_3[2];
    }
  }
  else {
    sVar1 = param_3[2] + *(short *)(param_1 + 0xc);
    *(short *)(param_1 + 0xc) = sVar1;
    if (sVar1 < 1) {
      *(undefined2 *)(param_1 + 0xc) = 1;
    }
  }
  if ((param_2 & 1) != 0) {
    *(undefined2 *)(param_1 + 8) = *param_3;
  }
  if ((param_2 & 2) != 0) {
    if (*(char *)(param_3 + 1) == '\0') {
      *(undefined1 *)(param_1 + 10) = 0;
    }
    else {
      if (param_4 != 0) {
        *(byte *)(param_1 + 10) = *(byte *)(param_1 + 10) & ~param_4;
      }
      *(byte *)(param_1 + 10) = *(byte *)(param_1 + 10) | ~param_4 & *(byte *)(param_3 + 1);
    }
  }
  if ((param_2 & 8) != 0) {
    *(undefined2 *)(param_1 + 0xe) = param_3[3];
    *(undefined2 *)(param_1 + 0x10) = param_3[4];
    *(undefined2 *)(param_1 + 0x12) = param_3[5];
  }
  return;
}



/* ==== FUN_10002110 @ 10002110 ==== 
 * signature: undefined __stdcall FUN_10002110(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10002110-10002128
 */

void FUN_10002110(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10002130 @ 10002130 ==== 
 * signature: undefined __stdcall FUN_10002130(int param_1)
 * body: 10002130-10002148
 */

void FUN_10002130(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10002150 @ 10002150 ==== 
 * signature: int __stdcall FUN_10002150(int param_1)
 * body: 10002150-1000218c
 */

int FUN_10002150(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    thunk_FUN_100034b0();
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_10011a34 = DAT_10011a34 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_100021a0 @ 100021a0 ==== 
 * signature: undefined4 __stdcall FUN_100021a0(int * param_1, undefined4 * param_2)
 * body: 100021a0-100021f3
 */

/* WARNING: Removing unreachable block (ram,0x100021d2) */

undefined4 FUN_100021a0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  thunk_FUN_10002210();
  puVar1 = thunk_FUN_10001330(param_1,0xc,(undefined4 *)thunk_FUN_100034a0);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



/* ==== FUN_10002210 @ 10002210 ==== 
 * signature: undefined * __stdcall FUN_10002210(void)
 * body: 10002210-1000224d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_10002210(void)

{
  if (DAT_10012184 == '\0') {
    DAT_10012184 = '\x01';
    _DAT_10015830 = thunk_FUN_10002110;
    _DAT_10015834 = thunk_FUN_10002130;
    _DAT_10015838 = thunk_FUN_10002150;
    _DAT_1001583c = thunk_FUN_100034e0;
  }
  return &DAT_10015830;
}



/* ==== FUN_10002260 @ 10002260 ==== 
 * signature: undefined __stdcall FUN_10002260(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10002260-10002278
 */

void FUN_10002260(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10002280 @ 10002280 ==== 
 * signature: undefined __stdcall FUN_10002280(int param_1)
 * body: 10002280-10002298
 */

void FUN_10002280(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_100022a0 @ 100022a0 ==== 
 * signature: int __stdcall FUN_100022a0(int param_1)
 * body: 100022a0-100022dc
 */

int FUN_100022a0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    thunk_FUN_100034d0();
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_10011a34 = DAT_10011a34 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_100022f0 @ 100022f0 ==== 
 * signature: undefined4 __stdcall FUN_100022f0(int * param_1, undefined4 * param_2)
 * body: 100022f0-10002343
 */

/* WARNING: Removing unreachable block (ram,0x10002322) */

undefined4 FUN_100022f0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  thunk_FUN_10002360();
  puVar1 = thunk_FUN_10001330(param_1,0xc,(undefined4 *)thunk_FUN_100034c0);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



/* ==== FUN_10002360 @ 10002360 ==== 
 * signature: undefined * __stdcall FUN_10002360(void)
 * body: 10002360-1000239d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_10002360(void)

{
  if (DAT_10012188 == '\0') {
    DAT_10012188 = '\x01';
    _DAT_10015840 = thunk_FUN_10002260;
    _DAT_10015844 = thunk_FUN_10002280;
    _DAT_10015848 = thunk_FUN_100022a0;
    _DAT_1001584c = thunk_FUN_100034f0;
  }
  return &DAT_10015840;
}



/* ==== FUN_100023b0 @ 100023b0 ==== 
 * signature: undefined4 __stdcall FUN_100023b0(int param_1)
 * body: 100023b0-10002f66
 */

undefined4 FUN_100023b0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  bool bVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  int *piStack_ac;
  int **ppiStack_a8;
  int *piStack_a4;
  int *piStack_a0;
  int **ppiStack_9c;
  int *piStack_98;
  int *piStack_94;
  int **ppiStack_90;
  int *piStack_8c;
  int *piStack_88;
  int **ppiStack_84;
  int *piStack_80;
  int *piStack_7c;
  int **ppiStack_78;
  int *piStack_74;
  int *piStack_70;
  int **ppiStack_6c;
  int *piStack_68;
  int *piStack_64;
  int **ppiStack_60;
  int *piStack_5c;
  int *piStack_58;
  int **ppiStack_54;
  int *piStack_50;
  int *piStack_4c;
  int **ppiStack_48;
  int *piStack_44;
  int *piStack_40;
  int **ppiStack_3c;
  int *piStack_38;
  int *piStack_34;
  int iStack_30;
  undefined4 *puStack_2c;
  int *piStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  undefined *puStack_1c;
  int iStack_18;
  
  *(undefined4 *)(param_1 + 0xf0) = 0;
  puVar3 = *(undefined4 **)(param_1 + 8);
  if (puVar3 == (undefined4 *)0x0) {
    return 0x80040004;
  }
  iStack_18 = param_1 + 0x18;
  puStack_1c = &DAT_100101b0;
  iStack_24 = 0x100023ef;
  puStack_20 = puVar3;
  iVar5 = (**(code **)*puVar3)();
  if (iVar5 != 0) {
    *(undefined4 *)(param_1 + 0x18) = 0;
    return 0x80040004;
  }
  iStack_24 = param_1 + 0x18;
  piStack_28 = (int *)&DAT_100101b0;
  iStack_30 = 0x10002418;
  puStack_2c = puVar3;
  iVar5 = (**(code **)*puVar3)();
  if (iVar5 != 0) {
    *(undefined4 *)(param_1 + 0x18) = 0;
    return 0x80040004;
  }
  piStack_38 = *(int **)(param_1 + 0x18);
  iStack_30 = param_1 + 0x54;
  piStack_34 = (int *)s_scriptStyles_10012244;
  ppiStack_3c = (int **)0x10002444;
  iVar5 = (**(code **)(*piStack_38 + 0x20))();
  bVar6 = iVar5 == 0;
  if (bVar6) {
    piStack_44 = *(int **)(param_1 + 0x18);
    ppiStack_3c = (int **)(param_1 + 0x58);
    piStack_40 = (int *)s_moaTEStyles_10012234;
    ppiStack_48 = (int **)0x10002462;
    iVar5 = (**(code **)(*piStack_44 + 0x20))();
  }
  bVar7 = iVar5 == 0;
  if (bVar7 && bVar6) {
    piStack_44 = *(int **)(param_1 + 0x18);
    ppiStack_3c = (int **)(param_1 + 0x5c);
    piStack_40 = (int *)&DAT_1001222c;
    ppiStack_48 = (int **)0x10002480;
    iVar5 = (**(code **)(*piStack_44 + 0x20))();
  }
  bVar8 = iVar5 == 0;
  if (bVar8 && (bVar7 && bVar6)) {
    piStack_44 = *(int **)(param_1 + 0x18);
    ppiStack_3c = (int **)(param_1 + 0x60);
    piStack_40 = (int *)s_palette_10012220;
    ppiStack_48 = (int **)0x1000249e;
    iVar5 = (**(code **)(*piStack_44 + 0x20))();
  }
  bVar9 = iVar5 == 0;
  if (bVar9 && (bVar8 && (bVar7 && bVar6))) {
    piStack_44 = *(int **)(param_1 + 0x18);
    ppiStack_3c = (int **)(param_1 + 100);
    piStack_40 = (int *)s_winPalette_10012210;
    ppiStack_48 = (int **)0x100024bc;
    iVar5 = (**(code **)(*piStack_44 + 0x20))();
  }
  bVar10 = iVar5 == 0;
  if (bVar10 && (bVar9 && (bVar8 && (bVar7 && bVar6)))) {
    piStack_44 = *(int **)(param_1 + 0x18);
    ppiStack_3c = &piStack_28;
    piStack_40 = (int *)s_styles_10012208;
    ppiStack_48 = (int **)0x100024db;
    iVar5 = (**(code **)(*piStack_44 + 0x20))();
  }
  bVar11 = iVar5 == 0;
  bVar4 = bVar11 && (bVar10 && (bVar9 && (bVar8 && (bVar7 && bVar6))));
  if (bVar11 && (bVar10 && (bVar9 && (bVar8 && (bVar7 && bVar6))))) {
    piStack_44 = *(int **)(param_1 + 0x18);
    ppiStack_3c = (int **)(param_1 + 200);
    piStack_40 = piStack_28;
    ppiStack_48 = (int **)0x100024fc;
    iVar5 = (**(code **)(*piStack_44 + 0x5c))();
    bVar4 = iVar5 == 0 && bVar4;
    if (iVar5 == 0 && (bVar11 && (bVar10 && (bVar9 && (bVar8 && (bVar7 && bVar6)))))) {
      piStack_44 = *(int **)(param_1 + 0x18);
      ppiStack_3c = &piStack_28;
      piStack_40 = (int *)&DAT_10012200;
      ppiStack_48 = (int **)0x1000251b;
      iVar5 = (**(code **)(*piStack_44 + 0x20))();
    }
  }
  if (iVar5 != 0) {
    bVar4 = false;
  }
  if (bVar4) {
    piStack_44 = *(int **)(param_1 + 0x18);
    ppiStack_3c = (int **)(param_1 + 0x88);
    *(int **)(param_1 + 0x68) = piStack_28;
    piStack_40 = piStack_28;
    ppiStack_48 = (int **)0x10002543;
    iVar5 = (**(code **)(*piStack_44 + 0x5c))();
    if (iVar5 != 0) {
      bVar4 = false;
    }
  }
  else {
    piStack_40 = *(int **)(param_1 + 0x18);
    ppiStack_3c = (int **)(param_1 + 200);
    piStack_44 = (int *)0x1000255d;
    (**(code **)(*piStack_40 + 0x30))();
  }
  if (bVar4) {
    piStack_50 = *(int **)(param_1 + 0x18);
    ppiStack_48 = &piStack_34;
    piStack_4c = (int *)s_italic_100121f8;
    ppiStack_54 = (int **)0x10002574;
    iVar5 = (**(code **)(*piStack_50 + 0x20))();
  }
  if (iVar5 != 0) {
    bVar4 = false;
  }
  if (bVar4) {
    piStack_50 = *(int **)(param_1 + 0x18);
    ppiStack_48 = (int **)(param_1 + 0x90);
    *(int **)(param_1 + 0x6c) = piStack_34;
    piStack_4c = piStack_34;
    ppiStack_54 = (int **)0x1000259c;
    iVar5 = (**(code **)(*piStack_50 + 0x5c))();
    if (iVar5 != 0) {
      bVar4 = false;
    }
  }
  else {
    piStack_4c = *(int **)(param_1 + 0x18);
    ppiStack_48 = (int **)(param_1 + 0x88);
    piStack_50 = (int *)0x100025b6;
    (**(code **)(*piStack_4c + 0x30))();
    ppiStack_54 = *(int ***)(param_1 + 0x18);
    piStack_50 = (int *)(param_1 + 200);
    piStack_58 = (int *)0x100025c6;
    (**(code **)((int)*ppiStack_54 + 0x30))();
  }
  if (bVar4) {
    piStack_5c = *(int **)(param_1 + 0x18);
    ppiStack_54 = &piStack_40;
    piStack_58 = (int *)s_underline_100121ec;
    ppiStack_60 = (int **)0x100025dd;
    iVar5 = (**(code **)(*piStack_5c + 0x20))();
  }
  if (iVar5 != 0) {
    bVar4 = false;
  }
  if (bVar4) {
    piStack_5c = *(int **)(param_1 + 0x18);
    ppiStack_54 = (int **)(param_1 + 0x98);
    *(int **)(param_1 + 0x70) = piStack_40;
    piStack_58 = piStack_40;
    ppiStack_60 = (int **)0x10002605;
    iVar5 = (**(code **)(*piStack_5c + 0x5c))();
    if (iVar5 != 0) {
      bVar4 = false;
    }
  }
  else {
    piStack_58 = *(int **)(param_1 + 0x18);
    ppiStack_54 = (int **)(param_1 + 0x90);
    piStack_5c = (int *)0x1000261f;
    (**(code **)(*piStack_58 + 0x30))();
    ppiStack_60 = *(int ***)(param_1 + 0x18);
    piStack_5c = (int *)(param_1 + 0x88);
    piStack_64 = (int *)0x1000262f;
    (**(code **)((int)*ppiStack_60 + 0x30))();
    piStack_68 = *(int **)(param_1 + 0x18);
    piStack_64 = (int *)(param_1 + 200);
    ppiStack_6c = (int **)0x1000263f;
    (**(code **)(*piStack_68 + 0x30))();
  }
  if (bVar4) {
    piStack_68 = *(int **)(param_1 + 0x18);
    ppiStack_60 = &piStack_4c;
    piStack_64 = (int *)s_outline_100121e0;
    ppiStack_6c = (int **)0x10002656;
    iVar5 = (**(code **)(*piStack_68 + 0x20))();
  }
  if (iVar5 != 0) {
    bVar4 = false;
  }
  if (bVar4) {
    piStack_68 = *(int **)(param_1 + 0x18);
    ppiStack_60 = (int **)(param_1 + 0xa0);
    *(int **)(param_1 + 0x74) = piStack_4c;
    piStack_64 = piStack_4c;
    ppiStack_6c = (int **)0x1000267e;
    iVar5 = (**(code **)(*piStack_68 + 0x5c))();
    if (iVar5 != 0) {
      bVar4 = false;
    }
  }
  else {
    piStack_64 = *(int **)(param_1 + 0x18);
    ppiStack_60 = (int **)(param_1 + 0x98);
    piStack_68 = (int *)0x10002698;
    (**(code **)(*piStack_64 + 0x30))();
    ppiStack_6c = *(int ***)(param_1 + 0x18);
    piStack_68 = (int *)(param_1 + 0x90);
    piStack_70 = (int *)0x100026a8;
    (**(code **)((int)*ppiStack_6c + 0x30))();
    piStack_74 = *(int **)(param_1 + 0x18);
    piStack_70 = (int *)(param_1 + 0x88);
    ppiStack_78 = (int **)0x100026b8;
    (**(code **)(*piStack_74 + 0x30))();
    piStack_7c = *(int **)(param_1 + 0x18);
    ppiStack_78 = (int **)(param_1 + 200);
    piStack_80 = (int *)0x100026c8;
    (**(code **)(*piStack_7c + 0x30))();
  }
  if (bVar4) {
    piStack_74 = *(int **)(param_1 + 0x18);
    ppiStack_6c = &piStack_58;
    piStack_70 = (int *)s_shadow_100121d8;
    ppiStack_78 = (int **)0x100026df;
    iVar5 = (**(code **)(*piStack_74 + 0x20))();
  }
  if (iVar5 != 0) {
    bVar4 = false;
  }
  if (bVar4) {
    piStack_74 = *(int **)(param_1 + 0x18);
    ppiStack_6c = (int **)(param_1 + 0xa8);
    *(int **)(param_1 + 0x78) = piStack_58;
    piStack_70 = piStack_58;
    ppiStack_78 = (int **)0x10002707;
    iVar5 = (**(code **)(*piStack_74 + 0x5c))();
    if (iVar5 != 0) {
      bVar4 = false;
    }
  }
  else {
    piStack_70 = *(int **)(param_1 + 0x18);
    ppiStack_6c = (int **)(param_1 + 0xa0);
    piStack_74 = (int *)0x10002721;
    (**(code **)(*piStack_70 + 0x30))();
    ppiStack_78 = *(int ***)(param_1 + 0x18);
    piStack_74 = (int *)(param_1 + 0x98);
    piStack_7c = (int *)0x10002731;
    (**(code **)((int)*ppiStack_78 + 0x30))();
    piStack_80 = *(int **)(param_1 + 0x18);
    piStack_7c = (int *)(param_1 + 0x90);
    ppiStack_84 = (int **)0x10002741;
    (**(code **)(*piStack_80 + 0x30))();
    piStack_88 = *(int **)(param_1 + 0x18);
    ppiStack_84 = (int **)(param_1 + 0x88);
    piStack_8c = (int *)0x10002751;
    (**(code **)(*piStack_88 + 0x30))();
    ppiStack_90 = *(int ***)(param_1 + 0x18);
    piStack_8c = (int *)(param_1 + 200);
    piStack_94 = (int *)0x10002761;
    (**(code **)((int)*ppiStack_90 + 0x30))();
  }
  if (bVar4) {
    piStack_80 = *(int **)(param_1 + 0x18);
    ppiStack_78 = &piStack_64;
    piStack_7c = (int *)s_condense_100121cc;
    ppiStack_84 = (int **)0x10002778;
    iVar5 = (**(code **)(*piStack_80 + 0x20))();
  }
  if (iVar5 != 0) {
    bVar4 = false;
  }
  if (bVar4) {
    piStack_80 = *(int **)(param_1 + 0x18);
    ppiStack_78 = (int **)(param_1 + 0xb0);
    *(int **)(param_1 + 0x7c) = piStack_64;
    piStack_7c = piStack_64;
    ppiStack_84 = (int **)0x100027a0;
    iVar5 = (**(code **)(*piStack_80 + 0x5c))();
    if (iVar5 != 0) {
      bVar4 = false;
    }
  }
  else {
    piStack_7c = *(int **)(param_1 + 0x18);
    ppiStack_78 = (int **)(param_1 + 0xa8);
    piStack_80 = (int *)0x100027ba;
    (**(code **)(*piStack_7c + 0x30))();
    ppiStack_84 = *(int ***)(param_1 + 0x18);
    piStack_80 = (int *)(param_1 + 0xa0);
    piStack_88 = (int *)0x100027ca;
    (**(code **)((int)*ppiStack_84 + 0x30))();
    piStack_8c = *(int **)(param_1 + 0x18);
    piStack_88 = (int *)(param_1 + 0x98);
    ppiStack_90 = (int **)0x100027da;
    (**(code **)(*piStack_8c + 0x30))();
    piStack_94 = *(int **)(param_1 + 0x18);
    ppiStack_90 = (int **)(param_1 + 0x90);
    piStack_98 = (int *)0x100027ea;
    (**(code **)(*piStack_94 + 0x30))();
    ppiStack_9c = *(int ***)(param_1 + 0x18);
    piStack_98 = (int *)(param_1 + 0x88);
    piStack_a0 = (int *)0x100027fa;
    (**(code **)((int)*ppiStack_9c + 0x30))();
    piStack_a4 = *(int **)(param_1 + 0x18);
    piStack_a0 = (int *)(param_1 + 200);
    ppiStack_a8 = (int **)0x1000280a;
    (**(code **)(*piStack_a4 + 0x30))();
  }
  if (bVar4) {
    piStack_8c = *(int **)(param_1 + 0x18);
    ppiStack_84 = &piStack_70;
    piStack_88 = (int *)s_extend_100121c4;
    ppiStack_90 = (int **)0x10002821;
    iVar5 = (**(code **)(*piStack_8c + 0x20))();
  }
  if (iVar5 != 0) {
    bVar4 = false;
  }
  if (bVar4) {
    piStack_8c = *(int **)(param_1 + 0x18);
    ppiStack_84 = (int **)(param_1 + 0xb8);
    *(int **)(param_1 + 0x80) = piStack_70;
    piStack_88 = piStack_70;
    ppiStack_90 = (int **)0x1000284c;
    iVar5 = (**(code **)(*piStack_8c + 0x5c))();
    if (iVar5 != 0) {
      bVar4 = false;
    }
  }
  else {
    piStack_88 = *(int **)(param_1 + 0x18);
    ppiStack_84 = (int **)(param_1 + 0xb0);
    piStack_8c = (int *)0x10002866;
    (**(code **)(*piStack_88 + 0x30))();
    ppiStack_90 = *(int ***)(param_1 + 0x18);
    piStack_8c = (int *)(param_1 + 0xa8);
    piStack_94 = (int *)0x10002876;
    (**(code **)((int)*ppiStack_90 + 0x30))();
    piStack_98 = *(int **)(param_1 + 0x18);
    piStack_94 = (int *)(param_1 + 0xa0);
    ppiStack_9c = (int **)0x10002886;
    (**(code **)(*piStack_98 + 0x30))();
    piStack_a0 = *(int **)(param_1 + 0x18);
    ppiStack_9c = (int **)(param_1 + 0x98);
    piStack_a4 = (int *)0x10002896;
    (**(code **)(*piStack_a0 + 0x30))();
    ppiStack_a8 = *(int ***)(param_1 + 0x18);
    piStack_a4 = (int *)(param_1 + 0x90);
    piStack_ac = (int *)0x100028a6;
    (**(code **)((int)*ppiStack_a8 + 0x30))();
    piStack_ac = (int *)(param_1 + 0x88);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18));
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 200);
  }
  if (bVar4) {
    piStack_98 = *(int **)(param_1 + 0x18);
    ppiStack_90 = &piStack_7c;
    piStack_94 = (int *)s_color_100121bc;
    ppiStack_9c = (int **)0x100028dd;
    iVar5 = (**(code **)(*piStack_98 + 0x20))();
  }
  if (iVar5 != 0) {
    bVar4 = false;
  }
  if (bVar4) {
    piStack_98 = *(int **)(param_1 + 0x18);
    ppiStack_90 = (int **)(param_1 + 0xd0);
    piStack_94 = piStack_7c;
    ppiStack_9c = (int **)0x100028fe;
    iVar5 = (**(code **)(*piStack_98 + 0x5c))();
    if (iVar5 != 0) {
      bVar4 = false;
    }
  }
  else {
    piStack_94 = *(int **)(param_1 + 0x18);
    ppiStack_90 = (int **)(param_1 + 0xb8);
    piStack_98 = (int *)0x1000291f;
    (**(code **)(*piStack_94 + 0x30))();
    ppiStack_9c = *(int ***)(param_1 + 0x18);
    piStack_98 = (int *)(param_1 + 0xb0);
    piStack_a0 = (int *)0x1000292f;
    (**(code **)((int)*ppiStack_9c + 0x30))();
    piStack_a4 = *(int **)(param_1 + 0x18);
    piStack_a0 = (int *)(param_1 + 0xa8);
    ppiStack_a8 = (int **)0x1000293f;
    (**(code **)(*piStack_a4 + 0x30))();
    piStack_ac = *(int **)(param_1 + 0x18);
    ppiStack_a8 = (int **)(param_1 + 0xa0);
    (**(code **)(*piStack_ac + 0x30))();
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0x98);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0x90);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0x88);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 200);
  }
  if (bVar4) {
    piStack_a4 = *(int **)(param_1 + 0x18);
    ppiStack_9c = &piStack_88;
    piStack_a0 = (int *)&DAT_100121b4;
    ppiStack_a8 = (int **)0x100029a6;
    iVar5 = (**(code **)(*piStack_a4 + 0x20))();
  }
  if (iVar5 != 0) {
    bVar4 = false;
  }
  if (bVar4) {
    piStack_a4 = *(int **)(param_1 + 0x18);
    ppiStack_9c = (int **)(param_1 + 0xd8);
    piStack_a0 = piStack_88;
    ppiStack_a8 = (int **)0x100029c7;
    iVar5 = (**(code **)(*piStack_a4 + 0x5c))();
    if (iVar5 != 0) {
      bVar4 = false;
    }
  }
  else {
    piStack_a0 = *(int **)(param_1 + 0x18);
    ppiStack_9c = (int **)(param_1 + 0xd0);
    piStack_a4 = (int *)0x100029e8;
    (**(code **)(*piStack_a0 + 0x30))();
    ppiStack_a8 = *(int ***)(param_1 + 0x18);
    piStack_a4 = (int *)(param_1 + 0xb8);
    piStack_ac = (int *)0x100029f8;
    (**(code **)((int)*ppiStack_a8 + 0x30))();
    piStack_ac = (int *)(param_1 + 0xb0);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18));
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xa8);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xa0);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0x98);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0x90);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0x88);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 200);
  }
  if (bVar4) {
    ppiStack_a8 = &piStack_94;
    piStack_ac = (int *)&DAT_100121ac;
    iVar5 = (**(code **)(**(int **)(param_1 + 0x18) + 0x20))(*(int **)(param_1 + 0x18));
  }
  if (iVar5 != 0) {
    bVar4 = false;
  }
  if (bVar4) {
    ppiStack_a8 = (int **)(param_1 + 0xe0);
    piStack_ac = piStack_94;
    iVar5 = (**(code **)(**(int **)(param_1 + 0x18) + 0x5c))(*(int **)(param_1 + 0x18));
    if (iVar5 != 0) {
      bVar4 = false;
    }
  }
  else {
    piStack_ac = *(int **)(param_1 + 0x18);
    ppiStack_a8 = (int **)(param_1 + 0xd8);
    (**(code **)(*piStack_ac + 0x30))();
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xd0);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xb8);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xb0);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xa8);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xa0);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0x98);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0x90);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0x88);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 200);
  }
  if (bVar4) {
    iVar5 = (**(code **)(**(int **)(param_1 + 0x18) + 0x20))
                      (*(int **)(param_1 + 0x18),s_characterRuns_1001219c,&piStack_a0);
  }
  if (iVar5 != 0) {
    bVar4 = false;
  }
  if (bVar4) {
    iVar5 = (**(code **)(**(int **)(param_1 + 0x18) + 0x5c))
                      (*(int **)(param_1 + 0x18),piStack_a0,param_1 + 0xe8);
    if (iVar5 != 0) {
      bVar4 = false;
    }
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xe0);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xd8);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xd0);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xb8);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xb0);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xa8);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xa0);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0x98);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0x90);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0x88);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 200);
  }
  if (bVar4) {
    iVar5 = (**(code **)(**(int **)(param_1 + 0x18) + 0x20))
                      (*(int **)(param_1 + 0x18),s_plain_10012194,&piStack_ac);
  }
  if (iVar5 != 0) {
    bVar4 = false;
  }
  if (bVar4) {
    *(int **)(param_1 + 0x84) = piStack_ac;
    iVar5 = (**(code **)(**(int **)(param_1 + 0x18) + 0x5c))
                      (*(int **)(param_1 + 0x18),piStack_ac,param_1 + 0xc0);
    if (iVar5 != 0) {
      bVar4 = false;
    }
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xe8);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xe0);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xd8);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xd0);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xb8);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xb0);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xa8);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xa0);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0x98);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0x90);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0x88);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 200);
  }
  if (!bVar4) {
    (**(code **)(**(int **)(param_1 + 0x18) + 8))(*(int **)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
    return 0x80040004;
  }
  iVar5 = (**(code **)*puVar3)(puVar3,&DAT_10010480,param_1 + 0x24);
  if (iVar5 != 0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    FUN_10003260(param_1);
    (**(code **)(**(int **)(param_1 + 0x18) + 8))(*(int **)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
    return 0x80040004;
  }
  iVar5 = (**(code **)*puVar3)(puVar3,&DAT_10010490,param_1 + 0x28);
  if (iVar5 != 0) {
    *(undefined4 *)(param_1 + 0x28) = 0;
    (**(code **)(**(int **)(param_1 + 0x24) + 8))(*(int **)(param_1 + 0x24));
    *(undefined4 *)(param_1 + 0x24) = 0;
    FUN_10003260(param_1);
    (**(code **)(**(int **)(param_1 + 0x18) + 8))(*(int **)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
    return 0x80040004;
  }
  puVar1 = (undefined4 *)(param_1 + 0x2c);
  iVar5 = (**(code **)*puVar3)(puVar3,&DAT_10010070,puVar1);
  if (iVar5 != 0) {
    *puVar1 = 0;
    (**(code **)(**(int **)(param_1 + 0x28) + 8))(*(int **)(param_1 + 0x28));
    *(undefined4 *)(param_1 + 0x28) = 0;
    (**(code **)(**(int **)(param_1 + 0x24) + 8))(*(int **)(param_1 + 0x24));
    *(undefined4 *)(param_1 + 0x24) = 0;
    FUN_10003260(param_1);
    (**(code **)(**(int **)(param_1 + 0x18) + 8))(*(int **)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
    return 0x80040004;
  }
  puVar2 = (undefined4 *)(param_1 + 0x34);
  iVar5 = (**(code **)*puVar3)(puVar3,&DAT_100101c0,puVar2);
  if (iVar5 == 0) {
    iVar5 = (**(code **)*puVar3)(puVar3,&DAT_100104a0,param_1 + 0x38);
    if (iVar5 == 0) {
      *(undefined4 *)(param_1 + 0x1c) = 0;
      *(undefined4 *)(param_1 + 0x20) = 0;
      *(undefined4 *)(param_1 + 0x30) = 0;
      *(undefined4 *)(param_1 + 0x44) = 0;
      return 0;
    }
    *(undefined4 *)(param_1 + 0x38) = 0;
    (**(code **)(*(int *)*puVar2 + 8))((int *)*puVar2);
    *puVar2 = 0;
    (**(code **)(*(int *)*puVar1 + 8))((int *)*puVar1);
    *puVar1 = 0;
    (**(code **)(**(int **)(param_1 + 0x28) + 8))(*(int **)(param_1 + 0x28));
    *(undefined4 *)(param_1 + 0x28) = 0;
    (**(code **)(**(int **)(param_1 + 0x24) + 8))(*(int **)(param_1 + 0x24));
    *(undefined4 *)(param_1 + 0x24) = 0;
    FUN_10003260(param_1);
    (**(code **)(**(int **)(param_1 + 0x18) + 8))(*(int **)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
    return 0x80040004;
  }
  *puVar2 = 0;
  (**(code **)(*(int *)*puVar1 + 8))((int *)*puVar1);
  *puVar1 = 0;
  (**(code **)(**(int **)(param_1 + 0x28) + 8))(*(int **)(param_1 + 0x28));
  *(undefined4 *)(param_1 + 0x28) = 0;
  (**(code **)(**(int **)(param_1 + 0x24) + 8))(*(int **)(param_1 + 0x24));
  *(undefined4 *)(param_1 + 0x24) = 0;
  FUN_10003260(param_1);
  (**(code **)(**(int **)(param_1 + 0x18) + 8))(*(int **)(param_1 + 0x18));
  *(undefined4 *)(param_1 + 0x18) = 0;
  return 0x80040004;
}



/* ==== FUN_10003260 @ 10003260 ==== 
 * signature: undefined __stdcall FUN_10003260(int param_1)
 * body: 10003260-10003343
 */

void FUN_10003260(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x30))(piVar1,param_1 + 0xc0);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xe8);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xe0);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xd8);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xd0);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xb8);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xb0);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xa8);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xa0);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0x98);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0x90);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0x88);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 200);
  }
  return;
}



/* ==== FUN_10003380 @ 10003380 ==== 
 * signature: undefined __stdcall FUN_10003380(int param_1)
 * body: 10003380-10003462
 */

void FUN_10003380(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x30) != 0) {
    if (*(int *)(param_1 + 0x44) != 0) {
      piVar1 = *(int **)(param_1 + 0x2c);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x14))(piVar1,*(int *)(param_1 + 0x44));
      }
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
    (**(code **)(**(int **)(param_1 + 0x30) + 8))(*(int **)(param_1 + 0x30));
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x20);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x1c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x38);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x34);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_10003260(param_1);
    (**(code **)(**(int **)(param_1 + 0x18) + 8))(*(int **)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x24);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x28);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  return;
}



/* ==== FUN_100034a0 @ 100034a0 ==== 
 * signature: undefined4 __stdcall FUN_100034a0(void)
 * body: 100034a0-100034a4
 */

undefined4 FUN_100034a0(void)

{
  return 0;
}



/* ==== FUN_100034b0 @ 100034b0 ==== 
 * signature: undefined __stdcall FUN_100034b0(void)
 * body: 100034b0-100034b2
 */

void FUN_100034b0(void)

{
  return;
}



/* ==== FUN_100034c0 @ 100034c0 ==== 
 * signature: undefined4 __stdcall FUN_100034c0(void)
 * body: 100034c0-100034c4
 */

undefined4 FUN_100034c0(void)

{
  return 0;
}



/* ==== FUN_100034d0 @ 100034d0 ==== 
 * signature: undefined __stdcall FUN_100034d0(void)
 * body: 100034d0-100034d2
 */

void FUN_100034d0(void)

{
  return;
}



/* ==== FUN_100034e0 @ 100034e0 ==== 
 * signature: undefined4 __stdcall FUN_100034e0(void)
 * body: 100034e0-100034e4
 */

undefined4 FUN_100034e0(void)

{
  return 0;
}



/* ==== FUN_100034f0 @ 100034f0 ==== 
 * signature: undefined4 __stdcall FUN_100034f0(int param_1, int param_2)
 * body: 100034f0-1000360b
 */

undefined4 FUN_100034f0(int param_1,int param_2)

{
  int *piVar1;
  
  if ((*(int *)(*(int *)(param_1 + 4) + 0xf0) == 0) && (*(int *)(param_2 + 8) == 0xe)) {
    FUN_100036a0(param_1,param_2);
  }
  if (*(int *)(*(int *)(param_1 + 4) + 0xf0) == 0) {
    if (*(int *)(param_2 + 8) != 0xe) {
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar1 + 100))(piVar1,s_Error__not_registered_10012254,param_2 + 0xc);
      return 0;
    }
  }
  else {
    switch(*(undefined4 *)(param_2 + 8)) {
    case 1:
      FUN_10003800(param_1);
      return 0;
    case 2:
      FUN_10003900(param_1,param_2);
      return 0;
    case 3:
      FUN_10003db0(param_1,param_2);
      return 0;
    case 4:
      FUN_100041b0(param_1,param_2);
      return 0;
    case 5:
      FUN_10004f50(param_1,param_2);
      return 0;
    case 6:
      FUN_100060e0(param_1,param_2);
      return 0;
    case 7:
      FUN_10003c90(param_1,param_2);
      return 0;
    case 8:
      FUN_10003bd0(param_1,param_2);
      return 0;
    case 9:
      FUN_10003af0(param_1,param_2);
      return 0;
    case 10:
      FUN_10006a70(param_1,param_2);
      return 0;
    case 0xb:
      FUN_10006490(param_1,param_2);
      return 0;
    case 0xc:
      FUN_10006fe0(param_1,param_2);
      return 0;
    case 0xd:
      FUN_100077a0(param_1,param_2);
    }
  }
  return 0;
}



/* ==== FUN_100036a0 @ 100036a0 ==== 
 * signature: int __stdcall FUN_100036a0(int param_1, int param_2)
 * body: 100036a0-10003754
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_100036a0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uStack_110;
  undefined1 local_100 [256];
  
  _DAT_100156a0 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
  _DAT_100156a4 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
  uStack_110 = 0xfe;
  piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  iVar1 = (**(code **)(*piVar3 + 0x44))(piVar3,&DAT_100156a0,local_100);
  if (iVar1 == 0) {
    iVar2 = FUN_10003790(0x100122a0,(int)&uStack_110);
    piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    if (iVar2 == 0) {
      (**(code **)(*piVar3 + 100))(piVar3,&DAT_1001229c,param_2 + 0xc);
      *(undefined4 *)(*(int *)(param_1 + 4) + 0xf0) = 1;
      return 0;
    }
    pcVar4 = s_Error__incorrect_registration_va_10012270;
  }
  else {
    pcVar4 = s_Error__couldn_t_convert_registra_100122bc;
    piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  }
  (**(code **)(*piVar3 + 100))(piVar3,pcVar4,param_2 + 0xc);
  return iVar1;
}



/* ==== FUN_10003790 @ 10003790 ==== 
 * signature: undefined4 __stdcall FUN_10003790(int param_1, int param_2)
 * body: 10003790-100037e9
 */

undefined4 FUN_10003790(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 local_4;
  
  iVar3 = 0;
  while( true ) {
    iVar2 = FUN_10008160((int)*(char *)(param_1 + iVar3));
    cVar1 = (char)iVar2;
    iVar2 = FUN_10008160((int)*(char *)(param_2 + iVar3));
    if ((char)iVar2 != cVar1) {
      local_4 = 0xffffffff;
      if ((char)iVar2 <= cVar1) {
        local_4 = 1;
      }
      return local_4;
    }
    if (cVar1 == '\0') break;
    iVar3 = iVar3 + 1;
  }
  return 0;
}



/* ==== FUN_10003800 @ 10003800 ==== 
 * signature: int __stdcall FUN_10003800(int param_1)
 * body: 10003800-100038c9
 */

int FUN_10003800(int param_1)

{
  int *piVar1;
  int iVar2;
  int unaff_retaddr;
  
  iVar2 = *(int *)(param_1 + 4);
  if (*(int *)(iVar2 + 0x30) != 0) {
    if (*(int *)(iVar2 + 0x44) != 0) {
      (**(code **)(**(int **)(iVar2 + 0x2c) + 0x14))(*(int **)(iVar2 + 0x2c),*(int *)(iVar2 + 0x44))
      ;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x44) = 0;
    }
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x30);
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x30) = 0;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c) = 0;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  iVar2 = (**(code **)(*piVar1 + 0x18))(piVar1,*(int *)(param_1 + 4) + 0x1c);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  if (iVar2 != 0) {
    (**(code **)(*piVar1 + 100))
              (piVar1,s_Error__could_not_preserve_the_ac_100122f0,unaff_retaddr + 0xc);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c) = 0;
    return iVar2;
  }
  (**(code **)(*piVar1 + 100))(piVar1,&DAT_1001229c,unaff_retaddr + 0xc);
  return 0;
}



/* ==== FUN_10003900 @ 10003900 ==== 
 * signature: int __stdcall FUN_10003900(int param_1, int param_2)
 * body: 10003900-10003a82
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_10003900(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 unaff_EDI;
  int iVar3;
  int *piStack_40;
  int *piStack_3c;
  int *piStack_38;
  undefined1 auStack_28 [40];
  
  DAT_1001218c = 1;
  iVar3 = 0;
  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(iVar1 + 0x30) != 0) {
    piStack_38 = *(int **)(iVar1 + 0x44);
    if (piStack_38 != (int *)0x0) {
      piStack_3c = *(int **)(iVar1 + 0x2c);
      piStack_40 = (int *)0x1000392f;
      (**(code **)(*piStack_3c + 0x14))();
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x44) = 0;
    }
    piStack_38 = *(int **)(*(int *)(param_1 + 4) + 0x30);
    piStack_3c = (int *)0x10003941;
    (**(code **)(*piStack_38 + 8))();
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x30) = 0;
  }
  piStack_38 = *(int **)(*(int *)(param_1 + 4) + 0x20);
  if (piStack_38 != (int *)0x0) {
    piStack_3c = (int *)0x1000395b;
    (**(code **)(*piStack_38 + 8))();
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
  }
  if (*(int *)(*(int *)(param_1 + 4) + 0x1c) == 0) {
    piStack_40 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    piStack_3c = (int *)s_Error__no_active_movie_has_been_s_10012394;
  }
  else {
    _DAT_100156a0 = **(undefined4 **)(param_2 + 0x18);
    _DAT_100156a4 = (*(undefined4 **)(param_2 + 0x18))[1];
    piStack_38 = (int *)auStack_28;
    piStack_3c = (int *)&DAT_100156a0;
    piStack_40 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    iVar3 = (**(code **)(*piStack_40 + 0x34))();
    iVar1 = *(int *)(param_1 + 4);
    if (iVar3 == 0) {
      iVar3 = (**(code **)(**(int **)(iVar1 + 0x1c) + 0x28))
                        (*(int **)(iVar1 + 0x1c),unaff_EDI,iVar1 + 0x20);
    }
    else {
      iVar3 = (**(code **)(**(int **)(iVar1 + 0x18) + 0x44))
                        (*(int **)(iVar1 + 0x18),&DAT_100156a0,&stack0xffffffd0,0x20);
      if (iVar3 == 0) {
        piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
        iVar3 = (**(code **)(*piVar2 + 0x2c))(piVar2,&piStack_40,*(int *)(param_1 + 4) + 0x20);
      }
      else {
        DAT_1001218c = 0;
        piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        (**(code **)(*piVar2 + 100))
                  (piVar2,s_Error__castLibNameOrNumber_not_a_10012354,param_2 + 0xc);
      }
    }
    if (DAT_1001218c == 0) {
      return iVar3;
    }
    if (iVar3 == 0) goto LAB_10003a5a;
    piStack_3c = (int *)s_Error__could_not_locate_any_such_10012324;
    piStack_40 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  }
  piStack_38 = (int *)(param_2 + 0xc);
  DAT_1001218c = 0;
  (**(code **)(*piStack_40 + 100))();
LAB_10003a5a:
  if (DAT_1001218c != 0) {
    piStack_38 = (int *)(param_2 + 0xc);
    piStack_3c = (int *)&DAT_1001229c;
    piStack_40 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piStack_40 + 100))();
  }
  return iVar3;
}



/* ==== FUN_10003af0 @ 10003af0 ==== 
 * signature: undefined4 __stdcall FUN_10003af0(int param_1, int param_2)
 * body: 10003af0-10003b9d
 */

undefined4 FUN_10003af0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(iVar1 + 0x30) != 0) {
    if (*(int *)(iVar1 + 0x44) != 0) {
      (**(code **)(**(int **)(iVar1 + 0x2c) + 0x14))(*(int **)(iVar1 + 0x2c),*(int *)(iVar1 + 0x44))
      ;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x44) = 0;
    }
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x30);
    (**(code **)(*piVar2 + 8))(piVar2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x30) = 0;
  }
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x20);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
  }
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c) = 0;
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar2 + 100))(piVar2,s_OK__released_the_preserved_movie_100123fc,param_1 + 0xc);
    return 0;
  }
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  (**(code **)(*piVar2 + 100))(piVar2,s_OK__but_there_was_no_preserved_m_100123c0,param_2 + 0xc);
  return 0;
}



/* ==== FUN_10003bd0 @ 10003bd0 ==== 
 * signature: undefined4 __stdcall FUN_10003bd0(int param_1, int param_2)
 * body: 10003bd0-10003c63
 */

undefined4 FUN_10003bd0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(iVar1 + 0x30) != 0) {
    if (*(int *)(iVar1 + 0x44) != 0) {
      (**(code **)(**(int **)(iVar1 + 0x2c) + 0x14))(*(int **)(iVar1 + 0x2c),*(int *)(iVar1 + 0x44))
      ;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x44) = 0;
    }
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x30);
    (**(code **)(*piVar2 + 8))(piVar2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x30) = 0;
  }
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x20);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar2 + 100))(piVar2,s_OK__released_the_preserved_castL_10012460,param_1 + 0xc);
    return 0;
  }
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  (**(code **)(*piVar2 + 100))(piVar2,s_OK__but_there_was_no_preserved_c_10012424,param_2 + 0xc);
  return 0;
}



/* ==== FUN_10003c90 @ 10003c90 ==== 
 * signature: undefined4 __stdcall FUN_10003c90(int param_1, int param_2)
 * body: 10003c90-10003d09
 */

undefined4 FUN_10003c90(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(iVar1 + 0x30) != 0) {
    if (*(int *)(iVar1 + 0x44) != 0) {
      (**(code **)(**(int **)(iVar1 + 0x2c) + 0x14))(*(int **)(iVar1 + 0x2c),*(int *)(iVar1 + 0x44))
      ;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x44) = 0;
    }
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x30);
    (**(code **)(*piVar2 + 8))(piVar2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x30) = 0;
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar2 + 100))(piVar2,s_OK__released_the_preserved_membe_100124c8,param_1 + 0xc);
    return 0;
  }
  (**(code **)(**(int **)(iVar1 + 0x18) + 100))
            (*(int **)(iVar1 + 0x18),s_OK__but_there_was_no_preserved_m_1001248c,param_2 + 0xc);
  return 0;
}



/* ==== FUN_10003d30 @ 10003d30 ==== 
 * signature: undefined __stdcall FUN_10003d30(char * param_1)
 * body: 10003d30-10003d6b
 */

void FUN_10003d30(char *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  
  uVar4 = 0xffffffff;
  pcVar6 = param_1;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar2 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar2 != '\0');
  iVar5 = ~uVar4 - 1;
  if (0xff < iVar5) {
    iVar5 = 0xff;
  }
  iVar3 = iVar5;
  if (0 < iVar5) {
    do {
      iVar1 = iVar3 + -1;
      pcVar6 = param_1 + iVar3;
      iVar3 = iVar3 + -1;
      *pcVar6 = param_1[iVar1];
    } while (iVar3 != 0);
  }
  *param_1 = (char)iVar5;
  return;
}



/* ==== FUN_10003d6c @ 10003d6c ==== 
 * signature: undefined FUN_10003d6c(void)
 * body: 10003d6c-10003d6c
 */

void FUN_10003d6c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003d6d @ 10003d6d ==== 
 * signature: undefined FUN_10003d6d(void)
 * body: 10003d6d-10003d6d
 */

void FUN_10003d6d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003d6e @ 10003d6e ==== 
 * signature: undefined FUN_10003d6e(void)
 * body: 10003d6e-10003d6e
 */

void FUN_10003d6e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003d6f @ 10003d6f ==== 
 * signature: undefined FUN_10003d6f(void)
 * body: 10003d6f-10003d6f
 */

void FUN_10003d6f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003d70 @ 10003d70 ==== 
 * signature: undefined FUN_10003d70(void)
 * body: 10003d70-10003d70
 */

void FUN_10003d70(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003d71 @ 10003d71 ==== 
 * signature: undefined FUN_10003d71(void)
 * body: 10003d71-10003d71
 */

void FUN_10003d71(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003d72 @ 10003d72 ==== 
 * signature: undefined FUN_10003d72(void)
 * body: 10003d72-10003d72
 */

void FUN_10003d72(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003d73 @ 10003d73 ==== 
 * signature: undefined FUN_10003d73(void)
 * body: 10003d73-10003d73
 */

void FUN_10003d73(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003d74 @ 10003d74 ==== 
 * signature: undefined FUN_10003d74(void)
 * body: 10003d74-10003d74
 */

void FUN_10003d74(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003d75 @ 10003d75 ==== 
 * signature: undefined FUN_10003d75(void)
 * body: 10003d75-10003d75
 */

void FUN_10003d75(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003d76 @ 10003d76 ==== 
 * signature: undefined FUN_10003d76(void)
 * body: 10003d76-10003d76
 */

void FUN_10003d76(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003d77 @ 10003d77 ==== 
 * signature: undefined FUN_10003d77(void)
 * body: 10003d77-10003d77
 */

void FUN_10003d77(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003d78 @ 10003d78 ==== 
 * signature: undefined FUN_10003d78(void)
 * body: 10003d78-10003d78
 */

void FUN_10003d78(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003d79 @ 10003d79 ==== 
 * signature: undefined FUN_10003d79(void)
 * body: 10003d79-10003d79
 */

void FUN_10003d79(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003d7a @ 10003d7a ==== 
 * signature: undefined FUN_10003d7a(void)
 * body: 10003d7a-10003d7a
 */

void FUN_10003d7a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003d7b @ 10003d7b ==== 
 * signature: undefined FUN_10003d7b(void)
 * body: 10003d7b-10003d7b
 */

void FUN_10003d7b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003d7c @ 10003d7c ==== 
 * signature: undefined FUN_10003d7c(void)
 * body: 10003d7c-10003d7c
 */

void FUN_10003d7c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003d7d @ 10003d7d ==== 
 * signature: undefined FUN_10003d7d(void)
 * body: 10003d7d-10003d7d
 */

void FUN_10003d7d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003d7e @ 10003d7e ==== 
 * signature: undefined FUN_10003d7e(void)
 * body: 10003d7e-10003d7e
 */

void FUN_10003d7e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003d7f @ 10003d7f ==== 
 * signature: undefined FUN_10003d7f(void)
 * body: 10003d7f-10003d7f
 */

void FUN_10003d7f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003d80 @ 10003d80 ==== 
 * signature: undefined FUN_10003d80(void)
 * body: 10003d80-10003da6
 */

void FUN_10003d80(byte *param_1)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = 0;
  uVar3 = (uint)*param_1;
  if (uVar3 != 0) {
    do {
      iVar2 = iVar4 + 1;
      pbVar1 = param_1 + iVar4;
      iVar4 = iVar4 + 1;
      *pbVar1 = param_1[iVar2];
    } while (iVar4 < (int)uVar3);
  }
  param_1[uVar3] = 0;
  return;
}



/* ==== FUN_10003da7 @ 10003da7 ==== 
 * signature: undefined FUN_10003da7(void)
 * body: 10003da7-10003da7
 */

void FUN_10003da7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003da8 @ 10003da8 ==== 
 * signature: undefined FUN_10003da8(void)
 * body: 10003da8-10003da8
 */

void FUN_10003da8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003da9 @ 10003da9 ==== 
 * signature: undefined FUN_10003da9(void)
 * body: 10003da9-10003da9
 */

void FUN_10003da9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003daa @ 10003daa ==== 
 * signature: undefined FUN_10003daa(void)
 * body: 10003daa-10003daa
 */

void FUN_10003daa(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003dab @ 10003dab ==== 
 * signature: undefined FUN_10003dab(void)
 * body: 10003dab-10003dab
 */

void FUN_10003dab(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003dac @ 10003dac ==== 
 * signature: undefined FUN_10003dac(void)
 * body: 10003dac-10003dac
 */

void FUN_10003dac(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003dad @ 10003dad ==== 
 * signature: undefined FUN_10003dad(void)
 * body: 10003dad-10003dad
 */

void FUN_10003dad(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003dae @ 10003dae ==== 
 * signature: undefined FUN_10003dae(void)
 * body: 10003dae-10003dae
 */

void FUN_10003dae(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003daf @ 10003daf ==== 
 * signature: undefined FUN_10003daf(void)
 * body: 10003daf-10003daf
 */

void FUN_10003daf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003db0 @ 10003db0 ==== 
 * signature: int __stdcall FUN_10003db0(int param_1, int param_2)
 * body: 10003db0-100040c1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_10003db0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 unaff_EDI;
  char *pcVar4;
  int *piStack_44;
  int *piStack_40;
  int *piStack_3c;
  undefined1 auStack_28 [40];
  
  DAT_1001218c = 1;
  iVar3 = 0;
  if (*(int *)(*(int *)(param_1 + 4) + 0x1c) == 0) {
    DAT_1001218c = 0;
    piStack_3c = (int *)(param_2 + 0xc);
    piStack_40 = (int *)s_Error__no_preserved_active_movie_10012998;
    piStack_44 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piStack_44 + 100))();
  }
  if (DAT_1001218c == 0) {
LAB_10003e6c:
    if (DAT_1001218c == 0) goto LAB_10004098;
    _DAT_100156a0 = **(undefined4 **)(param_2 + 0x18);
    _DAT_100156a4 = (*(undefined4 **)(param_2 + 0x18))[1];
    piStack_3c = (int *)auStack_28;
    piStack_40 = (int *)&DAT_100156a0;
    piStack_44 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    iVar1 = (**(code **)(*piStack_44 + 0x34))();
    iVar3 = *(int *)(param_1 + 4);
    if (iVar1 == 0) {
      iVar3 = (**(code **)(**(int **)(iVar3 + 0x20) + 0x34))
                        (*(int **)(iVar3 + 0x20),unaff_EDI,iVar3 + 0x30);
    }
    else {
      iVar3 = (**(code **)(**(int **)(iVar3 + 0x18) + 0x44))
                        (*(int **)(iVar3 + 0x18),&DAT_100156a0,&stack0xffffffd0,0x20);
      if (iVar3 == 0) {
        piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x20);
        iVar3 = (**(code **)(*piVar2 + 0x30))(piVar2,&piStack_40,&piStack_44);
        if (iVar3 == 0) {
          piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x20);
          iVar3 = (**(code **)(*piVar2 + 0x34))(piVar2,piStack_44,*(int *)(param_1 + 4) + 0x30);
          goto LAB_10003f4d;
        }
        pcVar4 = s_Error__couldn_t_get_member_from_n_10012948;
        piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      }
      else {
        pcVar4 = s_Error__couldn_t_convert_member_n_1001291c;
        piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      }
      DAT_1001218c = 0;
      (**(code **)(*piVar2 + 100))(piVar2,pcVar4,param_2 + 0xc);
    }
  }
  else {
    if (*(int *)(*(int *)(param_1 + 4) + 0x20) == 0) {
      DAT_1001218c = 0;
      piStack_3c = (int *)(param_2 + 0xc);
      piStack_40 = (int *)s_Error__no_preserved_castLib_10012974;
      piStack_44 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piStack_44 + 100))();
    }
    if (DAT_1001218c != 0) {
      iVar1 = *(int *)(param_1 + 4);
      if (*(int *)(iVar1 + 0x30) != 0) {
        piStack_3c = *(int **)(iVar1 + 0x44);
        if (piStack_3c != (int *)0x0) {
          piStack_40 = *(int **)(iVar1 + 0x2c);
          piStack_44 = (int *)0x10003e4c;
          (**(code **)(*piStack_40 + 0x14))();
          *(undefined4 *)(*(int *)(param_1 + 4) + 0x44) = 0;
        }
        piStack_3c = *(int **)(*(int *)(param_1 + 4) + 0x30);
        piStack_40 = (int *)0x10003e62;
        (**(code **)(*piStack_3c + 8))();
        *(undefined4 *)(*(int *)(param_1 + 4) + 0x30) = 0;
      }
      goto LAB_10003e6c;
    }
  }
LAB_10003f4d:
  if (DAT_1001218c == 0) {
    return iVar3;
  }
  if (iVar3 == 0) {
    iVar3 = *(int *)(param_1 + 4);
    piStack_3c = (int *)(iVar3 + 0x3c);
    piStack_40 = (int *)0x0;
    piStack_44 = (int *)0x0;
    iVar3 = (**(code **)(**(int **)(iVar3 + 0x28) + 0x14))
                      (*(int **)(iVar3 + 0x28),*(undefined4 *)(iVar3 + 0x54),
                       *(undefined4 *)(iVar3 + 0x58),0);
    if (iVar3 == 0) {
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x30);
      iVar3 = (**(code **)(*piVar2 + 0x14))(piVar2,*(int *)(param_1 + 4) + 0x3c);
      if (iVar3 == 0) goto LAB_10004098;
      DAT_1001218c = 0;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x44) = 0;
      piStack_3c = *(int **)(*(int *)(param_1 + 4) + 0x30);
      piStack_40 = (int *)0x10004005;
      (**(code **)(*piStack_3c + 8))();
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x30) = 0;
      switch(iVar3) {
      case -0x7ffbf445:
        piStack_40 = (int *)s_Error__media_label__scriptStyles_10012834;
        piStack_44 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        break;
      case -0x7ffbf444:
        piStack_40 = (int *)s_Error__media_format__moaTEStyles_10012788;
        piStack_44 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        break;
      case -0x7ffbf443:
        piStack_40 = (int *)s_Error__media_of_this_member_is_i_1001271c;
        piStack_44 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        break;
      case -0x7ffbf442:
        piStack_40 = (int *)s_Error__media_data_invalid_for_la_1001268c;
        piStack_44 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        break;
      case -0x7ffbf441:
        piStack_40 = (int *)s_Error__media_data_nonexistent_fo_100125f8;
        piStack_44 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        break;
      case -0x7ffbf440:
        piStack_40 = (int *)s_Error__media_label__scriptStyles_10012584;
        piStack_44 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        break;
      default:
        piStack_40 = (int *)s_Error__unknown_error_getting_med_100124f0;
        piStack_44 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      }
    }
    else {
      DAT_1001218c = 0;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x44) = 0;
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x30);
      (**(code **)(*piVar2 + 8))(piVar2);
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x30) = 0;
      piStack_40 = (int *)s_Error__couldn_t_prepare_media_in_100128c0;
      piStack_44 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    }
  }
  else {
    DAT_1001218c = 0;
    piStack_40 = (int *)s_Error__couldn_t_locate_any_such_m_100128ec;
    piStack_44 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  }
  piStack_3c = (int *)(param_2 + 0xc);
  (**(code **)(*piStack_44 + 100))();
LAB_10004098:
  if (DAT_1001218c != 0) {
    piStack_3c = (int *)(param_2 + 0xc);
    piStack_40 = (int *)&DAT_1001229c;
    piStack_44 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piStack_44 + 100))();
  }
  return iVar3;
}



/* ==== FUN_100040c2 @ 100040c2 ==== 
 * signature: undefined __fastcall FUN_100040c2(undefined4 param_1, char param_2)
 * body: 100040c2-100040c3
 */

void __fastcall FUN_100040c2(undefined4 param_1,char param_2)

{
  byte bVar1;
  code *pcVar2;
  int in_EAX;
  char *pcVar3;
  uint uVar4;
  byte *pbVar6;
  byte in_AF;
  byte in_stack_00000010;
  int in_stack_00000018;
  int iVar5;
  
  pcVar3 = (char *)(in_EAX + 1);
  *pcVar3 = *pcVar3 + param_2;
  bVar1 = 9 < ((byte)pcVar3 & 0xf) | in_AF;
  uVar4 = CONCAT31((int3)((uint)pcVar3 >> 8),(byte)pcVar3 + bVar1 * -6) & 0xffffff0f;
  iVar5 = CONCAT22((short)(uVar4 >> 0x10),CONCAT11((char)((uint)pcVar3 >> 8) - bVar1,(char)uVar4));
  pcVar3 = (char *)(iVar5 + 1);
  *pcVar3 = *pcVar3 + param_2;
  pcVar3 = (char *)(iVar5 + 2);
  *pcVar3 = *pcVar3 + param_2;
  pbVar6 = (byte *)(in_stack_00000018 + 1);
  bVar1 = *pbVar6;
  *pbVar6 = *pbVar6 + in_stack_00000010;
  if (!CARRY1(bVar1,in_stack_00000010)) {
    *pbVar6 = *pbVar6 + in_stack_00000010;
    *(int *)pbVar6 = *(int *)pbVar6 + 0x10;
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}



/* ==== FUN_100041b0 @ 100041b0 ==== 
 * signature: int __stdcall FUN_100041b0(int param_1, int param_2)
 * body: 100041b0-10004c8c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_100041b0(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint unaff_EBX;
  uint unaff_ESI;
  int *piVar4;
  uint unaff_EDI;
  char *pcVar5;
  int *piStack_15c;
  int *piStack_158;
  int *piStack_154;
  int *piStack_150;
  int *piStack_14c;
  undefined1 **ppuStack_148;
  char *pcStack_134;
  undefined1 *puStack_130;
  int iStack_118;
  int iStack_114;
  undefined1 auStack_108 [264];
  
  DAT_1001218c = 1;
  if (*(int *)(*(int *)(param_1 + 4) + 0x1c) == 0) {
    DAT_1001218c = 0;
    puStack_130 = (undefined1 *)(param_2 + 0xc);
    pcStack_134 = s_Error__no_preserved_active_movie_10012998;
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 100))();
  }
  if (DAT_1001218c != 0) {
    if (*(int *)(*(int *)(param_1 + 4) + 0x20) == 0) {
      DAT_1001218c = 0;
      puStack_130 = (undefined1 *)(param_2 + 0xc);
      pcStack_134 = s_Error__no_preserved_castLib_10012974;
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 100))();
    }
    if (DAT_1001218c == 0) {
      return 0;
    }
    if (*(int *)(*(int *)(param_1 + 4) + 0x30) == 0) {
      DAT_1001218c = 0;
      puStack_130 = (undefined1 *)(param_2 + 0xc);
      pcStack_134 = s_Error__no_preserved_member_10012de4;
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 100))();
    }
    if (DAT_1001218c == 0) {
      return 0;
    }
    if (*(int *)(*(int *)(param_1 + 4) + 0x44) == 0) {
      DAT_1001218c = 0;
      puStack_130 = (undefined1 *)(param_2 + 0xc);
      pcStack_134 = s_Error__no_preserved_styles_for_m_10012db4;
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 100))();
    }
  }
  if (DAT_1001218c == 0) {
    return 0;
  }
  DAT_100156a8 = param_1;
  DAT_100156ac = param_2;
  _DAT_100156a0 = **(undefined4 **)(param_2 + 0x18);
  _DAT_100156a4 = (*(undefined4 **)(param_2 + 0x18))[1];
  puStack_130 = auStack_108;
  pcStack_134 = &DAT_100156a0;
  iVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
  if (iVar2 != 0) {
    return iVar2;
  }
  if (iStack_114 < 1) {
    DAT_1001218c = 0;
    ppuStack_148 = (undefined1 **)0x10004312;
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 100))();
    return 0;
  }
  ppuStack_148 = (undefined1 **)0x1000432e;
  thunk_FUN_10001cf0(*(int **)(*(int *)(param_1 + 4) + 0x44),iStack_114 + -1,
                     (undefined2 *)&stack0xfffffee0);
  if (DAT_1001218c == 0) {
    return 0;
  }
  piVar4 = (int *)(param_2 + 0xc);
  iVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x34) + 0x20))();
  if (iVar2 != 0) {
    DAT_1001218c = 0;
    ppuStack_148 = (undefined1 **)s_Error__couldn_t_create_new_prope_10012d54;
    piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x18);
    piStack_150 = (int *)0x1000436d;
    (**(code **)(*piStack_14c + 100))();
  }
  bVar1 = false;
  if (DAT_1001218c == 0) {
LAB_10004790:
    if (DAT_1001218c == 0) goto LAB_10004bc6;
    ppuStack_148 = *(undefined1 ***)(*(int *)(param_1 + 4) + 0x34);
    piStack_14c = (int *)0x100047ae;
    iVar2 = (**(code **)((int)*ppuStack_148 + 0xc))();
    if (iVar2 != 0) {
      DAT_1001218c = 0;
      ppuStack_148 = (undefined1 **)s_Error__couldn_t_create_new_color_10012b64;
      piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x18);
      piStack_150 = (int *)0x100047d0;
      (**(code **)(*piStack_14c + 100))();
    }
    if (DAT_1001218c != 0) {
      ppuStack_148 = (undefined1 **)(unaff_ESI >> 0x10);
      piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x18);
      piStack_150 = (int *)0x100047f6;
      iVar2 = (**(code **)(*piStack_14c + 0x58))();
      if (iVar2 != 0) {
        DAT_1001218c = 0;
        ppuStack_148 = *(undefined1 ***)(*(int *)(param_1 + 4) + 0x18);
        piStack_14c = (int *)0x10004817;
        (**(code **)((int)*ppuStack_148 + 0x30))();
        piStack_150 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        piStack_154 = (int *)0x10004824;
        piStack_14c = piVar4;
        (**(code **)(*piStack_150 + 0x30))();
        piStack_158 = (int *)s_Error__couldn_t_set_new_red_inte_10012b24;
        piStack_15c = *(int **)(*(int *)(param_1 + 4) + 0x18);
        piStack_154 = piVar4;
        (**(code **)(*piStack_15c + 100))();
      }
      if (DAT_1001218c != 0) {
        piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x34);
        ppuStack_148 = &puStack_130;
        piStack_150 = (int *)0x10004855;
        iVar2 = (**(code **)(*piStack_14c + 0x10))();
        piStack_150 = (int *)&stack0xfffffedc;
        piStack_154 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        piStack_158 = (int *)0x10004868;
        (**(code **)(*piStack_154 + 0x30))();
        if (iVar2 != 0) {
          DAT_1001218c = 0;
          ppuStack_148 = *(undefined1 ***)(*(int *)(param_1 + 4) + 0x18);
          piStack_14c = (int *)0x10004887;
          (**(code **)((int)*ppuStack_148 + 0x30))();
          piStack_150 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          piStack_154 = (int *)0x10004894;
          piStack_14c = piVar4;
          (**(code **)(*piStack_150 + 0x30))();
          piStack_158 = (int *)s_Error__couldn_t_set_red_property_10012afc;
          piStack_15c = *(int **)(*(int *)(param_1 + 4) + 0x18);
          piStack_154 = piVar4;
          (**(code **)(*piStack_15c + 100))();
        }
      }
      ppuStack_148 = (undefined1 **)(unaff_EBX & 0xffff);
      if (DAT_1001218c != 0) {
        piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x18);
        piStack_150 = (int *)0x100048cf;
        iVar2 = (**(code **)(*piStack_14c + 0x58))();
        if (iVar2 != 0) {
          DAT_1001218c = 0;
          ppuStack_148 = *(undefined1 ***)(*(int *)(param_1 + 4) + 0x18);
          piStack_14c = (int *)0x100048f0;
          (**(code **)((int)*ppuStack_148 + 0x30))();
          piStack_150 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          piStack_154 = (int *)0x100048fd;
          piStack_14c = piVar4;
          (**(code **)(*piStack_150 + 0x30))();
          piStack_158 = (int *)s_Error__couldn_t_set_new_red_inte_10012b24;
          piStack_15c = *(int **)(*(int *)(param_1 + 4) + 0x18);
          piStack_154 = piVar4;
          (**(code **)(*piStack_15c + 100))();
        }
        if (DAT_1001218c != 0) {
          piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x34);
          ppuStack_148 = &puStack_130;
          piStack_150 = (int *)0x1000492e;
          iVar2 = (**(code **)(*piStack_14c + 0x10))();
          piStack_150 = (int *)&stack0xfffffedc;
          piStack_154 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          piStack_158 = (int *)0x10004941;
          (**(code **)(*piStack_154 + 0x30))();
          if (iVar2 != 0) {
            DAT_1001218c = 0;
            ppuStack_148 = *(undefined1 ***)(*(int *)(param_1 + 4) + 0x18);
            piStack_14c = (int *)0x10004960;
            (**(code **)((int)*ppuStack_148 + 0x30))();
            piStack_150 = *(int **)(*(int *)(param_1 + 4) + 0x18);
            piStack_154 = (int *)0x1000496d;
            piStack_14c = piVar4;
            (**(code **)(*piStack_150 + 0x30))();
            piStack_158 = (int *)s_Error__couldn_t_set_red_property_10012afc;
            piStack_15c = *(int **)(*(int *)(param_1 + 4) + 0x18);
            piStack_154 = piVar4;
            (**(code **)(*piStack_15c + 100))();
          }
        }
      }
      ppuStack_148 = (undefined1 **)(unaff_EBX >> 0x10);
      if (DAT_1001218c != 0) {
        piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x18);
        piStack_150 = (int *)0x100049a5;
        iVar2 = (**(code **)(*piStack_14c + 0x58))();
        if (iVar2 != 0) {
          DAT_1001218c = 0;
          ppuStack_148 = *(undefined1 ***)(*(int *)(param_1 + 4) + 0x18);
          piStack_14c = (int *)0x100049c6;
          (**(code **)((int)*ppuStack_148 + 0x30))();
          piStack_150 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          piStack_154 = (int *)0x100049d3;
          piStack_14c = piVar4;
          (**(code **)(*piStack_150 + 0x30))();
          piStack_158 = (int *)s_Error__couldn_t_set_new_red_inte_10012b24;
          piStack_15c = *(int **)(*(int *)(param_1 + 4) + 0x18);
          piStack_154 = piVar4;
          (**(code **)(*piStack_15c + 100))();
        }
        if (DAT_1001218c != 0) {
          piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x34);
          ppuStack_148 = &puStack_130;
          piStack_150 = (int *)0x10004a08;
          iVar2 = (**(code **)(*piStack_14c + 0x10))();
          piStack_150 = (int *)&stack0xfffffedc;
          piStack_154 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          piStack_158 = (int *)0x10004a1b;
          (**(code **)(*piStack_154 + 0x30))();
          if (iVar2 != 0) {
            DAT_1001218c = 0;
            ppuStack_148 = *(undefined1 ***)(*(int *)(param_1 + 4) + 0x18);
            piStack_14c = (int *)0x10004a3a;
            (**(code **)((int)*ppuStack_148 + 0x30))();
            piStack_150 = *(int **)(*(int *)(param_1 + 4) + 0x18);
            piStack_154 = (int *)0x10004a47;
            piStack_14c = piVar4;
            (**(code **)(*piStack_150 + 0x30))();
            piStack_158 = (int *)s_Error__couldn_t_set_red_property_10012afc;
            piStack_15c = *(int **)(*(int *)(param_1 + 4) + 0x18);
            piStack_154 = piVar4;
            (**(code **)(*piStack_15c + 100))();
          }
          if (DAT_1001218c == 0) goto LAB_10004bc6;
          ppuStack_148 = (undefined1 **)(*(int *)(param_1 + 4) + 0xd0);
          piStack_150 = *(int **)(*(int *)(param_1 + 4) + 0x34);
          piStack_154 = (int *)0x10004a81;
          piStack_14c = piVar4;
          iVar2 = (**(code **)(*piStack_150 + 0x24))();
          piStack_154 = (int *)&stack0xfffffec0;
          piStack_158 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          piStack_15c = (int *)0x10004a94;
          (**(code **)(*piStack_158 + 0x30))();
          if (iVar2 != 0) {
            DAT_1001218c = 0;
            ppuStack_148 = *(undefined1 ***)(*(int *)(param_1 + 4) + 0x18);
            piStack_14c = (int *)0x10004aaf;
            (**(code **)((int)*ppuStack_148 + 0x30))();
            piStack_150 = (int *)s_Error__couldn_t_set__color_prope_10012ad0;
            piStack_154 = *(int **)(*(int *)(param_1 + 4) + 0x18);
            piStack_158 = (int *)0x10004ac1;
            piStack_14c = piVar4;
            (**(code **)(*piStack_154 + 100))();
          }
        }
      }
    }
  }
  else {
    ppuStack_148 = *(undefined1 ***)(*(int *)(param_1 + 4) + 0x34);
    piStack_14c = (int *)0x1000438c;
    iVar2 = (**(code **)((int)*ppuStack_148 + 0xc))();
    if (iVar2 != 0) {
      DAT_1001218c = 0;
      ppuStack_148 = (undefined1 **)s_Error__couldn_t_create_new_style_10012d24;
      piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x18);
      piStack_150 = (int *)0x100043aa;
      (**(code **)(*piStack_14c + 100))();
    }
    if (DAT_1001218c == 0) goto LAB_10004790;
    if ((unaff_EDI & 0x10000) != 0) {
      bVar1 = true;
      ppuStack_148 = (undefined1 **)&iStack_118;
      piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x34);
      piStack_150 = (int *)0x100043da;
      iVar2 = (**(code **)(*piStack_14c + 0x10))();
      if (iVar2 != 0) {
        DAT_1001218c = 0;
        ppuStack_148 = *(undefined1 ***)(*(int *)(param_1 + 4) + 0x18);
        piStack_14c = (int *)0x100043fb;
        (**(code **)((int)*ppuStack_148 + 0x30))();
        piStack_150 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        piStack_154 = (int *)0x10004408;
        piStack_14c = piVar4;
        (**(code **)(*piStack_150 + 0x30))();
        piStack_158 = (int *)s_Error__couldn_t_set_bold_propert_10012cfc;
        piStack_15c = *(int **)(*(int *)(param_1 + 4) + 0x18);
        piStack_154 = piVar4;
        (**(code **)(*piStack_15c + 100))();
      }
    }
    if (DAT_1001218c == 0) {
LAB_100044fa:
      if (DAT_1001218c != 0) {
        if ((unaff_EDI & 0x80000) != 0) {
          bVar1 = true;
          ppuStack_148 = (undefined1 **)&iStack_118;
          piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x34);
          piStack_150 = (int *)0x1000452a;
          iVar2 = (**(code **)(*piStack_14c + 0x10))();
          if (iVar2 != 0) {
            DAT_1001218c = 0;
            ppuStack_148 = *(undefined1 ***)(*(int *)(param_1 + 4) + 0x18);
            piStack_14c = (int *)0x1000454b;
            (**(code **)((int)*ppuStack_148 + 0x30))();
            piStack_150 = *(int **)(*(int *)(param_1 + 4) + 0x18);
            piStack_154 = (int *)0x10004558;
            piStack_14c = piVar4;
            (**(code **)(*piStack_150 + 0x30))();
            piStack_158 = (int *)s_Error__couldn_t_set_outline_prop_10012c74;
            piStack_15c = *(int **)(*(int *)(param_1 + 4) + 0x18);
            piStack_154 = piVar4;
            (**(code **)(*piStack_15c + 100))();
          }
        }
        goto LAB_1000456a;
      }
LAB_100045da:
      if (DAT_1001218c != 0) {
        if ((unaff_EDI & 0x200000) != 0) {
          bVar1 = true;
          ppuStack_148 = (undefined1 **)&iStack_118;
          piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x34);
          piStack_150 = (int *)0x1000460a;
          iVar2 = (**(code **)(*piStack_14c + 0x10))();
          if (iVar2 != 0) {
            DAT_1001218c = 0;
            ppuStack_148 = *(undefined1 ***)(*(int *)(param_1 + 4) + 0x18);
            piStack_14c = (int *)0x1000462b;
            (**(code **)((int)*ppuStack_148 + 0x30))();
            piStack_150 = *(int **)(*(int *)(param_1 + 4) + 0x18);
            piStack_154 = (int *)0x10004638;
            piStack_14c = piVar4;
            (**(code **)(*piStack_150 + 0x30))();
            piStack_158 = (int *)s_Error__couldn_t_set_condense_pro_10012c18;
            piStack_15c = *(int **)(*(int *)(param_1 + 4) + 0x18);
            piStack_154 = piVar4;
            (**(code **)(*piStack_15c + 100))();
          }
        }
        goto LAB_1000464a;
      }
LAB_100046bd:
      if (DAT_1001218c == 0) goto LAB_10004790;
      if (!bVar1) {
        ppuStack_148 = (undefined1 **)&iStack_118;
        piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x34);
        piStack_150 = (int *)0x100046e8;
        iVar2 = (**(code **)(*piStack_14c + 0x10))();
        if (iVar2 != 0) {
          DAT_1001218c = 0;
          ppuStack_148 = *(undefined1 ***)(*(int *)(param_1 + 4) + 0x18);
          piStack_14c = (int *)0x10004709;
          (**(code **)((int)*ppuStack_148 + 0x30))();
          piStack_150 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          piStack_154 = (int *)0x10004716;
          piStack_14c = piVar4;
          (**(code **)(*piStack_150 + 0x30))();
          piStack_158 = (int *)s_Error__couldn_t_set_plain_proper_10012bc0;
          piStack_15c = *(int **)(*(int *)(param_1 + 4) + 0x18);
          piStack_154 = piVar4;
          (**(code **)(*piStack_15c + 100))();
        }
      }
    }
    else {
      if ((unaff_EDI & 0x20000) != 0) {
        bVar1 = true;
        ppuStack_148 = (undefined1 **)&iStack_118;
        piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x34);
        piStack_150 = (int *)0x1000444a;
        iVar2 = (**(code **)(*piStack_14c + 0x10))();
        if (iVar2 != 0) {
          DAT_1001218c = 0;
          ppuStack_148 = *(undefined1 ***)(*(int *)(param_1 + 4) + 0x18);
          piStack_14c = (int *)0x1000446b;
          (**(code **)((int)*ppuStack_148 + 0x30))();
          piStack_150 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          piStack_154 = (int *)0x10004478;
          piStack_14c = piVar4;
          (**(code **)(*piStack_150 + 0x30))();
          piStack_158 = (int *)s_Error__couldn_t_set_italic_prope_10012cd0;
          piStack_15c = *(int **)(*(int *)(param_1 + 4) + 0x18);
          piStack_154 = piVar4;
          (**(code **)(*piStack_15c + 100))();
        }
      }
      if (DAT_1001218c != 0) {
        if ((unaff_EDI & 0x40000) != 0) {
          bVar1 = true;
          ppuStack_148 = (undefined1 **)&iStack_118;
          piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x34);
          piStack_150 = (int *)0x100044ba;
          iVar2 = (**(code **)(*piStack_14c + 0x10))();
          if (iVar2 != 0) {
            DAT_1001218c = 0;
            ppuStack_148 = *(undefined1 ***)(*(int *)(param_1 + 4) + 0x18);
            piStack_14c = (int *)0x100044db;
            (**(code **)((int)*ppuStack_148 + 0x30))();
            piStack_150 = *(int **)(*(int *)(param_1 + 4) + 0x18);
            piStack_154 = (int *)0x100044e8;
            piStack_14c = piVar4;
            (**(code **)(*piStack_150 + 0x30))();
            piStack_158 = (int *)s_Error__couldn_t_set_underline_pr_10012ca0;
            piStack_15c = *(int **)(*(int *)(param_1 + 4) + 0x18);
            piStack_154 = piVar4;
            (**(code **)(*piStack_15c + 100))();
          }
        }
        goto LAB_100044fa;
      }
LAB_1000456a:
      if (DAT_1001218c != 0) {
        if ((unaff_EDI & 0x100000) != 0) {
          bVar1 = true;
          ppuStack_148 = (undefined1 **)&iStack_118;
          piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x34);
          piStack_150 = (int *)0x1000459a;
          iVar2 = (**(code **)(*piStack_14c + 0x10))();
          if (iVar2 != 0) {
            DAT_1001218c = 0;
            ppuStack_148 = *(undefined1 ***)(*(int *)(param_1 + 4) + 0x18);
            piStack_14c = (int *)0x100045bb;
            (**(code **)((int)*ppuStack_148 + 0x30))();
            piStack_150 = *(int **)(*(int *)(param_1 + 4) + 0x18);
            piStack_154 = (int *)0x100045c8;
            piStack_14c = piVar4;
            (**(code **)(*piStack_150 + 0x30))();
            piStack_158 = (int *)s_Error__couldn_t_set_shadow_prope_10012c48;
            piStack_15c = *(int **)(*(int *)(param_1 + 4) + 0x18);
            piStack_154 = piVar4;
            (**(code **)(*piStack_15c + 100))();
          }
        }
        goto LAB_100045da;
      }
LAB_1000464a:
      if (DAT_1001218c != 0) {
        if ((unaff_EDI & 0x400000) != 0) {
          bVar1 = true;
          ppuStack_148 = (undefined1 **)&iStack_118;
          piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x34);
          piStack_150 = (int *)0x1000467d;
          iVar2 = (**(code **)(*piStack_14c + 0x10))();
          if (iVar2 != 0) {
            DAT_1001218c = 0;
            ppuStack_148 = *(undefined1 ***)(*(int *)(param_1 + 4) + 0x18);
            piStack_14c = (int *)0x1000469e;
            (**(code **)((int)*ppuStack_148 + 0x30))();
            piStack_150 = *(int **)(*(int *)(param_1 + 4) + 0x18);
            piStack_154 = (int *)0x100046ab;
            piStack_14c = piVar4;
            (**(code **)(*piStack_150 + 0x30))();
            piStack_158 = (int *)s_Error__couldn_t_set_extend_prope_10012bec;
            piStack_15c = *(int **)(*(int *)(param_1 + 4) + 0x18);
            piStack_154 = piVar4;
            (**(code **)(*piStack_15c + 100))();
          }
        }
        goto LAB_100046bd;
      }
    }
    if (DAT_1001218c != 0) {
      ppuStack_148 = (undefined1 **)(*(int *)(param_1 + 4) + 200);
      piStack_150 = *(int **)(*(int *)(param_1 + 4) + 0x34);
      piStack_154 = (int *)0x10004750;
      piStack_14c = piVar4;
      iVar2 = (**(code **)(*piStack_150 + 0x24))();
      piStack_154 = (int *)&stack0xfffffed8;
      piStack_158 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      piStack_15c = (int *)0x10004763;
      (**(code **)(*piStack_158 + 0x30))();
      if (iVar2 != 0) {
        DAT_1001218c = 0;
        ppuStack_148 = *(undefined1 ***)(*(int *)(param_1 + 4) + 0x18);
        piStack_14c = (int *)0x1000477e;
        (**(code **)((int)*ppuStack_148 + 0x30))();
        piStack_150 = (int *)s_Error__couldn_t_set__styles_prop_10012b94;
        piStack_154 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        piStack_158 = (int *)0x10004790;
        piStack_14c = piVar4;
        (**(code **)(*piStack_154 + 100))();
      }
      goto LAB_10004790;
    }
  }
  if (DAT_1001218c == 0) {
    return iVar2;
  }
  ppuStack_148 = (undefined1 **)&iStack_118;
  piStack_150 = *(int **)(*(int *)(param_1 + 4) + 0x38);
  piStack_14c = (int *)(int)(short)unaff_EDI;
  piStack_154 = (int *)0x10004aea;
  iVar2 = (**(code **)(*piStack_150 + 0x10))();
  if (iVar2 == 0) {
    piStack_154 = (int *)&stack0xfffffec0;
    piStack_15c = *(int **)(*(int *)(param_1 + 4) + 0x18);
    piStack_158 = (int *)&stack0xfffffed8;
    iVar2 = (**(code **)(*piStack_15c + 100))();
    if (iVar2 != 0) {
      DAT_1001218c = 0;
      piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar3 + 0x30))(piVar3,piVar4);
      piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar3 + 100))(piVar3,s_Error__couldn_t_set_new_face_str_10012a5c,piVar4);
    }
    if (DAT_1001218c == 0) {
      return iVar2;
    }
    piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x34);
    iVar2 = (**(code **)(*piVar3 + 0x24))(piVar3,piVar4,*(int *)(param_1 + 4) + 0xd8,&piStack_14c);
    piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar3 + 0x30))(piVar3,&piStack_15c);
    if (iVar2 == 0) goto LAB_10004bc6;
    DAT_1001218c = 0;
    ppuStack_148 = *(undefined1 ***)(*(int *)(param_1 + 4) + 0x18);
    piStack_14c = (int *)0x10004bb4;
    (**(code **)((int)*ppuStack_148 + 0x30))();
    pcVar5 = s_Error__couldn_t_set__face_proper_10012a30;
    piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  }
  else {
    DAT_1001218c = 0;
    piStack_158 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    piStack_15c = (int *)0x10004b07;
    piStack_154 = piVar4;
    (**(code **)(*piStack_158 + 0x30))();
    pcVar5 = s_Error__couldn_t_get_font_name_fr_10012a9c;
    piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  }
  piStack_15c = piVar4;
  (**(code **)(*piVar3 + 100))(piVar3,pcVar5);
LAB_10004bc6:
  if (DAT_1001218c != 0) {
    piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x18);
    ppuStack_148 = (undefined1 **)(int)(short)unaff_ESI;
    piStack_150 = (int *)0x10004bea;
    iVar2 = (**(code **)(*piStack_14c + 0x58))();
    if (iVar2 != 0) {
      DAT_1001218c = 0;
      piStack_154 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      piStack_158 = (int *)0x10004c07;
      piStack_150 = piVar4;
      (**(code **)(*piStack_154 + 0x30))();
      piStack_15c = (int *)s_Error__couldn_t_set_new_size_int_100129ec;
      piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      piStack_158 = piVar4;
      (**(code **)(*piVar3 + 100))(piVar3);
    }
    if (DAT_1001218c != 0) {
      piStack_150 = (int *)&stack0xfffffedc;
      piStack_154 = (int *)(*(int *)(param_1 + 4) + 0xe0);
      piStack_15c = *(int **)(*(int *)(param_1 + 4) + 0x34);
      piStack_158 = piVar4;
      iVar2 = (**(code **)(*piStack_15c + 0x24))();
      piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar3 + 0x30))(piVar3,&pcStack_134);
      if (iVar2 != 0) {
        DAT_1001218c = 0;
        piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        (**(code **)(*piVar3 + 0x30))(piVar3,piVar4);
        piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        (**(code **)(*piVar3 + 100))(piVar3,s_Error__couldn_t_set__size_proper_100129c0,piVar4);
      }
    }
  }
  return iVar2;
}



/* ==== FUN_10004f50 @ 10004f50 ==== 
 * signature: int __stdcall FUN_10004f50(int param_1, int param_2)
 * body: 10004f50-10005d55
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_10004f50(int param_1,int param_2)

{
  int **ppiVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int unaff_EBX;
  int iVar9;
  int unaff_EBP;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  char *pcVar18;
  int *piStack_18c;
  int **ppiStack_188;
  int *piStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  uint ***pppuStack_178;
  uint **ppuStack_174;
  uint **ppuStack_170;
  uint **ppuStack_16c;
  int *piStack_168;
  uint **ppuStack_164;
  uint **ppuStack_160;
  int *piStack_15c;
  uint *puStack_158;
  uint *puStack_154;
  uint *puStack_150;
  int *piStack_14c;
  uint *puStack_148;
  uint *puStack_144;
  uint **ppuVar19;
  uint uStack_130;
  uint *puStack_12c;
  uint uStack_128;
  uint uStack_124;
  uint *puStack_120;
  int local_11c;
  uint uStack_118;
  uint uStack_114;
  uint auStack_110 [3];
  uint auStack_104 [65];
  
  iVar9 = 0;
  uStack_130 = (uint)(ushort)uStack_130;
  _DAT_10015824 = 0;
  local_11c = 0;
  _DAT_10015820 = 0;
  DAT_10015822 = 0;
  _DAT_1001582a = 0;
  DAT_10015823 = 0;
  _DAT_10015828 = 0;
  DAT_1001218c = 1;
  _DAT_10015826 = 0;
  if (*(int *)(*(int *)(param_1 + 4) + 0x1c) == 0) {
    DAT_1001218c = 0;
    puStack_144 = (uint *)(param_2 + 0xc);
    puStack_148 = (uint *)s_Error__no_preserved_active_movie_10012998;
    piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x18);
    puStack_150 = (uint *)0x10004fcf;
    (**(code **)(*piStack_14c + 100))();
  }
  if (DAT_1001218c == 0) {
LAB_10005077:
    if (DAT_1001218c != 0) {
      _DAT_100156a0 = **(undefined4 **)(param_2 + 0x18);
      _DAT_100156a4 = (*(undefined4 **)(param_2 + 0x18))[1];
      puStack_144 = auStack_104;
      puStack_148 = (uint *)&DAT_100156a0;
      piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x18);
      puStack_150 = (uint *)0x100050ae;
      iVar6 = (**(code **)(*piStack_14c + 0x28))();
      if (iVar6 == 0) {
        if (auStack_104[0] == 10) goto LAB_100050f3;
        puStack_148 = (uint *)s_Error__argument_1_not_a_property_100139a0;
        piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x18);
      }
      else {
        puStack_148 = (uint *)s_Error__can_t_identify_argument_1_100139d0;
        piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x18);
      }
      puStack_144 = (uint *)(param_2 + 0xc);
      DAT_1001218c = 0;
      puStack_150 = (uint *)0x100050f3;
      (**(code **)(*piStack_14c + 100))();
      goto LAB_100050f3;
    }
LAB_100053da:
    if (DAT_1001218c != 0) {
      puStack_144 = &uStack_124;
      puStack_148 = (uint *)(*(int *)(param_1 + 4) + 0xd0);
      piStack_14c = (int *)&DAT_100156a0;
      puStack_150 = *(uint **)(*(int *)(param_1 + 4) + 0x34);
      puStack_154 = (uint *)0x10005406;
      iVar9 = (**(code **)(*puStack_150 + 0x28))();
      if (iVar9 != 0) goto LAB_10005637;
      puStack_144 = &uStack_118;
      piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x18);
      puStack_148 = &uStack_124;
      puStack_150 = (uint *)0x10005426;
      iVar6 = (**(code **)(*piStack_14c + 0x28))();
      if (iVar6 == 0) {
        if (uStack_124 == 7) {
          puStack_150 = &uStack_130;
          puStack_154 = *(uint **)(*(int *)(param_1 + 4) + 0x34);
          puStack_158 = (uint *)0x10005481;
          iVar6 = (**(code **)(*puStack_154 + 0x14))();
          if (iVar6 != 3) {
            puStack_154 = (uint *)s_Error__argument_1__color_not_an___10013718;
            puStack_158 = *(uint **)(*(int *)(param_1 + 4) + 0x18);
            goto LAB_1000549f;
          }
        }
        else {
          puStack_154 = (uint *)s_Error__argument_1__color_not_a_l_10013750;
          puStack_158 = *(uint **)(*(int *)(param_1 + 4) + 0x18);
LAB_1000549f:
          puStack_150 = (uint *)(param_2 + 0xc);
          DAT_1001218c = 0;
          piStack_15c = (int *)0x100054a5;
          (**(code **)(*puStack_158 + 100))();
        }
        if (DAT_1001218c != 0) {
          iVar6 = 1;
          do {
            if (DAT_1001218c != 0) {
              puStack_150 = auStack_110;
              piStack_15c = *(int **)(*(int *)(param_1 + 4) + 0x34);
              puStack_158 = &uStack_130;
              ppuStack_160 = (uint **)0x100054db;
              puStack_154 = (uint *)iVar6;
              iVar9 = (**(code **)(*piStack_15c + 0x18))();
              if (iVar9 == 0) {
                ppuStack_160 = (uint **)&stack0xfffffecc;
                piStack_168 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                ppuStack_164 = &puStack_120;
                ppuStack_16c = (uint **)0x1000551b;
                iVar8 = (**(code **)(*piStack_168 + 0x28))();
                if (iVar8 == 0) {
                  if (unaff_EBP != 1) {
                    ppuStack_170 = (uint **)s_Error__argument_1__color_compone_10013650;
                    ppuStack_174 = *(uint ***)(*(int *)(param_1 + 4) + 0x18);
                    goto LAB_10005605;
                  }
                  ppuStack_16c = &puStack_150;
                  ppuStack_174 = *(uint ***)(*(int *)(param_1 + 4) + 0x18);
                  ppuStack_170 = &puStack_12c;
                  pppuStack_178 = (uint ***)0x10005578;
                  iVar9 = (*(code *)(*ppuStack_174)[0xd])();
                  if (iVar9 != 0) {
                    ppuStack_170 = (uint **)s_Error__trouble_converting_argume_100135fc;
                    ppuStack_174 = *(uint ***)(*(int *)(param_1 + 4) + 0x18);
                    goto LAB_10005605;
                  }
                  if (((int)puStack_150 < 0) || (0xffff < (int)puStack_150)) {
                    ppuStack_170 = (uint **)s_Error__argument_1__color_compone_100135bc;
                    ppuStack_174 = *(uint ***)(*(int *)(param_1 + 4) + 0x18);
                    goto LAB_10005605;
                  }
                  puStack_144 = (uint *)0x1;
                  puStack_158 = (uint *)((uint)puStack_158 | 0x80000);
                  uVar5 = SUB42(puStack_150,0);
                  uVar2 = uVar5;
                  uVar3 = _DAT_10015828;
                  uVar4 = _DAT_1001582a;
                  if (((iVar6 != 1) && (uVar2 = _DAT_10015826, uVar3 = uVar5, iVar6 != 2)) &&
                     (uVar3 = _DAT_10015828, uVar4 = uVar5, iVar6 != 3)) {
                    uVar4 = _DAT_1001582a;
                  }
                }
                else {
                  ppuStack_170 = (uint **)s_Error__trouble_identifying_type_o_1001368c;
                  ppuStack_174 = *(uint ***)(*(int *)(param_1 + 4) + 0x18);
LAB_10005605:
                  ppuStack_16c = (uint **)(param_2 + 0xc);
                  DAT_1001218c = 0;
                  pppuStack_178 = (uint ***)0x1000560b;
                  (*(code *)(*ppuStack_174)[0x19])();
                  uVar2 = _DAT_10015826;
                  uVar3 = _DAT_10015828;
                  uVar4 = _DAT_1001582a;
                }
                _DAT_1001582a = uVar4;
                _DAT_10015828 = uVar3;
                _DAT_10015826 = uVar2;
                ppuStack_16c = &puStack_12c;
                ppuStack_170 = *(uint ***)(*(int *)(param_1 + 4) + 0x18);
                ppuStack_174 = (uint **)0x1000561c;
                (*(code *)(*ppuStack_170)[0xc])();
              }
              else {
                DAT_1001218c = 0;
                ppuStack_160 = (uint **)(param_2 + 0xc);
                ppuStack_164 = (uint **)s_Error__trouble_getting_argument_1_100136d8;
                piStack_168 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                ppuStack_16c = (uint **)0x10005500;
                (**(code **)(*piStack_168 + 100))();
              }
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 < 4);
        }
      }
      else {
        DAT_1001218c = 0;
        puStack_150 = (uint *)(param_2 + 0xc);
        puStack_154 = (uint *)s_Error__can_t_identify_argument_1_10013794;
        puStack_158 = *(uint **)(*(int *)(param_1 + 4) + 0x18);
        piStack_15c = (int *)0x10005449;
        (**(code **)(*puStack_158 + 100))();
      }
      puStack_150 = &uStack_130;
      puStack_154 = *(uint **)(*(int *)(param_1 + 4) + 0x18);
      puStack_158 = (uint *)0x10005637;
      (**(code **)(*puStack_154 + 0x30))();
      goto LAB_10005637;
    }
LAB_10005755:
    if (DAT_1001218c != 0) {
      puStack_144 = auStack_104;
      puStack_148 = (uint *)(*(int *)(param_1 + 4) + 0xe0);
      piStack_14c = (int *)&DAT_100156a0;
      puStack_150 = *(uint **)(*(int *)(param_1 + 4) + 0x34);
      puStack_154 = (uint *)0x10005782;
      iVar9 = (**(code **)(*puStack_150 + 0x28))();
      if (iVar9 == 0) {
        puStack_144 = &uStack_124;
        piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x18);
        puStack_148 = auStack_104;
        puStack_150 = (uint *)0x100057a2;
        iVar6 = (**(code **)(*piStack_14c + 0x28))();
        if (iVar6 == 0) {
          if (uStack_130 == 1) {
            puStack_150 = &uStack_124;
            puStack_158 = *(uint **)(*(int *)(param_1 + 4) + 0x18);
            puStack_154 = auStack_110;
            piStack_15c = (int *)0x10005805;
            iVar9 = (**(code **)(*puStack_158 + 0x34))();
            if (iVar9 == 0) {
              puStack_148 = (uint *)((uint)puStack_148 | 0x40000);
              _DAT_10015824 = (undefined2)uStack_130;
            }
            else {
              DAT_1001218c = 0;
              piStack_15c = (int *)(param_2 + 0xc);
              ppuStack_160 = (uint **)s_Error__error_getting_integer_for_10013478;
              ppuStack_164 = *(uint ***)(*(int *)(param_1 + 4) + 0x18);
              piStack_168 = (int *)0x1000582a;
              (*(code *)(*ppuStack_164)[0x19])();
            }
          }
          else {
            DAT_1001218c = 0;
            puStack_150 = (uint *)(param_2 + 0xc);
            puStack_154 = (uint *)s_Error__argument_1__size_not_an_i_100134b4;
            puStack_158 = *(uint **)(*(int *)(param_1 + 4) + 0x18);
            piStack_15c = (int *)0x100057ed;
            (**(code **)(*puStack_158 + 100))();
          }
        }
        else {
          DAT_1001218c = 0;
          puStack_150 = (uint *)(param_2 + 0xc);
          puStack_154 = (uint *)s_Error__can_t_identify_argument_1_100134e4;
          puStack_158 = *(uint **)(*(int *)(param_1 + 4) + 0x18);
          piStack_15c = (int *)0x100057c5;
          (**(code **)(*puStack_158 + 100))();
        }
        piStack_15c = &local_11c;
        ppuStack_160 = *(uint ***)(*(int *)(param_1 + 4) + 0x18);
        ppuStack_164 = (uint **)0x10005854;
        (*(code *)(*ppuStack_160)[0xc])();
      }
      goto LAB_10005854;
    }
  }
  else {
    if (*(int *)(*(int *)(param_1 + 4) + 0x20) == 0) {
      DAT_1001218c = 0;
      puStack_144 = (uint *)(param_2 + 0xc);
      puStack_148 = (uint *)s_Error__no_preserved_castLib_10012974;
      piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x18);
      puStack_150 = (uint *)0x1000500d;
      (**(code **)(*piStack_14c + 100))();
    }
    if (DAT_1001218c != 0) {
      if (*(int *)(*(int *)(param_1 + 4) + 0x30) == 0) {
        DAT_1001218c = 0;
        puStack_144 = (uint *)(param_2 + 0xc);
        puStack_148 = (uint *)s_Error__no_preserved_member_10012de4;
        piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x18);
        puStack_150 = (uint *)0x10005042;
        (**(code **)(*piStack_14c + 100))();
      }
      if (DAT_1001218c != 0) {
        if (*(int *)(*(int *)(param_1 + 4) + 0x44) == 0) {
          DAT_1001218c = 0;
          puStack_144 = (uint *)(param_2 + 0xc);
          puStack_148 = (uint *)s_Error__no_preserved_styles_for_m_10012db4;
          piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x18);
          puStack_150 = (uint *)0x10005077;
          (**(code **)(*piStack_14c + 100))();
        }
        goto LAB_10005077;
      }
    }
LAB_100050f3:
    if (DAT_1001218c != 0) {
      puStack_144 = &uStack_124;
      puStack_148 = (uint *)(*(int *)(param_1 + 4) + 200);
      piStack_14c = (int *)&DAT_100156a0;
      puStack_150 = *(uint **)(*(int *)(param_1 + 4) + 0x34);
      puStack_154 = (uint *)0x1000511f;
      iVar9 = (**(code **)(*puStack_150 + 0x28))();
      if (iVar9 == 0) {
        puStack_144 = &uStack_128;
        piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x18);
        puStack_148 = &uStack_124;
        puStack_150 = (uint *)0x1000513f;
        iVar6 = (**(code **)(*piStack_14c + 0x28))();
        if (iVar6 == 0) {
          if (unaff_EBX == 7) {
            puStack_150 = &uStack_130;
            uStack_128 = 1;
            puStack_154 = *(uint **)(*(int *)(param_1 + 4) + 0x34);
            puStack_158 = (uint *)0x100051b2;
            uStack_128 = (**(code **)(*puStack_154 + 0x14))();
            if (0 < (int)uStack_128) {
              uStack_130 = 0;
              ppuVar19 = (uint **)0x1;
              if (0 < (int)uStack_128) {
                do {
                  if (DAT_1001218c != 0) {
                    piStack_15c = &local_11c;
                    piStack_168 = *(int **)(*(int *)(param_1 + 4) + 0x34);
                    ppuStack_164 = (uint **)&stack0xfffffec4;
                    ppuStack_16c = (uint **)0x100051f7;
                    ppuStack_160 = ppuVar19;
                    iVar9 = (**(code **)(*piStack_168 + 0x18))();
                    if (iVar9 == 0) {
                      ppuStack_16c = &puStack_150;
                      ppuStack_174 = *(uint ***)(*(int *)(param_1 + 4) + 0x18);
                      ppuStack_170 = &puStack_12c;
                      pppuStack_178 = (uint ***)0x10005237;
                      iVar6 = (*(code *)(*ppuStack_174)[10])();
                      if (iVar6 == 0) {
                        if (piStack_15c != (int *)0x2) {
                          uStack_17c._0_2_ = 0x3854;
                          piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                          goto LAB_10005399;
                        }
                        pppuStack_178 = &ppuStack_160;
                        piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                        uStack_17c = (int ***)&stack0xfffffec8;
                        uStack_180._0_2_ = SUB42(piVar7,0);
                        uStack_180._2_2_ = (ushort)((uint)piVar7 >> 0x10);
                        piStack_184 = (int *)0x10005294;
                        iVar9 = (**(code **)(*piVar7 + 0x38))();
                        if (iVar9 != 0) {
                          uStack_17c._0_2_ = 0x380c;
                          piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                          goto LAB_10005399;
                        }
                        bVar10 = *(uint ***)(*(int *)(param_1 + 4) + 0x68) == ppuStack_160;
                        if (bVar10) {
                          DAT_10015822 = DAT_10015822 | 1;
                        }
                        bVar11 = *(uint ***)(*(int *)(param_1 + 4) + 0x6c) == ppuStack_160;
                        if (bVar11) {
                          DAT_10015822 = DAT_10015822 | 2;
                        }
                        bVar12 = *(uint ***)(*(int *)(param_1 + 4) + 0x70) == ppuStack_160;
                        if (bVar12) {
                          DAT_10015822 = DAT_10015822 | 4;
                        }
                        bVar13 = *(uint ***)(*(int *)(param_1 + 4) + 0x74) == ppuStack_160;
                        if (bVar13) {
                          DAT_10015822 = DAT_10015822 | 8;
                        }
                        bVar14 = *(uint ***)(*(int *)(param_1 + 4) + 0x78) == ppuStack_160;
                        if (bVar14) {
                          DAT_10015822 = DAT_10015822 | 0x10;
                        }
                        bVar15 = *(uint ***)(*(int *)(param_1 + 4) + 0x7c) == ppuStack_160;
                        if (bVar15) {
                          DAT_10015822 = DAT_10015822 | 0x20;
                        }
                        bVar16 = *(uint ***)(*(int *)(param_1 + 4) + 0x80) == ppuStack_160;
                        if (bVar16) {
                          DAT_10015822 = DAT_10015822 | 0x40;
                        }
                        bVar17 = *(uint ***)(*(int *)(param_1 + 4) + 0x84) == ppuStack_160;
                        if (bVar17) {
                          piStack_14c = (int *)0x1;
                        }
                        if (!bVar17 &&
                            (!bVar16 &&
                            (!bVar15 && (!bVar14 && (!bVar13 && (!bVar12 && (!bVar11 && !bVar10)))))
                            )) {
                          uStack_17c._0_2_ = 0x37cc;
                          piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                          goto LAB_10005399;
                        }
                      }
                      else {
                        uStack_17c._0_2_ = 0x3894;
                        piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18);
LAB_10005399:
                        pppuStack_178 = (uint ***)(param_2 + 0xc);
                        uStack_17c._2_2_ = 0x1001;
                        DAT_1001218c = 0;
                        uStack_180._0_2_ = SUB42(piVar7,0);
                        uStack_180._2_2_ = (ushort)((uint)piVar7 >> 0x10);
                        piStack_184 = (int *)0x1000539f;
                        (**(code **)(*piVar7 + 100))();
                      }
                      pppuStack_178 = (uint ***)&stack0xfffffec8;
                      piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                      uStack_17c._0_2_ = SUB42(piVar7,0);
                      uStack_17c._2_2_ = (undefined2)((uint)piVar7 >> 0x10);
                      uStack_180._0_2_ = 0x53b0;
                      uStack_180._2_2_ = 0x1000;
                      (**(code **)(*piVar7 + 0x30))();
                    }
                    else {
                      DAT_1001218c = 0;
                      ppuStack_16c = (uint **)(param_2 + 0xc);
                      ppuStack_170 = (uint **)s_Error__trouble_getting_argument_1_100138e0;
                      ppuStack_174 = *(uint ***)(*(int *)(param_1 + 4) + 0x18);
                      pppuStack_178 = (uint ***)0x1000521c;
                      (*(code *)(*ppuStack_174)[0x19])();
                    }
                  }
                  ppuVar19 = (uint **)((int)ppuVar19 + 1);
                } while ((int)ppuVar19 <= (int)uStack_128);
              }
              if (uStack_130 == 1) {
                DAT_10015822 = 0;
              }
            }
          }
          else {
            DAT_1001218c = 0;
            puStack_150 = (uint *)(param_2 + 0xc);
            puStack_154 = (uint *)s_Error__argument_1__styles_not_a_l_10013924;
            puStack_158 = *(uint **)(*(int *)(param_1 + 4) + 0x18);
            piStack_15c = (int *)0x1000518d;
            (**(code **)(*puStack_158 + 100))();
          }
        }
        else {
          DAT_1001218c = 0;
          puStack_150 = (uint *)(param_2 + 0xc);
          puStack_154 = (uint *)s_Error__can_t_identify_argument_1_10013968;
          puStack_158 = *(uint **)(*(int *)(param_1 + 4) + 0x18);
          piStack_15c = (int *)0x10005162;
          (**(code **)(*puStack_158 + 100))();
        }
        piStack_15c = (int *)&stack0xfffffec4;
        ppuStack_160 = *(uint ***)(*(int *)(param_1 + 4) + 0x18);
        ppuStack_164 = (uint **)0x100053da;
        (*(code *)(*ppuStack_160)[0xc])();
      }
      goto LAB_100053da;
    }
LAB_10005637:
    if (DAT_1001218c != 0) {
      puStack_144 = &uStack_124;
      puStack_148 = (uint *)(*(int *)(param_1 + 4) + 0xd8);
      piStack_14c = (int *)&DAT_100156a0;
      puStack_150 = *(uint **)(*(int *)(param_1 + 4) + 0x34);
      puStack_154 = (uint *)0x10005664;
      iVar9 = (**(code **)(*puStack_150 + 0x28))();
      if (iVar9 == 0) {
        puStack_144 = &uStack_118;
        piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x18);
        puStack_148 = &uStack_124;
        puStack_150 = (uint *)0x10005684;
        iVar6 = (**(code **)(*piStack_14c + 0x28))();
        if (iVar6 == 0) {
          if (uStack_124 == 3) {
            puStack_150 = (uint *)0x100;
            puStack_154 = auStack_110;
            piStack_15c = *(int **)(*(int *)(param_1 + 4) + 0x18);
            puStack_158 = &uStack_130;
            ppuStack_160 = (uint **)0x100056ef;
            iVar9 = (**(code **)(*piStack_15c + 0x44))();
            if (iVar9 == 0) {
              ppuStack_160 = &puStack_144;
              piStack_168 = *(int **)(*(int *)(param_1 + 4) + 0x38);
              ppuStack_164 = &puStack_120;
              ppuStack_16c = (uint **)0x1000572c;
              (**(code **)(*piStack_168 + 0xc))();
              puStack_148 = (uint *)((uint)puStack_148 | 0x10000);
              _DAT_10015820 = (undefined2)unaff_EBP;
            }
            else {
              DAT_1001218c = 0;
              ppuStack_160 = (uint **)(param_2 + 0xc);
              ppuStack_164 = (uint **)s_Error__error_getting_string_for_a_1001351c;
              piStack_168 = *(int **)(*(int *)(param_1 + 4) + 0x18);
              ppuStack_16c = (uint **)0x10005714;
              (**(code **)(*piStack_168 + 100))();
            }
          }
          else {
            DAT_1001218c = 0;
            puStack_150 = (uint *)(param_2 + 0xc);
            puStack_154 = (uint *)s_Error__argument_1__face_not_a_st_10013558;
            puStack_158 = *(uint **)(*(int *)(param_1 + 4) + 0x18);
            piStack_15c = (int *)0x100056d2;
            (**(code **)(*puStack_158 + 100))();
          }
        }
        else {
          DAT_1001218c = 0;
          puStack_150 = (uint *)(param_2 + 0xc);
          puStack_154 = (uint *)s_Error__can_t_identify_argument_1_10013584;
          puStack_158 = *(uint **)(*(int *)(param_1 + 4) + 0x18);
          piStack_15c = (int *)0x100056a7;
          (**(code **)(*puStack_158 + 100))();
        }
        piStack_15c = (int *)&stack0xfffffec4;
        ppuStack_160 = *(uint ***)(*(int *)(param_1 + 4) + 0x18);
        ppuStack_164 = (uint **)0x10005755;
        (*(code *)(*ppuStack_160)[0xc])();
      }
      goto LAB_10005755;
    }
LAB_10005854:
    if (DAT_1001218c == 0) goto LAB_10005d29;
    if (local_11c == 0) {
      DAT_1001218c = 0;
      puStack_144 = (uint *)(param_2 + 0xc);
      puStack_148 = (uint *)s_Error__no_supported_properties_p_1001342c;
      piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x18);
      puStack_150 = (uint *)0x10005887;
      (**(code **)(*piStack_14c + 100))();
    }
  }
  if (DAT_1001218c == 0) {
    return iVar9;
  }
  puStack_144 = auStack_104;
  puStack_148 = (uint *)(*(int *)(param_1 + 4) + 0xe8);
  piStack_14c = (int *)&DAT_100156a0;
  puStack_150 = *(uint **)(*(int *)(param_1 + 4) + 0x34);
  puStack_154 = (uint *)0x100058b3;
  iVar9 = (**(code **)(*puStack_150 + 0x28))();
  if (iVar9 == 0) {
    puStack_154 = (uint *)&stack0xfffffec4;
    piStack_15c = *(int **)(*(int *)(param_1 + 4) + 0x18);
    puStack_158 = &uStack_114;
    ppuStack_160 = (uint **)0x100058f3;
    iVar6 = (**(code **)(*piStack_15c + 0x28))();
    if (iVar6 == 0) {
      if (puStack_148 == (uint *)0x7) {
        ppuStack_160 = &puStack_120;
        ppuStack_164 = *(uint ***)(*(int *)(param_1 + 4) + 0x34);
        piStack_168 = (int *)0x10005957;
        puStack_144 = (uint *)(*(code *)(*ppuStack_164)[5])();
        if ((int)puStack_144 < 1) {
          DAT_1001218c = 0;
          ppuStack_16c = (uint **)(param_2 + 0xc);
          ppuStack_170 = (uint **)s_Error__argument_1__characterRuns_10013338;
          ppuStack_174 = *(uint ***)(*(int *)(param_1 + 4) + 0x18);
          pppuStack_178 = (uint ***)0x1000597e;
          (*(code *)(*ppuStack_174)[0x19])();
        }
        else {
          DAT_100156a8 = param_1;
          DAT_100156ac = param_2;
          ppuVar19 = (uint **)0x1;
          puStack_150 = *(uint **)(*(int *)(param_1 + 4) + 0x44);
          if (0 < (int)puStack_144) {
            do {
              if (DAT_1001218c != 0) {
                ppuStack_16c = (uint **)&piStack_14c;
                ppuStack_174 = &puStack_12c;
                pppuStack_178 = *(uint ****)(*(int *)(param_1 + 4) + 0x34);
                uStack_17c._0_2_ = 0x59d5;
                uStack_17c._2_2_ = 0x1000;
                ppuStack_170 = ppuVar19;
                iVar9 = (*(code *)(*pppuStack_178)[6])();
                if (iVar9 == 0) {
                  uStack_17c = (int ***)&ppuStack_164;
                  piStack_184 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                  uStack_180 = &piStack_15c;
                  ppiStack_188 = (int **)0x10005a11;
                  iVar6 = (**(code **)(*piStack_184 + 0x28))();
                  if (iVar6 == 0) {
                    if (ppuStack_170 == (uint **)0x7) {
                      ppiStack_188 = &piStack_168;
                      piStack_18c = *(int **)(*(int *)(param_1 + 4) + 0x34);
                      iVar6 = (**(code **)(*piStack_18c + 0x14))();
                      if (iVar6 == 2) {
                        iVar6 = 1;
                        piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x34);
                        iVar9 = (**(code **)(*piVar7 + 0x18))(piVar7,&ppuStack_170,1,&ppuStack_164);
                        if (iVar9 == 0) {
                          piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                          iVar8 = (**(code **)(*piVar7 + 0x28))(piVar7,&ppuStack_174,&ppiStack_188);
                          if (iVar8 == 0) {
                            if (iVar6 != 1) {
                              pcVar18 = s_Error__argument_1__characterRuns_100130d4;
                              piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                              goto LAB_10005b50;
                            }
                            piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                            iVar9 = (**(code **)(*piVar7 + 0x34))(piVar7,&uStack_180,&ppuStack_170);
                            if (iVar9 != 0) {
                              pcVar18 = s_Error__error_converting_argument_10013074;
                              piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                              goto LAB_10005b50;
                            }
                          }
                          else {
                            pcVar18 = s_Error__trouble_checking_argument_10013130;
                            piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18);
LAB_10005b50:
                            DAT_1001218c = 0;
                            (**(code **)(*piVar7 + 100))(piVar7,pcVar18,param_2 + 0xc);
                          }
                          piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                          (**(code **)(*piVar7 + 0x30))(piVar7,&uStack_180);
                        }
                        else {
                          DAT_1001218c = 0;
                          piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                          (**(code **)(*piVar7 + 100))
                                    (piVar7,s_Error__trouble_getting_argument_1_10013194,
                                     param_2 + 0xc);
                        }
                        ppiVar1 = uStack_180;
                        if (DAT_1001218c != 0) {
                          iVar6 = 2;
                          piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x34);
                          iVar9 = (**(code **)(*piVar7 + 0x18))(piVar7,&ppuStack_174,2,&piStack_168)
                          ;
                          if (iVar9 == 0) {
                            piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                            iVar8 = (**(code **)(*piVar7 + 0x28))
                                              (piVar7,&pppuStack_178,&piStack_18c);
                            if (iVar8 == 0) {
                              if (iVar6 != 1) {
                                pcVar18 = s_Error__argument_1__characterRuns_10012f58;
                                piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                                goto LAB_10005c31;
                              }
                              piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                              iVar9 = (**(code **)(*piVar7 + 0x34))
                                                (piVar7,&piStack_184,&pppuStack_178);
                              if (iVar9 != 0) {
                                pcVar18 = s_Error__error_converting_argument_10012efc;
                                piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                                goto LAB_10005c31;
                              }
                            }
                            else {
                              pcVar18 = s_Error__trouble_checking_argument_10012fb4;
                              piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18);
LAB_10005c31:
                              DAT_1001218c = 0;
                              (**(code **)(*piVar7 + 100))(piVar7,pcVar18,param_2 + 0xc);
                            }
                            piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                            (**(code **)(*piVar7 + 0x30))(piVar7,&piStack_184);
                          }
                          else {
                            DAT_1001218c = 0;
                            piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                            (**(code **)(*piVar7 + 100))
                                      (piVar7,s_Error__trouble_getting_argument_1_10013018,
                                       param_2 + 0xc);
                          }
                          ppiVar1 = uStack_180;
                          if (DAT_1001218c != 0) {
                            if ((int)puStack_158 < 1) {
                              DAT_1001218c = 0;
                              piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                              (**(code **)(*piVar7 + 100))
                                        (piVar7,s_Error__argument_1__characterRuns_10012eac,
                                         param_2 + 0xc);
                            }
                            ppiVar1 = uStack_180;
                            if (DAT_1001218c != 0) {
                              if ((int)piStack_15c < 1) {
                                DAT_1001218c = 0;
                                piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                                (**(code **)(*piVar7 + 100))
                                          (piVar7,s_Error__argument_1__characterRuns_10012e60,
                                           param_2 + 0xc);
                              }
                              ppiVar1 = uStack_180;
                              if (DAT_1001218c == 0) goto LAB_10005cf5;
                              if ((int)piStack_15c < (int)puStack_158) {
                                DAT_1001218c = 0;
                                piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                                (**(code **)(*piVar7 + 100))
                                          (piVar7,s_Error__argument_1__characterRuns_10012e04,
                                           param_2 + 0xc);
                                ppiVar1 = uStack_180;
                              }
                            }
                            uStack_180._2_2_ = (ushort)((uint)ppiVar1 >> 0x10);
                            if (DAT_1001218c != 0) {
                              thunk_FUN_10001aa0((int *)pppuStack_178,(int)puStack_158 + -1,
                                                 (int)piStack_15c + -1,uStack_180._2_2_,
                                                 (undefined2 *)&DAT_10015820);
                              uStack_180 = ppiVar1;
                              ppiVar1 = uStack_180;
                            }
                          }
                        }
                      }
                      else {
                        DAT_1001218c = 0;
                        piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                        (**(code **)(*piVar7 + 100))
                                  (piVar7,s_Error__argument_1__characterRuns_100131f4,param_2 + 0xc)
                        ;
                        ppiVar1 = uStack_180;
                      }
                    }
                    else {
                      ppiStack_188 = (int **)(param_2 + 0xc);
                      DAT_1001218c = 0;
                      piStack_18c = (int *)s_Error__argument_1__characterRuns_10013240;
                      piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                      (**(code **)(*piVar7 + 100))(piVar7);
                      ppiVar1 = uStack_180;
                    }
                  }
                  else {
                    ppiStack_188 = (int **)(param_2 + 0xc);
                    DAT_1001218c = 0;
                    piStack_18c = (int *)s_Error__trouble_checking_argument_10013298;
                    piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                    (**(code **)(*piVar7 + 100))(piVar7);
                    ppiVar1 = uStack_180;
                  }
LAB_10005cf5:
                  piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                  uStack_180 = ppiVar1;
                  (**(code **)(*piVar7 + 0x30))(piVar7,&ppuStack_174);
                }
                else {
                  uStack_17c = (int ***)(param_2 + 0xc);
                  DAT_1001218c = 0;
                  uStack_180._0_2_ = 0x32ec;
                  uStack_180._2_2_ = 0x1001;
                  piStack_184 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                  ppiStack_188 = (int **)0x100059f6;
                  (**(code **)(*piStack_184 + 100))();
                }
              }
              ppuVar19 = (uint **)((int)ppuVar19 + 1);
            } while ((int)ppuVar19 <= (int)puStack_144);
          }
        }
      }
      else {
        DAT_1001218c = 0;
        ppuStack_160 = (uint **)(param_2 + 0xc);
        ppuStack_164 = (uint **)s_Error__argument_1__characterRuns_10013370;
        piStack_168 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        ppuStack_16c = (uint **)0x10005941;
        (**(code **)(*piStack_168 + 100))();
      }
    }
    else {
      DAT_1001218c = 0;
      ppuStack_160 = (uint **)(param_2 + 0xc);
      ppuStack_164 = (uint **)s_Error__can_t_identify_argument_1_100133c4;
      piStack_168 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      ppuStack_16c = (uint **)0x10005916;
      (**(code **)(*piStack_168 + 100))();
    }
    ppuStack_16c = &puStack_12c;
    ppuStack_170 = *(uint ***)(*(int *)(param_1 + 4) + 0x18);
    ppuStack_174 = (uint **)0x10005d29;
    (*(code *)(*ppuStack_170)[0xc])();
  }
  else {
    DAT_1001218c = 0;
    puStack_154 = (uint *)(param_2 + 0xc);
    puStack_158 = (uint *)s_Error__no__characterRuns_provide_10013404;
    piStack_15c = *(int **)(*(int *)(param_1 + 4) + 0x18);
    ppuStack_160 = (uint **)0x100058d8;
    (**(code **)(*piStack_15c + 100))();
  }
LAB_10005d29:
  if (DAT_1001218c != 0) {
    puStack_144 = (uint *)(param_2 + 0xc);
    puStack_148 = (uint *)&DAT_1001229c;
    piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x18);
    puStack_150 = (uint *)0x10005d47;
    (**(code **)(*piStack_14c + 100))();
  }
  return iVar9;
}



/* ==== FUN_100060e0 @ 100060e0 ==== 
 * signature: int __stdcall FUN_100060e0(int param_1, int param_2)
 * body: 100060e0-10006320
 */

int FUN_100060e0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  undefined1 auStack_18 [24];
  
  DAT_1001218c = 1;
  iVar2 = 0;
  if (*(int *)(*(int *)(param_1 + 4) + 0x1c) == 0) {
    DAT_1001218c = 0;
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar1 + 100))(piVar1,s_Error__no_preserved_active_movie_10012998,param_2 + 0xc);
  }
  if (DAT_1001218c != 0) {
    if (*(int *)(*(int *)(param_1 + 4) + 0x20) == 0) {
      DAT_1001218c = 0;
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar1 + 100))(piVar1,s_Error__no_preserved_castLib_10012974,param_2 + 0xc);
    }
    if (DAT_1001218c == 0) goto LAB_100062c7;
    if (*(int *)(*(int *)(param_1 + 4) + 0x30) == 0) {
      DAT_1001218c = 0;
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar1 + 100))(piVar1,s_Error__no_preserved_member_10012de4,param_2 + 0xc);
    }
    if (DAT_1001218c == 0) goto LAB_100062c7;
    if (*(int *)(*(int *)(param_1 + 4) + 0x44) == 0) {
      DAT_1001218c = 0;
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar1 + 100))(piVar1,s_Error__no_preserved_styles_for_m_10012db4,param_2 + 0xc)
      ;
    }
  }
  if (DAT_1001218c == 0) {
    return 0;
  }
  iVar2 = *(int *)(param_1 + 4);
  iVar2 = (**(code **)(**(int **)(iVar2 + 0x28) + 0x14))
                    (*(int **)(iVar2 + 0x28),*(undefined4 *)(iVar2 + 0x54),
                     *(undefined4 *)(iVar2 + 0x58),*(undefined4 *)(iVar2 + 0x44),0,0,auStack_18);
  if (iVar2 == 0) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x30);
    iVar2 = (**(code **)(*piVar1 + 0x18))(piVar1,auStack_18);
    if (iVar2 == 0) goto LAB_100062c7;
    switch(iVar2) {
    case -0x7ffbf445:
      pcVar3 = s_Error__media_label__scriptStyles_10012834;
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      break;
    case -0x7ffbf444:
      pcVar3 = s_Error__media_format__moaTEStyles_10012788;
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      break;
    case -0x7ffbf443:
      pcVar3 = s_Error__media_of_this_member_is_i_1001271c;
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      break;
    case -0x7ffbf442:
      pcVar3 = s_Error__media_data_invalid_for_la_1001268c;
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      break;
    case -0x7ffbf441:
      pcVar3 = s_Error__media_data_nonexistent_fo_100125f8;
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      break;
    case -0x7ffbf440:
      pcVar3 = s_Error__media_label__scriptStyles_10012584;
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      break;
    default:
      pcVar3 = s_Error__unknown_error_getting_med_100124f0;
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    }
  }
  else {
    pcVar3 = s_Error__couldn_t_prepare_media_in_10013a00;
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  }
  DAT_1001218c = 0;
  (**(code **)(*piVar1 + 100))(piVar1,pcVar3,param_2 + 0xc);
LAB_100062c7:
  if (DAT_1001218c != 0) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x2c);
    (**(code **)(*piVar1 + 0x14))(piVar1,*(undefined4 *)(*(int *)(param_1 + 4) + 0x44));
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x44) = 0;
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x30);
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x30) = 0;
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar1 + 100))(piVar1,&DAT_1001229c,param_2 + 0xc);
  }
  return iVar2;
}



/* ==== FUN_10006321 @ 10006321 ==== 
 * signature: undefined __fastcall FUN_10006321(int param_1, byte param_2)
 * body: 10006321-10006323
 */

void __fastcall FUN_10006321(int param_1,byte param_2)

{
  byte bVar1;
  code *pcVar2;
  byte *in_EAX;
  int unaff_ESI;
  char in_CF;
  
  *(char *)(unaff_ESI + 0x62) = *(char *)(unaff_ESI + 0x62) + (char)((uint)param_1 >> 8) + in_CF;
  bVar1 = *in_EAX;
  *in_EAX = *in_EAX + param_2;
  if (*in_EAX == 0 || SCARRY1(bVar1,param_2) != (char)*in_EAX < '\0') {
    bVar1 = *in_EAX;
    *in_EAX = *in_EAX + param_2;
    *(char *)(param_1 + -0x4defff9e) =
         *(char *)(param_1 + -0x4defff9e) + (char)((uint)in_EAX >> 8) + CARRY1(bVar1,param_2);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}



/* ==== FUN_100063e0 @ 100063e0 ==== 
 * signature: undefined __stdcall FUN_100063e0(undefined4 param_1)
 * body: 100063e0-1000640b
 */

void FUN_100063e0(undefined4 param_1)

{
  int *piVar1;
  
  DAT_1001218c = 0;
  piVar1 = *(int **)(*(int *)(DAT_100156a8 + 4) + 0x18);
  (**(code **)(*piVar1 + 100))(piVar1,param_1,DAT_100156ac + 0xc);
  return;
}



/* ==== FUN_10006420 @ 10006420 ==== 
 * signature: bool __stdcall FUN_10006420(undefined4 param_1, undefined4 param_2)
 * body: 10006420-10006443
 */

bool FUN_10006420(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(*(int *)(DAT_100156a8 + 4) + 0x2c);
  iVar2 = (**(code **)(*piVar1 + 0x1c))(piVar1,param_1,param_2);
  return (bool)('\x01' - (iVar2 == 0));
}



/* ==== FUN_10006450 @ 10006450 ==== 
 * signature: undefined __stdcall FUN_10006450(undefined4 param_1)
 * body: 10006450-10006468
 */

void FUN_10006450(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(DAT_100156a8 + 4) + 0x2c);
  (**(code **)(*piVar1 + 0x20))(piVar1,param_1);
  return;
}



/* ==== FUN_10006470 @ 10006470 ==== 
 * signature: undefined __stdcall FUN_10006470(undefined4 param_1)
 * body: 10006470-10006488
 */

void FUN_10006470(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(DAT_100156a8 + 4) + 0x2c);
  (**(code **)(*piVar1 + 0x20))(piVar1,param_1);
  return;
}



/* ==== FUN_10006490 @ 10006490 ==== 
 * signature: int __stdcall FUN_10006490(int param_1, int param_2)
 * body: 10006490-1000693c
 */

int FUN_10006490(int param_1,int param_2)

{
  char cVar3;
  int iVar1;
  int *piVar2;
  int *unaff_EBX;
  int iVar4;
  uint unaff_EDI;
  char *pcVar5;
  int *piStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int **ppiStack_3c;
  int *piStack_38;
  undefined1 auStack_28 [3];
  undefined1 uStack_25;
  int *piStack_24;
  undefined4 uStack_20;
  int local_1c;
  int aiStack_18 [2];
  int aiStack_10 [3];
  int iStack_4;
  
  DAT_1001218c = 1;
  iVar4 = 0;
  if (*(int *)(*(int *)(param_1 + 4) + 0x1c) == 0) {
    DAT_1001218c = 0;
    piStack_38 = (int *)(param_2 + 0xc);
    ppiStack_3c = (int **)s_Error__no_preserved_active_movie_10013d1c;
    uStack_40 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    piStack_44 = (int *)0x100064cd;
    (**(code **)(*uStack_40 + 100))();
  }
  if (DAT_1001218c == 0) {
LAB_100065f0:
    if (DAT_1001218c != 0) {
      piStack_38 = aiStack_10;
      ppiStack_3c = *(int ***)(*(int *)(param_1 + 4) + 0x34);
      uStack_40 = (int *)0x1000660e;
      iVar1 = (*(code *)(*ppiStack_3c)[5])();
      if (iVar1 != 3) {
        DAT_1001218c = 0;
        piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        (**(code **)(*piVar2 + 100))
                  (piVar2,s_Error__not_a_3_element__r_g_b__i_10013c00,param_2 + 0xc);
      }
      goto LAB_10006632;
    }
LAB_1000670f:
    if (DAT_1001218c == 0) goto LAB_100068c9;
    piStack_38 = aiStack_18;
    ppiStack_3c = (int **)0x2;
    piStack_44 = *(int **)(*(int *)(param_1 + 4) + 0x34);
    uStack_40 = aiStack_10;
    piStack_48 = (int *)0x10006734;
    iVar4 = (**(code **)(*piStack_44 + 0x18))();
    if (iVar4 != 0) {
      DAT_1001218c = 0;
      piStack_48 = (int *)(param_2 + 0xc);
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar2 + 100))(piVar2,s_Error__trouble_fetching_green_el_10013b4c);
      goto LAB_100067ec;
    }
    piStack_48 = (int *)&stack0xffffffd0;
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    iVar4 = (**(code **)(*piVar2 + 0x34))(piVar2,auStack_28);
    if (iVar4 == 0) {
      if (((int)ppiStack_3c < 0) || (0xffff < (int)ppiStack_3c)) {
        pcVar5 = s_Error__green_must_be_0_65535_10013aec;
        piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        goto LAB_100067d5;
      }
      cVar3 = (char)((uint)ppiStack_3c >> 8);
      uStack_40._0_2_ = CONCAT11(cVar3,(undefined1)uStack_40);
      if ((cVar3 != '\0') && ((byte)ppiStack_3c < 0x80)) {
        uStack_40._0_2_ = CONCAT11(cVar3 + -1,(undefined1)uStack_40);
      }
    }
    else {
      pcVar5 = s_Error__trouble_converting_green_i_10013b10;
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
LAB_100067d5:
      DAT_1001218c = 0;
      (**(code **)(*piVar2 + 100))(piVar2,pcVar5,param_2 + 0xc);
    }
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar2 + 0x30))(piVar2,&stack0xffffffcc);
  }
  else {
    piStack_38 = &local_1c;
    ppiStack_3c = *(int ***)(*(int *)(param_1 + 4) + 0x1c);
    uStack_40 = (int *)0x100064f1;
    iVar4 = (*(code *)(*ppiStack_3c)[0x13])();
    if (iVar4 == 0) {
      uStack_40 = aiStack_10;
      piStack_44 = piStack_24;
      piStack_48 = (int *)0x10006527;
      iVar4 = (**(code **)(*piStack_24 + 0x10))();
      if (iVar4 == 0) {
        if (8 < aiStack_18[0]) {
          pcVar5 = s_Error__the_preserved_movie_is_no_10013c64;
          piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          goto LAB_10006568;
        }
      }
      else {
        pcVar5 = s_Error__can_t_identify_stage_wind_10013cbc;
        piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
LAB_10006568:
        piStack_48 = (int *)(param_2 + 0xc);
        DAT_1001218c = 0;
        (**(code **)(*piVar2 + 100))(piVar2,pcVar5);
      }
      piStack_48 = unaff_EBX;
      (**(code **)(*unaff_EBX + 8))();
    }
    else {
      DAT_1001218c = 0;
      uStack_40 = (int *)(param_2 + 0xc);
      piStack_44 = (int *)s_Error__can_t_identify_stage_wind_10013cf0;
      piStack_48 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piStack_48 + 100))();
    }
    if (DAT_1001218c != 0) {
      piStack_24 = (int *)**(undefined4 **)(param_2 + 0x18);
      uStack_20 = (*(undefined4 **)(param_2 + 0x18))[1];
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      iVar1 = (**(code **)(*piVar2 + 0x28))(piVar2,&piStack_24,aiStack_18);
      if (iVar1 == 0) {
        if (iStack_4 == 7) goto LAB_100065f0;
        ppiStack_3c = (int **)s_Error__argument_1_not_an__r_g_b__10013c34;
        uStack_40 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      }
      else {
        ppiStack_3c = (int **)s_Error__can_t_identify_argument_1_100139d0;
        uStack_40 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      }
      piStack_38 = (int *)(param_2 + 0xc);
      DAT_1001218c = 0;
      piStack_44 = (int *)0x100065f0;
      (**(code **)(*uStack_40 + 100))();
      goto LAB_100065f0;
    }
LAB_10006632:
    if (DAT_1001218c != 0) {
      iVar1 = 1;
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x34);
      iVar4 = (**(code **)(*piVar2 + 0x18))(piVar2,&piStack_24,1,&stack0xffffffd4);
      if (iVar4 != 0) {
        DAT_1001218c = 0;
        piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        (**(code **)(*piVar2 + 100))
                  (piVar2,s_Error__trouble_fetching_red_elem_10013bd4,param_2 + 0xc);
        goto LAB_1000670f;
      }
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      iVar4 = (**(code **)(*piVar2 + 0x34))(piVar2,&ppiStack_3c,&piStack_44);
      if (iVar4 == 0) {
        if ((iVar1 < 0) || (0xffff < iVar1)) {
          pcVar5 = s_Error__red_must_be_0_65535_10013b7c;
          piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          goto LAB_100066f8;
        }
      }
      else {
        pcVar5 = s_Error__trouble_converting_red_in_10013b9c;
        piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
LAB_100066f8:
        DAT_1001218c = 0;
        (**(code **)(*piVar2 + 100))(piVar2,pcVar5,param_2 + 0xc);
      }
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar2 + 0x30))(piVar2,&piStack_48);
      goto LAB_1000670f;
    }
  }
LAB_100067ec:
  if (DAT_1001218c == 0) {
    return iVar4;
  }
  iVar1 = 3;
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x34);
  iVar4 = (**(code **)(*piVar2 + 0x18))(piVar2,&piStack_24,3,&stack0xffffffd4);
  if (iVar4 != 0) {
    DAT_1001218c = 0;
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar2 + 100))(piVar2,s_Error__trouble_fetching_blue_ele_10013ac0,param_2 + 0xc);
    goto LAB_100068c9;
  }
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  iVar4 = (**(code **)(*piVar2 + 0x34))(piVar2,&ppiStack_3c,&piStack_44);
  if (iVar4 == 0) {
    if ((iVar1 < 0) || (0xffff < iVar1)) {
      pcVar5 = s_Error__blue_must_be_0_65535_10013a64;
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      goto LAB_100068b2;
    }
  }
  else {
    pcVar5 = s_Error__trouble_converting_blue_i_10013a88;
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
LAB_100068b2:
    DAT_1001218c = 0;
    (**(code **)(*piVar2 + 100))(piVar2,pcVar5,param_2 + 0xc);
  }
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  (**(code **)(*piVar2 + 0x30))(piVar2,&piStack_48);
LAB_100068c9:
  if (DAT_1001218c != 0) {
    piStack_38 = (int *)&uStack_25;
    uStack_40 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    ppiStack_3c = &piStack_24;
    piStack_44 = (int *)0x100068eb;
    iVar4 = (**(code **)(*uStack_40 + 0xac))();
    if (iVar4 != 0) {
      DAT_1001218c = 0;
      piStack_44 = (int *)(param_2 + 0xc);
      piStack_48 = (int *)s_Error__trouble_converting_rgb_to_10013a34;
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar2 + 100))(piVar2);
      return iVar4;
    }
    piStack_44 = (int *)(param_2 + 0xc);
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    piStack_48 = (int *)(unaff_EDI >> 0x18);
    (**(code **)(*piVar2 + 0x58))(piVar2);
    iVar4 = 0;
  }
  return iVar4;
}



/* ==== FUN_10006a70 @ 10006a70 ==== 
 * signature: int __stdcall FUN_10006a70(int param_1, int param_2)
 * body: 10006a70-10006ec1
 */

/* WARNING: Type propagation algorithm not settling */

int FUN_10006a70(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *unaff_EBX;
  byte unaff_SI;
  int iVar3;
  int ****unaff_EDI;
  int *******pppppppiVar4;
  int *******pppppppiStack_78;
  int *piStack_74;
  int *******pppppppiStack_70;
  int *******pppppppiStack_6c;
  undefined4 uStack_68;
  int *******pppppppiStack_64;
  int *****pppppiStack_60;
  char *pcStack_5c;
  int *******pppppppiStack_58;
  int *piStack_54;
  int *******pppppppiStack_50;
  int *******pppppppiStack_4c;
  undefined4 uStack_48;
  int *******pppppppiStack_44;
  int *****pppppiStack_40;
  char *pcStack_3c;
  int *******pppppppiStack_38;
  int *piStack_34;
  int *******pppppppiStack_30;
  int *****pppppiStack_20;
  int local_1c [2];
  int *****pppppiStack_14;
  int iStack_10;
  int iStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  DAT_1001218c = 1;
  iVar3 = 0;
  if (*(int *)(*(int *)(param_1 + 4) + 0x1c) == 0) {
    DAT_1001218c = 0;
    pppppppiStack_30 = (int *******)(param_2 + 0xc);
    piStack_34 = (int *)s_Error__no_preserved_active_movie_10013d1c;
    pppppppiStack_38 = *(int ********)(*(int *)(param_1 + 4) + 0x18);
    pcStack_3c = (char *)0x10006aad;
    (*(code *)(*pppppppiStack_38)[0x19])();
  }
  if (DAT_1001218c == 0) {
LAB_10006bb0:
    if (DAT_1001218c == 0) goto LAB_10006c61;
    iVar2 = 1;
    if (iStack_c == 2) {
      iVar2 = 3;
    }
    else if (iStack_c == 4) {
      iVar2 = 0xf;
    }
    else if (iStack_c == 8) {
      iVar2 = 0xff;
    }
    if ((iStack_10 < 0) || (iVar2 < iStack_10)) {
      DAT_1001218c = 0;
      pppppppiStack_30 = (int *******)(param_2 + 0xc);
      piStack_34 = (int *)s_Error__index_must_be_0_1__1_bit__10013edc;
      pppppppiStack_38 = *(int ********)(*(int *)(param_1 + 4) + 0x18);
      pcStack_3c = (char *)0x10006c16;
      (*(code *)(*pppppppiStack_38)[0x19])();
    }
  }
  else {
    pppppppiStack_30 = (int *******)local_1c;
    piStack_34 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
    pppppppiStack_38 = (int *******)0x10006ad1;
    iVar3 = (**(code **)(*piStack_34 + 0x4c))();
    if (iVar3 == 0) {
      pppppppiStack_38 = (int *******)&pppppiStack_14;
      pppppiStack_40 = (int *****)0x10006b07;
      iVar3 = (**(code **)(*unaff_EBX + 0x10))();
      if (iVar3 == 0) {
        if (8 < local_1c[0]) {
          pppppppiStack_44 = (int *******)s_Error__the_stage_is_not_using_a_p_10013f7c;
          uStack_48 = *(int ********)(*(int *)(param_1 + 4) + 0x18);
          goto LAB_10006b48;
        }
      }
      else {
        pppppppiStack_44 = (int *******)s_Error__can_t_identify_the_stage__10013fac;
        uStack_48 = *(int ********)(*(int *)(param_1 + 4) + 0x18);
LAB_10006b48:
        pppppiStack_40 = (int *****)(param_2 + 0xc);
        DAT_1001218c = 0;
        pppppppiStack_4c = (int *******)0x10006b4e;
        (**(code **)((int)*uStack_48 + 100))();
      }
      pppppppiStack_44 = (int *******)0x10006b58;
      pppppiStack_40 = (int *****)unaff_EDI;
      (*(code *)(*unaff_EDI)[2])();
    }
    else {
      DAT_1001218c = 0;
      pppppppiStack_38 = (int *******)(param_2 + 0xc);
      pcStack_3c = s_Error__can_t_identify_stage_wind_10013cf0;
      pppppiStack_40 = *(int ******)(*(int *)(param_1 + 4) + 0x18);
      pppppppiStack_44 = (int *******)0x10006af6;
      (*(code *)(*pppppiStack_40)[0x19])();
    }
    if (DAT_1001218c != 0) {
      uStack_8 = **(undefined4 **)(param_2 + 0x18);
      uStack_4 = (*(undefined4 **)(param_2 + 0x18))[1];
      pppppppiStack_30 = (int *******)&iStack_10;
      pppppppiStack_38 = *(int ********)(*(int *)(param_1 + 4) + 0x18);
      piStack_34 = &uStack_8;
      pcStack_3c = (char *)0x10006b8b;
      iVar3 = (*(code *)(*pppppppiStack_38)[0xd])();
      if (iVar3 != 0) {
        DAT_1001218c = 0;
        pppppppiStack_30 = (int *******)(param_2 + 0xc);
        piStack_34 = (int *)s_Error__trouble_converting_argume_10013f3c;
        pppppppiStack_38 = *(int ********)(*(int *)(param_1 + 4) + 0x18);
        pcStack_3c = (char *)0x10006bb0;
        (*(code *)(*pppppppiStack_38)[0x19])();
      }
      goto LAB_10006bb0;
    }
  }
  if (DAT_1001218c == 0) {
    return iVar3;
  }
  pppppppiStack_30 = (int *******)&pppppiStack_20;
  pppppppiStack_38 = *(int ********)(*(int *)(param_1 + 4) + 0x18);
  piStack_34 = (int *)iStack_10;
  pcStack_3c = (char *)0x10006c3c;
  iVar3 = (*(code *)(*pppppppiStack_38)[0x2c])();
  if (iVar3 != 0) {
    DAT_1001218c = 0;
    pppppppiStack_30 = (int *******)(param_2 + 0xc);
    piStack_34 = (int *)s_Error__trouble_converting_index_t_10013eac;
    pppppppiStack_38 = *(int ********)(*(int *)(param_1 + 4) + 0x18);
    pcStack_3c = (char *)0x10006c61;
    (*(code *)(*pppppppiStack_38)[0x19])();
  }
LAB_10006c61:
  if (DAT_1001218c != 0) {
    pppppppiVar4 = (int *******)(param_2 + 0xc);
    piStack_34 = *(int **)(*(int *)(param_1 + 4) + 0x34);
    pppppppiStack_38 = (int *******)0x10006c7e;
    pppppppiStack_30 = pppppppiVar4;
    iVar3 = (**(code **)(*piStack_34 + 0xc))();
    if (iVar3 != 0) {
      DAT_1001218c = 0;
      pcStack_3c = s_Error__trouble_creating_list_10013e88;
      pppppiStack_40 = *(int ******)(*(int *)(param_1 + 4) + 0x18);
      pppppppiStack_44 = (int *******)0x10006ca0;
      pppppppiStack_38 = pppppppiVar4;
      (*(code *)(*pppppiStack_40)[0x19])();
      return iVar3;
    }
    pppppppiStack_38 = (int *******)&pppppiStack_20;
    pppppiStack_40 = *(int ******)(*(int *)(param_1 + 4) + 0x18);
    pcStack_3c = (char *)(uint)(ushort)((ushort)unaff_SI * 0x101);
    pppppppiStack_44 = (int *******)0x10006ccb;
    iVar3 = (*(code *)(*pppppiStack_40)[0x16])();
    if (iVar3 == 0) {
      pppppppiStack_44 = (int *******)&stack0xffffffd4;
      pppppppiStack_4c = *(int ********)(*(int *)(param_1 + 4) + 0x34);
      pppppppiStack_50 = (int *******)0x10006d0e;
      uStack_48 = pppppppiVar4;
      iVar3 = (*(code *)(*pppppppiStack_4c)[4])();
      if (iVar3 != 0) {
        DAT_1001218c = 0;
        piStack_54 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        pppppppiStack_58 = (int *******)0x10006d2b;
        pppppppiStack_50 = pppppppiVar4;
        (**(code **)(*piStack_54 + 0x30))();
        pcStack_5c = s_Error__trouble_adding_red_value_t_10013e2c;
        pppppiStack_60 = *(int ******)(*(int *)(param_1 + 4) + 0x18);
        pppppppiStack_64 = (int *******)0x10006d3d;
        pppppppiStack_58 = pppppppiVar4;
        (*(code *)(*pppppiStack_60)[0x19])();
      }
      pppppppiStack_50 = (int *******)&pppppppiStack_38;
      piStack_54 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      pppppppiStack_58 = (int *******)0x10006d4e;
      (**(code **)(*piStack_54 + 0x30))();
    }
    else {
      DAT_1001218c = 0;
      uStack_48 = *(int ********)(*(int *)(param_1 + 4) + 0x18);
      pppppppiStack_4c = (int *******)0x10006ce8;
      pppppppiStack_44 = pppppppiVar4;
      (*(code *)(*uStack_48)[0xc])();
      pppppppiStack_50 = (int *******)s_Error__trouble_converting_red_va_10013e5c;
      piStack_54 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      pppppppiStack_58 = (int *******)0x10006cfa;
      pppppppiStack_4c = pppppppiVar4;
      (**(code **)(*piStack_54 + 100))();
    }
    if (DAT_1001218c != 0) {
      pppppppiStack_58 = (int *******)&pppppiStack_40;
      pppppiStack_60 = *(int ******)(*(int *)(param_1 + 4) + 0x18);
      pcStack_5c = (char *)(uint)(ushort)((ushort)uStack_48._1_1_ * 0x101);
      pppppppiStack_64 = (int *******)0x10006d7b;
      iVar3 = (*(code *)(*pppppiStack_60)[0x16])();
      if (iVar3 == 0) {
        pppppppiStack_64 = (int *******)&pppppppiStack_4c;
        pppppppiStack_6c = *(int ********)(*(int *)(param_1 + 4) + 0x34);
        pppppppiStack_70 = (int *******)0x10006dbe;
        uStack_68 = pppppppiVar4;
        iVar3 = (*(code *)(*pppppppiStack_6c)[4])();
        if (iVar3 != 0) {
          DAT_1001218c = 0;
          piStack_74 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          pppppppiStack_78 = (int *******)0x10006ddb;
          pppppppiStack_70 = pppppppiVar4;
          (**(code **)(*piStack_74 + 0x30))();
          piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          pppppppiStack_78 = pppppppiVar4;
          (**(code **)(*piVar1 + 100))(piVar1,s_Error__trouble_adding_green_valu_10013dc8);
        }
        pppppppiStack_70 = (int *******)&pppppppiStack_58;
        piStack_74 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        pppppppiStack_78 = (int *******)0x10006dfe;
        (**(code **)(*piStack_74 + 0x30))();
      }
      else {
        DAT_1001218c = 0;
        uStack_68 = *(int ********)(*(int *)(param_1 + 4) + 0x18);
        pppppppiStack_6c = (int *******)0x10006d98;
        pppppppiStack_64 = pppppppiVar4;
        (*(code *)(*uStack_68)[0xc])();
        pppppppiStack_70 = (int *******)s_Error__trouble_converting_green_v_10013dfc;
        piStack_74 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        pppppppiStack_78 = (int *******)0x10006daa;
        pppppppiStack_6c = pppppppiVar4;
        (**(code **)(*piStack_74 + 100))();
      }
      if (DAT_1001218c != 0) {
        pppppppiStack_78 = (int *******)&pppppiStack_60;
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        iVar3 = (**(code **)(*piVar1 + 0x58))(piVar1,(ushort)uStack_68._2_1_ * 0x101);
        if (iVar3 != 0) {
          DAT_1001218c = 0;
          piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          (**(code **)(*piVar1 + 0x30))(piVar1,pppppppiVar4);
          piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          (**(code **)(*piVar1 + 100))
                    (piVar1,s_Error__trouble_converting_blue_v_10013d9c,pppppppiVar4);
          return iVar3;
        }
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x34);
        iVar3 = (**(code **)(*piVar1 + 0x10))(piVar1,pppppppiVar4,&pppppppiStack_6c);
        if (iVar3 != 0) {
          DAT_1001218c = 0;
          piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          (**(code **)(*piVar1 + 0x30))(piVar1,pppppppiVar4);
          piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          (**(code **)(*piVar1 + 100))
                    (piVar1,s_Error__trouble_adding_blue_value_10013d68,pppppppiVar4);
        }
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        (**(code **)(*piVar1 + 0x30))(piVar1,&pppppppiStack_78);
      }
    }
  }
  return iVar3;
}



/* ==== FUN_10006fe0 @ 10006fe0 ==== 
 * signature: int __stdcall FUN_10006fe0(int param_1, int param_2)
 * body: 10006fe0-1000759f
 */

int FUN_10006fe0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *unaff_EBX;
  int iVar3;
  int *unaff_EBP;
  int *unaff_ESI;
  int *unaff_EDI;
  char *pcVar4;
  int *piStack_6c;
  int *piStack_68;
  undefined1 *puStack_64;
  int *piStack_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int local_38;
  int local_34;
  undefined1 auStack_2c [4];
  undefined1 local_28 [4];
  undefined1 auStack_24 [8];
  HPALETTE pHStack_1c;
  
  DAT_1001218c = 1;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_38 = **(int **)(param_2 + 0x18);
  local_34 = (*(int **)(param_2 + 0x18))[1];
  puStack_64 = local_28;
  piStack_6c = *(int **)(*(int *)(param_1 + 4) + 0x28);
  piStack_68 = &local_38;
  iVar1 = (**(code **)(*piStack_6c + 0xc))();
  if (iVar1 != 0) {
    DAT_1001218c = 0;
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar2 + 100))(piVar2,s_Error__argument_1_is_not_a_cast_m_10014254,param_2 + 0xc);
  }
  if (DAT_1001218c == 0) {
LAB_10007189:
    if (DAT_1001218c != 0) {
      iVar1 = (**(code **)(*piStack_50 + 0xc))
                        (piStack_50,*(undefined4 *)(*(int *)(param_1 + 4) + 0x5c),auStack_2c);
      if (iVar1 == 0) {
        piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        iVar1 = (**(code **)(*piVar2 + 0x38))(piVar2,&local_38,&local_48);
        if (iVar1 == 0) {
          if (*(int **)(*(int *)(param_1 + 4) + 0x60) != unaff_EBX) {
            pcVar4 = s_Error__this_is_not_a__palette_me_100140ec;
            piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
            goto LAB_1000722f;
          }
        }
        else {
          pcVar4 = s_Error__could_not_convert_the_mem_10014118;
          piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
LAB_1000722f:
          DAT_1001218c = 0;
          (**(code **)(*piVar2 + 100))(piVar2,pcVar4,param_2 + 0xc);
        }
        piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        (**(code **)(*piVar2 + 0x30))(piVar2,&local_44);
      }
      else {
        DAT_1001218c = 0;
        piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        (**(code **)(*piVar2 + 100))
                  (piVar2,s_Error__could_not_identify_the_me_10014150,param_2 + 0xc);
      }
    }
  }
  else {
    local_44 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
    uStack_40 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    iVar1 = (**(code **)(*piVar2 + 0x34))(piVar2,&local_44,&local_38);
    if (iVar1 != 0) {
      DAT_1001218c = 0;
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar2 + 100))(piVar2,s_Error__trouble_converting_argume_10014214,param_2 + 0xc)
      ;
    }
    if (DAT_1001218c != 0) {
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
      iVar1 = (**(code **)(*piVar2 + 0x18))(piVar2,&stack0xffffffa8);
      if (iVar1 == 0) {
        iVar1 = (**(code **)(*unaff_EBP + 0x28))(unaff_EBP,uStack_3c,&stack0xffffffa4);
        if (iVar1 == 0) {
          iVar1 = (**(code **)(*piStack_68 + 0x34))(piStack_68,local_44,&puStack_64);
          if (iVar1 == 0) goto LAB_10007189;
          DAT_1001218c = 0;
          (**(code **)(*unaff_EBX + 8))(unaff_EBX);
          unaff_ESI = (int *)0x0;
          (**(code **)(*unaff_EDI + 8))(unaff_EDI);
          piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          pcVar4 = s_Error__could_not_identify_the_me_10014184;
          iVar3 = *piVar2;
        }
        else {
          DAT_1001218c = 0;
          (**(code **)(*piStack_6c + 8))(piStack_6c);
          piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          pcVar4 = s_Error__could_not_identify_the_ca_100141b0;
          iVar3 = *piVar2;
        }
        (**(code **)(iVar3 + 100))(piVar2,pcVar4,param_2 + 0xc);
      }
      else {
        DAT_1001218c = 0;
        piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        (**(code **)(*piVar2 + 100))
                  (piVar2,s_Error__could_not_identify_the_ac_100141e0,param_2 + 0xc);
      }
      goto LAB_10007189;
    }
  }
  pHStack_1c = (HPALETTE)0x0;
  if (DAT_1001218c != 0) {
    iVar1 = *(int *)(param_1 + 4);
    iVar1 = (**(code **)(**(int **)(iVar1 + 0x28) + 0x14))
                      (*(int **)(iVar1 + 0x28),*(undefined4 *)(iVar1 + 0x60),
                       *(undefined4 *)(iVar1 + 100),0,0,0,auStack_24);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*piStack_50 + 0x14))(piStack_50,auStack_24);
      if (iVar1 == 0) goto LAB_100072c2;
      pHStack_1c = (HPALETTE)0x0;
      pcVar4 = s_Error__trouble_getting_palette_m_10014054;
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    }
    else {
      pcVar4 = s_Error__couldn_t_prepare_palette_m_100140b8;
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    }
    DAT_1001218c = 0;
    (**(code **)(*piVar2 + 100))(piVar2,pcVar4,param_2 + 0xc);
  }
LAB_100072c2:
  if (DAT_1001218c != 0) {
    iVar1 = FUN_10007710(local_38,&stack0xffffffa4,pHStack_1c);
    if (iVar1 != 0) {
      DAT_1001218c = 0;
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar2 + 100))
                (piVar2,s_Error__trouble_converting_index_t_10013fe4,param_2 + 0xc);
    }
    if (DAT_1001218c != 0) {
      iVar3 = param_2 + 0xc;
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x34);
      iVar1 = (**(code **)(*piVar2 + 0xc))(piVar2,iVar3);
      if (iVar1 == 0) {
        piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        iVar1 = (**(code **)(*piVar2 + 0x58))
                          (piVar2,(ushort)(byte)puStack_64 * 0x101,&stack0xffffffac);
        if (iVar1 == 0) {
          piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x34);
          iVar1 = (**(code **)(*piVar2 + 0x10))(piVar2,iVar3,&stack0xffffffa0);
          if (iVar1 != 0) {
            DAT_1001218c = 0;
            piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
            (**(code **)(*piVar2 + 0x30))(piVar2,iVar3);
            piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
            (**(code **)(*piVar2 + 100))(piVar2,s_Error__trouble_adding_red_value_t_10013e2c,iVar3);
          }
          piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          (**(code **)(*piVar2 + 0x30))(piVar2,&piStack_6c);
        }
        else {
          DAT_1001218c = 0;
          piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          (**(code **)(*piVar2 + 0x30))(piVar2,iVar3);
          piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          (**(code **)(*piVar2 + 100))(piVar2,s_Error__trouble_converting_red_va_10013e5c,iVar3);
        }
        if (DAT_1001218c != 0) {
          piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          iVar1 = (**(code **)(*piVar2 + 0x58))
                            (piVar2,(ushort)(byte)((uint)unaff_EDI >> 8) * 0x101,&local_4c);
          if (iVar1 == 0) {
            piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x34);
            iVar1 = (**(code **)(*piVar2 + 0x10))(piVar2,iVar3,&stack0xffffffa8);
            if (iVar1 != 0) {
              DAT_1001218c = 0;
              piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
              (**(code **)(*piVar2 + 0x30))(piVar2,iVar3);
              piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
              (**(code **)(*piVar2 + 100))(piVar2,s_Error__trouble_adding_green_valu_10013dc8,iVar3)
              ;
            }
            piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
            (**(code **)(*piVar2 + 0x30))(piVar2,&puStack_64);
          }
          else {
            DAT_1001218c = 0;
            piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
            (**(code **)(*piVar2 + 0x30))(piVar2,iVar3);
            piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
            (**(code **)(*piVar2 + 100))(piVar2,s_Error__trouble_converting_green_v_10013dfc,iVar3);
          }
          if (DAT_1001218c != 0) {
            piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
            iVar1 = (**(code **)(*piVar2 + 0x58))
                              (piVar2,(ushort)(byte)((uint)unaff_EDI >> 0x10) * 0x101,&local_4c);
            if (iVar1 == 0) {
              piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x34);
              iVar1 = (**(code **)(*piVar2 + 0x10))(piVar2,iVar3,&stack0xffffffa8);
              if (iVar1 != 0) {
                DAT_1001218c = 0;
                piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                (**(code **)(*piVar2 + 0x30))(piVar2,iVar3);
                piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                (**(code **)(*piVar2 + 100))
                          (piVar2,s_Error__trouble_adding_blue_value_10013d68,iVar3);
              }
              piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
              (**(code **)(*piVar2 + 0x30))(piVar2,&puStack_64);
            }
            else {
              DAT_1001218c = 0;
              piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
              (**(code **)(*piVar2 + 0x30))(piVar2,iVar3);
              piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
              (**(code **)(*piVar2 + 100))(piVar2,s_Error__trouble_converting_blue_v_10013d9c,iVar3)
              ;
            }
          }
        }
      }
      else {
        DAT_1001218c = 0;
        piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        (**(code **)(*piVar2 + 100))(piVar2,s_Error__trouble_creating_list_10013e88,iVar3);
      }
    }
  }
  if (pHStack_1c != (HPALETTE)0x0) {
    DeleteObject(pHStack_1c);
  }
  if (piStack_50 != (int *)0x0) {
    (**(code **)(*piStack_50 + 8))(piStack_50);
  }
  if (unaff_EBX != (int *)0x0) {
    (**(code **)(*unaff_EBX + 8))(unaff_EBX);
  }
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 8))(unaff_ESI);
  }
  return iVar1;
}



/* ==== FUN_10007710 @ 10007710 ==== 
 * signature: undefined4 __stdcall FUN_10007710(int param_1, BYTE * param_2, HPALETTE param_3)
 * body: 10007710-10007781
 */

undefined4 FUN_10007710(int param_1,BYTE *param_2,HPALETTE param_3)

{
  UINT UVar1;
  tagPALETTEENTRY local_4;
  
  if ((param_1 < 0x100) && (-1 < param_1)) {
    UVar1 = GetPaletteEntries(param_3,0xff - param_1,1,&local_4);
    if (UVar1 != 1) {
      return 0xfffffffd;
    }
    *param_2 = local_4.peRed;
    param_2[1] = local_4.peGreen;
    param_2[2] = local_4.peBlue;
    return 0;
  }
  return 0xfffffffe;
}



/* ==== FUN_100077a0 @ 100077a0 ==== 
 * signature: int __stdcall FUN_100077a0(int param_1, int param_2)
 * body: 100077a0-10007e22
 */

int FUN_100077a0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *unaff_EBX;
  int *unaff_ESI;
  int *unaff_EDI;
  char *pcVar4;
  int *piStack_78;
  int *piStack_74;
  int *piStack_60;
  int *piStack_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  int iStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [8];
  int local_30;
  int local_2c;
  int local_28;
  undefined1 auStack_24 [8];
  HPALETTE pHStack_1c;
  
  DAT_1001218c = 1;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_30 = **(int **)(param_2 + 0x18);
  local_2c = (*(int **)(param_2 + 0x18))[1];
  piStack_74 = &local_28;
  piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x28);
  piStack_78 = &local_30;
  iVar1 = (**(code **)(*piVar3 + 0xc))(piVar3);
  if (iVar1 != 0) {
    DAT_1001218c = 0;
    piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar3 + 100))(piVar3,s_Error__argument_1_is_not_a_cast_m_10014254,param_2 + 0xc);
  }
  if (DAT_1001218c != 0) {
    piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    iVar1 = (**(code **)(*piVar3 + 0x18))(piVar3,&stack0xffffff9c);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*unaff_EDI + 0x28))(unaff_EDI,uStack_3c,&stack0xffffff98);
      if (iVar1 != 0) {
        DAT_1001218c = 0;
        (**(code **)(*piStack_78 + 8))(piStack_78);
        piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        pcVar4 = s_Error__could_not_identify_the_ca_100141b0;
        goto LAB_100078de;
      }
      iVar1 = (**(code **)(*piStack_74 + 0x34))(piStack_74,iStack_44,&stack0xffffff90);
      if (iVar1 != 0) {
        DAT_1001218c = 0;
        (**(code **)(*piStack_60 + 8))(piStack_60);
        unaff_EBX = (int *)0x0;
        (**(code **)(*unaff_ESI + 8))(unaff_ESI);
        piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        pcVar4 = s_Error__could_not_identify_the_me_10014184;
        goto LAB_100078de;
      }
    }
    else {
      DAT_1001218c = 0;
      pcVar4 = s_Error__could_not_identify_the_ac_100141e0;
      piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
LAB_100078de:
      (**(code **)(*piVar3 + 100))(piVar3,pcVar4,param_2 + 0xc);
    }
    if (DAT_1001218c != 0) {
      iVar1 = (**(code **)(*piStack_5c + 0xc))
                        (piStack_5c,*(undefined4 *)(*(int *)(param_1 + 4) + 0x5c),&local_2c);
      if (iVar1 == 0) {
        piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        iVar1 = (**(code **)(*piVar3 + 0x38))(piVar3,auStack_38,&local_54);
        if (iVar1 == 0) {
          if (*(int **)(*(int *)(param_1 + 4) + 0x60) != piStack_60) {
            pcVar4 = s_Error__this_is_not_a__palette_me_100140ec;
            piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
            goto LAB_1000798a;
          }
        }
        else {
          pcVar4 = s_Error__could_not_convert_the_mem_10014118;
          piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
LAB_1000798a:
          DAT_1001218c = 0;
          (**(code **)(*piVar3 + 100))(piVar3,pcVar4,param_2 + 0xc);
        }
        piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        (**(code **)(*piVar3 + 0x30))(piVar3,&iStack_44);
      }
      else {
        DAT_1001218c = 0;
        piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        (**(code **)(*piVar3 + 100))
                  (piVar3,s_Error__could_not_identify_the_me_10014150,param_2 + 0xc);
      }
    }
  }
  pHStack_1c = (HPALETTE)0x0;
  if (DAT_1001218c != 0) {
    iVar1 = *(int *)(param_1 + 4);
    iVar1 = (**(code **)(**(int **)(iVar1 + 0x28) + 0x14))
                      (*(int **)(iVar1 + 0x28),*(undefined4 *)(iVar1 + 0x60),
                       *(undefined4 *)(iVar1 + 100),0,0,0,auStack_24);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*piStack_5c + 0x14))(piStack_5c,auStack_24);
      if (iVar1 == 0) goto LAB_10007a1d;
      pHStack_1c = (HPALETTE)0x0;
      pcVar4 = s_Error__trouble_getting_palette_m_10014054;
      piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    }
    else {
      pcVar4 = s_Error__couldn_t_prepare_palette_m_100140b8;
      piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    }
    DAT_1001218c = 0;
    (**(code **)(*piVar3 + 100))(piVar3,pcVar4,param_2 + 0xc);
  }
LAB_10007a1d:
  if (DAT_1001218c == 0) {
LAB_10007adb:
    if (DAT_1001218c != 0) {
      iVar2 = 1;
      piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x34);
      iVar1 = (**(code **)(*piVar3 + 0x18))(piVar3,&local_50,1,&local_58);
      if (iVar1 != 0) {
        DAT_1001218c = 0;
        piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        (**(code **)(*piVar3 + 100))
                  (piVar3,s_Error__trouble_fetching_red_elem_10013bd4,param_2 + 0xc);
        goto LAB_10007bb8;
      }
      piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      iVar1 = (**(code **)(*piVar3 + 0x34))(piVar3,&stack0xffffff98,&piStack_78);
      if (iVar1 == 0) {
        if ((iVar2 < 0) || (0xffff < iVar2)) {
          pcVar4 = s_Error__red_must_be_0_65535_10013b7c;
          piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          goto LAB_10007ba1;
        }
      }
      else {
        pcVar4 = s_Error__trouble_converting_red_in_10013b9c;
        piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
LAB_10007ba1:
        DAT_1001218c = 0;
        (**(code **)(*piVar3 + 100))(piVar3,pcVar4,param_2 + 0xc);
      }
      piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar3 + 0x30))(piVar3,&piStack_74);
      goto LAB_10007bb8;
    }
LAB_10007c95:
    if (DAT_1001218c != 0) {
      iVar2 = 3;
      piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x34);
      iVar1 = (**(code **)(*piVar3 + 0x18))(piVar3,&local_50,3,&local_58);
      if (iVar1 != 0) {
        DAT_1001218c = 0;
        piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        (**(code **)(*piVar3 + 100))
                  (piVar3,s_Error__trouble_fetching_blue_ele_10013ac0,param_2 + 0xc);
        goto LAB_10007d72;
      }
      piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      iVar1 = (**(code **)(*piVar3 + 0x34))(piVar3,&stack0xffffff98,&piStack_78);
      if (iVar1 == 0) {
        if ((iVar2 < 0) || (0xffff < iVar2)) {
          pcVar4 = s_Error__blue_must_be_0_65535_10013a64;
          piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          goto LAB_10007d5b;
        }
      }
      else {
        pcVar4 = s_Error__trouble_converting_blue_i_10013a88;
        piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
LAB_10007d5b:
        DAT_1001218c = 0;
        (**(code **)(*piVar3 + 100))(piVar3,pcVar4,param_2 + 0xc);
      }
      piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar3 + 0x30))(piVar3,&piStack_74);
      goto LAB_10007d72;
    }
  }
  else {
    local_50 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
    uStack_4c = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
    piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    iVar2 = (**(code **)(*piVar3 + 0x28))(piVar3,&local_50,&iStack_44);
    if (iVar2 == 0) {
      if (iStack_44 != 7) {
        pcVar4 = s_Error__argument_1_not_an__r_g_b__10013c34;
        piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        goto LAB_10007a93;
      }
    }
    else {
      pcVar4 = s_Error__can_t_identify_argument_1_100139d0;
      piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
LAB_10007a93:
      DAT_1001218c = 0;
      (**(code **)(*piVar3 + 100))(piVar3,pcVar4,param_2 + 0xc);
    }
    if (DAT_1001218c != 0) {
      piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x34);
      iVar2 = (**(code **)(*piVar3 + 0x14))(piVar3,&local_50);
      if (iVar2 != 3) {
        DAT_1001218c = 0;
        piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        (**(code **)(*piVar3 + 100))
                  (piVar3,s_Error__not_a_3_element__r_g_b__i_10013c00,param_2 + 0xc);
      }
      goto LAB_10007adb;
    }
LAB_10007bb8:
    if (DAT_1001218c != 0) {
      iVar2 = 2;
      piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x34);
      iVar1 = (**(code **)(*piVar3 + 0x18))(piVar3,&local_50,2,&local_58);
      if (iVar1 != 0) {
        DAT_1001218c = 0;
        piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        (**(code **)(*piVar3 + 100))
                  (piVar3,s_Error__trouble_fetching_green_el_10013b4c,param_2 + 0xc);
        goto LAB_10007c95;
      }
      piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      iVar1 = (**(code **)(*piVar3 + 0x34))(piVar3,&stack0xffffff98,&piStack_78);
      if (iVar1 == 0) {
        if ((iVar2 < 0) || (0xffff < iVar2)) {
          pcVar4 = s_Error__green_must_be_0_65535_10013aec;
          piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          goto LAB_10007c7e;
        }
      }
      else {
        pcVar4 = s_Error__trouble_converting_green_i_10013b10;
        piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
LAB_10007c7e:
        DAT_1001218c = 0;
        (**(code **)(*piVar3 + 100))(piVar3,pcVar4,param_2 + 0xc);
      }
      piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar3 + 0x30))(piVar3,&piStack_74);
      goto LAB_10007c95;
    }
LAB_10007d72:
    if (DAT_1001218c == 0) goto LAB_10007dd2;
    iVar1 = FUN_100015a0(&iStack_40,&stack0xffffff94,pHStack_1c);
    if (iVar1 != 0) {
      DAT_1001218c = 0;
      piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar3 + 100))
                (piVar3,s_Error__trouble_converting_index_t_10013fe4,param_2 + 0xc);
    }
  }
  if (DAT_1001218c != 0) {
    piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar3 + 0x58))(piVar3,iStack_40,param_2 + 0xc);
  }
LAB_10007dd2:
  if (pHStack_1c != (HPALETTE)0x0) {
    DeleteObject(pHStack_1c);
  }
  if (piStack_5c != (int *)0x0) {
    (**(code **)(*piStack_5c + 8))(piStack_5c);
  }
  if (piStack_60 != (int *)0x0) {
    (**(code **)(*piStack_60 + 8))(piStack_60);
  }
  if (unaff_EBX != (int *)0x0) {
    (**(code **)(*unaff_EBX + 8))(unaff_EBX);
  }
  return iVar1;
}



/* ==== USER32.DLL::MessageBoxA @ 10007fd6 ==== 
 * signature: int __stdcall MessageBoxA(HWND hWnd, LPCSTR lpText, LPCSTR lpCaption, UINT uType)
 * body: 10007fd6-10007fdb
 * thunk to: USER32.DLL::MessageBoxA
 */

int MessageBoxA(HWND hWnd,LPCSTR lpText,LPCSTR lpCaption,UINT uType)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10007fd6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = MessageBoxA(hWnd,lpText,lpCaption,uType);
  return iVar1;
}



/* ==== USER32.DLL::GetActiveWindow @ 10007fdc ==== 
 * signature: HWND __stdcall GetActiveWindow(void)
 * body: 10007fdc-10007fe1
 * thunk to: USER32.DLL::GetActiveWindow
 */

HWND GetActiveWindow(void)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10007fdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetActiveWindow();
  return pHVar1;
}



/* ==== USER32.DLL::wvsprintfA @ 10007fe2 ==== 
 * signature: int __stdcall wvsprintfA(LPSTR param_1, LPCSTR param_2, va_list arglist)
 * body: 10007fe2-10007fe7
 * thunk to: USER32.DLL::wvsprintfA
 */

int wvsprintfA(LPSTR param_1,LPCSTR param_2,va_list arglist)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10007fe2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = wvsprintfA(param_1,param_2,arglist);
  return iVar1;
}



/* ==== GDI32.DLL::DeleteObject @ 10007fe8 ==== 
 * signature: BOOL __stdcall DeleteObject(HGDIOBJ ho)
 * body: 10007fe8-10007fed
 * thunk to: GDI32.DLL::DeleteObject
 */

BOOL DeleteObject(HGDIOBJ ho)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10007fe8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DeleteObject(ho);
  return BVar1;
}



/* ==== GDI32.DLL::GetPaletteEntries @ 10007fee ==== 
 * signature: UINT __stdcall GetPaletteEntries(HPALETTE hpal, UINT iStart, UINT cEntries, LPPALETTEENTRY pPalEntries)
 * body: 10007fee-10007ff3
 * thunk to: GDI32.DLL::GetPaletteEntries
 */

UINT GetPaletteEntries(HPALETTE hpal,UINT iStart,UINT cEntries,LPPALETTEENTRY pPalEntries)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10007fee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = GetPaletteEntries(hpal,iStart,cEntries,pPalEntries);
  return UVar1;
}



/* ==== FUN_10007ff4 @ 10007ff4 ==== 
 * signature: undefined FUN_10007ff4(void)
 * body: 10007ff4-10007ff4
 */

void FUN_10007ff4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007ff5 @ 10007ff5 ==== 
 * signature: undefined FUN_10007ff5(void)
 * body: 10007ff5-10007ff5
 */

void FUN_10007ff5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007ff6 @ 10007ff6 ==== 
 * signature: undefined FUN_10007ff6(void)
 * body: 10007ff6-10007ff6
 */

void FUN_10007ff6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007ff7 @ 10007ff7 ==== 
 * signature: undefined FUN_10007ff7(void)
 * body: 10007ff7-10007ff7
 */

void FUN_10007ff7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007ff8 @ 10007ff8 ==== 
 * signature: undefined FUN_10007ff8(void)
 * body: 10007ff8-10007ff8
 */

void FUN_10007ff8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007ff9 @ 10007ff9 ==== 
 * signature: undefined FUN_10007ff9(void)
 * body: 10007ff9-10007ff9
 */

void FUN_10007ff9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007ffa @ 10007ffa ==== 
 * signature: undefined FUN_10007ffa(void)
 * body: 10007ffa-10007ffa
 */

void FUN_10007ffa(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007ffb @ 10007ffb ==== 
 * signature: undefined FUN_10007ffb(void)
 * body: 10007ffb-10007ffb
 */

void FUN_10007ffb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007ffc @ 10007ffc ==== 
 * signature: undefined FUN_10007ffc(void)
 * body: 10007ffc-10007ffc
 */

void FUN_10007ffc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007ffd @ 10007ffd ==== 
 * signature: undefined FUN_10007ffd(void)
 * body: 10007ffd-10007ffd
 */

void FUN_10007ffd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007ffe @ 10007ffe ==== 
 * signature: undefined FUN_10007ffe(void)
 * body: 10007ffe-10007ffe
 */

void FUN_10007ffe(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007fff @ 10007fff ==== 
 * signature: undefined FUN_10007fff(void)
 * body: 10007fff-10007fff
 */

void FUN_10007fff(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FID_conflict:_memcpy @ 10008000 ==== 
 * signature: void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
 * body: 10008000-10008036;10008048-1000805a;1000805c-10008068;10008078-1000809c
 * note: Library Function - Multiple Matches With Different Base Names  _memcpy  _memmove  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    _memcpy
    _memmove
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

void * __cdecl FID_conflict__memcpy(void *_Dst,void *_Src,size_t _Size)

{
  uint uVar1;
  int in_EDX;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  if ((_Src < _Dst) && (_Dst < (void *)((int)_Src + _Size))) {
    puVar3 = (undefined4 *)((int)_Src + _Size);
    puVar5 = (undefined4 *)((int)_Dst + _Size);
    if (((uint)puVar5 & 3) == 0) {
      uVar1 = _Size >> 2;
      while( true ) {
        puVar5 = puVar5 + -1;
        puVar3 = puVar3 + -1;
        if (uVar1 == 0) break;
        uVar1 = uVar1 - 1;
        *puVar5 = *puVar3;
      }
      switch(_Size & 3) {
      case 1:
switchD_100080c9_caseD_1:
        *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
        return _Dst;
      case 2:
switchD_100080c9_caseD_2:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        return _Dst;
      case 3:
switchD_100080c9_caseD_3:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar3 + 1);
        return _Dst;
      }
    }
    else {
      puVar4 = (undefined1 *)((int)puVar3 + -1);
      puVar6 = (undefined1 *)((int)puVar5 + -1);
      if (_Size < 0xd) {
        for (; _Size != 0; _Size = _Size - 1) {
          *puVar6 = *puVar4;
          puVar4 = puVar4 + -1;
          puVar6 = puVar6 + -1;
        }
        return _Dst;
      }
      uVar2 = -in_EDX & 3;
      uVar1 = _Size - uVar2;
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + -1;
        puVar6 = puVar6 + -1;
      }
      puVar3 = (undefined4 *)(puVar4 + -3);
      puVar5 = (undefined4 *)(puVar6 + -3);
      for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + -1;
        puVar5 = puVar5 + -1;
      }
      switch(uVar1 & 3) {
      case 1:
        goto switchD_100080c9_caseD_1;
      case 2:
        goto switchD_100080c9_caseD_2;
      case 3:
        goto switchD_100080c9_caseD_3;
      }
    }
    return _Dst;
  }
  puVar3 = _Dst;
  if (((uint)_Dst & 3) == 0) {
    for (uVar1 = _Size >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *(undefined4 *)_Src;
      _Src = (undefined4 *)((int)_Src + 4);
      puVar3 = puVar3 + 1;
    }
    switch(_Size & 3) {
    case 1:
switchD_10008030_caseD_1:
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      return _Dst;
    case 2:
switchD_10008030_caseD_2:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      return _Dst;
    case 3:
switchD_10008030_caseD_3:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)_Src + 2);
      return _Dst;
    }
  }
  else {
    puVar4 = _Dst;
    if (_Size < 0xd) {
      for (; _Size != 0; _Size = _Size - 1) {
        *puVar4 = *(undefined1 *)_Src;
        _Src = (undefined1 *)((int)_Src + 1);
        puVar4 = puVar4 + 1;
      }
      return _Dst;
    }
    uVar2 = -(int)_Dst & 3;
    uVar1 = _Size - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      _Src = (undefined4 *)((int)_Src + 1);
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = *(undefined4 *)_Src;
      _Src = (undefined4 *)((int)_Src + 4);
      puVar3 = puVar3 + 1;
    }
    switch(uVar1 & 3) {
    case 1:
      goto switchD_10008030_caseD_1;
    case 2:
      goto switchD_10008030_caseD_2;
    case 3:
      goto switchD_10008030_caseD_3;
    }
  }
  return _Dst;
}



/* ==== FUN_10008069 @ 10008069 ==== 
 * signature: undefined4 __stdcall FUN_10008069(void)
 * body: 10008069-10008076
 */

undefined4 FUN_10008069(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_1000809d @ 1000809d ==== 
 * signature: undefined4 __fastcall FUN_1000809d(int param_1)
 * body: 1000809d-100080a8
 */

undefined4 __fastcall FUN_1000809d(int param_1)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  for (; param_1 != 0; param_1 = param_1 + -1) {
    *unaff_EDI = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    unaff_EDI = unaff_EDI + 1;
  }
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_100080a9 @ 100080a9 ==== 
 * signature: undefined4 __fastcall FUN_100080a9(uint param_1, int param_2)
 * body: 100080a9-100080cf;100080e0-100080f5;10008108-10008115
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_100080a9(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 *puVar3;
  undefined1 *puVar4;
  int unaff_EDI;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  puVar3 = (undefined4 *)(unaff_ESI + param_1);
  puVar5 = (undefined4 *)(unaff_EDI + param_1);
  if (((uint)puVar5 & 3) == 0) {
    uVar1 = param_1 >> 2;
    while( true ) {
      puVar5 = puVar5 + -1;
      puVar3 = puVar3 + -1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
      *puVar5 = *puVar3;
    }
    switch(param_1 & 3) {
    case 0:
switchD_100080c9_caseD_0:
      return *(undefined4 *)(unaff_EBP + 8);
    case 2:
switchD_100080c9_caseD_2:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
switchD_100080c9_caseD_3:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return *(undefined4 *)(unaff_EBP + 8);
    }
  }
  else {
    puVar4 = (undefined1 *)((int)puVar3 + -1);
    puVar6 = (undefined1 *)((int)puVar5 + -1);
    if (param_1 < 0xd) {
      for (; param_1 != 0; param_1 = param_1 - 1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + -1;
        puVar6 = puVar6 + -1;
      }
      return *(undefined4 *)(unaff_EBP + 8);
    }
    uVar2 = -param_2 & 3;
    uVar1 = param_1 - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + -1;
      puVar6 = puVar6 + -1;
    }
    puVar3 = (undefined4 *)(puVar4 + -3);
    puVar5 = (undefined4 *)(puVar6 + -3);
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + -1;
      puVar5 = puVar5 + -1;
    }
    switch(uVar1 & 3) {
    case 0:
      goto switchD_100080c9_caseD_0;
    case 2:
      goto switchD_100080c9_caseD_2;
    case 3:
      goto switchD_100080c9_caseD_3;
    }
  }
  *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
  goto switchD_100080c9_caseD_0;
}



/* ==== FUN_100080f6 @ 100080f6 ==== 
 * signature: undefined4 __stdcall FUN_100080f6(void)
 * body: 100080f6-10008107
 */

undefined4 FUN_100080f6(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined2 *)(unaff_EDI + 2) = *(undefined2 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_10008116 @ 10008116 ==== 
 * signature: undefined4 __fastcall FUN_10008116(uint param_1, int param_2)
 * body: 10008116-10008142;10008144-1000814d
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_10008116(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int unaff_EBP;
  int unaff_ESI;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int unaff_EDI;
  undefined1 *puVar5;
  undefined4 *puVar6;
  
  puVar3 = (undefined1 *)(unaff_ESI + -1);
  puVar5 = (undefined1 *)(unaff_EDI + -1);
  if (0xc < param_1) {
    uVar2 = -param_2 & 3;
    uVar1 = param_1 - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar4 = (undefined4 *)(puVar3 + -3);
    puVar6 = (undefined4 *)(puVar5 + -3);
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    switch(uVar1 & 3) {
    case 1:
      *(undefined1 *)((int)puVar6 + 3) = *(undefined1 *)((int)puVar4 + 3);
      break;
    case 2:
      *(undefined2 *)((int)puVar6 + 2) = *(undefined2 *)((int)puVar4 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
      *(undefined2 *)((int)puVar6 + 2) = *(undefined2 *)((int)puVar4 + 2);
      *(undefined1 *)((int)puVar6 + 1) = *(undefined1 *)((int)puVar4 + 1);
      return *(undefined4 *)(unaff_EBP + 8);
    }
    return *(undefined4 *)(unaff_EBP + 8);
  }
  for (; param_1 != 0; param_1 = param_1 - 1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_10008150 @ 10008150 ==== 
 * signature: int __cdecl FUN_10008150(int param_1)
 * body: 10008150-10008157
 */

int __cdecl FUN_10008150(int param_1)

{
  return param_1 + 0x20;
}



/* ==== FUN_10008158 @ 10008158 ==== 
 * signature: undefined FUN_10008158(void)
 * body: 10008158-10008158
 */

void FUN_10008158(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008159 @ 10008159 ==== 
 * signature: undefined FUN_10008159(void)
 * body: 10008159-10008159
 */

void FUN_10008159(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000815a @ 1000815a ==== 
 * signature: undefined FUN_1000815a(void)
 * body: 1000815a-1000815a
 */

void FUN_1000815a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000815b @ 1000815b ==== 
 * signature: undefined FUN_1000815b(void)
 * body: 1000815b-1000815b
 */

void FUN_1000815b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000815c @ 1000815c ==== 
 * signature: undefined FUN_1000815c(void)
 * body: 1000815c-1000815c
 */

void FUN_1000815c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000815d @ 1000815d ==== 
 * signature: undefined FUN_1000815d(void)
 * body: 1000815d-1000815d
 */

void FUN_1000815d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000815e @ 1000815e ==== 
 * signature: undefined FUN_1000815e(void)
 * body: 1000815e-1000815e
 */

void FUN_1000815e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000815f @ 1000815f ==== 
 * signature: undefined FUN_1000815f(void)
 * body: 1000815f-1000815f
 */

void FUN_1000815f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008160 @ 10008160 ==== 
 * signature: int __cdecl FUN_10008160(int param_1)
 * body: 10008160-100081a3
 */

int __cdecl FUN_10008160(int param_1)

{
  if (DAT_10014388 == 0) {
    if ((0x40 < param_1) && (param_1 < 0x5b)) {
      return param_1 + 0x20;
    }
  }
  else {
    __lock(0x15);
    param_1 = FID_conflict__tolower(param_1);
    FUN_10008610(0x15);
  }
  return param_1;
}



/* ==== FID_conflict:_tolower @ 100081b0 ==== 
 * signature: int __cdecl FID_conflict:_tolower(int _C)
 * body: 100081b0-10008294
 * note: Library Function - Multiple Matches With Different Base Names  __tolower_lk  _tolower  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __tolower_lk
    _tolower
   
   Library: Visual Studio 1998 Release */

int __cdecl FID_conflict__tolower(int _C)

{
  uint uVar1;
  LPCSTR _LpSrcStr;
  int iVar2;
  int unaff_EBX;
  uint in_stack_fffffff8;
  byte local_4;
  byte local_3;
  undefined1 local_2;
  
  if (DAT_10014388 == (_locale_t)0x0) {
    if ((0x40 < _C) && (_C < 0x5b)) {
      _C = _C + 0x20;
    }
    return _C;
  }
  if (_C < 0x100) {
    if (DAT_100145bc < 2) {
      uVar1 = *(ushort *)(PTR_DAT_100143b0 + _C * 2) & 1;
    }
    else {
      uVar1 = __isctype(_C,1);
    }
    if (uVar1 == 0) {
      return _C;
    }
  }
  local_4 = (byte)((uint)_C >> 8);
  if ((PTR_DAT_100143b0[(uint)local_4 * 2 + 1] & 0x80) == 0) {
    _LpSrcStr = (LPCSTR)0x1;
    local_3 = 0;
    local_4 = (byte)_C;
  }
  else {
    _LpSrcStr = (LPCSTR)0x2;
    local_2 = 0;
    local_3 = (byte)_C;
  }
  iVar2 = ___crtLCMapStringA(DAT_10014388,(LPCWSTR)0x100,(DWORD)&local_4,_LpSrcStr,
                             (int)&stack0xfffffff8,(LPSTR)0x3,0,unaff_EBX,in_stack_fffffff8);
  if (iVar2 == 0) {
    return _C;
  }
  if (iVar2 == 1) {
    return in_stack_fffffff8 & 0xff;
  }
  return in_stack_fffffff8 & 0xffff;
}



/* ==== FUN_100082a0 @ 100082a0 ==== 
 * signature: undefined4 __stdcall FUN_100082a0(undefined4 param_1, int param_2)
 * body: 100082a0-100083ec
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_100082a0(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_100145cc = GetVersion();
    if (DAT_100142a4 == 0) {
      if (((char)DAT_100145cc == '\x03') && ((DAT_100145cc & 0x80000000) != 0)) {
        FUN_10009ca0(2);
      }
      hModule = GetModuleHandleA(s_kernel32_dll_100142b0);
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,s_IsTNT_100142a8);
        if (pFVar1 != (FARPROC)0x0) {
          FUN_10009ca0(1);
        }
      }
    }
    FUN_10008fd0();
    _DAT_100145d8 = DAT_100145cc >> 8 & 0xff;
    _DAT_100145d4 = DAT_100145cc & 0xff;
    DAT_10014290 = DAT_10014290 + 1;
    DAT_100145cc = DAT_100145cc >> 0x10;
    _DAT_100145d0 = _DAT_100145d4 * 0x100 + _DAT_100145d8;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_10008ff0();
      return 0;
    }
    DAT_10016d44 = GetCommandLineA();
    DAT_10014294 = FUN_10009ad0();
    if ((DAT_10016d44 != (LPSTR)0x0) && (DAT_10014294 != (LPSTR)0x0)) {
      FUN_10009000();
      FUN_100098c0();
      __setargv();
      FUN_10009240();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_10008ff0();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_10014290) {
    DAT_10014290 = DAT_10014290 + -1;
    if (DAT_10014604 == 0) {
      FUN_10008cf0();
    }
    __ioterm();
    __mtterm();
    FUN_10008ff0();
    return 1;
  }
  return 0;
}



/* ==== entry @ 100083f0 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 100083f0-100084bd
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_10014290 = DAT_10014290 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_10014290 < 1) {
      return 0;
    }
    DAT_10014290 = DAT_10014290 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_10016d54 != (code *)0x0) {
      iVar2 = (*DAT_10016d54)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_100082a0(param_1,param_2);
      goto LAB_10008469;
    }
LAB_10008477:
    if (iVar1 != 0) goto LAB_1000848a;
  }
  else {
LAB_10008469:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = thunk_FUN_10001220(param_1);
      goto LAB_10008477;
    }
  }
  if (param_2 == 1) {
    __mtterm();
    FUN_10008ff0();
  }
LAB_1000848a:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_100082a0(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_10016d54 != (code *)0x0)) {
      iVar1 = (*DAT_10016d54)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}



/* ==== __amsg_exit @ 100084c0 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 100084c0-100084f3
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 100084f4-100084f7
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_100142a0 == 1) || ((DAT_100142a0 == 0 && (DAT_100142a4 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_10009cf0(param_1);
  (*(code *)PTR___exit_1001429c)(0xff);
  return;
}



/* ==== __mtinitlocks @ 10008500 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 10008500-10008529
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10014304);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100142f4);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100142e4);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100142c4);
  return extraout_EAX;
}



/* ==== __mtdeletelocks @ 10008530 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 10008530-10008593
 * note: Library Function - Single Match  __mtdeletelocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtdeletelocks
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtdeletelocks(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  
  iVar1 = 0;
  do {
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_100142c0)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_10009f20((LPVOID)(&DAT_100142c0)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100142e4);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100142f4);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10014304);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100142c4);
  return;
}



/* ==== __lock @ 100085a0 ==== 
 * signature: void __cdecl __lock(int _File)
 * body: 100085a0-10008607
 * note: Library Function - Single Match  __lock  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lock
   
   Library: Visual Studio 1998 Release */

void __cdecl __lock(int _File)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  piVar1 = &DAT_100142c0 + _File;
  if (*piVar1 == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)FUN_10009f40(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      __amsg_exit(0x11);
    }
    __lock(0x11);
    if (*piVar1 == 0) {
      InitializeCriticalSection(lpCriticalSection);
      *piVar1 = (int)lpCriticalSection;
    }
    else {
      FUN_10009f20(lpCriticalSection);
    }
    FUN_10008610(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)*piVar1);
  return;
}



/* ==== FUN_10008610 @ 10008610 ==== 
 * signature: undefined __cdecl FUN_10008610(int param_1)
 * body: 10008610-10008626
 */

void __cdecl FUN_10008610(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_100142c0)[param_1]);
  return;
}



/* ==== FID_conflict:__lock_file @ 10008630 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 10008630-10008665
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)(s_<program_name_unknown>_10014b98 + 0x17) < _File) && (_File < (FILE *)0x10014e11))
  {
    __lock(((int)&_File[-0x800a5e]._file >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FUN_10008670 @ 10008670 ==== 
 * signature: undefined __cdecl FUN_10008670(int param_1, int param_2)
 * body: 10008670-10008697
 */

void __cdecl FUN_10008670(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    __lock(param_1 + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}



/* ==== FID_conflict:__lock_file @ 100086a0 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 100086a0-100086d5
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)(s_<program_name_unknown>_10014b98 + 0x17) < _File) && (_File < (FILE *)0x10014e11))
  {
    FUN_10008610(((int)&_File[-0x800a5e]._file >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FUN_100086e0 @ 100086e0 ==== 
 * signature: undefined __cdecl FUN_100086e0(int param_1, int param_2)
 * body: 100086e0-10008707
 */

void __cdecl FUN_100086e0(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_10008610(param_1 + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}



/* ==== FUN_10008710 @ 10008710 ==== 
 * signature: undefined __cdecl FUN_10008710(LPCSTR param_1)
 * body: 10008710-1000872c
 */

void __cdecl FUN_10008710(LPCSTR param_1)

{
  FatalAppExitA(0,param_1);
                    /* WARNING: Subroutine does not return */
  ExitProcess(0xff);
}



/* ==== FUN_1000872d @ 1000872d ==== 
 * signature: undefined FUN_1000872d(void)
 * body: 1000872d-1000872d
 */

void FUN_1000872d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000872e @ 1000872e ==== 
 * signature: undefined FUN_1000872e(void)
 * body: 1000872e-1000872e
 */

void FUN_1000872e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000872f @ 1000872f ==== 
 * signature: undefined FUN_1000872f(void)
 * body: 1000872f-1000872f
 */

void FUN_1000872f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008730 @ 10008730 ==== 
 * signature: undefined FUN_10008730(void)
 * body: 10008730-1000893b
 */

SIZE_T FUN_10008730(LCID param_1,uint param_2,LPCWSTR param_3,int param_4,LPWSTR param_5,
                   SIZE_T param_6,UINT param_7)

{
  int iVar1;
  SIZE_T SVar2;
  LPCSTR lpMultiByteStr;
  SIZE_T cchDest;
  char *lpDestStr;
  
  if (DAT_1001439c == 0) {
    iVar1 = LCMapStringW(0,0x100,(LPCWSTR)&DAT_100143a8,1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringA(0,0x100,&DAT_100143a4,1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_1001439c = 2;
    }
    else {
      DAT_1001439c = 1;
    }
  }
  SVar2 = DAT_1001439c;
  if (0 < param_4) {
    param_4 = FUN_10008940(param_3,param_4);
    SVar2 = DAT_1001439c;
  }
  DAT_1001439c = SVar2;
  if (SVar2 == 1) {
    SVar2 = LCMapStringW(param_1,param_2,param_3,param_4,param_5,param_6);
    return SVar2;
  }
  if (SVar2 == 2) {
    lpDestStr = (char *)0x0;
    if (param_7 == 0) {
      param_7 = DAT_10014398;
    }
    SVar2 = WideCharToMultiByte(param_7,0x220,param_3,param_4,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
    if (SVar2 == 0) {
      return 0;
    }
    lpMultiByteStr = (LPCSTR)FUN_10009f40(SVar2);
    if (lpMultiByteStr == (LPCSTR)0x0) {
      return 0;
    }
    iVar1 = WideCharToMultiByte(param_7,0x220,param_3,param_4,lpMultiByteStr,SVar2,(LPCSTR)0x0,
                                (LPBOOL)0x0);
    if ((((iVar1 != 0) &&
         (cchDest = LCMapStringA(param_1,param_2,lpMultiByteStr,SVar2,(LPSTR)0x0,0), cchDest != 0))
        && (lpDestStr = (char *)FUN_10009f40(cchDest), lpDestStr != (char *)0x0)) &&
       (iVar1 = LCMapStringA(param_1,param_2,lpMultiByteStr,SVar2,lpDestStr,cchDest), iVar1 != 0)) {
      if ((param_2 & 0x400) != 0) {
        if (param_6 != 0) {
          if ((int)cchDest <= (int)param_6) {
            param_6 = cchDest;
          }
          FUN_1000a0b0((char *)param_5,lpDestStr,param_6);
        }
LAB_10008923:
        FUN_10009f20(lpMultiByteStr);
        FUN_10009f20(lpDestStr);
        return cchDest;
      }
      if (param_6 == 0) {
        cchDest = MultiByteToWideChar(param_7,1,lpDestStr,cchDest,(LPWSTR)0x0,0);
      }
      else {
        cchDest = MultiByteToWideChar(param_7,1,lpDestStr,cchDest,param_5,param_6);
      }
      if (cchDest != 0) goto LAB_10008923;
    }
    FUN_10009f20(lpMultiByteStr);
    FUN_10009f20(lpDestStr);
    SVar2 = 0;
  }
  return SVar2;
}



/* ==== FUN_1000893c @ 1000893c ==== 
 * signature: undefined FUN_1000893c(void)
 * body: 1000893c-1000893c
 */

void FUN_1000893c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000893d @ 1000893d ==== 
 * signature: undefined FUN_1000893d(void)
 * body: 1000893d-1000893d
 */

void FUN_1000893d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000893e @ 1000893e ==== 
 * signature: undefined FUN_1000893e(void)
 * body: 1000893e-1000893e
 */

void FUN_1000893e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000893f @ 1000893f ==== 
 * signature: undefined FUN_1000893f(void)
 * body: 1000893f-1000893f
 */

void FUN_1000893f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008940 @ 10008940 ==== 
 * signature: int __stdcall FUN_10008940(short * param_1, int param_2)
 * body: 10008940-10008940
 */

int FUN_10008940(short *param_1,int param_2)

{
  short *psVar1;
  int iVar2;
  
  psVar1 = param_1;
  iVar2 = param_2;
  while (iVar2 != 0) {
    iVar2 = iVar2 + -1;
    if (*psVar1 == 0) goto LAB_10008969;
    psVar1 = psVar1 + 1;
  }
  if (*psVar1 == 0) {
LAB_10008969:
    param_2 = (int)psVar1 - (int)param_1 >> 1;
  }
  return param_2;
}



/* ==== FUN_10008944 @ 10008944 ==== 
 * signature: undefined FUN_10008944(void)
 * body: 10008944-10008972
 */

void FUN_10008944(short *param_1)

{
  int in_EAX;
  
  for (; (in_EAX != 0 && (in_EAX = in_EAX + -1, *param_1 != 0)); param_1 = param_1 + 1) {
  }
  return;
}



/* ==== FUN_10008973 @ 10008973 ==== 
 * signature: undefined FUN_10008973(void)
 * body: 10008973-10008973
 */

void FUN_10008973(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008974 @ 10008974 ==== 
 * signature: undefined FUN_10008974(void)
 * body: 10008974-10008974
 */

void FUN_10008974(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008975 @ 10008975 ==== 
 * signature: undefined FUN_10008975(void)
 * body: 10008975-10008975
 */

void FUN_10008975(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008976 @ 10008976 ==== 
 * signature: undefined FUN_10008976(void)
 * body: 10008976-10008976
 */

void FUN_10008976(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008977 @ 10008977 ==== 
 * signature: undefined FUN_10008977(void)
 * body: 10008977-10008977
 */

void FUN_10008977(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008978 @ 10008978 ==== 
 * signature: undefined FUN_10008978(void)
 * body: 10008978-10008978
 */

void FUN_10008978(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008979 @ 10008979 ==== 
 * signature: undefined FUN_10008979(void)
 * body: 10008979-10008979
 */

void FUN_10008979(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000897a @ 1000897a ==== 
 * signature: undefined FUN_1000897a(void)
 * body: 1000897a-1000897a
 */

void FUN_1000897a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000897b @ 1000897b ==== 
 * signature: undefined FUN_1000897b(void)
 * body: 1000897b-1000897b
 */

void FUN_1000897b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000897c @ 1000897c ==== 
 * signature: undefined FUN_1000897c(void)
 * body: 1000897c-1000897c
 */

void FUN_1000897c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000897d @ 1000897d ==== 
 * signature: undefined FUN_1000897d(void)
 * body: 1000897d-1000897d
 */

void FUN_1000897d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000897e @ 1000897e ==== 
 * signature: undefined FUN_1000897e(void)
 * body: 1000897e-1000897e
 */

void FUN_1000897e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000897f @ 1000897f ==== 
 * signature: undefined FUN_1000897f(void)
 * body: 1000897f-1000897f
 */

void FUN_1000897f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== ___crtLCMapStringA @ 10008980 ==== 
 * signature: int __cdecl ___crtLCMapStringA(_locale_t _Plocinfo, LPCWSTR _LocaleName, DWORD _DwMapFlag, LPCSTR _LpSrcStr, int _CchSrc, LPSTR _LpDestStr, int _CchDest, int _Code_page, BOOL _BError)
 * body: 10008980-10008baa
 * note: Library Function - Single Match  ___crtLCMapStringA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtLCMapStringA
   
   Library: Visual Studio 1998 Release */

int __cdecl
___crtLCMapStringA(_locale_t _Plocinfo,LPCWSTR _LocaleName,DWORD _DwMapFlag,LPCSTR _LpSrcStr,
                  int _CchSrc,LPSTR _LpDestStr,int _CchDest,int _Code_page,BOOL _BError)

{
  int iVar1;
  LPCWSTR lpWideCharStr;
  int iVar2;
  LPCWSTR lpDestStr;
  
  if (DAT_100143a0 == 0) {
    iVar1 = LCMapStringA(0,0x100,&DAT_100143a4,1,(LPSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringW(0,0x100,(LPCWSTR)&DAT_100143a8,1,(LPWSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_100143a0 = 1;
    }
    else {
      DAT_100143a0 = 2;
    }
  }
  if (0 < (int)_LpSrcStr) {
    _LpSrcStr = (LPCSTR)FUN_10008bb0((char *)_DwMapFlag,(int)_LpSrcStr);
  }
  if (DAT_100143a0 == 2) {
    iVar1 = LCMapStringA((LCID)_Plocinfo,(DWORD)_LocaleName,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,
                         (LPSTR)_CchSrc,(int)_LpDestStr);
    return iVar1;
  }
  if (DAT_100143a0 != 1) {
    return DAT_100143a0;
  }
  lpDestStr = (LPCWSTR)0x0;
  if (_CchDest == 0) {
    _CchDest = DAT_10014398;
  }
  iVar1 = MultiByteToWideChar(_CchDest,9,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,(LPWSTR)0x0,0);
  if (iVar1 == 0) {
    return 0;
  }
  lpWideCharStr = (LPCWSTR)FUN_10009f40(iVar1 * 2);
  if (lpWideCharStr == (LPCWSTR)0x0) {
    return 0;
  }
  iVar2 = MultiByteToWideChar(_CchDest,1,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,lpWideCharStr,iVar1);
  if ((iVar2 != 0) &&
     (iVar2 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,(LPWSTR)0x0,0),
     iVar2 != 0)) {
    if (((uint)_LocaleName & 0x400) == 0) {
      lpDestStr = (LPCWSTR)FUN_10009f40(iVar2 * 2);
      if ((lpDestStr == (LPCWSTR)0x0) ||
         (iVar1 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,lpDestStr,
                               iVar2), iVar1 == 0)) goto LAB_10008afb;
      if (_LpDestStr == (LPSTR)0x0) {
        iVar2 = WideCharToMultiByte(_CchDest,0x220,lpDestStr,iVar2,(LPSTR)0x0,0,(LPCSTR)0x0,
                                    (LPBOOL)0x0);
        iVar1 = iVar2;
      }
      else {
        iVar2 = WideCharToMultiByte(_CchDest,0x220,lpDestStr,iVar2,(LPSTR)_CchSrc,(int)_LpDestStr,
                                    (LPCSTR)0x0,(LPBOOL)0x0);
        iVar1 = iVar2;
      }
    }
    else {
      if (_LpDestStr == (LPSTR)0x0) goto LAB_10008b92;
      if ((int)_LpDestStr < iVar2) goto LAB_10008afb;
      iVar1 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,(LPWSTR)_CchSrc,
                           (int)_LpDestStr);
    }
    if (iVar1 != 0) {
LAB_10008b92:
      FUN_10009f20(lpWideCharStr);
      FUN_10009f20(lpDestStr);
      return iVar2;
    }
  }
LAB_10008afb:
  FUN_10009f20(lpWideCharStr);
  FUN_10009f20(lpDestStr);
  return 0;
}



/* ==== FUN_10008bb0 @ 10008bb0 ==== 
 * signature: int __cdecl FUN_10008bb0(char * param_1, int param_2)
 * body: 10008bb0-10008bdb
 */

int __cdecl FUN_10008bb0(char *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  iVar1 = param_2;
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    if (*pcVar2 == '\0') goto LAB_10008bd5;
    pcVar2 = pcVar2 + 1;
  }
  if (*pcVar2 == '\0') {
LAB_10008bd5:
    param_2 = (int)pcVar2 - (int)param_1;
  }
  return param_2;
}



/* ==== __isctype @ 10008be0 ==== 
 * signature: int __cdecl __isctype(int _C, int _Type)
 * body: 10008be0-10008c70
 * note: Library Function - Single Match  __isctype  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __isctype
   
   Library: Visual Studio 1998 Release */

int __cdecl __isctype(int _C,int _Type)

{
  LPCSTR _LpSrcStr;
  BOOL BVar1;
  byte bVar2;
  BOOL unaff_EBX;
  undefined4 local_6;
  undefined1 local_2;
  
  if (_C + 1U < 0x101) {
    return (uint)*(ushort *)(PTR_DAT_100143b0 + _C * 2) & _Type;
  }
  bVar2 = (byte)((uint)_C >> 8);
  if ((PTR_DAT_100143b0[(uint)bVar2 * 2 + 1] & 0x80) == 0) {
    _LpSrcStr = (LPCSTR)0x1;
    local_6._0_3_ = CONCAT12((char)_C,(undefined2)local_6);
    local_6 = (uint)(uint3)local_6;
  }
  else {
    _LpSrcStr = (LPCSTR)0x2;
    local_6._0_3_ = CONCAT12(bVar2,(undefined2)local_6);
    local_2 = 0;
    local_6 = CONCAT13((char)_C,(uint3)local_6);
  }
  BVar1 = ___crtGetStringTypeA
                    ((_locale_t)0x1,(int)&local_6 + 2,_LpSrcStr,(int)&local_6,(LPWORD)0x0,0,
                     unaff_EBX);
  if (BVar1 == 0) {
    return 0;
  }
  return local_6 & 0xffff & _Type;
}



/* ==== __cinit @ 10008c80 ==== 
 * signature: int __cdecl __cinit(int param_1)
 * body: 10008c80-10008caf
 * note: Library Function - Single Match  __cinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __cinit(int param_1)

{
  int iVar1;
  
  if (DAT_10016d3c != (code *)0x0) {
    (*DAT_10016d3c)();
  }
  __initterm((undefined4 *)&DAT_10011208,(undefined4 *)&DAT_10011410);
  iVar1 = __initterm((undefined4 *)&DAT_10011000,(undefined4 *)&DAT_10011104);
  return iVar1;
}



/* ==== FUN_10008cb0 @ 10008cb0 ==== 
 * signature: undefined __cdecl FUN_10008cb0(UINT param_1)
 * body: 10008cb0-10008cc1
 */

void __cdecl FUN_10008cb0(UINT param_1)

{
  FUN_10008d10(param_1,0,0);
  return;
}



/* ==== __exit @ 10008cd0 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 10008cd0-10008ce1
 * note: Library Function - Single Match  __exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(int _Code)

{
  FUN_10008d10(_Code,1,0);
  return;
}



/* ==== FUN_10008cf0 @ 10008cf0 ==== 
 * signature: undefined __stdcall FUN_10008cf0(void)
 * body: 10008cf0-10008cfe
 */

void FUN_10008cf0(void)

{
  FUN_10008d10(0,0,1);
  return;
}



/* ==== FUN_10008d00 @ 10008d00 ==== 
 * signature: undefined __stdcall FUN_10008d00(void)
 * body: 10008d00-10008d0e
 */

void FUN_10008d00(void)

{
  FUN_10008d10(0,1,1);
  return;
}



/* ==== FUN_10008d0f @ 10008d0f ==== 
 * signature: undefined FUN_10008d0f(void)
 * body: 10008d0f-10008d0f
 */

void FUN_10008d0f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008d10 @ 10008d10 ==== 
 * signature: undefined __cdecl FUN_10008d10(UINT param_1, int param_2, int param_3)
 * body: 10008d10-10008d99
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10008d9a-10008d9c
 */

void __cdecl FUN_10008d10(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  FUN_10008da0();
  DAT_10014604 = 1;
  DAT_10014600 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_10016d40 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_10016d2c + -4), DAT_10016d40 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_10016d40 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_10011514,(undefined4 *)&DAT_1001171c);
  }
  __initterm((undefined4 *)&DAT_10011820,(undefined4 *)&DAT_10011924);
  if (param_3 != 0) {
    FUN_10008db0();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}



/* ==== FUN_10008da0 @ 10008da0 ==== 
 * signature: undefined __stdcall FUN_10008da0(void)
 * body: 10008da0-10008daa
 */

void FUN_10008da0(void)

{
  __lock(0xd);
  return;
}



/* ==== FUN_10008db0 @ 10008db0 ==== 
 * signature: undefined __stdcall FUN_10008db0(void)
 * body: 10008db0-10008dba
 */

void FUN_10008db0(void)

{
  FUN_10008610(0xd);
  return;
}



/* ==== __initterm @ 10008dc0 ==== 
 * signature: undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
 * body: 10008dc0-10008ddf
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



/* ==== __mtinit @ 10008de0 ==== 
 * signature: int __cdecl __mtinit(void)
 * body: 10008de0-10008e3f
 * note: Library Function - Single Match  __mtinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinit(void)

{
  _ptiddata _Ptd;
  BOOL BVar1;
  DWORD DVar2;
  pthreadlocinfo unaff_ESI;
  
  __mtinitlocks();
  DAT_10014608 = TlsAlloc();
  if (DAT_10014608 == 0xffffffff) {
    return 0;
  }
  _Ptd = FUN_1000a3d0(1,0x74);
  if (_Ptd != (_ptiddata)0x0) {
    BVar1 = TlsSetValue(DAT_10014608,_Ptd);
    if (BVar1 != 0) {
      __initptd(_Ptd,unaff_ESI);
      DVar2 = GetCurrentThreadId();
      _Ptd->_tid = DVar2;
      _Ptd->_thandle = 0xffffffff;
      return 1;
    }
  }
  return 0;
}



/* ==== __mtterm @ 10008e40 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 10008e40-10008e60
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_10014608 != 0xffffffff) {
    TlsFree(DAT_10014608);
    DAT_10014608 = 0xffffffff;
  }
  return;
}



/* ==== __initptd @ 10008e70 ==== 
 * signature: void __cdecl __initptd(_ptiddata _Ptd, pthreadlocinfo _Locale)
 * body: 10008e70-10008e82
 * note: Library Function - Single Match  __initptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __initptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __initptd(_ptiddata _Ptd,pthreadlocinfo _Locale)

{
  *(undefined4 **)(_Ptd->_con_ch_buf + 4) = &DAT_10014e40;
  _Ptd->_holdrand = 1;
  return;
}



/* ==== __getptd @ 10008e90 ==== 
 * signature: _ptiddata __cdecl __getptd(void)
 * body: 10008e90-10008efe
 * note: Library Function - Single Match  __getptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __getptd
   
   Library: Visual Studio 1998 Release */

_ptiddata __cdecl __getptd(void)

{
  DWORD dwErrCode;
  _ptiddata _Ptd;
  BOOL BVar1;
  DWORD DVar2;
  pthreadlocinfo unaff_EDI;
  
  dwErrCode = GetLastError();
  _Ptd = TlsGetValue(DAT_10014608);
  if (_Ptd == (_ptiddata)0x0) {
    _Ptd = FUN_1000a3d0(1,0x74);
    if (_Ptd != (_ptiddata)0x0) {
      BVar1 = TlsSetValue(DAT_10014608,_Ptd);
      if (BVar1 != 0) {
        __initptd(_Ptd,unaff_EDI);
        DVar2 = GetCurrentThreadId();
        _Ptd->_tid = DVar2;
        _Ptd->_thandle = 0xffffffff;
        goto LAB_10008ef3;
      }
    }
    __amsg_exit(0x10);
  }
LAB_10008ef3:
  SetLastError(dwErrCode);
  return _Ptd;
}



/* ==== __freeptd @ 10008f00 ==== 
 * signature: void __cdecl __freeptd(_ptiddata _Ptd)
 * body: 10008f00-10008fa0
 * note: Library Function - Single Match  __freeptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freeptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __freeptd(_ptiddata _Ptd)

{
  if (DAT_10014608 != 0xffffffff) {
    if ((_Ptd != (_ptiddata)0x0) || (_Ptd = TlsGetValue(DAT_10014608), _Ptd != (_ptiddata)0x0)) {
      if (_Ptd->_errmsg != (char *)0x0) {
        FUN_10009f20(_Ptd->_errmsg);
      }
      if (_Ptd->_werrmsg != (wchar_t *)0x0) {
        FUN_10009f20(_Ptd->_werrmsg);
      }
      if (_Ptd->_wnamebuf0 != (wchar_t *)0x0) {
        FUN_10009f20(_Ptd->_wnamebuf0);
      }
      if (_Ptd->_wnamebuf1 != (wchar_t *)0x0) {
        FUN_10009f20(_Ptd->_wnamebuf1);
      }
      if (_Ptd->_wasctimebuf != (wchar_t *)0x0) {
        FUN_10009f20(_Ptd->_wasctimebuf);
      }
      if (_Ptd->_gmtimebuf != (LPVOID)0x0) {
        FUN_10009f20(_Ptd->_gmtimebuf);
      }
      FUN_10009f20(_Ptd);
    }
    TlsSetValue(DAT_10014608,(LPVOID)0x0);
    return;
  }
  return;
}



/* ==== KERNEL32.DLL::GetCurrentThreadId @ 10008fb0 ==== 
 * signature: DWORD __stdcall GetCurrentThreadId(void)
 * body: 10008fb0-10008fb5
 * thunk to: KERNEL32.DLL::GetCurrentThreadId
 */

DWORD GetCurrentThreadId(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10008fb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetCurrentThreadId();
  return DVar1;
}



/* ==== FUN_10008fb6 @ 10008fb6 ==== 
 * signature: undefined FUN_10008fb6(void)
 * body: 10008fb6-10008fb6
 */

void FUN_10008fb6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008fb7 @ 10008fb7 ==== 
 * signature: undefined FUN_10008fb7(void)
 * body: 10008fb7-10008fb7
 */

void FUN_10008fb7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008fb8 @ 10008fb8 ==== 
 * signature: undefined FUN_10008fb8(void)
 * body: 10008fb8-10008fb8
 */

void FUN_10008fb8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008fb9 @ 10008fb9 ==== 
 * signature: undefined FUN_10008fb9(void)
 * body: 10008fb9-10008fb9
 */

void FUN_10008fb9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008fba @ 10008fba ==== 
 * signature: undefined FUN_10008fba(void)
 * body: 10008fba-10008fba
 */

void FUN_10008fba(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008fbb @ 10008fbb ==== 
 * signature: undefined FUN_10008fbb(void)
 * body: 10008fbb-10008fbb
 */

void FUN_10008fbb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008fbc @ 10008fbc ==== 
 * signature: undefined FUN_10008fbc(void)
 * body: 10008fbc-10008fbc
 */

void FUN_10008fbc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008fbd @ 10008fbd ==== 
 * signature: undefined FUN_10008fbd(void)
 * body: 10008fbd-10008fbd
 */

void FUN_10008fbd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008fbe @ 10008fbe ==== 
 * signature: undefined FUN_10008fbe(void)
 * body: 10008fbe-10008fbe
 */

void FUN_10008fbe(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008fbf @ 10008fbf ==== 
 * signature: undefined FUN_10008fbf(void)
 * body: 10008fbf-10008fbf
 */

void FUN_10008fbf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== KERNEL32.DLL::GetCurrentThread @ 10008fc0 ==== 
 * signature: HANDLE __stdcall GetCurrentThread(void)
 * body: 10008fc0-10008fc5
 * thunk to: KERNEL32.DLL::GetCurrentThread
 */

HANDLE GetCurrentThread(void)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10008fc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = GetCurrentThread();
  return pvVar1;
}



/* ==== FUN_10008fc6 @ 10008fc6 ==== 
 * signature: undefined FUN_10008fc6(void)
 * body: 10008fc6-10008fc6
 */

void FUN_10008fc6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008fc7 @ 10008fc7 ==== 
 * signature: undefined FUN_10008fc7(void)
 * body: 10008fc7-10008fc7
 */

void FUN_10008fc7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008fc8 @ 10008fc8 ==== 
 * signature: undefined FUN_10008fc8(void)
 * body: 10008fc8-10008fc8
 */

void FUN_10008fc8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008fc9 @ 10008fc9 ==== 
 * signature: undefined FUN_10008fc9(void)
 * body: 10008fc9-10008fc9
 */

void FUN_10008fc9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008fca @ 10008fca ==== 
 * signature: undefined FUN_10008fca(void)
 * body: 10008fca-10008fca
 */

void FUN_10008fca(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008fcb @ 10008fcb ==== 
 * signature: undefined FUN_10008fcb(void)
 * body: 10008fcb-10008fcb
 */

void FUN_10008fcb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008fcc @ 10008fcc ==== 
 * signature: undefined FUN_10008fcc(void)
 * body: 10008fcc-10008fcc
 */

void FUN_10008fcc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008fcd @ 10008fcd ==== 
 * signature: undefined FUN_10008fcd(void)
 * body: 10008fcd-10008fcd
 */

void FUN_10008fcd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008fce @ 10008fce ==== 
 * signature: undefined FUN_10008fce(void)
 * body: 10008fce-10008fce
 */

void FUN_10008fce(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008fcf @ 10008fcf ==== 
 * signature: undefined FUN_10008fcf(void)
 * body: 10008fcf-10008fcf
 */

void FUN_10008fcf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008fd0 @ 10008fd0 ==== 
 * signature: undefined __stdcall FUN_10008fd0(void)
 * body: 10008fd0-10008fe4
 */

void FUN_10008fd0(void)

{
  DAT_10016d20 = HeapCreate(0,0x1000,0);
  return;
}



/* ==== FUN_10008ff0 @ 10008ff0 ==== 
 * signature: undefined __stdcall FUN_10008ff0(void)
 * body: 10008ff0-10008ffc
 */

void FUN_10008ff0(void)

{
  HeapDestroy(DAT_10016d20);
  return;
}



/* ==== FUN_10009000 @ 10009000 ==== 
 * signature: undefined __stdcall FUN_10009000(void)
 * body: 10009000-100091da
 */

void FUN_10009000(void)

{
  undefined4 *puVar1;
  DWORD DVar2;
  HANDLE hFile;
  byte *pbVar3;
  UINT UVar4;
  UINT UVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  UINT *pUVar10;
  int iVar11;
  _STARTUPINFOA local_44;
  
  puVar1 = (undefined4 *)FUN_10009f40(0x480);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_10016be0 = 0x20;
  DAT_10016c20 = puVar1;
  if (puVar1 < puVar1 + 0x120) {
    do {
      *(undefined1 *)(puVar1 + 1) = 0;
      puVar6 = puVar1 + 9;
      *puVar1 = 0xffffffff;
      *(undefined1 *)((int)puVar1 + 5) = 10;
      puVar1[2] = 0;
      puVar1 = puVar6;
    } while (puVar6 < DAT_10016c20 + 0x120);
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    UVar4 = *(UINT *)local_44.lpReserved2;
    pUVar10 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar3 = (byte *)(UVar4 + (int)pUVar10);
    if (0x7ff < (int)UVar4) {
      UVar4 = 0x800;
    }
    UVar5 = UVar4;
    if ((int)DAT_10016be0 < (int)UVar4) {
      piVar7 = &DAT_10016c24;
      do {
        puVar1 = (undefined4 *)FUN_10009f40(0x480);
        UVar5 = DAT_10016be0;
        if (puVar1 == (undefined4 *)0x0) break;
        *piVar7 = (int)puVar1;
        DAT_10016be0 = DAT_10016be0 + 0x20;
        if (puVar1 < puVar1 + 0x120) {
          do {
            *(undefined1 *)(puVar1 + 1) = 0;
            puVar6 = puVar1 + 9;
            *puVar1 = 0xffffffff;
            *(undefined1 *)((int)puVar1 + 5) = 10;
            puVar1[2] = 0;
            puVar1 = puVar6;
          } while (puVar6 < (undefined4 *)(*piVar7 + 0x480));
        }
        piVar7 = piVar7 + 1;
        UVar5 = UVar4;
      } while ((int)DAT_10016be0 < (int)UVar4);
    }
    uVar8 = 0;
    if (0 < (int)UVar5) {
      do {
        if (((*(HANDLE *)pbVar3 != (HANDLE)0xffffffff) && ((*pUVar10 & 1) != 0)) &&
           (DVar2 = GetFileType(*(HANDLE *)pbVar3), DVar2 != 0)) {
          puVar1 = (undefined4 *)
                   ((uVar8 & 0x1f) * 0x24 +
                   *(int *)((int)&DAT_10016c20 + ((int)(uVar8 & 0xffffffe7) >> 3)));
          *puVar1 = *(undefined4 *)pbVar3;
          *(byte *)(puVar1 + 1) = (byte)*pUVar10;
        }
        uVar8 = uVar8 + 1;
        pUVar10 = (UINT *)((int)pUVar10 + 1);
        pbVar3 = pbVar3 + 4;
      } while ((int)uVar8 < (int)UVar5);
    }
  }
  iVar9 = 0;
  iVar11 = 0;
  do {
    piVar7 = (int *)((int)DAT_10016c20 + iVar9);
    if (*piVar7 == -1) {
      DVar2 = 0xfffffff6;
      *(undefined1 *)(piVar7 + 1) = 0x81;
      if (iVar9 != 0) {
        DVar2 = (iVar11 == 1) - 0xc;
      }
      hFile = GetStdHandle(DVar2);
      if ((hFile == (HANDLE)0xffffffff) || (DVar2 = GetFileType(hFile), DVar2 == 0)) {
        *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) | 0x40;
      }
      else {
        *piVar7 = (int)hFile;
        if ((DVar2 & 0xff) == 2) {
          *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) | 0x40;
        }
        else if ((DVar2 & 0xff) == 3) {
          *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) | 8;
        }
      }
    }
    else {
      *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) | 0x80;
    }
    iVar9 = iVar9 + 0x24;
    iVar11 = iVar11 + 1;
  } while (iVar9 < 0x6c);
  SetHandleCount(DAT_10016be0);
  return;
}



/* ==== __ioterm @ 100091e0 ==== 
 * signature: void __cdecl __ioterm(void)
 * body: 100091e0-10009234
 * note: Library Function - Single Match  __ioterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ioterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __ioterm(void)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = &DAT_10016c20;
  do {
    uVar1 = *puVar2;
    if (uVar1 != 0) {
      if (uVar1 < uVar1 + 0x480) {
        do {
          if (*(int *)(uVar1 + 8) != 0) {
            DeleteCriticalSection((LPCRITICAL_SECTION)(uVar1 + 0xc));
          }
          uVar1 = uVar1 + 0x24;
        } while (uVar1 < *puVar2 + 0x480);
      }
      FUN_10009f20((LPVOID)*puVar2);
    }
    puVar2 = puVar2 + 1;
  } while (puVar2 < &DAT_10016d20);
  return;
}



/* ==== FUN_10009240 @ 10009240 ==== 
 * signature: undefined __stdcall FUN_10009240(void)
 * body: 10009240-1000931a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10009240(void)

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
  cVar1 = *DAT_10014294;
  pcVar6 = DAT_10014294;
  while (cVar1 != '\0') {
    if (*pcVar6 != '=') {
      iVar7 = iVar7 + 1;
    }
    uVar3 = 0xffffffff;
    pcVar9 = pcVar6;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    pcVar6 = pcVar6 + ~uVar3;
    cVar1 = *pcVar6;
  }
  piVar2 = (int *)FUN_10009f40(iVar7 * 4 + 4);
  _DAT_100145e8 = piVar2;
  if (piVar2 == (int *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = *DAT_10014294;
  pcVar6 = DAT_10014294;
  do {
    if (cVar1 == '\0') {
      FUN_10009f20(DAT_10014294);
      *piVar2 = 0;
      return;
    }
    uVar3 = 0xffffffff;
    pcVar9 = pcVar6;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    if (*pcVar6 != '=') {
      iVar7 = FUN_10009f40(~uVar3);
      *piVar2 = iVar7;
      if (iVar7 == 0) {
        __amsg_exit(9);
      }
      uVar4 = 0xffffffff;
      pcVar9 = pcVar6;
      do {
        pcVar8 = pcVar9;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar8 = pcVar9 + 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar8;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar9 = (char *)*piVar2;
      piVar2 = piVar2 + 1;
      pcVar8 = pcVar8 + -uVar4;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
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



/* ==== __setargv @ 10009320 ==== 
 * signature: int __cdecl __setargv(void)
 * body: 10009320-100093ba
 * note: Library Function - Single Match  __setargv  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setargv
   
   Library: Visual Studio 1998 Release */

int __cdecl __setargv(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_8;
  int local_4;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_10015710,0x104);
  _DAT_100145f8 = &DAT_10015710;
  pbVar2 = &DAT_10015710;
  if (*DAT_10016d44 != 0) {
    pbVar2 = DAT_10016d44;
  }
  parse_cmdline(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_10009f40(local_8 * 4 + local_4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  parse_cmdline(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_100145e0 = puVar1;
  _DAT_100145dc = local_8 + -1;
  return local_8 + -1;
}



/* ==== parse_cmdline @ 100093c0 ==== 
 * signature: undefined __cdecl parse_cmdline(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 100093c0-10009591
 * note: Library Function - Single Match  _parse_cmdline  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _parse_cmdline
   
   Library: Visual Studio 1998 Release */

void __cdecl
parse_cmdline(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  
  *param_5 = 0;
  *param_4 = 1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_3;
    param_2 = param_2 + 1;
  }
  if (*param_1 == 0x22) {
    pbVar6 = param_1 + 1;
    bVar1 = *pbVar6;
    while ((bVar1 != 0x22 && (*pbVar6 != 0))) {
      if (((*(byte *)((int)&DAT_10014638 + *pbVar6 + 1) & 4) != 0) &&
         (*param_5 = *param_5 + 1, param_3 != (byte *)0x0)) {
        bVar1 = *pbVar6;
        pbVar6 = pbVar6 + 1;
        *param_3 = bVar1;
        param_3 = param_3 + 1;
      }
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *pbVar6;
        param_3 = param_3 + 1;
      }
      pbVar6 = pbVar6 + 1;
      bVar1 = *pbVar6;
    }
    *param_5 = *param_5 + 1;
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    if (*pbVar6 == 0x22) {
      pbVar6 = pbVar6 + 1;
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
      pbVar6 = param_1 + 1;
      if ((*(byte *)((int)&DAT_10014638 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar6;
          param_3 = param_3 + 1;
        }
        pbVar6 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_10009430;
      param_1 = pbVar6;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_10009430:
      pbVar6 = pbVar6 + -1;
    }
    else if (param_3 != (byte *)0x0) {
      param_3[-1] = 0;
    }
  }
  bVar3 = false;
  while (*pbVar6 != 0) {
    for (; (*pbVar6 == 0x20 || (*pbVar6 == 9)); pbVar6 = pbVar6 + 1) {
    }
    if (*pbVar6 == 0) break;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_3;
      param_2 = param_2 + 1;
    }
    *param_4 = *param_4 + 1;
    while( true ) {
      bVar2 = true;
      uVar5 = 0;
      bVar1 = *pbVar6;
      while (bVar1 == 0x5c) {
        pbVar6 = pbVar6 + 1;
        uVar5 = uVar5 + 1;
        bVar1 = *pbVar6;
      }
      if (*pbVar6 == 0x22) {
        pbVar4 = pbVar6;
        if ((uVar5 & 1) == 0) {
          if ((!bVar3) || (pbVar4 = pbVar6 + 1, *pbVar4 != 0x22)) {
            bVar2 = false;
            pbVar4 = pbVar6;
          }
          bVar3 = !bVar3;
        }
        uVar5 = uVar5 >> 1;
        pbVar6 = pbVar4;
      }
      while (uVar5 != 0) {
        uVar5 = uVar5 - 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = 0x5c;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      bVar1 = *pbVar6;
      if ((bVar1 == 0) || ((!bVar3 && ((bVar1 == 0x20 || (bVar1 == 9)))))) break;
      if (bVar2) {
        if (param_3 == (byte *)0x0) {
          if ((*(byte *)((int)&DAT_10014638 + bVar1 + 1) & 4) != 0) {
            pbVar6 = pbVar6 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_5 = *param_5 + 1;
          goto LAB_10009561;
        }
        pbVar4 = param_3;
        if ((*(byte *)((int)&DAT_10014638 + bVar1 + 1) & 4) != 0) {
          *param_3 = bVar1;
          pbVar6 = pbVar6 + 1;
          pbVar4 = param_3 + 1;
          *param_5 = *param_5 + 1;
        }
        bVar1 = *pbVar6;
        param_3 = pbVar4 + 1;
        pbVar6 = pbVar6 + 1;
        *pbVar4 = bVar1;
        *param_5 = *param_5 + 1;
      }
      else {
LAB_10009561:
        pbVar6 = pbVar6 + 1;
      }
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



/* ==== FUN_100095a0 @ 100095a0 ==== 
 * signature: undefined4 __cdecl FUN_100095a0(int param_1)
 * body: 100095a0-100097c2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_100095a0(int param_1)

{
  byte *pbVar1;
  byte bVar2;
  UINT CodePage;
  UINT *pUVar3;
  BOOL BVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  BYTE *pBVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  int local_18;
  _cpinfo local_14;
  
  __lock(0x19);
  CodePage = getSystemCP(param_1);
  if (CodePage == DAT_1001473c) {
    FUN_10008610(0x19);
    return 0;
  }
  if (CodePage == 0) {
    setSBCS();
    FUN_10008610(0x19);
    return 0;
  }
  local_18 = 0;
  pUVar3 = &DAT_10014760;
  do {
    if (*pUVar3 == CodePage) {
      uVar6 = 0;
      puVar10 = &DAT_10014638;
      for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      do {
        pbVar9 = &DAT_10014770 + (local_18 * 6 + uVar6) * 8;
        bVar2 = *pbVar9;
        while ((bVar2 != 0 && (pbVar9[1] != 0))) {
          uVar7 = (uint)*pbVar9;
          if (uVar7 <= pbVar9[1]) {
            bVar2 = (&DAT_10014758)[uVar6];
            do {
              pbVar1 = (byte *)((int)&DAT_10014638 + uVar7 + 1);
              *pbVar1 = *pbVar1 | bVar2;
              uVar7 = uVar7 + 1;
            } while (uVar7 <= pbVar9[1]);
          }
          pbVar9 = pbVar9 + 2;
          bVar2 = *pbVar9;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < 4);
      DAT_1001473c = CodePage;
      _DAT_10014740 = _CPtoLCID(CodePage);
      DAT_1001474c = *(undefined4 *)(&DAT_10014768 + local_18 * 0x30);
      DAT_10014748 = *(undefined4 *)(&DAT_10014764 + local_18 * 0x30);
      DAT_10014750 = *(undefined4 *)(local_18 * 0x30 + 0x1001476c);
      FUN_10008610(0x19);
      return 0;
    }
    pUVar3 = pUVar3 + 0xc;
    local_18 = local_18 + 1;
  } while (pUVar3 < &DAT_10014850);
  BVar4 = GetCPInfo(CodePage,&local_14);
  if (BVar4 == 1) {
    puVar10 = &DAT_10014638;
    for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
    *(undefined1 *)puVar10 = 0;
    if (local_14.MaxCharSize < 2) {
      _DAT_10014740 = 0;
      DAT_1001473c = 0;
    }
    else {
      pBVar8 = local_14.LeadByte;
      while ((local_14.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
        uVar6 = (uint)*pBVar8;
        if (uVar6 <= pBVar8[1]) {
          do {
            pbVar9 = (byte *)((int)&DAT_10014638 + uVar6 + 1);
            *pbVar9 = *pbVar9 | 4;
            uVar6 = uVar6 + 1;
          } while (uVar6 <= pBVar8[1]);
        }
        pBVar8 = pBVar8 + 2;
        local_14.LeadByte[0] = *pBVar8;
      }
      uVar6 = 1;
      do {
        pbVar9 = (byte *)((int)&DAT_10014638 + uVar6 + 1);
        *pbVar9 = *pbVar9 | 8;
        uVar6 = uVar6 + 1;
      } while (uVar6 < 0xff);
      DAT_1001473c = CodePage;
      _DAT_10014740 = _CPtoLCID(CodePage);
    }
    DAT_10014748 = 0;
    DAT_1001474c = 0;
    DAT_10014750 = 0;
    FUN_10008610(0x19);
    return 0;
  }
  if (DAT_10014754 == 0) {
    FUN_10008610(0x19);
    return 0xffffffff;
  }
  setSBCS();
  FUN_10008610(0x19);
  return 0;
}



/* ==== getSystemCP @ 100097d0 ==== 
 * signature: int __cdecl getSystemCP(int param_1)
 * body: 100097d0-1000981c
 * note: Library Function - Single Match  _getSystemCP  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _getSystemCP
   
   Library: Visual Studio 1998 Release */

int __cdecl getSystemCP(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_10014754 = 1;
                    /* WARNING: Could not recover jumptable at 0x100097ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_10014754 = 1;
                    /* WARNING: Could not recover jumptable at 0x10009802. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_10014398;
  }
  DAT_10014754 = (uint)bVar2;
  return param_1;
}



/* ==== _CPtoLCID @ 10009820 ==== 
 * signature: undefined4 __cdecl _CPtoLCID(undefined4 param_1)
 * body: 10009820-10009857
 * note: Library Function - Single Match  _CPtoLCID  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _CPtoLCID
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl _CPtoLCID(undefined4 param_1)

{
  switch(param_1) {
  case 0x3a4:
    return 0x411;
  default:
    return 0;
  case 0x3a8:
    return 0x804;
  case 0x3b5:
    return 0x412;
  case 0x3b6:
    return 0x404;
  }
}



/* ==== setSBCS @ 10009880 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 10009880-100098ab
 * note: Library Function - Single Match  _setSBCS  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 1998 Release */

void __cdecl setSBCS(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_10014638;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_10014748 = 0;
  DAT_1001473c = 0;
  _DAT_10014740 = 0;
  DAT_1001474c = 0;
  DAT_10014750 = 0;
  return;
}



/* ==== FUN_100098b0 @ 100098b0 ==== 
 * signature: undefined4 __stdcall FUN_100098b0(void)
 * body: 100098b0-100098b5
 */

undefined4 FUN_100098b0(void)

{
  return DAT_1001473c;
}



/* ==== FUN_100098b6 @ 100098b6 ==== 
 * signature: undefined FUN_100098b6(void)
 * body: 100098b6-100098b6
 */

void FUN_100098b6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100098b7 @ 100098b7 ==== 
 * signature: undefined FUN_100098b7(void)
 * body: 100098b7-100098b7
 */

void FUN_100098b7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100098b8 @ 100098b8 ==== 
 * signature: undefined FUN_100098b8(void)
 * body: 100098b8-100098b8
 */

void FUN_100098b8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100098b9 @ 100098b9 ==== 
 * signature: undefined FUN_100098b9(void)
 * body: 100098b9-100098b9
 */

void FUN_100098b9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100098ba @ 100098ba ==== 
 * signature: undefined FUN_100098ba(void)
 * body: 100098ba-100098ba
 */

void FUN_100098ba(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100098bb @ 100098bb ==== 
 * signature: undefined FUN_100098bb(void)
 * body: 100098bb-100098bb
 */

void FUN_100098bb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100098bc @ 100098bc ==== 
 * signature: undefined FUN_100098bc(void)
 * body: 100098bc-100098bc
 */

void FUN_100098bc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100098bd @ 100098bd ==== 
 * signature: undefined FUN_100098bd(void)
 * body: 100098bd-100098bd
 */

void FUN_100098bd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100098be @ 100098be ==== 
 * signature: undefined FUN_100098be(void)
 * body: 100098be-100098be
 */

void FUN_100098be(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100098bf @ 100098bf ==== 
 * signature: undefined FUN_100098bf(void)
 * body: 100098bf-100098bf
 */

void FUN_100098bf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100098c0 @ 100098c0 ==== 
 * signature: undefined __stdcall FUN_100098c0(void)
 * body: 100098c0-100098ca
 */

void FUN_100098c0(void)

{
  FUN_100095a0(-3);
  return;
}



/* ==== ___crtGetEnvironmentStringsW @ 100098d0 ==== 
 * signature: LPVOID __cdecl ___crtGetEnvironmentStringsW(void)
 * body: 100098d0-10009acc
 * note: Library Function - Single Match  ___crtGetEnvironmentStringsW  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtGetEnvironmentStringsW
   
   Library: Visual Studio 1998 Release */

LPVOID __cdecl ___crtGetEnvironmentStringsW(void)

{
  char cVar1;
  WCHAR WVar2;
  LPWSTR in_EAX;
  LPWSTR pWVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  WCHAR *pWVar7;
  uint uVar9;
  LPWCH pWVar10;
  LPWSTR pWVar11;
  LPWSTR pWVar12;
  undefined4 *puVar13;
  LPWSTR pWVar14;
  int local_4;
  WCHAR *pWVar8;
  
  local_4 = 0;
  pWVar3 = (LPWSTR)0x0;
  if (DAT_10014850 == 0) {
    in_EAX = GetEnvironmentStringsW();
    if (in_EAX == (LPWCH)0x0) {
      in_EAX = (LPWSTR)GetEnvironmentStrings();
      if (in_EAX == (LPWSTR)0x0) {
        return (LPVOID)0x0;
      }
      DAT_10014850 = 2;
      pWVar3 = in_EAX;
    }
    else {
      DAT_10014850 = 1;
      pWVar3 = in_EAX;
    }
  }
  if (DAT_10014850 == 1) {
    if ((pWVar3 == (LPWSTR)0x0) && (pWVar3 = GetEnvironmentStringsW(), pWVar3 == (LPWCH)0x0)) {
      return (LPVOID)0x0;
    }
    WVar2 = *pWVar3;
    pWVar7 = pWVar3;
    while (WVar2 != L'\0') {
      do {
        pWVar8 = pWVar7;
        pWVar7 = pWVar8 + 1;
      } while (*pWVar7 != L'\0');
      pWVar7 = pWVar8 + 2;
      WVar2 = *pWVar7;
    }
    uVar9 = (int)pWVar7 + (2 - (int)pWVar3);
    puVar4 = (undefined4 *)FUN_10009f40(uVar9);
    if (puVar4 != (undefined4 *)0x0) {
      pWVar10 = pWVar3;
      puVar13 = puVar4;
      for (uVar6 = uVar9 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar13 = *(undefined4 *)pWVar10;
        pWVar10 = pWVar10 + 2;
        puVar13 = puVar13 + 1;
      }
      for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(char *)puVar13 = (char)*pWVar10;
        pWVar10 = (LPWCH)((int)pWVar10 + 1);
        puVar13 = (undefined4 *)((int)puVar13 + 1);
      }
      FreeEnvironmentStringsW(pWVar3);
      return puVar4;
    }
    FreeEnvironmentStringsW(pWVar3);
    return (LPVOID)0x0;
  }
  if (DAT_10014850 == 2) {
    if ((pWVar3 == (LPWSTR)0x0) && (pWVar3 = (LPWSTR)GetEnvironmentStrings(), pWVar3 == (LPWSTR)0x0)
       ) {
      return (LPVOID)0x0;
    }
    cVar1 = (char)*pWVar3;
    pWVar11 = pWVar3;
    while (cVar1 != '\0') {
      iVar5 = MultiByteToWideChar(DAT_10014398,1,(LPCSTR)pWVar11,-1,(LPWSTR)0x0,0);
      if (iVar5 == 0) {
        return (LPVOID)0x0;
      }
      uVar9 = 0xffffffff;
      local_4 = local_4 + iVar5;
      pWVar12 = pWVar11;
      do {
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        WVar2 = *pWVar12;
        pWVar12 = (LPWSTR)((int)pWVar12 + 1);
      } while ((char)WVar2 != '\0');
      pWVar11 = (LPWSTR)((int)pWVar11 + ~uVar9);
      cVar1 = (char)*pWVar11;
    }
    in_EAX = (LPWSTR)FUN_10009f40((local_4 + 1) * 2);
    if (in_EAX == (LPWSTR)0x0) {
      FreeEnvironmentStringsA((LPCH)pWVar3);
      return (LPVOID)0x0;
    }
    cVar1 = (char)*pWVar3;
    pWVar11 = in_EAX;
    pWVar12 = pWVar3;
    while (cVar1 != '\0') {
      iVar5 = MultiByteToWideChar(DAT_10014398,1,(LPCSTR)pWVar12,-1,pWVar11,
                                  (local_4 + 1) - ((int)pWVar11 - (int)in_EAX >> 1));
      if (iVar5 == 0) {
        FUN_10009f20(in_EAX);
        FreeEnvironmentStringsA((LPCH)pWVar3);
        return (LPVOID)0x0;
      }
      uVar9 = 0xffffffff;
      pWVar14 = pWVar12;
      do {
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        WVar2 = *pWVar14;
        pWVar14 = (LPWSTR)((int)pWVar14 + 1);
      } while ((char)WVar2 != '\0');
      pWVar12 = (LPWSTR)((int)pWVar12 + ~uVar9);
      iVar5 = FUN_1000a5b0(pWVar11);
      pWVar11 = pWVar11 + iVar5 + 1;
      cVar1 = (char)*pWVar12;
    }
    *pWVar11 = L'\0';
    FreeEnvironmentStringsA((LPCH)pWVar3);
  }
  return in_EAX;
}



/* ==== FUN_10009ad0 @ 10009ad0 ==== 
 * signature: LPSTR __stdcall FUN_10009ad0(void)
 * body: 10009ad0-10009c6a
 */

LPSTR FUN_10009ad0(void)

{
  char cVar1;
  WCHAR WVar2;
  LPWCH pWVar3;
  SIZE_T cbMultiByte;
  LPSTR pCVar4;
  uint uVar5;
  LPWCH pWVar6;
  char *pcVar7;
  WCHAR *pWVar8;
  int iVar10;
  LPSTR pCVar11;
  LPWCH local_4;
  WCHAR *pWVar9;
  
  pWVar3 = local_4;
  if (DAT_10014854 == 0) {
    pWVar3 = GetEnvironmentStringsW();
    if (pWVar3 == (LPWCH)0x0) {
      local_4 = (LPWCH)GetEnvironmentStrings();
      if (local_4 == (LPWCH)0x0) {
        return (LPSTR)0x0;
      }
      DAT_10014854 = 2;
    }
    else {
      DAT_10014854 = 1;
    }
  }
  if (DAT_10014854 != 1) {
    if (DAT_10014854 != 2) {
      return (LPSTR)0x0;
    }
    if ((local_4 == (LPWCH)0x0) && (local_4 = (LPWCH)GetEnvironmentStrings(), local_4 == (LPWCH)0x0)
       ) {
      return (LPSTR)0x0;
    }
    cVar1 = (char)*local_4;
    pWVar3 = local_4;
    while (cVar1 != '\0') {
      do {
        pWVar6 = pWVar3;
        pWVar3 = (LPWCH)((int)pWVar6 + 1);
      } while (*(char *)pWVar3 != '\0');
      pWVar3 = pWVar6 + 1;
      cVar1 = (char)*pWVar3;
    }
    pcVar7 = (char *)((int)pWVar3 + (1 - (int)local_4));
    pCVar4 = (LPSTR)FUN_10009f40((SIZE_T)pcVar7);
    if (pCVar4 == (LPSTR)0x0) {
      FreeEnvironmentStringsA((LPCH)local_4);
      return (LPSTR)0x0;
    }
    pWVar3 = local_4;
    pCVar11 = pCVar4;
    for (uVar5 = (uint)pcVar7 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pCVar11 = *(undefined4 *)pWVar3;
      pWVar3 = pWVar3 + 2;
      pCVar11 = pCVar11 + 4;
    }
    for (uVar5 = (uint)pcVar7 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pCVar11 = (CHAR)*pWVar3;
      pWVar3 = (LPWCH)((int)pWVar3 + 1);
      pCVar11 = pCVar11 + 1;
    }
    FreeEnvironmentStringsA((LPCH)local_4);
    return pCVar4;
  }
  if ((pWVar3 == (LPWCH)0x0) && (pWVar3 = GetEnvironmentStringsW(), pWVar3 == (LPWCH)0x0)) {
    return (LPSTR)0x0;
  }
  WVar2 = *pWVar3;
  pWVar8 = pWVar3;
  while (WVar2 != L'\0') {
    do {
      pWVar9 = pWVar8;
      pWVar8 = pWVar9 + 1;
    } while (*pWVar8 != L'\0');
    pWVar8 = pWVar9 + 2;
    WVar2 = *pWVar8;
  }
  iVar10 = ((int)pWVar8 - (int)pWVar3 >> 1) + 1;
  cbMultiByte = WideCharToMultiByte(0,0,pWVar3,iVar10,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
  if ((cbMultiByte != 0) && (pCVar4 = (LPSTR)FUN_10009f40(cbMultiByte), pCVar4 != (LPSTR)0x0)) {
    iVar10 = WideCharToMultiByte(0,0,pWVar3,iVar10,pCVar4,cbMultiByte,(LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar10 == 0) {
      FUN_10009f20(pCVar4);
      pCVar4 = (LPSTR)0x0;
    }
    FreeEnvironmentStringsW(pWVar3);
    return pCVar4;
  }
  FreeEnvironmentStringsW(pWVar3);
  return (LPSTR)0x0;
}



/* ==== FUN_10009c70 @ 10009c70 ==== 
 * signature: undefined4 __cdecl FUN_10009c70(int param_1)
 * body: 10009c70-10009c99
 */

undefined4 __cdecl FUN_10009c70(int param_1)

{
  undefined4 uVar1;
  
  if (-1 < param_1) {
    if (param_1 < 3) {
      uVar1 = DAT_100142a0;
      DAT_100142a0 = param_1;
      return uVar1;
    }
    if (param_1 == 3) {
      return DAT_100142a0;
    }
  }
  return 0xffffffff;
}



/* ==== FUN_10009c9a @ 10009c9a ==== 
 * signature: undefined FUN_10009c9a(void)
 * body: 10009c9a-10009c9a
 */

void FUN_10009c9a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009c9b @ 10009c9b ==== 
 * signature: undefined FUN_10009c9b(void)
 * body: 10009c9b-10009c9b
 */

void FUN_10009c9b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009c9c @ 10009c9c ==== 
 * signature: undefined FUN_10009c9c(void)
 * body: 10009c9c-10009c9c
 */

void FUN_10009c9c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009c9d @ 10009c9d ==== 
 * signature: undefined FUN_10009c9d(void)
 * body: 10009c9d-10009c9d
 */

void FUN_10009c9d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009c9e @ 10009c9e ==== 
 * signature: undefined FUN_10009c9e(void)
 * body: 10009c9e-10009c9e
 */

void FUN_10009c9e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009c9f @ 10009c9f ==== 
 * signature: undefined FUN_10009c9f(void)
 * body: 10009c9f-10009c9f
 */

void FUN_10009c9f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009ca0 @ 10009ca0 ==== 
 * signature: undefined __cdecl FUN_10009ca0(undefined4 param_1)
 * body: 10009ca0-10009ca9
 */

void __cdecl FUN_10009ca0(undefined4 param_1)

{
  DAT_100142a4 = param_1;
  return;
}



/* ==== __FF_MSGBANNER @ 10009cb0 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 10009cb0-10009cec
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_100142a0 == 1) || ((DAT_100142a0 == 0 && (DAT_100142a4 == 1)))) {
    FUN_10009cf0(0xfc);
    if (DAT_10014b48 != (code *)0x0) {
      (*DAT_10014b48)();
    }
    FUN_10009cf0(0xff);
  }
  return;
}



/* ==== FUN_10009cf0 @ 10009cf0 ==== 
 * signature: undefined __cdecl FUN_10009cf0(int param_1)
 * body: 10009cf0-10009edd
 */

void __cdecl FUN_10009cf0(int param_1)

{
  char cVar1;
  int iVar2;
  DWORD DVar3;
  HANDLE hFile;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  CHAR *pCVar10;
  char *pcVar11;
  DWORD local_1a8;
  char local_1a4 [100];
  char acStack_140 [60];
  CHAR local_104 [260];
  
  iVar2 = 0;
  piVar4 = &DAT_10014ac0;
  do {
    if (*piVar4 == param_1) break;
    piVar4 = piVar4 + 2;
    iVar2 = iVar2 + 1;
  } while (piVar4 < &DAT_10014b48);
  if ((&DAT_10014ac0)[iVar2 * 2] == param_1) {
    if ((DAT_100142a0 == 1) || ((DAT_100142a0 == 0 && (DAT_100142a4 == 1)))) {
      hFile = *(HANDLE *)(DAT_10016c20 + 0x48);
      if (hFile == (HANDLE)0xffffffff) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar8 = *(char **)(iVar2 * 8 + 0x10014ac4);
      uVar6 = 0xffffffff;
      pcVar9 = pcVar8;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      WriteFile(hFile,pcVar8,~uVar6 - 1,&local_1a8,(LPOVERLAPPED)0x0);
    }
    else if (param_1 != 0xfc) {
      DVar3 = GetModuleFileNameA((HMODULE)0x0,local_104,0x104);
      if (DVar3 == 0) {
        pcVar8 = s_<program_name_unknown>_10014b98;
        pCVar10 = local_104;
        for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {
          *(undefined4 *)pCVar10 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pCVar10 = pCVar10 + 4;
        }
        *(undefined2 *)pCVar10 = *(undefined2 *)pcVar8;
        pCVar10[2] = pcVar8[2];
      }
      pcVar8 = local_104;
      uVar6 = 0xffffffff;
      pcVar9 = local_104;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      if (0x3c < ~uVar6) {
        uVar6 = 0xffffffff;
        pcVar8 = local_104;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        pcVar8 = acStack_140 + ~uVar6;
        FUN_1000a0b0(pcVar8,&DAT_10014b94,3);
      }
      pcVar9 = s_Runtime_Error__Program__10014b78;
      pcVar11 = local_1a4;
      for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar11 = pcVar11 + 4;
      }
      *(undefined2 *)pcVar11 = *(undefined2 *)pcVar9;
      uVar6 = 0xffffffff;
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar5 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar8 = (char *)&DAT_10014b74;
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar5 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar8 = *(char **)(iVar2 * 8 + 0x10014ac4);
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar2 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      ___crtMessageBoxA(local_1a4,s_Microsoft_Visual_C___Runtime_Lib_10014b4c,0x12010);
      return;
    }
  }
  return;
}



/* ==== FUN_10009ee0 @ 10009ee0 ==== 
 * signature: undefined4 __cdecl FUN_10009ee0(int param_1)
 * body: 10009ee0-10009f13
 */

undefined4 __cdecl FUN_10009ee0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = &DAT_10014ac0;
  do {
    if (*piVar1 == param_1) break;
    piVar1 = piVar1 + 2;
    iVar2 = iVar2 + 1;
  } while (piVar1 < &DAT_10014b48);
  if ((&DAT_10014ac0)[iVar2 * 2] == param_1) {
    return *(undefined4 *)(iVar2 * 8 + 0x10014ac4);
  }
  return 0;
}



/* ==== FUN_10009f14 @ 10009f14 ==== 
 * signature: undefined FUN_10009f14(void)
 * body: 10009f14-10009f14
 */

void FUN_10009f14(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009f15 @ 10009f15 ==== 
 * signature: undefined FUN_10009f15(void)
 * body: 10009f15-10009f15
 */

void FUN_10009f15(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009f16 @ 10009f16 ==== 
 * signature: undefined FUN_10009f16(void)
 * body: 10009f16-10009f16
 */

void FUN_10009f16(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009f17 @ 10009f17 ==== 
 * signature: undefined FUN_10009f17(void)
 * body: 10009f17-10009f17
 */

void FUN_10009f17(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009f18 @ 10009f18 ==== 
 * signature: undefined FUN_10009f18(void)
 * body: 10009f18-10009f18
 */

void FUN_10009f18(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009f19 @ 10009f19 ==== 
 * signature: undefined FUN_10009f19(void)
 * body: 10009f19-10009f19
 */

void FUN_10009f19(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009f1a @ 10009f1a ==== 
 * signature: undefined FUN_10009f1a(void)
 * body: 10009f1a-10009f1a
 */

void FUN_10009f1a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009f1b @ 10009f1b ==== 
 * signature: undefined FUN_10009f1b(void)
 * body: 10009f1b-10009f1b
 */

void FUN_10009f1b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009f1c @ 10009f1c ==== 
 * signature: undefined FUN_10009f1c(void)
 * body: 10009f1c-10009f1c
 */

void FUN_10009f1c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009f1d @ 10009f1d ==== 
 * signature: undefined FUN_10009f1d(void)
 * body: 10009f1d-10009f1d
 */

void FUN_10009f1d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009f1e @ 10009f1e ==== 
 * signature: undefined FUN_10009f1e(void)
 * body: 10009f1e-10009f1e
 */

void FUN_10009f1e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009f1f @ 10009f1f ==== 
 * signature: undefined FUN_10009f1f(void)
 * body: 10009f1f-10009f1f
 */

void FUN_10009f1f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009f20 @ 10009f20 ==== 
 * signature: undefined __cdecl FUN_10009f20(LPVOID param_1)
 * body: 10009f20-10009f37
 */

void __cdecl FUN_10009f20(LPVOID param_1)

{
  if (param_1 != (LPVOID)0x0) {
    HeapFree(DAT_10016d20,0,param_1);
  }
  return;
}



/* ==== FUN_10009f40 @ 10009f40 ==== 
 * signature: undefined __cdecl FUN_10009f40(SIZE_T param_1)
 * body: 10009f40-10009f53
 */

void __cdecl FUN_10009f40(SIZE_T param_1)

{
  FUN_10009f60(param_1,DAT_10014f10);
  return;
}



/* ==== FUN_10009f60 @ 10009f60 ==== 
 * signature: int __cdecl FUN_10009f60(SIZE_T param_1, int param_2)
 * body: 10009f60-10009f9f
 */

int __cdecl FUN_10009f60(SIZE_T param_1,int param_2)

{
  int iVar1;
  
  if (0xffffffe0 < param_1) {
    return 0;
  }
  if (param_1 == 0) {
    param_1 = 1;
  }
  while( true ) {
    iVar1 = FUN_10009fa0(param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_2 == 0) break;
    iVar1 = __callnewh(param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 0;
}



/* ==== FUN_10009fa0 @ 10009fa0 ==== 
 * signature: undefined __cdecl FUN_10009fa0(SIZE_T param_1)
 * body: 10009fa0-10009fb4
 */

void __cdecl FUN_10009fa0(SIZE_T param_1)

{
  HeapAlloc(DAT_10016d20,0,param_1);
  return;
}



/* ==== FUN_10009fc0 @ 10009fc0 ==== 
 * signature: undefined __stdcall FUN_10009fc0(void)
 * body: 10009fc0-1000a086
 */

void FUN_10009fc0(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (DAT_1001589c == 0) {
    DAT_1001589c = 0x200;
  }
  else if (DAT_1001589c < 0x14) {
    DAT_1001589c = 0x14;
  }
  DAT_10015bdc = FUN_1000a3d0(DAT_1001589c,4);
  if (DAT_10015bdc == (LPVOID)0x0) {
    DAT_1001589c = 0x14;
    DAT_10015bdc = FUN_1000a3d0(0x14,4);
    if (DAT_10015bdc == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_10014bb0;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_10015bdc + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar4 = 0;
  puVar5 = &DAT_10014bc0;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_10016c20 + ((int)(uVar4 & 0xffffffe7) >> 3)) +
                    (uVar4 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar5 = 0xffffffff;
    }
    puVar5 = puVar5 + 8;
    uVar4 = uVar4 + 1;
  } while (puVar5 < &DAT_10014c20);
  return;
}



/* ==== FUN_1000a087 @ 1000a087 ==== 
 * signature: undefined FUN_1000a087(void)
 * body: 1000a087-1000a087
 */

void FUN_1000a087(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a088 @ 1000a088 ==== 
 * signature: undefined FUN_1000a088(void)
 * body: 1000a088-1000a088
 */

void FUN_1000a088(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a089 @ 1000a089 ==== 
 * signature: undefined FUN_1000a089(void)
 * body: 1000a089-1000a089
 */

void FUN_1000a089(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a08a @ 1000a08a ==== 
 * signature: undefined FUN_1000a08a(void)
 * body: 1000a08a-1000a08a
 */

void FUN_1000a08a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a08b @ 1000a08b ==== 
 * signature: undefined FUN_1000a08b(void)
 * body: 1000a08b-1000a08b
 */

void FUN_1000a08b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a08c @ 1000a08c ==== 
 * signature: undefined FUN_1000a08c(void)
 * body: 1000a08c-1000a08c
 */

void FUN_1000a08c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a08d @ 1000a08d ==== 
 * signature: undefined FUN_1000a08d(void)
 * body: 1000a08d-1000a08d
 */

void FUN_1000a08d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a08e @ 1000a08e ==== 
 * signature: undefined FUN_1000a08e(void)
 * body: 1000a08e-1000a08e
 */

void FUN_1000a08e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a08f @ 1000a08f ==== 
 * signature: undefined FUN_1000a08f(void)
 * body: 1000a08f-1000a08f
 */

void FUN_1000a08f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a090 @ 1000a090 ==== 
 * signature: undefined FUN_1000a090(void)
 * body: 1000a090-1000a0a3
 */

void FUN_1000a090(void)

{
  FUN_1000a8b0();
  if (DAT_10014600 != '\0') {
    FUN_1000a720();
    return;
  }
  return;
}



/* ==== FUN_1000a0a4 @ 1000a0a4 ==== 
 * signature: undefined FUN_1000a0a4(void)
 * body: 1000a0a4-1000a0a4
 */

void FUN_1000a0a4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a0a5 @ 1000a0a5 ==== 
 * signature: undefined FUN_1000a0a5(void)
 * body: 1000a0a5-1000a0a5
 */

void FUN_1000a0a5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a0a6 @ 1000a0a6 ==== 
 * signature: undefined FUN_1000a0a6(void)
 * body: 1000a0a6-1000a0a6
 */

void FUN_1000a0a6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a0a7 @ 1000a0a7 ==== 
 * signature: undefined FUN_1000a0a7(void)
 * body: 1000a0a7-1000a0a7
 */

void FUN_1000a0a7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a0a8 @ 1000a0a8 ==== 
 * signature: undefined FUN_1000a0a8(void)
 * body: 1000a0a8-1000a0a8
 */

void FUN_1000a0a8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a0a9 @ 1000a0a9 ==== 
 * signature: undefined FUN_1000a0a9(void)
 * body: 1000a0a9-1000a0a9
 */

void FUN_1000a0a9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a0aa @ 1000a0aa ==== 
 * signature: undefined FUN_1000a0aa(void)
 * body: 1000a0aa-1000a0aa
 */

void FUN_1000a0aa(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a0ab @ 1000a0ab ==== 
 * signature: undefined FUN_1000a0ab(void)
 * body: 1000a0ab-1000a0ab
 */

void FUN_1000a0ab(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a0ac @ 1000a0ac ==== 
 * signature: undefined FUN_1000a0ac(void)
 * body: 1000a0ac-1000a0ac
 */

void FUN_1000a0ac(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a0ad @ 1000a0ad ==== 
 * signature: undefined FUN_1000a0ad(void)
 * body: 1000a0ad-1000a0ad
 */

void FUN_1000a0ad(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a0ae @ 1000a0ae ==== 
 * signature: undefined FUN_1000a0ae(void)
 * body: 1000a0ae-1000a0ae
 */

void FUN_1000a0ae(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a0af @ 1000a0af ==== 
 * signature: undefined FUN_1000a0af(void)
 * body: 1000a0af-1000a0af
 */

void FUN_1000a0af(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a0b0 @ 1000a0b0 ==== 
 * signature: char * __cdecl FUN_1000a0b0(char * param_1, char * param_2, int param_3)
 * body: 1000a0b0-1000a0d3
 */

char * __cdecl FUN_1000a0b0(char *param_1,char *param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = param_1;
  if (param_3 != 0) {
    do {
      pcVar2 = pcVar1;
      if (*param_2 == '\0') break;
      pcVar2 = pcVar1 + 1;
      *pcVar1 = *param_2;
      param_3 = param_3 + -1;
      param_2 = param_2 + 1;
      pcVar1 = pcVar2;
    } while (param_3 != 0);
    for (; param_3 != 0; param_3 = param_3 + -1) {
      *pcVar2 = '\0';
      pcVar2 = pcVar2 + 1;
    }
  }
  return param_1;
}



/* ==== ___crtGetStringTypeW @ 1000a0e0 ==== 
 * signature: BOOL __cdecl ___crtGetStringTypeW(DWORD param_1, LPCWSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6)
 * body: 1000a0e0-1000a293
 * note: Library Function - Single Match  ___crtGetStringTypeW  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtGetStringTypeW
   
   Library: Visual Studio 1998 Release */

BOOL __cdecl
___crtGetStringTypeW
          (DWORD param_1,LPCWSTR param_2,int param_3,LPWORD param_4,UINT param_5,LCID param_6)

{
  LPWORD pWVar1;
  BOOL in_EAX;
  BOOL BVar2;
  int cbMultiByte;
  LPCSTR lpMultiByteStr;
  int iVar3;
  LPWORD lpCharType;
  BOOL local_4;
  
  local_4 = in_EAX;
  if (DAT_10014e34 == 0) {
    local_4 = GetStringTypeW(1,(LPCWSTR)&DAT_100143a8,1,(LPWORD)&local_4);
    if (local_4 == 0) {
      local_4 = GetStringTypeA(0,1,&DAT_100143a4,1,(LPWORD)&local_4);
      if (local_4 == 0) {
        return 0;
      }
      DAT_10014e34 = 2;
    }
    else {
      DAT_10014e34 = 1;
    }
  }
  if (DAT_10014e34 != 1) {
    if (DAT_10014e34 == 2) {
      lpCharType = (LPWORD)0x0;
      local_4 = 0;
      if (param_5 == 0) {
        param_5 = DAT_10014398;
      }
      cbMultiByte = WideCharToMultiByte(param_5,0x220,param_2,param_3,(LPSTR)0x0,0,(LPCSTR)0x0,
                                        (LPBOOL)0x0);
      if (cbMultiByte == 0) {
        return 0;
      }
      lpMultiByteStr = FUN_1000a3d0(1,cbMultiByte);
      if (lpMultiByteStr == (LPCSTR)0x0) {
        return 0;
      }
      iVar3 = WideCharToMultiByte(param_5,0x220,param_2,param_3,lpMultiByteStr,cbMultiByte,
                                  (LPCSTR)0x0,(LPBOOL)0x0);
      if ((iVar3 != 0) &&
         (lpCharType = (LPWORD)FUN_10009f40(cbMultiByte * 2 + 2), lpCharType != (LPWORD)0x0)) {
        if (param_6 == 0) {
          param_6 = DAT_10014388;
        }
        pWVar1 = lpCharType + param_3;
        *pWVar1 = 0xffff;
        pWVar1[-1] = 0xffff;
        local_4 = GetStringTypeA(param_6,param_1,lpMultiByteStr,cbMultiByte,lpCharType);
        if ((pWVar1[-1] == 0xffff) || (*pWVar1 != 0xffff)) {
          local_4 = 0;
        }
        else {
          FID_conflict__memcpy(param_4,lpCharType,param_3 * 2);
        }
      }
      FUN_10009f20(lpMultiByteStr);
      FUN_10009f20(lpCharType);
    }
    return local_4;
  }
  BVar2 = GetStringTypeW(param_1,param_2,param_3,param_4);
  return BVar2;
}



/* ==== ___crtGetStringTypeA @ 1000a2a0 ==== 
 * signature: BOOL __cdecl ___crtGetStringTypeA(_locale_t _Plocinfo, DWORD _DWInfoType, LPCSTR _LpSrcStr, int _CchSrc, LPWORD _LpCharType, int _Code_page, BOOL _BError)
 * body: 1000a2a0-1000a3c2
 * note: Library Function - Single Match  ___crtGetStringTypeA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtGetStringTypeA
   
   Library: Visual Studio 1998 Release */

BOOL __cdecl
___crtGetStringTypeA
          (_locale_t _Plocinfo,DWORD _DWInfoType,LPCSTR _LpSrcStr,int _CchSrc,LPWORD _LpCharType,
          int _Code_page,BOOL _BError)

{
  BOOL BVar1;
  int iVar2;
  int iVar3;
  LPCWSTR lpWideCharStr;
  WORD local_2;
  
  iVar3 = DAT_10014e38;
  if (DAT_10014e38 == 0) {
    BVar1 = GetStringTypeA(0,1,&DAT_100143a4,1,&local_2);
    if (BVar1 == 0) {
      BVar1 = GetStringTypeW(1,(LPCWSTR)&DAT_100143a8,1,&local_2);
      if (BVar1 == 0) {
        return 0;
      }
      iVar3 = 1;
    }
    else {
      iVar3 = 2;
    }
  }
  DAT_10014e38 = iVar3;
  if (iVar3 != 2) {
    if (iVar3 == 1) {
      BVar1 = 0;
      lpWideCharStr = (LPCWSTR)0x0;
      if (_LpCharType == (LPWORD)0x0) {
        _LpCharType = DAT_10014398;
      }
      iVar2 = MultiByteToWideChar((UINT)_LpCharType,9,(LPCSTR)_DWInfoType,(int)_LpSrcStr,(LPWSTR)0x0
                                  ,0);
      iVar3 = BVar1;
      if (((iVar2 != 0) && (lpWideCharStr = FUN_1000a3d0(2,iVar2), lpWideCharStr != (LPCWSTR)0x0))
         && (iVar2 = MultiByteToWideChar((UINT)_LpCharType,1,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                                         lpWideCharStr,iVar2), iVar2 != 0)) {
        iVar3 = GetStringTypeW((DWORD)_Plocinfo,lpWideCharStr,iVar2,(LPWORD)_CchSrc);
      }
      FUN_10009f20(lpWideCharStr);
    }
    return iVar3;
  }
  if (_Code_page == 0) {
    _Code_page = DAT_10014388;
  }
  BVar1 = GetStringTypeA(_Code_page,(DWORD)_Plocinfo,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                         (LPWORD)_CchSrc);
  return BVar1;
}



/* ==== FUN_1000a3d0 @ 1000a3d0 ==== 
 * signature: LPVOID __cdecl FUN_1000a3d0(int param_1, int param_2)
 * body: 1000a3d0-1000a421
 */

LPVOID __cdecl FUN_1000a3d0(int param_1,int param_2)

{
  LPVOID pvVar1;
  int iVar2;
  uint dwBytes;
  
  dwBytes = param_2 * param_1;
  if (dwBytes == 0) {
    dwBytes = 1;
  }
  do {
    if (dwBytes < 0xffffffe1) {
      pvVar1 = HeapAlloc(DAT_10016d20,8,dwBytes);
    }
    else {
      pvVar1 = (LPVOID)0x0;
    }
    if (pvVar1 != (LPVOID)0x0) {
      return pvVar1;
    }
    if (DAT_10014f10 == 0) {
      return (LPVOID)0x0;
    }
    iVar2 = __callnewh(dwBytes);
  } while (iVar2 != 0);
  return (LPVOID)0x0;
}



/* ==== __XcptFilter @ 1000a430 ==== 
 * signature: int __cdecl __XcptFilter(ulong _ExceptionNum, _EXCEPTION_POINTERS * _ExceptionPtr)
 * body: 1000a430-1000a57e
 * note: Library Function - Single Match  __XcptFilter  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __XcptFilter
   
   Library: Visual Studio 1998 Release */

int __cdecl __XcptFilter(ulong _ExceptionNum,_EXCEPTION_POINTERS *_ExceptionPtr)

{
  code *pcVar1;
  void *pvVar2;
  void *pvVar3;
  _ptiddata p_Var4;
  int *piVar5;
  LONG LVar6;
  int iVar7;
  int iVar8;
  
  p_Var4 = __getptd();
  piVar5 = (int *)xcptlookup(_ExceptionNum,*(int **)(p_Var4->_con_ch_buf + 4));
  if ((piVar5 == (int *)0x0) || (pcVar1 = (code *)piVar5[2], pcVar1 == (code *)0x0)) {
    LVar6 = UnhandledExceptionFilter(_ExceptionPtr);
    return LVar6;
  }
  if (pcVar1 == (code *)0x5) {
    piVar5[2] = 0;
    return 1;
  }
  if (pcVar1 == (code *)0x1) {
    return -1;
  }
  pvVar2 = p_Var4->_initaddr;
  p_Var4->_initaddr = _ExceptionPtr;
  if (piVar5[1] == 8) {
    if (DAT_10014eb8 < DAT_10014ebc + DAT_10014eb8) {
      iVar7 = DAT_10014eb8 * 0xc;
      iVar8 = DAT_10014eb8;
      do {
        iVar7 = iVar7 + 0xc;
        iVar8 = iVar8 + 1;
        *(undefined4 *)(*(int *)(p_Var4->_con_ch_buf + 4) + -4 + iVar7) = 0;
      } while (iVar8 < DAT_10014ebc + DAT_10014eb8);
    }
    pvVar3 = p_Var4->_initarg;
    iVar8 = *piVar5;
    if (iVar8 == -0x3fffff72) {
      p_Var4->_initarg = (void *)0x83;
    }
    else if (iVar8 == -0x3fffff70) {
      p_Var4->_initarg = (void *)0x81;
    }
    else if (iVar8 == -0x3fffff6f) {
      p_Var4->_initarg = (void *)0x84;
    }
    else if (iVar8 == -0x3fffff6d) {
      p_Var4->_initarg = (void *)0x85;
    }
    else if (iVar8 == -0x3fffff73) {
      p_Var4->_initarg = (void *)0x82;
    }
    else if (iVar8 == -0x3fffff71) {
      p_Var4->_initarg = (void *)0x86;
    }
    else if (iVar8 == -0x3fffff6e) {
      p_Var4->_initarg = (void *)0x8a;
    }
    (*pcVar1)(8,p_Var4->_initarg);
    p_Var4->_initarg = pvVar3;
  }
  else {
    piVar5[2] = 0;
    (*pcVar1)(piVar5[1]);
  }
  p_Var4->_initaddr = pvVar2;
  return -1;
}



/* ==== xcptlookup @ 1000a580 ==== 
 * signature: uint __cdecl xcptlookup(int param_1, int * param_2)
 * body: 1000a580-1000a5ae
 * note: Library Function - Single Match  _xcptlookup  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _xcptlookup
   
   Library: Visual Studio 1998 Release */

uint __cdecl xcptlookup(int param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = param_2;
  do {
    if (*piVar1 == param_1) break;
    piVar1 = piVar1 + 3;
  } while (piVar1 < param_2 + DAT_10014ec4 * 3);
  return -(uint)(*piVar1 == param_1) & (uint)piVar1;
}



/* ==== FUN_1000a5b0 @ 1000a5b0 ==== 
 * signature: int __cdecl FUN_1000a5b0(short * param_1)
 * body: 1000a5b0-1000a5c7
 */

int __cdecl FUN_1000a5b0(short *param_1)

{
  short sVar1;
  short *psVar2;
  short *psVar3;
  
  psVar2 = param_1;
  do {
    psVar3 = psVar2 + 1;
    sVar1 = *psVar2;
    psVar2 = psVar3;
  } while (sVar1 != 0);
  return ((int)psVar3 - (int)param_1 >> 1) + -1;
}



/* ==== ___crtMessageBoxA @ 1000a5d0 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 1000a5d0-1000a661
 * note: Library Function - Single Match  ___crtMessageBoxA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtMessageBoxA
   
   Library: Visual Studio 1998 Release */

int __cdecl ___crtMessageBoxA(LPCSTR _LpText,LPCSTR _LpCaption,UINT _UType)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_10014ec8 != (FARPROC)0x0) {
LAB_1000a61f:
    if (DAT_10014ecc != (FARPROC)0x0) {
      iVar1 = (*DAT_10014ecc)();
    }
    if ((iVar1 != 0) && (DAT_10014ed0 != (FARPROC)0x0)) {
      iVar1 = (*DAT_10014ed0)(iVar1);
    }
    iVar1 = (*DAT_10014ec8)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA(s_user32_dll_10014f04);
  if (hModule != (HMODULE)0x0) {
    DAT_10014ec8 = GetProcAddress(hModule,s_MessageBoxA_10014ef8);
    if (DAT_10014ec8 != (FARPROC)0x0) {
      DAT_10014ecc = GetProcAddress(hModule,s_GetActiveWindow_10014ee8);
      DAT_10014ed0 = GetProcAddress(hModule,s_GetLastActivePopup_10014ed4);
      goto LAB_1000a61f;
    }
  }
  return 0;
}



/* ==== FUN_1000a670 @ 1000a670 ==== 
 * signature: undefined4 __cdecl FUN_1000a670(undefined4 param_1)
 * body: 1000a670-1000a697
 */

undefined4 __cdecl FUN_1000a670(undefined4 param_1)

{
  undefined4 uVar1;
  
  __lock(9);
  uVar1 = DAT_10015814;
  DAT_10015814 = param_1;
  FUN_10008610(9);
  return uVar1;
}



/* ==== FUN_1000a698 @ 1000a698 ==== 
 * signature: undefined FUN_1000a698(void)
 * body: 1000a698-1000a698
 */

void FUN_1000a698(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a699 @ 1000a699 ==== 
 * signature: undefined FUN_1000a699(void)
 * body: 1000a699-1000a699
 */

void FUN_1000a699(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a69a @ 1000a69a ==== 
 * signature: undefined FUN_1000a69a(void)
 * body: 1000a69a-1000a69a
 */

void FUN_1000a69a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a69b @ 1000a69b ==== 
 * signature: undefined FUN_1000a69b(void)
 * body: 1000a69b-1000a69b
 */

void FUN_1000a69b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a69c @ 1000a69c ==== 
 * signature: undefined FUN_1000a69c(void)
 * body: 1000a69c-1000a69c
 */

void FUN_1000a69c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a69d @ 1000a69d ==== 
 * signature: undefined FUN_1000a69d(void)
 * body: 1000a69d-1000a69d
 */

void FUN_1000a69d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a69e @ 1000a69e ==== 
 * signature: undefined FUN_1000a69e(void)
 * body: 1000a69e-1000a69e
 */

void FUN_1000a69e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a69f @ 1000a69f ==== 
 * signature: undefined FUN_1000a69f(void)
 * body: 1000a69f-1000a69f
 */

void FUN_1000a69f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a6a0 @ 1000a6a0 ==== 
 * signature: undefined FUN_1000a6a0(void)
 * body: 1000a6a0-1000a6a5
 */

undefined4 FUN_1000a6a0(void)

{
  return DAT_10015814;
}



/* ==== FUN_1000a6a6 @ 1000a6a6 ==== 
 * signature: undefined FUN_1000a6a6(void)
 * body: 1000a6a6-1000a6a6
 */

void FUN_1000a6a6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a6a7 @ 1000a6a7 ==== 
 * signature: undefined FUN_1000a6a7(void)
 * body: 1000a6a7-1000a6a7
 */

void FUN_1000a6a7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a6a8 @ 1000a6a8 ==== 
 * signature: undefined FUN_1000a6a8(void)
 * body: 1000a6a8-1000a6a8
 */

void FUN_1000a6a8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a6a9 @ 1000a6a9 ==== 
 * signature: undefined FUN_1000a6a9(void)
 * body: 1000a6a9-1000a6a9
 */

void FUN_1000a6a9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a6aa @ 1000a6aa ==== 
 * signature: undefined FUN_1000a6aa(void)
 * body: 1000a6aa-1000a6aa
 */

void FUN_1000a6aa(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a6ab @ 1000a6ab ==== 
 * signature: undefined FUN_1000a6ab(void)
 * body: 1000a6ab-1000a6ab
 */

void FUN_1000a6ab(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a6ac @ 1000a6ac ==== 
 * signature: undefined FUN_1000a6ac(void)
 * body: 1000a6ac-1000a6ac
 */

void FUN_1000a6ac(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a6ad @ 1000a6ad ==== 
 * signature: undefined FUN_1000a6ad(void)
 * body: 1000a6ad-1000a6ad
 */

void FUN_1000a6ad(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a6ae @ 1000a6ae ==== 
 * signature: undefined FUN_1000a6ae(void)
 * body: 1000a6ae-1000a6ae
 */

void FUN_1000a6ae(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a6af @ 1000a6af ==== 
 * signature: undefined FUN_1000a6af(void)
 * body: 1000a6af-1000a6af
 */

void FUN_1000a6af(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a6b0 @ 1000a6b0 ==== 
 * signature: undefined FUN_1000a6b0(void)
 * body: 1000a6b0-1000a6d7
 */

undefined4 FUN_1000a6b0(int param_1)

{
  if (param_1 != 0) {
    FUN_1000a980(s_new_p____0_10014f14,s_handler_cpp_10014f20,0x72);
  }
  FUN_1000a670(0);
  return 0;
}



/* ==== FUN_1000a6d8 @ 1000a6d8 ==== 
 * signature: undefined FUN_1000a6d8(void)
 * body: 1000a6d8-1000a6d8
 */

void FUN_1000a6d8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a6d9 @ 1000a6d9 ==== 
 * signature: undefined FUN_1000a6d9(void)
 * body: 1000a6d9-1000a6d9
 */

void FUN_1000a6d9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a6da @ 1000a6da ==== 
 * signature: undefined FUN_1000a6da(void)
 * body: 1000a6da-1000a6da
 */

void FUN_1000a6da(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a6db @ 1000a6db ==== 
 * signature: undefined FUN_1000a6db(void)
 * body: 1000a6db-1000a6db
 */

void FUN_1000a6db(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a6dc @ 1000a6dc ==== 
 * signature: undefined FUN_1000a6dc(void)
 * body: 1000a6dc-1000a6dc
 */

void FUN_1000a6dc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a6dd @ 1000a6dd ==== 
 * signature: undefined FUN_1000a6dd(void)
 * body: 1000a6dd-1000a6dd
 */

void FUN_1000a6dd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a6de @ 1000a6de ==== 
 * signature: undefined FUN_1000a6de(void)
 * body: 1000a6de-1000a6de
 */

void FUN_1000a6de(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a6df @ 1000a6df ==== 
 * signature: undefined FUN_1000a6df(void)
 * body: 1000a6df-1000a6df
 */

void FUN_1000a6df(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __callnewh @ 1000a6e0 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 1000a6e0-1000a71d
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_10015814 != (code *)0x0) {
    iVar1 = (*DAT_10015814)(_Size);
    if (iVar1 != 0) {
      FUN_10008610(9);
      return 1;
    }
  }
  FUN_10008610(9);
  return 0;
}



/* ==== FUN_1000a720 @ 1000a720 ==== 
 * signature: int __stdcall FUN_1000a720(void)
 * body: 1000a720-1000a7b7
 */

int FUN_1000a720(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = 3;
  __lock(2);
  if (3 < DAT_1001589c) {
    iVar2 = 0xc;
    do {
      _File = *(FILE **)(DAT_10015bdc + iVar2);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83) != 0) {
          iVar1 = _fclose(_File);
          if (iVar1 != -1) {
            iVar3 = iVar3 + 1;
          }
        }
        if (0x4f < iVar2) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_10015bdc + iVar2) + 0x20));
          FUN_10009f20(*(LPVOID *)(DAT_10015bdc + iVar2));
          *(undefined4 *)(DAT_10015bdc + iVar2) = 0;
        }
      }
      iVar2 = iVar2 + 4;
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_1001589c);
  }
  FUN_10008610(2);
  return iVar3;
}



/* ==== FUN_1000a7c0 @ 1000a7c0 ==== 
 * signature: int __cdecl FUN_1000a7c0(FILE * param_1)
 * body: 1000a7c0-1000a7f8
 */

int __cdecl FUN_1000a7c0(FILE *param_1)

{
  int iVar1;
  
  if (param_1 == (FILE *)0x0) {
    iVar1 = FUN_1000a8c0(0);
    return iVar1;
  }
  FID_conflict___lock_file(param_1);
  iVar1 = __fflush_lk(param_1);
  FID_conflict___lock_file(param_1);
  return iVar1;
}



/* ==== FUN_1000a7f9 @ 1000a7f9 ==== 
 * signature: undefined FUN_1000a7f9(void)
 * body: 1000a7f9-1000a7f9
 */

void FUN_1000a7f9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a7fa @ 1000a7fa ==== 
 * signature: undefined FUN_1000a7fa(void)
 * body: 1000a7fa-1000a7fa
 */

void FUN_1000a7fa(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a7fb @ 1000a7fb ==== 
 * signature: undefined FUN_1000a7fb(void)
 * body: 1000a7fb-1000a7fb
 */

void FUN_1000a7fb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a7fc @ 1000a7fc ==== 
 * signature: undefined FUN_1000a7fc(void)
 * body: 1000a7fc-1000a7fc
 */

void FUN_1000a7fc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a7fd @ 1000a7fd ==== 
 * signature: undefined FUN_1000a7fd(void)
 * body: 1000a7fd-1000a7fd
 */

void FUN_1000a7fd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a7fe @ 1000a7fe ==== 
 * signature: undefined FUN_1000a7fe(void)
 * body: 1000a7fe-1000a7fe
 */

void FUN_1000a7fe(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a7ff @ 1000a7ff ==== 
 * signature: undefined FUN_1000a7ff(void)
 * body: 1000a7ff-1000a7ff
 */

void FUN_1000a7ff(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __fflush_lk @ 1000a800 ==== 
 * signature: int __cdecl __fflush_lk(FILE * param_1)
 * body: 1000a800-1000a83b
 * note: Library Function - Single Match  __fflush_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fflush_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __fflush_lk(FILE *param_1)

{
  int iVar1;
  
  iVar1 = __flush(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((param_1->_flag & 0x4000) != 0) {
    iVar1 = FUN_1000af70(param_1->_file);
    return (iVar1 == 0) - 1;
  }
  return 0;
}



/* ==== __flush @ 1000a840 ==== 
 * signature: int __cdecl __flush(FILE * _File)
 * body: 1000a840-1000a8a3
 * note: Library Function - Single Match  __flush  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __flush
   
   Library: Visual Studio 1998 Release */

int __cdecl __flush(FILE *_File)

{
  uint uVar1;
  uint _MaxCharCount;
  int iVar2;
  
  iVar2 = 0;
  if ((((byte)_File->_flag & 3) == 2) && ((_File->_flag & 0x108U) != 0)) {
    _MaxCharCount = (int)_File->_ptr - (int)_File->_base;
    if (0 < (int)_MaxCharCount) {
      uVar1 = __write(_File->_file,_File->_base,_MaxCharCount);
      if (uVar1 == _MaxCharCount) {
        if ((_File->_flag & 0x80U) != 0) {
          _File->_flag = _File->_flag & 0xfffffffd;
        }
      }
      else {
        _File->_flag = _File->_flag | 0x20;
        iVar2 = -1;
      }
    }
  }
  _File->_ptr = _File->_base;
  _File->_cnt = 0;
  return iVar2;
}



/* ==== FUN_1000a8b0 @ 1000a8b0 ==== 
 * signature: undefined __stdcall FUN_1000a8b0(void)
 * body: 1000a8b0-1000a8b0
 */

void FUN_1000a8b0(void)

{
  FUN_1000a8c0(1);
  return;
}



/* ==== FUN_1000a8b2 @ 1000a8b2 ==== 
 * signature: undefined FUN_1000a8b2(void)
 * body: 1000a8b2-1000a8ba
 */

void FUN_1000a8b2(void)

{
  int unaff_retaddr;
  
  FUN_1000a8c0(unaff_retaddr);
  return;
}



/* ==== FUN_1000a8bb @ 1000a8bb ==== 
 * signature: undefined FUN_1000a8bb(void)
 * body: 1000a8bb-1000a8bb
 */

void FUN_1000a8bb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a8bc @ 1000a8bc ==== 
 * signature: undefined FUN_1000a8bc(void)
 * body: 1000a8bc-1000a8bc
 */

void FUN_1000a8bc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a8bd @ 1000a8bd ==== 
 * signature: undefined FUN_1000a8bd(void)
 * body: 1000a8bd-1000a8bd
 */

void FUN_1000a8bd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a8be @ 1000a8be ==== 
 * signature: undefined FUN_1000a8be(void)
 * body: 1000a8be-1000a8be
 */

void FUN_1000a8be(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a8bf @ 1000a8bf ==== 
 * signature: undefined FUN_1000a8bf(void)
 * body: 1000a8bf-1000a8bf
 */

void FUN_1000a8bf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a8c0 @ 1000a8c0 ==== 
 * signature: int __cdecl FUN_1000a8c0(int param_1)
 * body: 1000a8c0-1000a978
 */

int __cdecl FUN_1000a8c0(int param_1)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_4;
  
  iVar5 = 0;
  iVar4 = 0;
  iVar3 = 0;
  local_4 = 0;
  __lock(2);
  do {
    iVar2 = *(int *)(DAT_10015bdc + iVar3);
    if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0xc) & 0x83) != 0)) {
      FUN_10008670(iVar4,iVar2);
      pFVar1 = *(FILE **)(DAT_10015bdc + iVar3);
      if ((pFVar1->_flag & 0x83U) != 0) {
        if (param_1 == 1) {
          iVar2 = __fflush_lk(pFVar1);
          if (iVar2 != -1) {
            iVar5 = iVar5 + 1;
          }
        }
        else if ((param_1 == 0) && ((pFVar1->_flag & 2U) != 0)) {
          iVar2 = __fflush_lk(pFVar1);
          if (iVar2 == -1) {
            local_4 = -1;
          }
        }
      }
      FUN_100086e0(iVar4,*(int *)(DAT_10015bdc + iVar3));
    }
    iVar3 = iVar3 + 4;
    iVar4 = iVar4 + 1;
  } while (iVar3 < 0x800);
  FUN_10008610(2);
  if (param_1 != 1) {
    iVar5 = local_4;
  }
  return iVar5;
}



/* ==== FUN_1000a980 @ 1000a980 ==== 
 * signature: undefined __stdcall FUN_1000a980(char * param_1, char * param_2, uint param_3)
 * body: 1000a980-1000a980
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1000a980(char *param_1,char *param_2,uint param_3)

{
  char cVar1;
  code *pcVar2;
  uint uVar3;
  DWORD DVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  CHAR *pCVar9;
  uint *puVar10;
  uint *puVar11;
  char *pcVar12;
  uint uStack_324;
  char acStack_320 [4];
  char acStack_13a [50];
  CHAR aCStack_108 [260];
  
  if ((DAT_100142a0 == 1) || ((DAT_100142a0 == 0 && (DAT_100142a4 == 1)))) {
    if ((_DAT_10014bfc & 0x10c) == 0) {
      FUN_1000b310((FILE *)&DAT_10014bf0,(int *)0x0,4,0);
    }
    uStack_324 = param_3;
    FUN_1000b2c0((FILE *)&DAT_10014bf0,s_Assertion_failed___s__file__s__l_10014f30);
    acStack_320[0] = -0x49;
    acStack_320[1] = -0x52;
    acStack_320[2] = '\0';
    acStack_320[3] = '\x10';
    FUN_1000a7c0((FILE *)&DAT_10014bf0);
    FUN_1000b2a0();
  }
  else {
    uStack_324 = s_Assertion_failed__10015040._0_4_;
    acStack_320 = (char  [4])s_Assertion_failed__10015040._4_4_;
    uVar5 = 0xffffffff;
    pcVar8 = PTR_DAT_10014f60;
    do {
      pcVar12 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar12 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar12;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar6 = -1;
    puVar10 = &uStack_324;
    do {
      puVar11 = puVar10;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      puVar11 = (uint *)((int)puVar10 + 1);
      uVar7 = *puVar10;
      puVar10 = puVar11;
    } while ((char)uVar7 != '\0');
    pcVar8 = pcVar12 + -uVar5;
    pcVar12 = (char *)((int)puVar11 + -1);
    for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar12 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar12 = pcVar12 + 1;
    }
    uVar5 = 0xffffffff;
    pcVar8 = s_Program__10015034;
    do {
      pcVar12 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar12 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar12;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar6 = -1;
    puVar10 = &uStack_324;
    do {
      puVar11 = puVar10;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      puVar11 = (uint *)((int)puVar10 + 1);
      uVar7 = *puVar10;
      puVar10 = puVar11;
    } while ((char)uVar7 != '\0');
    pcVar8 = pcVar12 + -uVar5;
    pcVar12 = (char *)((int)puVar11 + -1);
    for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar12 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar12 = pcVar12 + 1;
    }
    DVar4 = GetModuleFileNameA((HMODULE)0x0,aCStack_108,0x104);
    if (DVar4 == 0) {
      pcVar8 = s_<program_name_unknown>_10014b98;
      pCVar9 = aCStack_108;
      for (iVar6 = 5; iVar6 != 0; iVar6 = iVar6 + -1) {
        *(undefined4 *)pCVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pCVar9 = pCVar9 + 4;
      }
      *(undefined2 *)pCVar9 = *(undefined2 *)pcVar8;
      pCVar9[2] = pcVar8[2];
    }
    pcVar8 = aCStack_108;
    uVar5 = 0xffffffff;
    pcVar12 = pcVar8;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar12;
      pcVar12 = pcVar12 + 1;
    } while (cVar1 != '\0');
    if (0x3c < ~uVar5 + 10) {
      uVar5 = 0xffffffff;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      pcVar8 = acStack_13a + ~uVar5;
      FUN_1000a0b0(pcVar8,PTR_DAT_10014f58,3);
    }
    uVar5 = 0xffffffff;
    do {
      pcVar12 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar12 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar12;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar6 = -1;
    puVar10 = &uStack_324;
    do {
      puVar11 = puVar10;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      puVar11 = (uint *)((int)puVar10 + 1);
      uVar7 = *puVar10;
      puVar10 = puVar11;
    } while ((char)uVar7 != '\0');
    pcVar8 = pcVar12 + -uVar5;
    pcVar12 = (char *)((int)puVar11 + -1);
    for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar12 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar12 = pcVar12 + 1;
    }
    uVar5 = 0xffffffff;
    pcVar8 = PTR_DAT_10014f5c;
    do {
      pcVar12 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar12 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar12;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar6 = -1;
    puVar10 = &uStack_324;
    do {
      puVar11 = puVar10;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      puVar11 = (uint *)((int)puVar10 + 1);
      uVar7 = *puVar10;
      puVar10 = puVar11;
    } while ((char)uVar7 != '\0');
    pcVar8 = pcVar12 + -uVar5;
    pcVar12 = (char *)((int)puVar11 + -1);
    for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar12 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar12 = pcVar12 + 1;
    }
    uVar5 = 0xffffffff;
    pcVar8 = s_File__1001502c;
    do {
      pcVar12 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar12 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar12;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar6 = -1;
    puVar10 = &uStack_324;
    do {
      puVar11 = puVar10;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      puVar11 = (uint *)((int)puVar10 + 1);
      uVar7 = *puVar10;
      puVar10 = puVar11;
    } while ((char)uVar7 != '\0');
    pcVar8 = pcVar12 + -uVar5;
    pcVar12 = (char *)((int)puVar11 + -1);
    for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar12 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar12 = pcVar12 + 1;
    }
    uVar5 = 0xffffffff;
    pcVar8 = param_2;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    if (0x3c < ~uVar5 + 7) {
      uVar5 = 0xffffffff;
      pcVar8 = param_2;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      param_2 = param_2 + (~uVar5 - 0x35);
      FUN_1000a0b0(param_2,PTR_DAT_10014f58,3);
    }
    uVar5 = 0xffffffff;
    do {
      pcVar8 = param_2;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar8 = param_2 + 1;
      cVar1 = *param_2;
      param_2 = pcVar8;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar6 = -1;
    puVar10 = &uStack_324;
    do {
      puVar11 = puVar10;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      puVar11 = (uint *)((int)puVar10 + 1);
      uVar7 = *puVar10;
      puVar10 = puVar11;
    } while ((char)uVar7 != '\0');
    pcVar8 = pcVar8 + -uVar5;
    pcVar12 = (char *)((int)puVar11 + -1);
    for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar12 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar12 = pcVar12 + 1;
    }
    uVar5 = 0xffffffff;
    pcVar8 = PTR_DAT_10014f5c;
    do {
      pcVar12 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar12 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar12;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar6 = -1;
    puVar10 = &uStack_324;
    do {
      puVar11 = puVar10;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      puVar11 = (uint *)((int)puVar10 + 1);
      uVar7 = *puVar10;
      puVar10 = puVar11;
    } while ((char)uVar7 != '\0');
    pcVar8 = pcVar12 + -uVar5;
    pcVar12 = (char *)((int)puVar11 + -1);
    for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar12 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar12 = pcVar12 + 1;
    }
    uVar5 = 0xffffffff;
    pcVar8 = s_Line__10015024;
    do {
      pcVar12 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar12 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar12;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar6 = -1;
    puVar10 = &uStack_324;
    do {
      puVar11 = puVar10;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      puVar11 = (uint *)((int)puVar10 + 1);
      uVar7 = *puVar10;
      puVar10 = puVar11;
    } while ((char)uVar7 != '\0');
    pcVar8 = pcVar12 + -uVar5;
    pcVar12 = (char *)((int)puVar11 + -1);
    for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar12 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar12 = pcVar12 + 1;
    }
    uVar5 = 0xffffffff;
    puVar10 = &uStack_324;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      uVar7 = *puVar10;
      puVar10 = (uint *)((int)puVar10 + 1);
    } while ((char)uVar7 != '\0');
    FUN_1000b8d0(param_3,&stack0xfffffcdb + ~uVar5,10);
    uVar5 = 0xffffffff;
    pcVar8 = PTR_DAT_10014f60;
    do {
      pcVar12 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar12 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar12;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar6 = -1;
    puVar10 = &uStack_324;
    do {
      puVar11 = puVar10;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      puVar11 = (uint *)((int)puVar10 + 1);
      uVar7 = *puVar10;
      puVar10 = puVar11;
    } while ((char)uVar7 != '\0');
    pcVar8 = pcVar12 + -uVar5;
    pcVar12 = (char *)((int)puVar11 + -1);
    for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar12 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar12 = pcVar12 + 1;
    }
    uVar5 = 0xffffffff;
    pcVar8 = s_Expression__10015014;
    do {
      pcVar12 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar12 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar12;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar6 = -1;
    puVar10 = &uStack_324;
    do {
      puVar11 = puVar10;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      puVar11 = (uint *)((int)puVar10 + 1);
      uVar7 = *puVar10;
      puVar10 = puVar11;
    } while ((char)uVar7 != '\0');
    pcVar8 = pcVar12 + -uVar5;
    pcVar12 = (char *)((int)puVar11 + -1);
    for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar12 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar12 = pcVar12 + 1;
    }
    uVar5 = 0xffffffff;
    pcVar8 = param_1;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    uVar7 = 0xffffffff;
    puVar10 = &uStack_324;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      uVar3 = *puVar10;
      puVar10 = (uint *)((int)puVar10 + 1);
    } while ((char)uVar3 != '\0');
    if (0x21c < ~uVar7 + ~uVar5 + 0xae) {
      uVar5 = 0xffffffff;
      puVar10 = &uStack_324;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        uVar7 = *puVar10;
        puVar10 = (uint *)((int)puVar10 + 1);
      } while ((char)uVar7 != '\0');
      FUN_1000b890((char *)&uStack_324,param_1,0x16b - (~uVar5 - 1));
      param_1 = PTR_DAT_10014f58;
    }
    uVar5 = 0xffffffff;
    do {
      pcVar8 = param_1;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar8 = param_1 + 1;
      cVar1 = *param_1;
      param_1 = pcVar8;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar6 = -1;
    puVar10 = &uStack_324;
    do {
      puVar11 = puVar10;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      puVar11 = (uint *)((int)puVar10 + 1);
      uVar7 = *puVar10;
      puVar10 = puVar11;
    } while ((char)uVar7 != '\0');
    pcVar8 = pcVar8 + -uVar5;
    pcVar12 = (char *)((int)puVar11 + -1);
    for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar12 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar12 = pcVar12 + 1;
    }
    uVar5 = 0xffffffff;
    pcVar8 = PTR_DAT_10014f60;
    do {
      pcVar12 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar12 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar12;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar6 = -1;
    puVar10 = &uStack_324;
    do {
      puVar11 = puVar10;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      puVar11 = (uint *)((int)puVar10 + 1);
      uVar7 = *puVar10;
      puVar10 = puVar11;
    } while ((char)uVar7 != '\0');
    pcVar8 = pcVar12 + -uVar5;
    pcVar12 = (char *)((int)puVar11 + -1);
    for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar12 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar12 = pcVar12 + 1;
    }
    uVar5 = 0xffffffff;
    pcVar8 = s_For_information_on_how_your_prog_10014fa4;
    do {
      pcVar12 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar12 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar12;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar6 = -1;
    puVar10 = &uStack_324;
    do {
      puVar11 = puVar10;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      puVar11 = (uint *)((int)puVar10 + 1);
      uVar7 = *puVar10;
      puVar10 = puVar11;
    } while ((char)uVar7 != '\0');
    pcVar8 = pcVar12 + -uVar5;
    pcVar12 = (char *)((int)puVar11 + -1);
    for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar12 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar12 = pcVar12 + 1;
    }
    uVar5 = 0xffffffff;
    pcVar8 = PTR_DAT_10014f60;
    do {
      pcVar12 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar12 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar12;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar6 = -1;
    puVar10 = &uStack_324;
    do {
      puVar11 = puVar10;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      puVar11 = (uint *)((int)puVar10 + 1);
      uVar7 = *puVar10;
      puVar10 = puVar11;
    } while ((char)uVar7 != '\0');
    pcVar8 = pcVar12 + -uVar5;
    pcVar12 = (char *)((int)puVar11 + -1);
    for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar12 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar12 = pcVar12 + 1;
    }
    uVar5 = 0xffffffff;
    pcVar8 = s__Press_Retry_to_debug_the_applic_10014f64;
    do {
      pcVar12 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar12 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar12;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar6 = -1;
    puVar10 = &uStack_324;
    do {
      puVar11 = puVar10;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      puVar11 = (uint *)((int)puVar10 + 1);
      uVar7 = *puVar10;
      puVar10 = puVar11;
    } while ((char)uVar7 != '\0');
    pcVar8 = pcVar12 + -uVar5;
    pcVar12 = (char *)((int)puVar11 + -1);
    for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar12 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar12 = pcVar12 + 1;
    }
    iVar6 = ___crtMessageBoxA((LPCSTR)&uStack_324,s_Microsoft_Visual_C___Runtime_Lib_10014b4c,
                              0x12012);
    if (iVar6 == 3) {
      _raise(0x16);
                    /* WARNING: Subroutine does not return */
      __exit(3);
    }
    if (iVar6 == 4) {
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    if (iVar6 != 5) {
      FUN_1000b2a0();
      return;
    }
  }
  return;
}



/* ==== FUN_1000a981 @ 1000a981 ==== 
 * signature: undefined FUN_1000a981(void)
 * body: 1000a981-1000ae57;1000ae5f-1000aec5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1000a981(undefined4 param_1,char *param_2,char *param_3,uint param_4)

{
  char cVar1;
  code *pcVar2;
  uint uVar3;
  DWORD DVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  CHAR *pCVar9;
  uint *puVar10;
  uint *puVar11;
  char *pcVar12;
  uint uStack_320;
  char acStack_31c [4];
  char acStack_136 [50];
  CHAR aCStack_104 [260];
  
  if ((DAT_100142a0 == 1) || ((DAT_100142a0 == 0 && (DAT_100142a4 == 1)))) {
    if ((_DAT_10014bfc & 0x10c) == 0) {
      FUN_1000b310((FILE *)&DAT_10014bf0,(int *)0x0,4,0);
    }
    uStack_320 = param_4;
    FUN_1000b2c0((FILE *)&DAT_10014bf0,s_Assertion_failed___s__file__s__l_10014f30);
    acStack_31c[0] = -0x49;
    acStack_31c[1] = -0x52;
    acStack_31c[2] = '\0';
    acStack_31c[3] = '\x10';
    FUN_1000a7c0((FILE *)&DAT_10014bf0);
    FUN_1000b2a0();
  }
  else {
    uStack_320 = s_Assertion_failed__10015040._0_4_;
    acStack_31c = (char  [4])s_Assertion_failed__10015040._4_4_;
    uVar5 = 0xffffffff;
    pcVar8 = PTR_DAT_10014f60;
    do {
      pcVar12 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar12 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar12;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar6 = -1;
    puVar10 = &uStack_320;
    do {
      puVar11 = puVar10;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      puVar11 = (uint *)((int)puVar10 + 1);
      uVar7 = *puVar10;
      puVar10 = puVar11;
    } while ((char)uVar7 != '\0');
    pcVar8 = pcVar12 + -uVar5;
    pcVar12 = (char *)((int)puVar11 + -1);
    for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar12 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar12 = pcVar12 + 1;
    }
    uVar5 = 0xffffffff;
    pcVar8 = s_Program__10015034;
    do {
      pcVar12 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar12 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar12;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar6 = -1;
    puVar10 = &uStack_320;
    do {
      puVar11 = puVar10;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      puVar11 = (uint *)((int)puVar10 + 1);
      uVar7 = *puVar10;
      puVar10 = puVar11;
    } while ((char)uVar7 != '\0');
    pcVar8 = pcVar12 + -uVar5;
    pcVar12 = (char *)((int)puVar11 + -1);
    for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar12 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar12 = pcVar12 + 1;
    }
    DVar4 = GetModuleFileNameA((HMODULE)0x0,aCStack_104,0x104);
    if (DVar4 == 0) {
      pcVar8 = s_<program_name_unknown>_10014b98;
      pCVar9 = aCStack_104;
      for (iVar6 = 5; iVar6 != 0; iVar6 = iVar6 + -1) {
        *(undefined4 *)pCVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pCVar9 = pCVar9 + 4;
      }
      *(undefined2 *)pCVar9 = *(undefined2 *)pcVar8;
      pCVar9[2] = pcVar8[2];
    }
    pcVar8 = aCStack_104;
    uVar5 = 0xffffffff;
    pcVar12 = pcVar8;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar12;
      pcVar12 = pcVar12 + 1;
    } while (cVar1 != '\0');
    if (0x3c < ~uVar5 + 10) {
      uVar5 = 0xffffffff;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      pcVar8 = acStack_136 + ~uVar5;
      FUN_1000a0b0(pcVar8,PTR_DAT_10014f58,3);
    }
    uVar5 = 0xffffffff;
    do {
      pcVar12 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar12 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar12;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar6 = -1;
    puVar10 = &uStack_320;
    do {
      puVar11 = puVar10;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      puVar11 = (uint *)((int)puVar10 + 1);
      uVar7 = *puVar10;
      puVar10 = puVar11;
    } while ((char)uVar7 != '\0');
    pcVar8 = pcVar12 + -uVar5;
    pcVar12 = (char *)((int)puVar11 + -1);
    for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar12 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar12 = pcVar12 + 1;
    }
    uVar5 = 0xffffffff;
    pcVar8 = PTR_DAT_10014f5c;
    do {
      pcVar12 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar12 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar12;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar6 = -1;
    puVar10 = &uStack_320;
    do {
      puVar11 = puVar10;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      puVar11 = (uint *)((int)puVar10 + 1);
      uVar7 = *puVar10;
      puVar10 = puVar11;
    } while ((char)uVar7 != '\0');
    pcVar8 = pcVar12 + -uVar5;
    pcVar12 = (char *)((int)puVar11 + -1);
    for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar12 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar12 = pcVar12 + 1;
    }
    uVar5 = 0xffffffff;
    pcVar8 = s_File__1001502c;
    do {
      pcVar12 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar12 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar12;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar6 = -1;
    puVar10 = &uStack_320;
    do {
      puVar11 = puVar10;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      puVar11 = (uint *)((int)puVar10 + 1);
      uVar7 = *puVar10;
      puVar10 = puVar11;
    } while ((char)uVar7 != '\0');
    pcVar8 = pcVar12 + -uVar5;
    pcVar12 = (char *)((int)puVar11 + -1);
    for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar12 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar12 = pcVar12 + 1;
    }
    uVar5 = 0xffffffff;
    pcVar8 = param_3;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    if (0x3c < ~uVar5 + 7) {
      uVar5 = 0xffffffff;
      pcVar8 = param_3;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      param_3 = param_3 + (~uVar5 - 0x35);
      FUN_1000a0b0(param_3,PTR_DAT_10014f58,3);
    }
    uVar5 = 0xffffffff;
    do {
      pcVar8 = param_3;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar8 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar8;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar6 = -1;
    puVar10 = &uStack_320;
    do {
      puVar11 = puVar10;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      puVar11 = (uint *)((int)puVar10 + 1);
      uVar7 = *puVar10;
      puVar10 = puVar11;
    } while ((char)uVar7 != '\0');
    pcVar8 = pcVar8 + -uVar5;
    pcVar12 = (char *)((int)puVar11 + -1);
    for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar12 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar12 = pcVar12 + 1;
    }
    uVar5 = 0xffffffff;
    pcVar8 = PTR_DAT_10014f5c;
    do {
      pcVar12 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar12 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar12;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar6 = -1;
    puVar10 = &uStack_320;
    do {
      puVar11 = puVar10;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      puVar11 = (uint *)((int)puVar10 + 1);
      uVar7 = *puVar10;
      puVar10 = puVar11;
    } while ((char)uVar7 != '\0');
    pcVar8 = pcVar12 + -uVar5;
    pcVar12 = (char *)((int)puVar11 + -1);
    for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar12 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar12 = pcVar12 + 1;
    }
    uVar5 = 0xffffffff;
    pcVar8 = s_Line__10015024;
    do {
      pcVar12 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar12 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar12;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar6 = -1;
    puVar10 = &uStack_320;
    do {
      puVar11 = puVar10;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      puVar11 = (uint *)((int)puVar10 + 1);
      uVar7 = *puVar10;
      puVar10 = puVar11;
    } while ((char)uVar7 != '\0');
    pcVar8 = pcVar12 + -uVar5;
    pcVar12 = (char *)((int)puVar11 + -1);
    for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar12 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar12 = pcVar12 + 1;
    }
    uVar5 = 0xffffffff;
    puVar10 = &uStack_320;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      uVar7 = *puVar10;
      puVar10 = (uint *)((int)puVar10 + 1);
    } while ((char)uVar7 != '\0');
    FUN_1000b8d0(param_4,&stack0xfffffcdf + ~uVar5,10);
    uVar5 = 0xffffffff;
    pcVar8 = PTR_DAT_10014f60;
    do {
      pcVar12 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar12 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar12;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar6 = -1;
    puVar10 = &uStack_320;
    do {
      puVar11 = puVar10;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      puVar11 = (uint *)((int)puVar10 + 1);
      uVar7 = *puVar10;
      puVar10 = puVar11;
    } while ((char)uVar7 != '\0');
    pcVar8 = pcVar12 + -uVar5;
    pcVar12 = (char *)((int)puVar11 + -1);
    for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar12 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar12 = pcVar12 + 1;
    }
    uVar5 = 0xffffffff;
    pcVar8 = s_Expression__10015014;
    do {
      pcVar12 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar12 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar12;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar6 = -1;
    puVar10 = &uStack_320;
    do {
      puVar11 = puVar10;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      puVar11 = (uint *)((int)puVar10 + 1);
      uVar7 = *puVar10;
      puVar10 = puVar11;
    } while ((char)uVar7 != '\0');
    pcVar8 = pcVar12 + -uVar5;
    pcVar12 = (char *)((int)puVar11 + -1);
    for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar12 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar12 = pcVar12 + 1;
    }
    uVar5 = 0xffffffff;
    pcVar8 = param_2;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    uVar7 = 0xffffffff;
    puVar10 = &uStack_320;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      uVar3 = *puVar10;
      puVar10 = (uint *)((int)puVar10 + 1);
    } while ((char)uVar3 != '\0');
    if (0x21c < ~uVar7 + ~uVar5 + 0xae) {
      uVar5 = 0xffffffff;
      puVar10 = &uStack_320;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        uVar7 = *puVar10;
        puVar10 = (uint *)((int)puVar10 + 1);
      } while ((char)uVar7 != '\0');
      FUN_1000b890((char *)&uStack_320,param_2,0x16b - (~uVar5 - 1));
      param_2 = PTR_DAT_10014f58;
    }
    uVar5 = 0xffffffff;
    do {
      pcVar8 = param_2;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar8 = param_2 + 1;
      cVar1 = *param_2;
      param_2 = pcVar8;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar6 = -1;
    puVar10 = &uStack_320;
    do {
      puVar11 = puVar10;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      puVar11 = (uint *)((int)puVar10 + 1);
      uVar7 = *puVar10;
      puVar10 = puVar11;
    } while ((char)uVar7 != '\0');
    pcVar8 = pcVar8 + -uVar5;
    pcVar12 = (char *)((int)puVar11 + -1);
    for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar12 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar12 = pcVar12 + 1;
    }
    uVar5 = 0xffffffff;
    pcVar8 = PTR_DAT_10014f60;
    do {
      pcVar12 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar12 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar12;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar6 = -1;
    puVar10 = &uStack_320;
    do {
      puVar11 = puVar10;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      puVar11 = (uint *)((int)puVar10 + 1);
      uVar7 = *puVar10;
      puVar10 = puVar11;
    } while ((char)uVar7 != '\0');
    pcVar8 = pcVar12 + -uVar5;
    pcVar12 = (char *)((int)puVar11 + -1);
    for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar12 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar12 = pcVar12 + 1;
    }
    uVar5 = 0xffffffff;
    pcVar8 = s_For_information_on_how_your_prog_10014fa4;
    do {
      pcVar12 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar12 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar12;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar6 = -1;
    puVar10 = &uStack_320;
    do {
      puVar11 = puVar10;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      puVar11 = (uint *)((int)puVar10 + 1);
      uVar7 = *puVar10;
      puVar10 = puVar11;
    } while ((char)uVar7 != '\0');
    pcVar8 = pcVar12 + -uVar5;
    pcVar12 = (char *)((int)puVar11 + -1);
    for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar12 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar12 = pcVar12 + 1;
    }
    uVar5 = 0xffffffff;
    pcVar8 = PTR_DAT_10014f60;
    do {
      pcVar12 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar12 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar12;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar6 = -1;
    puVar10 = &uStack_320;
    do {
      puVar11 = puVar10;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      puVar11 = (uint *)((int)puVar10 + 1);
      uVar7 = *puVar10;
      puVar10 = puVar11;
    } while ((char)uVar7 != '\0');
    pcVar8 = pcVar12 + -uVar5;
    pcVar12 = (char *)((int)puVar11 + -1);
    for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar12 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar12 = pcVar12 + 1;
    }
    uVar5 = 0xffffffff;
    pcVar8 = s__Press_Retry_to_debug_the_applic_10014f64;
    do {
      pcVar12 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar12 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar12;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar6 = -1;
    puVar10 = &uStack_320;
    do {
      puVar11 = puVar10;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      puVar11 = (uint *)((int)puVar10 + 1);
      uVar7 = *puVar10;
      puVar10 = puVar11;
    } while ((char)uVar7 != '\0');
    pcVar8 = pcVar12 + -uVar5;
    pcVar12 = (char *)((int)puVar11 + -1);
    for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar12 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar12 = pcVar12 + 1;
    }
    iVar6 = ___crtMessageBoxA((LPCSTR)&uStack_320,s_Microsoft_Visual_C___Runtime_Lib_10014b4c,
                              0x12012);
    if (iVar6 == 3) {
      _raise(0x16);
                    /* WARNING: Subroutine does not return */
      __exit(3);
    }
    if (iVar6 == 4) {
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    if (iVar6 != 5) {
      FUN_1000b2a0();
      return;
    }
  }
  return;
}



/* ==== FUN_1000ae58 @ 1000ae58 ==== 
 * signature: undefined FUN_1000ae58(void)
 * body: 1000ae58-1000ae5e
 */

void FUN_1000ae58(void)

{
  return;
}



/* ==== FUN_1000aec6 @ 1000aec6 ==== 
 * signature: undefined FUN_1000aec6(void)
 * body: 1000aec6-1000aec6
 */

void FUN_1000aec6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000aec7 @ 1000aec7 ==== 
 * signature: undefined FUN_1000aec7(void)
 * body: 1000aec7-1000aec7
 */

void FUN_1000aec7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000aec8 @ 1000aec8 ==== 
 * signature: undefined FUN_1000aec8(void)
 * body: 1000aec8-1000aec8
 */

void FUN_1000aec8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000aec9 @ 1000aec9 ==== 
 * signature: undefined FUN_1000aec9(void)
 * body: 1000aec9-1000aec9
 */

void FUN_1000aec9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000aeca @ 1000aeca ==== 
 * signature: undefined FUN_1000aeca(void)
 * body: 1000aeca-1000aeca
 */

void FUN_1000aeca(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000aecb @ 1000aecb ==== 
 * signature: undefined FUN_1000aecb(void)
 * body: 1000aecb-1000aecb
 */

void FUN_1000aecb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000aecc @ 1000aecc ==== 
 * signature: undefined FUN_1000aecc(void)
 * body: 1000aecc-1000aecc
 */

void FUN_1000aecc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000aecd @ 1000aecd ==== 
 * signature: undefined FUN_1000aecd(void)
 * body: 1000aecd-1000aecd
 */

void FUN_1000aecd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000aece @ 1000aece ==== 
 * signature: undefined FUN_1000aece(void)
 * body: 1000aece-1000aece
 */

void FUN_1000aece(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000aecf @ 1000aecf ==== 
 * signature: undefined FUN_1000aecf(void)
 * body: 1000aecf-1000aecf
 */

void FUN_1000aecf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _fclose @ 1000aed0 ==== 
 * signature: int __cdecl _fclose(FILE * _File)
 * body: 1000aed0-1000af0e
 * note: Library Function - Single Match  _fclose  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _fclose
   
   Library: Visual Studio 1998 Release */

int __cdecl _fclose(FILE *_File)

{
  int iVar1;
  
  if ((_File->_flag & 0x40) != 0) {
    _File->_flag = 0;
    return -1;
  }
  FID_conflict___lock_file(_File);
  iVar1 = __fclose_lk(_File);
  FID_conflict___lock_file(_File);
  return iVar1;
}



/* ==== __fclose_lk @ 1000af10 ==== 
 * signature: int __cdecl __fclose_lk(FILE * param_1)
 * body: 1000af10-1000af6e
 * note: Library Function - Single Match  __fclose_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fclose_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __fclose_lk(FILE *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = -1;
  if ((param_1->_flag & 0x83) != 0) {
    iVar2 = __flush(param_1);
    __freebuf(param_1);
    iVar1 = __close(param_1->_file);
    if (iVar1 < 0) {
      iVar2 = -1;
    }
    else if (param_1->_tmpfname != (char *)0x0) {
      FUN_10009f20(param_1->_tmpfname);
      param_1->_tmpfname = (char *)0x0;
    }
  }
  param_1->_flag = 0;
  return iVar2;
}



/* ==== FUN_1000af70 @ 1000af70 ==== 
 * signature: undefined4 __cdecl FUN_1000af70(uint param_1)
 * body: 1000af70-1000b011
 */

undefined4 __cdecl FUN_1000af70(uint param_1)

{
  int iVar1;
  HANDLE hFile;
  BOOL BVar2;
  ulong *puVar3;
  int *piVar4;
  DWORD DVar5;
  undefined4 uVar6;
  
  if (DAT_10016be0 <= param_1) {
LAB_1000affe:
    piVar4 = FUN_1000bb80();
    *piVar4 = 9;
    return 0xffffffff;
  }
  piVar4 = (int *)((int)&DAT_10016c20 + ((int)(param_1 & 0xffffffe7) >> 3));
  iVar1 = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) == 0) goto LAB_1000affe;
  __lock_fhandle(param_1);
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) != 0) {
    DVar5 = 0;
    hFile = (HANDLE)FUN_1000be40(param_1);
    BVar2 = FlushFileBuffers(hFile);
    if (BVar2 == 0) {
      DVar5 = GetLastError();
    }
    uVar6 = 0;
    if (DVar5 == 0) goto LAB_1000afef;
    puVar3 = FUN_1000bb90();
    *puVar3 = DVar5;
  }
  uVar6 = 0xffffffff;
  piVar4 = FUN_1000bb80();
  *piVar4 = 9;
LAB_1000afef:
  __unlock_fhandle(param_1);
  return uVar6;
}



/* ==== __write @ 1000b020 ==== 
 * signature: int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
 * body: 1000b020-1000b097
 * note: Library Function - Single Match  __write  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __write
   
   Library: Visual Studio 1998 Release */

int __cdecl __write(int _FileHandle,void *_Buf,uint _MaxCharCount)

{
  int iVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_10016be0) &&
     ((*(byte *)(*(int *)((int)&DAT_10016c20 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __write_lk(_FileHandle,_Buf,_MaxCharCount);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_1000bb80();
  *piVar2 = 9;
  puVar3 = FUN_1000bb90();
  *puVar3 = 0;
  return -1;
}



/* ==== __write_lk @ 1000b0a0 ==== 
 * signature: int __cdecl __write_lk(uint param_1, char * param_2, uint param_3)
 * body: 1000b0a0-1000b29a
 * note: Library Function - Single Match  __write_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __write_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __write_lk(uint param_1,char *param_2,uint param_3)

{
  char cVar1;
  BOOL BVar2;
  int *piVar3;
  ulong *puVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  ulong local_418;
  DWORD local_414;
  int *local_410;
  int local_40c;
  DWORD local_408;
  char local_404 [1028];
  
  iVar7 = 0;
  local_408 = 0;
  if (param_3 == 0) {
    return 0;
  }
  local_410 = (int *)((int)&DAT_10016c20 + ((int)(param_1 & 0xffffffe7) >> 3));
  local_40c = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*local_410 + 4 + local_40c) & 0x20) != 0) {
    __lseek_lk(param_1,0,2);
  }
  if ((*(byte *)((undefined4 *)(local_40c + *local_410) + 1) & 0x80) == 0) {
    BVar2 = WriteFile(*(HANDLE *)(local_40c + *local_410),param_2,param_3,&local_414,
                      (LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
LAB_1000b1d4:
      local_418 = GetLastError();
    }
    else {
      local_418 = 0;
      local_408 = local_414;
    }
  }
  else {
    local_418 = 0;
    pcVar5 = param_2;
    do {
      if (param_3 <= (uint)((int)pcVar5 - (int)param_2)) break;
      pcVar6 = local_404;
      do {
        if (param_3 <= (uint)((int)pcVar5 - (int)param_2)) break;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        if (cVar1 == '\n') {
          *pcVar6 = '\r';
          iVar7 = iVar7 + 1;
          pcVar6 = pcVar6 + 1;
        }
        *pcVar6 = cVar1;
        pcVar6 = pcVar6 + 1;
      } while ((int)pcVar6 - (int)local_404 < 0x400);
      BVar2 = WriteFile(*(HANDLE *)(*local_410 + local_40c),local_404,(int)pcVar6 - (int)local_404,
                        &local_414,(LPOVERLAPPED)0x0);
      if (BVar2 == 0) goto LAB_1000b1d4;
      local_408 = local_408 + local_414;
    } while ((int)pcVar6 - (int)local_404 <= (int)local_414);
  }
  if (local_408 != 0) {
    return local_408 - iVar7;
  }
  if (local_418 == 0) {
    if (((*(byte *)(*local_410 + 4 + local_40c) & 0x40) != 0) && (*param_2 == '\x1a')) {
      return 0;
    }
    piVar3 = FUN_1000bb80();
    *piVar3 = 0x1c;
    puVar4 = FUN_1000bb90();
    *puVar4 = 0;
    return -1;
  }
  if (local_418 != 5) {
    __dosmaperr(local_418);
    return -1;
  }
  piVar3 = FUN_1000bb80();
  *piVar3 = 9;
  puVar4 = FUN_1000bb90();
  *puVar4 = 5;
  return -1;
}



/* ==== FUN_1000b2a0 @ 1000b2a0 ==== 
 * signature: undefined __stdcall FUN_1000b2a0(void)
 * body: 1000b2a0-1000b2a0
 */

void FUN_1000b2a0(void)

{
  FUN_10009cf0(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}



/* ==== FUN_1000b2a2 @ 1000b2a2 ==== 
 * signature: undefined FUN_1000b2a2(void)
 * body: 1000b2a2-1000b2be
 */

void FUN_1000b2a2(void)

{
  int unaff_retaddr;
  
  FUN_10009cf0(unaff_retaddr);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}



/* ==== FUN_1000b2bf @ 1000b2bf ==== 
 * signature: undefined FUN_1000b2bf(void)
 * body: 1000b2bf-1000b2bf
 */

void FUN_1000b2bf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b2c0 @ 1000b2c0 ==== 
 * signature: undefined4 __stdcall FUN_1000b2c0(FILE * param_1, undefined4 param_2)
 * body: 1000b2c0-1000b2c0
 */

int FUN_1000b2c0(FILE *param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  
  FID_conflict___lock_file(param_1);
  iVar1 = FUN_1000c100((int *)param_1);
  iVar2 = FUN_1000c1e0((int *)param_1,param_2,(undefined4 *)&stack0x0000000c);
  FUN_1000c1a0(iVar1,param_1);
  FID_conflict___lock_file(param_1);
  return iVar2;
}



/* ==== FUN_1000b2c1 @ 1000b2c1 ==== 
 * signature: undefined FUN_1000b2c1(void)
 * body: 1000b2c1-1000b308
 */

int FUN_1000b2c1(undefined4 param_1,FILE *param_2,byte *param_3)

{
  int iVar1;
  int iVar2;
  
  FID_conflict___lock_file(param_2);
  iVar1 = FUN_1000c100((int *)param_2);
  iVar2 = FUN_1000c1e0((int *)param_2,param_3,(undefined4 *)&stack0x00000010);
  FUN_1000c1a0(iVar1,param_2);
  FID_conflict___lock_file(param_2);
  return iVar2;
}



/* ==== FUN_1000b309 @ 1000b309 ==== 
 * signature: undefined FUN_1000b309(void)
 * body: 1000b309-1000b309
 */

void FUN_1000b309(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b30a @ 1000b30a ==== 
 * signature: undefined FUN_1000b30a(void)
 * body: 1000b30a-1000b30a
 */

void FUN_1000b30a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b30b @ 1000b30b ==== 
 * signature: undefined FUN_1000b30b(void)
 * body: 1000b30b-1000b30b
 */

void FUN_1000b30b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b30c @ 1000b30c ==== 
 * signature: undefined FUN_1000b30c(void)
 * body: 1000b30c-1000b30c
 */

void FUN_1000b30c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b30d @ 1000b30d ==== 
 * signature: undefined FUN_1000b30d(void)
 * body: 1000b30d-1000b30d
 */

void FUN_1000b30d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b30e @ 1000b30e ==== 
 * signature: undefined FUN_1000b30e(void)
 * body: 1000b30e-1000b30e
 */

void FUN_1000b30e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b30f @ 1000b30f ==== 
 * signature: undefined FUN_1000b30f(void)
 * body: 1000b30f-1000b30f
 */

void FUN_1000b30f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b310 @ 1000b310 ==== 
 * signature: undefined4 __stdcall FUN_1000b310(FILE * param_1, int * param_2, uint param_3, uint param_4)
 * body: 1000b310-1000b310
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1000b310(FILE *param_1,int *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if ((param_3 != 4) &&
     (((param_4 < 2 || (0x7fffffff < param_4)) || ((param_3 != 0 && (param_3 != 0x40)))))) {
    return 0xffffffff;
  }
  uVar2 = param_4 & 0xfffffffe;
  FID_conflict___lock_file(param_1);
  __flush(param_1);
  __freebuf(param_1);
  uVar1 = param_1->_flag & 0xffffc2f3;
  param_1->_flag = uVar1;
  if ((param_3 & 4) == 0) {
    if (param_2 == (int *)0x0) {
      param_2 = (int *)FUN_10009f40(uVar2);
      if (param_2 == (int *)0x0) {
        uVar3 = 0xffffffff;
        _DAT_10014e30 = _DAT_10014e30 + 1;
        goto LAB_1000b3cc;
      }
      param_1->_flag = param_1->_flag | 0x408;
    }
    else {
      param_1->_flag = uVar1 | 0x500;
    }
  }
  else {
    param_2 = &param_1->_charbuf;
    uVar2 = 2;
    param_1->_flag = uVar1 | 4;
  }
  param_1->_bufsiz = uVar2;
  param_1->_base = (char *)param_2;
  param_1->_ptr = (char *)param_2;
  param_1->_cnt = 0;
LAB_1000b3cc:
  FID_conflict___lock_file(param_1);
  return uVar3;
}



/* ==== FUN_1000b311 @ 1000b311 ==== 
 * signature: undefined FUN_1000b311(void)
 * body: 1000b311-1000b3db
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1000b311(undefined4 param_1,FILE *param_2,int *param_3,uint param_4,uint param_5)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if ((param_4 != 4) &&
     (((param_5 < 2 || (0x7fffffff < param_5)) || ((param_4 != 0 && (param_4 != 0x40)))))) {
    return 0xffffffff;
  }
  param_5 = param_5 & 0xfffffffe;
  FID_conflict___lock_file(param_2);
  __flush(param_2);
  __freebuf(param_2);
  uVar1 = param_2->_flag & 0xffffc2f3;
  param_2->_flag = uVar1;
  if ((param_4 & 4) == 0) {
    if (param_3 == (int *)0x0) {
      param_3 = (int *)FUN_10009f40(param_5);
      if (param_3 == (int *)0x0) {
        uVar2 = 0xffffffff;
        _DAT_10014e30 = _DAT_10014e30 + 1;
        goto LAB_1000b3cc;
      }
      param_2->_flag = param_2->_flag | 0x408;
    }
    else {
      param_2->_flag = uVar1 | 0x500;
    }
  }
  else {
    param_3 = &param_2->_charbuf;
    param_5 = 2;
    param_2->_flag = uVar1 | 4;
  }
  param_2->_bufsiz = param_5;
  param_2->_base = (char *)param_3;
  param_2->_ptr = (char *)param_3;
  param_2->_cnt = 0;
LAB_1000b3cc:
  FID_conflict___lock_file(param_2);
  return uVar2;
}



/* ==== FUN_1000b3dc @ 1000b3dc ==== 
 * signature: undefined FUN_1000b3dc(void)
 * body: 1000b3dc-1000b3dc
 */

void FUN_1000b3dc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b3dd @ 1000b3dd ==== 
 * signature: undefined FUN_1000b3dd(void)
 * body: 1000b3dd-1000b3dd
 */

void FUN_1000b3dd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b3de @ 1000b3de ==== 
 * signature: undefined FUN_1000b3de(void)
 * body: 1000b3de-1000b3de
 */

void FUN_1000b3de(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b3df @ 1000b3df ==== 
 * signature: undefined FUN_1000b3df(void)
 * body: 1000b3df-1000b3df
 */

void FUN_1000b3df(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _signal @ 1000b3e0 ==== 
 * signature: void __cdecl _signal(int param_1)
 * body: 1000b3e0-1000b58b
 * note: Library Function - Single Match  _signal  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _signal
   
   Library: Visual Studio 1998 Release */

void __cdecl _signal(int param_1)

{
  _ptiddata p_Var1;
  undefined4 *puVar2;
  BOOL BVar3;
  ulong *puVar4;
  DWORD DVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  int in_stack_00000008;
  
  if ((in_stack_00000008 != 4) && (in_stack_00000008 != 3)) {
    if ((param_1 == 2) || (((param_1 == 0x15 || (param_1 == 0x16)) || (param_1 == 0xf)))) {
      __lock(1);
      if (((param_1 == 2) || (param_1 == 0x15)) && (DAT_10015064 == 0)) {
        BVar3 = SetConsoleCtrlHandler(FUN_1000b5c0,1);
        if (BVar3 != 1) {
          puVar4 = FUN_1000bb90();
          DVar5 = GetLastError();
          *puVar4 = DVar5;
          FUN_10008610(1);
          goto LAB_1000b524;
        }
        DAT_10015064 = 1;
      }
      switch(param_1) {
      case 2:
        DAT_10015054 = in_stack_00000008;
        break;
      default:
        break;
      case 0xf:
        DAT_10015060 = in_stack_00000008;
        break;
      case 0x15:
        DAT_10015058 = in_stack_00000008;
        break;
      case 0x16:
        DAT_1001505c = in_stack_00000008;
      }
      FUN_10008610(1);
      return;
    }
    if (((param_1 == 8) || (param_1 == 4)) || (param_1 == 0xb)) {
      p_Var1 = __getptd();
      if (*(undefined4 **)(p_Var1->_con_ch_buf + 4) == &DAT_10014e40) {
        puVar2 = (undefined4 *)FUN_10009f40(DAT_10014ec0);
        *(undefined4 **)(p_Var1->_con_ch_buf + 4) = puVar2;
        uVar8 = DAT_10014ec0;
        if (puVar2 == (undefined4 *)0x0) goto LAB_1000b524;
        puVar9 = &DAT_10014e40;
        for (uVar7 = DAT_10014ec0 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *puVar2 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar2 = puVar2 + 1;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *(undefined1 *)puVar2 = *(undefined1 *)puVar9;
          puVar9 = (undefined4 *)((int)puVar9 + 1);
          puVar2 = (undefined4 *)((int)puVar2 + 1);
        }
      }
      uVar8 = siglookup(param_1,*(uint *)(p_Var1->_con_ch_buf + 4));
      if (uVar8 != 0) {
        if (*(int *)(uVar8 + 4) != param_1) {
          return;
        }
        do {
          *(int *)(uVar8 + 8) = in_stack_00000008;
          piVar6 = (int *)(uVar8 + 0x10);
          uVar8 = uVar8 + 0xc;
        } while (*piVar6 == param_1);
        return;
      }
    }
  }
LAB_1000b524:
  piVar6 = FUN_1000bb80();
  *piVar6 = 0x16;
  return;
}



/* ==== FUN_1000b5c0 @ 1000b5c0 ==== 
 * signature: undefined4 __stdcall FUN_1000b5c0(int param_1)
 * body: 1000b5c0-1000b642
 */

undefined4 FUN_1000b5c0(int param_1)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  __lock(1);
  if (param_1 == 0) {
    puVar1 = &DAT_10015054;
    uVar3 = 2;
    pcVar2 = DAT_10015054;
  }
  else {
    puVar1 = &DAT_10015058;
    uVar3 = 0x15;
    pcVar2 = DAT_10015058;
  }
  if (pcVar2 == (code *)0x0) {
    FUN_10008610(1);
    return 0;
  }
  if (pcVar2 != (code *)0x1) {
    *puVar1 = 0;
    FUN_10008610(1);
    (*pcVar2)(uVar3);
    return 1;
  }
  FUN_10008610(1);
  return 1;
}



/* ==== _raise @ 1000b650 ==== 
 * signature: int __cdecl _raise(int _SigNum)
 * body: 1000b650-1000b72b;1000b72f-1000b7f7
 * note: Library Function - Single Match  _raise  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000b72c-1000b72e
 */

/* Library Function - Single Match
    _raise
   
   Library: Visual Studio 1998 Release */

int __cdecl _raise(int _SigNum)

{
  bool bVar1;
  _ptiddata p_Var2;
  uint uVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  undefined4 *local_c;
  _ptiddata local_8;
  void *local_4;
  
  bVar1 = false;
  switch(_SigNum) {
  case 2:
    local_c = &DAT_10015054;
    pcVar6 = DAT_10015054;
    break;
  default:
    return -1;
  case 4:
  case 8:
  case 0xb:
    p_Var2 = __getptd();
    uVar3 = siglookup(_SigNum,*(uint *)(p_Var2->_con_ch_buf + 4));
    pcVar6 = *(code **)(uVar3 + 8);
    local_c = (undefined4 *)(uVar3 + 8);
    goto LAB_1000b6e8;
  case 0xf:
    local_c = &DAT_10015060;
    pcVar6 = DAT_10015060;
    break;
  case 0x15:
    local_c = &DAT_10015058;
    pcVar6 = DAT_10015058;
    break;
  case 0x16:
    local_c = &DAT_1001505c;
    pcVar6 = DAT_1001505c;
  }
  bVar1 = true;
  p_Var2 = local_8;
LAB_1000b6e8:
  if (bVar1) {
    __lock(1);
  }
  if (pcVar6 == (code *)0x1) {
    if (bVar1) {
      FUN_10008610(1);
    }
    return 0;
  }
  if (pcVar6 == (code *)0x0) {
    if (bVar1) {
      FUN_10008610(1);
    }
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (((_SigNum == 8) || (_SigNum == 0xb)) || (_SigNum == 4)) {
    local_8 = p_Var2->_initaddr;
    p_Var2->_initaddr = (void *)0x0;
    if (_SigNum == 8) {
      local_4 = p_Var2->_initarg;
      p_Var2->_initarg = (void *)0x8c;
      goto LAB_1000b75f;
    }
  }
  else {
LAB_1000b75f:
    if (_SigNum == 8) {
      if (DAT_10014eb8 < DAT_10014ebc + DAT_10014eb8) {
        iVar4 = DAT_10014eb8 * 0xc;
        iVar5 = DAT_10014eb8;
        do {
          iVar4 = iVar4 + 0xc;
          iVar5 = iVar5 + 1;
          *(undefined4 *)(*(int *)(p_Var2->_con_ch_buf + 4) + -4 + iVar4) = 0;
        } while (iVar5 < DAT_10014ebc + DAT_10014eb8);
      }
      goto LAB_1000b7a6;
    }
  }
  *local_c = 0;
LAB_1000b7a6:
  if (bVar1) {
    FUN_10008610(1);
  }
  if (_SigNum == 8) {
    (*pcVar6)(8,p_Var2->_initarg);
  }
  else {
    (*pcVar6)(_SigNum);
    if ((_SigNum != 0xb) && (_SigNum != 4)) {
      return 0;
    }
  }
  p_Var2->_initaddr = local_8;
  if (_SigNum == 8) {
    p_Var2->_initarg = local_4;
  }
  return 0;
}



/* ==== siglookup @ 1000b830 ==== 
 * signature: uint __cdecl siglookup(int param_1, uint param_2)
 * body: 1000b830-1000b860
 * note: Library Function - Single Match  _siglookup  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _siglookup
   
   Library: Visual Studio 1998 Release */

uint __cdecl siglookup(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = param_2;
  do {
    if (*(int *)(uVar1 + 4) == param_1) break;
    uVar1 = uVar1 + 0xc;
  } while (uVar1 < param_2 + DAT_10014ec4 * 0xc);
  return -(uint)(*(int *)(uVar1 + 4) == param_1) & uVar1;
}



/* ==== FUN_1000b870 @ 1000b870 ==== 
 * signature: void * * __stdcall FUN_1000b870(void)
 * body: 1000b870-1000b878
 */

void ** FUN_1000b870(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_initarg;
}



/* ==== FUN_1000b879 @ 1000b879 ==== 
 * signature: undefined FUN_1000b879(void)
 * body: 1000b879-1000b879
 */

void FUN_1000b879(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b87a @ 1000b87a ==== 
 * signature: undefined FUN_1000b87a(void)
 * body: 1000b87a-1000b87a
 */

void FUN_1000b87a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b87b @ 1000b87b ==== 
 * signature: undefined FUN_1000b87b(void)
 * body: 1000b87b-1000b87b
 */

void FUN_1000b87b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b87c @ 1000b87c ==== 
 * signature: undefined FUN_1000b87c(void)
 * body: 1000b87c-1000b87c
 */

void FUN_1000b87c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b87d @ 1000b87d ==== 
 * signature: undefined FUN_1000b87d(void)
 * body: 1000b87d-1000b87d
 */

void FUN_1000b87d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b87e @ 1000b87e ==== 
 * signature: undefined FUN_1000b87e(void)
 * body: 1000b87e-1000b87e
 */

void FUN_1000b87e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b87f @ 1000b87f ==== 
 * signature: undefined FUN_1000b87f(void)
 * body: 1000b87f-1000b87f
 */

void FUN_1000b87f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b880 @ 1000b880 ==== 
 * signature: undefined FUN_1000b880(void)
 * body: 1000b880-1000b888
 */

void ** FUN_1000b880(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_initaddr;
}



/* ==== FUN_1000b889 @ 1000b889 ==== 
 * signature: undefined FUN_1000b889(void)
 * body: 1000b889-1000b889
 */

void FUN_1000b889(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b88a @ 1000b88a ==== 
 * signature: undefined FUN_1000b88a(void)
 * body: 1000b88a-1000b88a
 */

void FUN_1000b88a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b88b @ 1000b88b ==== 
 * signature: undefined FUN_1000b88b(void)
 * body: 1000b88b-1000b88b
 */

void FUN_1000b88b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b88c @ 1000b88c ==== 
 * signature: undefined FUN_1000b88c(void)
 * body: 1000b88c-1000b88c
 */

void FUN_1000b88c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b88d @ 1000b88d ==== 
 * signature: undefined FUN_1000b88d(void)
 * body: 1000b88d-1000b88d
 */

void FUN_1000b88d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b88e @ 1000b88e ==== 
 * signature: undefined FUN_1000b88e(void)
 * body: 1000b88e-1000b88e
 */

void FUN_1000b88e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b88f @ 1000b88f ==== 
 * signature: undefined FUN_1000b88f(void)
 * body: 1000b88f-1000b88f
 */

void FUN_1000b88f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b890 @ 1000b890 ==== 
 * signature: char * __cdecl FUN_1000b890(char * param_1, char * param_2, int param_3)
 * body: 1000b890-1000b8c0
 */

char * __cdecl FUN_1000b890(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  
  iVar2 = -1;
  pcVar4 = param_1;
  do {
    pcVar3 = pcVar4;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar3 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar3;
  } while (cVar1 != '\0');
  bVar5 = pcVar3 + -1 == (char *)0x0;
  iVar2 = param_3;
  pcVar4 = param_2;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pcVar4 == '\0';
    pcVar4 = pcVar4 + 1;
  } while (!bVar5);
  if (bVar5) {
    iVar2 = iVar2 + 1;
  }
  pcVar4 = pcVar3 + -1;
  for (iVar2 = -(iVar2 - param_3); iVar2 != 0; iVar2 = iVar2 + -1) {
    *pcVar4 = *param_2;
    param_2 = param_2 + 1;
    pcVar4 = pcVar4 + 1;
  }
  *pcVar4 = '\0';
  return param_1;
}



/* ==== FUN_1000b8d0 @ 1000b8d0 ==== 
 * signature: char * __cdecl FUN_1000b8d0(uint param_1, char * param_2, uint param_3)
 * body: 1000b8d0-1000b90b
 */

char * __cdecl FUN_1000b8d0(uint param_1,char *param_2,uint param_3)

{
  if ((param_3 == 10) && ((int)param_1 < 0)) {
    FUN_1000b910(param_1,param_2,10,1);
    return param_2;
  }
  FUN_1000b910(param_1,param_2,param_3,0);
  return param_2;
}



/* ==== FUN_1000b90c @ 1000b90c ==== 
 * signature: undefined FUN_1000b90c(void)
 * body: 1000b90c-1000b90c
 */

void FUN_1000b90c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b90d @ 1000b90d ==== 
 * signature: undefined FUN_1000b90d(void)
 * body: 1000b90d-1000b90d
 */

void FUN_1000b90d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b90e @ 1000b90e ==== 
 * signature: undefined FUN_1000b90e(void)
 * body: 1000b90e-1000b90e
 */

void FUN_1000b90e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b90f @ 1000b90f ==== 
 * signature: undefined FUN_1000b90f(void)
 * body: 1000b90f-1000b90f
 */

void FUN_1000b90f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b910 @ 1000b910 ==== 
 * signature: undefined __cdecl FUN_1000b910(uint param_1, char * param_2, uint param_3, int param_4)
 * body: 1000b910-1000b96f
 */

void __cdecl FUN_1000b910(uint param_1,char *param_2,uint param_3,int param_4)

{
  ulonglong uVar1;
  char *pcVar2;
  char cVar3;
  char *pcVar4;
  
  pcVar2 = param_2;
  if (param_4 != 0) {
    *param_2 = '-';
    param_2 = param_2 + 1;
    param_1 = -param_1;
    pcVar2 = param_2;
  }
  do {
    pcVar4 = pcVar2;
    uVar1 = (ulonglong)param_1;
    param_1 = param_1 / param_3;
    cVar3 = (char)(uVar1 % (ulonglong)param_3);
    if ((uint)(uVar1 % (ulonglong)param_3) < 10) {
      cVar3 = cVar3 + '0';
    }
    else {
      cVar3 = cVar3 + 'W';
    }
    *pcVar4 = cVar3;
    pcVar2 = pcVar4 + 1;
  } while (param_1 != 0);
  pcVar4[1] = '\0';
  do {
    cVar3 = *pcVar4;
    *pcVar4 = *param_2;
    pcVar4 = pcVar4 + -1;
    *param_2 = cVar3;
    param_2 = param_2 + 1;
  } while (param_2 < pcVar4);
  return;
}



/* ==== FUN_1000b970 @ 1000b970 ==== 
 * signature: undefined FUN_1000b970(void)
 * body: 1000b970-1000b99e
 */

char * FUN_1000b970(uint param_1,char *param_2,uint param_3)

{
  int iVar1;
  
  if ((param_3 == 10) && ((int)param_1 < 0)) {
    iVar1 = 1;
  }
  else {
    iVar1 = 0;
  }
  FUN_1000b910(param_1,param_2,param_3,iVar1);
  return param_2;
}



/* ==== FUN_1000b99f @ 1000b99f ==== 
 * signature: undefined FUN_1000b99f(void)
 * body: 1000b99f-1000b99f
 */

void FUN_1000b99f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b9a0 @ 1000b9a0 ==== 
 * signature: undefined FUN_1000b9a0(void)
 * body: 1000b9a0-1000b9bd
 */

char * FUN_1000b9a0(uint param_1,char *param_2,uint param_3)

{
  FUN_1000b910(param_1,param_2,param_3,0);
  return param_2;
}



/* ==== FUN_1000b9be @ 1000b9be ==== 
 * signature: undefined FUN_1000b9be(void)
 * body: 1000b9be-1000b9be
 */

void FUN_1000b9be(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b9bf @ 1000b9bf ==== 
 * signature: undefined FUN_1000b9bf(void)
 * body: 1000b9bf-1000b9bf
 */

void FUN_1000b9bf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __close @ 1000b9c0 ==== 
 * signature: int __cdecl __close(int _FileHandle)
 * body: 1000b9c0-1000ba2d
 * note: Library Function - Single Match  __close  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __close
   
   Library: Visual Studio 1998 Release */

int __cdecl __close(int _FileHandle)

{
  int iVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_10016be0) &&
     ((*(byte *)(*(int *)((int)&DAT_10016c20 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __close_lk(_FileHandle);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_1000bb80();
  *piVar2 = 9;
  puVar3 = FUN_1000bb90();
  *puVar3 = 0;
  return -1;
}



/* ==== __close_lk @ 1000ba30 ==== 
 * signature: undefined4 __cdecl __close_lk(uint param_1)
 * body: 1000ba30-1000bab8
 * note: Library Function - Single Match  __close_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __close_lk
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __close_lk(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  
  if ((param_1 == 1) || (param_1 == 2)) {
    iVar1 = FUN_1000be40(2);
    iVar2 = FUN_1000be40(1);
    if (iVar1 != iVar2) goto LAB_1000ba5a;
  }
  else {
LAB_1000ba5a:
    hObject = (HANDLE)FUN_1000be40(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_1000ba7a;
    }
  }
  DVar4 = 0;
LAB_1000ba7a:
  __free_osfhnd(param_1);
  if (DVar4 != 0) {
    __dosmaperr(DVar4);
    return 0xffffffff;
  }
  *(undefined1 *)
   (*(int *)((int)&DAT_10016c20 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 + (param_1 & 0x1f) * 0x24)
       = 0;
  return 0;
}



/* ==== __freebuf @ 1000bac0 ==== 
 * signature: void __cdecl __freebuf(FILE * _File)
 * body: 1000bac0-1000baf8
 * note: Library Function - Single Match  __freebuf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freebuf
   
   Library: Visual Studio 1998 Release */

void __cdecl __freebuf(FILE *_File)

{
  if (((_File->_flag & 0x83U) != 0) && ((_File->_flag & 8U) != 0)) {
    FUN_10009f20(_File->_base);
    _File->_ptr = (char *)0x0;
    _File->_flag = _File->_flag & 0xfffffbf7;
    _File->_base = (char *)0x0;
    _File->_cnt = 0;
  }
  return;
}



/* ==== __dosmaperr @ 1000bb00 ==== 
 * signature: void __cdecl __dosmaperr(ulong param_1)
 * body: 1000bb00-1000bb72
 * note: Library Function - Single Match  __dosmaperr  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __dosmaperr
   
   Library: Visual Studio 1998 Release */

void __cdecl __dosmaperr(ulong param_1)

{
  ulong *puVar1;
  int *piVar2;
  int iVar3;
  
  puVar1 = FUN_1000bb90();
  iVar3 = 0;
  *puVar1 = param_1;
  puVar1 = &DAT_10015068;
  do {
    if (*puVar1 == param_1) {
      piVar2 = FUN_1000bb80();
      *piVar2 = *(int *)(iVar3 * 8 + 0x1001506c);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + 1;
  } while (puVar1 < &DAT_100151d0);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    piVar2 = FUN_1000bb80();
    *piVar2 = 0xd;
    return;
  }
  if ((0xbb < param_1) && (param_1 < 0xcb)) {
    piVar2 = FUN_1000bb80();
    *piVar2 = 8;
    return;
  }
  piVar2 = FUN_1000bb80();
  *piVar2 = 0x16;
  return;
}



/* ==== FUN_1000bb80 @ 1000bb80 ==== 
 * signature: int * __stdcall FUN_1000bb80(void)
 * body: 1000bb80-1000bb88
 */

int * FUN_1000bb80(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}



/* ==== FUN_1000bb90 @ 1000bb90 ==== 
 * signature: ulong * __stdcall FUN_1000bb90(void)
 * body: 1000bb90-1000bb98
 */

ulong * FUN_1000bb90(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}



/* ==== FUN_1000bba0 @ 1000bba0 ==== 
 * signature: int __stdcall FUN_1000bba0(void)
 * body: 1000bba0-1000bce5
 */

int FUN_1000bba0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int local_4;
  
  iVar5 = -1;
  piVar3 = &DAT_10016c20;
  iVar4 = 0;
  __lock(0x12);
  local_4 = 0;
  do {
    puVar1 = (undefined4 *)*piVar3;
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)FUN_10009f40(0x480);
      if (puVar1 != (undefined4 *)0x0) {
        DAT_10016be0 = DAT_10016be0 + 0x20;
        (&DAT_10016c20)[local_4] = puVar1;
        if (puVar1 < puVar1 + 0x120) {
          do {
            *(undefined1 *)(puVar1 + 1) = 0;
            puVar2 = puVar1 + 9;
            *puVar1 = 0xffffffff;
            *(undefined1 *)((int)puVar1 + 5) = 10;
            puVar1[2] = 0;
            puVar1 = puVar2;
          } while (puVar2 < (undefined4 *)((&DAT_10016c20)[local_4] + 0x480));
        }
        __lock_fhandle(local_4);
        iVar5 = local_4 << 5;
      }
      break;
    }
    if (puVar1 < puVar1 + 0x120) {
      do {
        if ((*(byte *)(puVar1 + 1) & 1) == 0) {
          if (puVar1[2] == 0) {
            __lock(0x11);
            if (puVar1[2] == 0) {
              InitializeCriticalSection((LPCRITICAL_SECTION)(puVar1 + 3));
              puVar1[2] = puVar1[2] + 1;
            }
            FUN_10008610(0x11);
          }
          EnterCriticalSection((LPCRITICAL_SECTION)(puVar1 + 3));
          if ((*(byte *)(puVar1 + 1) & 1) == 0) {
            *puVar1 = 0xffffffff;
            iVar5 = iVar4 + ((int)puVar1 - *piVar3) / 0x24;
            break;
          }
          LeaveCriticalSection((LPCRITICAL_SECTION)(puVar1 + 3));
        }
        puVar1 = puVar1 + 9;
      } while (puVar1 < (undefined4 *)(*piVar3 + 0x480));
    }
    if (iVar5 != -1) break;
    iVar4 = iVar4 + 0x20;
    piVar3 = piVar3 + 1;
    local_4 = local_4 + 1;
  } while (piVar3 < &DAT_10016d20);
  FUN_10008610(0x12);
  return iVar5;
}



/* ==== FUN_1000bcf0 @ 1000bcf0 ==== 
 * signature: undefined4 __cdecl FUN_1000bcf0(uint param_1, HANDLE param_2)
 * body: 1000bcf0-1000bd93
 */

undefined4 __cdecl FUN_1000bcf0(uint param_1,HANDLE param_2)

{
  int iVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (param_1 < DAT_10016be0) {
    piVar2 = (int *)((int)&DAT_10016c20 + ((int)(param_1 & 0xffffffe7) >> 3));
    iVar1 = (param_1 & 0x1f) * 0x24;
    if (*(int *)(*piVar2 + iVar1) == -1) {
      if (DAT_100142a4 == 1) {
        if (param_1 == 0) {
          SetStdHandle(0xfffffff6,param_2);
        }
        else if (param_1 == 1) {
          SetStdHandle(0xfffffff5,param_2);
        }
        else if (param_1 == 2) {
          SetStdHandle(0xfffffff4,param_2);
        }
      }
      *(HANDLE *)(*piVar2 + iVar1) = param_2;
      return 0;
    }
  }
  piVar2 = FUN_1000bb80();
  *piVar2 = 9;
  puVar3 = FUN_1000bb90();
  *puVar3 = 0;
  return 0xffffffff;
}



/* ==== FUN_1000bd94 @ 1000bd94 ==== 
 * signature: undefined FUN_1000bd94(void)
 * body: 1000bd94-1000bd94
 */

void FUN_1000bd94(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bd95 @ 1000bd95 ==== 
 * signature: undefined FUN_1000bd95(void)
 * body: 1000bd95-1000bd95
 */

void FUN_1000bd95(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bd96 @ 1000bd96 ==== 
 * signature: undefined FUN_1000bd96(void)
 * body: 1000bd96-1000bd96
 */

void FUN_1000bd96(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bd97 @ 1000bd97 ==== 
 * signature: undefined FUN_1000bd97(void)
 * body: 1000bd97-1000bd97
 */

void FUN_1000bd97(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bd98 @ 1000bd98 ==== 
 * signature: undefined FUN_1000bd98(void)
 * body: 1000bd98-1000bd98
 */

void FUN_1000bd98(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bd99 @ 1000bd99 ==== 
 * signature: undefined FUN_1000bd99(void)
 * body: 1000bd99-1000bd99
 */

void FUN_1000bd99(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bd9a @ 1000bd9a ==== 
 * signature: undefined FUN_1000bd9a(void)
 * body: 1000bd9a-1000bd9a
 */

void FUN_1000bd9a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bd9b @ 1000bd9b ==== 
 * signature: undefined FUN_1000bd9b(void)
 * body: 1000bd9b-1000bd9b
 */

void FUN_1000bd9b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bd9c @ 1000bd9c ==== 
 * signature: undefined FUN_1000bd9c(void)
 * body: 1000bd9c-1000bd9c
 */

void FUN_1000bd9c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bd9d @ 1000bd9d ==== 
 * signature: undefined FUN_1000bd9d(void)
 * body: 1000bd9d-1000bd9d
 */

void FUN_1000bd9d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bd9e @ 1000bd9e ==== 
 * signature: undefined FUN_1000bd9e(void)
 * body: 1000bd9e-1000bd9e
 */

void FUN_1000bd9e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bd9f @ 1000bd9f ==== 
 * signature: undefined FUN_1000bd9f(void)
 * body: 1000bd9f-1000bd9f
 */

void FUN_1000bd9f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __free_osfhnd @ 1000bda0 ==== 
 * signature: int __cdecl __free_osfhnd(int param_1)
 * body: 1000bda0-1000be30
 * note: Library Function - Single Match  __free_osfhnd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __free_osfhnd
   
   Library: Visual Studio 1998 Release */

int __cdecl __free_osfhnd(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  ulong *puVar4;
  DWORD nStdHandle;
  
  if ((uint)param_1 < DAT_10016be0) {
    piVar3 = (int *)((int)&DAT_10016c20 + ((int)(param_1 & 0xffffffe7U) >> 3));
    iVar1 = (param_1 & 0x1fU) * 0x24;
    piVar2 = (int *)(*piVar3 + iVar1);
    if (((*(byte *)(piVar2 + 1) & 1) != 0) && (*piVar2 != -1)) {
      if (DAT_100142a4 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_1000be05;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_1000be05:
      *(undefined4 *)(*piVar3 + iVar1) = 0xffffffff;
      return 0;
    }
  }
  piVar3 = FUN_1000bb80();
  *piVar3 = 9;
  puVar4 = FUN_1000bb90();
  *puVar4 = 0;
  return -1;
}



/* ==== FUN_1000be40 @ 1000be40 ==== 
 * signature: undefined4 __cdecl FUN_1000be40(uint param_1)
 * body: 1000be40-1000be89
 */

undefined4 __cdecl FUN_1000be40(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  ulong *puVar3;
  
  if ((param_1 < DAT_10016be0) &&
     (puVar1 = (undefined4 *)
               (*(int *)((int)&DAT_10016c20 + ((int)(param_1 & 0xffffffe7) >> 3)) +
               (param_1 & 0x1f) * 0x24), (*(byte *)(puVar1 + 1) & 1) != 0)) {
    return *puVar1;
  }
  piVar2 = FUN_1000bb80();
  *piVar2 = 9;
  puVar3 = FUN_1000bb90();
  *puVar3 = 0;
  return 0xffffffff;
}



/* ==== FUN_1000be90 @ 1000be90 ==== 
 * signature: uint __cdecl FUN_1000be90(HANDLE param_1, uint param_2)
 * body: 1000be90-1000bf43
 */

uint __cdecl FUN_1000be90(HANDLE param_1,uint param_2)

{
  DWORD DVar1;
  uint _Filehandle;
  int *piVar2;
  ulong *puVar3;
  byte bVar4;
  
  bVar4 = 0;
  if ((param_2 & 8) != 0) {
    bVar4 = 0x20;
  }
  if ((param_2 & 0x4000) != 0) {
    bVar4 = bVar4 | 0x80;
  }
  DVar1 = GetFileType(param_1);
  if (DVar1 == 0) {
    DVar1 = GetLastError();
    __dosmaperr(DVar1);
    return 0xffffffff;
  }
  if (DVar1 == 2) {
    bVar4 = bVar4 | 0x40;
  }
  else if (DVar1 == 3) {
    bVar4 = bVar4 | 8;
  }
  _Filehandle = FUN_1000bba0();
  if (_Filehandle == 0xffffffff) {
    piVar2 = FUN_1000bb80();
    *piVar2 = 0x18;
    puVar3 = FUN_1000bb90();
    *puVar3 = 0;
    return 0xffffffff;
  }
  FUN_1000bcf0(_Filehandle,param_1);
  *(byte *)(*(int *)((int)&DAT_10016c20 + ((int)(_Filehandle & 0xffffffe7) >> 3)) + 4 +
           (_Filehandle & 0x1f) * 0x24) = bVar4 | 1;
  __unlock_fhandle(_Filehandle);
  return _Filehandle;
}



/* ==== FUN_1000bf44 @ 1000bf44 ==== 
 * signature: undefined FUN_1000bf44(void)
 * body: 1000bf44-1000bf44
 */

void FUN_1000bf44(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bf45 @ 1000bf45 ==== 
 * signature: undefined FUN_1000bf45(void)
 * body: 1000bf45-1000bf45
 */

void FUN_1000bf45(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bf46 @ 1000bf46 ==== 
 * signature: undefined FUN_1000bf46(void)
 * body: 1000bf46-1000bf46
 */

void FUN_1000bf46(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bf47 @ 1000bf47 ==== 
 * signature: undefined FUN_1000bf47(void)
 * body: 1000bf47-1000bf47
 */

void FUN_1000bf47(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bf48 @ 1000bf48 ==== 
 * signature: undefined FUN_1000bf48(void)
 * body: 1000bf48-1000bf48
 */

void FUN_1000bf48(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bf49 @ 1000bf49 ==== 
 * signature: undefined FUN_1000bf49(void)
 * body: 1000bf49-1000bf49
 */

void FUN_1000bf49(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bf4a @ 1000bf4a ==== 
 * signature: undefined FUN_1000bf4a(void)
 * body: 1000bf4a-1000bf4a
 */

void FUN_1000bf4a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bf4b @ 1000bf4b ==== 
 * signature: undefined FUN_1000bf4b(void)
 * body: 1000bf4b-1000bf4b
 */

void FUN_1000bf4b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bf4c @ 1000bf4c ==== 
 * signature: undefined FUN_1000bf4c(void)
 * body: 1000bf4c-1000bf4c
 */

void FUN_1000bf4c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bf4d @ 1000bf4d ==== 
 * signature: undefined FUN_1000bf4d(void)
 * body: 1000bf4d-1000bf4d
 */

void FUN_1000bf4d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bf4e @ 1000bf4e ==== 
 * signature: undefined FUN_1000bf4e(void)
 * body: 1000bf4e-1000bf4e
 */

void FUN_1000bf4e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bf4f @ 1000bf4f ==== 
 * signature: undefined FUN_1000bf4f(void)
 * body: 1000bf4f-1000bf4f
 */

void FUN_1000bf4f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __lock_fhandle @ 1000bf50 ==== 
 * signature: int __cdecl __lock_fhandle(int _Filehandle)
 * body: 1000bf50-1000bfb0
 * note: Library Function - Single Match  __lock_fhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lock_fhandle
   
   Library: Visual Studio 1998 Release */

int __cdecl __lock_fhandle(int _Filehandle)

{
  int *piVar1;
  int iVar2;
  int extraout_EAX;
  int iVar3;
  
  piVar1 = (int *)((int)&DAT_10016c20 + ((int)(_Filehandle & 0xffffffe7U) >> 3));
  iVar2 = (_Filehandle & 0x1fU) * 0x24;
  iVar3 = *piVar1 + iVar2;
  if (*(int *)(iVar3 + 8) == 0) {
    __lock(0x11);
    if (*(int *)(iVar3 + 8) == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0xc));
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
    }
    FUN_10008610(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(*piVar1 + iVar2 + 0xc));
  return extraout_EAX;
}



/* ==== __unlock_fhandle @ 1000bfc0 ==== 
 * signature: void __cdecl __unlock_fhandle(int _Filehandle)
 * body: 1000bfc0-1000bfe7
 * note: Library Function - Single Match  __unlock_fhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __unlock_fhandle
   
   Library: Visual Studio 1998 Release */

void __cdecl __unlock_fhandle(int _Filehandle)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             (*(int *)((int)&DAT_10016c20 + ((int)(_Filehandle & 0xffffffe7U) >> 3)) +
              (_Filehandle & 0x1fU) * 0x24 + 0xc));
  return;
}



/* ==== FUN_1000bff0 @ 1000bff0 ==== 
 * signature: DWORD __cdecl FUN_1000bff0(uint param_1, LONG param_2, DWORD param_3)
 * body: 1000bff0-1000c067
 */

DWORD __cdecl FUN_1000bff0(uint param_1,LONG param_2,DWORD param_3)

{
  DWORD DVar1;
  int *piVar2;
  ulong *puVar3;
  
  if ((param_1 < DAT_10016be0) &&
     ((*(byte *)(*(int *)((int)&DAT_10016c20 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    __lock_fhandle(param_1);
    DVar1 = __lseek_lk(param_1,param_2,param_3);
    __unlock_fhandle(param_1);
    return DVar1;
  }
  piVar2 = FUN_1000bb80();
  *piVar2 = 9;
  puVar3 = FUN_1000bb90();
  *puVar3 = 0;
  return 0xffffffff;
}



/* ==== __lseek_lk @ 1000c070 ==== 
 * signature: DWORD __cdecl __lseek_lk(uint param_1, LONG param_2, DWORD param_3)
 * body: 1000c070-1000c0f1
 * note: Library Function - Single Match  __lseek_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lseek_lk
   
   Library: Visual Studio 1998 Release */

DWORD __cdecl __lseek_lk(uint param_1,LONG param_2,DWORD param_3)

{
  byte *pbVar1;
  HANDLE hFile;
  int *piVar2;
  DWORD DVar3;
  ulong uVar4;
  
  hFile = (HANDLE)FUN_1000be40(param_1);
  if (hFile == (HANDLE)0xffffffff) {
    piVar2 = FUN_1000bb80();
    *piVar2 = 9;
    return 0xffffffff;
  }
  DVar3 = SetFilePointer(hFile,param_2,(PLONG)0x0,param_3);
  uVar4 = 0;
  if (DVar3 == 0xffffffff) {
    uVar4 = GetLastError();
  }
  if (uVar4 != 0) {
    __dosmaperr(uVar4);
    return 0xffffffff;
  }
  pbVar1 = (byte *)(*(int *)((int)&DAT_10016c20 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                   (param_1 & 0x1f) * 0x24);
  *pbVar1 = *pbVar1 & 0xfd;
  return DVar3;
}



/* ==== FUN_1000c100 @ 1000c100 ==== 
 * signature: undefined4 __cdecl FUN_1000c100(int * param_1)
 * body: 1000c100-1000c191
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_1000c100(int *param_1)

{
  int *piVar1;
  byte bVar2;
  undefined3 extraout_var;
  int iVar3;
  
  bVar2 = FUN_1000ccd0(param_1[4]);
  if (CONCAT31(extraout_var,bVar2) == 0) {
    return 0;
  }
  if (param_1 == (int *)&DAT_10014bd0) {
    iVar3 = 0;
  }
  else {
    if (param_1 != (int *)&DAT_10014bf0) {
      return 0;
    }
    iVar3 = 1;
  }
  _DAT_10014e30 = _DAT_10014e30 + 1;
  if ((param_1[3] & 0x10cU) != 0) {
    return 0;
  }
  piVar1 = &DAT_100151d0 + iVar3;
  if (*piVar1 == 0) {
    iVar3 = FUN_10009f40(0x1000);
    *piVar1 = iVar3;
    if (iVar3 == 0) {
      return 0;
    }
  }
  iVar3 = *piVar1;
  param_1[2] = iVar3;
  *param_1 = iVar3;
  param_1[6] = 0x1000;
  param_1[1] = 0x1000;
  param_1[3] = param_1[3] | 0x1102;
  return 1;
}



/* ==== FUN_1000c192 @ 1000c192 ==== 
 * signature: undefined FUN_1000c192(void)
 * body: 1000c192-1000c192
 */

void FUN_1000c192(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c193 @ 1000c193 ==== 
 * signature: undefined FUN_1000c193(void)
 * body: 1000c193-1000c193
 */

void FUN_1000c193(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c194 @ 1000c194 ==== 
 * signature: undefined FUN_1000c194(void)
 * body: 1000c194-1000c194
 */

void FUN_1000c194(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c195 @ 1000c195 ==== 
 * signature: undefined FUN_1000c195(void)
 * body: 1000c195-1000c195
 */

void FUN_1000c195(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c196 @ 1000c196 ==== 
 * signature: undefined FUN_1000c196(void)
 * body: 1000c196-1000c196
 */

void FUN_1000c196(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c197 @ 1000c197 ==== 
 * signature: undefined FUN_1000c197(void)
 * body: 1000c197-1000c197
 */

void FUN_1000c197(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c198 @ 1000c198 ==== 
 * signature: undefined FUN_1000c198(void)
 * body: 1000c198-1000c198
 */

void FUN_1000c198(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c199 @ 1000c199 ==== 
 * signature: undefined FUN_1000c199(void)
 * body: 1000c199-1000c199
 */

void FUN_1000c199(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c19a @ 1000c19a ==== 
 * signature: undefined FUN_1000c19a(void)
 * body: 1000c19a-1000c19a
 */

void FUN_1000c19a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c19b @ 1000c19b ==== 
 * signature: undefined FUN_1000c19b(void)
 * body: 1000c19b-1000c19b
 */

void FUN_1000c19b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c19c @ 1000c19c ==== 
 * signature: undefined FUN_1000c19c(void)
 * body: 1000c19c-1000c19c
 */

void FUN_1000c19c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c19d @ 1000c19d ==== 
 * signature: undefined FUN_1000c19d(void)
 * body: 1000c19d-1000c19d
 */

void FUN_1000c19d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c19e @ 1000c19e ==== 
 * signature: undefined FUN_1000c19e(void)
 * body: 1000c19e-1000c19e
 */

void FUN_1000c19e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c19f @ 1000c19f ==== 
 * signature: undefined FUN_1000c19f(void)
 * body: 1000c19f-1000c19f
 */

void FUN_1000c19f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c1a0 @ 1000c1a0 ==== 
 * signature: undefined __stdcall FUN_1000c1a0(int param_1, FILE * param_2)
 * body: 1000c1a0-1000c1a0
 */

void FUN_1000c1a0(int param_1,FILE *param_2)

{
  if ((param_1 != 0) && ((param_2->_flag & 0x1000) != 0)) {
    __flush(param_2);
    param_2->_flag = param_2->_flag & 0xffffeeff;
    param_2->_bufsiz = 0;
    param_2->_ptr = (char *)0x0;
    param_2->_base = (char *)0x0;
  }
  return;
}



/* ==== FUN_1000c1a5 @ 1000c1a5 ==== 
 * signature: undefined FUN_1000c1a5(void)
 * body: 1000c1a5-1000c1d7
 */

void FUN_1000c1a5(undefined4 param_1,FILE *param_2)

{
  bool in_ZF;
  
  if ((!in_ZF) && ((param_2->_flag & 0x1000) != 0)) {
    __flush(param_2);
    param_2->_flag = param_2->_flag & 0xffffeeff;
    param_2->_bufsiz = 0;
    param_2->_ptr = (char *)0x0;
    param_2->_base = (char *)0x0;
  }
  return;
}



/* ==== FUN_1000c1d8 @ 1000c1d8 ==== 
 * signature: undefined FUN_1000c1d8(void)
 * body: 1000c1d8-1000c1d8
 */

void FUN_1000c1d8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c1d9 @ 1000c1d9 ==== 
 * signature: undefined FUN_1000c1d9(void)
 * body: 1000c1d9-1000c1d9
 */

void FUN_1000c1d9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c1da @ 1000c1da ==== 
 * signature: undefined FUN_1000c1da(void)
 * body: 1000c1da-1000c1da
 */

void FUN_1000c1da(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c1db @ 1000c1db ==== 
 * signature: undefined FUN_1000c1db(void)
 * body: 1000c1db-1000c1db
 */

void FUN_1000c1db(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c1dc @ 1000c1dc ==== 
 * signature: undefined FUN_1000c1dc(void)
 * body: 1000c1dc-1000c1dc
 */

void FUN_1000c1dc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c1dd @ 1000c1dd ==== 
 * signature: undefined FUN_1000c1dd(void)
 * body: 1000c1dd-1000c1dd
 */

void FUN_1000c1dd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c1de @ 1000c1de ==== 
 * signature: undefined FUN_1000c1de(void)
 * body: 1000c1de-1000c1de
 */

void FUN_1000c1de(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c1df @ 1000c1df ==== 
 * signature: undefined FUN_1000c1df(void)
 * body: 1000c1df-1000c1df
 */

void FUN_1000c1df(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c1e0 @ 1000c1e0 ==== 
 * signature: int __stdcall FUN_1000c1e0(int * param_1, byte * param_2, undefined4 * param_3)
 * body: 1000c1e0-1000c1e0
 */

int FUN_1000c1e0(int *param_1,byte *param_2,undefined4 *param_3)

{
  char cVar1;
  byte *pbVar2;
  WCHAR WVar3;
  uint uVar4;
  WCHAR *pWVar5;
  int iVar6;
  short *psVar7;
  int *piVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  byte bVar12;
  WCHAR *pWVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  char *pcVar17;
  undefined8 uVar18;
  CHAR aCStack_248 [2];
  char cStack_246;
  char cStack_245;
  CHAR aCStack_244 [4];
  WCHAR *pWStack_240;
  int iStack_23c;
  undefined8 uStack_238;
  int iStack_230;
  undefined8 uStack_22c;
  int iStack_224;
  int iStack_220;
  int iStack_21c;
  int iStack_218;
  int iStack_214;
  int iStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined1 uStack_1;
  
  iStack_230 = 0;
  bVar12 = *param_2;
  iStack_218 = 0;
  pbVar2 = param_2;
  puVar15 = uStack_200;
  puVar16 = uStack_200;
  do {
    if ((bVar12 == 0) || (param_2 = pbVar2 + 1, iStack_230 < 0)) {
      return iStack_230;
    }
    if (((char)bVar12 < ' ') || ('x' < (char)bVar12)) {
      uVar4 = 0;
    }
    else {
      uVar4 = (byte)(&DAT_10010620)[(char)bVar12] & 0xf;
    }
    iStack_218 = (int)((char)(&DAT_10010640)[uVar4 * 8 + iStack_218] >> 4);
    switch(iStack_218) {
    case 0:
switchD_1000c261_caseD_0:
      iStack_21c = 0;
      if ((PTR_DAT_100143b0[(uint)bVar12 * 2 + 1] & 0x80) != 0) {
        FUN_1000cbc0((int)(char)bVar12,param_1,&iStack_230);
        bVar12 = *param_2;
        param_2 = pbVar2 + 2;
      }
      FUN_1000cbc0((int)(char)bVar12,param_1,&iStack_230);
      break;
    case 1:
      uStack_20c = 0;
      iStack_210 = 0;
      iStack_224 = 0;
      iStack_220 = 0;
      iStack_23c = -1;
      puVar15 = (undefined1 *)0x0;
      iStack_21c = 0;
      break;
    case 2:
      switch(bVar12) {
      case 0x20:
        puVar15 = (undefined1 *)((uint)puVar15 | 2);
        break;
      case 0x23:
        puVar15 = (undefined1 *)((uint)puVar15 | 0x80);
        break;
      case 0x2b:
        puVar15 = (undefined1 *)((uint)puVar15 | 1);
        break;
      case 0x2d:
        puVar15 = (undefined1 *)((uint)puVar15 | 4);
        break;
      case 0x30:
        puVar15 = (undefined1 *)((uint)puVar15 | 8);
      }
      break;
    case 3:
      if (bVar12 == 0x2a) {
        iStack_224 = FUN_1000cc90((int *)&param_3);
        if (iStack_224 < 0) {
          iStack_224 = -iStack_224;
          puVar15 = (undefined1 *)((uint)puVar15 | 4);
        }
      }
      else {
        iStack_224 = (char)bVar12 + -0x30 + iStack_224 * 10;
      }
      break;
    case 4:
      iStack_23c = 0;
      break;
    case 5:
      if (bVar12 == 0x2a) {
        iStack_23c = FUN_1000cc90((int *)&param_3);
        if (iStack_23c < 0) {
          iStack_23c = -1;
        }
      }
      else {
        iStack_23c = (char)bVar12 + -0x30 + iStack_23c * 10;
      }
      break;
    case 6:
      switch(bVar12) {
      case 0x49:
        if ((*param_2 != 0x36) || (pbVar2[2] != 0x34)) {
          iStack_218 = 0;
          goto switchD_1000c261_caseD_0;
        }
        param_2 = pbVar2 + 3;
        puVar15 = (undefined1 *)((uint)puVar15 | 0x8000);
        break;
      case 0x68:
        puVar15 = (undefined1 *)((uint)puVar15 | 0x20);
        break;
      case 0x6c:
        puVar15 = (undefined1 *)((uint)puVar15 | 0x10);
        break;
      case 0x77:
        puVar15 = (undefined1 *)((uint)puVar15 | 0x800);
      }
      break;
    case 7:
      pWVar13 = pWStack_240;
      switch(bVar12) {
      case 0x43:
        if (((uint)puVar15 & 0x830) == 0) {
          puVar15 = (undefined1 *)((uint)puVar15 | 0x800);
        }
      case 99:
        if (((uint)puVar15 & 0x810) == 0) {
          puVar16 = (undefined1 *)0x1;
          uVar9 = FUN_1000cc90((int *)&param_3);
          uStack_200 = (undefined1 *)CONCAT31(uStack_200._1_3_,(char)uVar9);
        }
        else {
          WVar3 = FUN_1000ccc0(&param_3);
          puVar16 = (undefined1 *)FUN_1000cd00((LPSTR)&uStack_200,WVar3);
          if ((int)puVar16 < 0) {
            iStack_210 = 1;
          }
        }
        pWVar13 = (WCHAR *)&uStack_200;
        break;
      case 0x45:
      case 0x47:
        uStack_20c = 1;
        bVar12 = bVar12 + 0x20;
      case 0x65:
      case 0x66:
      case 0x67:
        puVar14 = (undefined1 *)((uint)puVar15 | 0x40);
        pWStack_240 = (WCHAR *)&uStack_200;
        if (iStack_23c < 0) {
          iStack_23c = 6;
        }
        else if ((iStack_23c == 0) && (bVar12 == 0x67)) {
          iStack_23c = 1;
        }
        uStack_208 = *param_3;
        uStack_204 = param_3[1];
        param_3 = param_3 + 2;
        (*(code *)PTR_FUN_100151f8)(&uStack_208,&uStack_200,(int)(char)bVar12,iStack_23c,uStack_20c)
        ;
        if ((((uint)puVar15 & 0x80) != 0) && (iStack_23c == 0)) {
          (*(code *)PTR_FUN_10015204)(&uStack_200);
        }
        if ((bVar12 == 0x67) && (((uint)puVar15 & 0x80) == 0)) {
          (*(code *)PTR_FUN_100151fc)(&uStack_200);
        }
        if ((char)uStack_200 == '-') {
          puVar14 = (undefined1 *)((uint)puVar15 | 0x140);
          pWStack_240 = (WCHAR *)((int)&uStack_200 + 1);
        }
        uVar4 = 0xffffffff;
        pWVar13 = pWStack_240;
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          WVar3 = *pWVar13;
          pWVar13 = (WCHAR *)((int)pWVar13 + 1);
        } while ((char)WVar3 != '\0');
        puVar16 = (undefined1 *)(~uVar4 - 1);
        puVar15 = puVar14;
        pWVar13 = pWStack_240;
        break;
      case 0x53:
        if (((uint)puVar15 & 0x830) == 0) {
          puVar15 = (undefined1 *)((uint)puVar15 | 0x800);
        }
      case 0x73:
        iVar11 = 0x7fffffff;
        if (iStack_23c != -1) {
          iVar11 = iStack_23c;
        }
        pWStack_240 = (WCHAR *)FUN_1000cc90((int *)&param_3);
        if (((uint)puVar15 & 0x810) == 0) {
          pWVar13 = pWStack_240;
          if (pWStack_240 == (WCHAR *)0x0) {
            pWStack_240 = (WCHAR *)PTR_DAT_100151f0;
            pWVar13 = (WCHAR *)PTR_DAT_100151f0;
          }
          for (; (iVar11 != 0 && (iVar11 = iVar11 + -1, (char)*pWVar13 != '\0'));
              pWVar13 = (WCHAR *)((int)pWVar13 + 1)) {
          }
          puVar16 = (undefined1 *)((int)pWVar13 - (int)pWStack_240);
          pWVar13 = pWStack_240;
        }
        else {
          pWVar5 = pWStack_240;
          if (pWStack_240 == (WCHAR *)0x0) {
            pWVar5 = (WCHAR *)PTR_DAT_100151f4;
          }
          puVar16 = (undefined1 *)0x0;
          iStack_21c = 1;
          pWVar13 = pWVar5;
          pWStack_240 = pWVar5;
          if (0 < iVar11) {
            do {
              pWVar13 = pWStack_240;
              if ((*pWVar5 == L'\0') ||
                 (iVar6 = FUN_1000cd00(aCStack_248,*pWVar5), pWVar13 = pWStack_240, iVar6 == 0))
              break;
              puVar16 = puVar16 + iVar6;
              pWVar5 = pWVar5 + 1;
            } while ((int)puVar16 < iVar11);
          }
        }
        break;
      case 0x5a:
        psVar7 = (short *)FUN_1000cc90((int *)&param_3);
        if ((psVar7 == (short *)0x0) || (pWVar13 = *(WCHAR **)(psVar7 + 2), pWVar13 == (WCHAR *)0x0)
           ) {
          uVar4 = 0xffffffff;
          pWStack_240 = (WCHAR *)PTR_DAT_100151f0;
          pcVar17 = PTR_DAT_100151f0;
          do {
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            cVar1 = *pcVar17;
            pcVar17 = pcVar17 + 1;
          } while (cVar1 != '\0');
          puVar16 = (undefined1 *)(~uVar4 - 1);
          pWVar13 = pWStack_240;
        }
        else if (((uint)puVar15 & 0x800) == 0) {
          iStack_21c = 0;
          puVar16 = (undefined1 *)(int)*psVar7;
        }
        else {
          iStack_21c = 1;
          puVar16 = (undefined1 *)((uint)(int)*psVar7 >> 1);
        }
        break;
      case 100:
      case 0x69:
        puVar15 = (undefined1 *)((uint)puVar15 | 0x40);
        uVar4 = 10;
        goto LAB_1000c674;
      case 0x6e:
        piVar8 = (int *)FUN_1000cc90((int *)&param_3);
        if (((uint)puVar15 & 0x20) == 0) {
          *piVar8 = iStack_230;
        }
        else {
          *(short *)piVar8 = (short)iStack_230;
        }
        iStack_210 = 1;
        pWVar13 = pWStack_240;
        break;
      case 0x6f:
        uVar4 = 8;
        if (((uint)puVar15 & 0x80) != 0) {
          puVar15 = (undefined1 *)((uint)puVar15 | 0x200);
        }
        goto LAB_1000c674;
      case 0x70:
        iStack_23c = 8;
      case 0x58:
        iStack_214 = 7;
        goto LAB_1000c650;
      case 0x75:
        uVar4 = 10;
        goto LAB_1000c674;
      case 0x78:
        iStack_214 = 0x27;
LAB_1000c650:
        uVar4 = 0x10;
        if (((uint)puVar15 & 0x80) != 0) {
          cStack_246 = '0';
          iStack_220 = 2;
          cStack_245 = (char)iStack_214 + 'Q';
        }
LAB_1000c674:
        if (((uint)puVar15 & 0x8000) == 0) {
          if (((uint)puVar15 & 0x20) == 0) {
            if (((uint)puVar15 & 0x40) == 0) {
              uVar10 = FUN_1000cc90((int *)&param_3);
              goto LAB_1000c710;
            }
            iVar11 = FUN_1000cc90((int *)&param_3);
            uStack_238 = (ulonglong)iVar11;
          }
          else if (((uint)puVar15 & 0x40) == 0) {
            uVar10 = FUN_1000cc90((int *)&param_3);
            uVar10 = uVar10 & 0xffff;
LAB_1000c710:
            uStack_238 = (ulonglong)uVar10;
          }
          else {
            uVar9 = FUN_1000cc90((int *)&param_3);
            uStack_238 = (ulonglong)(int)(short)uVar9;
          }
        }
        else {
          uStack_238 = FUN_1000cca0((int *)&param_3);
        }
        if (((((uint)puVar15 & 0x40) == 0) || (0 < (int)uStack_238._4_4_)) ||
           (-1 < (longlong)uStack_238)) {
          uStack_22c = uStack_238;
        }
        else {
          puVar15 = (undefined1 *)((uint)puVar15 | 0x100);
          uStack_22c = CONCAT44(-(uStack_238._4_4_ + ((uint)uStack_238 != 0)),-(uint)uStack_238);
        }
        if (((uint)puVar15 & 0x8000) == 0) {
          uStack_22c = uStack_22c & 0xffffffff;
        }
        if (iStack_23c < 0) {
          iStack_23c = 1;
        }
        else {
          puVar15 = (undefined1 *)((uint)puVar15 & 0xfffffff7);
        }
        pWVar13 = (WCHAR *)register0x00000010;
        if ((uStack_22c._4_4_ == 0) && ((uint)uStack_22c == 0)) {
          iStack_220 = 0;
        }
        while( true ) {
          pWStack_240 = (WCHAR *)((int)pWVar13 + -1);
          iVar11 = iStack_23c + -1;
          if (((iStack_23c < 1) && (uStack_22c._4_4_ == 0)) && ((uint)uStack_22c == 0)) break;
          uStack_238 = (ulonglong)uVar4;
          iStack_23c = iVar11;
          uVar18 = FUN_1000ce40((uint)uStack_22c,uStack_22c._4_4_,uVar4,0);
          iVar11 = (int)uVar18 + 0x30;
          uStack_22c = FUN_1000cdd0((uint)uStack_22c,uStack_22c._4_4_,(uint)uStack_238,
                                    uStack_238._4_4_);
          if (0x39 < iVar11) {
            iVar11 = iVar11 + iStack_214;
          }
          *(char *)pWStack_240 = (char)iVar11;
          pWVar13 = pWStack_240;
        }
        puVar16 = &uStack_1 + -(int)pWStack_240;
        iStack_23c = iVar11;
        if ((((uint)puVar15 & 0x200) != 0) &&
           (((char)*pWVar13 != '0' || (puVar16 == (undefined1 *)0x0)))) {
          puVar16 = &stack0x00000000 + -(int)pWStack_240;
          *(char *)pWStack_240 = '0';
          pWVar13 = pWStack_240;
        }
      }
      pWStack_240 = pWVar13;
      if (iStack_210 == 0) {
        if (((uint)puVar15 & 0x40) != 0) {
          if (((uint)puVar15 & 0x100) == 0) {
            if (((uint)puVar15 & 1) == 0) {
              if (((uint)puVar15 & 2) == 0) goto LAB_1000c99a;
              cStack_246 = ' ';
            }
            else {
              cStack_246 = '+';
            }
          }
          else {
            cStack_246 = '-';
          }
          iStack_220 = 1;
        }
LAB_1000c99a:
        iVar11 = (iStack_224 - iStack_220) - (int)puVar16;
        uStack_238 = CONCAT44(uStack_238._4_4_,iVar11);
        if (((uint)puVar15 & 0xc) == 0) {
          FUN_1000cc10(0x20,iVar11,param_1,&iStack_230);
        }
        FUN_1000cc50(&cStack_246,iStack_220,param_1,&iStack_230);
        if ((((uint)puVar15 & 8) != 0) && (((uint)puVar15 & 4) == 0)) {
          FUN_1000cc10(0x30,(uint)uStack_238,param_1,&iStack_230);
        }
        if ((iStack_21c == 0) || (pWVar13 = pWStack_240, puVar14 = puVar16, (int)puVar16 < 1)) {
          FUN_1000cc50((char *)pWStack_240,(int)puVar16,param_1,&iStack_230);
        }
        else {
          do {
            puVar14 = puVar14 + -1;
            iVar11 = FUN_1000cd00(aCStack_244,*pWVar13);
            if (iVar11 < 1) break;
            FUN_1000cc50(aCStack_244,iVar11,param_1,&iStack_230);
            pWVar13 = pWVar13 + 1;
          } while (puVar14 != (undefined1 *)0x0);
        }
        if (((uint)puVar15 & 4) != 0) {
          FUN_1000cc10(0x20,(uint)uStack_238,param_1,&iStack_230);
        }
      }
    }
    bVar12 = *param_2;
    pbVar2 = param_2;
  } while( true );
}



/* ==== FUN_1000c1e6 @ 1000c1e6 ==== 
 * signature: undefined FUN_1000c1e6(void)
 * body: 1000c1e6-1000c219
 */

int FUN_1000c1e6(undefined4 param_1,WCHAR *param_2,int param_3,ulonglong param_4,undefined4 param_5,
                ulonglong param_6,int param_7,int param_8,int param_9,undefined4 param_10,
                int param_11,int param_12,undefined4 param_13,undefined4 param_14,
                undefined4 param_15,undefined1 *param_16)

{
  char cVar1;
  WCHAR WVar2;
  uint uVar3;
  WCHAR *pWVar4;
  int iVar5;
  short *psVar6;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  byte bVar11;
  WCHAR *pWVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  char *pcVar16;
  undefined8 uVar17;
  int *in_stack_0000024c;
  byte *in_stack_00000250;
  byte *pbVar18;
  undefined4 *in_stack_00000254;
  
  param_5 = 0;
  bVar11 = *in_stack_00000250;
  param_10 = 0;
  puVar14 = param_16;
  puVar15 = param_16;
  do {
    if ((bVar11 == 0) || (pbVar18 = in_stack_00000250 + 1, param_5 < 0)) {
      return param_5;
    }
    if (((char)bVar11 < ' ') || ('x' < (char)bVar11)) {
      uVar3 = 0;
    }
    else {
      uVar3 = (byte)(&DAT_10010620)[(char)bVar11] & 0xf;
    }
    param_10 = (int)((char)(&DAT_10010640)[uVar3 * 8 + param_10] >> 4);
    switch(param_10) {
    case 0:
switchD_1000c261_caseD_0:
      param_9 = 0;
      if ((PTR_DAT_100143b0[(uint)bVar11 * 2 + 1] & 0x80) != 0) {
        FUN_1000cbc0((int)(char)bVar11,in_stack_0000024c,&param_5);
        bVar11 = *pbVar18;
        pbVar18 = in_stack_00000250 + 2;
      }
      FUN_1000cbc0((int)(char)bVar11,in_stack_0000024c,&param_5);
      break;
    case 1:
      param_13 = 0;
      param_12 = 0;
      param_7 = 0;
      param_8 = 0;
      param_3 = -1;
      puVar14 = (undefined1 *)0x0;
      param_9 = 0;
      break;
    case 2:
      switch(bVar11) {
      case 0x20:
        puVar14 = (undefined1 *)((uint)puVar14 | 2);
        break;
      case 0x23:
        puVar14 = (undefined1 *)((uint)puVar14 | 0x80);
        break;
      case 0x2b:
        puVar14 = (undefined1 *)((uint)puVar14 | 1);
        break;
      case 0x2d:
        puVar14 = (undefined1 *)((uint)puVar14 | 4);
        break;
      case 0x30:
        puVar14 = (undefined1 *)((uint)puVar14 | 8);
      }
      break;
    case 3:
      if (bVar11 == 0x2a) {
        param_7 = FUN_1000cc90((int *)&stack0x00000254);
        if (param_7 < 0) {
          param_7 = -param_7;
          puVar14 = (undefined1 *)((uint)puVar14 | 4);
        }
      }
      else {
        param_7 = (char)bVar11 + -0x30 + param_7 * 10;
      }
      break;
    case 4:
      param_3 = 0;
      break;
    case 5:
      if (bVar11 == 0x2a) {
        param_3 = FUN_1000cc90((int *)&stack0x00000254);
        if (param_3 < 0) {
          param_3 = -1;
        }
      }
      else {
        param_3 = (char)bVar11 + -0x30 + param_3 * 10;
      }
      break;
    case 6:
      switch(bVar11) {
      case 0x49:
        if ((*pbVar18 != 0x36) || (in_stack_00000250[2] != 0x34)) {
          param_10 = 0;
          goto switchD_1000c261_caseD_0;
        }
        pbVar18 = in_stack_00000250 + 3;
        puVar14 = (undefined1 *)((uint)puVar14 | 0x8000);
        break;
      case 0x68:
        puVar14 = (undefined1 *)((uint)puVar14 | 0x20);
        break;
      case 0x6c:
        puVar14 = (undefined1 *)((uint)puVar14 | 0x10);
        break;
      case 0x77:
        puVar14 = (undefined1 *)((uint)puVar14 | 0x800);
      }
      break;
    case 7:
      pWVar12 = param_2;
      switch(bVar11) {
      case 0x43:
        if (((uint)puVar14 & 0x830) == 0) {
          puVar14 = (undefined1 *)((uint)puVar14 | 0x800);
        }
      case 99:
        if (((uint)puVar14 & 0x810) == 0) {
          puVar15 = (undefined1 *)0x1;
          uVar8 = FUN_1000cc90((int *)&stack0x00000254);
          param_16 = (undefined1 *)CONCAT31(param_16._1_3_,(char)uVar8);
        }
        else {
          WVar2 = FUN_1000ccc0((undefined4 *)&stack0x00000254);
          puVar15 = (undefined1 *)FUN_1000cd00((LPSTR)&param_16,WVar2);
          if ((int)puVar15 < 0) {
            param_12 = 1;
          }
        }
        pWVar12 = (WCHAR *)&param_16;
        break;
      case 0x45:
      case 0x47:
        param_13 = 1;
        bVar11 = bVar11 + 0x20;
      case 0x65:
      case 0x66:
      case 0x67:
        puVar13 = (undefined1 *)((uint)puVar14 | 0x40);
        param_2 = (WCHAR *)&param_16;
        if (param_3 < 0) {
          param_3 = 6;
        }
        else if ((param_3 == 0) && (bVar11 == 0x67)) {
          param_3 = 1;
        }
        param_14 = *in_stack_00000254;
        param_15 = in_stack_00000254[1];
        (*(code *)PTR_FUN_100151f8)();
        if ((((uint)puVar14 & 0x80) != 0) && (param_3 == 0)) {
          (*(code *)PTR_FUN_10015204)();
        }
        if ((bVar11 == 0x67) && (((uint)puVar14 & 0x80) == 0)) {
          (*(code *)PTR_FUN_100151fc)();
        }
        if ((char)param_16 == '-') {
          puVar13 = (undefined1 *)((uint)puVar14 | 0x140);
          param_2 = (WCHAR *)((int)&param_16 + 1);
        }
        uVar3 = 0xffffffff;
        pWVar12 = param_2;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          WVar2 = *pWVar12;
          pWVar12 = (WCHAR *)((int)pWVar12 + 1);
        } while ((char)WVar2 != '\0');
        puVar15 = (undefined1 *)(~uVar3 - 1);
        puVar14 = puVar13;
        pWVar12 = param_2;
        in_stack_00000254 = in_stack_00000254 + 2;
        break;
      case 0x53:
        if (((uint)puVar14 & 0x830) == 0) {
          puVar14 = (undefined1 *)((uint)puVar14 | 0x800);
        }
      case 0x73:
        iVar10 = 0x7fffffff;
        if (param_3 != -1) {
          iVar10 = param_3;
        }
        param_2 = (WCHAR *)FUN_1000cc90((int *)&stack0x00000254);
        if (((uint)puVar14 & 0x810) == 0) {
          pWVar12 = param_2;
          if (param_2 == (WCHAR *)0x0) {
            param_2 = (WCHAR *)PTR_DAT_100151f0;
            pWVar12 = (WCHAR *)PTR_DAT_100151f0;
          }
          for (; (iVar10 != 0 && (iVar10 = iVar10 + -1, (char)*pWVar12 != '\0'));
              pWVar12 = (WCHAR *)((int)pWVar12 + 1)) {
          }
          puVar15 = (undefined1 *)((int)pWVar12 - (int)param_2);
          pWVar12 = param_2;
        }
        else {
          pWVar4 = param_2;
          if (param_2 == (WCHAR *)0x0) {
            pWVar4 = (WCHAR *)PTR_DAT_100151f4;
          }
          puVar15 = (undefined1 *)0x0;
          param_9 = 1;
          pWVar12 = pWVar4;
          param_2 = pWVar4;
          if (0 < iVar10) {
            do {
              pWVar12 = param_2;
              if ((*pWVar4 == L'\0') ||
                 (iVar5 = FUN_1000cd00(&stack0x00000000,*pWVar4), pWVar12 = param_2, iVar5 == 0))
              break;
              puVar15 = puVar15 + iVar5;
              pWVar4 = pWVar4 + 1;
            } while ((int)puVar15 < iVar10);
          }
        }
        break;
      case 0x5a:
        psVar6 = (short *)FUN_1000cc90((int *)&stack0x00000254);
        if ((psVar6 == (short *)0x0) || (pWVar12 = *(WCHAR **)(psVar6 + 2), pWVar12 == (WCHAR *)0x0)
           ) {
          uVar3 = 0xffffffff;
          param_2 = (WCHAR *)PTR_DAT_100151f0;
          pcVar16 = PTR_DAT_100151f0;
          do {
            if (uVar3 == 0) break;
            uVar3 = uVar3 - 1;
            cVar1 = *pcVar16;
            pcVar16 = pcVar16 + 1;
          } while (cVar1 != '\0');
          puVar15 = (undefined1 *)(~uVar3 - 1);
          pWVar12 = param_2;
        }
        else if (((uint)puVar14 & 0x800) == 0) {
          param_9 = 0;
          puVar15 = (undefined1 *)(int)*psVar6;
        }
        else {
          param_9 = 1;
          puVar15 = (undefined1 *)((uint)(int)*psVar6 >> 1);
        }
        break;
      case 100:
      case 0x69:
        puVar14 = (undefined1 *)((uint)puVar14 | 0x40);
        uVar3 = 10;
        goto LAB_1000c674;
      case 0x6e:
        piVar7 = (int *)FUN_1000cc90((int *)&stack0x00000254);
        if (((uint)puVar14 & 0x20) == 0) {
          *piVar7 = param_5;
        }
        else {
          *(short *)piVar7 = (short)param_5;
        }
        param_12 = 1;
        pWVar12 = param_2;
        break;
      case 0x6f:
        uVar3 = 8;
        if (((uint)puVar14 & 0x80) != 0) {
          puVar14 = (undefined1 *)((uint)puVar14 | 0x200);
        }
        goto LAB_1000c674;
      case 0x70:
        param_3 = 8;
      case 0x58:
        param_11 = 7;
        goto LAB_1000c650;
      case 0x75:
        uVar3 = 10;
        goto LAB_1000c674;
      case 0x78:
        param_11 = 0x27;
LAB_1000c650:
        uVar3 = 0x10;
        if (((uint)puVar14 & 0x80) != 0) {
          param_8 = 2;
        }
LAB_1000c674:
        if (((uint)puVar14 & 0x8000) == 0) {
          if (((uint)puVar14 & 0x20) == 0) {
            if (((uint)puVar14 & 0x40) == 0) {
              uVar9 = FUN_1000cc90((int *)&stack0x00000254);
              goto LAB_1000c710;
            }
            iVar10 = FUN_1000cc90((int *)&stack0x00000254);
            param_4 = (ulonglong)iVar10;
          }
          else if (((uint)puVar14 & 0x40) == 0) {
            uVar9 = FUN_1000cc90((int *)&stack0x00000254);
            uVar9 = uVar9 & 0xffff;
LAB_1000c710:
            param_4 = (ulonglong)uVar9;
          }
          else {
            uVar8 = FUN_1000cc90((int *)&stack0x00000254);
            param_4 = (ulonglong)(int)(short)uVar8;
          }
        }
        else {
          param_4 = FUN_1000cca0((int *)&stack0x00000254);
        }
        if (((((uint)puVar14 & 0x40) == 0) || (0 < (int)param_4._4_4_)) || (-1 < (longlong)param_4))
        {
          param_6 = param_4;
        }
        else {
          puVar14 = (undefined1 *)((uint)puVar14 | 0x100);
          param_6 = CONCAT44(-(param_4._4_4_ + ((uint)param_4 != 0)),-(uint)param_4);
        }
        if (((uint)puVar14 & 0x8000) == 0) {
          param_6 = param_6 & 0xffffffff;
        }
        if (param_3 < 0) {
          param_3 = 1;
        }
        else {
          puVar14 = (undefined1 *)((uint)puVar14 & 0xfffffff7);
        }
        if ((param_6._4_4_ == 0) && ((uint)param_6 == 0)) {
          param_8 = 0;
        }
        param_2 = (WCHAR *)&stack0x00000247;
        while( true ) {
          iVar10 = param_3 + -1;
          if (((param_3 < 1) && (param_6._4_4_ == 0)) && ((uint)param_6 == 0)) break;
          param_4 = (ulonglong)uVar3;
          param_3 = iVar10;
          uVar17 = FUN_1000ce40((uint)param_6,param_6._4_4_,uVar3,0);
          iVar10 = (int)uVar17 + 0x30;
          param_6 = FUN_1000cdd0((uint)param_6,param_6._4_4_,(uint)param_4,param_4._4_4_);
          if (0x39 < iVar10) {
            iVar10 = iVar10 + param_11;
          }
          *(char *)param_2 = (char)iVar10;
          param_2 = (WCHAR *)((int)param_2 + -1);
        }
        puVar15 = &stack0x00000247 + -(int)param_2;
        pWVar12 = (WCHAR *)((int)param_2 + 1);
        param_3 = iVar10;
        if ((((uint)puVar14 & 0x200) != 0) &&
           ((*(char *)pWVar12 != '0' || (puVar15 == (undefined1 *)0x0)))) {
          puVar15 = &stack0x00000248 + -(int)param_2;
          *(char *)param_2 = '0';
          pWVar12 = param_2;
        }
      }
      param_2 = pWVar12;
      if (param_12 == 0) {
        if ((((uint)puVar14 & 0x40) != 0) &&
           (((((uint)puVar14 & 0x100) != 0 || (((uint)puVar14 & 1) != 0)) ||
            (((uint)puVar14 & 2) != 0)))) {
          param_8 = 1;
        }
        iVar10 = (param_7 - param_8) - (int)puVar15;
        param_4 = CONCAT44(param_4._4_4_,iVar10);
        if (((uint)puVar14 & 0xc) == 0) {
          FUN_1000cc10(0x20,iVar10,in_stack_0000024c,&param_5);
        }
        FUN_1000cc50(&stack0x00000002,param_8,in_stack_0000024c,&param_5);
        if ((((uint)puVar14 & 8) != 0) && (((uint)puVar14 & 4) == 0)) {
          FUN_1000cc10(0x30,(uint)param_4,in_stack_0000024c,&param_5);
        }
        if ((param_9 == 0) || (pWVar12 = param_2, puVar13 = puVar15, (int)puVar15 < 1)) {
          FUN_1000cc50((char *)param_2,(int)puVar15,in_stack_0000024c,&param_5);
        }
        else {
          do {
            puVar13 = puVar13 + -1;
            iVar10 = FUN_1000cd00((LPSTR)&param_1,*pWVar12);
            if (iVar10 < 1) break;
            FUN_1000cc50((char *)&param_1,iVar10,in_stack_0000024c,&param_5);
            pWVar12 = pWVar12 + 1;
          } while (puVar13 != (undefined1 *)0x0);
        }
        if (((uint)puVar14 & 4) != 0) {
          FUN_1000cc10(0x20,(uint)param_4,in_stack_0000024c,&param_5);
        }
      }
    }
    bVar11 = *pbVar18;
    in_stack_00000250 = pbVar18;
  } while( true );
}



/* ==== FUN_1000c21a @ 1000c21a ==== 
 * signature: int __stdcall FUN_1000c21a(void)
 * body: 1000c21a-1000caae
 */

int FUN_1000c21a(void)

{
  char cVar1;
  WCHAR WVar2;
  uint uVar3;
  WCHAR *pWVar4;
  int iVar5;
  short *psVar6;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  byte unaff_BL;
  WCHAR *pWVar11;
  undefined1 *puVar12;
  uint unaff_ESI;
  undefined1 *unaff_EDI;
  char *pcVar13;
  undefined8 uVar14;
  char in_stack_00000012;
  char in_stack_00000013;
  WCHAR *in_stack_00000018;
  int in_stack_0000001c;
  uint uStack00000020;
  uint uStack00000024;
  int in_stack_00000028;
  uint uStack0000002c;
  uint uStack00000030;
  int in_stack_00000034;
  int in_stack_00000038;
  int in_stack_0000003c;
  int in_stack_00000040;
  int in_stack_00000044;
  int in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  char in_stack_00000058;
  int *in_stack_0000025c;
  byte *in_stack_00000260;
  undefined4 *in_stack_00000264;
  
  do {
    if (in_stack_00000028 < 0) {
      return in_stack_00000028;
    }
    if (((char)unaff_BL < ' ') || ('x' < (char)unaff_BL)) {
      uVar3 = 0;
    }
    else {
      uVar3 = (byte)(&DAT_10010620)[(char)unaff_BL] & 0xf;
    }
    in_stack_00000040 = (int)((char)(&DAT_10010640)[uVar3 * 8 + in_stack_00000040] >> 4);
    switch(in_stack_00000040) {
    case 0:
switchD_1000c261_caseD_0:
      in_stack_0000003c = 0;
      if ((PTR_DAT_100143b0[(uint)unaff_BL * 2 + 1] & 0x80) != 0) {
        FUN_1000cbc0((int)(char)unaff_BL,in_stack_0000025c,&stack0x00000028);
        unaff_BL = *in_stack_00000260;
        in_stack_00000260 = in_stack_00000260 + 1;
      }
      FUN_1000cbc0((int)(char)unaff_BL,in_stack_0000025c,&stack0x00000028);
      break;
    case 1:
      in_stack_0000004c = 0;
      in_stack_00000048 = 0;
      in_stack_00000034 = 0;
      in_stack_00000038 = 0;
      in_stack_0000001c = -1;
      unaff_ESI = 0;
      in_stack_0000003c = 0;
      break;
    case 2:
      switch(unaff_BL) {
      case 0x20:
        unaff_ESI = unaff_ESI | 2;
        break;
      case 0x23:
        unaff_ESI = unaff_ESI | 0x80;
        break;
      case 0x2b:
        unaff_ESI = unaff_ESI | 1;
        break;
      case 0x2d:
        unaff_ESI = unaff_ESI | 4;
        break;
      case 0x30:
        unaff_ESI = unaff_ESI | 8;
      }
      break;
    case 3:
      if (unaff_BL == 0x2a) {
        in_stack_00000034 = FUN_1000cc90((int *)&stack0x00000264);
        if (in_stack_00000034 < 0) {
          in_stack_00000034 = -in_stack_00000034;
          unaff_ESI = unaff_ESI | 4;
        }
      }
      else {
        in_stack_00000034 = (char)unaff_BL + -0x30 + in_stack_00000034 * 10;
      }
      break;
    case 4:
      in_stack_0000001c = 0;
      break;
    case 5:
      if (unaff_BL == 0x2a) {
        in_stack_0000001c = FUN_1000cc90((int *)&stack0x00000264);
        if (in_stack_0000001c < 0) {
          in_stack_0000001c = -1;
        }
      }
      else {
        in_stack_0000001c = (char)unaff_BL + -0x30 + in_stack_0000001c * 10;
      }
      break;
    case 6:
      switch(unaff_BL) {
      case 0x49:
        if ((*in_stack_00000260 != 0x36) || (in_stack_00000260[1] != 0x34)) {
          in_stack_00000040 = 0;
          goto switchD_1000c261_caseD_0;
        }
        in_stack_00000260 = in_stack_00000260 + 2;
        unaff_ESI = unaff_ESI | 0x8000;
        break;
      case 0x68:
        unaff_ESI = unaff_ESI | 0x20;
        break;
      case 0x6c:
        unaff_ESI = unaff_ESI | 0x10;
        break;
      case 0x77:
        unaff_ESI = unaff_ESI | 0x800;
      }
      break;
    case 7:
      pWVar11 = in_stack_00000018;
      switch(unaff_BL) {
      case 0x43:
        if ((unaff_ESI & 0x830) == 0) {
          unaff_ESI = unaff_ESI | 0x800;
        }
      case 99:
        if ((unaff_ESI & 0x810) == 0) {
          unaff_EDI = (undefined1 *)0x1;
          uVar8 = FUN_1000cc90((int *)&stack0x00000264);
          in_stack_00000058 = (char)uVar8;
        }
        else {
          WVar2 = FUN_1000ccc0((undefined4 *)&stack0x00000264);
          unaff_EDI = (undefined1 *)FUN_1000cd00(&stack0x00000058,WVar2);
          if ((int)unaff_EDI < 0) {
            in_stack_00000048 = 1;
          }
        }
        pWVar11 = (WCHAR *)&stack0x00000058;
        break;
      case 0x45:
      case 0x47:
        in_stack_0000004c = 1;
        unaff_BL = unaff_BL + 0x20;
      case 0x65:
      case 0x66:
      case 0x67:
        uVar3 = unaff_ESI | 0x40;
        in_stack_00000018 = (WCHAR *)&stack0x00000058;
        if (in_stack_0000001c < 0) {
          in_stack_0000001c = 6;
        }
        else if ((in_stack_0000001c == 0) && (unaff_BL == 0x67)) {
          in_stack_0000001c = 1;
        }
        in_stack_00000050 = *in_stack_00000264;
        in_stack_00000054 = in_stack_00000264[1];
        (*(code *)PTR_FUN_100151f8)();
        if (((unaff_ESI & 0x80) != 0) && (in_stack_0000001c == 0)) {
          (*(code *)PTR_FUN_10015204)();
        }
        if ((unaff_BL == 0x67) && ((unaff_ESI & 0x80) == 0)) {
          (*(code *)PTR_FUN_100151fc)();
        }
        if (in_stack_00000058 == '-') {
          uVar3 = unaff_ESI | 0x140;
          in_stack_00000018 = (WCHAR *)&stack0x00000059;
        }
        uVar9 = 0xffffffff;
        pWVar11 = in_stack_00000018;
        do {
          if (uVar9 == 0) break;
          uVar9 = uVar9 - 1;
          WVar2 = *pWVar11;
          pWVar11 = (WCHAR *)((int)pWVar11 + 1);
        } while ((char)WVar2 != '\0');
        unaff_EDI = (undefined1 *)(~uVar9 - 1);
        unaff_ESI = uVar3;
        pWVar11 = in_stack_00000018;
        in_stack_00000264 = in_stack_00000264 + 2;
        break;
      case 0x53:
        if ((unaff_ESI & 0x830) == 0) {
          unaff_ESI = unaff_ESI | 0x800;
        }
      case 0x73:
        iVar10 = 0x7fffffff;
        if (in_stack_0000001c != -1) {
          iVar10 = in_stack_0000001c;
        }
        in_stack_00000018 = (WCHAR *)FUN_1000cc90((int *)&stack0x00000264);
        if ((unaff_ESI & 0x810) == 0) {
          pWVar11 = in_stack_00000018;
          if (in_stack_00000018 == (WCHAR *)0x0) {
            in_stack_00000018 = (WCHAR *)PTR_DAT_100151f0;
            pWVar11 = (WCHAR *)PTR_DAT_100151f0;
          }
          for (; (iVar10 != 0 && (iVar10 = iVar10 + -1, (char)*pWVar11 != '\0'));
              pWVar11 = (WCHAR *)((int)pWVar11 + 1)) {
          }
          unaff_EDI = (undefined1 *)((int)pWVar11 - (int)in_stack_00000018);
          pWVar11 = in_stack_00000018;
        }
        else {
          pWVar4 = in_stack_00000018;
          if (in_stack_00000018 == (WCHAR *)0x0) {
            pWVar4 = (WCHAR *)PTR_DAT_100151f4;
          }
          unaff_EDI = (undefined1 *)0x0;
          in_stack_0000003c = 1;
          pWVar11 = pWVar4;
          in_stack_00000018 = pWVar4;
          if (0 < iVar10) {
            do {
              pWVar11 = in_stack_00000018;
              if ((*pWVar4 == L'\0') ||
                 (iVar5 = FUN_1000cd00(&stack0x00000010,*pWVar4), pWVar11 = in_stack_00000018,
                 iVar5 == 0)) break;
              unaff_EDI = unaff_EDI + iVar5;
              pWVar4 = pWVar4 + 1;
            } while ((int)unaff_EDI < iVar10);
          }
        }
        break;
      case 0x5a:
        psVar6 = (short *)FUN_1000cc90((int *)&stack0x00000264);
        if ((psVar6 == (short *)0x0) || (pWVar11 = *(WCHAR **)(psVar6 + 2), pWVar11 == (WCHAR *)0x0)
           ) {
          uVar3 = 0xffffffff;
          in_stack_00000018 = (WCHAR *)PTR_DAT_100151f0;
          pcVar13 = PTR_DAT_100151f0;
          do {
            if (uVar3 == 0) break;
            uVar3 = uVar3 - 1;
            cVar1 = *pcVar13;
            pcVar13 = pcVar13 + 1;
          } while (cVar1 != '\0');
          unaff_EDI = (undefined1 *)(~uVar3 - 1);
          pWVar11 = in_stack_00000018;
        }
        else if ((unaff_ESI & 0x800) == 0) {
          in_stack_0000003c = 0;
          unaff_EDI = (undefined1 *)(int)*psVar6;
        }
        else {
          in_stack_0000003c = 1;
          unaff_EDI = (undefined1 *)((uint)(int)*psVar6 >> 1);
        }
        break;
      case 100:
      case 0x69:
        unaff_ESI = unaff_ESI | 0x40;
        uVar3 = 10;
        goto LAB_1000c674;
      case 0x6e:
        piVar7 = (int *)FUN_1000cc90((int *)&stack0x00000264);
        if ((unaff_ESI & 0x20) == 0) {
          *piVar7 = in_stack_00000028;
        }
        else {
          *(short *)piVar7 = (short)in_stack_00000028;
        }
        in_stack_00000048 = 1;
        pWVar11 = in_stack_00000018;
        break;
      case 0x6f:
        uVar3 = 8;
        if ((unaff_ESI & 0x80) != 0) {
          unaff_ESI = unaff_ESI | 0x200;
        }
        goto LAB_1000c674;
      case 0x70:
        in_stack_0000001c = 8;
      case 0x58:
        in_stack_00000044 = 7;
        goto LAB_1000c650;
      case 0x75:
        uVar3 = 10;
        goto LAB_1000c674;
      case 0x78:
        in_stack_00000044 = 0x27;
LAB_1000c650:
        uVar3 = 0x10;
        if ((unaff_ESI & 0x80) != 0) {
          in_stack_00000012 = '0';
          in_stack_00000038 = 2;
          in_stack_00000013 = (char)in_stack_00000044 + 'Q';
        }
LAB_1000c674:
        if ((unaff_ESI & 0x8000) == 0) {
          if ((unaff_ESI & 0x20) == 0) {
            if ((unaff_ESI & 0x40) == 0) {
              uVar9 = FUN_1000cc90((int *)&stack0x00000264);
              goto LAB_1000c710;
            }
            iVar10 = FUN_1000cc90((int *)&stack0x00000264);
            _uStack00000020 = (ulonglong)iVar10;
          }
          else if ((unaff_ESI & 0x40) == 0) {
            uVar9 = FUN_1000cc90((int *)&stack0x00000264);
            uVar9 = uVar9 & 0xffff;
LAB_1000c710:
            _uStack00000020 = (ulonglong)uVar9;
          }
          else {
            uVar8 = FUN_1000cc90((int *)&stack0x00000264);
            _uStack00000020 = (ulonglong)(int)(short)uVar8;
          }
        }
        else {
          _uStack00000020 = FUN_1000cca0((int *)&stack0x00000264);
        }
        if ((((unaff_ESI & 0x40) == 0) || (0 < (int)uStack00000024)) ||
           (-1 < (longlong)_uStack00000020)) {
          _uStack0000002c = _uStack00000020;
        }
        else {
          unaff_ESI = unaff_ESI | 0x100;
          _uStack0000002c = CONCAT44(-(uStack00000024 + (uStack00000020 != 0)),-uStack00000020);
        }
        if ((unaff_ESI & 0x8000) == 0) {
          _uStack0000002c = _uStack0000002c & 0xffffffff;
        }
        if (in_stack_0000001c < 0) {
          in_stack_0000001c = 1;
        }
        else {
          unaff_ESI = unaff_ESI & 0xfffffff7;
        }
        if ((uStack00000030 == 0) && (uStack0000002c == 0)) {
          in_stack_00000038 = 0;
        }
        in_stack_00000018 = (WCHAR *)&stack0x00000257;
        while( true ) {
          iVar10 = in_stack_0000001c + -1;
          if (((in_stack_0000001c < 1) && (uStack00000030 == 0)) && (uStack0000002c == 0)) break;
          _uStack00000020 = (ulonglong)uVar3;
          in_stack_0000001c = iVar10;
          uVar14 = FUN_1000ce40(uStack0000002c,uStack00000030,uVar3,0);
          iVar10 = (int)uVar14 + 0x30;
          _uStack0000002c =
               FUN_1000cdd0(uStack0000002c,uStack00000030,uStack00000020,uStack00000024);
          if (0x39 < iVar10) {
            iVar10 = iVar10 + in_stack_00000044;
          }
          *(char *)in_stack_00000018 = (char)iVar10;
          in_stack_00000018 = (WCHAR *)((int)in_stack_00000018 + -1);
        }
        unaff_EDI = &stack0x00000257 + -(int)in_stack_00000018;
        pWVar11 = (WCHAR *)((int)in_stack_00000018 + 1);
        in_stack_0000001c = iVar10;
        if (((unaff_ESI & 0x200) != 0) &&
           ((*(char *)pWVar11 != '0' || (unaff_EDI == (undefined1 *)0x0)))) {
          unaff_EDI = &stack0x00000258 + -(int)in_stack_00000018;
          *(char *)in_stack_00000018 = '0';
          pWVar11 = in_stack_00000018;
        }
      }
      in_stack_00000018 = pWVar11;
      if (in_stack_00000048 == 0) {
        if ((unaff_ESI & 0x40) != 0) {
          if ((unaff_ESI & 0x100) == 0) {
            if ((unaff_ESI & 1) == 0) {
              if ((unaff_ESI & 2) == 0) goto LAB_1000c99a;
              in_stack_00000012 = ' ';
            }
            else {
              in_stack_00000012 = '+';
            }
          }
          else {
            in_stack_00000012 = '-';
          }
          in_stack_00000038 = 1;
        }
LAB_1000c99a:
        iVar10 = (in_stack_00000034 - in_stack_00000038) - (int)unaff_EDI;
        _uStack00000020 = CONCAT44(uStack00000024,iVar10);
        if ((unaff_ESI & 0xc) == 0) {
          FUN_1000cc10(0x20,iVar10,in_stack_0000025c,&stack0x00000028);
        }
        FUN_1000cc50(&stack0x00000012,in_stack_00000038,in_stack_0000025c,&stack0x00000028);
        if (((unaff_ESI & 8) != 0) && ((unaff_ESI & 4) == 0)) {
          FUN_1000cc10(0x30,uStack00000020,in_stack_0000025c,&stack0x00000028);
        }
        if ((in_stack_0000003c == 0) ||
           (pWVar11 = in_stack_00000018, puVar12 = unaff_EDI, (int)unaff_EDI < 1)) {
          FUN_1000cc50((char *)in_stack_00000018,(int)unaff_EDI,in_stack_0000025c,&stack0x00000028);
        }
        else {
          do {
            puVar12 = puVar12 + -1;
            iVar10 = FUN_1000cd00(&stack0x00000014,*pWVar11);
            if (iVar10 < 1) break;
            FUN_1000cc50(&stack0x00000014,iVar10,in_stack_0000025c,&stack0x00000028);
            pWVar11 = pWVar11 + 1;
          } while (puVar12 != (undefined1 *)0x0);
        }
        if ((unaff_ESI & 4) != 0) {
          FUN_1000cc10(0x20,uStack00000020,in_stack_0000025c,&stack0x00000028);
        }
      }
    }
    unaff_BL = *in_stack_00000260;
    in_stack_00000260 = in_stack_00000260 + 1;
    if (unaff_BL == 0) {
      return in_stack_00000028;
    }
  } while( true );
}



/* ==== FUN_1000caf9 @ 1000caf9 ==== 
 * signature: undefined FUN_1000caf9(void)
 * body: 1000caf9-1000cafb
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1000caf9(void)

{
  int *piVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined6 uVar5;
  int iVar6;
  char extraout_CL;
  byte extraout_DL;
  int unaff_EBX;
  byte *unaff_EDI;
  char in_CF;
  byte *apbStack_8 [2];
  
  apbStack_8[0] = (byte *)0x1000cb03;
  apbStack_8[0] = (byte *)func_0x461000c3();
  *(char *)(unaff_EBX + -0x3c) = *(char *)(unaff_EBX + -0x3c) + extraout_CL + in_CF;
  bVar2 = *apbStack_8[0];
  *apbStack_8[0] = *apbStack_8[0] + extraout_DL;
  uVar5 = *(undefined6 *)apbStack_8[0];
  bVar3 = *unaff_EDI;
  bVar4 = *unaff_EDI + (byte)unaff_EBX;
  *unaff_EDI = bVar4 + CARRY1(bVar2,extraout_DL);
  uVar5 = *(undefined6 *)uVar5;
  *(char *)uVar5 =
       *(char *)uVar5 + (char)uVar5 +
       (CARRY1(bVar3,(byte)unaff_EBX) || CARRY1(bVar4,CARRY1(bVar2,extraout_DL)));
  iVar6 = CONCAT31((int3)((uint6)uVar5 >> 8),(char)uVar5 + '<');
  piVar1 = (int *)((int)apbStack_8 + iVar6);
  *piVar1 = *piVar1 + iVar6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== FUN_1000cbc0 @ 1000cbc0 ==== 
 * signature: undefined __cdecl FUN_1000cbc0(uint param_1, int * param_2, int * param_3)
 * body: 1000cbc0-1000cc00
 */

void __cdecl FUN_1000cbc0(uint param_1,int *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = param_2[1];
  param_2[1] = iVar1 + -1;
  if (iVar1 + -1 < 0) {
    uVar2 = FUN_1000cec0(param_1,param_2);
  }
  else {
    *(undefined1 *)*param_2 = (undefined1)param_1;
    uVar2 = (uint)*(byte *)*param_2;
    *param_2 = (int)((byte *)*param_2 + 1);
  }
  if (uVar2 == 0xffffffff) {
    *param_3 = -1;
    return;
  }
  *param_3 = *param_3 + 1;
  return;
}



/* ==== FUN_1000cc10 @ 1000cc10 ==== 
 * signature: undefined __cdecl FUN_1000cc10(uint param_1, int param_2, int * param_3, int * param_4)
 * body: 1000cc10-1000cc40
 */

void __cdecl FUN_1000cc10(uint param_1,int param_2,int *param_3,int *param_4)

{
  do {
    if (param_2 < 1) {
      return;
    }
    FUN_1000cbc0(param_1,param_3,param_4);
    param_2 = param_2 + -1;
  } while (*param_4 != -1);
  return;
}



/* ==== FUN_1000cc50 @ 1000cc50 ==== 
 * signature: undefined __cdecl FUN_1000cc50(char * param_1, int param_2, int * param_3, int * param_4)
 * body: 1000cc50-1000cc86
 */

void __cdecl FUN_1000cc50(char *param_1,int param_2,int *param_3,int *param_4)

{
  do {
    if (param_2 < 1) {
      return;
    }
    FUN_1000cbc0((int)*param_1,param_3,param_4);
    param_1 = param_1 + 1;
    param_2 = param_2 + -1;
  } while (*param_4 != -1);
  return;
}



/* ==== FUN_1000cc90 @ 1000cc90 ==== 
 * signature: undefined4 __cdecl FUN_1000cc90(int * param_1)
 * body: 1000cc90-1000cc9e
 */

undefined4 __cdecl FUN_1000cc90(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}



/* ==== FUN_1000cca0 @ 1000cca0 ==== 
 * signature: undefined8 __cdecl FUN_1000cca0(int * param_1)
 * body: 1000cca0-1000ccb4
 */

undefined8 __cdecl FUN_1000cca0(int *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}



/* ==== FUN_1000ccc0 @ 1000ccc0 ==== 
 * signature: undefined2 __cdecl FUN_1000ccc0(undefined4 * param_1)
 * body: 1000ccc0-1000cccf
 */

undefined2 __cdecl FUN_1000ccc0(undefined4 *param_1)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)*param_1;
  *param_1 = puVar1 + 2;
  return *puVar1;
}



/* ==== FUN_1000ccd0 @ 1000ccd0 ==== 
 * signature: byte __cdecl FUN_1000ccd0(uint param_1)
 * body: 1000ccd0-1000ccff
 */

byte __cdecl FUN_1000ccd0(uint param_1)

{
  if (DAT_10016be0 <= param_1) {
    return 0;
  }
  return *(byte *)(*(int *)((int)&DAT_10016c20 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                  (param_1 & 0x1f) * 0x24) & 0x40;
}



/* ==== FUN_1000cd00 @ 1000cd00 ==== 
 * signature: int __cdecl FUN_1000cd00(LPSTR param_1, WCHAR param_2)
 * body: 1000cd00-1000cd2d
 */

int __cdecl FUN_1000cd00(LPSTR param_1,WCHAR param_2)

{
  int iVar1;
  
  __lock(0x15);
  iVar1 = FUN_1000cd30(param_1,param_2);
  FUN_10008610(0x15);
  return iVar1;
}



/* ==== FUN_1000cd30 @ 1000cd30 ==== 
 * signature: int __cdecl FUN_1000cd30(LPSTR param_1, WCHAR param_2)
 * body: 1000cd30-1000cdc3
 */

int __cdecl FUN_1000cd30(LPSTR param_1,WCHAR param_2)

{
  int *piVar1;
  int iVar2;
  BOOL local_4;
  
  if (param_1 == (LPSTR)0x0) {
    return 0;
  }
  if (DAT_10014388 == 0) {
    if (0xff < (ushort)param_2) {
      piVar1 = FUN_1000bb80();
      *piVar1 = 0x2a;
      return -1;
    }
    *param_1 = (CHAR)param_2;
    return 1;
  }
  local_4 = 0;
  iVar2 = WideCharToMultiByte(DAT_10014398,0x220,&param_2,1,param_1,DAT_100145bc,(LPCSTR)0x0,
                              &local_4);
  if ((iVar2 == 0) || (local_4 != 0)) {
    piVar1 = FUN_1000bb80();
    *piVar1 = 0x2a;
    iVar2 = -1;
  }
  return iVar2;
}



/* ==== FUN_1000cdd0 @ 1000cdd0 ==== 
 * signature: undefined8 __stdcall FUN_1000cdd0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 1000cdd0-1000ce37
 */

undefined8 FUN_1000cdd0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar6;
  
  uVar9 = param_1;
  uVar6 = param_4;
  uVar7 = param_2;
  uVar3 = param_3;
  if (param_4 == 0) {
    uVar3 = param_2 / param_3;
    iVar4 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    do {
      uVar5 = uVar6 >> 1;
      uVar3 = (uint)(CONCAT14((uVar6 & 1) != 0,uVar3) >> 1);
      uVar8 = uVar7 >> 1;
      uVar9 = (uint)(CONCAT14((uVar7 & 1) != 0,uVar9) >> 1);
      uVar6 = uVar5;
      uVar7 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar8,uVar9) / (ulonglong)uVar3;
    iVar4 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar9 = uVar3 + iVar4 * param_4;
    if (((CARRY4(uVar3,iVar4 * param_4)) || (param_2 < uVar9)) ||
       ((param_2 <= uVar9 && (param_1 < (uint)lVar2)))) {
      iVar4 = iVar4 + -1;
    }
    uVar3 = 0;
  }
  return CONCAT44(uVar3,iVar4);
}



/* ==== FUN_1000ce40 @ 1000ce40 ==== 
 * signature: undefined8 __stdcall FUN_1000ce40(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 1000ce40-1000ceb4
 */

undefined8 FUN_1000ce40(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  
  uVar4 = param_1;
  uVar9 = param_4;
  uVar10 = param_2;
  uVar3 = param_3;
  if (param_4 == 0) {
    iVar6 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) %
                 (ulonglong)param_3);
    iVar7 = 0;
  }
  else {
    do {
      uVar5 = uVar9 >> 1;
      uVar3 = (uint)(CONCAT14((uVar9 & 1) != 0,uVar3) >> 1);
      uVar8 = uVar10 >> 1;
      uVar4 = (uint)(CONCAT14((uVar10 & 1) != 0,uVar4) >> 1);
      uVar9 = uVar5;
      uVar10 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar8,uVar4) / (ulonglong)uVar3;
    uVar3 = (int)uVar1 * param_4;
    lVar2 = (uVar1 & 0xffffffff) * (ulonglong)param_3;
    uVar9 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar4 = (uint)lVar2;
    uVar10 = uVar9 + uVar3;
    if (((CARRY4(uVar9,uVar3)) || (param_2 < uVar10)) || ((param_2 <= uVar10 && (param_1 < uVar4))))
    {
      bVar11 = uVar4 < param_3;
      uVar4 = uVar4 - param_3;
      uVar10 = (uVar10 - param_4) - (uint)bVar11;
    }
    iVar6 = -(uVar4 - param_1);
    iVar7 = -(uint)(uVar4 - param_1 != 0) - ((uVar10 - param_2) - (uint)(uVar4 < param_1));
  }
  return CONCAT44(iVar7,iVar6);
}



/* ==== FUN_1000cec0 @ 1000cec0 ==== 
 * signature: uint __cdecl FUN_1000cec0(uint param_1, int * param_2)
 * body: 1000cec0-1000d00c
 */

uint __cdecl FUN_1000cec0(uint param_1,int *param_2)

{
  uint _FileHandle;
  int *piVar1;
  byte bVar2;
  undefined3 extraout_var;
  undefined *puVar3;
  uint uVar4;
  uint uVar5;
  
  piVar1 = param_2;
  _FileHandle = param_2[4];
  uVar4 = param_2[3];
  if (((uVar4 & 0x82) == 0) || ((uVar4 & 0x40) != 0)) {
    param_2[3] = uVar4 | 0x20;
    return 0xffffffff;
  }
  if ((uVar4 & 1) != 0) {
    param_2[1] = 0;
    if ((param_2[3] & 0x10U) == 0) {
      param_2[3] = param_2[3] | 0x20;
      return 0xffffffff;
    }
    *param_2 = param_2[2];
    param_2[3] = param_2[3] & 0xfffffffe;
  }
  uVar4 = param_2[3];
  uVar5 = 0;
  param_2[3] = uVar4 | 2;
  param_2[3] = uVar4 & 0xffffffef | 2;
  param_2[1] = 0;
  if ((param_2[3] & 0x10cU) == 0) {
    if ((param_2 == (int *)&DAT_10014bd0) || (param_2 == (int *)&DAT_10014bf0)) {
      bVar2 = FUN_1000ccd0(_FileHandle);
      if (CONCAT31(extraout_var,bVar2) != 0) goto LAB_1000cf44;
    }
    FUN_1000d020(piVar1);
  }
LAB_1000cf44:
  if ((piVar1[3] & 0x108U) == 0) {
    uVar4 = 1;
    uVar5 = __write(_FileHandle,&param_1,1);
  }
  else {
    uVar4 = *piVar1 - piVar1[2];
    *piVar1 = piVar1[2] + 1;
    piVar1[1] = piVar1[6] + -1;
    if ((int)uVar4 < 1) {
      puVar3 = &DAT_10014610;
      if (_FileHandle != 0xffffffff) {
        puVar3 = (undefined *)
                 (*(int *)((int)&DAT_10016c20 + ((int)(_FileHandle & 0xffffffe7) >> 3)) +
                 (_FileHandle & 0x1f) * 0x24);
      }
      if ((puVar3[4] & 0x20) != 0) {
        FUN_1000bff0(_FileHandle,0,2);
      }
    }
    else {
      uVar5 = __write(_FileHandle,(void *)piVar1[2],uVar4);
    }
    *(undefined1 *)piVar1[2] = (undefined1)param_1;
  }
  if (uVar5 != uVar4) {
    piVar1[3] = piVar1[3] | 0x20;
    return 0xffffffff;
  }
  return param_1 & 0xff;
}



/* ==== FUN_1000d010 @ 1000d010 ==== 
 * signature: undefined __stdcall FUN_1000d010(void)
 * body: 1000d010-1000d01a
 */

void FUN_1000d010(void)

{
  __amsg_exit(2);
  return;
}



/* ==== FUN_1000d020 @ 1000d020 ==== 
 * signature: undefined __cdecl FUN_1000d020(undefined4 * param_1)
 * body: 1000d020-1000d06a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_1000d020(undefined4 *param_1)

{
  int iVar1;
  
  _DAT_10014e30 = _DAT_10014e30 + 1;
  iVar1 = FUN_10009f40(0x1000);
  param_1[2] = iVar1;
  if (iVar1 == 0) {
    param_1[3] = param_1[3] | 4;
    param_1[2] = param_1 + 5;
    param_1[6] = 2;
  }
  else {
    param_1[3] = param_1[3] | 8;
    param_1[6] = 0x1000;
  }
  *param_1 = param_1[2];
  param_1[1] = 0;
  return;
}


