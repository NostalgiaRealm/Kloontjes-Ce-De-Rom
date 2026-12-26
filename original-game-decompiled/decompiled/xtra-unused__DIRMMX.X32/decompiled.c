/* Ghidra 12.1.4 generated C-like pseudocode for DIRMMX.X32.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== thunk_FUN_10001fa0 @ 10001000 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10001fa0(int * param_1, undefined4 * param_2)
 * body: 10001000-10001004
 * thunk to: FUN_10001fa0
 */

undefined4 thunk_FUN_10001fa0(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10001fa0(param_1,param_2);
  return uVar1;
}



/* ==== thunk_FUN_10001d10 @ 10001005 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10001d10(int param_1)
 * body: 10001005-10001009
 * thunk to: FUN_10001d10
 */

undefined4 thunk_FUN_10001d10(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  if (puVar1 == (undefined4 *)0x0) {
    return 0x80040004;
  }
  iVar2 = (**(code **)*puVar1)(puVar1,&DAT_100091b8,param_1 + 0x18);
  uVar3 = 0x80040004;
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  return uVar3;
}



/* ==== thunk_FUN_10002780 @ 1000100a ==== 
 * signature: undefined __stdcall thunk_FUN_10002780(ulonglong * param_1, ulonglong * param_2)
 * body: 1000100a-1000100e
 * thunk to: FUN_10002780
 */

void thunk_FUN_10002780(ulonglong *param_1,ulonglong *param_2)

{
  FUN_10002780(param_1,param_2);
  return;
}



/* ==== thunk_FUN_10001a40 @ 1000100f ==== 
 * signature: undefined4 __stdcall thunk_FUN_10001a40(undefined4 * param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5, int * param_6)
 * body: 1000100f-10001013
 * thunk to: FUN_10001a40
 */

undefined4
thunk_FUN_10001a40(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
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



/* ==== thunk_FUN_100028fc @ 10001014 ==== 
 * signature: undefined __stdcall thunk_FUN_100028fc(ulonglong * param_1, ulonglong * param_2)
 * body: 10001014-10001018
 * thunk to: FUN_100028fc
 */

void thunk_FUN_100028fc(ulonglong *param_1,ulonglong *param_2)

{
  FUN_100028fc(param_1,param_2);
  return;
}



/* ==== thunk_FUN_10003421 @ 10001019 ==== 
 * signature: undefined __stdcall thunk_FUN_10003421(ushort * param_1, byte * param_2)
 * body: 10001019-1000101d
 * thunk to: FUN_10003421
 */

void thunk_FUN_10003421(ushort *param_1,byte *param_2)

{
  FUN_10003421(param_1,param_2);
  return;
}



/* ==== thunk_FUN_10002d01 @ 1000101e ==== 
 * signature: undefined __stdcall thunk_FUN_10002d01(undefined2 * param_1, uint3 * param_2)
 * body: 1000101e-10001022
 * thunk to: FUN_10002d01
 */

void thunk_FUN_10002d01(undefined2 *param_1,uint3 *param_2)

{
  FUN_10002d01(param_1,param_2);
  return;
}



/* ==== DllGetClassForm @ 10001023 ==== 
 * signature: uint __stdcall DllGetClassForm(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10001023-10001027
 * thunk to: FUN_100016d0
 */

uint DllGetClassForm(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  char cStack_4;
  
                    /* 0x1023  2  DllGetClassForm */
  uStack_10 = param_2;
  uStack_c = param_3;
  uStack_8 = param_4;
  cStack_4 = '\0';
  FUN_10001730(param_1,thunk_FUN_10001690,(undefined *)0x0,&uStack_10);
  return -(uint)(cStack_4 == '\0') & 0x80040005;
}



/* ==== thunk_FUN_10002f13 @ 10001028 ==== 
 * signature: undefined __stdcall thunk_FUN_10002f13(byte * param_1, ushort * param_2)
 * body: 10001028-1000102c
 * thunk to: FUN_10002f13
 */

void thunk_FUN_10002f13(byte *param_1,ushort *param_2)

{
  FUN_10002f13(param_1,param_2);
  return;
}



/* ==== thunk_FUN_10001c50 @ 1000102d ==== 
 * signature: undefined4 __stdcall thunk_FUN_10001c50(int * param_1, undefined4 * param_2)
 * body: 1000102d-10001031
 * thunk to: FUN_10001c50
 */

undefined4 thunk_FUN_10001c50(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10001c50(param_1,param_2);
  return uVar1;
}



/* ==== thunk_FUN_100022b0 @ 10001032 ==== 
 * signature: undefined * __stdcall thunk_FUN_100022b0(void)
 * body: 10001032-10001036
 * thunk to: FUN_100022b0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * thunk_FUN_100022b0(void)

{
  if (DAT_1000ad1c == '\0') {
    DAT_1000ad1c = '\x01';
    _DAT_1000c490 = thunk_FUN_100021b0;
    _DAT_1000c494 = thunk_FUN_100021d0;
    _DAT_1000c498 = thunk_FUN_100021f0;
    _DAT_1000c49c = thunk_FUN_10002130;
  }
  return &DAT_1000c490;
}



/* ==== thunk_FUN_10002350 @ 10001037 ==== 
 * signature: undefined * __stdcall thunk_FUN_10002350(void)
 * body: 10001037-1000103b
 * thunk to: FUN_10002350
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * thunk_FUN_10002350(void)

{
  _DAT_1000ad80 = 0x40;
  return &DAT_1000ad80;
}



/* ==== thunk_FUN_10002530 @ 1000103c ==== 
 * signature: undefined4 __stdcall thunk_FUN_10002530(void)
 * body: 1000103c-10001040
 * thunk to: FUN_10002530
 */

undefined4 thunk_FUN_10002530(void)

{
  return 0;
}



/* ==== thunk_FUN_100014d0 @ 10001041 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100014d0(undefined4 param_1)
 * body: 10001041-10001045
 * thunk to: FUN_100014d0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 thunk_FUN_100014d0(undefined4 param_1)

{
  _DAT_1000aa40 = param_1;
  return 1;
}



/* ==== thunk_FUN_1000304f @ 10001046 ==== 
 * signature: undefined __stdcall thunk_FUN_1000304f(undefined1 * param_1, undefined2 * param_2)
 * body: 10001046-1000104a
 * thunk to: FUN_1000304f
 */

void thunk_FUN_1000304f(undefined1 *param_1,undefined2 *param_2)

{
  FUN_1000304f(param_1,param_2);
  return;
}



/* ==== thunk_FUN_10001bc0 @ 1000104b ==== 
 * signature: undefined __stdcall thunk_FUN_10001bc0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000104b-1000104f
 * thunk to: FUN_10001bc0
 */

void thunk_FUN_10001bc0(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_10001bc0(param_1,param_2,param_3);
  return;
}



/* ==== thunk_FUN_100029a8 @ 10001050 ==== 
 * signature: undefined __stdcall thunk_FUN_100029a8(ulonglong * param_1, ulonglong * param_2)
 * body: 10001050-10001054
 * thunk to: FUN_100029a8
 */

void thunk_FUN_100029a8(ulonglong *param_1,ulonglong *param_2)

{
  FUN_100029a8(param_1,param_2);
  return;
}



/* ==== thunk_FUN_10002100 @ 10001055 ==== 
 * signature: undefined __stdcall thunk_FUN_10002100(void)
 * body: 10001055-10001059
 * thunk to: FUN_10002100
 */

void thunk_FUN_10002100(void)

{
  return;
}



/* ==== thunk_FUN_10002bfd @ 1000105a ==== 
 * signature: undefined __stdcall thunk_FUN_10002bfd(undefined2 * param_1, uint3 * param_2)
 * body: 1000105a-1000105e
 * thunk to: FUN_10002bfd
 */

void thunk_FUN_10002bfd(undefined2 *param_1,uint3 *param_2)

{
  FUN_10002bfd(param_1,param_2);
  return;
}



/* ==== thunk_FUN_10001900 @ 1000105f ==== 
 * signature: undefined4 __stdcall thunk_FUN_10001900(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 1000105f-10001063
 * thunk to: FUN_10001900
 */

undefined4
thunk_FUN_10001900(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 *param_6)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10001900(param_1,param_2,param_3,param_4,param_5,param_6);
  return uVar1;
}



/* ==== thunk_FUN_100020f0 @ 10001064 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100020f0(void)
 * body: 10001064-10001068
 * thunk to: FUN_100020f0
 */

undefined4 thunk_FUN_100020f0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100020f0();
  return uVar1;
}



/* ==== thunk_FUN_1000283b @ 10001069 ==== 
 * signature: undefined __stdcall thunk_FUN_1000283b(ulonglong * param_1, ulonglong * param_2)
 * body: 10001069-1000106d
 * thunk to: FUN_1000283b
 */

void thunk_FUN_1000283b(ulonglong *param_1,ulonglong *param_2)

{
  FUN_1000283b(param_1,param_2);
  return;
}



/* ==== thunk_FUN_10002010 @ 1000106e ==== 
 * signature: undefined * __stdcall thunk_FUN_10002010(void)
 * body: 1000106e-10001072
 * thunk to: FUN_10002010
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * thunk_FUN_10002010(void)

{
  if (DAT_1000aa5c == '\0') {
    DAT_1000aa5c = '\x01';
    _DAT_1000c4a0 = thunk_FUN_10001f10;
    _DAT_1000c4a4 = thunk_FUN_10001f30;
    _DAT_1000c4a8 = thunk_FUN_10001f50;
    _DAT_1000c4ac = thunk_FUN_10002350;
    _DAT_1000c4b0 = thunk_FUN_10002370;
    _DAT_1000c4b4 = thunk_FUN_100023b0;
    _DAT_1000c4b8 = thunk_FUN_10002400;
    _DAT_1000c4bc = thunk_FUN_10002530;
    _DAT_1000c4c0 = thunk_FUN_10002540;
    _DAT_1000c4c4 = thunk_FUN_10002550;
    _DAT_1000c4c8 = thunk_FUN_10002560;
    _DAT_1000c4cc = thunk_FUN_10002570;
    _DAT_1000c4d0 = thunk_FUN_10002620;
    _DAT_1000c4d4 = thunk_FUN_10002700;
    _DAT_1000c4d8 = thunk_FUN_10002730;
  }
  return &DAT_1000c4a0;
}



/* ==== thunk_FUN_10002130 @ 10001073 ==== 
 * signature: undefined __stdcall thunk_FUN_10002130(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 10001073-10001077
 * thunk to: FUN_10002130
 */

void thunk_FUN_10002130(undefined4 param_1,int *param_2,undefined4 param_3)

{
  FUN_10002130(param_1,param_2,param_3);
  return;
}



/* ==== thunk_FUN_100021b0 @ 10001078 ==== 
 * signature: undefined __stdcall thunk_FUN_100021b0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001078-1000107c
 * thunk to: FUN_100021b0
 */

void thunk_FUN_100021b0(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== thunk_FUN_10002300 @ 1000107d ==== 
 * signature: undefined4 __stdcall thunk_FUN_10002300(void)
 * body: 1000107d-10001081
 * thunk to: FUN_10002300
 */

undefined4 thunk_FUN_10002300(void)

{
  return 0;
}



/* ==== thunk_FUN_10002d68 @ 10001082 ==== 
 * signature: undefined __stdcall thunk_FUN_10002d68(undefined8 * param_1, byte * param_2, int param_3)
 * body: 10001082-10001086
 * thunk to: FUN_10002d68
 */

void thunk_FUN_10002d68(undefined8 *param_1,byte *param_2,int param_3)

{
  FUN_10002d68(param_1,param_2,param_3);
  return;
}



/* ==== thunk_FUN_10002730 @ 10001087 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10002730(undefined4 param_1, ulonglong * param_2, ulonglong * param_3, int param_4, int param_5, uint param_6, int param_7)
 * body: 10001087-1000108b
 * thunk to: FUN_10002730
 */

undefined4
thunk_FUN_10002730(undefined4 param_1,ulonglong *param_2,ulonglong *param_3,int param_4,int param_5,
                  uint param_6,int param_7)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10002730(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return uVar1;
}



/* ==== thunk_FUN_10002fa9 @ 1000108c ==== 
 * signature: undefined __stdcall thunk_FUN_10002fa9(undefined1 * param_1, undefined4 * param_2)
 * body: 1000108c-10001090
 * thunk to: FUN_10002fa9
 */

void thunk_FUN_10002fa9(undefined1 *param_1,undefined4 *param_2)

{
  FUN_10002fa9(param_1,param_2);
  return;
}



/* ==== thunk_FUN_1000347b @ 10001091 ==== 
 * signature: undefined __stdcall thunk_FUN_1000347b(undefined1 * param_1, undefined1 * param_2)
 * body: 10001091-10001095
 * thunk to: FUN_1000347b
 */

void thunk_FUN_1000347b(undefined1 *param_1,undefined1 *param_2)

{
  FUN_1000347b(param_1,param_2);
  return;
}



/* ==== thunk_FUN_1000355b @ 10001096 ==== 
 * signature: undefined __stdcall thunk_FUN_1000355b(ulonglong * param_1, ulonglong * param_2, uint param_3)
 * body: 10001096-1000109a
 * thunk to: FUN_1000355b
 */

void thunk_FUN_1000355b(ulonglong *param_1,ulonglong *param_2,uint param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  uint uVar3;
  
  uVar2 = *param_1;
  for (uVar3 = param_3 >> 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    uVar1 = param_1[1];
    *param_2 = ~uVar2;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
    uVar2 = uVar1;
  }
  for (uVar3 = param_3 & 7; uVar3 != 0; uVar3 = uVar3 - 1) {
    uVar2 = *param_1;
    param_1 = (ulonglong *)((int)param_1 + 1);
    *(byte *)param_2 = ~(byte)uVar2;
    param_2 = (ulonglong *)((int)param_2 + 1);
  }
  return;
}



/* ==== thunk_FUN_10001d50 @ 1000109b ==== 
 * signature: undefined __stdcall thunk_FUN_10001d50(int param_1)
 * body: 1000109b-1000109f
 * thunk to: FUN_10001d50
 */

void thunk_FUN_10001d50(int param_1)

{
  FUN_10001d50(param_1);
  return;
}



/* ==== thunk_FUN_100030a1 @ 100010a0 ==== 
 * signature: undefined __stdcall thunk_FUN_100030a1(undefined1 * param_1, undefined4 * param_2)
 * body: 100010a0-100010a4
 * thunk to: FUN_100030a1
 */

void thunk_FUN_100030a1(undefined1 *param_1,undefined4 *param_2)

{
  FUN_100030a1(param_1,param_2);
  return;
}



/* ==== thunk_FUN_10001d80 @ 100010a5 ==== 
 * signature: undefined __stdcall thunk_FUN_10001d80(void)
 * body: 100010a5-100010a9
 * thunk to: FUN_10001d80
 */

void thunk_FUN_10001d80(void)

{
  return;
}



/* ==== thunk_FUN_10002c60 @ 100010aa ==== 
 * signature: undefined __stdcall thunk_FUN_10002c60(undefined4 * param_1, undefined4 * param_2)
 * body: 100010aa-100010ae
 * thunk to: FUN_10002c60
 */

void thunk_FUN_10002c60(undefined4 *param_1,undefined4 *param_2)

{
  FUN_10002c60(param_1,param_2);
  return;
}



/* ==== FUN_100010af @ 100010af ==== 
 * signature: undefined __stdcall FUN_100010af(LPCSTR param_1)
 * body: 100010af-100010b3
 */

void FUN_100010af(LPCSTR param_1)

{
  HWND hWnd;
  CHAR *lpText;
  char *lpCaption;
  UINT uType;
  CHAR aCStack_100 [256];
  
  lpText = aCStack_100;
  wvsprintfA(aCStack_100,param_1,&stack0x00000008);
  uType = 0;
  lpCaption = s_MOA_DEBUG_1000aa4c;
  hWnd = GetActiveWindow();
  MessageBoxA(hWnd,lpText,lpCaption,uType);
  return;
}



/* ==== thunk_FUN_10002f6b @ 100010b4 ==== 
 * signature: undefined __stdcall thunk_FUN_10002f6b(undefined1 * param_1, undefined2 * param_2)
 * body: 100010b4-100010b8
 * thunk to: FUN_10002f6b
 */

void thunk_FUN_10002f6b(undefined1 *param_1,undefined2 *param_2)

{
  FUN_10002f6b(param_1,param_2);
  return;
}



/* ==== thunk_FUN_10002b5b @ 100010b9 ==== 
 * signature: undefined __stdcall thunk_FUN_10002b5b(undefined4 * param_1, undefined4 * param_2)
 * body: 100010b9-100010bd
 * thunk to: FUN_10002b5b
 */

void thunk_FUN_10002b5b(undefined4 *param_1,undefined4 *param_2)

{
  FUN_10002b5b(param_1,param_2);
  return;
}



/* ==== thunk_FUN_10002700 @ 100010be ==== 
 * signature: undefined4 __stdcall thunk_FUN_10002700(undefined4 param_1, ulonglong * param_2, int param_3, int param_4, int param_5, undefined4 param_6, undefined1 param_7)
 * body: 100010be-100010c2
 * thunk to: FUN_10002700
 */

undefined4
thunk_FUN_10002700(undefined4 param_1,ulonglong *param_2,int param_3,int param_4,int param_5,
                  undefined4 param_6,undefined1 param_7)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10002700(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return uVar1;
}



/* ==== DllCanUnloadNow @ 100010c3 ==== 
 * signature: uint __stdcall DllCanUnloadNow(void)
 * body: 100010c3-100010c7
 * thunk to: FUN_10001670
 */

uint DllCanUnloadNow(void)

{
                    /* 0x10c3  1  DllCanUnloadNow */
  return (DAT_1000aa44 == 0) - 1 & 0x80040003;
}



/* ==== thunk_FUN_10002370 @ 100010c8 ==== 
 * signature: undefined * __stdcall thunk_FUN_10002370(undefined4 param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 100010c8-100010cc
 * thunk to: FUN_10002370
 */

undefined * thunk_FUN_10002370(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  code *pcVar1;
  
  pcVar1 = (code *)0x0;
  if (param_2 == 8) {
    if (param_3 == 0) {
      if (param_4 == 0) {
        pcVar1 = thunk_FUN_100028fc;
      }
    }
    else if ((param_4 == 0) && (param_5 == 0)) {
      return thunk_FUN_100029a8;
    }
  }
  return pcVar1;
}



/* ==== thunk_FUN_100021f0 @ 100010cd ==== 
 * signature: int __stdcall thunk_FUN_100021f0(int param_1)
 * body: 100010cd-100010d1
 * thunk to: FUN_100021f0
 */

int thunk_FUN_100021f0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    thunk_FUN_10002310();
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_1000aa44 = DAT_1000aa44 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== thunk_FUN_10001390 @ 100010d2 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10001390(uint * param_1, uint * param_2, uint * param_3, uint * param_4)
 * body: 100010d2-100010d6
 * thunk to: FUN_10001390
 */

/* WARNING: Removing unreachable block (ram,0x10001415) */
/* WARNING: Removing unreachable block (ram,0x100013ef) */

undefined4 thunk_FUN_10001390(uint *param_1,uint *param_2,uint *param_3,uint *param_4)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  byte in_AF;
  bool bVar6;
  byte in_TF;
  bool bVar7;
  byte in_IF;
  bool bVar8;
  byte in_NT;
  bool bVar9;
  byte in_AC;
  bool bVar10;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  bool bVar11;
  uint uVar12;
  char acStack_30 [20];
  uint uStack_1c;
  uint uStack_14;
  uint uStack_10;
  uint uStack_c;
  uint uStack_8;
  
  uStack_c = 0xffffffff;
  uStack_8 = 0xffffffff;
  uStack_14 = 0;
  uVar12 = (uint)(in_NT & 1) * 0x4000 | (uint)SBORROW4((int)&stack0xfffffffc,0x2c) * 0x800 |
           (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
           (uint)((int)acStack_30 < 0) * 0x80 |
           (uint)(&stack0x00000000 == (undefined1 *)0x30) * 0x40 | (uint)(in_AF & 1) * 0x10 |
           (uint)((POPCOUNT((uint)acStack_30 & 0xff) & 1U) == 0) * 4 |
           (uint)(&stack0xfffffffc < (undefined1 *)0x2c) | (uint)(in_ID & 1) * 0x200000 |
           (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
           (uint)(in_AC & 1) * 0x40000;
  uVar2 = uVar12 ^ 0x40000;
  bVar9 = (uVar2 & 0x4000) != 0;
  bVar8 = (uVar2 & 0x200) != 0;
  bVar7 = (uVar2 & 0x100) != 0;
  bVar6 = (uVar2 & 0x10) != 0;
  bVar11 = (uVar2 & 0x200000) != 0;
  bVar10 = (uVar2 & 0x40000) != 0;
  uVar12 = ((uint)bVar9 * 0x4000 | (uint)((uVar2 & 0x800) != 0) * 0x800 | (uint)bVar8 * 0x200 |
            (uint)bVar7 * 0x100 | (uint)((uVar2 & 0x80) != 0) * 0x80 |
            (uint)((uVar2 & 0x40) != 0) * 0x40 | (uint)bVar6 * 0x10 | (uint)((uVar2 & 4) != 0) * 4 |
            (uint)((uVar2 & 1) != 0) | (uint)bVar11 * 0x200000 | (uint)bVar10 * 0x40000) ^ uVar12;
  uStack_10 = 3;
  if (uVar12 != 0) {
    uStack_10 = 4;
    uVar12 = (uint)bVar9 * 0x4000 | (uint)bVar8 * 0x200 | (uint)bVar7 * 0x100 | (uint)bVar6 * 0x10 |
             (uint)((POPCOUNT(uVar12 & 0xff) & 1U) == 0) * 4 | (uint)bVar11 * 0x200000 |
             (uint)bVar10 * 0x40000;
    uVar2 = uVar12 ^ 0x200000;
    bVar6 = ((uint)((uVar2 & 0x4000) != 0) * 0x4000 | (uint)((uVar2 & 0x200) != 0) * 0x200 |
             (uint)((uVar2 & 0x100) != 0) * 0x100 | (uint)((uVar2 & 0x10) != 0) * 0x10 |
             (uint)((uVar2 & 4) != 0) * 4 | (uint)((uVar2 & 0x200000) != 0) * 0x200000 |
            (uint)((uVar2 & 0x40000) != 0) * 0x40000) == uVar12;
    if (!bVar6) {
      cpuid_basic_info(0);
      iVar3 = 0xc;
      pcVar4 = acStack_30;
      pcVar5 = s_GenuineIntel_1000aa30;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar6 = *pcVar4 == *pcVar5;
        pcVar4 = pcVar4 + 1;
        pcVar5 = pcVar5 + 1;
      } while (bVar6);
      uStack_14 = (uint)bVar6;
      puVar1 = (uint *)cpuid_Version_info(1);
      uStack_8 = *puVar1;
      uStack_1c = puVar1[2];
      uStack_10 = uStack_8 >> 8 & 0xf;
      uStack_c = uStack_8 & 0xf;
      uStack_8 = uStack_8 & 0xff;
      uStack_8 = uStack_8 >> 4;
    }
  }
  if (param_1 != (uint *)0x0) {
    *param_1 = uStack_10;
  }
  if (param_2 != (uint *)0x0) {
    *param_2 = uStack_c;
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = uStack_8;
  }
  if (param_4 != (uint *)0x0) {
    *param_4 = uStack_1c;
  }
  return CONCAT31((int3)(uStack_14 - 1 >> 8),uStack_14 - 1 == 0);
}



/* ==== thunk_FUN_10001be0 @ 100010d7 ==== 
 * signature: undefined __stdcall thunk_FUN_10001be0(int param_1)
 * body: 100010d7-100010db
 * thunk to: FUN_10001be0
 */

void thunk_FUN_10001be0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== thunk_FUN_100030ef @ 100010dc ==== 
 * signature: undefined __stdcall thunk_FUN_100030ef(undefined2 * param_1, ulonglong * param_2, undefined * param_3)
 * body: 100010dc-100010e0
 * thunk to: FUN_100030ef
 */

void thunk_FUN_100030ef(undefined2 *param_1,ulonglong *param_2,undefined *param_3)

{
  FUN_100030ef(param_1,param_2,param_3);
  return;
}



/* ==== thunk_FUN_100019b0 @ 100010e1 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100019b0(undefined4 * param_1, undefined4 param_2)
 * body: 100010e1-100010e5
 * thunk to: FUN_100019b0
 */

undefined4 thunk_FUN_100019b0(undefined4 *param_1,undefined4 param_2)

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



/* ==== thunk_FUN_10001d70 @ 100010e6 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10001d70(void)
 * body: 100010e6-100010ea
 * thunk to: FUN_10001d70
 */

undefined4 thunk_FUN_10001d70(void)

{
  return 0;
}



/* ==== thunk_FUN_10001690 @ 100010eb ==== 
 * signature: undefined4 __stdcall thunk_FUN_10001690(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 100010eb-100010ef
 * thunk to: FUN_10001690
 */

undefined4
thunk_FUN_10001690(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 *param_6)

{
  *(undefined4 *)*param_6 = param_3;
  *(undefined4 *)param_6[1] = param_4;
  *(undefined4 *)param_6[2] = param_5;
  *(undefined1 *)(param_6 + 3) = 1;
  return 1;
}



/* ==== thunk_FUN_10002570 @ 100010f0 ==== 
 * signature: undefined * __stdcall thunk_FUN_10002570(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 100010f0-100010f4
 * thunk to: FUN_10002570
 */

undefined * thunk_FUN_10002570(undefined4 param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  
  pcVar1 = (code *)0x0;
  switch(param_2) {
  case 8:
    pcVar1 = thunk_FUN_10003284;
    if (param_3 == 0) {
      return thunk_FUN_100030ef;
    }
    break;
  case 0x10:
    if (param_3 == 0) {
      return thunk_FUN_10003421;
    }
    break;
  case 0x18:
    if (param_3 == 0) {
      return thunk_FUN_1000347b;
    }
    break;
  case 0x20:
    if (param_3 == 0) {
      pcVar1 = thunk_FUN_100034b5;
    }
  }
  return pcVar1;
}



/* ==== thunk_FUN_100034b5 @ 100010f5 ==== 
 * signature: undefined __stdcall thunk_FUN_100034b5(undefined1 * param_1, undefined1 * param_2)
 * body: 100010f5-100010f9
 * thunk to: FUN_100034b5
 */

void thunk_FUN_100034b5(undefined1 *param_1,undefined1 *param_2)

{
  FUN_100034b5(param_1,param_2);
  return;
}



/* ==== thunk_FUN_10002baa @ 100010fa ==== 
 * signature: undefined __stdcall thunk_FUN_10002baa(undefined2 * param_1, uint3 * param_2)
 * body: 100010fa-100010fe
 * thunk to: FUN_10002baa
 */

void thunk_FUN_10002baa(undefined2 *param_1,uint3 *param_2)

{
  FUN_10002baa(param_1,param_2);
  return;
}



/* ==== thunk_FUN_100021d0 @ 100010ff ==== 
 * signature: undefined __stdcall thunk_FUN_100021d0(int param_1)
 * body: 100010ff-10001103
 * thunk to: FUN_100021d0
 */

void thunk_FUN_100021d0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== thunk_FUN_10001cc0 @ 10001104 ==== 
 * signature: undefined * __stdcall thunk_FUN_10001cc0(void)
 * body: 10001104-10001108
 * thunk to: FUN_10001cc0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * thunk_FUN_10001cc0(void)

{
  if (DAT_1000aa58 == '\0') {
    DAT_1000aa58 = '\x01';
    _DAT_1000c4f0 = thunk_FUN_10001bc0;
    _DAT_1000c4f4 = thunk_FUN_10001be0;
    _DAT_1000c4f8 = thunk_FUN_10001c00;
    _DAT_1000c4fc = thunk_FUN_10001d90;
  }
  return &DAT_1000c4f0;
}



/* ==== thunk_FUN_10001f30 @ 10001109 ==== 
 * signature: undefined __stdcall thunk_FUN_10001f30(int param_1)
 * body: 10001109-1000110d
 * thunk to: FUN_10001f30
 */

void thunk_FUN_10001f30(int param_1)

{
  FUN_10001f30(param_1);
  return;
}



/* ==== thunk_FUN_10002caa @ 1000110e ==== 
 * signature: undefined __stdcall thunk_FUN_10002caa(undefined2 * param_1, uint3 * param_2)
 * body: 1000110e-10001112
 * thunk to: FUN_10002caa
 */

void thunk_FUN_10002caa(undefined2 *param_1,uint3 *param_2)

{
  FUN_10002caa(param_1,param_2);
  return;
}



/* ==== thunk_FUN_10001c00 @ 10001113 ==== 
 * signature: int __stdcall thunk_FUN_10001c00(int param_1)
 * body: 10001113-10001117
 * thunk to: FUN_10001c00
 */

int thunk_FUN_10001c00(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10001c00(param_1);
  return iVar1;
}



/* ==== FUN_10001118 @ 10001118 ==== 
 * signature: undefined __stdcall FUN_10001118(undefined4 * param_1, int param_2)
 * body: 10001118-1000111c
 */

void FUN_10001118(undefined4 *param_1,int param_2)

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



/* ==== thunk_FUN_10002560 @ 1000111d ==== 
 * signature: undefined4 __stdcall thunk_FUN_10002560(void)
 * body: 1000111d-10001121
 * thunk to: FUN_10002560
 */

undefined4 thunk_FUN_10002560(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10002560();
  return uVar1;
}



/* ==== thunk_FUN_10001360 @ 10001122 ==== 
 * signature: bool __stdcall thunk_FUN_10001360(void)
 * body: 10001122-10001126
 * thunk to: FUN_10001360
 */

bool thunk_FUN_10001360(void)

{
  undefined4 uStack_4;
  
  thunk_FUN_10001390((uint *)0x0,(uint *)0x0,(uint *)0x0,&uStack_4);
  return (uStack_4._2_1_ & 0x80) != 0;
}



/* ==== thunk_FUN_10002240 @ 10001127 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10002240(int * param_1, undefined4 * param_2)
 * body: 10001127-1000112b
 * thunk to: FUN_10002240
 */

undefined4 thunk_FUN_10002240(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10002240(param_1,param_2);
  return uVar1;
}



/* ==== thunk_FUN_100023b0 @ 1000112c ==== 
 * signature: undefined * __stdcall thunk_FUN_100023b0(undefined4 param_1, int param_2, int param_3)
 * body: 1000112c-10001130
 * thunk to: FUN_100023b0
 */

undefined * thunk_FUN_100023b0(undefined4 param_1,int param_2,int param_3)

{
  undefined *puVar1;
  
  puVar1 = FUN_100023b0(param_1,param_2,param_3);
  return puVar1;
}



/* ==== thunk_FUN_10001f10 @ 10001131 ==== 
 * signature: undefined __stdcall thunk_FUN_10001f10(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001131-10001135
 * thunk to: FUN_10001f10
 */

void thunk_FUN_10001f10(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_10001f10(param_1,param_2,param_3);
  return;
}



/* ==== thunk_FUN_10002550 @ 10001136 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10002550(void)
 * body: 10001136-1000113a
 * thunk to: FUN_10002550
 */

undefined4 thunk_FUN_10002550(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10002550();
  return uVar1;
}



/* ==== thunk_FUN_10002110 @ 1000113b ==== 
 * signature: undefined4 __stdcall thunk_FUN_10002110(void)
 * body: 1000113b-1000113f
 * thunk to: FUN_10002110
 */

undefined4 thunk_FUN_10002110(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10002110();
  return uVar1;
}



/* ==== thunk_FUN_100015e0 @ 10001140 ==== 
 * signature: undefined4 * __stdcall thunk_FUN_100015e0(int * param_1, undefined4 param_2, undefined4 * param_3)
 * body: 10001140-10001144
 * thunk to: FUN_100015e0
 */

undefined4 * thunk_FUN_100015e0(int *param_1,undefined4 param_2,undefined4 *param_3)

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
    DAT_1000aa44 = DAT_1000aa44 + 1;
    uVar2 = (*unaff_ESI)(puVar1);
    *unaff_retaddr = uVar2;
    return puVar1;
  }
  *param_3 = 0x80040002;
  return (undefined4 *)0x0;
}



/* ==== thunk_FUN_10002310 @ 10001145 ==== 
 * signature: undefined __stdcall thunk_FUN_10002310(void)
 * body: 10001145-10001149
 * thunk to: FUN_10002310
 */

void thunk_FUN_10002310(void)

{
  return;
}



/* ==== thunk_FUN_10002400 @ 1000114a ==== 
 * signature: undefined * __stdcall thunk_FUN_10002400(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 1000114a-1000114e
 * thunk to: FUN_10002400
 */

undefined * thunk_FUN_10002400(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined *puVar1;
  
  puVar1 = FUN_10002400(param_1,param_2,param_3);
  return puVar1;
}



/* ==== thunk_FUN_10002a7a @ 1000114f ==== 
 * signature: undefined __stdcall thunk_FUN_10002a7a(undefined4 * param_1, undefined4 * param_2)
 * body: 1000114f-10001153
 * thunk to: FUN_10002a7a
 */

void thunk_FUN_10002a7a(undefined4 *param_1,undefined4 *param_2)

{
  FUN_10002a7a(param_1,param_2);
  return;
}



/* ==== thunk_FUN_10002340 @ 10001154 ==== 
 * signature: undefined __stdcall thunk_FUN_10002340(void)
 * body: 10001154-10001158
 * thunk to: FUN_10002340
 */

void thunk_FUN_10002340(void)

{
  return;
}



/* ==== thunk_FUN_100014f0 @ 10001159 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100014f0(int * param_1, int * param_2)
 * body: 10001159-1000115d
 * thunk to: FUN_100014f0
 */

undefined4 thunk_FUN_100014f0(int *param_1,int *param_2)

{
  if ((((*param_1 == *param_2) && (param_1[1] == param_2[1])) && (param_1[2] == param_2[2])) &&
     (param_1[3] == param_2[3])) {
    return 1;
  }
  return 0;
}



/* ==== DllGetClassInfo @ 1000115e ==== 
 * signature: undefined4 __stdcall DllGetClassInfo(int * param_1)
 * body: 1000115e-10001162
 * thunk to: FUN_10001ac0
 */

undefined4 DllGetClassInfo(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_retaddr;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
                    /* 0x115e  3  DllGetClassInfo */
  uStack_8 = 0;
  uStack_4 = 0;
  FUN_10001730((int *)0x0,thunk_FUN_100019b0,thunk_FUN_10001a40,&uStack_8);
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0xc))(param_1);
  *unaff_retaddr = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    return 0x80040002;
  }
  FUN_10001730((int *)0x0,thunk_FUN_100019b0,thunk_FUN_10001a40,&stack0xfffffff0);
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



/* ==== DllGetInterface @ 10001163 ==== 
 * signature: undefined4 __stdcall DllGetInterface(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4)
 * body: 10001163-10001167
 * thunk to: FUN_10001940
 */

undefined4 DllGetInterface(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uStack_8;
  code *pcStack_4;
  
                    /* 0x1163  5  DllGetInterface */
  uStack_8 = param_3;
  pcStack_4 = (code *)0x0;
  FUN_10001730(param_2,(undefined *)0x0,thunk_FUN_10001900,&uStack_8);
  if (pcStack_4 != (code *)0x0) {
    uVar1 = (*pcStack_4)(param_1,param_4);
    return uVar1;
  }
  return 0x80040004;
}



/* ==== thunk_FUN_10001d90 @ 10001168 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10001d90(int param_1, int param_2)
 * body: 10001168-1000116c
 * thunk to: FUN_10001d90
 */

undefined4 thunk_FUN_10001d90(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10001d90(param_1,param_2);
  return uVar1;
}



/* ==== thunk_FUN_100034f4 @ 1000116d ==== 
 * signature: undefined __stdcall thunk_FUN_100034f4(undefined1 param_1, ulonglong * param_2, int param_3, int param_4, int param_5)
 * body: 1000116d-10001171
 * thunk to: FUN_100034f4
 */

void thunk_FUN_100034f4(undefined1 param_1,ulonglong *param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  ulonglong uVar7;
  
  uVar7 = (ulonglong)CONCAT11(param_1,param_1);
  if (0 < param_4) {
    do {
      uVar2 = CONCAT22((short)uVar7,(short)uVar7);
      uVar7 = CONCAT44(uVar2,uVar2);
      uVar5 = -(int)param_2 & 7;
      if (uVar5 == 0) {
LAB_10003527:
        uVar5 = param_3 - uVar5;
        uVar3 = uVar5 >> 3;
        if (uVar5 >> 3 != 0 && -1 < (int)uVar5) {
          do {
            *param_2 = uVar7;
            param_2 = param_2 + 1;
            uVar4 = uVar3 - 1;
            bVar1 = 0 < (int)uVar3;
            uVar3 = uVar4;
          } while (uVar4 != 0 && bVar1);
        }
      }
      else {
        uVar3 = uVar5;
        if ((int)uVar5 < param_3) {
          for (; uVar3 != 0; uVar3 = uVar3 - 1) {
            *(undefined1 *)param_2 = param_1;
            param_2 = (ulonglong *)((int)param_2 + 1);
          }
          goto LAB_10003527;
        }
      }
      uVar5 = uVar5 & 7;
      if (uVar5 != 0) {
        for (; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined1 *)param_2 = param_1;
          param_2 = (ulonglong *)((int)param_2 + 1);
        }
      }
      param_2 = (ulonglong *)((int)param_2 + param_5);
      iVar6 = param_4 + -1;
      bVar1 = 0 < param_4;
      param_4 = iVar6;
    } while (iVar6 != 0 && bVar1);
  }
  return;
}



/* ==== DllGetClassObject @ 10001172 ==== 
 * signature: undefined4 __stdcall DllGetClassObject(void)
 * body: 10001172-10001176
 * thunk to: FUN_10001660
 */

undefined4 DllGetClassObject(void)

{
                    /* 0x1172  4  DllGetClassObject */
  return 0x80040005;
}



/* ==== thunk_FUN_10003284 @ 10001177 ==== 
 * signature: undefined __stdcall thunk_FUN_10003284(ushort * param_1, ulonglong * param_2, undefined * param_3)
 * body: 10001177-1000117b
 * thunk to: FUN_10003284
 */

void thunk_FUN_10003284(ushort *param_1,ulonglong *param_2,undefined *param_3)

{
  FUN_10003284(param_1,param_2,param_3);
  return;
}



/* ==== FUN_1000117c @ 1000117c ==== 
 * signature: undefined4 __stdcall FUN_1000117c(int * param_1)
 * body: 1000117c-10001180
 */

undefined4 FUN_1000117c(int *param_1)

{
  if ((param_1 != (int *)0x0) && (*param_1 != 0x50ff8001)) {
    return 0;
  }
  return 1;
}



/* ==== thunk_FUN_10001f50 @ 10001181 ==== 
 * signature: int __stdcall thunk_FUN_10001f50(int param_1)
 * body: 10001181-10001185
 * thunk to: FUN_10001f50
 */

int thunk_FUN_10001f50(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10001f50(param_1);
  return iVar1;
}



/* ==== thunk_FUN_10002ac3 @ 10001186 ==== 
 * signature: undefined __stdcall thunk_FUN_10002ac3(undefined2 * param_1, ushort * param_2)
 * body: 10001186-1000118a
 * thunk to: FUN_10002ac3
 */

void thunk_FUN_10002ac3(undefined2 *param_1,ushort *param_2)

{
  FUN_10002ac3(param_1,param_2);
  return;
}



/* ==== thunk_FUN_10002540 @ 1000118b ==== 
 * signature: undefined4 __stdcall thunk_FUN_10002540(void)
 * body: 1000118b-1000118f
 * thunk to: FUN_10002540
 */

undefined4 thunk_FUN_10002540(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10002540();
  return uVar1;
}



/* ==== thunk_FUN_10002120 @ 10001190 ==== 
 * signature: undefined __stdcall thunk_FUN_10002120(void)
 * body: 10001190-10001194
 * thunk to: FUN_10002120
 */

void thunk_FUN_10002120(void)

{
  return;
}



/* ==== thunk_FUN_10002320 @ 10001195 ==== 
 * signature: uint __stdcall thunk_FUN_10002320(void)
 * body: 10001195-10001199
 * thunk to: FUN_10002320
 */

uint thunk_FUN_10002320(void)

{
  uint uVar1;
  
  uVar1 = FUN_10002320();
  return uVar1;
}



/* ==== thunk_FUN_10002b07 @ 1000119a ==== 
 * signature: undefined __stdcall thunk_FUN_10002b07(undefined2 * param_1, ushort * param_2)
 * body: 1000119a-1000119e
 * thunk to: FUN_10002b07
 */

void thunk_FUN_10002b07(undefined2 *param_1,ushort *param_2)

{
  FUN_10002b07(param_1,param_2);
  return;
}



/* ==== thunk_FUN_10002620 @ 1000119f ==== 
 * signature: undefined * __stdcall thunk_FUN_10002620(undefined4 param_1, undefined4 param_2, int param_3, int param_4)
 * body: 1000119f-100011a3
 * thunk to: FUN_10002620
 */

undefined * thunk_FUN_10002620(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined *puVar1;
  
  puVar1 = FUN_10002620(param_1,param_2,param_3,param_4);
  return puVar1;
}



/* ==== thunk_FUN_10002fe3 @ 100011a4 ==== 
 * signature: undefined __stdcall thunk_FUN_10002fe3(byte * param_1, ushort * param_2)
 * body: 100011a4-100011a8
 * thunk to: FUN_10002fe3
 */

void thunk_FUN_10002fe3(byte *param_1,ushort *param_2)

{
  FUN_10002fe3(param_1,param_2);
  return;
}



/* ==== FUN_10001360 @ 10001360 ==== 
 * signature: bool __stdcall FUN_10001360(void)
 * body: 10001360-10001385
 */

bool FUN_10001360(void)

{
  undefined4 local_4;
  
  thunk_FUN_10001390((uint *)0x0,(uint *)0x0,(uint *)0x0,&local_4);
  return (local_4._2_1_ & 0x80) != 0;
}



/* ==== FUN_10001390 @ 10001390 ==== 
 * signature: undefined4 __stdcall FUN_10001390(uint * param_1, uint * param_2, uint * param_3, uint * param_4)
 * body: 10001390-10001488
 */

/* WARNING: Removing unreachable block (ram,0x10001415) */
/* WARNING: Removing unreachable block (ram,0x100013ef) */

undefined4 FUN_10001390(uint *param_1,uint *param_2,uint *param_3,uint *param_4)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  byte in_AF;
  bool bVar6;
  byte in_TF;
  bool bVar7;
  byte in_IF;
  bool bVar8;
  byte in_NT;
  bool bVar9;
  byte in_AC;
  bool bVar10;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  bool bVar11;
  uint uVar12;
  char local_30 [20];
  uint local_1c;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_c = 0xffffffff;
  local_8 = 0xffffffff;
  local_14 = 0;
  uVar12 = (uint)(in_NT & 1) * 0x4000 | (uint)SBORROW4((int)&stack0xfffffffc,0x2c) * 0x800 |
           (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | (uint)((int)local_30 < 0) * 0x80
           | (uint)(&stack0x00000000 == (undefined1 *)0x30) * 0x40 | (uint)(in_AF & 1) * 0x10 |
           (uint)((POPCOUNT((uint)local_30 & 0xff) & 1U) == 0) * 4 |
           (uint)(&stack0xfffffffc < (undefined1 *)0x2c) | (uint)(in_ID & 1) * 0x200000 |
           (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
           (uint)(in_AC & 1) * 0x40000;
  uVar2 = uVar12 ^ 0x40000;
  bVar9 = (uVar2 & 0x4000) != 0;
  bVar8 = (uVar2 & 0x200) != 0;
  bVar7 = (uVar2 & 0x100) != 0;
  bVar6 = (uVar2 & 0x10) != 0;
  bVar11 = (uVar2 & 0x200000) != 0;
  bVar10 = (uVar2 & 0x40000) != 0;
  uVar12 = ((uint)bVar9 * 0x4000 | (uint)((uVar2 & 0x800) != 0) * 0x800 | (uint)bVar8 * 0x200 |
            (uint)bVar7 * 0x100 | (uint)((uVar2 & 0x80) != 0) * 0x80 |
            (uint)((uVar2 & 0x40) != 0) * 0x40 | (uint)bVar6 * 0x10 | (uint)((uVar2 & 4) != 0) * 4 |
            (uint)((uVar2 & 1) != 0) | (uint)bVar11 * 0x200000 | (uint)bVar10 * 0x40000) ^ uVar12;
  local_10 = 3;
  if (uVar12 != 0) {
    local_10 = 4;
    uVar12 = (uint)bVar9 * 0x4000 | (uint)bVar8 * 0x200 | (uint)bVar7 * 0x100 | (uint)bVar6 * 0x10 |
             (uint)((POPCOUNT(uVar12 & 0xff) & 1U) == 0) * 4 | (uint)bVar11 * 0x200000 |
             (uint)bVar10 * 0x40000;
    uVar2 = uVar12 ^ 0x200000;
    bVar6 = ((uint)((uVar2 & 0x4000) != 0) * 0x4000 | (uint)((uVar2 & 0x200) != 0) * 0x200 |
             (uint)((uVar2 & 0x100) != 0) * 0x100 | (uint)((uVar2 & 0x10) != 0) * 0x10 |
             (uint)((uVar2 & 4) != 0) * 4 | (uint)((uVar2 & 0x200000) != 0) * 0x200000 |
            (uint)((uVar2 & 0x40000) != 0) * 0x40000) == uVar12;
    if (!bVar6) {
      cpuid_basic_info(0);
      iVar3 = 0xc;
      pcVar4 = local_30;
      pcVar5 = s_GenuineIntel_1000aa30;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar6 = *pcVar4 == *pcVar5;
        pcVar4 = pcVar4 + 1;
        pcVar5 = pcVar5 + 1;
      } while (bVar6);
      local_14 = (uint)bVar6;
      puVar1 = (uint *)cpuid_Version_info(1);
      local_8 = *puVar1;
      local_1c = puVar1[2];
      local_10 = local_8 >> 8 & 0xf;
      local_c = local_8 & 0xf;
      local_8 = local_8 & 0xff;
      local_8 = local_8 >> 4;
    }
  }
  if (param_1 != (uint *)0x0) {
    *param_1 = local_10;
  }
  if (param_2 != (uint *)0x0) {
    *param_2 = local_c;
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = local_8;
  }
  if (param_4 != (uint *)0x0) {
    *param_4 = local_1c;
  }
  return CONCAT31((int3)(local_14 - 1 >> 8),local_14 - 1 == 0);
}



/* ==== FUN_100014d0 @ 100014d0 ==== 
 * signature: undefined4 __stdcall FUN_100014d0(undefined4 param_1)
 * body: 100014d0-100014e0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_100014d0(undefined4 param_1)

{
  _DAT_1000aa40 = param_1;
  return 1;
}



/* ==== FUN_100014f0 @ 100014f0 ==== 
 * signature: undefined4 __stdcall FUN_100014f0(int * param_1, int * param_2)
 * body: 100014f0-10001522
 */

undefined4 FUN_100014f0(int *param_1,int *param_2)

{
  if ((((*param_1 == *param_2) && (param_1[1] == param_2[1])) && (param_1[2] == param_2[2])) &&
     (param_1[3] == param_2[3])) {
    return 1;
  }
  return 0;
}



/* ==== FUN_10001530 @ 10001530 ==== 
 * signature: undefined __cdecl FUN_10001530(LPCSTR param_1)
 * body: 10001530-1000156a
 */

void __cdecl FUN_10001530(LPCSTR param_1)

{
  HWND hWnd;
  CHAR *lpText;
  char *lpCaption;
  UINT uType;
  CHAR local_100 [256];
  
  lpText = local_100;
  wvsprintfA(local_100,param_1,&stack0x00000008);
  uType = 0;
  lpCaption = s_MOA_DEBUG_1000aa4c;
  hWnd = GetActiveWindow();
  MessageBoxA(hWnd,lpText,lpCaption,uType);
  return;
}



/* ==== FUN_1000156b @ 1000156b ==== 
 * signature: undefined FUN_1000156b(void)
 * body: 1000156b-1000156b
 */

void FUN_1000156b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000156c @ 1000156c ==== 
 * signature: undefined FUN_1000156c(void)
 * body: 1000156c-1000156c
 */

void FUN_1000156c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000156d @ 1000156d ==== 
 * signature: undefined FUN_1000156d(void)
 * body: 1000156d-1000156d
 */

void FUN_1000156d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000156e @ 1000156e ==== 
 * signature: undefined FUN_1000156e(void)
 * body: 1000156e-1000156e
 */

void FUN_1000156e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000156f @ 1000156f ==== 
 * signature: undefined FUN_1000156f(void)
 * body: 1000156f-1000156f
 */

void FUN_1000156f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001570 @ 10001570 ==== 
 * signature: undefined FUN_10001570(void)
 * body: 10001570-10001570
 */

void FUN_10001570(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001571 @ 10001571 ==== 
 * signature: undefined FUN_10001571(void)
 * body: 10001571-10001571
 */

void FUN_10001571(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001572 @ 10001572 ==== 
 * signature: undefined FUN_10001572(void)
 * body: 10001572-10001572
 */

void FUN_10001572(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001573 @ 10001573 ==== 
 * signature: undefined FUN_10001573(void)
 * body: 10001573-10001573
 */

void FUN_10001573(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001574 @ 10001574 ==== 
 * signature: undefined FUN_10001574(void)
 * body: 10001574-10001574
 */

void FUN_10001574(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001575 @ 10001575 ==== 
 * signature: undefined FUN_10001575(void)
 * body: 10001575-10001575
 */

void FUN_10001575(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001576 @ 10001576 ==== 
 * signature: undefined FUN_10001576(void)
 * body: 10001576-10001576
 */

void FUN_10001576(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001577 @ 10001577 ==== 
 * signature: undefined FUN_10001577(void)
 * body: 10001577-10001577
 */

void FUN_10001577(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001578 @ 10001578 ==== 
 * signature: undefined FUN_10001578(void)
 * body: 10001578-10001578
 */

void FUN_10001578(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001579 @ 10001579 ==== 
 * signature: undefined FUN_10001579(void)
 * body: 10001579-10001579
 */

void FUN_10001579(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000157a @ 1000157a ==== 
 * signature: undefined FUN_1000157a(void)
 * body: 1000157a-1000157a
 */

void FUN_1000157a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000157b @ 1000157b ==== 
 * signature: undefined FUN_1000157b(void)
 * body: 1000157b-1000157b
 */

void FUN_1000157b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000157c @ 1000157c ==== 
 * signature: undefined FUN_1000157c(void)
 * body: 1000157c-1000157c
 */

void FUN_1000157c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000157d @ 1000157d ==== 
 * signature: undefined FUN_1000157d(void)
 * body: 1000157d-1000157d
 */

void FUN_1000157d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000157e @ 1000157e ==== 
 * signature: undefined FUN_1000157e(void)
 * body: 1000157e-1000157e
 */

void FUN_1000157e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000157f @ 1000157f ==== 
 * signature: undefined FUN_1000157f(void)
 * body: 1000157f-1000157f
 */

void FUN_1000157f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001580 @ 10001580 ==== 
 * signature: undefined FUN_10001580(void)
 * body: 10001580-100015a2
 */

void FUN_10001580(undefined4 *param_1,int param_2)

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



/* ==== FUN_100015a3 @ 100015a3 ==== 
 * signature: undefined FUN_100015a3(void)
 * body: 100015a3-100015a3
 */

void FUN_100015a3(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100015a4 @ 100015a4 ==== 
 * signature: undefined FUN_100015a4(void)
 * body: 100015a4-100015a4
 */

void FUN_100015a4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100015a5 @ 100015a5 ==== 
 * signature: undefined FUN_100015a5(void)
 * body: 100015a5-100015a5
 */

void FUN_100015a5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100015a6 @ 100015a6 ==== 
 * signature: undefined FUN_100015a6(void)
 * body: 100015a6-100015a6
 */

void FUN_100015a6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100015a7 @ 100015a7 ==== 
 * signature: undefined FUN_100015a7(void)
 * body: 100015a7-100015a7
 */

void FUN_100015a7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100015a8 @ 100015a8 ==== 
 * signature: undefined FUN_100015a8(void)
 * body: 100015a8-100015a8
 */

void FUN_100015a8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100015a9 @ 100015a9 ==== 
 * signature: undefined FUN_100015a9(void)
 * body: 100015a9-100015a9
 */

void FUN_100015a9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100015aa @ 100015aa ==== 
 * signature: undefined FUN_100015aa(void)
 * body: 100015aa-100015aa
 */

void FUN_100015aa(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100015ab @ 100015ab ==== 
 * signature: undefined FUN_100015ab(void)
 * body: 100015ab-100015ab
 */

void FUN_100015ab(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100015ac @ 100015ac ==== 
 * signature: undefined FUN_100015ac(void)
 * body: 100015ac-100015ac
 */

void FUN_100015ac(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100015ad @ 100015ad ==== 
 * signature: undefined FUN_100015ad(void)
 * body: 100015ad-100015ad
 */

void FUN_100015ad(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100015ae @ 100015ae ==== 
 * signature: undefined FUN_100015ae(void)
 * body: 100015ae-100015ae
 */

void FUN_100015ae(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100015af @ 100015af ==== 
 * signature: undefined FUN_100015af(void)
 * body: 100015af-100015af
 */

void FUN_100015af(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100015b0 @ 100015b0 ==== 
 * signature: undefined FUN_100015b0(void)
 * body: 100015b0-100015cc
 */

undefined4 FUN_100015b0(int *param_1)

{
  if ((param_1 != (int *)0x0) && (*param_1 != 0x50ff8001)) {
    return 0;
  }
  return 1;
}



/* ==== FUN_100015cd @ 100015cd ==== 
 * signature: undefined FUN_100015cd(void)
 * body: 100015cd-100015cd
 */

void FUN_100015cd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100015ce @ 100015ce ==== 
 * signature: undefined FUN_100015ce(void)
 * body: 100015ce-100015ce
 */

void FUN_100015ce(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100015cf @ 100015cf ==== 
 * signature: undefined FUN_100015cf(void)
 * body: 100015cf-100015cf
 */

void FUN_100015cf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100015d0 @ 100015d0 ==== 
 * signature: undefined FUN_100015d0(void)
 * body: 100015d0-100015d0
 */

void FUN_100015d0(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100015d1 @ 100015d1 ==== 
 * signature: undefined FUN_100015d1(void)
 * body: 100015d1-100015d1
 */

void FUN_100015d1(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100015d2 @ 100015d2 ==== 
 * signature: undefined FUN_100015d2(void)
 * body: 100015d2-100015d2
 */

void FUN_100015d2(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100015d3 @ 100015d3 ==== 
 * signature: undefined FUN_100015d3(void)
 * body: 100015d3-100015d3
 */

void FUN_100015d3(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100015d4 @ 100015d4 ==== 
 * signature: undefined FUN_100015d4(void)
 * body: 100015d4-100015d4
 */

void FUN_100015d4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100015d5 @ 100015d5 ==== 
 * signature: undefined FUN_100015d5(void)
 * body: 100015d5-100015d5
 */

void FUN_100015d5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100015d6 @ 100015d6 ==== 
 * signature: undefined FUN_100015d6(void)
 * body: 100015d6-100015d6
 */

void FUN_100015d6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100015d7 @ 100015d7 ==== 
 * signature: undefined FUN_100015d7(void)
 * body: 100015d7-100015d7
 */

void FUN_100015d7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100015d8 @ 100015d8 ==== 
 * signature: undefined FUN_100015d8(void)
 * body: 100015d8-100015d8
 */

void FUN_100015d8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100015d9 @ 100015d9 ==== 
 * signature: undefined FUN_100015d9(void)
 * body: 100015d9-100015d9
 */

void FUN_100015d9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100015da @ 100015da ==== 
 * signature: undefined FUN_100015da(void)
 * body: 100015da-100015da
 */

void FUN_100015da(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100015db @ 100015db ==== 
 * signature: undefined FUN_100015db(void)
 * body: 100015db-100015db
 */

void FUN_100015db(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100015dc @ 100015dc ==== 
 * signature: undefined FUN_100015dc(void)
 * body: 100015dc-100015dc
 */

void FUN_100015dc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100015dd @ 100015dd ==== 
 * signature: undefined FUN_100015dd(void)
 * body: 100015dd-100015dd
 */

void FUN_100015dd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100015de @ 100015de ==== 
 * signature: undefined FUN_100015de(void)
 * body: 100015de-100015de
 */

void FUN_100015de(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100015df @ 100015df ==== 
 * signature: undefined FUN_100015df(void)
 * body: 100015df-100015df
 */

void FUN_100015df(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100015e0 @ 100015e0 ==== 
 * signature: undefined4 * __stdcall FUN_100015e0(int * param_1, undefined4 param_2, undefined4 * param_3)
 * body: 100015e0-1000163e
 */

undefined4 * FUN_100015e0(int *param_1,undefined4 param_2,undefined4 *param_3)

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
    DAT_1000aa44 = DAT_1000aa44 + 1;
    uVar2 = (*unaff_ESI)(puVar1);
    *unaff_retaddr = uVar2;
    return puVar1;
  }
  *param_3 = 0x80040002;
  return (undefined4 *)0x0;
}



/* ==== FUN_10001660 @ 10001660 ==== 
 * signature: undefined4 __stdcall FUN_10001660(void)
 * body: 10001660-10001667
 */

undefined4 FUN_10001660(void)

{
  return 0x80040005;
}



/* ==== FUN_10001670 @ 10001670 ==== 
 * signature: uint __stdcall FUN_10001670(void)
 * body: 10001670-10001684
 */

uint FUN_10001670(void)

{
  return (DAT_1000aa44 == 0) - 1 & 0x80040003;
}



/* ==== FUN_10001690 @ 10001690 ==== 
 * signature: undefined4 __stdcall FUN_10001690(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 10001690-100016b9
 */

undefined4
FUN_10001690(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  *(undefined4 *)*param_6 = param_3;
  *(undefined4 *)param_6[1] = param_4;
  *(undefined4 *)param_6[2] = param_5;
  *(undefined1 *)(param_6 + 3) = 1;
  return 1;
}



/* ==== FUN_100016d0 @ 100016d0 ==== 
 * signature: uint __stdcall FUN_100016d0(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 100016d0-10001717
 */

uint FUN_100016d0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  char local_4;
  
  local_10 = param_2;
  local_c = param_3;
  local_8 = param_4;
  local_4 = '\0';
  FUN_10001730(param_1,thunk_FUN_10001690,(undefined *)0x0,&local_10);
  return -(uint)(local_4 == '\0') & 0x80040005;
}



/* ==== FUN_10001730 @ 10001730 ==== 
 * signature: int __stdcall FUN_10001730(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 10001730-1000189a
 */

int FUN_10001730(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == (int *)0x0) ||
     (iVar1 = thunk_FUN_100014f0(param_1,(int *)&DAT_10009338), iVar1 != 0)) {
    if (param_2 == (undefined *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(code *)param_2)(&DAT_10009338,1,0x1c,thunk_FUN_10002110,thunk_FUN_10002120,param_4)
      ;
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)(&DAT_10009338,1,&DAT_100090f8,1,thunk_FUN_10002240,param_4),
       iVar1 != 0)) {
      return iVar1;
    }
  }
  if ((param_1 == (int *)0x0) ||
     (iVar1 = thunk_FUN_100014f0(param_1,(int *)&DAT_10009228), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_10009228,1,0x1c,thunk_FUN_10002320,thunk_FUN_10002340,param_4)
      ;
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)(&DAT_10009228,1,&DAT_10009238,1,thunk_FUN_10001fa0,param_4),
       iVar1 != 0)) {
      return iVar1;
    }
  }
  iVar1 = 0;
  if ((param_1 == (int *)0x0) ||
     (iVar2 = thunk_FUN_100014f0(param_1,(int *)&DAT_10009368), iVar2 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_10009368,1,0x1c,thunk_FUN_10001d10,thunk_FUN_10001d50,param_4)
      ;
    }
    if ((iVar1 == 0) && (param_3 != (undefined *)0x0)) {
      iVar1 = (*(code *)param_3)(&DAT_10009368,1,&DAT_10009358,1,thunk_FUN_10001c50,param_4);
    }
  }
  return iVar1;
}



/* ==== FUN_10001900 @ 10001900 ==== 
 * signature: undefined4 __stdcall FUN_10001900(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 10001900-1000192b
 */

undefined4
FUN_10001900(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  int iVar1;
  
  iVar1 = thunk_FUN_100014f0(param_3,(int *)*param_6);
  if (iVar1 != 0) {
    param_6[1] = param_5;
    return 1;
  }
  return 0;
}



/* ==== FUN_10001940 @ 10001940 ==== 
 * signature: undefined4 __stdcall FUN_10001940(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4)
 * body: 10001940-1000198e
 */

undefined4 FUN_10001940(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_8;
  code *local_4;
  
  local_8 = param_3;
  local_4 = (code *)0x0;
  FUN_10001730(param_2,(undefined *)0x0,thunk_FUN_10001900,&local_8);
  if (local_4 != (code *)0x0) {
    uVar1 = (*local_4)(param_1,param_4);
    return uVar1;
  }
  return 0x80040004;
}



/* ==== FUN_100019b0 @ 100019b0 ==== 
 * signature: undefined4 __stdcall FUN_100019b0(undefined4 * param_1, undefined4 param_2)
 * body: 100019b0-10001a17
 */

undefined4 FUN_100019b0(undefined4 *param_1,undefined4 param_2)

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



/* ==== FUN_10001a40 @ 10001a40 ==== 
 * signature: undefined4 __stdcall FUN_10001a40(undefined4 * param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5, int * param_6)
 * body: 10001a40-10001aa6
 */

undefined4
FUN_10001a40(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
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



/* ==== FUN_10001ac0 @ 10001ac0 ==== 
 * signature: undefined4 __stdcall FUN_10001ac0(int * param_1)
 * body: 10001ac0-10001b86
 */

undefined4 FUN_10001ac0(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_retaddr;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0;
  local_4 = 0;
  FUN_10001730((int *)0x0,thunk_FUN_100019b0,thunk_FUN_10001a40,&local_8);
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0xc))(param_1);
  *unaff_retaddr = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    return 0x80040002;
  }
  FUN_10001730((int *)0x0,thunk_FUN_100019b0,thunk_FUN_10001a40,&stack0xfffffff0);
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



/* ==== FUN_10001bc0 @ 10001bc0 ==== 
 * signature: undefined __stdcall FUN_10001bc0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001bc0-10001bd8
 */

void FUN_10001bc0(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10001be0 @ 10001be0 ==== 
 * signature: undefined __stdcall FUN_10001be0(int param_1)
 * body: 10001be0-10001bf8
 */

void FUN_10001be0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10001c00 @ 10001c00 ==== 
 * signature: int __stdcall FUN_10001c00(int param_1)
 * body: 10001c00-10001c3c
 */

int FUN_10001c00(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    thunk_FUN_10001d80();
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_1000aa44 = DAT_1000aa44 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10001c50 @ 10001c50 ==== 
 * signature: undefined4 __stdcall FUN_10001c50(int * param_1, undefined4 * param_2)
 * body: 10001c50-10001ca3
 */

/* WARNING: Removing unreachable block (ram,0x10001c82) */

undefined4 FUN_10001c50(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  thunk_FUN_10001cc0();
  puVar1 = thunk_FUN_100015e0(param_1,0xc,(undefined4 *)thunk_FUN_10001d70);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



/* ==== FUN_10001cc0 @ 10001cc0 ==== 
 * signature: undefined * __stdcall FUN_10001cc0(void)
 * body: 10001cc0-10001cfd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_10001cc0(void)

{
  if (DAT_1000aa58 == '\0') {
    DAT_1000aa58 = '\x01';
    _DAT_1000c4f0 = thunk_FUN_10001bc0;
    _DAT_1000c4f4 = thunk_FUN_10001be0;
    _DAT_1000c4f8 = thunk_FUN_10001c00;
    _DAT_1000c4fc = thunk_FUN_10001d90;
  }
  return &DAT_1000c4f0;
}



/* ==== FUN_10001d10 @ 10001d10 ==== 
 * signature: undefined4 __stdcall FUN_10001d10(int param_1)
 * body: 10001d10-10001d40
 */

undefined4 FUN_10001d10(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  if (puVar1 == (undefined4 *)0x0) {
    return 0x80040004;
  }
  iVar2 = (**(code **)*puVar1)(puVar1,&DAT_100091b8,param_1 + 0x18);
  uVar3 = 0x80040004;
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  return uVar3;
}



/* ==== FUN_10001d50 @ 10001d50 ==== 
 * signature: undefined __stdcall FUN_10001d50(int param_1)
 * body: 10001d50-10001d63
 */

void FUN_10001d50(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}



/* ==== FUN_10001d70 @ 10001d70 ==== 
 * signature: undefined4 __stdcall FUN_10001d70(void)
 * body: 10001d70-10001d74
 */

undefined4 FUN_10001d70(void)

{
  return 0;
}



/* ==== FUN_10001d80 @ 10001d80 ==== 
 * signature: undefined __stdcall FUN_10001d80(void)
 * body: 10001d80-10001d82
 */

void FUN_10001d80(void)

{
  return;
}



/* ==== FUN_10001d90 @ 10001d90 ==== 
 * signature: undefined4 __stdcall FUN_10001d90(int param_1, int param_2)
 * body: 10001d90-10001e9f
 */

undefined4 FUN_10001d90(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  uint local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  if (*(int *)(param_2 + 8) < 1) {
    uVar2 = local_10 & 0xff;
  }
  else {
    uVar2 = thunk_FUN_10001390(&local_10,&local_c,&local_8,&local_4);
  }
  switch(*(undefined4 *)(param_2 + 8)) {
  case 0:
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar1 + 0x58))(piVar1,DAT_1000c484,param_2 + 0xc);
    return 0;
  case 1:
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar1 + 0x58))(piVar1,uVar2 & 0xff,param_2 + 0xc);
    return 0;
  case 2:
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar1 + 0x58))(piVar1,local_10,param_2 + 0xc);
    return 0;
  case 3:
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar1 + 0x58))(piVar1,local_c,param_2 + 0xc);
    return 0;
  case 4:
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar1 + 0x58))(piVar1,local_8,param_2 + 0xc);
    return 0;
  case 5:
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar1 + 0x58))(piVar1,local_4,param_2 + 0xc);
  }
  return 0;
}



/* ==== FUN_10001f10 @ 10001f10 ==== 
 * signature: undefined __stdcall FUN_10001f10(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001f10-10001f28
 */

void FUN_10001f10(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10001f30 @ 10001f30 ==== 
 * signature: undefined __stdcall FUN_10001f30(int param_1)
 * body: 10001f30-10001f48
 */

void FUN_10001f30(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10001f50 @ 10001f50 ==== 
 * signature: int __stdcall FUN_10001f50(int param_1)
 * body: 10001f50-10001f8c
 */

int FUN_10001f50(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    thunk_FUN_10002100();
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_1000aa44 = DAT_1000aa44 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10001fa0 @ 10001fa0 ==== 
 * signature: undefined4 __stdcall FUN_10001fa0(int * param_1, undefined4 * param_2)
 * body: 10001fa0-10001ff3
 */

/* WARNING: Removing unreachable block (ram,0x10001fd2) */

undefined4 FUN_10001fa0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  thunk_FUN_10002010();
  puVar1 = thunk_FUN_100015e0(param_1,0xc,(undefined4 *)thunk_FUN_100020f0);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



/* ==== FUN_10002010 @ 10002010 ==== 
 * signature: undefined * __stdcall FUN_10002010(void)
 * body: 10002010-100020bf
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_10002010(void)

{
  if (DAT_1000aa5c == '\0') {
    DAT_1000aa5c = '\x01';
    _DAT_1000c4a0 = thunk_FUN_10001f10;
    _DAT_1000c4a4 = thunk_FUN_10001f30;
    _DAT_1000c4a8 = thunk_FUN_10001f50;
    _DAT_1000c4ac = thunk_FUN_10002350;
    _DAT_1000c4b0 = thunk_FUN_10002370;
    _DAT_1000c4b4 = thunk_FUN_100023b0;
    _DAT_1000c4b8 = thunk_FUN_10002400;
    _DAT_1000c4bc = thunk_FUN_10002530;
    _DAT_1000c4c0 = thunk_FUN_10002540;
    _DAT_1000c4c4 = thunk_FUN_10002550;
    _DAT_1000c4c8 = thunk_FUN_10002560;
    _DAT_1000c4cc = thunk_FUN_10002570;
    _DAT_1000c4d0 = thunk_FUN_10002620;
    _DAT_1000c4d4 = thunk_FUN_10002700;
    _DAT_1000c4d8 = thunk_FUN_10002730;
  }
  return &DAT_1000c4a0;
}



/* ==== FUN_100020f0 @ 100020f0 ==== 
 * signature: undefined4 __stdcall FUN_100020f0(void)
 * body: 100020f0-100020f4
 */

undefined4 FUN_100020f0(void)

{
  return 0;
}



/* ==== FUN_10002100 @ 10002100 ==== 
 * signature: undefined __stdcall FUN_10002100(void)
 * body: 10002100-10002102
 */

void FUN_10002100(void)

{
  return;
}



/* ==== FUN_10002110 @ 10002110 ==== 
 * signature: undefined4 __stdcall FUN_10002110(void)
 * body: 10002110-10002114
 */

undefined4 FUN_10002110(void)

{
  return 0;
}



/* ==== FUN_10002120 @ 10002120 ==== 
 * signature: undefined __stdcall FUN_10002120(void)
 * body: 10002120-10002122
 */

void FUN_10002120(void)

{
  return;
}



/* ==== FUN_10002130 @ 10002130 ==== 
 * signature: undefined __stdcall FUN_10002130(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 10002130-10002190
 */

void FUN_10002130(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined *puStack_18;
  undefined *puStack_14;
  undefined1 *puStack_10;
  undefined1 local_4 [4];
  
  puStack_10 = local_4;
  puStack_14 = &DAT_10009238;
  puStack_18 = &DAT_10009228;
  iVar1 = (**(code **)(*param_2 + 0x1c))(param_2,param_3);
  if (iVar1 == 0) {
    piVar2 = (int *)&DAT_10009368;
    iVar1 = (**(code **)(*param_2 + 0x1c))(param_2,param_3,&DAT_10009368,&DAT_10009358,&puStack_18);
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 0x18))
                (piVar2,9,s_xtra_DirMMX_______Macromedia_Dir_1000aa60,0,s_msgTable_1000ad10);
    }
  }
  return;
}



/* ==== FUN_100021b0 @ 100021b0 ==== 
 * signature: undefined __stdcall FUN_100021b0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100021b0-100021c8
 */

void FUN_100021b0(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_100021d0 @ 100021d0 ==== 
 * signature: undefined __stdcall FUN_100021d0(int param_1)
 * body: 100021d0-100021e8
 */

void FUN_100021d0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_100021f0 @ 100021f0 ==== 
 * signature: int __stdcall FUN_100021f0(int param_1)
 * body: 100021f0-1000222c
 */

int FUN_100021f0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    thunk_FUN_10002310();
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_1000aa44 = DAT_1000aa44 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10002240 @ 10002240 ==== 
 * signature: undefined4 __stdcall FUN_10002240(int * param_1, undefined4 * param_2)
 * body: 10002240-10002293
 */

/* WARNING: Removing unreachable block (ram,0x10002272) */

undefined4 FUN_10002240(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  thunk_FUN_100022b0();
  puVar1 = thunk_FUN_100015e0(param_1,0xc,(undefined4 *)thunk_FUN_10002300);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



/* ==== FUN_100022b0 @ 100022b0 ==== 
 * signature: undefined * __stdcall FUN_100022b0(void)
 * body: 100022b0-100022ed
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_100022b0(void)

{
  if (DAT_1000ad1c == '\0') {
    DAT_1000ad1c = '\x01';
    _DAT_1000c490 = thunk_FUN_100021b0;
    _DAT_1000c494 = thunk_FUN_100021d0;
    _DAT_1000c498 = thunk_FUN_100021f0;
    _DAT_1000c49c = thunk_FUN_10002130;
  }
  return &DAT_1000c490;
}



/* ==== FUN_10002300 @ 10002300 ==== 
 * signature: undefined4 __stdcall FUN_10002300(void)
 * body: 10002300-10002304
 */

undefined4 FUN_10002300(void)

{
  return 0;
}



/* ==== FUN_10002310 @ 10002310 ==== 
 * signature: undefined __stdcall FUN_10002310(void)
 * body: 10002310-10002312
 */

void FUN_10002310(void)

{
  return;
}



/* ==== FUN_10002320 @ 10002320 ==== 
 * signature: uint __stdcall FUN_10002320(void)
 * body: 10002320-10002335
 */

uint FUN_10002320(void)

{
  DAT_1000c484 = thunk_FUN_10001360();
  return -(uint)!(bool)DAT_1000c484 & 0x8004000d;
}



/* ==== FUN_10002340 @ 10002340 ==== 
 * signature: undefined __stdcall FUN_10002340(void)
 * body: 10002340-10002342
 */

void FUN_10002340(void)

{
  return;
}



/* ==== FUN_10002350 @ 10002350 ==== 
 * signature: undefined * __stdcall FUN_10002350(void)
 * body: 10002350-10002360
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_10002350(void)

{
  _DAT_1000ad80 = 0x40;
  return &DAT_1000ad80;
}



/* ==== FUN_10002370 @ 10002370 ==== 
 * signature: undefined * __stdcall FUN_10002370(undefined4 param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 10002370-100023a1
 */

undefined * FUN_10002370(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  code *pcVar1;
  
  pcVar1 = (code *)0x0;
  if (param_2 == 8) {
    if (param_3 == 0) {
      if (param_4 == 0) {
        pcVar1 = thunk_FUN_100028fc;
      }
    }
    else if ((param_4 == 0) && (param_5 == 0)) {
      return thunk_FUN_100029a8;
    }
  }
  return pcVar1;
}



/* ==== FUN_100023b0 @ 100023b0 ==== 
 * signature: undefined * __stdcall FUN_100023b0(undefined4 param_1, int param_2, int param_3)
 * body: 100023b0-100023e6
 */

undefined * FUN_100023b0(undefined4 param_1,int param_2,int param_3)

{
  code *pcVar1;
  
  pcVar1 = (code *)0x0;
  if (param_2 == 0x24) {
    if (param_3 == 0x10) {
      return thunk_FUN_10002b07;
    }
    if (param_3 == 0x18) {
      return thunk_FUN_10002bfd;
    }
    if (param_3 != 0x20) {
      return pcVar1;
    }
    pcVar1 = thunk_FUN_10002d01;
  }
  return pcVar1;
}



/* ==== FUN_10002400 @ 10002400 ==== 
 * signature: undefined * __stdcall FUN_10002400(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 10002400-1000248c
 */

undefined * FUN_10002400(undefined4 param_1,int param_2,undefined4 param_3)

{
  code *pcVar1;
  
  pcVar1 = (code *)0x0;
  if ((param_2 == 0) || (param_2 == 8)) {
    switch(param_3) {
    case 8:
      return thunk_FUN_10002780;
    case 0x10:
      return thunk_FUN_10002a7a;
    case 0x18:
      return thunk_FUN_10002b5b;
    case 0x20:
      return thunk_FUN_10002c60;
    }
  }
  else {
    if (param_2 != 0x24) {
      return pcVar1;
    }
    switch(param_3) {
    case 8:
      return thunk_FUN_1000283b;
    case 0x10:
      return thunk_FUN_10002ac3;
    case 0x18:
      return thunk_FUN_10002baa;
    case 0x20:
      pcVar1 = thunk_FUN_10002caa;
    }
  }
  return pcVar1;
}



/* ==== FUN_1000248d @ 1000248d ==== 
 * signature: undefined __fastcall FUN_1000248d(char param_1, char * param_2)
 * body: 1000248d-1000248f
 */

void __fastcall FUN_1000248d(char param_1,char *param_2)

{
  char cVar1;
  undefined4 uVar2;
  code *pcVar3;
  uint3 uVar4;
  int in_EAX;
  char *pcVar5;
  char cVar6;
  char *pcVar7;
  char unaff_BH;
  int unaff_EBP;
  undefined4 *unaff_EDI;
  
  uVar4 = CONCAT21((short)((uint)in_EAX >> 0x10),(byte)((uint)in_EAX >> 8) ^ *(byte *)(in_EAX * 2));
  *param_2 = *param_2 + unaff_BH;
  pcVar5 = (char *)((uint)uVar4 << 8);
  param_2[0x24] = param_2[0x24];
  *pcVar5 = *pcVar5 + (char)param_2;
  pcVar7 = param_2 + -1;
  param_2[0x100023] = param_2[0x100023] + param_1;
  uVar2 = in((short)pcVar7);
  *unaff_EDI = uVar2;
  pcVar5 = (char *)((uint)uVar4 << 8);
  *(char *)(unaff_EBP + 0x24) = *(char *)(unaff_EBP + 0x24) + (char)((uint)pcVar7 >> 8);
  cVar1 = *pcVar5;
  cVar6 = (char)pcVar7;
  *pcVar5 = *pcVar5 + cVar6;
  if (SCARRY1(cVar1,cVar6) != *pcVar5 < '\0') {
    *pcVar5 = *pcVar5 + cVar6;
    param_2[0x100023] = param_2[0x100023] + param_1;
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}



/* ==== FUN_100024bd @ 100024bd ==== 
 * signature: undefined __fastcall FUN_100024bd(char param_1, int param_2)
 * body: 100024bd-100024bf
 */

void __fastcall FUN_100024bd(char param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  code *pcVar3;
  uint in_EAX;
  char *pcVar4;
  char cVar5;
  int unaff_EBP;
  undefined4 *unaff_EDI;
  
  uVar2 = in((short)param_2);
  *unaff_EDI = uVar2;
  pcVar4 = (char *)(in_EAX & 0xffffff00);
  *(char *)(unaff_EBP + 0x24) = *(char *)(unaff_EBP + 0x24) + (char)((uint)param_2 >> 8);
  cVar1 = *pcVar4;
  cVar5 = (char)param_2;
  *pcVar4 = *pcVar4 + cVar5;
  if (SCARRY1(cVar1,cVar5) != *pcVar4 < '\0') {
    *pcVar4 = *pcVar4 + cVar5;
    *(char *)(param_2 + 0x100024) = *(char *)(param_2 + 0x100024) + param_1;
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}



/* ==== FUN_10002530 @ 10002530 ==== 
 * signature: undefined4 __stdcall FUN_10002530(void)
 * body: 10002530-10002534
 */

undefined4 FUN_10002530(void)

{
  return 0;
}



/* ==== FUN_10002540 @ 10002540 ==== 
 * signature: undefined4 __stdcall FUN_10002540(void)
 * body: 10002540-10002544
 */

undefined4 FUN_10002540(void)

{
  return 0;
}



/* ==== FUN_10002550 @ 10002550 ==== 
 * signature: undefined4 __stdcall FUN_10002550(void)
 * body: 10002550-10002554
 */

undefined4 FUN_10002550(void)

{
  return 0;
}



/* ==== FUN_10002560 @ 10002560 ==== 
 * signature: undefined4 __stdcall FUN_10002560(void)
 * body: 10002560-10002564
 */

undefined4 FUN_10002560(void)

{
  return 0;
}



/* ==== FUN_10002570 @ 10002570 ==== 
 * signature: undefined * __stdcall FUN_10002570(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 10002570-100025cd
 */

undefined * FUN_10002570(undefined4 param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  
  pcVar1 = (code *)0x0;
  switch(param_2) {
  case 8:
    pcVar1 = thunk_FUN_10003284;
    if (param_3 == 0) {
      return thunk_FUN_100030ef;
    }
    break;
  case 0x10:
    if (param_3 == 0) {
      return thunk_FUN_10003421;
    }
    break;
  case 0x18:
    if (param_3 == 0) {
      return thunk_FUN_1000347b;
    }
    break;
  case 0x20:
    if (param_3 == 0) {
      pcVar1 = thunk_FUN_100034b5;
    }
  }
  return pcVar1;
}



/* ==== FUN_100025ce @ 100025ce ==== 
 * signature: undefined __fastcall FUN_100025ce(undefined4 param_1, char param_2)
 * body: 100025ce-100025cf
 */

/* WARNING: This function may have set the stack pointer */

void __fastcall FUN_100025ce(undefined4 param_1,char param_2)

{
  int *piVar1;
  code *pcVar2;
  char *in_EAX;
  char *pcVar3;
  uint uVar4;
  undefined3 uVar5;
  
  *in_EAX = *in_EAX + param_2;
  uVar5 = (undefined3)((uint)in_EAX >> 8);
  pcVar3 = (char *)CONCAT31(uVar5,0x25);
  *pcVar3 = *pcVar3 + param_2;
  uVar4 = CONCAT31(uVar5,0xc) & 0x40010ff;
  piVar1 = (int *)(uVar4 + 0x25a11000);
  *piVar1 = *piVar1 + uVar4;
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}



/* ==== FUN_10002620 @ 10002620 ==== 
 * signature: undefined * __stdcall FUN_10002620(undefined4 param_1, undefined4 param_2, int param_3, int param_4)
 * body: 10002620-100026a3
 */

undefined * FUN_10002620(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  code *pcVar1;
  
  pcVar1 = (code *)0x0;
  switch(param_2) {
  case 8:
    if ((param_4 == 0) && (param_3 == 0)) {
      return thunk_FUN_10002d68;
    }
    break;
  case 0x10:
    if ((param_3 == 0) && (pcVar1 = thunk_FUN_10002fe3, param_4 == 0)) {
      return thunk_FUN_10002f13;
    }
    break;
  case 0x18:
    if ((param_3 == 0) && (pcVar1 = thunk_FUN_1000304f, param_4 == 0)) {
      return thunk_FUN_10002f6b;
    }
    break;
  case 0x20:
    if ((param_3 == 0) && (pcVar1 = thunk_FUN_100030a1, param_4 == 0)) {
      pcVar1 = thunk_FUN_10002fa9;
    }
  }
  return pcVar1;
}



/* ==== FUN_10002700 @ 10002700 ==== 
 * signature: undefined4 __stdcall FUN_10002700(undefined4 param_1, ulonglong * param_2, int param_3, int param_4, int param_5, undefined4 param_6, undefined1 param_7)
 * body: 10002700-10002724
 */

undefined4
FUN_10002700(undefined4 param_1,ulonglong *param_2,int param_3,int param_4,int param_5,
            undefined4 param_6,undefined1 param_7)

{
  thunk_FUN_100034f4(param_7,param_2,param_3,param_4,param_5 - param_3);
  return 0;
}



/* ==== FUN_10002730 @ 10002730 ==== 
 * signature: undefined4 __stdcall FUN_10002730(undefined4 param_1, ulonglong * param_2, ulonglong * param_3, int param_4, int param_5, uint param_6, int param_7)
 * body: 10002730-10002763
 */

undefined4
FUN_10002730(undefined4 param_1,ulonglong *param_2,ulonglong *param_3,int param_4,int param_5,
            uint param_6,int param_7)

{
  for (; param_7 != 0; param_7 = param_7 + -1) {
    thunk_FUN_1000355b(param_2,param_3,param_6);
    param_2 = (ulonglong *)((int)param_2 + param_4);
    param_3 = (ulonglong *)((int)param_3 + param_5);
  }
  return 0;
}



/* ==== FUN_10002780 @ 10002780 ==== 
 * signature: undefined __stdcall FUN_10002780(ulonglong * param_1, ulonglong * param_2)
 * body: 10002780-1000283a
 */

void FUN_10002780(ulonglong *param_1,ulonglong *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar5 = (uint)DAT_1000ad86;
  if (uVar5 != 0) {
    if (0x20 < uVar5) {
      if (((uint)param_2 & 4) != 0) {
        uVar4 = *param_2;
        param_2 = (ulonglong *)((int)param_2 + 4);
        uVar5 = uVar5 - 4;
        *(uint *)param_1 = ~(uint)uVar4;
        param_1 = (ulonglong *)((int)param_1 + 4);
      }
      for (uVar6 = uVar5 >> 5; uVar6 != 0; uVar6 = uVar6 - 1) {
        uVar4 = *param_2;
        uVar1 = param_2[1];
        uVar2 = param_2[2];
        uVar3 = param_2[3];
        param_2 = param_2 + 4;
        *param_1 = ~uVar4;
        param_1[1] = ~uVar1;
        param_1[2] = ~uVar2;
        param_1[3] = ~uVar3;
        param_1 = param_1 + 4;
      }
      for (uVar6 = (uVar5 & 0x1f) >> 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        uVar4 = *param_2;
        param_2 = param_2 + 1;
        *param_1 = ~uVar4;
        param_1 = param_1 + 1;
      }
      uVar5 = uVar5 & 7;
      if (uVar5 == 0) {
        return;
      }
    }
    do {
      *(byte *)param_1 = ~(byte)*param_2;
      param_2 = (ulonglong *)((int)param_2 + 1);
      param_1 = (ulonglong *)((int)param_1 + 1);
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  return;
}



/* ==== FUN_1000283b @ 1000283b ==== 
 * signature: undefined __stdcall FUN_1000283b(ulonglong * param_1, ulonglong * param_2)
 * body: 1000283b-100028fb
 */

void FUN_1000283b(ulonglong *param_1,ulonglong *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  byte bVar5;
  ulonglong uVar6;
  ulonglong uVar14;
  undefined4 uVar15;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  char cVar13;
  
  if (DAT_1000ad86 != 0) {
    uVar4 = (uint)(DAT_1000ad86 >> 4);
    if (uVar4 != 0) {
      uVar15 = CONCAT22(CONCAT11(DAT_1000adaa,DAT_1000adaa),CONCAT11(DAT_1000adaa,DAT_1000adaa));
      uVar1 = ~CONCAT44(uVar15,uVar15);
      do {
        uVar2 = ~*param_2;
        uVar3 = ~param_2[1];
        cVar7 = (char)(uVar1 >> 8);
        cVar8 = (char)(uVar1 >> 0x10);
        cVar9 = (char)(uVar1 >> 0x18);
        cVar10 = (char)(uVar1 >> 0x20);
        cVar11 = (char)(uVar1 >> 0x28);
        cVar12 = (char)(uVar1 >> 0x30);
        cVar13 = (char)(uVar1 >> 0x38);
        uVar6 = CONCAT17(-(cVar13 == (char)(uVar2 >> 0x38)),
                         CONCAT16(-(cVar12 == (char)(uVar2 >> 0x30)),
                                  CONCAT15(-(cVar11 == (char)(uVar2 >> 0x28)),
                                           CONCAT14(-(cVar10 == (char)(uVar2 >> 0x20)),
                                                    CONCAT13(-(cVar9 == (char)(uVar2 >> 0x18)),
                                                             CONCAT12(-(cVar8 == (char)(uVar2 >> 
                                                  0x10)),CONCAT11(-(cVar7 == (char)(uVar2 >> 8)),
                                                                  -((char)uVar1 == (char)uVar2))))))
                                 ));
        uVar14 = CONCAT17(-(cVar13 == (char)(uVar3 >> 0x38)),
                          CONCAT16(-(cVar12 == (char)(uVar3 >> 0x30)),
                                   CONCAT15(-(cVar11 == (char)(uVar3 >> 0x28)),
                                            CONCAT14(-(cVar10 == (char)(uVar3 >> 0x20)),
                                                     CONCAT13(-(cVar9 == (char)(uVar3 >> 0x18)),
                                                              CONCAT12(-(cVar8 == (char)(uVar3 >> 
                                                  0x10)),CONCAT11(-(cVar7 == (char)(uVar3 >> 8)),
                                                                  -((char)uVar1 == (char)uVar3))))))
                                  ));
        param_1[1] = param_1[1] & uVar14 | uVar3 & ~uVar14;
        *param_1 = *param_1 & uVar6 | uVar2 & ~uVar6;
        param_2 = param_2 + 2;
        param_1 = param_1 + 2;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
    uVar4 = DAT_1000ad86 & 0xf;
    if ((DAT_1000ad86 & 0xf) != 0) {
      bVar5 = ~DAT_1000adaa;
      while( true ) {
        if ((byte)~(byte)*param_2 != bVar5) {
          *(byte *)param_1 = ~(byte)*param_2;
        }
        uVar4 = uVar4 - 1;
        if (uVar4 == 0) break;
        param_2 = (ulonglong *)((int)param_2 + 1);
        param_1 = (ulonglong *)((int)param_1 + 1);
      }
    }
  }
  return;
}



/* ==== FUN_100028fc @ 100028fc ==== 
 * signature: undefined __stdcall FUN_100028fc(ulonglong * param_1, ulonglong * param_2)
 * body: 100028fc-100029a7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100028fc(ulonglong *param_1,ulonglong *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  byte *pbVar6;
  bool bVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined2 uVar10;
  undefined4 uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  
  bVar1 = (byte)DAT_1000ad86;
  uVar3 = (uint)(byte)DAT_1000ad86;
  if (uVar3 != 0) {
    uVar2 = (uint)((byte)DAT_1000ad86 >> 3);
    bVar5 = DAT_1000ad9e;
    pbVar6 = DAT_1000ad88;
    if (uVar2 != 0) {
      uVar8 = *param_2;
      uVar10 = CONCAT11((char)*(undefined4 *)DAT_1000ad88,(char)*(undefined4 *)DAT_1000ad88);
      uVar9 = *param_1;
      uVar11 = CONCAT22(uVar10,uVar10);
      uVar12 = CONCAT44(uVar11,uVar11);
      do {
        uVar12 = uVar12 & _DAT_1000ad20;
        uVar13 = CONCAT17(-((char)(uVar12 >> 0x38) == '\0'),
                          CONCAT16(-((char)(uVar12 >> 0x30) == '\0'),
                                   CONCAT15(-((char)(uVar12 >> 0x28) == '\0'),
                                            CONCAT14(-((char)(uVar12 >> 0x20) == '\0'),
                                                     CONCAT13(-((char)(uVar12 >> 0x18) == '\0'),
                                                              CONCAT12(-((char)(uVar12 >> 0x10) ==
                                                                        '\0'),CONCAT11(-((char)(
                                                  uVar12 >> 8) == '\0'),-((char)uVar12 == '\0'))))))
                                  ));
        uVar12 = uVar8 & uVar13;
        uVar10 = CONCAT11((char)*(undefined4 *)(pbVar6 + 1),(char)*(undefined4 *)(pbVar6 + 1));
        uVar8 = param_2[1];
        uVar11 = CONCAT22(uVar10,uVar10);
        *param_1 = uVar9 & ~uVar13 | uVar12;
        uVar12 = CONCAT44(uVar11,uVar11);
        uVar9 = param_1[1];
        pbVar6 = pbVar6 + 1;
        param_2 = param_2 + 1;
        param_1 = param_1 + 1;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
      bVar5 = 0x80;
    }
    bVar4 = *pbVar6;
    uVar3 = uVar3 & 7;
    if ((bVar1 & 7) != 0) {
      while( true ) {
        if ((bVar5 & bVar4) == 0) {
          *(char *)param_1 = (char)*param_2;
        }
        param_2 = (ulonglong *)((int)param_2 + 1);
        param_1 = (ulonglong *)((int)param_1 + 1);
        uVar3 = uVar3 - 1;
        if (uVar3 == 0) break;
        bVar7 = (bool)(bVar5 & 1);
        bVar5 = bVar5 >> 1 | bVar5 << 7;
        if (bVar7) {
          pbVar6 = pbVar6 + 1;
          bVar4 = *pbVar6;
        }
      }
    }
  }
  return;
}



/* ==== FUN_100029a8 @ 100029a8 ==== 
 * signature: undefined __stdcall FUN_100029a8(ulonglong * param_1, ulonglong * param_2)
 * body: 100029a8-10002a79
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100029a8(ulonglong *param_1,ulonglong *param_2)

{
  ulonglong uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  byte *pbVar7;
  bool bVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined2 uVar11;
  undefined4 uVar12;
  ulonglong uVar13;
  
  uVar2 = DAT_1000ad86;
  uVar4 = (uint)DAT_1000ad86;
  if (uVar4 == 0) {
    return;
  }
  iVar3 = (DAT_1000ad86 >> 3) - 1;
  bVar6 = DAT_1000ad9e;
  pbVar7 = DAT_1000ad88;
  if (iVar3 != 0 && DAT_1000ad86 >> 3 != 0) {
    if (DAT_1000ad9e != 0x80) {
      bVar5 = *DAT_1000ad88;
      goto LAB_10002a59;
    }
    uVar1 = *param_2;
    uVar11 = CONCAT11((char)*(undefined4 *)DAT_1000ad88,(char)*(undefined4 *)DAT_1000ad88);
    uVar10 = *param_1;
    uVar12 = CONCAT22(uVar11,uVar11);
    uVar13 = CONCAT44(uVar12,uVar12);
    do {
      uVar9 = ~uVar1;
      uVar13 = uVar13 & _DAT_1000ad20;
      uVar13 = CONCAT17(-((char)(uVar13 >> 0x38) == '\0'),
                        CONCAT16(-((char)(uVar13 >> 0x30) == '\0'),
                                 CONCAT15(-((char)(uVar13 >> 0x28) == '\0'),
                                          CONCAT14(-((char)(uVar13 >> 0x20) == '\0'),
                                                   CONCAT13(-((char)(uVar13 >> 0x18) == '\0'),
                                                            CONCAT12(-((char)(uVar13 >> 0x10) ==
                                                                      '\0'),CONCAT11(-((char)(uVar13
                                                                                             >> 8)
                                                                                      == '\0'),
                                                                                     -((char)uVar13
                                                                                      == '\0')))))))
                       );
      uVar1 = param_2[1];
      uVar11 = CONCAT11((char)*(undefined4 *)(pbVar7 + 1),(char)*(undefined4 *)(pbVar7 + 1));
      uVar12 = CONCAT22(uVar11,uVar11);
      *param_1 = uVar10 & ~uVar13 | uVar9 & uVar13;
      uVar13 = CONCAT44(uVar12,uVar12);
      uVar10 = param_1[1];
      pbVar7 = pbVar7 + 1;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    bVar6 = 0x80;
  }
  bVar5 = *pbVar7;
  uVar4 = uVar4 & 7;
  if (uVar2 >> 3 == 0) {
    if ((uVar2 & 7) == 0) {
      return;
    }
  }
  else {
    uVar4 = uVar4 + 8;
  }
LAB_10002a59:
  while( true ) {
    if ((bVar6 & bVar5) == 0) {
      *(byte *)param_1 = ~(byte)*param_2;
    }
    param_2 = (ulonglong *)((int)param_2 + 1);
    param_1 = (ulonglong *)((int)param_1 + 1);
    uVar4 = uVar4 - 1;
    if (uVar4 == 0) break;
    bVar8 = (bool)(bVar6 & 1);
    bVar6 = bVar6 >> 1 | bVar6 << 7;
    if (bVar8) {
      pbVar7 = pbVar7 + 1;
      bVar5 = *pbVar7;
    }
  }
  return;
}



/* ==== FUN_10002a7a @ 10002a7a ==== 
 * signature: undefined __stdcall FUN_10002a7a(undefined4 * param_1, undefined4 * param_2)
 * body: 10002a7a-10002ac2
 */

void FUN_10002a7a(undefined4 *param_1,undefined4 *param_2)

{
  ushort uVar1;
  uint uVar2;
  short sVar3;
  
  if (DAT_1000ad86 != 0) {
    uVar1 = DAT_1000ad86 * 2 - 1;
    sVar3 = (uVar1 & 3) + 1;
    uVar1 = uVar1 >> 2;
    uVar2 = (uint)uVar1;
    if (uVar1 != 0) {
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *param_1 = *param_2;
        param_2 = param_2 + 1;
        param_1 = param_1 + 1;
      }
    }
    while( true ) {
      *(undefined1 *)param_1 = *(undefined1 *)param_2;
      sVar3 = sVar3 + -1;
      if (sVar3 == 0) break;
      param_2 = (undefined4 *)((int)param_2 + 1);
      param_1 = (undefined4 *)((int)param_1 + 1);
    }
  }
  return;
}



/* ==== FUN_10002ac3 @ 10002ac3 ==== 
 * signature: undefined __stdcall FUN_10002ac3(undefined2 * param_1, ushort * param_2)
 * body: 10002ac3-10002b06
 */

void FUN_10002ac3(undefined2 *param_1,ushort *param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = DAT_1000adac;
  uVar2 = (uint)DAT_1000ad86;
  if (DAT_1000ad86 != 0) {
    while( true ) {
      if ((*param_2 & 0x7fff) != uVar1) {
        *param_1 = (short)(*param_2 & 0x7fff);
      }
      uVar2 = uVar2 - 1;
      if (uVar2 == 0) break;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
  }
  return;
}



/* ==== FUN_10002b07 @ 10002b07 ==== 
 * signature: undefined __stdcall FUN_10002b07(undefined2 * param_1, ushort * param_2)
 * body: 10002b07-10002b5a
 */

void FUN_10002b07(undefined2 *param_1,ushort *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = DAT_1000adac;
  uVar1 = DAT_1000ad94;
  uVar4 = (uint)DAT_1000ad86;
  if (DAT_1000ad86 != 0) {
    while( true ) {
      uVar3 = *param_2 & 0x7fff;
      if ((*param_2 & 0x7fff) == 0) {
        uVar3 = uVar1;
      }
      if (uVar3 != uVar2) {
        *param_1 = (short)uVar3;
      }
      uVar4 = uVar4 - 1;
      if (uVar4 == 0) break;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
  }
  return;
}



/* ==== FUN_10002b5b @ 10002b5b ==== 
 * signature: undefined __stdcall FUN_10002b5b(undefined4 * param_1, undefined4 * param_2)
 * body: 10002b5b-10002ba9
 */

void FUN_10002b5b(undefined4 *param_1,undefined4 *param_2)

{
  ushort uVar1;
  uint uVar2;
  short sVar3;
  
  if (DAT_1000ad86 != 0) {
    uVar1 = DAT_1000ad86 * 3 - 1;
    sVar3 = (uVar1 & 3) + 1;
    uVar1 = uVar1 >> 2;
    uVar2 = (uint)uVar1;
    if (uVar1 != 0) {
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *param_1 = *param_2;
        param_2 = param_2 + 1;
        param_1 = param_1 + 1;
      }
    }
    while( true ) {
      *(undefined1 *)param_1 = *(undefined1 *)param_2;
      sVar3 = sVar3 + -1;
      if (sVar3 == 0) break;
      param_2 = (undefined4 *)((int)param_2 + 1);
      param_1 = (undefined4 *)((int)param_1 + 1);
    }
  }
  return;
}



/* ==== FUN_10002baa @ 10002baa ==== 
 * signature: undefined __stdcall FUN_10002baa(undefined2 * param_1, uint3 * param_2)
 * body: 10002baa-10002bfc
 */

void FUN_10002baa(undefined2 *param_1,uint3 *param_2)

{
  uint3 uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = DAT_1000adac;
  uVar3 = (uint)DAT_1000ad86;
  if (DAT_1000ad86 != 0) {
    while( true ) {
      uVar1 = *param_2;
      if (uVar1 != uVar2) {
        *param_1 = (short)uVar1;
        *(char *)(param_1 + 1) = (char)(uVar1 >> 0x10);
      }
      uVar3 = uVar3 - 1;
      if (uVar3 == 0) break;
      param_2 = (uint3 *)((int)param_2 + 3);
      param_1 = (undefined2 *)((int)param_1 + 3);
    }
  }
  return;
}



/* ==== FUN_10002bfd @ 10002bfd ==== 
 * signature: undefined __stdcall FUN_10002bfd(undefined2 * param_1, uint3 * param_2)
 * body: 10002bfd-10002c5f
 */

void FUN_10002bfd(undefined2 *param_1,uint3 *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = DAT_1000adac;
  uVar1 = DAT_1000ad94;
  uVar4 = (uint)DAT_1000ad86;
  if (DAT_1000ad86 != 0) {
    while( true ) {
      uVar3 = (uint)*param_2;
      if (*param_2 == 0) {
        uVar3 = uVar1;
      }
      if (uVar3 != uVar2) {
        *param_1 = (short)uVar3;
        *(char *)(param_1 + 1) = (char)(uVar3 >> 0x10);
      }
      uVar4 = uVar4 - 1;
      if (uVar4 == 0) break;
      param_2 = (uint3 *)((int)param_2 + 3);
      param_1 = (undefined2 *)((int)param_1 + 3);
    }
  }
  return;
}



/* ==== FUN_10002c60 @ 10002c60 ==== 
 * signature: undefined __stdcall FUN_10002c60(undefined4 * param_1, undefined4 * param_2)
 * body: 10002c60-10002ca9
 */

void FUN_10002c60(undefined4 *param_1,undefined4 *param_2)

{
  ushort uVar1;
  uint uVar2;
  short sVar3;
  
  if (DAT_1000ad86 != 0) {
    uVar1 = DAT_1000ad86 * 4 - 1;
    sVar3 = (uVar1 & 3) + 1;
    uVar1 = uVar1 >> 2;
    uVar2 = (uint)uVar1;
    if (uVar1 != 0) {
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *param_1 = *param_2;
        param_2 = param_2 + 1;
        param_1 = param_1 + 1;
      }
    }
    while( true ) {
      *(undefined1 *)param_1 = *(undefined1 *)param_2;
      sVar3 = sVar3 + -1;
      if (sVar3 == 0) break;
      param_2 = (undefined4 *)((int)param_2 + 1);
      param_1 = (undefined4 *)((int)param_1 + 1);
    }
  }
  return;
}



/* ==== FUN_10002caa @ 10002caa ==== 
 * signature: undefined __stdcall FUN_10002caa(undefined2 * param_1, uint3 * param_2)
 * body: 10002caa-10002d00
 */

void FUN_10002caa(undefined2 *param_1,uint3 *param_2)

{
  uint3 uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = DAT_1000adac;
  uVar3 = (uint)DAT_1000ad86;
  if (DAT_1000ad86 != 0) {
    while( true ) {
      uVar1 = *param_2;
      if (uVar1 != uVar2) {
        *param_1 = (short)uVar1;
        param_1[1] = (ushort)(byte)(uVar1 >> 0x10);
      }
      uVar3 = uVar3 - 1;
      if (uVar3 == 0) break;
      param_2 = param_2 + 1;
      param_1 = param_1 + 2;
    }
  }
  return;
}



/* ==== FUN_10002d01 @ 10002d01 ==== 
 * signature: undefined __stdcall FUN_10002d01(undefined2 * param_1, uint3 * param_2)
 * body: 10002d01-10002d67
 */

void FUN_10002d01(undefined2 *param_1,uint3 *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = DAT_1000adac;
  uVar1 = DAT_1000ad94;
  uVar4 = (uint)DAT_1000ad86;
  if (DAT_1000ad86 != 0) {
    while( true ) {
      uVar3 = (uint)*param_2;
      if (*param_2 == 0) {
        uVar3 = uVar1;
      }
      if (uVar3 != uVar2) {
        *param_1 = (short)uVar3;
        param_1[1] = (short)(uVar3 >> 0x10);
      }
      uVar4 = uVar4 - 1;
      if (uVar4 == 0) break;
      param_2 = param_2 + 1;
      param_1 = param_1 + 2;
    }
  }
  return;
}



/* ==== FUN_10002d68 @ 10002d68 ==== 
 * signature: undefined __stdcall FUN_10002d68(undefined8 * param_1, byte * param_2, int param_3)
 * body: 10002d68-10002f12
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10002d68(undefined8 *param_1,byte *param_2,int param_3)

{
  undefined1 *puVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  ushort uVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  byte bVar12;
  uint uVar13;
  undefined1 *puVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  
  if (DAT_1000ad86 != 0) {
    uVar13 = (uint)(DAT_1000ad86 >> 3);
    if (DAT_1000ad86 >> 3 == 0) {
      uVar13 = (uint)DAT_1000ad86;
      do {
        puVar14 = (undefined1 *)((uint)*param_2 * 8 + param_3 + 3);
        *(undefined1 *)param_1 = *puVar14;
        puVar1 = (undefined1 *)((int)param_1 + 2);
        *(undefined1 *)((int)param_1 + 1) = puVar14[2];
        param_1 = (undefined8 *)((int)param_1 + 3);
        *puVar1 = puVar14[4];
        param_2 = param_2 + 1;
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
    }
    else {
      do {
        uVar15 = *(ulonglong *)((uint)*param_2 * 8 + param_3) & _DAT_1000ad50;
        uVar17 = *(ulonglong *)((uint)param_2[1] * 8 + param_3) & _DAT_1000ad50;
        uVar16 = uVar15 >> 0x18 | uVar17 << 0x18;
        uVar18 = *(ulonglong *)((uint)param_2[2] * 8 + param_3) & _DAT_1000ad50;
        uVar19 = uVar18 << 8 | uVar17 >> 0x28;
        uVar20 = *(ulonglong *)((uint)param_2[3] * 8 + param_3) & _DAT_1000ad50;
        uVar21 = uVar20 >> 8 | uVar18 >> 0x38;
        uVar22 = *(ulonglong *)((uint)param_2[4] * 8 + param_3) & _DAT_1000ad50;
        uVar24 = *(ulonglong *)((uint)param_2[5] * 8 + param_3) & _DAT_1000ad50;
        uVar23 = uVar22 >> 0x18 | uVar24 << 0x18;
        sVar3 = (short)(uVar15 >> 0x18);
        sVar4 = (short)(uVar16 >> 0x10);
        sVar5 = (short)(uVar16 >> 0x20);
        sVar6 = (short)(uVar17 >> 0x18);
        sVar8 = (short)uVar19;
        sVar9 = (short)(uVar19 >> 0x10);
        sVar10 = (short)(uVar18 >> 0x18);
        sVar11 = (short)(uVar18 >> 0x28);
        bVar2 = param_2[6];
        *param_1 = CONCAT17((0 < sVar11) * (sVar11 < 0x100) * (char)(uVar18 >> 0x28) -
                            (0xff < sVar11),
                            CONCAT16((0 < sVar10) * (sVar10 < 0x100) * (char)(uVar18 >> 0x18) -
                                     (0xff < sVar10),
                                     CONCAT15((0 < sVar9) * (sVar9 < 0x100) * (char)(uVar19 >> 0x10)
                                              - (0xff < sVar9),
                                              CONCAT14((0 < sVar8) * (sVar8 < 0x100) *
                                                       (char)(uVar17 >> 0x28) - (0xff < sVar8),
                                                       CONCAT13((0 < sVar6) * (sVar6 < 0x100) *
                                                                (char)(uVar17 >> 0x18) -
                                                                (0xff < sVar6),
                                                                CONCAT12((0 < sVar5) *
                                                                         (sVar5 < 0x100) *
                                                                         (char)(uVar16 >> 0x20) -
                                                                         (0xff < sVar5),
                                                                         CONCAT11((0 < sVar4) *
                                                                                  (sVar4 < 0x100) *
                                                                                  (char)(uVar15 >>
                                                                                        0x28) -
                                                                                  (0xff < sVar4),
                                                                                  (0 < sVar3) *
                                                                                  (sVar3 < 0x100) *
                                                                                  (char)(uVar15 >>
                                                                                        0x18) -
                                                                                  (0xff < sVar3)))))
                                             )));
        uVar15 = *(ulonglong *)((uint)bVar2 * 8 + param_3) & _DAT_1000ad50;
        uVar16 = uVar15 << 8 | uVar24 >> 0x28;
        sVar3 = (short)uVar21;
        sVar4 = (short)(uVar20 >> 0x18);
        sVar5 = (short)(uVar20 >> 0x28);
        bVar12 = (byte)(uVar20 >> 0x38);
        uVar7 = (ushort)bVar12;
        sVar6 = (short)(uVar22 >> 0x18);
        sVar8 = (short)(uVar23 >> 0x10);
        sVar9 = (short)(uVar23 >> 0x20);
        sVar10 = (short)(uVar24 >> 0x18);
        bVar2 = param_2[7];
        param_1[1] = CONCAT17((0 < sVar10) * (sVar10 < 0x100) * (char)(uVar24 >> 0x18) -
                              (0xff < sVar10),
                              CONCAT16((0 < sVar9) * (sVar9 < 0x100) * (char)(uVar23 >> 0x20) -
                                       (0xff < sVar9),
                                       CONCAT15((0 < sVar8) * (sVar8 < 0x100) *
                                                (char)(uVar22 >> 0x28) - (0xff < sVar8),
                                                CONCAT14((0 < sVar6) * (sVar6 < 0x100) *
                                                         (char)(uVar22 >> 0x18) - (0xff < sVar6),
                                                         CONCAT13((uVar7 != 0) * (uVar7 < 0x100) *
                                                                  bVar12 - (0xff < uVar7),
                                                                  CONCAT12((0 < sVar5) *
                                                                           (sVar5 < 0x100) *
                                                                           (char)(uVar20 >> 0x28) -
                                                                           (0xff < sVar5),
                                                                           CONCAT11((0 < sVar4) *
                                                                                    (sVar4 < 0x100)
                                                                                    * (char)(uVar20 
                                                  >> 0x18) - (0xff < sVar4),
                                                  (0 < sVar3) * (sVar3 < 0x100) * (char)uVar21 -
                                                  (0xff < sVar3))))))));
        param_2 = param_2 + 8;
        uVar17 = *(ulonglong *)((uint)bVar2 * 8 + param_3) & _DAT_1000ad50;
        uVar18 = uVar17 >> 8 | uVar15 >> 0x38;
        sVar3 = (short)uVar16;
        sVar4 = (short)(uVar16 >> 0x10);
        sVar5 = (short)(uVar15 >> 0x18);
        sVar6 = (short)(uVar15 >> 0x28);
        sVar8 = (short)uVar18;
        sVar9 = (short)(uVar17 >> 0x18);
        sVar10 = (short)(uVar17 >> 0x28);
        bVar2 = (byte)(uVar17 >> 0x38);
        uVar7 = (ushort)bVar2;
        param_1[2] = CONCAT17((uVar7 != 0) * (uVar7 < 0x100) * bVar2 - (0xff < uVar7),
                              CONCAT16((0 < sVar10) * (sVar10 < 0x100) * (char)(uVar17 >> 0x28) -
                                       (0xff < sVar10),
                                       CONCAT15((0 < sVar9) * (sVar9 < 0x100) *
                                                (char)(uVar17 >> 0x18) - (0xff < sVar9),
                                                CONCAT14((0 < sVar8) * (sVar8 < 0x100) *
                                                         (char)uVar18 - (0xff < sVar8),
                                                         CONCAT13((0 < sVar6) * (sVar6 < 0x100) *
                                                                  (char)(uVar15 >> 0x28) -
                                                                  (0xff < sVar6),
                                                                  CONCAT12((0 < sVar5) *
                                                                           (sVar5 < 0x100) *
                                                                           (char)(uVar15 >> 0x18) -
                                                                           (0xff < sVar5),
                                                                           CONCAT11((0 < sVar4) *
                                                                                    (sVar4 < 0x100)
                                                                                    * (char)(uVar16 
                                                  >> 0x10) - (0xff < sVar4),
                                                  (0 < sVar3) * (sVar3 < 0x100) *
                                                  (char)(uVar24 >> 0x28) - (0xff < sVar3))))))));
        param_1 = param_1 + 3;
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
      uVar13 = DAT_1000ad86 & 0xffff0007;
      if ((DAT_1000ad86 & 7) != 0) {
        do {
          puVar14 = (undefined1 *)((uint)*param_2 * 8 + param_3 + 3);
          *(undefined1 *)param_1 = *puVar14;
          puVar1 = (undefined1 *)((int)param_1 + 2);
          *(undefined1 *)((int)param_1 + 1) = puVar14[2];
          param_1 = (undefined8 *)((int)param_1 + 3);
          *puVar1 = puVar14[4];
          param_2 = param_2 + 1;
          uVar13 = uVar13 - 1;
        } while (uVar13 != 0);
      }
    }
  }
  return;
}



/* ==== FUN_10002f13 @ 10002f13 ==== 
 * signature: undefined __stdcall FUN_10002f13(byte * param_1, ushort * param_2)
 * body: 10002f13-10002f6a
 */

void FUN_10002f13(byte *param_1,ushort *param_2)

{
  ushort uVar1;
  byte bVar2;
  uint uVar3;
  
  uVar3 = (uint)DAT_1000ad86;
  if (DAT_1000ad86 != 0) {
    while( true ) {
      uVar1 = *param_2;
      bVar2 = (byte)(uVar1 >> 8);
      *param_1 = (bVar2 >> 2) << 3 | (bVar2 & 0x7f) >> 4;
      bVar2 = (byte)(uVar1 >> 5);
      param_1[1] = bVar2 << 3 | (bVar2 & 0x1f) >> 2;
      param_1[2] = (byte)uVar1 << 3 | ((byte)uVar1 & 0x1f) >> 2;
      uVar3 = uVar3 - 1;
      if (uVar3 == 0) break;
      param_2 = param_2 + 1;
      param_1 = param_1 + 3;
    }
  }
  return;
}



/* ==== FUN_10002f6b @ 10002f6b ==== 
 * signature: undefined __stdcall FUN_10002f6b(undefined1 * param_1, undefined2 * param_2)
 * body: 10002f6b-10002fa8
 */

void FUN_10002f6b(undefined1 *param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  uint uVar2;
  
  uVar2 = (uint)DAT_1000ad86;
  if (DAT_1000ad86 != 0) {
    while( true ) {
      uVar1 = *param_2;
      *param_1 = *(undefined1 *)(param_2 + 1);
      param_1[1] = (char)((ushort)uVar1 >> 8);
      param_1[2] = (char)uVar1;
      uVar2 = uVar2 - 1;
      if (uVar2 == 0) break;
      param_2 = (undefined2 *)((int)param_2 + 3);
      param_1 = param_1 + 3;
    }
  }
  return;
}



/* ==== FUN_10002fa9 @ 10002fa9 ==== 
 * signature: undefined __stdcall FUN_10002fa9(undefined1 * param_1, undefined4 * param_2)
 * body: 10002fa9-10002fe2
 */

void FUN_10002fa9(undefined1 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = (uint)DAT_1000ad86;
  if (DAT_1000ad86 != 0) {
    while( true ) {
      uVar1 = *param_2;
      *param_1 = (char)((uint)uVar1 >> 0x10);
      param_1[1] = (char)((uint)uVar1 >> 8);
      param_1[2] = (char)uVar1;
      uVar2 = uVar2 - 1;
      if (uVar2 == 0) break;
      param_2 = param_2 + 1;
      param_1 = param_1 + 3;
    }
  }
  return;
}



/* ==== FUN_10002fe3 @ 10002fe3 ==== 
 * signature: undefined __stdcall FUN_10002fe3(byte * param_1, ushort * param_2)
 * body: 10002fe3-1000304e
 */

void FUN_10002fe3(byte *param_1,ushort *param_2)

{
  ushort uVar1;
  byte bVar2;
  uint uVar3;
  
  uVar3 = (uint)DAT_1000ad86;
  if (DAT_1000ad86 != 0) {
    while( true ) {
      uVar1 = *param_2;
      bVar2 = (byte)(uVar1 >> 8);
      *param_1 = (bVar2 >> 2) << 3 | (bVar2 & 0x7f) >> 4;
      bVar2 = (byte)(uVar1 >> 5);
      param_1[1] = bVar2 << 3 | (bVar2 & 0x1f) >> 2;
      param_1[2] = (byte)uVar1 << 3 | ((byte)uVar1 & 0x1f) >> 2;
      uVar3 = uVar3 - 1;
      if (uVar3 == 0) break;
      param_2 = param_2 + 1;
      param_1 = param_1 + 3;
    }
  }
  return;
}



/* ==== FUN_1000304f @ 1000304f ==== 
 * signature: undefined __stdcall FUN_1000304f(undefined1 * param_1, undefined2 * param_2)
 * body: 1000304f-100030a0
 */

void FUN_1000304f(undefined1 *param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  uint uVar2;
  
  uVar2 = (uint)DAT_1000ad86;
  if (DAT_1000ad86 != 0) {
    while( true ) {
      uVar1 = *param_2;
      *param_1 = *(undefined1 *)(param_2 + 1);
      param_1[1] = (char)((ushort)uVar1 >> 8);
      param_1[2] = (char)uVar1;
      uVar2 = uVar2 - 1;
      if (uVar2 == 0) break;
      param_2 = (undefined2 *)((int)param_2 + 3);
      param_1 = param_1 + 3;
    }
  }
  return;
}



/* ==== FUN_100030a1 @ 100030a1 ==== 
 * signature: undefined __stdcall FUN_100030a1(undefined1 * param_1, undefined4 * param_2)
 * body: 100030a1-100030ee
 */

void FUN_100030a1(undefined1 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = (uint)DAT_1000ad86;
  if (DAT_1000ad86 != 0) {
    while( true ) {
      uVar1 = *param_2;
      *param_1 = (char)((uint)uVar1 >> 0x10);
      param_1[1] = (char)((uint)uVar1 >> 8);
      param_1[2] = (char)uVar1;
      uVar2 = uVar2 - 1;
      if (uVar2 == 0) break;
      param_2 = param_2 + 1;
      param_1 = param_1 + 3;
    }
  }
  return;
}



/* ==== FUN_100030ef @ 100030ef ==== 
 * signature: undefined __stdcall FUN_100030ef(undefined2 * param_1, ulonglong * param_2, undefined * param_3)
 * body: 100030ef-10003283
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100030ef(undefined2 *param_1,ulonglong *param_2,undefined *param_3)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  undefined2 in_ES;
  undefined2 in_DS;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined2 local_10 [3];
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  
  if (DAT_1000ad86 != 0) {
    iVar6 = DAT_1000adb0;
    uVar10 = DAT_1000ad48;
    uVar9 = DAT_1000ad40;
    for (uVar5 = DAT_1000ad86 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      if (param_3 != (undefined *)0x0) {
        local_a = CONCAT11((char)*param_2,(char)*param_2);
        local_8 = CONCAT11(*(undefined1 *)((int)param_2 + 1),*(undefined1 *)((int)param_2 + 1));
        local_6 = CONCAT11(*(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 2));
        cVar1 = (*(code *)param_3)(&local_a,local_10,iVar6,uVar5,in_ES,in_DS);
        if (cVar1 != '\0') goto LAB_1000326c;
      }
      uVar7 = *param_2 << 8 & uVar9 | *param_2 & uVar10;
      uVar8 = *(ulonglong *)((int)param_2 + 6) << 8 & uVar9 |
              *(ulonglong *)((int)param_2 + 6) & uVar10;
      uVar7 = CONCAT44((uint)((uVar7 & _DAT_1000ad38) >> 0x33),(uint)(uVar7 & _DAT_1000ad38) >> 0x13
                      ) |
              CONCAT44((int)((uVar7 & _DAT_1000ad28) >> 0x20) << 7,(int)(uVar7 & _DAT_1000ad28) << 7
                      ) |
              CONCAT44((uint)((uVar7 & _DAT_1000ad30) >> 0x26),(uint)(uVar7 & _DAT_1000ad30) >> 6);
      uVar8 = CONCAT44((uint)((uVar8 & _DAT_1000ad38) >> 0x33),(uint)(uVar8 & _DAT_1000ad38) >> 0x13
                      ) |
              CONCAT44((int)((uVar8 & _DAT_1000ad28) >> 0x20) << 7,(int)(uVar8 & _DAT_1000ad28) << 7
                      ) |
              CONCAT44((uint)((uVar8 & _DAT_1000ad30) >> 0x26),(uint)(uVar8 & _DAT_1000ad30) >> 6);
      *param_1 = CONCAT11(*(undefined1 *)((int)(uVar7 >> 0x20) + iVar6),
                          *(undefined1 *)((int)uVar7 + iVar6));
      param_1[1] = CONCAT11(*(undefined1 *)((int)(uVar8 >> 0x20) + iVar6),
                            *(undefined1 *)((int)uVar8 + iVar6));
      param_2 = (ulonglong *)((int)param_2 + 0xc);
      param_1 = param_1 + 2;
    }
    uVar5 = DAT_1000ad86 & 3;
    if ((DAT_1000ad86 & 3) != 0) {
      while( true ) {
        bVar2 = (byte)*param_2 + 4;
        if (0xfb < (byte)*param_2) {
          bVar2 = 0xff;
        }
        bVar3 = *(byte *)((int)param_2 + 1) + 4;
        if (0xfb < *(byte *)((int)param_2 + 1)) {
          bVar3 = 0xff;
        }
        uVar4 = CONCAT11(bVar3 >> 3,*(byte *)((int)param_2 + 2) + 4);
        if (0xfb < *(byte *)((int)param_2 + 2)) {
          uVar4 = (ushort)CONCAT31((uint3)(bVar3 >> 3),0xff);
        }
        local_10[0]._0_1_ =
             *(undefined1 *)
              ((uint)CONCAT11((byte)(uVar4 >> 0xb) | bVar2 >> 1 & 0x7c,(char)(uVar4 >> 3)) + iVar6);
LAB_1000326c:
        *(undefined1 *)param_1 = (undefined1)local_10[0];
        uVar5 = uVar5 - 1;
        if (uVar5 == 0) break;
        param_2 = (ulonglong *)((int)param_2 + 3);
        param_1 = (undefined2 *)((int)param_1 + 1);
      }
    }
  }
  return;
}



/* ==== FUN_10003284 @ 10003284 ==== 
 * signature: undefined __stdcall FUN_10003284(ushort * param_1, ulonglong * param_2, undefined * param_3)
 * body: 10003284-10003420
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10003284(ushort *param_1,ulonglong *param_2,undefined *param_3)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  undefined2 in_ES;
  undefined2 in_DS;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined2 local_10 [3];
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  
  if (DAT_1000ad86 != 0) {
    iVar6 = DAT_1000adb0;
    uVar10 = DAT_1000ad48;
    uVar9 = DAT_1000ad40;
    for (uVar5 = DAT_1000ad86 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      if (param_3 != (undefined *)0x0) {
        local_a = CONCAT11((char)*param_2,(char)*param_2);
        local_8 = CONCAT11(*(undefined1 *)((int)param_2 + 1),*(undefined1 *)((int)param_2 + 1));
        local_6 = CONCAT11(*(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 2));
        cVar1 = (*(code *)param_3)(&local_a,local_10,iVar6,uVar5,in_ES,in_DS);
        if (cVar1 != '\0') goto LAB_10003407;
      }
      uVar7 = *param_2 << 8 & uVar9 | *param_2 & uVar10;
      uVar8 = *(ulonglong *)((int)param_2 + 6) << 8 & uVar9 |
              *(ulonglong *)((int)param_2 + 6) & uVar10;
      uVar7 = CONCAT44((uint)((uVar7 & _DAT_1000ad38) >> 0x33),(uint)(uVar7 & _DAT_1000ad38) >> 0x13
                      ) |
              CONCAT44((int)((uVar7 & _DAT_1000ad28) >> 0x20) << 7,(int)(uVar7 & _DAT_1000ad28) << 7
                      ) |
              CONCAT44((uint)((uVar7 & _DAT_1000ad30) >> 0x26),(uint)(uVar7 & _DAT_1000ad30) >> 6);
      uVar8 = CONCAT44((uint)((uVar8 & _DAT_1000ad38) >> 0x33),(uint)(uVar8 & _DAT_1000ad38) >> 0x13
                      ) |
              CONCAT44((int)((uVar8 & _DAT_1000ad28) >> 0x20) << 7,(int)(uVar8 & _DAT_1000ad28) << 7
                      ) |
              CONCAT44((uint)((uVar8 & _DAT_1000ad30) >> 0x26),(uint)(uVar8 & _DAT_1000ad30) >> 6);
      *param_1 = ~CONCAT11(*(undefined1 *)((int)(uVar7 >> 0x20) + iVar6),
                           *(undefined1 *)((int)uVar7 + iVar6));
      param_1[1] = ~CONCAT11(*(undefined1 *)((int)(uVar8 >> 0x20) + iVar6),
                             *(undefined1 *)((int)uVar8 + iVar6));
      param_2 = (ulonglong *)((int)param_2 + 0xc);
      param_1 = param_1 + 2;
    }
    uVar5 = DAT_1000ad86 & 3;
    if ((DAT_1000ad86 & 3) != 0) {
      while( true ) {
        bVar2 = (byte)*param_2 + 4;
        if (0xfb < (byte)*param_2) {
          bVar2 = 0xff;
        }
        bVar3 = *(byte *)((int)param_2 + 1) + 4;
        if (0xfb < *(byte *)((int)param_2 + 1)) {
          bVar3 = 0xff;
        }
        uVar4 = CONCAT11(bVar3 >> 3,*(byte *)((int)param_2 + 2) + 4);
        if (0xfb < *(byte *)((int)param_2 + 2)) {
          uVar4 = (ushort)CONCAT31((uint3)(bVar3 >> 3),0xff);
        }
        local_10[0]._0_1_ =
             *(byte *)((uint)CONCAT11((byte)(uVar4 >> 0xb) | bVar2 >> 1 & 0x7c,(char)(uVar4 >> 3)) +
                      iVar6);
LAB_10003407:
        *(byte *)param_1 = ~(byte)local_10[0];
        uVar5 = uVar5 - 1;
        if (uVar5 == 0) break;
        param_2 = (ulonglong *)((int)param_2 + 3);
        param_1 = (ushort *)((int)param_1 + 1);
      }
    }
  }
  return;
}



/* ==== FUN_10003421 @ 10003421 ==== 
 * signature: undefined __stdcall FUN_10003421(ushort * param_1, byte * param_2)
 * body: 10003421-1000347a
 */

void FUN_10003421(ushort *param_1,byte *param_2)

{
  short sVar1;
  
  sVar1 = DAT_1000ad86;
  if (DAT_1000ad86 != 0) {
    while( true ) {
      *param_1 = (*param_2 & 0xfff8) << 7 | (param_2[1] & 0xfff8) << 2 | (ushort)(param_2[2] >> 3);
      if ((short)(sVar1 + -1) == 0) break;
      param_2 = param_2 + 3;
      param_1 = param_1 + 1;
      sVar1 = sVar1 + -1;
    }
  }
  return;
}



/* ==== FUN_1000347b @ 1000347b ==== 
 * signature: undefined __stdcall FUN_1000347b(undefined1 * param_1, undefined1 * param_2)
 * body: 1000347b-100034b4
 */

void FUN_1000347b(undefined1 *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  short sVar3;
  
  sVar3 = DAT_1000ad86;
  if (DAT_1000ad86 != 0) {
    while( true ) {
      uVar1 = *param_2;
      uVar2 = param_2[1];
      *param_1 = param_2[2];
      param_1[1] = uVar2;
      param_1[2] = uVar1;
      if ((short)(sVar3 + -1) == 0) break;
      param_2 = param_2 + 3;
      param_1 = param_1 + 3;
      sVar3 = sVar3 + -1;
    }
  }
  return;
}



/* ==== FUN_100034b5 @ 100034b5 ==== 
 * signature: undefined __stdcall FUN_100034b5(undefined1 * param_1, undefined1 * param_2)
 * body: 100034b5-100034f3
 */

void FUN_100034b5(undefined1 *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  short sVar3;
  
  sVar3 = DAT_1000ad86;
  if (DAT_1000ad86 != 0) {
    while( true ) {
      uVar1 = *param_2;
      uVar2 = param_2[1];
      *param_1 = param_2[2];
      param_1[1] = uVar2;
      param_1[2] = uVar1;
      param_1[3] = 0;
      if ((short)(sVar3 + -1) == 0) break;
      param_2 = param_2 + 3;
      param_1 = param_1 + 4;
      sVar3 = sVar3 + -1;
    }
  }
  return;
}



/* ==== FUN_100034f4 @ 100034f4 ==== 
 * signature: undefined __stdcall FUN_100034f4(undefined1 param_1, ulonglong * param_2, int param_3, int param_4, int param_5)
 * body: 100034f4-10003559
 */

void FUN_100034f4(undefined1 param_1,ulonglong *param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  ulonglong uVar7;
  
  uVar7 = (ulonglong)CONCAT11(param_1,param_1);
  if (0 < param_4) {
    do {
      uVar2 = CONCAT22((short)uVar7,(short)uVar7);
      uVar7 = CONCAT44(uVar2,uVar2);
      uVar5 = -(int)param_2 & 7;
      if (uVar5 == 0) {
LAB_10003527:
        uVar5 = param_3 - uVar5;
        uVar3 = uVar5 >> 3;
        if (uVar5 >> 3 != 0 && -1 < (int)uVar5) {
          do {
            *param_2 = uVar7;
            param_2 = param_2 + 1;
            uVar4 = uVar3 - 1;
            bVar1 = 0 < (int)uVar3;
            uVar3 = uVar4;
          } while (uVar4 != 0 && bVar1);
        }
      }
      else {
        uVar3 = uVar5;
        if ((int)uVar5 < param_3) {
          for (; uVar3 != 0; uVar3 = uVar3 - 1) {
            *(undefined1 *)param_2 = param_1;
            param_2 = (ulonglong *)((int)param_2 + 1);
          }
          goto LAB_10003527;
        }
      }
      uVar5 = uVar5 & 7;
      if (uVar5 != 0) {
        for (; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined1 *)param_2 = param_1;
          param_2 = (ulonglong *)((int)param_2 + 1);
        }
      }
      param_2 = (ulonglong *)((int)param_2 + param_5);
      iVar6 = param_4 + -1;
      bVar1 = 0 < param_4;
      param_4 = iVar6;
    } while (iVar6 != 0 && bVar1);
  }
  return;
}



/* ==== FUN_1000355a @ 1000355a ==== 
 * signature: undefined __stdcall FUN_1000355a(void)
 * body: 1000355a-1000355a
 */

void FUN_1000355a(void)

{
  return;
}



/* ==== FUN_1000355b @ 1000355b ==== 
 * signature: undefined __stdcall FUN_1000355b(ulonglong * param_1, ulonglong * param_2, uint param_3)
 * body: 1000355b-100035ae
 */

void FUN_1000355b(ulonglong *param_1,ulonglong *param_2,uint param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  uint uVar3;
  
  uVar2 = *param_1;
  for (uVar3 = param_3 >> 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    uVar1 = param_1[1];
    *param_2 = ~uVar2;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
    uVar2 = uVar1;
  }
  for (uVar3 = param_3 & 7; uVar3 != 0; uVar3 = uVar3 - 1) {
    uVar2 = *param_1;
    param_1 = (ulonglong *)((int)param_1 + 1);
    *(byte *)param_2 = ~(byte)uVar2;
    param_2 = (ulonglong *)((int)param_2 + 1);
  }
  return;
}



/* ==== USER32.DLL::MessageBoxA @ 1000393a ==== 
 * signature: int __stdcall MessageBoxA(HWND hWnd, LPCSTR lpText, LPCSTR lpCaption, UINT uType)
 * body: 1000393a-1000393f
 * thunk to: USER32.DLL::MessageBoxA
 */

int MessageBoxA(HWND hWnd,LPCSTR lpText,LPCSTR lpCaption,UINT uType)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000393a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = MessageBoxA(hWnd,lpText,lpCaption,uType);
  return iVar1;
}



/* ==== USER32.DLL::GetActiveWindow @ 10003940 ==== 
 * signature: HWND __stdcall GetActiveWindow(void)
 * body: 10003940-10003945
 * thunk to: USER32.DLL::GetActiveWindow
 */

HWND GetActiveWindow(void)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10003940. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetActiveWindow();
  return pHVar1;
}



/* ==== USER32.DLL::wvsprintfA @ 10003946 ==== 
 * signature: int __stdcall wvsprintfA(LPSTR param_1, LPCSTR param_2, va_list arglist)
 * body: 10003946-1000394b
 * thunk to: USER32.DLL::wvsprintfA
 */

int wvsprintfA(LPSTR param_1,LPCSTR param_2,va_list arglist)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10003946. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = wvsprintfA(param_1,param_2,arglist);
  return iVar1;
}



/* ==== FUN_1000394c @ 1000394c ==== 
 * signature: undefined FUN_1000394c(void)
 * body: 1000394c-1000394c
 */

void FUN_1000394c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000394d @ 1000394d ==== 
 * signature: undefined FUN_1000394d(void)
 * body: 1000394d-1000394d
 */

void FUN_1000394d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000394e @ 1000394e ==== 
 * signature: undefined FUN_1000394e(void)
 * body: 1000394e-1000394e
 */

void FUN_1000394e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000394f @ 1000394f ==== 
 * signature: undefined FUN_1000394f(void)
 * body: 1000394f-1000394f
 */

void FUN_1000394f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __CRT_INIT@12 @ 10003950 ==== 
 * signature: undefined4 __stdcall __CRT_INIT@12(undefined4 param_1, int param_2)
 * body: 10003950-10003aaa
 * note: Library Function - Single Match  __CRT_INIT@12  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __CRT_INIT@12
   
   Library: Visual Studio 1998 Release */

undefined4 __CRT_INIT_12(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 != 1) {
    if (param_2 != 0) {
      if (param_2 == 3) {
        __freeptd((_ptiddata)0x0);
      }
      return 1;
    }
    if (0 < DAT_1000ade0) {
      DAT_1000ade0 = DAT_1000ade0 + -1;
      if (DAT_1000ae34 == 0) {
        __cexit();
      }
      __ioterm();
      __mtterm();
      __heap_term();
      return 1;
    }
    return 0;
  }
  DAT_1000adfc = GetVersion();
  if (DAT_1000adf4 == 0) {
    if (((char)DAT_1000adfc == '\x03') && ((DAT_1000adfc & 0x80000000) != 0)) {
      FUN_10004c40(2);
    }
    hModule = GetModuleHandleA("kernel32.dll");
    if (hModule != (HMODULE)0x0) {
      pFVar1 = GetProcAddress(hModule,"IsTNT");
      if (pFVar1 != (FARPROC)0x0) {
        FUN_10004c40(1);
      }
    }
  }
  iVar2 = __heap_init();
  if (iVar2 == 0) {
    return 0;
  }
  _DAT_1000ae08 = DAT_1000adfc >> 8 & 0xff;
  _DAT_1000ae04 = DAT_1000adfc & 0xff;
  _DAT_1000ae00 = _DAT_1000ae04 * 0x100 + _DAT_1000ae08;
  DAT_1000adfc = DAT_1000adfc >> 0x10;
  iVar2 = __mtinit();
  if (iVar2 == 0) {
    __heap_term();
    return 0;
  }
  DAT_1000d9c4 = GetCommandLineA();
  DAT_1000ade4 = ___crtGetEnvironmentStringsA();
  if ((DAT_1000d9c4 != (LPSTR)0x0) && (DAT_1000ade4 != (LPVOID)0x0)) {
    __ioinit();
    ___initmbctable();
    __setargv();
    __setenvp();
    __cinit(unaff_retaddr);
    DAT_1000ade0 = DAT_1000ade0 + 1;
    return 1;
  }
  __mtterm();
  __heap_term();
  return 0;
}



/* ==== entry @ 10003ab0 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 10003ab0-10003b6e
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 1;
  if ((param_2 == 0) && (DAT_1000ade0 == 0)) {
    return 0;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_1000d9d4 != (code *)0x0) {
      iVar1 = (*DAT_1000d9d4)(param_1,param_2,param_3);
    }
    if ((iVar1 == 0) || (iVar1 = __CRT_INIT_12(param_1,param_2), iVar1 == 0)) {
      return 0;
    }
  }
  iVar1 = thunk_FUN_100014d0(param_1);
  if ((param_2 == 1) && (iVar1 == 0)) {
    __CRT_INIT_12(param_1,0);
  }
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = __CRT_INIT_12(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_1000d9d4 != (code *)0x0)) {
      iVar1 = (*DAT_1000d9d4)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}



/* ==== __amsg_exit @ 10003b70 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 10003b70-10003ba3
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10003ba4-10003ba7
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_1000adf0 == 1) || ((DAT_1000adf0 == 0 && (DAT_1000adf4 == 1)))) {
    __FF_MSGBANNER();
  }
  __NMSG_WRITE(param_1);
  (*(code *)PTR___exit_1000adec)(0xff);
  return;
}



/* ==== __cinit @ 10003bb0 ==== 
 * signature: int __cdecl __cinit(int param_1)
 * body: 10003bb0-10003bdf
 * note: Library Function - Single Match  __cinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __cinit(int param_1)

{
  int iVar1;
  
  if (DAT_1000d9c0 != (code *)0x0) {
    (*DAT_1000d9c0)();
  }
  __initterm((undefined4 *)&DAT_1000a208,(undefined4 *)&DAT_1000a410);
  iVar1 = __initterm((undefined4 *)&DAT_1000a000,(undefined4 *)&DAT_1000a104);
  return iVar1;
}



/* ==== FUN_10003be0 @ 10003be0 ==== 
 * signature: undefined __cdecl FUN_10003be0(UINT param_1)
 * body: 10003be0-10003bf1
 */

void __cdecl FUN_10003be0(UINT param_1)

{
  doexit(param_1,0,0);
  return;
}



/* ==== __exit @ 10003c00 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 10003c00-10003c11
 * note: Library Function - Single Match  __exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(int _Code)

{
  doexit(_Code,1,0);
  return;
}



/* ==== __cexit @ 10003c20 ==== 
 * signature: void __cdecl __cexit(void)
 * body: 10003c20-10003c2e
 * note: Library Function - Single Match  __cexit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cexit
   
   Library: Visual Studio 1998 Release */

void __cdecl __cexit(void)

{
  doexit(0,0,1);
  return;
}



/* ==== FUN_10003c30 @ 10003c30 ==== 
 * signature: undefined __stdcall FUN_10003c30(void)
 * body: 10003c30-10003c3e
 */

void FUN_10003c30(void)

{
  doexit(0,1,1);
  return;
}



/* ==== FUN_10003c3f @ 10003c3f ==== 
 * signature: undefined FUN_10003c3f(void)
 * body: 10003c3f-10003c3f
 */

void FUN_10003c3f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== doexit @ 10003c40 ==== 
 * signature: undefined __cdecl doexit(UINT param_1, int param_2, int param_3)
 * body: 10003c40-10003cec
 * note: Library Function - Single Match  _doexit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10003ced-10003cf0
 */

/* Library Function - Single Match
    _doexit
   
   Library: Visual Studio 1998 Release */

void __cdecl doexit(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  FID_conflict___lockexit();
  if (DAT_1000ae38 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_1000ae34 = 1;
  DAT_1000ae30 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_1000d9bc != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_1000d9ac + -4), DAT_1000d9bc <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_1000d9bc <= puVar1);
    }
    __initterm((undefined4 *)&DAT_1000a514,(undefined4 *)&DAT_1000a71c);
  }
  __initterm((undefined4 *)&DAT_1000a820,(undefined4 *)&DAT_1000a924);
  if (param_3 != 0) {
    FID_conflict___lockexit();
    return;
  }
  DAT_1000ae38 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}



/* ==== FID_conflict:__lockexit @ 10003d00 ==== 
 * signature: void __cdecl FID_conflict:__lockexit(void)
 * body: 10003d00-10003d0a
 * note: Library Function - Multiple Matches With Different Base Names  __lockexit  __unlockexit  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lockexit
    __unlockexit
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lockexit(void)

{
  __lock(0xd);
  return;
}



/* ==== FID_conflict:__lockexit @ 10003d10 ==== 
 * signature: void __cdecl FID_conflict:__lockexit(void)
 * body: 10003d10-10003d1a
 * note: Library Function - Multiple Matches With Different Base Names  __lockexit  __unlockexit  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lockexit
    __unlockexit
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lockexit(void)

{
  FUN_10004fd0(0xd);
  return;
}



/* ==== __initterm @ 10003d20 ==== 
 * signature: undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
 * body: 10003d20-10003d3f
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



/* ==== __mtinit @ 10003d40 ==== 
 * signature: int __cdecl __mtinit(void)
 * body: 10003d40-10003d9f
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
  DAT_1000ae3c = TlsAlloc();
  if (DAT_1000ae3c == 0xffffffff) {
    return 0;
  }
  _Ptd = _calloc(1,0x74);
  if (_Ptd != (_ptiddata)0x0) {
    BVar1 = TlsSetValue(DAT_1000ae3c,_Ptd);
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



/* ==== __mtterm @ 10003da0 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 10003da0-10003dc0
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_1000ae3c != 0xffffffff) {
    TlsFree(DAT_1000ae3c);
    DAT_1000ae3c = 0xffffffff;
  }
  return;
}



/* ==== __initptd @ 10003dd0 ==== 
 * signature: void __cdecl __initptd(_ptiddata _Ptd, pthreadlocinfo _Locale)
 * body: 10003dd0-10003de2
 * note: Library Function - Single Match  __initptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __initptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __initptd(_ptiddata _Ptd,pthreadlocinfo _Locale)

{
  *(undefined **)(_Ptd->_con_ch_buf + 4) = &DAT_1000b1e8;
  _Ptd->_holdrand = 1;
  return;
}



/* ==== __getptd @ 10003df0 ==== 
 * signature: _ptiddata __cdecl __getptd(void)
 * body: 10003df0-10003e5e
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
  _Ptd = TlsGetValue(DAT_1000ae3c);
  if (_Ptd == (_ptiddata)0x0) {
    _Ptd = _calloc(1,0x74);
    if (_Ptd != (_ptiddata)0x0) {
      BVar1 = TlsSetValue(DAT_1000ae3c,_Ptd);
      if (BVar1 != 0) {
        __initptd(_Ptd,unaff_EDI);
        DVar2 = GetCurrentThreadId();
        _Ptd->_tid = DVar2;
        _Ptd->_thandle = 0xffffffff;
        goto LAB_10003e53;
      }
    }
    __amsg_exit(0x10);
  }
LAB_10003e53:
  SetLastError(dwErrCode);
  return _Ptd;
}



/* ==== __freeptd @ 10003e60 ==== 
 * signature: void __cdecl __freeptd(_ptiddata _Ptd)
 * body: 10003e60-10003f00
 * note: Library Function - Single Match  __freeptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freeptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __freeptd(_ptiddata _Ptd)

{
  if (DAT_1000ae3c != 0xffffffff) {
    if ((_Ptd != (_ptiddata)0x0) || (_Ptd = TlsGetValue(DAT_1000ae3c), _Ptd != (_ptiddata)0x0)) {
      if (_Ptd->_errmsg != (char *)0x0) {
        _free(_Ptd->_errmsg);
      }
      if (_Ptd->_werrmsg != (wchar_t *)0x0) {
        _free(_Ptd->_werrmsg);
      }
      if (_Ptd->_wnamebuf0 != (wchar_t *)0x0) {
        _free(_Ptd->_wnamebuf0);
      }
      if (_Ptd->_wnamebuf1 != (wchar_t *)0x0) {
        _free(_Ptd->_wnamebuf1);
      }
      if (_Ptd->_wasctimebuf != (wchar_t *)0x0) {
        _free(_Ptd->_wasctimebuf);
      }
      if (_Ptd->_gmtimebuf != (void *)0x0) {
        _free(_Ptd->_gmtimebuf);
      }
      _free(_Ptd);
    }
    TlsSetValue(DAT_1000ae3c,(LPVOID)0x0);
    return;
  }
  return;
}



/* ==== KERNEL32.DLL::GetCurrentThreadId @ 10003f10 ==== 
 * signature: DWORD __stdcall GetCurrentThreadId(void)
 * body: 10003f10-10003f15
 * thunk to: KERNEL32.DLL::GetCurrentThreadId
 */

DWORD GetCurrentThreadId(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10003f10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetCurrentThreadId();
  return DVar1;
}



/* ==== FUN_10003f16 @ 10003f16 ==== 
 * signature: undefined FUN_10003f16(void)
 * body: 10003f16-10003f16
 */

void FUN_10003f16(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003f17 @ 10003f17 ==== 
 * signature: undefined FUN_10003f17(void)
 * body: 10003f17-10003f17
 */

void FUN_10003f17(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003f18 @ 10003f18 ==== 
 * signature: undefined FUN_10003f18(void)
 * body: 10003f18-10003f18
 */

void FUN_10003f18(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003f19 @ 10003f19 ==== 
 * signature: undefined FUN_10003f19(void)
 * body: 10003f19-10003f19
 */

void FUN_10003f19(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003f1a @ 10003f1a ==== 
 * signature: undefined FUN_10003f1a(void)
 * body: 10003f1a-10003f1a
 */

void FUN_10003f1a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003f1b @ 10003f1b ==== 
 * signature: undefined FUN_10003f1b(void)
 * body: 10003f1b-10003f1b
 */

void FUN_10003f1b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003f1c @ 10003f1c ==== 
 * signature: undefined FUN_10003f1c(void)
 * body: 10003f1c-10003f1c
 */

void FUN_10003f1c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003f1d @ 10003f1d ==== 
 * signature: undefined FUN_10003f1d(void)
 * body: 10003f1d-10003f1d
 */

void FUN_10003f1d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003f1e @ 10003f1e ==== 
 * signature: undefined FUN_10003f1e(void)
 * body: 10003f1e-10003f1e
 */

void FUN_10003f1e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003f1f @ 10003f1f ==== 
 * signature: undefined FUN_10003f1f(void)
 * body: 10003f1f-10003f1f
 */

void FUN_10003f1f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== KERNEL32.DLL::GetCurrentThread @ 10003f20 ==== 
 * signature: HANDLE __stdcall GetCurrentThread(void)
 * body: 10003f20-10003f25
 * thunk to: KERNEL32.DLL::GetCurrentThread
 */

HANDLE GetCurrentThread(void)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10003f20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = GetCurrentThread();
  return pvVar1;
}



/* ==== FUN_10003f26 @ 10003f26 ==== 
 * signature: undefined FUN_10003f26(void)
 * body: 10003f26-10003f26
 */

void FUN_10003f26(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003f27 @ 10003f27 ==== 
 * signature: undefined FUN_10003f27(void)
 * body: 10003f27-10003f27
 */

void FUN_10003f27(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003f28 @ 10003f28 ==== 
 * signature: undefined FUN_10003f28(void)
 * body: 10003f28-10003f28
 */

void FUN_10003f28(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003f29 @ 10003f29 ==== 
 * signature: undefined FUN_10003f29(void)
 * body: 10003f29-10003f29
 */

void FUN_10003f29(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003f2a @ 10003f2a ==== 
 * signature: undefined FUN_10003f2a(void)
 * body: 10003f2a-10003f2a
 */

void FUN_10003f2a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003f2b @ 10003f2b ==== 
 * signature: undefined FUN_10003f2b(void)
 * body: 10003f2b-10003f2b
 */

void FUN_10003f2b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003f2c @ 10003f2c ==== 
 * signature: undefined FUN_10003f2c(void)
 * body: 10003f2c-10003f2c
 */

void FUN_10003f2c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003f2d @ 10003f2d ==== 
 * signature: undefined FUN_10003f2d(void)
 * body: 10003f2d-10003f2d
 */

void FUN_10003f2d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003f2e @ 10003f2e ==== 
 * signature: undefined FUN_10003f2e(void)
 * body: 10003f2e-10003f2e
 */

void FUN_10003f2e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003f2f @ 10003f2f ==== 
 * signature: undefined FUN_10003f2f(void)
 * body: 10003f2f-10003f2f
 */

void FUN_10003f2f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __heap_init @ 10003f30 ==== 
 * signature: int __cdecl __heap_init(void)
 * body: 10003f30-10003f68
 * note: Library Function - Single Match  __heap_init  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __heap_init
   
   Library: Visual Studio 1998 Release */

int __cdecl __heap_init(void)

{
  undefined **ppuVar1;
  
  DAT_1000d9a0 = HeapCreate(0,0x1000,0);
  if (DAT_1000d9a0 == (HANDLE)0x0) {
    return 0;
  }
  ppuVar1 = ___sbh_new_region();
  if (ppuVar1 == (undefined **)0x0) {
    HeapDestroy(DAT_1000d9a0);
    return 0;
  }
  return 1;
}



/* ==== __heap_term @ 10003f70 ==== 
 * signature: void __cdecl __heap_term(void)
 * body: 10003f70-10003fa9
 * note: Library Function - Single Match  __heap_term  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __heap_term
   
   Library: Visual Studio 1998 Release */

void __cdecl __heap_term(void)

{
  undefined **ppuVar1;
  
  ppuVar1 = &PTR_LOOP_1000b270;
  do {
    if (ppuVar1[0x204] != (undefined *)0x0) {
      VirtualFree(ppuVar1[0x204],0,0x8000);
    }
    ppuVar1 = (undefined **)*ppuVar1;
  } while (ppuVar1 != &PTR_LOOP_1000b270);
  HeapDestroy(DAT_1000d9a0);
  return;
}



/* ==== __ioinit @ 10003fb0 ==== 
 * signature: int __cdecl __ioinit(void)
 * body: 10003fb0-1000418f
 * note: Library Function - Single Match  __ioinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ioinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __ioinit(void)

{
  undefined4 *puVar1;
  DWORD DVar2;
  HANDLE hFile;
  UINT *pUVar3;
  UINT UVar4;
  UINT UVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  _STARTUPINFOA local_44;
  
  puVar1 = _malloc(0x480);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_1000d99c = 0x20;
  DAT_1000d860 = puVar1;
  if (puVar1 < puVar1 + 0x120) {
    do {
      *(undefined1 *)(puVar1 + 1) = 0;
      puVar6 = puVar1 + 9;
      *puVar1 = 0xffffffff;
      *(undefined1 *)((int)puVar1 + 5) = 10;
      puVar1[2] = 0;
      puVar1 = puVar6;
    } while (puVar6 < DAT_1000d860 + 0x120);
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    UVar4 = *(UINT *)local_44.lpReserved2;
    pUVar3 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar7 = (byte *)(UVar4 + (int)pUVar3);
    if (0x7ff < (int)UVar4) {
      UVar4 = 0x800;
    }
    UVar5 = UVar4;
    if ((int)DAT_1000d99c < (int)UVar4) {
      piVar9 = &DAT_1000d864;
      do {
        puVar1 = _malloc(0x480);
        UVar5 = DAT_1000d99c;
        if (puVar1 == (undefined4 *)0x0) break;
        *piVar9 = (int)puVar1;
        DAT_1000d99c = DAT_1000d99c + 0x20;
        if (puVar1 < puVar1 + 0x120) {
          do {
            *(undefined1 *)(puVar1 + 1) = 0;
            puVar6 = puVar1 + 9;
            *puVar1 = 0xffffffff;
            *(undefined1 *)((int)puVar1 + 5) = 10;
            puVar1[2] = 0;
            puVar1 = puVar6;
          } while (puVar6 < (undefined4 *)(*piVar9 + 0x480));
        }
        piVar9 = piVar9 + 1;
        UVar5 = UVar4;
      } while ((int)DAT_1000d99c < (int)UVar4);
    }
    uVar10 = 0;
    if (0 < (int)UVar5) {
      do {
        if (((*(HANDLE *)pbVar7 != (HANDLE)0xffffffff) && ((*pUVar3 & 1) != 0)) &&
           (((*pUVar3 & 8) != 0 || (DVar2 = GetFileType(*(HANDLE *)pbVar7), DVar2 != 0)))) {
          puVar1 = (undefined4 *)
                   ((uVar10 & 0x1f) * 0x24 +
                   *(int *)((int)&DAT_1000d860 + ((int)(uVar10 & 0xffffffe7) >> 3)));
          *puVar1 = *(undefined4 *)pbVar7;
          *(byte *)(puVar1 + 1) = (byte)*pUVar3;
        }
        uVar10 = uVar10 + 1;
        pUVar3 = (UINT *)((int)pUVar3 + 1);
        pbVar7 = pbVar7 + 4;
      } while ((int)uVar10 < (int)UVar5);
    }
  }
  iVar8 = 0;
  iVar11 = 0;
  do {
    piVar9 = (int *)((int)DAT_1000d860 + iVar8);
    if (*piVar9 == -1) {
      DVar2 = 0xfffffff6;
      *(undefined1 *)(piVar9 + 1) = 0x81;
      if (iVar8 != 0) {
        DVar2 = (iVar11 == 1) - 0xc;
      }
      hFile = GetStdHandle(DVar2);
      if ((hFile == (HANDLE)0xffffffff) || (DVar2 = GetFileType(hFile), DVar2 == 0)) {
        *(byte *)(piVar9 + 1) = *(byte *)(piVar9 + 1) | 0x40;
      }
      else {
        *piVar9 = (int)hFile;
        if ((DVar2 & 0xff) == 2) {
          *(byte *)(piVar9 + 1) = *(byte *)(piVar9 + 1) | 0x40;
        }
        else if ((DVar2 & 0xff) == 3) {
          *(byte *)(piVar9 + 1) = *(byte *)(piVar9 + 1) | 8;
        }
      }
    }
    else {
      *(byte *)(piVar9 + 1) = *(byte *)(piVar9 + 1) | 0x80;
    }
    iVar8 = iVar8 + 0x24;
    iVar11 = iVar11 + 1;
  } while (iVar8 < 0x6c);
  UVar4 = SetHandleCount(DAT_1000d99c);
  return UVar4;
}



/* ==== __ioterm @ 10004190 ==== 
 * signature: void __cdecl __ioterm(void)
 * body: 10004190-100041e4
 * note: Library Function - Single Match  __ioterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ioterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __ioterm(void)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = &DAT_1000d860;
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
      _free((void *)*puVar2);
    }
    puVar2 = puVar2 + 1;
  } while (puVar2 < &DAT_1000d960);
  return;
}



/* ==== __setenvp @ 100041f0 ==== 
 * signature: int __cdecl __setenvp(void)
 * body: 100041f0-100042d4
 * note: Library Function - Single Match  __setenvp  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setenvp
   
   Library: Visual Studio 1998 Release */

int __cdecl __setenvp(void)

{
  char cVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int extraout_EAX;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  
  iVar8 = 0;
  cVar1 = *DAT_1000ade4;
  pcVar7 = DAT_1000ade4;
  while (cVar1 != '\0') {
    if (*pcVar7 != '=') {
      iVar8 = iVar8 + 1;
    }
    uVar4 = 0xffffffff;
    pcVar10 = pcVar7;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    pcVar7 = pcVar7 + ~uVar4;
    cVar1 = *pcVar7;
  }
  puVar2 = _malloc(iVar8 * 4 + 4);
  _DAT_1000ae18 = puVar2;
  if (puVar2 == (undefined4 *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = *DAT_1000ade4;
  pcVar7 = DAT_1000ade4;
  do {
    if (cVar1 == '\0') {
      _free(DAT_1000ade4);
      DAT_1000ade4 = (char *)0x0;
      *puVar2 = 0;
      return extraout_EAX;
    }
    uVar4 = 0xffffffff;
    pcVar10 = pcVar7;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    if (*pcVar7 != '=') {
      pvVar3 = _malloc(~uVar4);
      *puVar2 = pvVar3;
      if (pvVar3 == (void *)0x0) {
        __amsg_exit(9);
      }
      uVar5 = 0xffffffff;
      pcVar10 = pcVar7;
      do {
        pcVar9 = pcVar10;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar9 = pcVar10 + 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar9;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      pcVar10 = (char *)*puVar2;
      puVar2 = puVar2 + 1;
      pcVar9 = pcVar9 + -uVar5;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar10 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar10 = pcVar10 + 1;
      }
    }
    pcVar7 = pcVar7 + ~uVar4;
    cVar1 = *pcVar7;
  } while( true );
}



/* ==== __setargv @ 100042e0 ==== 
 * signature: int __cdecl __setargv(void)
 * body: 100042e0-1000437a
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
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_1000c318,0x104);
  _DAT_1000ae28 = &DAT_1000c318;
  pbVar2 = &DAT_1000c318;
  if (*DAT_1000d9c4 != 0) {
    pbVar2 = DAT_1000d9c4;
  }
  parse_cmdline(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = _malloc(local_8 * 4 + local_4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  parse_cmdline(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_1000ae10 = puVar1;
  _DAT_1000ae0c = local_8 + -1;
  return local_8 + -1;
}



/* ==== parse_cmdline @ 10004380 ==== 
 * signature: undefined __cdecl parse_cmdline(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 10004380-1000454f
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
      if (((*(byte *)((int)&DAT_1000ae70 + *pbVar6 + 1) & 4) != 0) &&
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
      if ((*(byte *)((int)&DAT_1000ae70 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar6;
          param_3 = param_3 + 1;
        }
        pbVar6 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_100043f0;
      param_1 = pbVar6;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_100043f0:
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
          if ((*(byte *)((int)&DAT_1000ae70 + bVar1 + 1) & 4) != 0) {
            pbVar6 = pbVar6 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_5 = *param_5 + 1;
          goto LAB_1000451f;
        }
        pbVar4 = param_3;
        if ((*(byte *)((int)&DAT_1000ae70 + bVar1 + 1) & 4) != 0) {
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
LAB_1000451f:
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



/* ==== __setmbcp @ 10004550 ==== 
 * signature: int __cdecl __setmbcp(int _CodePage)
 * body: 10004550-10004772
 * note: Library Function - Single Match  __setmbcp  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setmbcp
   
   Library: Visual Studio 1998 Release */

int __cdecl __setmbcp(int _CodePage)

{
  byte *pbVar1;
  byte bVar2;
  UINT CodePage;
  UINT *pUVar3;
  BOOL BVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  BYTE *pBVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  int local_18;
  _cpinfo local_14;
  
  __lock(0x19);
  CodePage = getSystemCP(_CodePage);
  if (DAT_1000af74 == CodePage) {
    FUN_10004fd0(0x19);
    return 0;
  }
  if (CodePage == 0) {
    setSBCS();
    FUN_10004fd0(0x19);
    return 0;
  }
  local_18 = 0;
  pUVar3 = &DAT_1000af98;
  do {
    if (*pUVar3 == CodePage) {
      uVar5 = 0;
      puVar10 = &DAT_1000ae70;
      for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      do {
        pbVar9 = &DAT_1000afa8 + (local_18 * 6 + uVar5) * 8;
        bVar2 = *pbVar9;
        while ((bVar2 != 0 && (pbVar9[1] != 0))) {
          uVar7 = (uint)*pbVar9;
          if (uVar7 <= pbVar9[1]) {
            bVar2 = (&DAT_1000af90)[uVar5];
            do {
              pbVar1 = (byte *)((int)&DAT_1000ae70 + uVar7 + 1);
              *pbVar1 = *pbVar1 | bVar2;
              uVar7 = uVar7 + 1;
            } while (uVar7 <= pbVar9[1]);
          }
          pbVar9 = pbVar9 + 2;
          bVar2 = *pbVar9;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < 4);
      DAT_1000af74 = CodePage;
      _DAT_1000af78 = _CPtoLCID(CodePage);
      DAT_1000af84 = *(undefined4 *)(&DAT_1000afa0 + local_18 * 0x30);
      DAT_1000af80 = *(undefined4 *)(&DAT_1000af9c + local_18 * 0x30);
      DAT_1000af88 = *(undefined4 *)(local_18 * 0x30 + 0x1000afa4);
      FUN_10004fd0(0x19);
      return 0;
    }
    pUVar3 = pUVar3 + 0xc;
    local_18 = local_18 + 1;
  } while (pUVar3 < &DAT_1000b088);
  BVar4 = GetCPInfo(CodePage,&local_14);
  if (BVar4 == 1) {
    puVar10 = &DAT_1000ae70;
    for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
    *(undefined1 *)puVar10 = 0;
    if (local_14.MaxCharSize < 2) {
      _DAT_1000af78 = 0;
      DAT_1000af74 = 0;
    }
    else {
      pBVar8 = local_14.LeadByte;
      while ((local_14.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
        uVar5 = (uint)*pBVar8;
        if (uVar5 <= pBVar8[1]) {
          do {
            pbVar9 = (byte *)((int)&DAT_1000ae70 + uVar5 + 1);
            *pbVar9 = *pbVar9 | 4;
            uVar5 = uVar5 + 1;
          } while (uVar5 <= pBVar8[1]);
        }
        pBVar8 = pBVar8 + 2;
        local_14.LeadByte[0] = *pBVar8;
      }
      uVar5 = 1;
      do {
        pbVar9 = (byte *)((int)&DAT_1000ae70 + uVar5 + 1);
        *pbVar9 = *pbVar9 | 8;
        uVar5 = uVar5 + 1;
      } while (uVar5 < 0xff);
      DAT_1000af74 = CodePage;
      _DAT_1000af78 = _CPtoLCID(CodePage);
    }
    DAT_1000af80 = 0;
    DAT_1000af84 = 0;
    DAT_1000af88 = 0;
    FUN_10004fd0(0x19);
    return 0;
  }
  if (DAT_1000af8c == 0) {
    FUN_10004fd0(0x19);
    return -1;
  }
  setSBCS();
  FUN_10004fd0(0x19);
  return 0;
}



/* ==== getSystemCP @ 10004780 ==== 
 * signature: int __cdecl getSystemCP(int param_1)
 * body: 10004780-100047cc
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
    DAT_1000af8c = 1;
                    /* WARNING: Could not recover jumptable at 0x1000479d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_1000af8c = 1;
                    /* WARNING: Could not recover jumptable at 0x100047b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_1000baa8;
  }
  DAT_1000af8c = (uint)bVar2;
  return param_1;
}



/* ==== _CPtoLCID @ 100047d0 ==== 
 * signature: undefined4 __cdecl _CPtoLCID(undefined4 param_1)
 * body: 100047d0-10004807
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



/* ==== setSBCS @ 10004830 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 10004830-1000485b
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
  
  puVar2 = &DAT_1000ae70;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_1000af80 = 0;
  DAT_1000af74 = 0;
  _DAT_1000af78 = 0;
  DAT_1000af84 = 0;
  DAT_1000af88 = 0;
  return;
}



/* ==== FUN_10004860 @ 10004860 ==== 
 * signature: undefined4 __stdcall FUN_10004860(void)
 * body: 10004860-10004865
 */

undefined4 FUN_10004860(void)

{
  return DAT_1000af74;
}



/* ==== FUN_10004866 @ 10004866 ==== 
 * signature: undefined FUN_10004866(void)
 * body: 10004866-10004866
 */

void FUN_10004866(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004867 @ 10004867 ==== 
 * signature: undefined FUN_10004867(void)
 * body: 10004867-10004867
 */

void FUN_10004867(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004868 @ 10004868 ==== 
 * signature: undefined FUN_10004868(void)
 * body: 10004868-10004868
 */

void FUN_10004868(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004869 @ 10004869 ==== 
 * signature: undefined FUN_10004869(void)
 * body: 10004869-10004869
 */

void FUN_10004869(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000486a @ 1000486a ==== 
 * signature: undefined FUN_1000486a(void)
 * body: 1000486a-1000486a
 */

void FUN_1000486a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000486b @ 1000486b ==== 
 * signature: undefined FUN_1000486b(void)
 * body: 1000486b-1000486b
 */

void FUN_1000486b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000486c @ 1000486c ==== 
 * signature: undefined FUN_1000486c(void)
 * body: 1000486c-1000486c
 */

void FUN_1000486c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000486d @ 1000486d ==== 
 * signature: undefined FUN_1000486d(void)
 * body: 1000486d-1000486d
 */

void FUN_1000486d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000486e @ 1000486e ==== 
 * signature: undefined FUN_1000486e(void)
 * body: 1000486e-1000486e
 */

void FUN_1000486e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000486f @ 1000486f ==== 
 * signature: undefined FUN_1000486f(void)
 * body: 1000486f-1000486f
 */

void FUN_1000486f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== ___initmbctable @ 10004870 ==== 
 * signature: undefined __stdcall ___initmbctable(void)
 * body: 10004870-1000487a
 * note: Library Function - Single Match  ___initmbctable  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___initmbctable
   
   Library: Visual Studio 1998 Release */

void ___initmbctable(void)

{
  __setmbcp(-3);
  return;
}



/* ==== ___crtGetEnvironmentStringsW @ 10004880 ==== 
 * signature: LPVOID __cdecl ___crtGetEnvironmentStringsW(void)
 * body: 10004880-10004a7c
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
  if (DAT_1000b088 == 0) {
    in_EAX = GetEnvironmentStringsW();
    if (in_EAX == (LPWCH)0x0) {
      in_EAX = (LPWSTR)GetEnvironmentStrings();
      if (in_EAX == (LPWSTR)0x0) {
        return (LPVOID)0x0;
      }
      DAT_1000b088 = 2;
      pWVar3 = in_EAX;
    }
    else {
      DAT_1000b088 = 1;
      pWVar3 = in_EAX;
    }
  }
  if (DAT_1000b088 == 1) {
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
    puVar4 = _malloc(uVar9);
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
  if (DAT_1000b088 == 2) {
    if ((pWVar3 == (LPWSTR)0x0) && (pWVar3 = (LPWSTR)GetEnvironmentStrings(), pWVar3 == (LPWSTR)0x0)
       ) {
      return (LPVOID)0x0;
    }
    cVar1 = (char)*pWVar3;
    pWVar11 = pWVar3;
    while (cVar1 != '\0') {
      iVar5 = MultiByteToWideChar(DAT_1000baa8,1,(LPCSTR)pWVar11,-1,(LPWSTR)0x0,0);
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
    in_EAX = _malloc((local_4 + 1) * 2);
    if (in_EAX == (LPWSTR)0x0) {
      FreeEnvironmentStringsA((LPCH)pWVar3);
      return (LPVOID)0x0;
    }
    cVar1 = (char)*pWVar3;
    pWVar11 = in_EAX;
    pWVar12 = pWVar3;
    while (cVar1 != '\0') {
      iVar5 = MultiByteToWideChar(DAT_1000baa8,1,(LPCSTR)pWVar12,-1,pWVar11,
                                  (local_4 + 1) - ((int)pWVar11 - (int)in_EAX >> 1));
      if (iVar5 == 0) {
        _free(in_EAX);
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
      iVar5 = FUN_10005ea0(pWVar11);
      pWVar11 = pWVar11 + iVar5 + 1;
      cVar1 = (char)*pWVar12;
    }
    *pWVar11 = L'\0';
    FreeEnvironmentStringsA((LPCH)pWVar3);
  }
  return in_EAX;
}



/* ==== ___crtGetEnvironmentStringsA @ 10004a80 ==== 
 * signature: LPVOID __cdecl ___crtGetEnvironmentStringsA(void)
 * body: 10004a80-10004c0b
 * note: Library Function - Single Match  ___crtGetEnvironmentStringsA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtGetEnvironmentStringsA
   
   Library: Visual Studio 1998 Release */

LPVOID __cdecl ___crtGetEnvironmentStringsA(void)

{
  char cVar1;
  WCHAR WVar2;
  size_t _Size;
  LPSTR lpMultiByteStr;
  CHAR *pCVar3;
  uint uVar4;
  LPCH pCVar5;
  char *pcVar6;
  WCHAR *pWVar8;
  int iVar10;
  LPCH pCVar11;
  LPWCH lpWideCharStr;
  CHAR *pCVar12;
  char *pcVar7;
  WCHAR *pWVar9;
  
  pCVar5 = (LPCH)0x0;
  lpWideCharStr = (LPWCH)0x0;
  if (DAT_1000b08c == 0) {
    lpWideCharStr = GetEnvironmentStringsW();
    if (lpWideCharStr == (LPWCH)0x0) {
      pCVar5 = GetEnvironmentStrings();
      if (pCVar5 == (LPCH)0x0) {
        return (LPVOID)0x0;
      }
      DAT_1000b08c = 2;
    }
    else {
      DAT_1000b08c = 1;
    }
  }
  if (DAT_1000b08c != 1) {
    if (DAT_1000b08c != 2) {
      return (LPVOID)0x0;
    }
    if ((pCVar5 == (LPCH)0x0) && (pCVar5 = GetEnvironmentStrings(), pCVar5 == (LPCH)0x0)) {
      return (LPVOID)0x0;
    }
    cVar1 = *pCVar5;
    pcVar6 = pCVar5;
    while (cVar1 != '\0') {
      do {
        pcVar7 = pcVar6;
        pcVar6 = pcVar7 + 1;
      } while (*pcVar6 != '\0');
      pcVar6 = pcVar7 + 2;
      cVar1 = *pcVar6;
    }
    pcVar6 = pcVar6 + (1 - (int)pCVar5);
    pCVar3 = _malloc((size_t)pcVar6);
    if (pCVar3 != (CHAR *)0x0) {
      pCVar11 = pCVar5;
      pCVar12 = pCVar3;
      for (uVar4 = (uint)pcVar6 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pCVar12 = *(undefined4 *)pCVar11;
        pCVar11 = pCVar11 + 4;
        pCVar12 = pCVar12 + 4;
      }
      for (uVar4 = (uint)pcVar6 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pCVar12 = *pCVar11;
        pCVar11 = pCVar11 + 1;
        pCVar12 = pCVar12 + 1;
      }
      FreeEnvironmentStringsA(pCVar5);
      return pCVar3;
    }
    FreeEnvironmentStringsA(pCVar5);
    return (LPVOID)0x0;
  }
  if ((lpWideCharStr == (LPWCH)0x0) &&
     (lpWideCharStr = GetEnvironmentStringsW(), lpWideCharStr == (LPWCH)0x0)) {
    return (LPVOID)0x0;
  }
  WVar2 = *lpWideCharStr;
  pWVar8 = lpWideCharStr;
  while (WVar2 != L'\0') {
    do {
      pWVar9 = pWVar8;
      pWVar8 = pWVar9 + 1;
    } while (*pWVar8 != L'\0');
    pWVar8 = pWVar9 + 2;
    WVar2 = *pWVar8;
  }
  iVar10 = ((int)pWVar8 - (int)lpWideCharStr >> 1) + 1;
  _Size = WideCharToMultiByte(0,0,lpWideCharStr,iVar10,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
  if ((_Size != 0) && (lpMultiByteStr = _malloc(_Size), lpMultiByteStr != (LPSTR)0x0)) {
    iVar10 = WideCharToMultiByte(0,0,lpWideCharStr,iVar10,lpMultiByteStr,_Size,(LPCSTR)0x0,
                                 (LPBOOL)0x0);
    if (iVar10 == 0) {
      _free(lpMultiByteStr);
      lpMultiByteStr = (LPSTR)0x0;
    }
    FreeEnvironmentStringsW(lpWideCharStr);
    return lpMultiByteStr;
  }
  FreeEnvironmentStringsW(lpWideCharStr);
  return (LPVOID)0x0;
}



/* ==== FUN_10004c10 @ 10004c10 ==== 
 * signature: undefined4 __cdecl FUN_10004c10(int param_1)
 * body: 10004c10-10004c39
 */

undefined4 __cdecl FUN_10004c10(int param_1)

{
  undefined4 uVar1;
  
  if (-1 < param_1) {
    if (param_1 < 3) {
      uVar1 = DAT_1000adf0;
      DAT_1000adf0 = param_1;
      return uVar1;
    }
    if (param_1 == 3) {
      return DAT_1000adf0;
    }
  }
  return 0xffffffff;
}



/* ==== FUN_10004c3a @ 10004c3a ==== 
 * signature: undefined FUN_10004c3a(void)
 * body: 10004c3a-10004c3a
 */

void FUN_10004c3a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004c3b @ 10004c3b ==== 
 * signature: undefined FUN_10004c3b(void)
 * body: 10004c3b-10004c3b
 */

void FUN_10004c3b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004c3c @ 10004c3c ==== 
 * signature: undefined FUN_10004c3c(void)
 * body: 10004c3c-10004c3c
 */

void FUN_10004c3c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004c3d @ 10004c3d ==== 
 * signature: undefined FUN_10004c3d(void)
 * body: 10004c3d-10004c3d
 */

void FUN_10004c3d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004c3e @ 10004c3e ==== 
 * signature: undefined FUN_10004c3e(void)
 * body: 10004c3e-10004c3e
 */

void FUN_10004c3e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004c3f @ 10004c3f ==== 
 * signature: undefined FUN_10004c3f(void)
 * body: 10004c3f-10004c3f
 */

void FUN_10004c3f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004c40 @ 10004c40 ==== 
 * signature: undefined __cdecl FUN_10004c40(undefined4 param_1)
 * body: 10004c40-10004c49
 */

void __cdecl FUN_10004c40(undefined4 param_1)

{
  DAT_1000adf4 = param_1;
  return;
}



/* ==== __FF_MSGBANNER @ 10004c50 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 10004c50-10004c8c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_1000adf0 == 1) || ((DAT_1000adf0 == 0 && (DAT_1000adf4 == 1)))) {
    __NMSG_WRITE(0xfc);
    if (DAT_1000b120 != (code *)0x0) {
      (*DAT_1000b120)();
    }
    __NMSG_WRITE(0xff);
  }
  return;
}



/* ==== __NMSG_WRITE @ 10004c90 ==== 
 * signature: void __cdecl __NMSG_WRITE(int param_1)
 * body: 10004c90-10004e85
 * note: Library Function - Single Match  __NMSG_WRITE  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __NMSG_WRITE
   
   Library: Visual Studio 1998 Release */

void __cdecl __NMSG_WRITE(int param_1)

{
  char cVar1;
  int *piVar2;
  DWORD DVar3;
  HANDLE hFile;
  int iVar4;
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
  
  iVar4 = 0;
  piVar2 = &DAT_1000b090;
  do {
    if (*piVar2 == param_1) break;
    piVar2 = piVar2 + 2;
    iVar4 = iVar4 + 1;
  } while (piVar2 < &DAT_1000b120);
  if ((&DAT_1000b090)[iVar4 * 2] == param_1) {
    if ((DAT_1000adf0 == 1) || ((DAT_1000adf0 == 0 && (DAT_1000adf4 == 1)))) {
      if ((DAT_1000d860 == 0) ||
         (hFile = *(HANDLE *)(DAT_1000d860 + 0x48), hFile == (HANDLE)0xffffffff)) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar8 = *(char **)(iVar4 * 8 + 0x1000b094);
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
        pcVar8 = "<program name unknown>";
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
        _strncpy(pcVar8,"...",3);
      }
      pcVar9 = "Runtime Error!\n\nProgram: ";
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
      pcVar8 = "\n\n";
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
      pcVar8 = *(char **)(iVar4 * 8 + 0x1000b094);
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar4 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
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
      ___crtMessageBoxA(local_1a4,"Microsoft Visual C++ Runtime Library",0x12010);
      return;
    }
  }
  return;
}



/* ==== FUN_10004e90 @ 10004e90 ==== 
 * signature: undefined4 __cdecl FUN_10004e90(int param_1)
 * body: 10004e90-10004ebf
 */

undefined4 __cdecl FUN_10004e90(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &DAT_1000b090;
  do {
    if (*piVar2 == param_1) break;
    piVar2 = piVar2 + 2;
    iVar1 = iVar1 + 1;
  } while (piVar2 < &DAT_1000b120);
  if ((&DAT_1000b090)[iVar1 * 2] == param_1) {
    return *(undefined4 *)(iVar1 * 8 + 0x1000b094);
  }
  return 0;
}



/* ==== __mtinitlocks @ 10004ec0 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 10004ec0-10004ee9
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000b16c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000b15c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000b14c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000b12c);
  return extraout_EAX;
}



/* ==== __mtdeletelocks @ 10004ef0 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 10004ef0-10004f53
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
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_1000b128)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      _free((void *)(&DAT_1000b128)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000b14c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000b15c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000b16c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000b12c);
  return;
}



/* ==== __lock @ 10004f60 ==== 
 * signature: void __cdecl __lock(int _File)
 * body: 10004f60-10004fc7
 * note: Library Function - Single Match  __lock  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lock
   
   Library: Visual Studio 1998 Release */

void __cdecl __lock(int _File)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  piVar1 = &DAT_1000b128 + _File;
  if (*piVar1 == 0) {
    lpCriticalSection = _malloc(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      __amsg_exit(0x11);
    }
    __lock(0x11);
    if (*piVar1 == 0) {
      InitializeCriticalSection(lpCriticalSection);
      *piVar1 = (int)lpCriticalSection;
    }
    else {
      _free(lpCriticalSection);
    }
    FUN_10004fd0(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)*piVar1);
  return;
}



/* ==== FUN_10004fd0 @ 10004fd0 ==== 
 * signature: undefined __cdecl FUN_10004fd0(int param_1)
 * body: 10004fd0-10004fe6
 */

void __cdecl FUN_10004fd0(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_1000b128)[param_1]);
  return;
}



/* ==== FID_conflict:__lock_file @ 10004ff0 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 10004ff0-10005025
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x1000babf < _File) && (_File < (FILE *)0x1000bd21)) {
    __lock(((int)(_File + -0x8005d6) >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FID_conflict:__lock_file2 @ 10005030 ==== 
 * signature: void __cdecl FID_conflict:__lock_file2(int _Index, void * _File)
 * body: 10005030-10005057
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file2  __unlock_file2  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file2
    __unlock_file2
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file2(int _Index,void *_File)

{
  if (_Index < 0x14) {
    __lock(_Index + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((int)_File + 0x20));
  return;
}



/* ==== FID_conflict:__lock_file @ 10005060 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 10005060-10005095
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x1000babf < _File) && (_File < (FILE *)0x1000bd21)) {
    FUN_10004fd0(((int)(_File + -0x8005d6) >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FID_conflict:__lock_file2 @ 100050a0 ==== 
 * signature: void __cdecl FID_conflict:__lock_file2(int _Index, void * _File)
 * body: 100050a0-100050c7
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file2  __unlock_file2  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file2
    __unlock_file2
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file2(int _Index,void *_File)

{
  if (_Index < 0x14) {
    FUN_10004fd0(_Index + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)_File + 0x20));
  return;
}



/* ==== FUN_100050d0 @ 100050d0 ==== 
 * signature: undefined __cdecl FUN_100050d0(LPCSTR param_1)
 * body: 100050d0-100050e8
 */

void __cdecl FUN_100050d0(LPCSTR param_1)

{
  FatalAppExitA(0,param_1);
                    /* WARNING: Subroutine does not return */
  ExitProcess(0xff);
}



/* ==== FUN_100050e9 @ 100050e9 ==== 
 * signature: undefined FUN_100050e9(void)
 * body: 100050e9-100050e9
 */

void FUN_100050e9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100050ea @ 100050ea ==== 
 * signature: undefined FUN_100050ea(void)
 * body: 100050ea-100050ea
 */

void FUN_100050ea(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100050eb @ 100050eb ==== 
 * signature: undefined FUN_100050eb(void)
 * body: 100050eb-100050eb
 */

void FUN_100050eb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100050ec @ 100050ec ==== 
 * signature: undefined FUN_100050ec(void)
 * body: 100050ec-100050ec
 */

void FUN_100050ec(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100050ed @ 100050ed ==== 
 * signature: undefined FUN_100050ed(void)
 * body: 100050ed-100050ed
 */

void FUN_100050ed(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100050ee @ 100050ee ==== 
 * signature: undefined FUN_100050ee(void)
 * body: 100050ee-100050ee
 */

void FUN_100050ee(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100050ef @ 100050ef ==== 
 * signature: undefined FUN_100050ef(void)
 * body: 100050ef-100050ef
 */

void FUN_100050ef(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _calloc @ 100050f0 ==== 
 * signature: void * __cdecl _calloc(size_t _Count, size_t _Size)
 * body: 100050f0-1000519a
 * note: Library Function - Single Match  _calloc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _calloc
   
   Library: Visual Studio 1998 Release */

void * __cdecl _calloc(size_t _Count,size_t _Size)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint dwBytes;
  undefined4 *puVar4;
  
  dwBytes = _Size * _Count;
  if (dwBytes < 0xffffffe1) {
    if (dwBytes == 0) {
      dwBytes = 0x10;
    }
    else {
      dwBytes = dwBytes + 0xf & 0xfffffff0;
    }
  }
  do {
    puVar3 = (undefined4 *)0x0;
    if (dwBytes < 0xffffffe1) {
      if (DAT_1000ba8c < dwBytes) {
LAB_10005162:
        if (puVar3 != (undefined4 *)0x0) {
          return puVar3;
        }
      }
      else {
        __lock(9);
        puVar3 = (undefined4 *)___sbh_alloc_block(dwBytes >> 4);
        FUN_10004fd0(9);
        if (puVar3 != (undefined4 *)0x0) {
          puVar4 = puVar3;
          for (uVar2 = dwBytes >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
            *puVar4 = 0;
            puVar4 = puVar4 + 1;
          }
          for (uVar2 = dwBytes & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
            *(undefined1 *)puVar4 = 0;
            puVar4 = (undefined4 *)((int)puVar4 + 1);
          }
          goto LAB_10005162;
        }
      }
      puVar3 = HeapAlloc(DAT_1000d9a0,8,dwBytes);
    }
    if ((puVar3 != (undefined4 *)0x0) || (DAT_1000bd44 == 0)) {
      return puVar3;
    }
    iVar1 = __callnewh(dwBytes);
    if (iVar1 == 0) {
      return (void *)0x0;
    }
  } while( true );
}



/* ==== __XcptFilter @ 100051a0 ==== 
 * signature: int __cdecl __XcptFilter(ulong _ExceptionNum, _EXCEPTION_POINTERS * _ExceptionPtr)
 * body: 100051a0-100052ee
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
    if (DAT_1000b260 < DAT_1000b264 + DAT_1000b260) {
      iVar7 = DAT_1000b260 * 0xc;
      iVar8 = DAT_1000b260;
      do {
        iVar7 = iVar7 + 0xc;
        iVar8 = iVar8 + 1;
        *(undefined4 *)(*(int *)(p_Var4->_con_ch_buf + 4) + -4 + iVar7) = 0;
      } while (iVar8 < DAT_1000b264 + DAT_1000b260);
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



/* ==== xcptlookup @ 100052f0 ==== 
 * signature: uint __cdecl xcptlookup(int param_1, int * param_2)
 * body: 100052f0-1000531e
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
  } while (piVar1 < param_2 + DAT_1000b26c * 3);
  return -(uint)(*piVar1 == param_1) & (uint)piVar1;
}



/* ==== _free @ 10005320 ==== 
 * signature: void __cdecl _free(void * _Memory)
 * body: 10005320-1000538c
 * note: Library Function - Single Match  _free  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _free
   
   Library: Visual Studio 1998 Release */

void __cdecl _free(void *_Memory)

{
  char *pcVar1;
  uint local_8;
  int local_4;
  
  if (_Memory != (void *)0x0) {
    __lock(9);
    pcVar1 = (char *)___sbh_find_block(_Memory,&local_4,&local_8);
    if (pcVar1 != (char *)0x0) {
      ___sbh_free_block(local_4,local_8,pcVar1);
      FUN_10004fd0(9);
      return;
    }
    FUN_10004fd0(9);
    HeapFree(DAT_1000d9a0,0,_Memory);
  }
  return;
}



/* ==== FUN_10005390 @ 10005390 ==== 
 * signature: undefined4 __stdcall FUN_10005390(void)
 * body: 10005390-10005395
 */

undefined4 FUN_10005390(void)

{
  return DAT_1000ba8c;
}



/* ==== FUN_10005396 @ 10005396 ==== 
 * signature: undefined FUN_10005396(void)
 * body: 10005396-10005396
 */

void FUN_10005396(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005397 @ 10005397 ==== 
 * signature: undefined FUN_10005397(void)
 * body: 10005397-10005397
 */

void FUN_10005397(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005398 @ 10005398 ==== 
 * signature: undefined FUN_10005398(void)
 * body: 10005398-10005398
 */

void FUN_10005398(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005399 @ 10005399 ==== 
 * signature: undefined FUN_10005399(void)
 * body: 10005399-10005399
 */

void FUN_10005399(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000539a @ 1000539a ==== 
 * signature: undefined FUN_1000539a(void)
 * body: 1000539a-1000539a
 */

void FUN_1000539a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000539b @ 1000539b ==== 
 * signature: undefined FUN_1000539b(void)
 * body: 1000539b-1000539b
 */

void FUN_1000539b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000539c @ 1000539c ==== 
 * signature: undefined FUN_1000539c(void)
 * body: 1000539c-1000539c
 */

void FUN_1000539c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000539d @ 1000539d ==== 
 * signature: undefined FUN_1000539d(void)
 * body: 1000539d-1000539d
 */

void FUN_1000539d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000539e @ 1000539e ==== 
 * signature: undefined FUN_1000539e(void)
 * body: 1000539e-1000539e
 */

void FUN_1000539e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000539f @ 1000539f ==== 
 * signature: undefined FUN_1000539f(void)
 * body: 1000539f-1000539f
 */

void FUN_1000539f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100053a0 @ 100053a0 ==== 
 * signature: undefined FUN_100053a0(void)
 * body: 100053a0-100053be
 */

undefined4 FUN_100053a0(int param_1)

{
  uint uVar1;
  
  uVar1 = param_1 + 0xfU & 0xfffffff0;
  if (uVar1 < 0x781) {
    DAT_1000ba8c = uVar1;
    return 1;
  }
  return 0;
}



/* ==== FUN_100053bf @ 100053bf ==== 
 * signature: undefined FUN_100053bf(void)
 * body: 100053bf-100053bf
 */

void FUN_100053bf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== ___sbh_new_region @ 100053c0 ==== 
 * signature: undefined * * __stdcall ___sbh_new_region(void)
 * body: 100053c0-1000552f
 * note: Library Function - Single Match  ___sbh_new_region  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_new_region
   
   Library: Visual Studio 1998 Release */

undefined ** ___sbh_new_region(void)

{
  undefined4 *lpAddress;
  LPVOID pvVar1;
  int iVar2;
  int iVar3;
  undefined **lpMem;
  undefined4 *puVar4;
  
  if (DAT_1000ba80 == 0) {
    lpMem = &PTR_LOOP_1000b270;
  }
  else {
    lpMem = HeapAlloc(DAT_1000d9a0,0,0x814);
    if (lpMem == (undefined **)0x0) {
      return (undefined **)0x0;
    }
  }
  lpAddress = VirtualAlloc((LPVOID)0x0,0x400000,0x2000,4);
  if (lpAddress != (undefined4 *)0x0) {
    pvVar1 = VirtualAlloc(lpAddress,0x10000,0x1000,4);
    if (pvVar1 != (LPVOID)0x0) {
      if (lpMem == &PTR_LOOP_1000b270) {
        if (PTR_LOOP_1000b270 == (undefined *)0x0) {
          PTR_LOOP_1000b270 = (undefined *)&PTR_LOOP_1000b270;
        }
        if (PTR_LOOP_1000b274 == (undefined *)0x0) {
          PTR_LOOP_1000b274 = (undefined *)&PTR_LOOP_1000b270;
        }
      }
      else {
        *lpMem = (undefined *)&PTR_LOOP_1000b270;
        lpMem[1] = PTR_LOOP_1000b274;
        PTR_LOOP_1000b274 = (undefined *)lpMem;
        *(undefined ***)lpMem[1] = lpMem;
      }
      lpMem[0x204] = (undefined *)lpAddress;
      lpMem[2] = (undefined *)0x0;
      lpMem[3] = (undefined *)0x10;
      iVar2 = 0;
      do {
        if (iVar2 < 0x10) {
          *(undefined1 *)((int)lpMem + iVar2 + 0x10) = 0xf0;
        }
        else {
          *(undefined1 *)((int)lpMem + iVar2 + 0x10) = 0xff;
        }
        iVar3 = iVar2 + 1;
        *(undefined1 *)((int)lpMem + iVar2 + 0x410) = 0xf1;
        iVar2 = iVar3;
      } while (iVar3 < 0x400);
      puVar4 = lpAddress;
      for (iVar2 = 0x4000; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      if (lpAddress < lpMem[0x204] + 0x10000) {
        do {
          *lpAddress = lpAddress + 2;
          lpAddress[1] = 0xf0;
          *(undefined1 *)(lpAddress + 0x3e) = 0xff;
          lpAddress = lpAddress + 0x400;
        } while (lpAddress < lpMem[0x204] + 0x10000);
      }
      return lpMem;
    }
    VirtualFree(lpAddress,0,0x8000);
  }
  if (lpMem != &PTR_LOOP_1000b270) {
    HeapFree(DAT_1000d9a0,0,lpMem);
  }
  return (undefined **)0x0;
}



/* ==== ___sbh_release_region @ 10005530 ==== 
 * signature: undefined __cdecl ___sbh_release_region(undefined * * param_1)
 * body: 10005530-1000558d
 * note: Library Function - Single Match  ___sbh_release_region  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_release_region
   
   Library: Visual Studio 1998 Release */

void __cdecl ___sbh_release_region(undefined **param_1)

{
  VirtualFree(param_1[0x204],0,0x8000);
  if ((undefined **)PTR_LOOP_1000ba84 == param_1) {
    PTR_LOOP_1000ba84 = param_1[1];
  }
  if (param_1 != &PTR_LOOP_1000b270) {
    *(undefined **)param_1[1] = *param_1;
    *(undefined **)(*param_1 + 4) = param_1[1];
    HeapFree(DAT_1000d9a0,0,param_1);
    return;
  }
  DAT_1000ba80 = 0;
  return;
}



/* ==== ___sbh_decommit_pages @ 10005590 ==== 
 * signature: undefined __cdecl ___sbh_decommit_pages(int param_1)
 * body: 10005590-10005666
 * note: Library Function - Single Match  ___sbh_decommit_pages  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_decommit_pages
   
   Library: Visual Studio 1998 Release */

void __cdecl ___sbh_decommit_pages(int param_1)

{
  BOOL BVar1;
  char *pcVar2;
  undefined *puVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  int iVar6;
  int local_4;
  
  ppuVar4 = (undefined **)PTR_LOOP_1000b274;
  do {
    ppuVar5 = ppuVar4;
    if (ppuVar4[0x204] != (undefined *)0x0) {
      puVar3 = (undefined *)0x3ff;
      pcVar2 = (char *)((int)ppuVar4 + 0x40f);
      local_4 = 0;
      iVar6 = 0x3ff000;
      do {
        if (*pcVar2 == -0x10) {
          BVar1 = VirtualFree(ppuVar4[0x204] + iVar6,0x1000,0x4000);
          if (BVar1 != 0) {
            *pcVar2 = -1;
            DAT_1000ba88 = DAT_1000ba88 + -1;
            if ((ppuVar4[3] == (undefined *)0xffffffff) || ((int)puVar3 < (int)ppuVar4[3])) {
              ppuVar4[3] = puVar3;
            }
            local_4 = local_4 + 1;
            param_1 = param_1 + -1;
            if (param_1 == 0) break;
          }
        }
        iVar6 = iVar6 + -0x1000;
        puVar3 = puVar3 + -1;
        pcVar2 = pcVar2 + -1;
      } while (-1 < iVar6);
      ppuVar5 = (undefined **)ppuVar4[1];
      if ((local_4 != 0) && (*(char *)(ppuVar4 + 4) == -1)) {
        iVar6 = 1;
        pcVar2 = (char *)((int)ppuVar4 + 0x11);
        do {
          if (*pcVar2 != -1) break;
          iVar6 = iVar6 + 1;
          pcVar2 = pcVar2 + 1;
        } while (iVar6 < 0x400);
        if (iVar6 == 0x400) {
          ___sbh_release_region(ppuVar4);
        }
      }
    }
    if ((ppuVar5 == (undefined **)PTR_LOOP_1000b274) || (ppuVar4 = ppuVar5, param_1 < 1)) {
      return;
    }
  } while( true );
}



/* ==== ___sbh_find_block @ 10005670 ==== 
 * signature: int __cdecl ___sbh_find_block(undefined * param_1, undefined4 * param_2, uint * param_3)
 * body: 10005670-100056c0
 * note: Library Function - Single Match  ___sbh_find_block  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_find_block
   
   Library: Visual Studio 1998 Release */

int __cdecl ___sbh_find_block(undefined *param_1,undefined4 *param_2,uint *param_3)

{
  undefined *puVar1;
  undefined **ppuVar2;
  uint uVar3;
  
  ppuVar2 = &PTR_LOOP_1000b270;
  while (((puVar1 = ppuVar2[0x204], puVar1 == (undefined *)0x0 || (param_1 <= puVar1)) ||
         (puVar1 + 0x400000 <= param_1))) {
    ppuVar2 = (undefined **)*ppuVar2;
    if (ppuVar2 == &PTR_LOOP_1000b270) {
      return 0;
    }
  }
  *param_2 = ppuVar2;
  uVar3 = (uint)param_1 & 0xfffff000;
  *param_3 = uVar3;
  return ((int)(param_1 + (-0x100 - uVar3)) >> 4) + 8 + uVar3;
}



/* ==== ___sbh_free_block @ 100056d0 ==== 
 * signature: undefined __cdecl ___sbh_free_block(int param_1, int param_2, char * param_3)
 * body: 100056d0-10005715
 * note: Library Function - Single Match  ___sbh_free_block  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_free_block
   
   Library: Visual Studio 1998 Release */

void __cdecl ___sbh_free_block(int param_1,int param_2,char *param_3)

{
  int iVar1;
  
  iVar1 = param_1 + (param_2 - *(int *)(param_1 + 0x810) >> 0xc);
  *(char *)(iVar1 + 0x10) = *(char *)(iVar1 + 0x10) + *param_3;
  *param_3 = '\0';
  *(undefined1 *)(iVar1 + 0x410) = 0xf1;
  if ((*(char *)(iVar1 + 0x10) == -0x10) && (DAT_1000ba88 = DAT_1000ba88 + 1, DAT_1000ba88 == 0x20))
  {
    ___sbh_decommit_pages(0x10);
  }
  return;
}



/* ==== ___sbh_alloc_block @ 10005720 ==== 
 * signature: undefined * __cdecl ___sbh_alloc_block(uint param_1)
 * body: 10005720-10005999
 * note: Library Function - Single Match  ___sbh_alloc_block  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_alloc_block
   
   Library: Visual Studio 1998 Release */

undefined * __cdecl ___sbh_alloc_block(uint param_1)

{
  undefined *puVar1;
  char *pcVar2;
  byte bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 *puVar7;
  char cVar8;
  int iVar9;
  int *piVar10;
  undefined **ppuVar11;
  int iVar12;
  undefined *puVar13;
  
  piVar10 = (int *)PTR_LOOP_1000ba84;
  do {
    cVar8 = (char)param_1;
    if (piVar10[0x204] != 0) {
      iVar12 = piVar10[2];
      if (iVar12 < 0x400) {
        iVar9 = iVar12 << 0xc;
        do {
          bVar3 = *(byte *)(iVar12 + 0x10 + (int)piVar10);
          if (((param_1 <= bVar3) && (bVar3 != 0xff)) &&
             (param_1 < *(byte *)(iVar12 + 0x410 + (int)piVar10))) {
            puVar6 = (undefined *)
                     ___sbh_alloc_block_from_page
                               ((int *)(piVar10[0x204] + iVar9),(uint)bVar3,param_1);
            if (puVar6 != (undefined *)0x0) {
              pcVar2 = (char *)(iVar12 + 0x10 + (int)piVar10);
              PTR_LOOP_1000ba84 = (undefined *)piVar10;
              *pcVar2 = *pcVar2 - cVar8;
              piVar10[2] = iVar12;
              return puVar6;
            }
            *(char *)(iVar12 + 0x410 + (int)piVar10) = cVar8;
          }
          iVar9 = iVar9 + 0x1000;
          iVar12 = iVar12 + 1;
        } while (iVar9 < 0x400000);
      }
      iVar12 = 0;
      iVar9 = 0;
      if (0 < piVar10[2]) {
        do {
          bVar3 = *(byte *)(iVar9 + 0x10 + (int)piVar10);
          if (((param_1 <= bVar3) && (bVar3 != 0xff)) &&
             (param_1 < *(byte *)(iVar9 + 0x410 + (int)piVar10))) {
            puVar6 = (undefined *)
                     ___sbh_alloc_block_from_page
                               ((int *)(piVar10[0x204] + iVar12),(uint)bVar3,param_1);
            if (puVar6 != (undefined *)0x0) {
              pcVar2 = (char *)(iVar9 + 0x10 + (int)piVar10);
              PTR_LOOP_1000ba84 = (undefined *)piVar10;
              *pcVar2 = *pcVar2 - cVar8;
              piVar10[2] = iVar9;
              return puVar6;
            }
            *(char *)(iVar9 + 0x410 + (int)piVar10) = cVar8;
          }
          iVar12 = iVar12 + 0x1000;
          iVar9 = iVar9 + 1;
        } while (iVar9 < piVar10[2]);
      }
    }
    piVar10 = (int *)*piVar10;
  } while (piVar10 != (int *)PTR_LOOP_1000ba84);
  ppuVar11 = &PTR_LOOP_1000b270;
  while ((ppuVar11[0x204] == (undefined *)0x0 || (ppuVar11[3] == (undefined *)0xffffffff))) {
    ppuVar11 = (undefined **)*ppuVar11;
    if (ppuVar11 == &PTR_LOOP_1000b270) {
      ppuVar11 = ___sbh_new_region();
      if (ppuVar11 == (undefined **)0x0) {
        return (undefined *)0x0;
      }
      puVar7 = (undefined4 *)ppuVar11[0x204];
      *(char *)(puVar7 + 2) = cVar8;
      PTR_LOOP_1000ba84 = (undefined *)ppuVar11;
      *puVar7 = (undefined *)((int)puVar7 + param_1 + 8);
      puVar7[1] = 0xf0 - param_1;
      *(char *)(ppuVar11 + 4) = *(char *)(ppuVar11 + 4) - cVar8;
      return ppuVar11[0x204] + 0x100;
    }
  }
  puVar4 = ppuVar11[3];
  puVar6 = puVar4 + 0x10;
  puVar5 = puVar4;
  if (0x3ff < (int)puVar6) {
    puVar6 = (undefined *)0x400;
  }
  do {
    puVar13 = puVar5 + 1;
    if ((int)puVar6 <= (int)puVar13) break;
    puVar1 = puVar5 + 0x11;
    puVar5 = puVar13;
  } while (puVar1[(int)ppuVar11] == -1);
  puVar6 = VirtualAlloc(ppuVar11[0x204] + (int)puVar4 * 0x1000,((int)puVar13 - (int)puVar4) * 0x1000
                        ,0x1000,4);
  if (puVar6 != ppuVar11[0x204] + (int)puVar4 * 0x1000) {
    return (undefined *)0x0;
  }
  puVar6 = ppuVar11[3];
  piVar10 = (int *)(ppuVar11[0x204] + (int)puVar6 * 0x1000);
  for (; (int)puVar6 < (int)puVar13; puVar6 = puVar6 + 1) {
    *piVar10 = (int)(piVar10 + 2);
    piVar10[1] = 0xf0;
    *(undefined1 *)(piVar10 + 0x3e) = 0xff;
    *(undefined1 *)((int)ppuVar11 + (int)(puVar6 + 0x10)) = 0xf0;
    *(undefined1 *)((int)ppuVar11 + (int)(puVar6 + 0x410)) = 0xf1;
    piVar10 = piVar10 + 0x400;
  }
  for (; ((int)puVar13 < 0x400 && ((puVar13 + 0x10)[(int)ppuVar11] != -1)); puVar13 = puVar13 + 1) {
  }
  puVar6 = ppuVar11[3];
  PTR_LOOP_1000ba84 = (undefined *)ppuVar11;
  ppuVar11[3] = (undefined *)0xffffffff;
  if ((int)puVar13 < 0x400) {
    ppuVar11[3] = puVar13;
  }
  puVar7 = (undefined4 *)(ppuVar11[0x204] + (int)puVar6 * 0x1000);
  *(char *)(puVar7 + 2) = cVar8;
  ppuVar11[2] = puVar6;
  (puVar6 + 0x10)[(int)ppuVar11] = (puVar6 + 0x10)[(int)ppuVar11] - cVar8;
  *puVar7 = (undefined *)((int)puVar7 + param_1 + 8);
  puVar7[1] = puVar7[1] - param_1;
  return ppuVar11[0x204] + (int)puVar6 * 0x1000 + 0x100;
}



/* ==== ___sbh_alloc_block_from_page @ 100059a0 ==== 
 * signature: int __cdecl ___sbh_alloc_block_from_page(int * param_1, uint param_2, uint param_3)
 * body: 100059a0-10005b1b
 * note: Library Function - Single Match  ___sbh_alloc_block_from_page  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_alloc_block_from_page
   
   Library: Visual Studio 1998 Release */

int __cdecl ___sbh_alloc_block_from_page(int *param_1,uint param_2,uint param_3)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  uint uVar5;
  byte *pbVar6;
  
  pbVar2 = (byte *)*param_1;
  bVar4 = (byte)param_3;
  if (param_3 <= (uint)param_1[1]) {
    *pbVar2 = bVar4;
    if (pbVar2 + param_3 < param_1 + 0x3e) {
      *param_1 = *param_1 + param_3;
      param_1[1] = param_1[1] - param_3;
    }
    else {
      param_1[1] = 0;
      *param_1 = (int)(param_1 + 2);
    }
    return (int)pbVar2 * 0x10 + (int)param_1 * -0xf + 0x80;
  }
  pbVar6 = pbVar2;
  if (pbVar2[param_1[1]] != 0) {
    pbVar6 = pbVar2 + param_1[1];
  }
  if (pbVar6 + param_3 < param_1 + 0x3e) {
    do {
      if (*pbVar6 == 0) {
        pbVar3 = pbVar6 + 1;
        uVar5 = 1;
        bVar1 = *pbVar3;
        while (bVar1 == 0) {
          pbVar3 = pbVar3 + 1;
          uVar5 = uVar5 + 1;
          bVar1 = *pbVar3;
        }
        if (param_3 <= uVar5) {
          if (pbVar6 + param_3 < param_1 + 0x3e) {
            *param_1 = (int)(pbVar6 + param_3);
            param_1[1] = uVar5 - param_3;
          }
          else {
            param_1[1] = 0;
            *param_1 = (int)(param_1 + 2);
          }
          *pbVar6 = bVar4;
          return (int)pbVar6 * 0x10 + (int)param_1 * -0xf + 0x80;
        }
        if (pbVar2 == pbVar6) {
          param_1[1] = uVar5;
        }
        else {
          param_2 = param_2 - uVar5;
          if (param_2 < param_3) {
            return 0;
          }
        }
      }
      else {
        pbVar3 = pbVar6 + *pbVar6;
      }
      pbVar6 = pbVar3;
    } while (pbVar3 + param_3 < param_1 + 0x3e);
  }
  pbVar6 = (byte *)(param_1 + 2);
  while( true ) {
    while( true ) {
      if ((pbVar2 <= pbVar6) || ((byte *)((int)param_1 + 0xf7U) < pbVar6 + param_3)) {
        return 0;
      }
      if (*pbVar6 == 0) break;
      pbVar6 = pbVar6 + *pbVar6;
    }
    pbVar3 = pbVar6 + 1;
    uVar5 = 1;
    bVar1 = *pbVar3;
    while (bVar1 == 0) {
      pbVar3 = pbVar3 + 1;
      uVar5 = uVar5 + 1;
      bVar1 = *pbVar3;
    }
    if (param_3 <= uVar5) break;
    param_2 = param_2 - uVar5;
    pbVar6 = pbVar3;
    if (param_2 < param_3) {
      return 0;
    }
  }
  if (pbVar6 + param_3 < param_1 + 0x3e) {
    *param_1 = (int)(pbVar6 + param_3);
    param_1[1] = uVar5 - param_3;
  }
  else {
    param_1[1] = 0;
    *param_1 = (int)(param_1 + 2);
  }
  *pbVar6 = bVar4;
  return (int)pbVar6 * 0x10 + (int)param_1 * -0xf + 0x80;
}



/* ==== FUN_10005b20 @ 10005b20 ==== 
 * signature: undefined4 __cdecl FUN_10005b20(int param_1, int * param_2, byte * param_3, uint param_4)
 * body: 10005b20-10005be7
 */

undefined4 __cdecl FUN_10005b20(int param_1,int *param_2,byte *param_3,uint param_4)

{
  char *pcVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  
  uVar4 = 0;
  bVar2 = *param_3;
  uVar7 = (uint)bVar2;
  bVar6 = (byte)param_4;
  if (uVar7 <= param_4) {
    if ((uVar7 < param_4) && (pbVar9 = param_3 + param_4, pbVar9 <= param_2 + 0x3e)) {
      for (pbVar8 = param_3 + uVar7; (pbVar8 < pbVar9 && (*pbVar8 == 0)); pbVar8 = pbVar8 + 1) {
      }
      if (pbVar8 == pbVar9) {
        *param_3 = bVar6;
        if ((param_3 <= (byte *)*param_2) && ((byte *)*param_2 < pbVar9)) {
          if (pbVar9 < param_2 + 0x3e) {
            iVar5 = 0;
            *param_2 = (int)pbVar9;
            bVar3 = *pbVar9;
            while (bVar3 == 0) {
              iVar5 = iVar5 + 1;
              pbVar9 = pbVar9 + 1;
              bVar3 = *pbVar9;
            }
            param_2[1] = iVar5;
          }
          else {
            param_2[1] = 0;
            *param_2 = (int)(param_2 + 2);
          }
        }
        pcVar1 = (char *)(((int)param_2 - *(int *)(param_1 + 0x810) >> 0xc) + 0x10 + param_1);
        *pcVar1 = *pcVar1 + (bVar2 - bVar6);
        uVar4 = 1;
      }
    }
    return uVar4;
  }
  *param_3 = bVar6;
  pcVar1 = (char *)(((int)param_2 - *(int *)(param_1 + 0x810) >> 0xc) + 0x10 + param_1);
  *pcVar1 = *pcVar1 + (bVar2 - bVar6);
  *(undefined1 *)(((int)param_2 - *(int *)(param_1 + 0x810) >> 0xc) + 0x410 + param_1) = 0xf1;
  return 1;
}



/* ==== FUN_10005be8 @ 10005be8 ==== 
 * signature: undefined FUN_10005be8(void)
 * body: 10005be8-10005be8
 */

void FUN_10005be8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005be9 @ 10005be9 ==== 
 * signature: undefined FUN_10005be9(void)
 * body: 10005be9-10005be9
 */

void FUN_10005be9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005bea @ 10005bea ==== 
 * signature: undefined FUN_10005bea(void)
 * body: 10005bea-10005bea
 */

void FUN_10005bea(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005beb @ 10005beb ==== 
 * signature: undefined FUN_10005beb(void)
 * body: 10005beb-10005beb
 */

void FUN_10005beb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005bec @ 10005bec ==== 
 * signature: undefined FUN_10005bec(void)
 * body: 10005bec-10005bec
 */

void FUN_10005bec(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005bed @ 10005bed ==== 
 * signature: undefined FUN_10005bed(void)
 * body: 10005bed-10005bed
 */

void FUN_10005bed(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005bee @ 10005bee ==== 
 * signature: undefined FUN_10005bee(void)
 * body: 10005bee-10005bee
 */

void FUN_10005bee(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005bef @ 10005bef ==== 
 * signature: undefined FUN_10005bef(void)
 * body: 10005bef-10005bef
 */

void FUN_10005bef(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== ___sbh_heap_check @ 10005bf0 ==== 
 * signature: uint __stdcall ___sbh_heap_check(void)
 * body: 10005bf0-10005dc5
 * note: Library Function - Single Match  ___sbh_heap_check  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_heap_check
   
   Library: Visual Studio 1998 Release */

uint ___sbh_heap_check(void)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined **local_20;
  undefined *local_1c;
  int local_18;
  uint local_c;
  int local_8;
  
  local_8 = 0;
  local_20 = &PTR_LOOP_1000b270;
  do {
    if (local_20 == (undefined **)PTR_LOOP_1000ba84) {
      local_8 = local_8 + 1;
    }
    puVar4 = (undefined4 *)local_20[0x204];
    if (puVar4 != (undefined4 *)0x0) {
      local_1c = (undefined *)0x0;
      local_18 = 0;
      do {
        if (*(byte *)((int)local_20 + (int)(local_1c + 0x10)) == 0xff) {
          if ((local_18 == 0) && (local_20[3] != local_1c)) {
            return 0xffffffff;
          }
          local_18 = local_18 + 1;
        }
        else {
          if (puVar4 + 0x3e <= (char *)*puVar4) {
            return 0xfffffffe;
          }
          if (*(char *)(puVar4 + 0x3e) != -1) {
            return 0xfffffffd;
          }
          iVar7 = 0;
          iVar6 = 0;
          iVar5 = 0;
          local_c = 0;
          do {
            if ((int)puVar4 + (iVar7 - (int)*puVar4) == -8) {
              iVar6 = iVar6 + 1;
            }
            bVar2 = *(byte *)(iVar7 + 8 + (int)puVar4);
            if (bVar2 == 0) {
              iVar5 = iVar5 + 1;
              iVar7 = iVar7 + 1;
              local_c = local_c + 1;
            }
            else {
              if ((int)(uint)*(byte *)((int)local_20 + (int)(local_1c + 0x410)) <= iVar5) {
                return 0xfffffffc;
              }
              if (iVar6 == 1) {
                if (iVar5 < (int)puVar4[1]) {
                  return 0xfffffffb;
                }
                iVar6 = 2;
              }
              iVar5 = 0;
              iVar8 = iVar7 + (uint)bVar2;
              iVar3 = iVar7;
              while (iVar7 = iVar3 + 1, iVar7 < iVar8) {
                iVar1 = iVar3 + 9;
                iVar3 = iVar7;
                if (*(char *)(iVar1 + (int)puVar4) != '\0') {
                  return 0xfffffffa;
                }
              }
            }
          } while (iVar7 < 0xf0);
          if (*(byte *)((int)local_20 + (int)(local_1c + 0x10)) != local_c) {
            return 0xfffffff9;
          }
          if (iVar6 == 0) {
            return 0xfffffff8;
          }
        }
        puVar4 = puVar4 + 0x400;
        local_1c = local_1c + 1;
      } while ((int)local_1c < 0x400);
    }
    local_20 = (undefined **)*local_20;
    if (local_20 == &PTR_LOOP_1000b270) {
      return -(uint)(local_8 == 0) & 0xfffffff7;
    }
  } while( true );
}



/* ==== _malloc @ 10005dd0 ==== 
 * signature: void * __cdecl _malloc(size_t _Size)
 * body: 10005dd0-10005de3
 * note: Library Function - Single Match  _malloc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _malloc
   
   Library: Visual Studio 1998 Release */

void * __cdecl _malloc(size_t _Size)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(_Size,DAT_1000bd44);
  return pvVar1;
}



/* ==== __nh_malloc @ 10005df0 ==== 
 * signature: void * __cdecl __nh_malloc(size_t _Size, int _NhFlag)
 * body: 10005df0-10005e39
 * note: Library Function - Single Match  __nh_malloc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __nh_malloc
   
   Library: Visual Studio 1998 Release */

void * __cdecl __nh_malloc(size_t _Size,int _NhFlag)

{
  void *pvVar1;
  int iVar2;
  
  if (0xffffffe0 < _Size) {
    return (void *)0x0;
  }
  if (_Size == 0) {
    _Size = 1;
  }
  do {
    pvVar1 = (void *)0x0;
    if (_Size < 0xffffffe1) {
      pvVar1 = __heap_alloc(_Size);
    }
    if (pvVar1 != (void *)0x0) {
      return pvVar1;
    }
    if (_NhFlag == 0) {
      return (void *)0x0;
    }
    iVar2 = __callnewh(_Size);
  } while (iVar2 != 0);
  return (void *)0x0;
}



/* ==== __heap_alloc @ 10005e40 ==== 
 * signature: void * __cdecl __heap_alloc(size_t _Size)
 * body: 10005e40-10005e92
 * note: Library Function - Single Match  __heap_alloc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __heap_alloc
   
   Library: Visual Studio 1998 Release */

void * __cdecl __heap_alloc(size_t _Size)

{
  undefined *puVar1;
  LPVOID pvVar2;
  uint dwBytes;
  
  dwBytes = _Size + 0xf & 0xfffffff0;
  if (dwBytes <= DAT_1000ba8c) {
    __lock(9);
    puVar1 = ___sbh_alloc_block(_Size + 0xf >> 4);
    FUN_10004fd0(9);
    if (puVar1 != (undefined *)0x0) {
      return puVar1;
    }
  }
  pvVar2 = HeapAlloc(DAT_1000d9a0,0,dwBytes);
  return pvVar2;
}



/* ==== FUN_10005ea0 @ 10005ea0 ==== 
 * signature: int __cdecl FUN_10005ea0(short * param_1)
 * body: 10005ea0-10005eb7
 */

int __cdecl FUN_10005ea0(short *param_1)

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



/* ==== ___crtMessageBoxA @ 10005ec0 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 10005ec0-10005f51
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
  if (DAT_1000baac != (FARPROC)0x0) {
LAB_10005f0f:
    if (DAT_1000bab0 != (FARPROC)0x0) {
      iVar1 = (*DAT_1000bab0)();
    }
    if ((iVar1 != 0) && (DAT_1000bab4 != (FARPROC)0x0)) {
      iVar1 = (*DAT_1000bab4)(iVar1);
    }
    iVar1 = (*DAT_1000baac)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_1000baac = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_1000baac != (FARPROC)0x0) {
      DAT_1000bab0 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_1000bab4 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_10005f0f;
    }
  }
  return 0;
}



/* ==== _strncpy @ 10005f60 ==== 
 * signature: char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
 * body: 10005f60-1000605d
 * note: Library Function - Single Match  _strncpy  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strncpy
   
   Library: Visual Studio 1998 Release */

char * __cdecl _strncpy(char *_Dest,char *_Source,size_t _Count)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint *puVar5;
  
  if (_Count == 0) {
    return _Dest;
  }
  puVar5 = (uint *)_Dest;
  if (((uint)_Source & 3) != 0) {
    while( true ) {
      uVar4 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 1);
      *(char *)puVar5 = (char)uVar4;
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
      if (_Count == 0) {
        return _Dest;
      }
      if ((char)uVar4 == '\0') break;
      if (((uint)_Source & 3) == 0) {
        uVar4 = _Count >> 2;
        goto joined_r0x10005f9e;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_10005fdb;
        goto LAB_10006049;
      }
      *(char *)puVar5 = '\0';
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
    } while (_Count != 0);
    return _Dest;
  }
  uVar4 = _Count >> 2;
  if (uVar4 != 0) {
    do {
      uVar1 = *(uint *)_Source;
      uVar2 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 4);
      if (((uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff) & 0x81010100) != 0) {
        if ((char)uVar2 == '\0') {
          *puVar5 = 0;
joined_r0x10006045:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_10006049:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_10005fdb;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x10006045;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x10006045;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x10006045;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x10005f9e:
    } while (uVar4 != 0);
    _Count = _Count & 3;
    if (_Count == 0) {
      return _Dest;
    }
  }
  do {
    cVar3 = (char)*(uint *)_Source;
    _Source = (char *)((int)_Source + 1);
    *(char *)puVar5 = cVar3;
    puVar5 = (uint *)((int)puVar5 + 1);
    if (cVar3 == '\0') {
      while (_Count = _Count - 1, _Count != 0) {
LAB_10005fdb:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}



/* ==== FUN_10006060 @ 10006060 ==== 
 * signature: undefined __stdcall FUN_10006060(void)
 * body: 10006060-10006126
 */

void FUN_10006060(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (DAT_1000d850 == 0) {
    DAT_1000d850 = 0x200;
  }
  else if ((int)DAT_1000d850 < 0x14) {
    DAT_1000d850 = 0x14;
  }
  DAT_1000c50c = _calloc(DAT_1000d850,4);
  if (DAT_1000c50c == (void *)0x0) {
    DAT_1000d850 = 0x14;
    DAT_1000c50c = _calloc(0x14,4);
    if (DAT_1000c50c == (void *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_1000bac0;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_1000c50c + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar4 = 0;
  puVar5 = &DAT_1000bad0;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_1000d860 + ((int)(uVar4 & 0xffffffe7) >> 3)) +
                    (uVar4 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar5 = 0xffffffff;
    }
    puVar5 = puVar5 + 8;
    uVar4 = uVar4 + 1;
  } while (puVar5 < &DAT_1000bb30);
  return;
}



/* ==== FUN_10006127 @ 10006127 ==== 
 * signature: undefined FUN_10006127(void)
 * body: 10006127-10006127
 */

void FUN_10006127(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006128 @ 10006128 ==== 
 * signature: undefined FUN_10006128(void)
 * body: 10006128-10006128
 */

void FUN_10006128(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006129 @ 10006129 ==== 
 * signature: undefined FUN_10006129(void)
 * body: 10006129-10006129
 */

void FUN_10006129(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000612a @ 1000612a ==== 
 * signature: undefined FUN_1000612a(void)
 * body: 1000612a-1000612a
 */

void FUN_1000612a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000612b @ 1000612b ==== 
 * signature: undefined FUN_1000612b(void)
 * body: 1000612b-1000612b
 */

void FUN_1000612b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000612c @ 1000612c ==== 
 * signature: undefined FUN_1000612c(void)
 * body: 1000612c-1000612c
 */

void FUN_1000612c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000612d @ 1000612d ==== 
 * signature: undefined FUN_1000612d(void)
 * body: 1000612d-1000612d
 */

void FUN_1000612d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000612e @ 1000612e ==== 
 * signature: undefined FUN_1000612e(void)
 * body: 1000612e-1000612e
 */

void FUN_1000612e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000612f @ 1000612f ==== 
 * signature: undefined FUN_1000612f(void)
 * body: 1000612f-1000612f
 */

void FUN_1000612f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006130 @ 10006130 ==== 
 * signature: undefined FUN_10006130(void)
 * body: 10006130-10006143
 */

void FUN_10006130(void)

{
  FUN_10006360();
  if (DAT_1000ae30 != '\0') {
    __fcloseall();
    return;
  }
  return;
}



/* ==== FUN_10006144 @ 10006144 ==== 
 * signature: undefined FUN_10006144(void)
 * body: 10006144-10006144
 */

void FUN_10006144(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006145 @ 10006145 ==== 
 * signature: undefined FUN_10006145(void)
 * body: 10006145-10006145
 */

void FUN_10006145(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006146 @ 10006146 ==== 
 * signature: undefined FUN_10006146(void)
 * body: 10006146-10006146
 */

void FUN_10006146(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006147 @ 10006147 ==== 
 * signature: undefined FUN_10006147(void)
 * body: 10006147-10006147
 */

void FUN_10006147(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006148 @ 10006148 ==== 
 * signature: undefined FUN_10006148(void)
 * body: 10006148-10006148
 */

void FUN_10006148(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006149 @ 10006149 ==== 
 * signature: undefined FUN_10006149(void)
 * body: 10006149-10006149
 */

void FUN_10006149(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000614a @ 1000614a ==== 
 * signature: undefined FUN_1000614a(void)
 * body: 1000614a-1000614a
 */

void FUN_1000614a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000614b @ 1000614b ==== 
 * signature: undefined FUN_1000614b(void)
 * body: 1000614b-1000614b
 */

void FUN_1000614b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000614c @ 1000614c ==== 
 * signature: undefined FUN_1000614c(void)
 * body: 1000614c-1000614c
 */

void FUN_1000614c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000614d @ 1000614d ==== 
 * signature: undefined FUN_1000614d(void)
 * body: 1000614d-1000614d
 */

void FUN_1000614d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000614e @ 1000614e ==== 
 * signature: undefined FUN_1000614e(void)
 * body: 1000614e-1000614e
 */

void FUN_1000614e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000614f @ 1000614f ==== 
 * signature: undefined FUN_1000614f(void)
 * body: 1000614f-1000614f
 */

void FUN_1000614f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006150 @ 10006150 ==== 
 * signature: undefined FUN_10006150(void)
 * body: 10006150-10006177
 */

undefined4 FUN_10006150(undefined4 param_1)

{
  undefined4 uVar1;
  
  __lock(9);
  uVar1 = DAT_1000c480;
  DAT_1000c480 = param_1;
  FUN_10004fd0(9);
  return uVar1;
}



/* ==== FUN_10006178 @ 10006178 ==== 
 * signature: undefined FUN_10006178(void)
 * body: 10006178-10006178
 */

void FUN_10006178(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006179 @ 10006179 ==== 
 * signature: undefined FUN_10006179(void)
 * body: 10006179-10006179
 */

void FUN_10006179(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000617a @ 1000617a ==== 
 * signature: undefined FUN_1000617a(void)
 * body: 1000617a-1000617a
 */

void FUN_1000617a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000617b @ 1000617b ==== 
 * signature: undefined FUN_1000617b(void)
 * body: 1000617b-1000617b
 */

void FUN_1000617b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000617c @ 1000617c ==== 
 * signature: undefined FUN_1000617c(void)
 * body: 1000617c-1000617c
 */

void FUN_1000617c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000617d @ 1000617d ==== 
 * signature: undefined FUN_1000617d(void)
 * body: 1000617d-1000617d
 */

void FUN_1000617d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000617e @ 1000617e ==== 
 * signature: undefined FUN_1000617e(void)
 * body: 1000617e-1000617e
 */

void FUN_1000617e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000617f @ 1000617f ==== 
 * signature: undefined FUN_1000617f(void)
 * body: 1000617f-1000617f
 */

void FUN_1000617f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006180 @ 10006180 ==== 
 * signature: undefined FUN_10006180(void)
 * body: 10006180-10006185
 */

undefined4 FUN_10006180(void)

{
  return DAT_1000c480;
}



/* ==== FUN_10006186 @ 10006186 ==== 
 * signature: undefined FUN_10006186(void)
 * body: 10006186-10006186
 */

void FUN_10006186(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006187 @ 10006187 ==== 
 * signature: undefined FUN_10006187(void)
 * body: 10006187-10006187
 */

void FUN_10006187(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006188 @ 10006188 ==== 
 * signature: undefined FUN_10006188(void)
 * body: 10006188-10006188
 */

void FUN_10006188(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006189 @ 10006189 ==== 
 * signature: undefined FUN_10006189(void)
 * body: 10006189-10006189
 */

void FUN_10006189(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000618a @ 1000618a ==== 
 * signature: undefined FUN_1000618a(void)
 * body: 1000618a-1000618a
 */

void FUN_1000618a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000618b @ 1000618b ==== 
 * signature: undefined FUN_1000618b(void)
 * body: 1000618b-1000618b
 */

void FUN_1000618b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000618c @ 1000618c ==== 
 * signature: undefined FUN_1000618c(void)
 * body: 1000618c-1000618c
 */

void FUN_1000618c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000618d @ 1000618d ==== 
 * signature: undefined FUN_1000618d(void)
 * body: 1000618d-1000618d
 */

void FUN_1000618d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000618e @ 1000618e ==== 
 * signature: undefined FUN_1000618e(void)
 * body: 1000618e-1000618e
 */

void FUN_1000618e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000618f @ 1000618f ==== 
 * signature: undefined FUN_1000618f(void)
 * body: 1000618f-1000618f
 */

void FUN_1000618f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __callnewh @ 10006190 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 10006190-100061cd
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_1000c480 != (code *)0x0) {
    iVar1 = (*DAT_1000c480)(_Size);
    if (iVar1 != 0) {
      FUN_10004fd0(9);
      return 1;
    }
  }
  FUN_10004fd0(9);
  return 0;
}



/* ==== __fcloseall @ 100061d0 ==== 
 * signature: int __cdecl __fcloseall(void)
 * body: 100061d0-10006267
 * note: Library Function - Single Match  __fcloseall  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fcloseall
   
   Library: Visual Studio 1998 Release */

int __cdecl __fcloseall(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = 0;
  iVar3 = 3;
  __lock(2);
  if (3 < DAT_1000d850) {
    iVar4 = 0xc;
    do {
      _File = *(FILE **)(DAT_1000c50c + iVar4);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83) != 0) {
          iVar1 = _fclose(_File);
          if (iVar1 != -1) {
            iVar2 = iVar2 + 1;
          }
        }
        if (0x4f < iVar4) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_1000c50c + iVar4) + 0x20));
          _free(*(void **)(DAT_1000c50c + iVar4));
          *(undefined4 *)(DAT_1000c50c + iVar4) = 0;
        }
      }
      iVar4 = iVar4 + 4;
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_1000d850);
  }
  FUN_10004fd0(2);
  return iVar2;
}



/* ==== FUN_10006270 @ 10006270 ==== 
 * signature: int __cdecl FUN_10006270(FILE * param_1)
 * body: 10006270-100062a8
 */

int __cdecl FUN_10006270(FILE *param_1)

{
  int iVar1;
  
  if (param_1 == (FILE *)0x0) {
    iVar1 = flsall(0);
    return iVar1;
  }
  FID_conflict___lock_file(param_1);
  iVar1 = __fflush_lk(param_1);
  FID_conflict___lock_file(param_1);
  return iVar1;
}



/* ==== FUN_100062a9 @ 100062a9 ==== 
 * signature: undefined FUN_100062a9(void)
 * body: 100062a9-100062a9
 */

void FUN_100062a9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100062aa @ 100062aa ==== 
 * signature: undefined FUN_100062aa(void)
 * body: 100062aa-100062aa
 */

void FUN_100062aa(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100062ab @ 100062ab ==== 
 * signature: undefined FUN_100062ab(void)
 * body: 100062ab-100062ab
 */

void FUN_100062ab(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100062ac @ 100062ac ==== 
 * signature: undefined FUN_100062ac(void)
 * body: 100062ac-100062ac
 */

void FUN_100062ac(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100062ad @ 100062ad ==== 
 * signature: undefined FUN_100062ad(void)
 * body: 100062ad-100062ad
 */

void FUN_100062ad(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100062ae @ 100062ae ==== 
 * signature: undefined FUN_100062ae(void)
 * body: 100062ae-100062ae
 */

void FUN_100062ae(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100062af @ 100062af ==== 
 * signature: undefined FUN_100062af(void)
 * body: 100062af-100062af
 */

void FUN_100062af(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __fflush_lk @ 100062b0 ==== 
 * signature: int __cdecl __fflush_lk(FILE * param_1)
 * body: 100062b0-100062eb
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
    iVar1 = __commit(param_1->_file);
    return (iVar1 == 0) - 1;
  }
  return 0;
}



/* ==== __flush @ 100062f0 ==== 
 * signature: int __cdecl __flush(FILE * _File)
 * body: 100062f0-10006353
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



/* ==== FUN_10006360 @ 10006360 ==== 
 * signature: undefined __stdcall FUN_10006360(void)
 * body: 10006360-10006360
 */

void FUN_10006360(void)

{
  flsall(1);
  return;
}



/* ==== FUN_10006362 @ 10006362 ==== 
 * signature: undefined FUN_10006362(void)
 * body: 10006362-1000636a
 */

void FUN_10006362(void)

{
  int unaff_retaddr;
  
  flsall(unaff_retaddr);
  return;
}



/* ==== FUN_1000636b @ 1000636b ==== 
 * signature: undefined FUN_1000636b(void)
 * body: 1000636b-1000636b
 */

void FUN_1000636b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000636c @ 1000636c ==== 
 * signature: undefined FUN_1000636c(void)
 * body: 1000636c-1000636c
 */

void FUN_1000636c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000636d @ 1000636d ==== 
 * signature: undefined FUN_1000636d(void)
 * body: 1000636d-1000636d
 */

void FUN_1000636d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000636e @ 1000636e ==== 
 * signature: undefined FUN_1000636e(void)
 * body: 1000636e-1000636e
 */

void FUN_1000636e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000636f @ 1000636f ==== 
 * signature: undefined FUN_1000636f(void)
 * body: 1000636f-1000636f
 */

void FUN_1000636f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== flsall @ 10006370 ==== 
 * signature: int __cdecl flsall(int param_1)
 * body: 10006370-1000643a
 * note: Library Function - Single Match  _flsall  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _flsall
   
   Library: Visual Studio 1998 Release */

int __cdecl flsall(int param_1)

{
  void *_File;
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int _Index;
  int local_4;
  
  iVar3 = 0;
  _Index = 0;
  local_4 = 0;
  __lock(2);
  if (0 < DAT_1000d850) {
    iVar4 = 0;
    do {
      _File = *(void **)(DAT_1000c50c + iVar4);
      if ((_File != (void *)0x0) && ((*(byte *)((int)_File + 0xc) & 0x83) != 0)) {
        FID_conflict___lock_file2(_Index,_File);
        pFVar1 = *(FILE **)(DAT_1000c50c + iVar4);
        if ((pFVar1->_flag & 0x83U) != 0) {
          if (param_1 == 1) {
            iVar2 = __fflush_lk(pFVar1);
            if (iVar2 != -1) {
              iVar3 = iVar3 + 1;
            }
          }
          else if (((param_1 == 0) && ((pFVar1->_flag & 2U) != 0)) &&
                  (iVar2 = __fflush_lk(pFVar1), iVar2 == -1)) {
            local_4 = -1;
          }
        }
        FID_conflict___lock_file2(_Index,*(void **)(DAT_1000c50c + iVar4));
      }
      iVar4 = iVar4 + 4;
      _Index = _Index + 1;
    } while (_Index < DAT_1000d850);
  }
  FUN_10004fd0(2);
  if (param_1 != 1) {
    iVar3 = local_4;
  }
  return iVar3;
}



/* ==== _fclose @ 10006440 ==== 
 * signature: int __cdecl _fclose(FILE * _File)
 * body: 10006440-1000647e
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



/* ==== __fclose_lk @ 10006480 ==== 
 * signature: int __cdecl __fclose_lk(FILE * param_1)
 * body: 10006480-100064de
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
      _free(param_1->_tmpfname);
      param_1->_tmpfname = (char *)0x0;
    }
  }
  param_1->_flag = 0;
  return iVar2;
}



/* ==== __commit @ 100064e0 ==== 
 * signature: int __cdecl __commit(int _FileHandle)
 * body: 100064e0-10006581
 * note: Library Function - Single Match  __commit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __commit
   
   Library: Visual Studio 1998 Release */

int __cdecl __commit(int _FileHandle)

{
  HANDLE hFile;
  BOOL BVar1;
  ulong *puVar2;
  int *piVar3;
  DWORD DVar4;
  int iVar5;
  
  if (DAT_1000d99c <= (uint)_FileHandle) {
LAB_1000656e:
    piVar3 = FUN_100069d0();
    *piVar3 = 9;
    return -1;
  }
  piVar3 = (int *)((int)&DAT_1000d860 + ((int)(_FileHandle & 0xffffffe7U) >> 3));
  iVar5 = (_FileHandle & 0x1fU) * 0x24;
  if ((*(byte *)(*piVar3 + 4 + iVar5) & 1) == 0) goto LAB_1000656e;
  __lock_fhandle(_FileHandle);
  if ((*(byte *)(*piVar3 + 4 + iVar5) & 1) != 0) {
    DVar4 = 0;
    hFile = (HANDLE)__get_osfhandle(_FileHandle);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar4 = GetLastError();
    }
    iVar5 = 0;
    if (DVar4 == 0) goto LAB_1000655f;
    puVar2 = FUN_100069e0();
    *puVar2 = DVar4;
  }
  iVar5 = -1;
  piVar3 = FUN_100069d0();
  *piVar3 = 9;
LAB_1000655f:
  __unlock_fhandle(_FileHandle);
  return iVar5;
}



/* ==== __write @ 10006590 ==== 
 * signature: int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
 * body: 10006590-10006607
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
  
  if (((uint)_FileHandle < DAT_1000d99c) &&
     ((*(byte *)(*(int *)((int)&DAT_1000d860 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __write_lk(_FileHandle,_Buf,_MaxCharCount);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_100069d0();
  *piVar2 = 9;
  puVar3 = FUN_100069e0();
  *puVar3 = 0;
  return -1;
}



/* ==== __write_lk @ 10006610 ==== 
 * signature: int __cdecl __write_lk(uint param_1, char * param_2, uint param_3)
 * body: 10006610-1000680a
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
  local_410 = (int *)((int)&DAT_1000d860 + ((int)(param_1 & 0xffffffe7) >> 3));
  local_40c = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*local_410 + 4 + local_40c) & 0x20) != 0) {
    __lseek_lk(param_1,0,2);
  }
  if ((*(byte *)((undefined4 *)(local_40c + *local_410) + 1) & 0x80) == 0) {
    BVar2 = WriteFile(*(HANDLE *)(local_40c + *local_410),param_2,param_3,&local_414,
                      (LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
LAB_10006744:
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
      if (BVar2 == 0) goto LAB_10006744;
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
    piVar3 = FUN_100069d0();
    *piVar3 = 0x1c;
    puVar4 = FUN_100069e0();
    *puVar4 = 0;
    return -1;
  }
  if (local_418 != 5) {
    __dosmaperr(local_418);
    return -1;
  }
  piVar3 = FUN_100069d0();
  *piVar3 = 9;
  puVar4 = FUN_100069e0();
  *puVar4 = 5;
  return -1;
}



/* ==== __close @ 10006810 ==== 
 * signature: int __cdecl __close(int _FileHandle)
 * body: 10006810-1000687d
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
  
  if (((uint)_FileHandle < DAT_1000d99c) &&
     ((*(byte *)(*(int *)((int)&DAT_1000d860 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __close_lk(_FileHandle);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_100069d0();
  *piVar2 = 9;
  puVar3 = FUN_100069e0();
  *puVar3 = 0;
  return -1;
}



/* ==== __close_lk @ 10006880 ==== 
 * signature: undefined4 __cdecl __close_lk(uint param_1)
 * body: 10006880-10006908
 * note: Library Function - Single Match  __close_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __close_lk
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __close_lk(uint param_1)

{
  intptr_t iVar1;
  intptr_t iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  
  if ((param_1 == 1) || (param_1 == 2)) {
    iVar1 = __get_osfhandle(2);
    iVar2 = __get_osfhandle(1);
    if (iVar1 != iVar2) goto LAB_100068aa;
  }
  else {
LAB_100068aa:
    hObject = (HANDLE)__get_osfhandle(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_100068ca;
    }
  }
  DVar4 = 0;
LAB_100068ca:
  __free_osfhnd(param_1);
  if (DVar4 != 0) {
    __dosmaperr(DVar4);
    return 0xffffffff;
  }
  *(undefined1 *)
   (*(int *)((int)&DAT_1000d860 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 + (param_1 & 0x1f) * 0x24)
       = 0;
  return 0;
}



/* ==== __freebuf @ 10006910 ==== 
 * signature: void __cdecl __freebuf(FILE * _File)
 * body: 10006910-10006948
 * note: Library Function - Single Match  __freebuf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freebuf
   
   Library: Visual Studio 1998 Release */

void __cdecl __freebuf(FILE *_File)

{
  if (((_File->_flag & 0x83U) != 0) && ((_File->_flag & 8U) != 0)) {
    _free(_File->_base);
    _File->_ptr = (char *)0x0;
    _File->_flag = _File->_flag & 0xfffffbf7;
    _File->_base = (char *)0x0;
    _File->_cnt = 0;
  }
  return;
}



/* ==== __dosmaperr @ 10006950 ==== 
 * signature: void __cdecl __dosmaperr(ulong param_1)
 * body: 10006950-100069c2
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
  
  puVar1 = FUN_100069e0();
  iVar3 = 0;
  *puVar1 = param_1;
  puVar1 = &DAT_1000bd48;
  do {
    if (*puVar1 == param_1) {
      piVar2 = FUN_100069d0();
      *piVar2 = *(int *)(iVar3 * 8 + 0x1000bd4c);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + 1;
  } while (puVar1 < &DAT_1000beb0);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    piVar2 = FUN_100069d0();
    *piVar2 = 0xd;
    return;
  }
  if ((0xbb < param_1) && (param_1 < 0xcb)) {
    piVar2 = FUN_100069d0();
    *piVar2 = 8;
    return;
  }
  piVar2 = FUN_100069d0();
  *piVar2 = 0x16;
  return;
}



/* ==== FUN_100069d0 @ 100069d0 ==== 
 * signature: int * __stdcall FUN_100069d0(void)
 * body: 100069d0-100069d8
 */

int * FUN_100069d0(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}



/* ==== FUN_100069e0 @ 100069e0 ==== 
 * signature: ulong * __stdcall FUN_100069e0(void)
 * body: 100069e0-100069e8
 */

ulong * FUN_100069e0(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}



/* ==== __alloc_osfhnd @ 100069f0 ==== 
 * signature: int __cdecl __alloc_osfhnd(void)
 * body: 100069f0-10006b2d
 * note: Library Function - Single Match  __alloc_osfhnd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __alloc_osfhnd
   
   Library: Visual Studio 1998 Release */

int __cdecl __alloc_osfhnd(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int _Filehandle;
  int *piVar3;
  int iVar4;
  int local_4;
  
  _Filehandle = -1;
  iVar4 = 0;
  piVar3 = &DAT_1000d860;
  __lock(0x12);
  local_4 = 0;
  do {
    puVar1 = (undefined4 *)*piVar3;
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = _malloc(0x480);
      if (puVar1 != (undefined4 *)0x0) {
        DAT_1000d99c = DAT_1000d99c + 0x20;
        (&DAT_1000d860)[local_4] = puVar1;
        if (puVar1 < puVar1 + 0x120) {
          do {
            *(undefined1 *)(puVar1 + 1) = 0;
            puVar2 = puVar1 + 9;
            *puVar1 = 0xffffffff;
            *(undefined1 *)((int)puVar1 + 5) = 10;
            puVar1[2] = 0;
            puVar1 = puVar2;
          } while (puVar2 < (undefined4 *)((&DAT_1000d860)[local_4] + 0x480));
        }
        _Filehandle = local_4 << 5;
        __lock_fhandle(_Filehandle);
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
            FUN_10004fd0(0x11);
          }
          EnterCriticalSection((LPCRITICAL_SECTION)(puVar1 + 3));
          if ((*(byte *)(puVar1 + 1) & 1) == 0) {
            *puVar1 = 0xffffffff;
            _Filehandle = iVar4 + ((int)puVar1 - *piVar3) / 0x24;
            break;
          }
          LeaveCriticalSection((LPCRITICAL_SECTION)(puVar1 + 3));
        }
        puVar1 = puVar1 + 9;
      } while (puVar1 < (undefined4 *)(*piVar3 + 0x480));
    }
    if (_Filehandle != -1) break;
    iVar4 = iVar4 + 0x20;
    piVar3 = piVar3 + 1;
    local_4 = local_4 + 1;
  } while (piVar3 < &DAT_1000d960);
  FUN_10004fd0(0x12);
  return _Filehandle;
}



/* ==== FUN_10006b30 @ 10006b30 ==== 
 * signature: undefined4 __cdecl FUN_10006b30(uint param_1, HANDLE param_2)
 * body: 10006b30-10006bd3
 */

undefined4 __cdecl FUN_10006b30(uint param_1,HANDLE param_2)

{
  int iVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (param_1 < DAT_1000d99c) {
    piVar2 = (int *)((int)&DAT_1000d860 + ((int)(param_1 & 0xffffffe7) >> 3));
    iVar1 = (param_1 & 0x1f) * 0x24;
    if (*(int *)(*piVar2 + iVar1) == -1) {
      if (DAT_1000adf4 == 1) {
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
  piVar2 = FUN_100069d0();
  *piVar2 = 9;
  puVar3 = FUN_100069e0();
  *puVar3 = 0;
  return 0xffffffff;
}



/* ==== FUN_10006bd4 @ 10006bd4 ==== 
 * signature: undefined FUN_10006bd4(void)
 * body: 10006bd4-10006bd4
 */

void FUN_10006bd4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006bd5 @ 10006bd5 ==== 
 * signature: undefined FUN_10006bd5(void)
 * body: 10006bd5-10006bd5
 */

void FUN_10006bd5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006bd6 @ 10006bd6 ==== 
 * signature: undefined FUN_10006bd6(void)
 * body: 10006bd6-10006bd6
 */

void FUN_10006bd6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006bd7 @ 10006bd7 ==== 
 * signature: undefined FUN_10006bd7(void)
 * body: 10006bd7-10006bd7
 */

void FUN_10006bd7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006bd8 @ 10006bd8 ==== 
 * signature: undefined FUN_10006bd8(void)
 * body: 10006bd8-10006bd8
 */

void FUN_10006bd8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006bd9 @ 10006bd9 ==== 
 * signature: undefined FUN_10006bd9(void)
 * body: 10006bd9-10006bd9
 */

void FUN_10006bd9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006bda @ 10006bda ==== 
 * signature: undefined FUN_10006bda(void)
 * body: 10006bda-10006bda
 */

void FUN_10006bda(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006bdb @ 10006bdb ==== 
 * signature: undefined FUN_10006bdb(void)
 * body: 10006bdb-10006bdb
 */

void FUN_10006bdb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006bdc @ 10006bdc ==== 
 * signature: undefined FUN_10006bdc(void)
 * body: 10006bdc-10006bdc
 */

void FUN_10006bdc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006bdd @ 10006bdd ==== 
 * signature: undefined FUN_10006bdd(void)
 * body: 10006bdd-10006bdd
 */

void FUN_10006bdd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006bde @ 10006bde ==== 
 * signature: undefined FUN_10006bde(void)
 * body: 10006bde-10006bde
 */

void FUN_10006bde(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006bdf @ 10006bdf ==== 
 * signature: undefined FUN_10006bdf(void)
 * body: 10006bdf-10006bdf
 */

void FUN_10006bdf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __free_osfhnd @ 10006be0 ==== 
 * signature: int __cdecl __free_osfhnd(int param_1)
 * body: 10006be0-10006c70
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
  
  if ((uint)param_1 < DAT_1000d99c) {
    piVar3 = (int *)((int)&DAT_1000d860 + ((int)(param_1 & 0xffffffe7U) >> 3));
    iVar1 = (param_1 & 0x1fU) * 0x24;
    piVar2 = (int *)(*piVar3 + iVar1);
    if (((*(byte *)(piVar2 + 1) & 1) != 0) && (*piVar2 != -1)) {
      if (DAT_1000adf4 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_10006c45;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_10006c45:
      *(undefined4 *)(*piVar3 + iVar1) = 0xffffffff;
      return 0;
    }
  }
  piVar3 = FUN_100069d0();
  *piVar3 = 9;
  puVar4 = FUN_100069e0();
  *puVar4 = 0;
  return -1;
}



/* ==== __get_osfhandle @ 10006c80 ==== 
 * signature: intptr_t __cdecl __get_osfhandle(int _FileHandle)
 * body: 10006c80-10006cc9
 * note: Library Function - Single Match  __get_osfhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __get_osfhandle
   
   Library: Visual Studio 1998 Release */

intptr_t __cdecl __get_osfhandle(int _FileHandle)

{
  intptr_t *piVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_1000d99c) &&
     (piVar1 = (intptr_t *)
               (*(int *)((int)&DAT_1000d860 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) +
               (_FileHandle & 0x1fU) * 0x24), (*(byte *)(piVar1 + 1) & 1) != 0)) {
    return *piVar1;
  }
  piVar2 = FUN_100069d0();
  *piVar2 = 9;
  puVar3 = FUN_100069e0();
  *puVar3 = 0;
  return -1;
}



/* ==== FUN_10006cd0 @ 10006cd0 ==== 
 * signature: uint __cdecl FUN_10006cd0(HANDLE param_1, uint param_2)
 * body: 10006cd0-10006d83
 */

uint __cdecl FUN_10006cd0(HANDLE param_1,uint param_2)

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
  _Filehandle = __alloc_osfhnd();
  if (_Filehandle == 0xffffffff) {
    piVar2 = FUN_100069d0();
    *piVar2 = 0x18;
    puVar3 = FUN_100069e0();
    *puVar3 = 0;
    return 0xffffffff;
  }
  FUN_10006b30(_Filehandle,param_1);
  *(byte *)(*(int *)((int)&DAT_1000d860 + ((int)(_Filehandle & 0xffffffe7) >> 3)) + 4 +
           (_Filehandle & 0x1f) * 0x24) = bVar4 | 1;
  __unlock_fhandle(_Filehandle);
  return _Filehandle;
}



/* ==== FUN_10006d84 @ 10006d84 ==== 
 * signature: undefined FUN_10006d84(void)
 * body: 10006d84-10006d84
 */

void FUN_10006d84(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006d85 @ 10006d85 ==== 
 * signature: undefined FUN_10006d85(void)
 * body: 10006d85-10006d85
 */

void FUN_10006d85(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006d86 @ 10006d86 ==== 
 * signature: undefined FUN_10006d86(void)
 * body: 10006d86-10006d86
 */

void FUN_10006d86(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006d87 @ 10006d87 ==== 
 * signature: undefined FUN_10006d87(void)
 * body: 10006d87-10006d87
 */

void FUN_10006d87(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006d88 @ 10006d88 ==== 
 * signature: undefined FUN_10006d88(void)
 * body: 10006d88-10006d88
 */

void FUN_10006d88(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006d89 @ 10006d89 ==== 
 * signature: undefined FUN_10006d89(void)
 * body: 10006d89-10006d89
 */

void FUN_10006d89(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006d8a @ 10006d8a ==== 
 * signature: undefined FUN_10006d8a(void)
 * body: 10006d8a-10006d8a
 */

void FUN_10006d8a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006d8b @ 10006d8b ==== 
 * signature: undefined FUN_10006d8b(void)
 * body: 10006d8b-10006d8b
 */

void FUN_10006d8b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006d8c @ 10006d8c ==== 
 * signature: undefined FUN_10006d8c(void)
 * body: 10006d8c-10006d8c
 */

void FUN_10006d8c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006d8d @ 10006d8d ==== 
 * signature: undefined FUN_10006d8d(void)
 * body: 10006d8d-10006d8d
 */

void FUN_10006d8d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006d8e @ 10006d8e ==== 
 * signature: undefined FUN_10006d8e(void)
 * body: 10006d8e-10006d8e
 */

void FUN_10006d8e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006d8f @ 10006d8f ==== 
 * signature: undefined FUN_10006d8f(void)
 * body: 10006d8f-10006d8f
 */

void FUN_10006d8f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __lock_fhandle @ 10006d90 ==== 
 * signature: int __cdecl __lock_fhandle(int _Filehandle)
 * body: 10006d90-10006df0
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
  
  piVar1 = (int *)((int)&DAT_1000d860 + ((int)(_Filehandle & 0xffffffe7U) >> 3));
  iVar2 = (_Filehandle & 0x1fU) * 0x24;
  iVar3 = *piVar1 + iVar2;
  if (*(int *)(iVar3 + 8) == 0) {
    __lock(0x11);
    if (*(int *)(iVar3 + 8) == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0xc));
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
    }
    FUN_10004fd0(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(*piVar1 + iVar2 + 0xc));
  return extraout_EAX;
}



/* ==== __unlock_fhandle @ 10006e00 ==== 
 * signature: void __cdecl __unlock_fhandle(int _Filehandle)
 * body: 10006e00-10006e27
 * note: Library Function - Single Match  __unlock_fhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __unlock_fhandle
   
   Library: Visual Studio 1998 Release */

void __cdecl __unlock_fhandle(int _Filehandle)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             (*(int *)((int)&DAT_1000d860 + ((int)(_Filehandle & 0xffffffe7U) >> 3)) +
              (_Filehandle & 0x1fU) * 0x24 + 0xc));
  return;
}



/* ==== FUN_10006e30 @ 10006e30 ==== 
 * signature: DWORD __cdecl FUN_10006e30(uint param_1, LONG param_2, DWORD param_3)
 * body: 10006e30-10006ea7
 */

DWORD __cdecl FUN_10006e30(uint param_1,LONG param_2,DWORD param_3)

{
  DWORD DVar1;
  int *piVar2;
  ulong *puVar3;
  
  if ((param_1 < DAT_1000d99c) &&
     ((*(byte *)(*(int *)((int)&DAT_1000d860 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    __lock_fhandle(param_1);
    DVar1 = __lseek_lk(param_1,param_2,param_3);
    __unlock_fhandle(param_1);
    return DVar1;
  }
  piVar2 = FUN_100069d0();
  *piVar2 = 9;
  puVar3 = FUN_100069e0();
  *puVar3 = 0;
  return 0xffffffff;
}



/* ==== FUN_10006ea8 @ 10006ea8 ==== 
 * signature: undefined FUN_10006ea8(void)
 * body: 10006ea8-10006ea8
 */

void FUN_10006ea8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006ea9 @ 10006ea9 ==== 
 * signature: undefined FUN_10006ea9(void)
 * body: 10006ea9-10006ea9
 */

void FUN_10006ea9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006eaa @ 10006eaa ==== 
 * signature: undefined FUN_10006eaa(void)
 * body: 10006eaa-10006eaa
 */

void FUN_10006eaa(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006eab @ 10006eab ==== 
 * signature: undefined FUN_10006eab(void)
 * body: 10006eab-10006eab
 */

void FUN_10006eab(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006eac @ 10006eac ==== 
 * signature: undefined FUN_10006eac(void)
 * body: 10006eac-10006eac
 */

void FUN_10006eac(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006ead @ 10006ead ==== 
 * signature: undefined FUN_10006ead(void)
 * body: 10006ead-10006ead
 */

void FUN_10006ead(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006eae @ 10006eae ==== 
 * signature: undefined FUN_10006eae(void)
 * body: 10006eae-10006eae
 */

void FUN_10006eae(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006eaf @ 10006eaf ==== 
 * signature: undefined FUN_10006eaf(void)
 * body: 10006eaf-10006eaf
 */

void FUN_10006eaf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __lseek_lk @ 10006eb0 ==== 
 * signature: DWORD __cdecl __lseek_lk(uint param_1, LONG param_2, DWORD param_3)
 * body: 10006eb0-10006f31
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
  
  hFile = (HANDLE)__get_osfhandle(param_1);
  if (hFile == (HANDLE)0xffffffff) {
    piVar2 = FUN_100069d0();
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
  pbVar1 = (byte *)(*(int *)((int)&DAT_1000d860 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                   (param_1 & 0x1f) * 0x24);
  *pbVar1 = *pbVar1 & 0xfd;
  return DVar3;
}


