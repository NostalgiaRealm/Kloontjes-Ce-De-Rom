/* Ghidra 12.1.4 generated C-like pseudocode for TARGAI~1.X32.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_10001000 @ 10001000 ==== 
 * signature: undefined __stdcall FUN_10001000(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001000-10001018
 */

void FUN_10001000(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10001020 @ 10001020 ==== 
 * signature: undefined __stdcall FUN_10001020(int param_1)
 * body: 10001020-10001038
 */

void FUN_10001020(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10001040 @ 10001040 ==== 
 * signature: int __stdcall FUN_10001040(undefined4 * param_1)
 * body: 10001040-10001084
 */

int FUN_10001040(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10001c80(param_1);
    }
    FUN_10001770(param_1,(int *)piVar1[3]);
    DAT_10009034 = DAT_10009034 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10001090 @ 10001090 ==== 
 * signature: undefined4 __stdcall FUN_10001090(int * param_1, undefined4 * param_2)
 * body: 10001090-10001114
 */

/* WARNING: Removing unreachable block (ram,0x100010f0) */

undefined4 FUN_10001090(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 local_4;
  
  local_4 = 0;
  puVar2 = (undefined4 *)FUN_10001720(0xc,(int *)param_1[3]);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = param_1;
    puVar2[2] = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_10009034 = DAT_10009034 + 1;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2 = FUN_10001c70(puVar2);
      goto LAB_100010e5;
    }
  }
  puVar2 = (undefined4 *)0x0;
LAB_100010e5:
  if (puVar2 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar2;
  return local_4;
}



/* ==== FUN_10001120 @ 10001120 ==== 
 * signature: undefined __stdcall FUN_10001120(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001120-10001138
 */

void FUN_10001120(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10001140 @ 10001140 ==== 
 * signature: undefined __stdcall FUN_10001140(int param_1)
 * body: 10001140-10001158
 */

void FUN_10001140(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10001160 @ 10001160 ==== 
 * signature: int __stdcall FUN_10001160(undefined4 * param_1)
 * body: 10001160-100011a4
 */

int FUN_10001160(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10001ca0(param_1);
    }
    FUN_10001770(param_1,(int *)piVar1[3]);
    DAT_10009034 = DAT_10009034 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_100011b0 @ 100011b0 ==== 
 * signature: undefined4 __stdcall FUN_100011b0(int * param_1, undefined4 * param_2)
 * body: 100011b0-10001234
 */

/* WARNING: Removing unreachable block (ram,0x10001210) */

undefined4 FUN_100011b0(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 local_4;
  
  local_4 = 0;
  puVar2 = (undefined4 *)FUN_10001720(0xc,(int *)param_1[3]);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = param_1;
    puVar2[2] = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_10009034 = DAT_10009034 + 1;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2 = FUN_10001c90(puVar2);
      goto LAB_10001205;
    }
  }
  puVar2 = (undefined4 *)0x0;
LAB_10001205:
  if (puVar2 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar2;
  return local_4;
}



/* ==== FUN_10001240 @ 10001240 ==== 
 * signature: undefined __stdcall FUN_10001240(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001240-10001258
 */

void FUN_10001240(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10001260 @ 10001260 ==== 
 * signature: undefined __stdcall FUN_10001260(int param_1)
 * body: 10001260-10001278
 */

void FUN_10001260(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10001280 @ 10001280 ==== 
 * signature: int __stdcall FUN_10001280(undefined4 * param_1)
 * body: 10001280-100012c4
 */

int FUN_10001280(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10001cc0(param_1);
    }
    FUN_10001770(param_1,(int *)piVar1[3]);
    DAT_10009034 = DAT_10009034 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_100012d0 @ 100012d0 ==== 
 * signature: undefined4 __stdcall FUN_100012d0(int * param_1, undefined4 * param_2)
 * body: 100012d0-10001354
 */

/* WARNING: Removing unreachable block (ram,0x10001330) */

undefined4 FUN_100012d0(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 local_4;
  
  local_4 = 0;
  puVar2 = (undefined4 *)FUN_10001720(0xc,(int *)param_1[3]);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = param_1;
    puVar2[2] = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_10009034 = DAT_10009034 + 1;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2 = FUN_10001cb0(puVar2);
      goto LAB_10001325;
    }
  }
  puVar2 = (undefined4 *)0x0;
LAB_10001325:
  if (puVar2 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar2;
  return local_4;
}



/* ==== FUN_10001360 @ 10001360 ==== 
 * signature: undefined __stdcall FUN_10001360(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001360-10001378
 */

void FUN_10001360(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10001380 @ 10001380 ==== 
 * signature: undefined __stdcall FUN_10001380(int param_1)
 * body: 10001380-10001398
 */

void FUN_10001380(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_100013a0 @ 100013a0 ==== 
 * signature: int __stdcall FUN_100013a0(undefined4 * param_1)
 * body: 100013a0-100013e4
 */

int FUN_100013a0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10001ce0(param_1);
    }
    FUN_10001770(param_1,(int *)piVar1[3]);
    DAT_10009034 = DAT_10009034 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_100013f0 @ 100013f0 ==== 
 * signature: undefined4 __stdcall FUN_100013f0(int * param_1, undefined4 * param_2)
 * body: 100013f0-10001474
 */

/* WARNING: Removing unreachable block (ram,0x10001450) */

undefined4 FUN_100013f0(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 local_4;
  
  local_4 = 0;
  puVar2 = (undefined4 *)FUN_10001720(0xc,(int *)param_1[3]);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = param_1;
    puVar2[2] = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_10009034 = DAT_10009034 + 1;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2 = FUN_10001cd0(puVar2);
      goto LAB_10001445;
    }
  }
  puVar2 = (undefined4 *)0x0;
LAB_10001445:
  if (puVar2 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar2;
  return local_4;
}



/* ==== FUN_10001480 @ 10001480 ==== 
 * signature: undefined __stdcall FUN_10001480(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001480-10001498
 */

void FUN_10001480(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_100014a0 @ 100014a0 ==== 
 * signature: undefined __stdcall FUN_100014a0(int param_1)
 * body: 100014a0-100014b8
 */

void FUN_100014a0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_100014c0 @ 100014c0 ==== 
 * signature: int __stdcall FUN_100014c0(undefined4 * param_1)
 * body: 100014c0-10001504
 */

int FUN_100014c0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10001d00(param_1);
    }
    FUN_10001770(param_1,(int *)piVar1[3]);
    DAT_10009034 = DAT_10009034 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10001510 @ 10001510 ==== 
 * signature: undefined4 __stdcall FUN_10001510(int * param_1, undefined4 * param_2)
 * body: 10001510-10001594
 */

/* WARNING: Removing unreachable block (ram,0x10001570) */

undefined4 FUN_10001510(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 local_4;
  
  local_4 = 0;
  puVar2 = (undefined4 *)FUN_10001720(0xc,(int *)param_1[3]);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = param_1;
    puVar2[2] = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_10009034 = DAT_10009034 + 1;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2 = FUN_10001cf0(puVar2);
      goto LAB_10001565;
    }
  }
  puVar2 = (undefined4 *)0x0;
LAB_10001565:
  if (puVar2 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar2;
  return local_4;
}



/* ==== FUN_100015a0 @ 100015a0 ==== 
 * signature: undefined __stdcall FUN_100015a0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100015a0-100015b8
 */

void FUN_100015a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_100015c0 @ 100015c0 ==== 
 * signature: undefined __stdcall FUN_100015c0(int param_1)
 * body: 100015c0-100015d8
 */

void FUN_100015c0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_100015e0 @ 100015e0 ==== 
 * signature: int __stdcall FUN_100015e0(undefined4 * param_1)
 * body: 100015e0-10001624
 */

int FUN_100015e0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10001d20(param_1);
    }
    FUN_10001770(param_1,(int *)piVar1[3]);
    DAT_10009034 = DAT_10009034 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10001630 @ 10001630 ==== 
 * signature: undefined4 __stdcall FUN_10001630(int * param_1, undefined4 * param_2)
 * body: 10001630-100016b4
 */

/* WARNING: Removing unreachable block (ram,0x10001690) */

undefined4 FUN_10001630(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 local_4;
  
  local_4 = 0;
  puVar2 = (undefined4 *)FUN_10001720(0xc,(int *)param_1[3]);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = param_1;
    puVar2[2] = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_10009034 = DAT_10009034 + 1;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2 = FUN_10001d10(puVar2);
      goto LAB_10001685;
    }
  }
  puVar2 = (undefined4 *)0x0;
LAB_10001685:
  if (puVar2 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar2;
  return local_4;
}



/* ==== FUN_100016c0 @ 100016c0 ==== 
 * signature: undefined4 __stdcall FUN_100016c0(undefined4 param_1)
 * body: 100016c0-100016d0
 */

undefined4 FUN_100016c0(undefined4 param_1)

{
  DAT_10009030 = param_1;
  return 1;
}



/* ==== FUN_100016e0 @ 100016e0 ==== 
 * signature: undefined4 __stdcall FUN_100016e0(int * param_1, int * param_2)
 * body: 100016e0-10001712
 */

undefined4 FUN_100016e0(int *param_1,int *param_2)

{
  if ((((*param_2 == *param_1) && (param_2[1] == param_1[1])) && (param_2[2] == param_1[2])) &&
     (param_2[3] == param_1[3])) {
    return 1;
  }
  return 0;
}



/* ==== FUN_10001720 @ 10001720 ==== 
 * signature: int __cdecl FUN_10001720(undefined4 param_1, int * param_2)
 * body: 10001720-10001760
 */

int __cdecl FUN_10001720(undefined4 param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  code *pcVar3;
  
  pcVar1 = *(code **)(*param_2 + 0xc);
  while( true ) {
    iVar2 = (*pcVar1)(param_2,param_1);
    if (iVar2 != 0) {
      return iVar2;
    }
    pcVar3 = (code *)FUN_10004f50(0);
    FUN_10004f50(pcVar3);
    if (pcVar3 == (code *)0x0) break;
    (*pcVar3)(param_1);
  }
  return 0;
}



/* ==== FUN_10001770 @ 10001770 ==== 
 * signature: undefined __cdecl FUN_10001770(undefined4 param_1, int * param_2)
 * body: 10001770-1000177f
 */

void __cdecl FUN_10001770(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x10))(param_2,param_1);
  return;
}



/* ==== DllGetClassObject @ 10001780 ==== 
 * signature: HRESULT __stdcall DllGetClassObject(IID * rclsid, IID * riid, LPVOID * ppv)
 * body: 10001780-10001787
 */

HRESULT DllGetClassObject(IID *rclsid,IID *riid,LPVOID *ppv)

{
                    /* 0x1780  4  DllGetClassObject */
  return -0x7ffbfffb;
}



/* ==== DllCanUnloadNow @ 10001790 ==== 
 * signature: HRESULT __stdcall DllCanUnloadNow(void)
 * body: 10001790-100017a4
 */

HRESULT DllCanUnloadNow(void)

{
                    /* 0x1790  1  DllCanUnloadNow */
  return (DAT_10009034 == 0) - 1 & 0x80040003;
}



/* ==== FUN_100017b0 @ 100017b0 ==== 
 * signature: undefined4 __stdcall FUN_100017b0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 100017b0-100017d9
 */

undefined4
FUN_100017b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  *(undefined4 *)*param_6 = param_3;
  *(undefined4 *)param_6[1] = param_4;
  *(undefined4 *)param_6[2] = param_5;
  *(undefined1 *)(param_6 + 3) = 1;
  return 1;
}



/* ==== DllGetClassForm @ 100017e0 ==== 
 * signature: uint __stdcall DllGetClassForm(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 100017e0-1000182a
 */

uint DllGetClassForm(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  char local_4;
  
                    /* 0x17e0  2  DllGetClassForm */
  local_10 = param_2;
  local_c = param_3;
  local_8 = param_4;
  local_4 = '\0';
  FUN_10001830(param_1,FUN_100017b0,(undefined *)0x0,&local_10);
  return -(uint)(local_4 == '\0') & 0x80040005;
}



/* ==== FUN_10001830 @ 10001830 ==== 
 * signature: int __cdecl FUN_10001830(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 10001830-1000194c
 */

int __cdecl FUN_10001830(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_100016e0(param_1,(int *)&DAT_10008300), iVar1 != 0)) {
    if (param_2 == (undefined *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(code *)param_2)(&DAT_10008300,1,0x868,FUN_10001b90,FUN_10001c30,param_4);
    }
    if ((((iVar2 == 0) && (param_3 != (undefined *)0x0)) &&
        (iVar2 = (*(code *)param_3)(&DAT_10008300,1,&DAT_10008190,1,FUN_10001090,param_4),
        iVar2 == 0)) &&
       (((iVar2 = (*(code *)param_3)(&DAT_10008300,1,&DAT_100081b0,1,FUN_100011b0,param_4),
         iVar2 == 0 &&
         (iVar2 = (*(code *)param_3)(&DAT_10008300,1,&DAT_100081d0,1,FUN_100012d0,param_4),
         iVar2 == 0)) &&
        ((iVar2 = (*(code *)param_3)(&DAT_10008300,1,&DAT_100081a0,1,FUN_100013f0,param_4),
         iVar2 == 0 &&
         (iVar2 = (*(code *)param_3)(&DAT_10008300,1,&DAT_100080a0,1,FUN_10001510,param_4),
         iVar2 == 0)))))) {
      iVar2 = (*(code *)param_3)(&DAT_10008300,1,&DAT_100082d0,1,FUN_10001630,param_4);
    }
  }
  return iVar2;
}



/* ==== FUN_10001950 @ 10001950 ==== 
 * signature: undefined4 __stdcall FUN_10001950(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 10001950-1000197b
 */

undefined4
FUN_10001950(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  int iVar1;
  
  iVar1 = FUN_100016e0(param_3,(int *)*param_6);
  if (iVar1 != 0) {
    param_6[1] = param_5;
    return 1;
  }
  return 0;
}



/* ==== DllGetInterface @ 10001980 ==== 
 * signature: undefined4 __stdcall DllGetInterface(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4)
 * body: 10001980-100019d1
 */

undefined4 DllGetInterface(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_8;
  code *local_4;
  
                    /* 0x1980  5  DllGetInterface */
  local_8 = param_3;
  local_4 = (code *)0x0;
  FUN_10001830(param_2,(undefined *)0x0,FUN_10001950,&local_8);
  if (local_4 != (code *)0x0) {
    uVar1 = (*local_4)(param_1,param_4);
    return uVar1;
  }
  return 0x80040004;
}



/* ==== FUN_100019e0 @ 100019e0 ==== 
 * signature: undefined4 __stdcall FUN_100019e0(undefined4 * param_1, undefined4 param_2)
 * body: 100019e0-10001a47
 */

undefined4 FUN_100019e0(undefined4 *param_1,undefined4 param_2)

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



/* ==== FUN_10001a50 @ 10001a50 ==== 
 * signature: undefined4 __stdcall FUN_10001a50(undefined4 * param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5, int * param_6)
 * body: 10001a50-10001ab6
 */

undefined4
FUN_10001a50(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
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



/* ==== DllGetClassInfo @ 10001ac0 ==== 
 * signature: undefined4 __stdcall DllGetClassInfo(int * param_1)
 * body: 10001ac0-10001b83
 */

undefined4 DllGetClassInfo(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_retaddr;
  undefined4 local_8;
  undefined4 local_4;
  
                    /* 0x1ac0  3  DllGetClassInfo */
  local_8 = 0;
  local_4 = 0;
  FUN_10001830((int *)0x0,FUN_100019e0,FUN_10001a50,&local_8);
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0xc))(param_1);
  *unaff_retaddr = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    return 0x80040002;
  }
  FUN_10001830((int *)0x0,FUN_100019e0,FUN_10001a50,&stack0xfffffff0);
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



/* ==== FUN_10001b90 @ 10001b90 ==== 
 * signature: undefined4 __stdcall FUN_10001b90(int param_1)
 * body: 10001b90-10001c14
 */

undefined4 FUN_10001b90(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10001c15;
  *unaff_FS_OFFSET = &local_10;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined1 *)(param_1 + 0x24) = 0;
  puVar1 = (undefined4 *)FUN_10005380(0x334);
  local_8 = 0;
  puVar2 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar2 = FUN_100033f0(puVar1);
  }
  *(undefined4 **)(param_1 + 0x30) = puVar2;
  *unaff_FS_OFFSET = local_10;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0x18;
  *(undefined1 *)(param_1 + 0x38) = 1;
  return 0;
}



/* ==== FUN_10001c15 @ 10001c15 ==== 
 * signature: undefined __cdecl FUN_10001c15(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10001c15-10001c1e
 */

void __cdecl
FUN_10001c15(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10001c1f @ 10001c1f ==== 
 * signature: undefined __stdcall FUN_10001c1f(void)
 * body: 10001c1f-10001c2b
 */

void FUN_10001c1f(void)

{
  int unaff_EBP;
  
  FUN_10004f80(*(LPVOID *)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_10001c2c @ 10001c2c ==== 
 * signature: undefined FUN_10001c2c(void)
 * body: 10001c2c-10001c2c
 */

void FUN_10001c2c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001c2d @ 10001c2d ==== 
 * signature: undefined FUN_10001c2d(void)
 * body: 10001c2d-10001c2d
 */

void FUN_10001c2d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001c2e @ 10001c2e ==== 
 * signature: undefined FUN_10001c2e(void)
 * body: 10001c2e-10001c2e
 */

void FUN_10001c2e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001c2f @ 10001c2f ==== 
 * signature: undefined FUN_10001c2f(void)
 * body: 10001c2f-10001c2f
 */

void FUN_10001c2f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001c30 @ 10001c30 ==== 
 * signature: undefined __stdcall FUN_10001c30(int param_1)
 * body: 10001c30-10001c6f
 */

void FUN_10001c30(int param_1)

{
  LPVOID pvVar1;
  int *piVar2;
  
  pvVar1 = *(LPVOID *)(param_1 + 0x30);
  if (pvVar1 != (LPVOID)0x0) {
    FUN_10003430((int)pvVar1);
    FUN_10004f80(pvVar1);
  }
  piVar2 = *(int **)(param_1 + 0x20);
  if ((piVar2 != (int *)0x0) && (*(char *)(param_1 + 0x24) != '\0')) {
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined1 *)(param_1 + 0x24) = 0;
  return;
}



/* ==== FUN_10001c70 @ 10001c70 ==== 
 * signature: undefined4 * __fastcall FUN_10001c70(undefined4 * param_1)
 * body: 10001c70-10001c7a
 */

undefined4 * __fastcall FUN_10001c70(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10008310;
  return param_1;
}



/* ==== FUN_10001c80 @ 10001c80 ==== 
 * signature: undefined __fastcall FUN_10001c80(undefined4 * param_1)
 * body: 10001c80-10001c86
 */

void __fastcall FUN_10001c80(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10008310;
  return;
}



/* ==== FUN_10001c90 @ 10001c90 ==== 
 * signature: undefined4 * __fastcall FUN_10001c90(undefined4 * param_1)
 * body: 10001c90-10001c9a
 */

undefined4 * __fastcall FUN_10001c90(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10008320;
  return param_1;
}



/* ==== FUN_10001ca0 @ 10001ca0 ==== 
 * signature: undefined __fastcall FUN_10001ca0(undefined4 * param_1)
 * body: 10001ca0-10001ca6
 */

void __fastcall FUN_10001ca0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10008320;
  return;
}



/* ==== FUN_10001cb0 @ 10001cb0 ==== 
 * signature: undefined4 * __fastcall FUN_10001cb0(undefined4 * param_1)
 * body: 10001cb0-10001cba
 */

undefined4 * __fastcall FUN_10001cb0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10008358;
  return param_1;
}



/* ==== FUN_10001cc0 @ 10001cc0 ==== 
 * signature: undefined __fastcall FUN_10001cc0(undefined4 * param_1)
 * body: 10001cc0-10001cc6
 */

void __fastcall FUN_10001cc0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10008358;
  return;
}



/* ==== FUN_10001cd0 @ 10001cd0 ==== 
 * signature: undefined4 * __fastcall FUN_10001cd0(undefined4 * param_1)
 * body: 10001cd0-10001cda
 */

undefined4 * __fastcall FUN_10001cd0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10008380;
  return param_1;
}



/* ==== FUN_10001ce0 @ 10001ce0 ==== 
 * signature: undefined __fastcall FUN_10001ce0(undefined4 * param_1)
 * body: 10001ce0-10001ce6
 */

void __fastcall FUN_10001ce0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10008380;
  return;
}



/* ==== FUN_10001cf0 @ 10001cf0 ==== 
 * signature: undefined4 * __fastcall FUN_10001cf0(undefined4 * param_1)
 * body: 10001cf0-10001cfa
 */

undefined4 * __fastcall FUN_10001cf0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_100083c0;
  return param_1;
}



/* ==== FUN_10001d00 @ 10001d00 ==== 
 * signature: undefined __fastcall FUN_10001d00(undefined4 * param_1)
 * body: 10001d00-10001d06
 */

void __fastcall FUN_10001d00(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_100083c0;
  return;
}



/* ==== FUN_10001d10 @ 10001d10 ==== 
 * signature: undefined4 * __fastcall FUN_10001d10(undefined4 * param_1)
 * body: 10001d10-10001d1a
 */

undefined4 * __fastcall FUN_10001d10(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_100083d0;
  return param_1;
}



/* ==== FUN_10001d20 @ 10001d20 ==== 
 * signature: undefined __fastcall FUN_10001d20(undefined4 * param_1)
 * body: 10001d20-10001d26
 */

void __fastcall FUN_10001d20(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_100083d0;
  return;
}



/* ==== FUN_10001d30 @ 10001d30 ==== 
 * signature: undefined4 __stdcall FUN_10001d30(int param_1, undefined4 param_2)
 * body: 10001d30-10001d42
 */

undefined4 FUN_10001d30(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x18) = param_2;
  return 0;
}



/* ==== FUN_10001d50 @ 10001d50 ==== 
 * signature: undefined4 __stdcall FUN_10001d50(undefined4 param_1, undefined4 * param_2)
 * body: 10001d50-10001d5e
 */

undefined4 FUN_10001d50(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 1;
  return 0;
}



/* ==== FUN_10001d60 @ 10001d60 ==== 
 * signature: undefined4 __stdcall FUN_10001d60(undefined4 param_1, int param_2, undefined4 * param_3)
 * body: 10001d60-10001d95
 */

undefined4 FUN_10001d60(undefined4 param_1,int param_2,undefined4 *param_3)

{
  if (param_2 != 0) {
    return 0x80040001;
  }
  *param_3 = 0xbcc00e6a;
  param_3[1] = 0x11cfb303;
  param_3[2] = 0x83294;
  param_3[3] = 0xc30d1607;
  return 0;
}



/* ==== FUN_10001da0 @ 10001da0 ==== 
 * signature: int __stdcall FUN_10001da0(undefined4 param_1, int * param_2)
 * body: 10001da0-10001e51
 */

int FUN_10001da0(undefined4 param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uStack_18;
  char *pcStack_14;
  undefined1 local_8 [8];
  
  pcStack_14 = s_PixelFormat_BitsPerPixel_10009050;
  uStack_18 = 4;
  pcVar1 = *(code **)(*param_2 + 0x14);
  piVar5 = param_2;
  iVar2 = (*pcVar1)(param_2,3,local_8);
  if (iVar2 == 0) {
    puVar3 = &uStack_18;
    uVar4 = 4;
    iVar2 = (*pcVar1)(param_2,3,puVar3,4,s_PixelFormat_Compression_10009038);
    if (iVar2 == 0) {
      if ((((puVar3 == (undefined4 *)0x8) || (puVar3 == (undefined4 *)0x10)) ||
          (puVar3 == (undefined4 *)0x18)) || (puVar3 == (undefined4 *)0x20)) {
        *(undefined4 **)(piVar5[1] + 0x34) = puVar3;
        *(undefined1 *)(piVar5[1] + 0x38) = 0;
      }
      else {
        *(undefined1 *)(piVar5[1] + 0x38) = 1;
      }
      if ((uVar4 != 1) && (uVar4 != 0)) {
        *(undefined4 *)(piVar5[1] + 0x3c) = 0;
        return 0;
      }
      *(uint *)(piVar5[1] + 0x3c) = uVar4 & 0xff;
      iVar2 = 0;
    }
  }
  return iVar2;
}



/* ==== FUN_10001e60 @ 10001e60 ==== 
 * signature: uint __stdcall FUN_10001e60(int param_1, undefined4 * param_2)
 * body: 10001e60-10001f1d
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_10001e60(int param_1,undefined4 *param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int local_4;
  
  local_4 = 0;
  if (param_2 == (undefined4 *)0x0) {
    return 0x80040001;
  }
  piVar3 = (int *)&DAT_100081e0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  uVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_100081e0,&DAT_100082a0);
  if (uVar2 == 0) {
    uVar2 = (**(code **)(local_4 + 0xc))(&local_4,param_2);
    if (uVar2 != 0) {
      (**(code **)(*piVar3 + 8))();
      return uVar2;
    }
    (**(code **)(*piVar3 + 8))(piVar3);
    uVar2 = (**(code **)(*(int *)*param_2 + 0x18))
                      ((int *)*param_2,3,*(int *)(param_1 + 4) + 0x34,4,
                       s_PixelFormat_BitsPerPixel_10009050);
    if (uVar2 == 0) {
      uVar2 = (**(code **)(*(int *)*param_2 + 0x18))
                        ((int *)*param_2,3,*(int *)(param_1 + 4) + 0x3c,4,
                         s_PixelFormat_Compression_10009038);
      uVar2 = (uVar2 == 0) - 1 & uVar2;
    }
  }
  return uVar2;
}



/* ==== FUN_10001f20 @ 10001f20 ==== 
 * signature: uint __stdcall FUN_10001f20(int param_1, undefined4 * param_2)
 * body: 10001f20-10001fe5
 */

uint FUN_10001f20(int param_1,undefined4 *param_2)

{
  uint uVar1;
  char *pcStack_34;
  int *piStack_30;
  int *piStack_2c;
  undefined4 *puStack_28;
  int *piStack_24;
  undefined *puStack_20;
  int *piStack_1c;
  undefined4 *puStack_18;
  undefined4 local_c [3];
  
  local_c[0] = 0;
  if (param_2 == (undefined4 *)0x0) {
    return 0x80040001;
  }
  puStack_18 = local_c;
  piStack_1c = (int *)&DAT_100082a0;
  puStack_20 = &DAT_100081e0;
  piStack_24 = *(int **)(*(int *)(param_1 + 4) + 8);
  puStack_28 = (undefined4 *)0x10001f61;
  uVar1 = (**(code **)(*piStack_24 + 0xc))();
  if (uVar1 == 0) {
    puStack_28 = param_2;
    piStack_2c = piStack_1c;
    piStack_30 = (int *)0x10001f70;
    uVar1 = (**(code **)(*piStack_1c + 0xc))();
    piStack_30 = piStack_24;
    if (uVar1 != 0) {
      pcStack_34 = (char *)0x10001f80;
      (**(code **)(*piStack_24 + 8))();
      return uVar1;
    }
    pcStack_34 = (char *)0x10001f8f;
    (**(code **)(*piStack_24 + 8))();
    pcStack_34 = s_PixelFormat_BitsPerPixel_10009050;
    piStack_24 = (int *)0x18;
    puStack_20 = (undefined *)0x0;
    uVar1 = (**(code **)(*(int *)*param_2 + 0x18))((int *)*param_2,3,&piStack_24,4);
    if (uVar1 == 0) {
      uVar1 = (**(code **)(*(int *)*param_2 + 0x18))
                        ((int *)*param_2,3,&pcStack_34,4,s_PixelFormat_Compression_10009038);
      uVar1 = (uVar1 == 0) - 1 & uVar1;
    }
  }
  return uVar1;
}



/* ==== FUN_10001ff0 @ 10001ff0 ==== 
 * signature: undefined __cdecl FUN_10001ff0(HWND param_1, HWND param_2)
 * body: 10001ff0-100020d6
 */

void __cdecl FUN_10001ff0(HWND param_1,HWND param_2)

{
  int iVar1;
  HDC hdc;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  tagRECT local_20;
  tagRECT local_10;
  
  GetWindowRect(param_1,&local_10);
  iVar6 = local_10.right - local_10.left;
  iVar5 = local_10.bottom - local_10.top;
  GetWindowRect(param_2,&local_20);
  iVar4 = local_20.right - local_20.left;
  iVar1 = local_20.bottom - local_20.top;
  hdc = GetDC(param_1);
  iVar2 = GetDeviceCaps(hdc,8);
  iVar3 = GetDeviceCaps(hdc,10);
  ReleaseDC(param_1,hdc);
  iVar4 = local_20.left + (iVar4 - iVar6) / 2;
  if (iVar4 < 0) {
    iVar4 = 0;
  }
  else if (iVar2 < iVar6 + iVar4) {
    iVar4 = iVar2 - iVar6;
  }
  iVar1 = (iVar1 - iVar5) / 2 + local_20.top;
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else if (iVar3 < iVar5 + iVar1) {
    iVar1 = iVar3 - iVar5;
  }
  SetWindowPos(param_1,(HWND)0x0,iVar4,iVar1,0,0,5);
  return;
}



/* ==== FUN_100020e0 @ 100020e0 ==== 
 * signature: undefined4 __stdcall FUN_100020e0(HWND param_1, int param_2, uint param_3)
 * body: 100020e0-10002270
 */

undefined4 FUN_100020e0(HWND param_1,int param_2,uint param_3)

{
  ushort uVar1;
  int nIDCheckButton;
  HWND pHVar2;
  UINT UVar3;
  
  if (param_2 == 0x110) {
    if (DAT_10009608 == 8) {
      nIDCheckButton = 1000;
    }
    else if (DAT_10009608 == 0x20) {
      nIDCheckButton = 0x3eb;
    }
    else {
      nIDCheckButton = 0x3ea - (uint)(DAT_10009608 == 0x10);
    }
    CheckRadioButton(param_1,1000,0x3eb,nIDCheckButton);
    CheckDlgButton(param_1,0x3ec,DAT_1000960c);
    pHVar2 = GetWindow(param_1,4);
    FUN_10001ff0(param_1,pHVar2);
    return 1;
  }
  if (param_2 == 0x111) {
    uVar1 = (ushort)param_3;
    if (uVar1 == 1) {
      UVar3 = IsDlgButtonChecked(param_1,1000);
      if (UVar3 == 0) {
        UVar3 = IsDlgButtonChecked(param_1,0x3e9);
        if (UVar3 == 0) {
          UVar3 = IsDlgButtonChecked(param_1,0x3ea);
          if (UVar3 == 0) {
            UVar3 = IsDlgButtonChecked(param_1,0x3eb);
            DAT_10009608 = 0x20;
            if (UVar3 != 0) goto LAB_10002227;
          }
          DAT_10009608 = 0x18;
        }
        else {
          DAT_10009608 = 0x10;
        }
      }
      else {
        DAT_10009608 = 8;
      }
LAB_10002227:
      UVar3 = IsDlgButtonChecked(param_1,0x3ec);
      DAT_1000960c = (UINT)(UVar3 != 0);
      EndDialog(param_1,0);
      return 1;
    }
    if (uVar1 == 2) {
      EndDialog(param_1,1);
      return 1;
    }
    if ((short)(param_3 >> 0x10) == 0) {
      if ((999 < uVar1) && (uVar1 < 0x3ec)) {
        CheckRadioButton(param_1,1000,0x3eb,param_3 & 0xffff);
      }
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_10002280 @ 10002280 ==== 
 * signature: uint __stdcall FUN_10002280(int param_1, undefined4 param_2, int * param_3)
 * body: 10002280-100023d2
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_10002280(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  uint uVar2;
  HINSTANCE hInstance;
  INT_PTR IVar3;
  HWND unaff_EDI;
  int *piVar4;
  undefined *puVar5;
  int local_8 [2];
  
  local_8[0] = 0;
  if (param_3 == (int *)0x0) {
    return 0x80040001;
  }
  puVar5 = &DAT_100081e0;
  piVar4 = *(int **)(*(int *)(param_1 + 4) + 8);
  uVar2 = (**(code **)(*piVar4 + 0xc))(piVar4,&DAT_100081e0,&DAT_100082a0);
  if (uVar2 == 0) {
    if (*param_3 == 0) {
      uVar2 = (**(code **)(local_8[0] + 0xc))(local_8,param_3);
      if (uVar2 != 0) {
        (**(code **)(local_8[0] + 8))(local_8);
        return uVar2;
      }
    }
    piVar4 = *(int **)(*(int *)(param_1 + 4) + 8);
    hInstance = (HINSTANCE)(**(code **)(*piVar4 + 0x14))(piVar4,DAT_10009030,&stack0xffffffec);
    DAT_10009608 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x34);
    DAT_1000960c = *(undefined4 *)(*(int *)(param_1 + 4) + 0x3c);
    IVar3 = DialogBoxParamA(hInstance,(LPCSTR)0x65,unaff_EDI,FUN_100020e0,0);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x34) = DAT_10009608;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x3c) = DAT_1000960c;
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
    (**(code **)(*piVar1 + 0x18))(piVar1,DAT_10009030,puVar5);
    (**(code **)(*piVar4 + 8))(piVar4);
    if (IVar3 != 0) {
      return 0x80045208;
    }
    uVar2 = (**(code **)(*(int *)*param_3 + 0x18))
                      ((int *)*param_3,3,*(int *)(param_1 + 4) + 0x34,4,
                       s_PixelFormat_BitsPerPixel_10009050);
    if (uVar2 == 0) {
      uVar2 = (**(code **)(*(int *)*param_3 + 0x18))
                        ((int *)*param_3,3,*(int *)(param_1 + 4) + 0x3c,4,
                         s_PixelFormat_Compression_10009038);
      uVar2 = (uVar2 == 0) - 1 & uVar2;
    }
  }
  return uVar2;
}



/* ==== FUN_100023e0 @ 100023e0 ==== 
 * signature: undefined4 __stdcall FUN_100023e0(undefined4 param_1, undefined4 * param_2)
 * body: 100023e0-100023f2
 */

undefined4 FUN_100023e0(undefined4 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  return 0;
}



/* ==== FUN_10002400 @ 10002400 ==== 
 * signature: int __stdcall FUN_10002400(int * param_1, int * param_2)
 * body: 10002400-10002582
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffeec : 0x10002463 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_10002400(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puStack_120;
  undefined1 *puStack_11c;
  int in_stack_fffffeec;
  undefined1 local_10c [268];
  
  if (*param_2 == 2) {
    puStack_11c = local_10c;
    puStack_120 = &DAT_100081d0;
    iVar1 = (**(code **)*param_1)();
    if (iVar1 == 0) {
      piVar3 = *(int **)(param_1[1] + 8);
      iVar1 = (**(code **)(*piVar3 + 0xc))();
      if (iVar1 == 0) {
        piVar4 = (int *)0xff;
        (**(code **)(*param_1 + 0x38))(param_1,param_2[1],0xff,&puStack_120);
        iVar1 = param_1[1];
        piVar2 = FUN_10002590(*(int **)(iVar1 + 8));
        *(int **)(iVar1 + 0x20) = piVar2;
        if (*(int *)(param_1[1] + 0x20) == 0) {
          (**(code **)(*piVar3 + 8))();
          (**(code **)(*piVar4 + 8))(piVar4);
          iVar1 = -0x7ffbfffa;
        }
        else {
          (**(code **)(*piVar3 + 8))(piVar3);
          piVar4 = (int *)0x2;
          *(undefined1 *)(param_1[1] + 0x24) = 1;
          piVar2 = *(int **)(param_1[1] + 0x20);
          iVar1 = (**(code **)(*piVar2 + 0xc))(piVar2,2);
          if (iVar1 == 0) {
            piVar4 = *(int **)(param_1[1] + 0x18);
            iVar1 = (**(code **)(*piVar4 + 0x38))(piVar4,piVar3,&DAT_100081d0);
            (**(code **)(*piVar2 + 8))(piVar2);
            piVar3 = *(int **)(param_1[1] + 0x20);
            if (iVar1 == 0) {
              iVar1 = (**(code **)(*piVar3 + 0x10))(piVar3);
              (**(code **)(**(int **)(param_1[1] + 0x20) + 8))(*(int **)(param_1[1] + 0x20));
              *(undefined4 *)(param_1[1] + 0x20) = 0;
              *(undefined1 *)(param_1[1] + 0x24) = 0;
            }
            else {
              (**(code **)(*piVar3 + 0x10))();
              (**(code **)(**(int **)(param_1[1] + 0x20) + 8))(*(int **)(param_1[1] + 0x20));
              *(undefined4 *)(param_1[1] + 0x20) = 0;
              *(undefined1 *)(param_1[1] + 0x24) = 0;
            }
          }
          else {
            piVar3 = *(int **)(param_1[1] + 0x20);
            (**(code **)(*piVar3 + 8))(piVar3);
            *(undefined4 *)(param_1[1] + 0x20) = 0;
            *(undefined1 *)(param_1[1] + 0x24) = 0;
            (**(code **)(*piVar4 + 8))(piVar4);
          }
        }
      }
      else {
        (**(code **)(in_stack_fffffeec + 8))(&stack0xfffffeec);
      }
    }
  }
  else {
    iVar1 = -0x7ffbffff;
  }
  return iVar1;
}



/* ==== FUN_10002590 @ 10002590 ==== 
 * signature: int * __cdecl FUN_10002590(int * param_1)
 * body: 10002590-1000265b
 */

int * __cdecl FUN_10002590(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int *piStack_18;
  undefined *puStack_14;
  undefined *puStack_10;
  undefined1 *puStack_c;
  undefined4 local_8 [2];
  
  puStack_c = (undefined1 *)local_8;
  puStack_10 = &DAT_100082e0;
  puStack_14 = &DAT_100082f0;
  piStack_18 = param_1;
  uStack_1c = 0x100025ac;
  iVar1 = (**(code **)(*param_1 + 0xc))();
  piVar2 = piStack_18;
  if (iVar1 != 0) {
    return (int *)0x0;
  }
  uStack_1c = 0;
  uStack_20 = local_8[0];
  iVar1 = (**(code **)(*piStack_18 + 0x18))();
  if (iVar1 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    return (int *)0x0;
  }
  iVar5 = 0x1000;
  iVar1 = (**(code **)(*piVar2 + 0x60))(piVar2,0x1000,&uStack_20);
  if ((iVar1 == 0) && (iVar5 != 0)) {
    piVar3 = piVar2;
    iVar1 = (**(code **)(*piVar2 + 0x24))();
    piVar4 = piVar2;
    if (iVar1 != 0) {
      (**(code **)(*piVar2 + 0x2c))();
      iVar1 = (**(code **)(*piVar2 + 0x24))(piVar2);
      if (iVar1 != 0) {
        (**(code **)(*piVar3 + 8))();
        (**(code **)(*piVar3 + 8))(piVar3);
        return (int *)0x0;
      }
    }
    (**(code **)(*piVar4 + 8))(piVar4);
    return piVar4;
  }
  (**(code **)(*piVar2 + 8))(piVar2);
  return (int *)0x0;
}



/* ==== FUN_10002660 @ 10002660 ==== 
 * signature: int __stdcall FUN_10002660(undefined4 * param_1)
 * body: 10002660-100026b4
 */

int FUN_10002660(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 local_4;
  
  piVar2 = &DAT_100081d0;
  iVar1 = (**(code **)*param_1)(param_1,&DAT_100081d0,&local_4);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1[1] + 0x20) = local_4;
    *(undefined1 *)(param_1[1] + 0x24) = 0;
    (**(code **)(**(int **)(param_1[1] + 0x18) + 0x38))
              (*(int **)(param_1[1] + 0x18),piVar2,&DAT_100081d0);
    (**(code **)(*piVar2 + 8))(piVar2);
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== FUN_100026c0 @ 100026c0 ==== 
 * signature: undefined4 __stdcall FUN_100026c0(void)
 * body: 100026c0-100026c4
 */

undefined4 FUN_100026c0(void)

{
  return 0;
}



/* ==== FUN_100026d0 @ 100026d0 ==== 
 * signature: undefined4 __stdcall FUN_100026d0(void)
 * body: 100026d0-100026d4
 */

undefined4 FUN_100026d0(void)

{
  return 0;
}



/* ==== FUN_100026e0 @ 100026e0 ==== 
 * signature: undefined4 __stdcall FUN_100026e0(int param_1, int param_2, int * param_3)
 * body: 100026e0-100027ee
 */

undefined4 FUN_100026e0(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int in_stack_0000001c;
  int *in_stack_00000020;
  
  iVar3 = *(int *)(param_1 + 4);
  if (*(char *)(iVar3 + 0x38) == '\0') {
    iVar4 = 0;
    if (0 < param_2) {
      piVar2 = param_3;
      do {
        if (*(int *)(iVar3 + 0x34) == 8) {
          if (*piVar2 == 2) break;
        }
        else if ((*(int *)(iVar3 + 0x34) == 0x20) && (*piVar2 == 1)) break;
        piVar2 = piVar2 + 1;
        iVar4 = iVar4 + 1;
      } while (iVar4 < param_2);
    }
    if (iVar4 != param_2) {
      iVar3 = param_3[iVar4];
      goto LAB_100027b1;
    }
    iVar4 = 0;
    piVar2 = param_3;
    if (0 < param_2) {
      do {
        if (*piVar2 == 0) break;
        iVar4 = iVar4 + 1;
        piVar2 = piVar2 + 1;
      } while (iVar4 < param_2);
    }
  }
  else {
    iVar4 = 0;
    piVar2 = param_3;
    if (0 < param_2) {
      do {
        iVar1 = *piVar2;
        if (iVar1 == 2) {
          *(undefined4 *)(iVar3 + 0x34) = 8;
          *(undefined1 *)(*(int *)(param_1 + 4) + 0x38) = 0;
          break;
        }
        if (iVar1 == 1) {
          *(undefined4 *)(iVar3 + 0x34) = 0x20;
          *(undefined1 *)(*(int *)(param_1 + 4) + 0x38) = 0;
          break;
        }
        if (iVar1 == 0) {
          *(undefined4 *)(iVar3 + 0x34) = 0x18;
          *(undefined1 *)(*(int *)(param_1 + 4) + 0x38) = 0;
          break;
        }
        iVar4 = iVar4 + 1;
        piVar2 = piVar2 + 1;
      } while (iVar4 < param_2);
    }
  }
  if (iVar4 == param_2) {
    return 0x80040001;
  }
  iVar3 = param_3[iVar4];
LAB_100027b1:
  iVar4 = 0;
  *param_3 = iVar3;
  piVar2 = in_stack_00000020;
  if (0 < in_stack_0000001c) {
    do {
      if (*piVar2 == 1) break;
      iVar4 = iVar4 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar4 < in_stack_0000001c);
  }
  if (iVar4 != in_stack_0000001c) {
    *in_stack_00000020 = 1;
    return 0;
  }
  return 0x80040001;
}



/* ==== FUN_100027f0 @ 100027f0 ==== 
 * signature: undefined4 __stdcall FUN_100027f0(int param_1, int * param_2)
 * body: 100027f0-100028c5
 */

undefined4 FUN_100027f0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = param_2[5];
  if (((iVar2 != 0) && (iVar2 != 2)) && (iVar2 != 1)) {
    return 0x80040001;
  }
  *(int *)(*(int *)(param_1 + 4) + 0x28) = *param_2 + -1;
  *(int *)(*(int *)(param_1 + 4) + 0x2c) = *param_2;
  iVar2 = *(int *)(param_1 + 4);
  iVar1 = *(int *)(iVar2 + 0x34);
  if (iVar1 == 8) {
    iVar3 = (-(uint)(*(int *)(iVar2 + 0x3c) == 0) & 0xfffffffd) + 4;
  }
  else if (((iVar1 == 0x10) || (iVar1 == 0x18)) || (iVar3 = 2, iVar1 == 0x20)) {
    iVar3 = (-(uint)(*(int *)(iVar2 + 0x3c) == 0) & 0xfffffffd) + 5;
  }
  FUN_100034a0(*(void **)(iVar2 + 0x30),*(undefined4 *)(iVar2 + 0x20),(short)param_2[1],
               (short)*param_2,iVar3,(char)iVar1);
  iVar2 = *(int *)(param_1 + 4);
  if (*(int *)(iVar2 + 0x34) == 8) {
    if (param_2[5] == 2) {
      FUN_100034e0(*(void **)(iVar2 + 0x30),param_2 + 8);
    }
    else {
      FUN_10003650(*(int *)(iVar2 + 0x30));
    }
  }
  iVar2 = FUN_10003dd0(*(undefined4 **)(*(int *)(param_1 + 4) + 0x30));
  if (iVar2 != 0) {
    return 0x80040001;
  }
  piVar4 = (int *)(*(int *)(param_1 + 4) + 0x40);
  for (iVar2 = 0x20a; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar4 = *param_2;
    param_2 = param_2 + 1;
    piVar4 = piVar4 + 1;
  }
  return 0;
}



/* ==== FUN_100028d0 @ 100028d0 ==== 
 * signature: uint __stdcall FUN_100028d0(int param_1, uint param_2, uint * param_3)
 * body: 100028d0-1000291d
 */

uint FUN_100028d0(int param_1,uint param_2,uint *param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((param_2 == *(uint *)(iVar1 + 0x28)) && ((int)param_2 < *(int *)(iVar1 + 0x2c))) {
    *(uint *)(iVar1 + 0x28) = *(uint *)(iVar1 + 0x28) - 1;
    iVar1 = FUN_10003700(*(void **)(*(int *)(param_1 + 4) + 0x30),param_2,param_3,
                         *(int *)(param_1 + 4) + 0x40);
    return (iVar1 == 0) - 1 & 0x80040001;
  }
  return 0x80040001;
}



/* ==== FUN_10002920 @ 10002920 ==== 
 * signature: undefined4 __stdcall FUN_10002920(void)
 * body: 10002920-10002924
 */

undefined4 FUN_10002920(void)

{
  return 0;
}



/* ==== FUN_10002930 @ 10002930 ==== 
 * signature: undefined4 __stdcall FUN_10002930(int param_1, undefined4 param_2)
 * body: 10002930-10002942
 */

undefined4 FUN_10002930(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c) = param_2;
  return 0;
}



/* ==== FUN_10002950 @ 10002950 ==== 
 * signature: int __stdcall FUN_10002950(int param_1)
 * body: 10002950-10002b37
 */

int FUN_10002950(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  char cStack_4e;
  undefined1 uStack_4d;
  undefined1 uStack_4c;
  short sStack_4b;
  char cStack_49;
  undefined4 uVar4;
  short sVar5;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined **ppuStack_38;
  int *piStack_34;
  undefined *puStack_30;
  int *piStack_2c;
  undefined1 *puStack_28;
  undefined1 local_1c [20];
  int *piStack_8;
  
  puStack_28 = local_1c;
  piStack_34 = *(int **)(*(int *)(param_1 + 4) + 8);
  piStack_2c = (int *)&DAT_10008280;
  puStack_30 = &DAT_100081e0;
  ppuStack_38 = (undefined **)0x10002973;
  iVar1 = (**(code **)(*piStack_34 + 0xc))();
  if (iVar1 != 0) {
    return iVar1;
  }
  ppuStack_38 = &puStack_30;
  piStack_3c = piStack_8;
  uStack_40 = piStack_2c;
  iVar1 = (**(code **)(*piStack_2c + 0x28))();
  if (iVar1 != 0) {
    (**(code **)(*ppuStack_38 + 8))(ppuStack_38);
    return iVar1;
  }
  uVar4 = 2;
  uStack_4c = SUB41(piStack_3c,0);
  sStack_4b = (short)((uint)piStack_3c >> 8);
  cStack_49 = (char)((uint)piStack_3c >> 0x18);
  iVar1 = (**(code **)(*piStack_3c + 0xc))();
  if (iVar1 != 0) {
    (**(code **)(iRam00000000 + 8))(0);
    (**(code **)(iRam00000000 + 8))(0);
    return iVar1;
  }
  piVar3 = &uStack_40;
  cStack_4e = (char)((uint)&piStack_2c >> 0x10);
  uStack_4d = (undefined1)((uint)&piStack_2c >> 0x18);
  piVar2 = (int *)0x0;
  iVar1 = (**(code **)(iRam00000000 + 0x14))(0,piVar3,0x12,(short)&piStack_2c);
  if (piStack_3c != (int *)0x12) {
    iVar1 = 1;
  }
  if (iVar1 != 0) {
    (**(code **)(*piVar3 + 0x10))(piVar3);
    (**(code **)(*piVar2 + 8))(piVar2);
    (**(code **)(*piVar2 + 8))(piVar2);
    return iVar1;
  }
  iVar1 = 0;
  if (cStack_4e == '\x01') {
LAB_10002a59:
    if ((cStack_4e != '\x02') && (cStack_4e != '\n')) goto LAB_10002a83;
  }
  else if (cStack_4e != '\x02') {
    if ((((cStack_4e != '\x03') && (cStack_4e != '\t')) && (cStack_4e != '\n')) &&
       (cStack_4e != '\v')) {
      iVar1 = 1;
    }
    goto LAB_10002a59;
  }
  if ((CONCAT11(uStack_4c,uStack_4d) != 0) || ((sStack_4b != 0 || (cStack_49 != '\0')))) {
    iVar1 = 1;
  }
LAB_10002a83:
  if ((cStack_4e == '\x01') || (cStack_4e == '\t')) {
    if ((sStack_4b < 0) || (0x100 < sStack_4b)) {
      iVar1 = 1;
    }
    if (cStack_49 != ' ') {
      iVar1 = 1;
    }
  }
  if (((((short)uVar4 < 1) || (0x2000 < (short)uVar4)) ||
      (sVar5 = (short)((uint)uVar4 >> 0x10), sVar5 < 1)) || (0x2000 < sVar5)) {
    iVar1 = 1;
  }
  if (((((char)uStack_40 != '\b') && (((char)uStack_40 != '\x10' || (uStack_40._1_1_ != '\x01'))))
      && (((char)uStack_40 != '\x18' || (uStack_40._1_1_ != '\0')))) &&
     (((char)uStack_40 != ' ' || (uStack_40._1_1_ != '\b')))) {
    iVar1 = 1;
  }
  (**(code **)(*piVar3 + 0x10))(piVar3);
  (**(code **)(*piVar2 + 8))(piVar2);
  (**(code **)(*piVar2 + 8))(piVar2);
  return iVar1;
}



/* ==== FUN_10002b40 @ 10002b40 ==== 
 * signature: undefined4 __stdcall FUN_10002b40(void)
 * body: 10002b40-10002b44
 */

undefined4 FUN_10002b40(void)

{
  return 0;
}



/* ==== FUN_10002b50 @ 10002b50 ==== 
 * signature: undefined4 __stdcall FUN_10002b50(undefined4 param_1, undefined4 * param_2)
 * body: 10002b50-10002b62
 */

undefined4 FUN_10002b50(undefined4 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  return 0;
}



/* ==== FUN_10002b70 @ 10002b70 ==== 
 * signature: undefined4 __stdcall FUN_10002b70(undefined4 param_1, undefined4 * param_2)
 * body: 10002b70-10002b82
 */

undefined4 FUN_10002b70(undefined4 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  return 0;
}



/* ==== FUN_10002b90 @ 10002b90 ==== 
 * signature: undefined4 __stdcall FUN_10002b90(undefined4 param_1, undefined4 param_2, undefined4 * param_3)
 * body: 10002b90-10002ba2
 */

undefined4 FUN_10002b90(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  return 0;
}



/* ==== FUN_10002bb0 @ 10002bb0 ==== 
 * signature: undefined4 __stdcall FUN_10002bb0(undefined4 param_1, undefined4 * param_2)
 * body: 10002bb0-10002bc2
 */

undefined4 FUN_10002bb0(undefined4 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  return 0;
}



/* ==== FUN_10002bd0 @ 10002bd0 ==== 
 * signature: undefined4 __stdcall FUN_10002bd0(void)
 * body: 10002bd0-10002bd4
 */

undefined4 FUN_10002bd0(void)

{
  return 0;
}



/* ==== FUN_10002be0 @ 10002be0 ==== 
 * signature: undefined4 __stdcall FUN_10002be0(void)
 * body: 10002be0-10002be4
 */

undefined4 FUN_10002be0(void)

{
  return 0;
}



/* ==== FUN_10002bf0 @ 10002bf0 ==== 
 * signature: undefined4 __stdcall FUN_10002bf0(undefined4 param_1, undefined4 * param_2)
 * body: 10002bf0-10002c02
 */

undefined4 FUN_10002bf0(undefined4 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 1;
  }
  return 0;
}



/* ==== FUN_10002c10 @ 10002c10 ==== 
 * signature: undefined4 __stdcall FUN_10002c10(undefined4 param_1, int param_2, undefined4 * param_3)
 * body: 10002c10-10002c49
 */

undefined4 FUN_10002c10(undefined4 param_1,int param_2,undefined4 *param_3)

{
  if ((param_2 == 0) && (param_3 != (undefined4 *)0x0)) {
    *param_3 = 0xbcc00e6a;
    param_3[1] = 0x11cfb303;
    param_3[2] = 0x83294;
    param_3[3] = 0xc30d1607;
    return 0;
  }
  return 0x80040001;
}



/* ==== FUN_10002c50 @ 10002c50 ==== 
 * signature: int * __stdcall FUN_10002c50(int param_1, int param_2, int * param_3)
 * body: 10002c50-100031d0
 */

int * FUN_10002c50(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint *puVar7;
  int *piVar8;
  SIZE_T SVar9;
  int *piVar10;
  int *piVar11;
  undefined4 uVar12;
  int *piStack_89c;
  int *piStack_898;
  undefined *puStack_894;
  int *piStack_890;
  int *piStack_88c;
  undefined1 auStack_888 [4];
  int *piStack_884;
  undefined4 uStack_68;
  undefined4 uStack_60;
  int *piStack_40;
  
  piStack_884 = (int *)0x10002c69;
  iVar1 = FUN_100016e0(param_3,&DAT_100081d0);
  if ((iVar1 != 0) && (param_2 != 0)) {
    piStack_884 = (int *)&DAT_100081e0;
    auStack_888 = *(undefined1 (*) [4])(*(int *)(param_1 + 4) + 8);
    piStack_88c = (int *)0x10002ca1;
    piVar2 = (int *)(**(code **)(*(int *)auStack_888 + 0xc))();
    if (piVar2 != (int *)0x0) {
      return piVar2;
    }
    piStack_88c = (int *)&stack0xfffff790;
    piStack_890 = (int *)&DAT_10008280;
    piStack_898 = *(int **)(*(int *)(param_1 + 4) + 8);
    puStack_894 = &DAT_100081e0;
    piStack_89c = (int *)0x10002cc4;
    piVar2 = (int *)(**(code **)(*piStack_898 + 0xc))();
    if (piVar2 != (int *)0x0) {
      piStack_89c = piStack_884;
      (**(code **)(*piStack_884 + 8))();
      return piVar2;
    }
    piStack_89c = *(int **)(*(int *)(param_1 + 4) + 0x20);
    if ((piStack_89c != (int *)0x0) && (*(char *)(*(int *)(param_1 + 4) + 0x24) != '\0')) {
      (**(code **)(*piStack_89c + 8))();
    }
    piStack_89c = (int *)(auStack_888 + 2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
    piVar2 = (int *)(**(code **)(*piStack_884 + 0xc))(piStack_884);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piStack_890 + 8))(piStack_890);
      (**(code **)(*piStack_890 + 8))(piStack_890);
      return piVar2;
    }
    piVar2 = (int *)&stack0xfffff790;
    piVar8 = piStack_88c;
    piVar3 = (int *)(**(code **)(*piStack_88c + 0x24))
                              (piStack_88c,*(undefined4 *)(*(int *)(param_1 + 4) + 0x1c),piVar2,
                               *(int *)(param_1 + 4) + 0x20);
    if (piVar3 != (int *)0x0) {
      (**(code **)(s_kMoaCfFormat_TGA_1000906c._0_4_ + 8))(s_kMoaCfFormat_TGA_1000906c);
      (**(code **)(s_kMoaCfFormat_TGA_1000906c._0_4_ + 8))(s_kMoaCfFormat_TGA_1000906c);
      return piVar3;
    }
    uVar12 = 2;
    *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 1;
    piVar11 = (int *)0x0;
    piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x20);
    piVar4 = (int *)(**(code **)(*piVar3 + 0xc))(piVar3,0,2);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      (**(code **)(*piVar2 + 8))(piVar2);
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x20);
      (**(code **)(*piVar2 + 8))(piVar2);
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
      *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
      return piVar4;
    }
    iVar1 = FUN_100034d0(*(void **)(*(int *)(param_1 + 4) + 0x30),
                         *(undefined4 *)(*(int *)(param_1 + 4) + 0x20));
    if (iVar1 == 0) {
      piVar2 = (int *)FUN_100039c0(*(undefined4 **)(*(int *)(param_1 + 4) + 0x30));
      if (piVar2 != (int *)0x0) {
        piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x20);
        (**(code **)(*piVar3 + 0x10))(piVar3);
        piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x20);
        (**(code **)(*piVar3 + 8))(piVar3);
        *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
        *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
        (**(code **)(*piVar8 + 8))(piVar8);
        (**(code **)(*piVar8 + 8))(piVar8);
        return piVar2;
      }
      iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x30);
      piVar8 = (int *)(int)*(short *)(iVar1 + 4);
      piVar2 = (int *)(int)*(short *)(iVar1 + 6);
      puStack_894 = (undefined *)0x0;
      if (*(char *)(iVar1 + 0x123) == ' ') {
        piStack_890 = (int *)0x1;
        piVar4 = (int *)0x2;
      }
      else {
        piVar4 = (int *)0x1;
      }
      iVar1 = 1;
      piVar10 = (int *)0x1;
      piStack_89c = piVar2;
      piStack_898 = piVar8;
      piVar5 = (int *)(**(code **)(*piStack_40 + 0x14))
                                (piStack_40,piVar4,&puStack_894,1,&piStack_89c,0,1,&stack0xfffff788)
      ;
      if (piVar5 != (int *)0x0) {
        piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x20);
        (**(code **)(*piVar2 + 0x10))(piVar2);
        piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x20);
        (**(code **)(*piVar2 + 8))(piVar2);
        *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
        *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
        (**(code **)(*piVar10 + 8))(piVar10);
        (**(code **)(*piVar10 + 8))(piVar10);
        return piVar5;
      }
      piStack_884 = (int *)0x48;
      auStack_888 = (undefined1  [4])0x48;
      piStack_890 = piVar11;
      piStack_88c = (int *)uVar12;
      FUN_100035a0(*(void **)(*(int *)(param_1 + 4) + 0x30),(undefined2 *)&stack0xfffff790);
      iVar6 = (*(code *)piVar3[6])(uStack_60,&piStack_890);
      if (iVar6 != 0) {
        piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x20);
        (**(code **)(*piVar2 + 0x10))(piVar2);
        piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x20);
        (**(code **)(*piVar2 + 8))(piVar2);
        *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
        *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
        (**(code **)(*piVar4 + 8))(piVar4);
        (**(code **)(*piVar4 + 8))(piVar4);
        return piVar4;
      }
      if (piStack_884 == (int *)0x1) {
        SVar9 = (int)piVar8 << 2;
      }
      else {
        SVar9 = (int)piVar8 * 3;
      }
      puVar7 = (uint *)FUN_10005380(SVar9);
      if (puVar7 == (uint *)0x0) {
        piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x20);
        (**(code **)(*piVar2 + 0x10))(piVar2);
        piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x20);
        (**(code **)(*piVar2 + 8))(piVar2);
        *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
        *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
        (**(code **)(*piVar4 + 8))(piVar4);
        (**(code **)(*piVar4 + 8))(piVar4);
        return piVar4;
      }
      while( true ) {
        piVar2 = (int *)((int)piVar2 - 1);
        if ((int)piVar2 < 0) {
          FUN_10004f80(puVar7);
          piVar8 = (int *)(**(code **)(iVar1 + 0x20))(uStack_68);
          piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x20);
          if (piVar8 != (int *)0x0) {
            (**(code **)(*piVar2 + 0x10))();
            piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x20);
            (**(code **)(*piVar2 + 8))(piVar2);
            *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
            *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
            (**(code **)(*piStack_40 + 8))(piStack_40);
            (**(code **)(*piStack_40 + 8))(piStack_40);
            return piVar8;
          }
          (**(code **)(*piVar2 + 0x10))(piVar2);
          piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x20);
          (**(code **)(*piVar2 + 8))(piVar2);
          *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
          *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
          (**(code **)(*piStack_40 + 8))(piStack_40);
          (**(code **)(*piStack_40 + 8))(piStack_40);
          return (int *)0x0;
        }
        iVar6 = FUN_10003830(*(void **)(*(int *)(param_1 + 4) + 0x30),(uint)piVar2,puVar7,
                             (int)&piStack_898);
        if (iVar6 != 0) break;
        iVar6 = (**(code **)(iVar1 + 0x1c))(uStack_68,piVar2,puVar7,SVar9);
        if (iVar6 != 0) {
          FUN_10004f80(puVar7);
          piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x20);
          (**(code **)(*piVar2 + 0x10))(piVar2);
          piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x20);
          (**(code **)(*piVar2 + 8))(piVar2);
          *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
          *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
          (**(code **)(*piVar4 + 8))(piVar4);
          (**(code **)(*piVar4 + 8))(piVar4);
          return piVar4;
        }
      }
      FUN_10004f80(puVar7);
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x20);
      (**(code **)(*piVar2 + 0x10))(piVar2);
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x20);
      (**(code **)(*piVar2 + 8))(piVar2);
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
      *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
      (**(code **)(*piVar4 + 8))(piVar4);
      (**(code **)(*piVar4 + 8))(piVar4);
      return piVar4;
    }
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x20);
    (**(code **)(*piVar2 + 0x10))(piVar2);
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x20);
    (**(code **)(*piVar2 + 8))(piVar2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
    *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
    (**(code **)(*piVar8 + 8))(piVar8);
    (**(code **)(*piVar8 + 8))(piVar8);
  }
  return (int *)0x80040001;
}



/* ==== FUN_100031e0 @ 100031e0 ==== 
 * signature: uint __stdcall FUN_100031e0(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 100031e0-100033b3
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_100031e0(undefined4 param_1,int *param_2,undefined4 param_3)

{
  code *pcVar1;
  uint uVar2;
  int *piStack_ec;
  undefined4 uStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  char *pcStack_dc;
  char **ppcStack_d8;
  undefined4 uStack_d4;
  int **ppiStack_d0;
  undefined4 uStack_cc;
  int *piStack_c8;
  int *piStack_c4;
  undefined4 uStack_c0;
  undefined *puStack_bc;
  undefined *puStack_b8;
  char **ppcStack_b4;
  int *piStack_b0;
  undefined4 uStack_ac;
  char *pcStack_a8;
  undefined4 uStack_a4;
  char *pcStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  undefined *puStack_94;
  undefined4 uStack_90;
  int *piStack_8c;
  int *piStack_88;
  undefined4 uStack_84;
  char *pcStack_80;
  undefined4 uStack_7c;
  int *piStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  undefined *puStack_6c;
  undefined4 uStack_68;
  int *piStack_64;
  int *piStack_60;
  undefined4 uStack_5c;
  char *pcStack_58;
  undefined4 uStack_54;
  int *piStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  char *pcStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  undefined *puStack_30;
  undefined *puStack_2c;
  int *piStack_28;
  int local_14 [5];
  
  local_14[1] = 0xbcc00e6a;
  local_14[2] = 0x11cfb303;
  local_14[3] = 0x83294;
  local_14[4] = 0xc30d1607;
  piStack_28 = local_14;
  puStack_2c = &DAT_10008190;
  pcVar1 = *(code **)(*param_2 + 0x1c);
  puStack_30 = &DAT_10008300;
  uStack_34 = param_3;
  piStack_38 = param_2;
  piStack_3c = (int *)0x10003228;
  uVar2 = (*pcVar1)();
  if (uVar2 == 0) {
    piStack_3c = (int *)&DAT_10009110;
    uStack_40 = 0;
    pcStack_44 = s_Targa_10009108;
    uStack_48 = 9;
    piStack_4c = piStack_28;
    piStack_50 = (int *)0x10003248;
    uVar2 = (**(code **)(*piStack_28 + 0x18))();
    if (uVar2 == 0) {
      piStack_50 = (int *)s_FileExts_100090fc;
      uStack_54 = 0;
      pcStack_58 = s___tga_100090f4;
      uStack_5c = 9;
      piStack_60 = piStack_3c;
      piStack_64 = (int *)0x10003268;
      uVar2 = (**(code **)(*piStack_3c + 0x18))();
      if (uVar2 == 0) {
        piStack_64 = (int *)s_FileTypes_100090e8;
        uStack_68 = 0;
        puStack_6c = &DAT_100090e0;
        uStack_70 = 9;
        piStack_74 = piStack_50;
        piStack_78 = (int *)0x10003288;
        uVar2 = (**(code **)(*piStack_50 + 0x18))();
        if (uVar2 == 0) {
          piStack_78 = (int *)s_MimeType_100090d4;
          uStack_7c = 0;
          pcStack_80 = s_image_tga_100090c8;
          uStack_84 = 9;
          piStack_88 = piStack_64;
          piStack_8c = (int *)0x100032a8;
          uVar2 = (**(code **)(*piStack_64 + 0x18))();
          if (uVar2 == 0) {
            piStack_8c = (int *)s_MacScrapTypes_100090b8;
            uStack_90 = 0;
            puStack_94 = &DAT_100090e0;
            uStack_98 = 9;
            piStack_9c = piStack_78;
            pcStack_a0 = (char *)0x100032c8;
            uVar2 = (**(code **)(*piStack_78 + 0x18))();
            if (uVar2 == 0) {
              pcStack_a0 = s_Format_100090b0;
              uStack_a4 = 0;
              pcStack_a8 = s_kMoaCfFormat_TGA_1000906c;
              uStack_ac = 9;
              piStack_b0 = piStack_8c;
              ppcStack_b4 = (char **)0x100032e8;
              uVar2 = (**(code **)(*piStack_8c + 0x18))();
              if (uVar2 == 0) {
                ppcStack_b4 = &pcStack_a0;
                puStack_b8 = &DAT_100081b0;
                puStack_bc = &DAT_10008300;
                uStack_c0 = param_3;
                piStack_c4 = param_2;
                piStack_c8 = (int *)0x10003303;
                uVar2 = (*pcVar1)();
                if (uVar2 == 0) {
                  ppiStack_d0 = &piStack_b0;
                  piStack_c8 = (int *)s_ProvidedReceptors_1000909c;
                  uStack_cc = 0x10;
                  uStack_d4 = 8;
                  ppcStack_d8 = ppcStack_b4;
                  pcStack_dc = (char *)0x10003323;
                  uVar2 = (**(code **)(*ppcStack_b4 + 0x18))();
                  if (uVar2 == 0) {
                    iStack_e4 = (int)&uStack_cc + 3;
                    pcStack_dc = s_HasUI_10009094;
                    uStack_e0 = 1;
                    uStack_cc = CONCAT13(1,(undefined3)uStack_cc);
                    uStack_e8 = 6;
                    piStack_ec = piStack_c8;
                    uVar2 = (**(code **)(*piStack_c8 + 0x18))();
                    if (uVar2 == 0) {
                      uVar2 = (*pcVar1)();
                      if (uVar2 == 0) {
                        uVar2 = (**(code **)(pcStack_dc + 0x18))(&pcStack_dc,8,&piStack_ec,0x10);
                        if (uVar2 == 0) {
                          uVar2 = (**(code **)(s_UnderstoodReceptors_10009080._0_4_ + 0x18))
                                            (s_UnderstoodReceptors_10009080,6,&stack0xfffffefb,1,
                                             s_HasUI_10009094);
                          uVar2 = (uVar2 == 0) - 1 & uVar2;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return uVar2;
}



/* ==== FUN_100033c0 @ 100033c0 ==== 
 * signature: undefined4 __stdcall FUN_100033c0(undefined4 param_1, undefined4 param_2, char * param_3)
 * body: 100033c0-100033ee
 */

undefined4 FUN_100033c0(undefined4 param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  
  uVar2 = 0xffffffff;
  pcVar4 = s_Please_write_GetErrorString_meth_10009118;
  do {
    pcVar5 = pcVar4;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar5 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar5;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar4 = pcVar5 + -uVar2;
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined4 *)param_3 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    param_3 = param_3 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *param_3 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    param_3 = param_3 + 1;
  }
  return 0;
}



/* ==== FUN_100033f0 @ 100033f0 ==== 
 * signature: undefined4 * __fastcall FUN_100033f0(undefined4 * param_1)
 * body: 100033f0-10003425
 */

undefined4 * __fastcall FUN_100033f0(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  *(undefined2 *)((int)param_1 + 6) = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[0x45] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  FUN_10004110();
  return param_1;
}



/* ==== FUN_10003430 @ 10003430 ==== 
 * signature: undefined __fastcall FUN_10003430(int param_1)
 * body: 10003430-10003443
 */

void __fastcall FUN_10003430(int param_1)

{
  if (*(LPVOID *)(param_1 + 0x114) != (LPVOID)0x0) {
    FUN_10004f80(*(LPVOID *)(param_1 + 0x114));
  }
  return;
}



/* ==== FUN_10003450 @ 10003450 ==== 
 * signature: undefined4 __thiscall FUN_10003450(void * this, undefined2 param_1, undefined2 param_2, int param_3, undefined1 param_4)
 * body: 10003450-10003496
 */

undefined4 __thiscall
FUN_10003450(void *this,undefined2 param_1,undefined2 param_2,int param_3,undefined1 param_4)

{
  *(undefined2 *)((int)this + 4) = param_1;
  *(undefined2 *)((int)this + 6) = param_2;
  *(int *)((int)this + 0x118) = param_3;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  if ((param_3 != 1) && (param_3 != 4)) {
    *(undefined1 *)((int)this + 0x123) = param_4;
    return 0;
  }
  *(undefined1 *)((int)this + 0x123) = 8;
  return 0;
}



/* ==== FUN_100034a0 @ 100034a0 ==== 
 * signature: undefined __thiscall FUN_100034a0(void * this, undefined4 param_1, undefined2 param_2, undefined2 param_3, int param_4, undefined1 param_5)
 * body: 100034a0-100034c1
 */

void __thiscall
FUN_100034a0(void *this,undefined4 param_1,undefined2 param_2,undefined2 param_3,int param_4,
            undefined1 param_5)

{
  *(undefined4 *)this = param_1;
  FUN_10003450(this,param_2,param_3,param_4,param_5);
  return;
}



/* ==== FUN_100034d0 @ 100034d0 ==== 
 * signature: undefined4 __thiscall FUN_100034d0(void * this, undefined4 param_1)
 * body: 100034d0-100034da
 */

undefined4 __thiscall FUN_100034d0(void *this,undefined4 param_1)

{
  *(undefined4 *)this = param_1;
  return 0;
}



/* ==== FUN_100034e0 @ 100034e0 ==== 
 * signature: undefined4 __thiscall FUN_100034e0(void * this, int * param_1)
 * body: 100034e0-1000359e
 */

undefined4 __thiscall FUN_100034e0(void *this,int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 *puVar3;
  
  iVar2 = *param_1;
  *(int *)((int)this + 0xc) = iVar2;
  if (iVar2 != 0) {
    uVar1 = FUN_10005380(iVar2 << 2);
    *(undefined4 *)((int)this + 0x114) = uVar1;
  }
  iVar2 = 0;
  if (0 < *(int *)((int)this + 0xc)) {
    puVar3 = (undefined2 *)((int)param_1 + 0xe);
    do {
      *(char *)((uint)(*(byte *)((int)this + 0x122) >> 3) * iVar2 + *(int *)((int)this + 0x114)) =
           (char)((ushort)*puVar3 >> 8);
      *(char *)((uint)(*(byte *)((int)this + 0x122) >> 3) * iVar2 + 1 + *(int *)((int)this + 0x114))
           = (char)((ushort)puVar3[-1] >> 8);
      *(char *)((uint)(*(byte *)((int)this + 0x122) >> 3) * iVar2 + 2 + *(int *)((int)this + 0x114))
           = (char)((ushort)puVar3[-2] >> 8);
      if (0x18 < *(byte *)((int)this + 0x122)) {
        *(undefined1 *)
         ((uint)(*(byte *)((int)this + 0x122) >> 3) * iVar2 + 3 + *(int *)((int)this + 0x114)) = 0;
      }
      puVar3 = puVar3 + 4;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)((int)this + 0xc));
  }
  return 0;
}



/* ==== FUN_100035a0 @ 100035a0 ==== 
 * signature: undefined4 __thiscall FUN_100035a0(void * this, undefined2 * param_1)
 * body: 100035a0-1000364b
 */

undefined4 __thiscall FUN_100035a0(void *this,undefined2 *param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)((int)this + 0xc)) {
    do {
      param_1[4] = 0;
      uVar1 = *(undefined1 *)
               ((uint)(*(byte *)((int)this + 0x122) >> 3) * iVar2 + *(int *)((int)this + 0x114));
      param_1[7] = CONCAT11(uVar1,uVar1);
      uVar1 = *(undefined1 *)
               ((uint)(*(byte *)((int)this + 0x122) >> 3) * iVar2 + 1 + *(int *)((int)this + 0x114))
      ;
      param_1[6] = CONCAT11(uVar1,uVar1);
      uVar1 = *(undefined1 *)
               ((uint)(*(byte *)((int)this + 0x122) >> 3) * iVar2 + 2 + *(int *)((int)this + 0x114))
      ;
      iVar2 = iVar2 + 1;
      param_1[5] = CONCAT11(uVar1,uVar1);
      param_1 = param_1 + 4;
    } while (iVar2 < *(int *)((int)this + 0xc));
  }
  return 0;
}



/* ==== FUN_10003650 @ 10003650 ==== 
 * signature: undefined4 __fastcall FUN_10003650(int param_1)
 * body: 10003650-100036fa
 */

undefined4 __fastcall FUN_10003650(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  
  *(undefined4 *)(param_1 + 0xc) = 0x100;
  uVar4 = 0;
  uVar1 = FUN_10005380(0x400);
  *(undefined4 *)(param_1 + 0x114) = uVar1;
  if (0 < *(int *)(param_1 + 0xc)) {
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 4;
      bVar3 = (byte)(uVar4 >> 5) & 7;
      *(byte *)(*(int *)(param_1 + 0x114) + -2 + iVar2) = (bVar3 * '\b' | bVar3) << 2 | bVar3 >> 1;
      bVar3 = (byte)(uVar4 >> 2) & 7;
      *(byte *)(*(int *)(param_1 + 0x114) + -3 + iVar2) = (bVar3 * '\b' | bVar3) << 2 | bVar3 >> 1;
      bVar3 = (byte)uVar4 & 3;
      uVar4 = uVar4 + 1;
      *(byte *)(*(int *)(param_1 + 0x114) + -4 + iVar2) =
           bVar3 | ((bVar3 * '\x04' | bVar3) << 2 | bVar3) << 2;
      *(undefined1 *)(*(int *)(param_1 + 0x114) + -1 + iVar2) = 0;
    } while ((int)uVar4 < *(int *)(param_1 + 0xc));
  }
  return 0;
}



/* ==== FUN_10003700 @ 10003700 ==== 
 * signature: int __thiscall FUN_10003700(void * this, uint param_1, uint * param_2, int param_3)
 * body: 10003700-1000382e
 */

int __thiscall FUN_10003700(void *this,uint param_1,uint *param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  uint local_8;
  uint local_4;
  
  puVar1 = (uint *)FUN_10005380((int)*(short *)((int)this + 4) << 2);
  if (((int)param_1 < 0) || ((int)*(short *)((int)this + 6) <= (int)param_1)) {
    return -0x7ffbffff;
  }
  FUN_100041b0(this,(int)*(short *)((int)this + 4),param_2,param_3,param_1,puVar1,&local_8);
  iVar2 = *(int *)((int)this + 0x118);
  if (((iVar2 == 1) || (iVar2 == 2)) || (iVar2 == 3)) {
    iVar2 = FUN_10004050(this,param_1);
    if (iVar2 != 0) {
      FUN_10004f80(puVar1);
      return iVar2;
    }
    iVar2 = (**(code **)(**(int **)this + 0x1c))(*(int **)this,puVar1,local_8,&local_4);
    if ((iVar2 != 0) || (local_4 != local_8)) {
      FUN_10004f80(puVar1);
      return iVar2;
    }
  }
  else {
    if (*(ushort *)((int)this + 0x126) != param_1) {
      FUN_10004f80(puVar1);
      return -0x7ffbffff;
    }
    *(ushort *)((int)this + 0x126) = *(ushort *)((int)this + 0x126) - 1;
    iVar2 = FUN_10004c50(this,(byte *)puVar1);
    if (iVar2 != 0) {
      FUN_10004f80(puVar1);
      return iVar2;
    }
  }
  FUN_10004f80(puVar1);
  return 0;
}



/* ==== FUN_10003830 @ 10003830 ==== 
 * signature: int __thiscall FUN_10003830(void * this, uint param_1, uint * param_2, int param_3)
 * body: 10003830-100039b2
 */

int __thiscall FUN_10003830(void *this,uint param_1,uint *param_2,int param_3)

{
  char cVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int local_4;
  
  puVar2 = (uint *)FUN_10005380((int)*(short *)((int)this + 4) << 2);
  if (((int)param_1 < 0) || ((int)*(short *)((int)this + 6) <= (int)param_1)) {
    return 0;
  }
  iVar3 = *(int *)((int)this + 0x118);
  if (((iVar3 != 1) && (iVar3 != 2)) && (iVar3 != 3)) {
    if (*(ushort *)((int)this + 0x126) != param_1) {
      FUN_10004f80(puVar2);
      return -0x7ffbffff;
    }
    *(ushort *)((int)this + 0x126) = *(ushort *)((int)this + 0x126) - 1;
    iVar3 = FUN_10004900(this,(undefined1 *)puVar2);
    if (iVar3 != 0) {
      FUN_10004f80(puVar2);
      return iVar3;
    }
LAB_1000397d:
    FUN_10004670(this,(int)*(short *)((int)this + 4),puVar2,param_3,param_2);
    FUN_10004f80(puVar2);
    return 0;
  }
  iVar3 = FUN_10004050(this,param_1);
  if (iVar3 != 0) {
    FUN_10004f80(puVar2);
    return iVar3;
  }
  cVar1 = *(char *)((int)this + 0x123);
  if (cVar1 == '\b') {
    iVar3 = (int)*(short *)((int)this + 4);
  }
  else if (cVar1 == '\x10') {
    iVar3 = *(short *)((int)this + 4) * 2;
  }
  else if (cVar1 == '\x18') {
    iVar3 = *(short *)((int)this + 4) * 3;
  }
  else {
    iVar3 = (int)*(short *)((int)this + 4) << 2;
  }
  iVar3 = (**(code **)(**(int **)this + 0x14))(*(int **)this,puVar2,iVar3,&local_4);
  if (iVar3 == 0) {
    cVar1 = *(char *)((int)this + 0x123);
    if (cVar1 == '\b') {
      iVar4 = (int)*(short *)((int)this + 4);
    }
    else if (cVar1 == '\x10') {
      iVar4 = *(short *)((int)this + 4) * 2;
    }
    else if (cVar1 == '\x18') {
      iVar4 = *(short *)((int)this + 4) * 3;
    }
    else {
      iVar4 = (int)*(short *)((int)this + 4) << 2;
    }
    if (local_4 != iVar4) {
      iVar3 = -0x7ffbffff;
    }
    if (iVar3 == 0) goto LAB_1000397d;
  }
  FUN_10004f80(puVar2);
  return iVar3;
}



/* ==== FUN_100039c0 @ 100039c0 ==== 
 * signature: int __fastcall FUN_100039c0(undefined4 * param_1)
 * body: 100039c0-10003dc6
 */

int __fastcall FUN_100039c0(undefined4 *param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  int **ppiVar7;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  int *piStack_a4;
  int **ppiStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  int *piStack_94;
  int **ppiStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int *piStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int *piStack_78;
  int *piStack_74;
  undefined1 **ppuStack_70;
  undefined4 uStack_6c;
  undefined1 **ppuStack_68;
  int *piStack_64;
  int iStack_60;
  int *piStack_5c;
  undefined1 *puStack_58;
  undefined4 uStack_54;
  undefined1 *puStack_50;
  int *piStack_4c;
  int iStack_48;
  undefined1 auStack_38 [56];
  
  piStack_4c = (int *)*param_1;
  iStack_48 = 0;
  puStack_50 = (undefined1 *)0x100039d2;
  iVar3 = (**(code **)(*piStack_4c + 0x24))();
  if (iVar3 == 0) {
    piStack_5c = (int *)*param_1;
    puStack_50 = auStack_38;
    puStack_58 = &stack0xffffffc0;
    uStack_54 = 1;
    iStack_60 = 0x100039ee;
    iVar3 = (**(code **)(*piStack_5c + 0x14))();
    if (iVar3 == 0) {
      if (iStack_48 != 1) {
        iVar3 = -0x7ffbffff;
      }
      if (iVar3 == 0) {
        iStack_60 = 1;
        *(undefined1 *)(param_1 + 4) = puStack_50._0_1_;
        piStack_64 = (int *)*param_1;
        ppuStack_68 = (undefined1 **)0x10003a1b;
        iVar3 = (**(code **)(*piStack_64 + 0x24))();
        if (iVar3 == 0) {
          piStack_74 = (int *)*param_1;
          ppuStack_68 = &puStack_50;
          ppuStack_70 = &puStack_58;
          uStack_6c = 1;
          piStack_78 = (int *)0x10003a37;
          iVar3 = (**(code **)(*piStack_74 + 0x14))();
          if (iVar3 == 0) {
            if (iStack_60 != 1) {
              iVar3 = -0x7ffbffff;
            }
            if (iVar3 == 0) {
              *(undefined1 *)(param_1 + 0x47) = 0;
              if ((char)ppuStack_68 != '\0') {
                *(undefined1 *)(param_1 + 0x47) = 1;
              }
              piStack_84 = (int *)*param_1;
              piStack_78 = &iStack_60;
              uStack_80 = &ppuStack_68;
              uStack_7c = 1;
              uStack_88 = (undefined1 ***)0x10003a7c;
              iVar3 = (**(code **)(*piStack_84 + 0x14))();
              if (iVar3 == 0) {
                if (ppuStack_70 != (undefined1 **)0x1) {
                  iVar3 = -0x7ffbffff;
                }
                if (iVar3 == 0) {
                  if ((char)piStack_78 == '\x01') {
                    param_1[0x46] = 1;
                  }
                  else if ((char)piStack_78 == '\x02') {
                    param_1[0x46] = 2;
                  }
                  else if ((char)piStack_78 == '\x03') {
                    param_1[0x46] = 3;
                  }
                  else if ((char)piStack_78 == '\t') {
                    param_1[0x46] = 4;
                  }
                  else if ((char)piStack_78 == '\n') {
                    param_1[0x46] = 5;
                  }
                  else {
                    if ((char)piStack_78 != '\v') {
                      return -0x7ffbffff;
                    }
                    param_1[0x46] = 6;
                  }
                  piStack_94 = (int *)*param_1;
                  uStack_88 = &ppuStack_70;
                  ppiStack_90 = &piStack_78;
                  uStack_8c = 5;
                  puStack_98 = (undefined4 *)0x10003b2c;
                  iVar3 = (**(code **)(*piStack_94 + 0x14))();
                  if (iVar3 == 0) {
                    if (uStack_80 != (undefined1 ***)0x5) {
                      iVar3 = -0x7ffbffff;
                    }
                    if (iVar3 == 0) {
                      *(undefined1 *)((int)param_1 + 0x122) = piStack_84._0_1_;
                      *(undefined2 *)((int)param_1 + 0x11e) = (undefined2)uStack_88;
                      puStack_98 = &uStack_80;
                      *(ushort *)(param_1 + 0x48) = uStack_88._2_2_;
                      piStack_a4 = (int *)*param_1;
                      uStack_9c = 8;
                      param_1[3] = (uint)uStack_88._2_2_;
                      ppiStack_a0 = &piStack_74;
                      uStack_a8 = (int ***)0x10003b86;
                      iVar3 = (**(code **)(*piStack_a4 + 0x14))();
                      if (iVar3 == 0) {
                        if (ppiStack_90 != (int **)0x8) {
                          iVar3 = -0x7ffbffff;
                        }
                        if (iVar3 == 0) {
                          *(undefined2 *)(param_1 + 1) = (undefined2)uStack_80;
                          uStack_a8 = &ppiStack_90;
                          *(undefined2 *)((int)param_1 + 6) = uStack_80._2_2_;
                          uStack_ac = 2;
                          iVar3 = (**(code **)(*(int *)*param_1 + 0x14))();
                          if (iVar3 == 0) {
                            if (ppiStack_a0 != (int **)0x2) {
                              iVar3 = -0x7ffbffff;
                            }
                            if (iVar3 == 0) {
                              iVar3 = param_1[0x46];
                              if ((((iVar3 == 1) || (iVar3 == 4)) || (iVar3 == 3)) || (iVar3 == 6))
                              {
                                if ((char)uStack_a8 != '\b') {
                                  return -0x7ffbffff;
                                }
                                *(undefined1 *)((int)param_1 + 0x123) = 8;
                                *(undefined1 *)(param_1 + 0x49) = 0;
                              }
                              else if ((iVar3 == 2) || (iVar3 == 5)) {
                                if (((((char)uStack_a8 != '\x18') || (uStack_a8._1_1_ != '\0')) &&
                                    (((char)uStack_a8 != '\x10' || (uStack_a8._1_1_ != '\x01')))) &&
                                   (((char)uStack_a8 != ' ' || (uStack_a8._1_1_ != '\b')))) {
                                  return -0x7ffbffff;
                                }
                                *(char *)((int)param_1 + 0x123) = (char)uStack_a8;
                                *(char *)(param_1 + 0x49) = uStack_a8._1_1_;
                              }
                              if (*(char *)(param_1 + 4) != '\0') {
                                iVar3 = (**(code **)(*(int *)*param_1 + 0x14))
                                                  ((int *)*param_1,(int)param_1 + 0x11,
                                                   *(char *)(param_1 + 4));
                                if (iVar3 != 0) {
                                  return iVar3;
                                }
                                iVar3 = 0;
                                if ((int **)(uint)*(byte *)(param_1 + 4) != ppiStack_a0) {
                                  iVar3 = -0x7ffbffff;
                                }
                                if (iVar3 != 0) {
                                  return iVar3;
                                }
                              }
                              if (*(ushort *)(param_1 + 0x48) != 0) {
                                ppiVar7 = (int **)(((int)(*(byte *)((int)param_1 + 0x122) + 7) >> 3)
                                                  * (uint)*(ushort *)(param_1 + 0x48));
                                uVar4 = FUN_10005380((SIZE_T)ppiVar7);
                                param_1[0x45] = uVar4;
                                iVar3 = (**(code **)(*(int *)*param_1 + 0x14))
                                                  ((int *)*param_1,param_1[0x45],ppiVar7);
                                if (iVar3 != 0) {
                                  return iVar3;
                                }
                                iVar3 = 0;
                                if (ppiStack_a0 != ppiVar7) {
                                  iVar3 = -0x7ffbffff;
                                }
                                if (iVar3 != 0) {
                                  return iVar3;
                                }
                              }
                              iVar3 = (**(code **)(*(int *)*param_1 + 0x20))((int *)*param_1);
                              if (iVar3 == 0) {
                                ppiVar7 = &piStack_a4;
                                iVar3 = (**(code **)(*(int *)*param_1 + 0x28))
                                                  ((int *)*param_1,ppiVar7);
                                iVar2 = uStack_ac;
                                if (((iVar3 == 0) &&
                                    (iVar3 = (**(code **)(*(int *)*param_1 + 0x24))((int *)*param_1)
                                    , iVar3 == 0)) &&
                                   (iVar3 = (**(code **)(*(int *)*param_1 + 0x14))
                                                      ((int *)*param_1,&piStack_a4,0x1a,
                                                       &stack0xffffff48), iVar3 == 0)) {
                                  if (iVar2 != 0x34) {
                                    iVar3 = -0x7ffbffff;
                                  }
                                  if (iVar3 == 0) {
                                    pcVar5 = (char *)&uStack_ac;
                                    pcVar6 = s_TRUEVISION_XFILE__100091c4;
                                    do {
                                      if (((*pcVar5 != *pcVar6) || (*pcVar5 == '\0')) ||
                                         (pcVar1 = pcVar5 + 1, *pcVar1 != pcVar6[1])) break;
                                      pcVar5 = pcVar5 + 2;
                                      pcVar6 = pcVar6 + 2;
                                    } while (*pcVar1 != '\0');
                                    *(short *)((int)param_1 + 0x126) =
                                         *(short *)((int)param_1 + 6) + -1;
                                    iVar3 = (**(code **)(*(int *)*param_1 + 0x24))
                                                      ((int *)*param_1,ppiVar7);
                                    return iVar3;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return iVar3;
}



/* ==== FUN_10003dd0 @ 10003dd0 ==== 
 * signature: int __fastcall FUN_10003dd0(undefined4 * param_1)
 * body: 10003dd0-10003ffb
 */

/* WARNING: Removing unreachable block (ram,0x10003fcb) */
/* WARNING: Removing unreachable block (ram,0x10003fe1) */
/* WARNING: Removing unreachable block (ram,0x10003fee) */
/* WARNING: Removing unreachable block (ram,0x10003fac) */
/* WARNING: Removing unreachable block (ram,0x10003fc4) */
/* WARNING: Removing unreachable block (ram,0x10003f2d) */
/* WARNING: Removing unreachable block (ram,0x10003f63) */
/* WARNING: Removing unreachable block (ram,0x10003f73) */
/* WARNING: Removing unreachable block (ram,0x10003f83) */
/* WARNING: Removing unreachable block (ram,0x10003f77) */
/* WARNING: Removing unreachable block (ram,0x10003f67) */
/* WARNING: Removing unreachable block (ram,0x10003f57) */
/* WARNING: Removing unreachable block (ram,0x10003f8d) */
/* WARNING: Removing unreachable block (ram,0x10003fa5) */
/* WARNING: Removing unreachable block (ram,0x10003f06) */
/* WARNING: Removing unreachable block (ram,0x10003f22) */
/* WARNING: Removing unreachable block (ram,0x10003eaa) */
/* WARNING: Removing unreachable block (ram,0x10003ec9) */
/* WARNING: Removing unreachable block (ram,0x10003eb3) */
/* WARNING: Removing unreachable block (ram,0x10003ed5) */
/* WARNING: Removing unreachable block (ram,0x10003efb) */
/* WARNING: Removing unreachable block (ram,0x10003e4f) */
/* WARNING: Removing unreachable block (ram,0x10003e61) */
/* WARNING: Removing unreachable block (ram,0x10003e6d) */
/* WARNING: Removing unreachable block (ram,0x10003e79) */
/* WARNING: Removing unreachable block (ram,0x10003e7e) */
/* WARNING: Removing unreachable block (ram,0x10003e72) */
/* WARNING: Removing unreachable block (ram,0x10003e66) */
/* WARNING: Removing unreachable block (ram,0x10003e5a) */
/* WARNING: Removing unreachable block (ram,0x10003e83) */
/* WARNING: Removing unreachable block (ram,0x10003e9f) */

int __fastcall FUN_10003dd0(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)*param_1 + 0x24))();
  if (((iVar1 == 0) && (iVar1 = (**(code **)(*(int *)*param_1 + 0x1c))(), iVar1 == 0)) &&
     (&stack0x00000000 == (undefined1 *)0x15)) {
    iVar1 = (**(code **)(*(int *)*param_1 + 0x1c))();
  }
  return iVar1;
}



/* ==== FUN_10004000 @ 10004000 ==== 
 * signature: int __fastcall FUN_10004000(undefined4 * param_1)
 * body: 10004000-10004045
 */

int __fastcall FUN_10004000(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_c;
  
  uStack_c = 0x12;
  iVar1 = (**(code **)(*(int *)*param_1 + 0x24))((int *)*param_1);
  if (iVar1 == 0) {
    iVar2 = param_1[0x45];
    iVar1 = (**(code **)(*(int *)*param_1 + 0x1c))((int *)*param_1,iVar2,param_1[3] << 2,&uStack_c);
    if ((iVar1 == 0) && (param_1[3] << 2 == iVar2)) {
      iVar1 = 0;
    }
  }
  return iVar1;
}



/* ==== FUN_10004050 @ 10004050 ==== 
 * signature: undefined4 __thiscall FUN_10004050(void * this, int param_1)
 * body: 10004050-100040ce
 */

undefined4 __thiscall FUN_10004050(void *this,int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((-1 < param_1) && (param_1 < *(short *)((int)this + 6))) {
    cVar1 = *(char *)((int)this + 0x123);
    if (cVar1 == '\b') {
      iVar3 = (int)*(short *)((int)this + 4);
    }
    else if (cVar1 == '\x10') {
      iVar3 = *(short *)((int)this + 4) * 2;
    }
    else if (cVar1 == '\x18') {
      iVar3 = *(short *)((int)this + 4) * 3;
    }
    else {
      iVar3 = *(short *)((int)this + 4) * 4;
    }
    uVar2 = (**(code **)(**(int **)this + 0x24))
                      (*(int **)this,
                       ((int)(*(byte *)((int)this + 0x122) + 7) >> 3) * *(int *)((int)this + 0xc) +
                       ((*(short *)((int)this + 6) - param_1) + -1) * iVar3 + 0x12);
    return uVar2;
  }
  return 0x80040001;
}



/* ==== FUN_100040d0 @ 100040d0 ==== 
 * signature: int __stdcall FUN_100040d0(int param_1)
 * body: 100040d0-10004101
 */

int FUN_100040d0(int param_1)

{
  if (param_1 == 0xff) {
    return 0;
  }
  if (param_1 == 0xff00) {
    return 8;
  }
  return (-(uint)(param_1 == 0xff0000) & 0xfffffff8) + 0x18;
}



/* ==== FUN_10004110 @ 10004110 ==== 
 * signature: undefined __stdcall FUN_10004110(void)
 * body: 10004110-10004110
 */

void FUN_10004110(void)

{
  return;
}



/* ==== FUN_10004120 @ 10004120 ==== 
 * signature: undefined __cdecl FUN_10004120(undefined1 * param_1, byte * param_2, int param_3, int param_4)
 * body: 10004120-1000416e
 */

void __cdecl FUN_10004120(undefined1 *param_1,byte *param_2,int param_3,int param_4)

{
  for (; param_3 != 0; param_3 = param_3 + -1) {
    *param_1 = (char)((ushort)*(undefined2 *)(param_4 + 0x16 + (uint)*param_2 * 8) >> 8);
    param_1[1] = (char)((ushort)*(undefined2 *)(param_4 + 0x18 + (uint)*param_2 * 8) >> 8);
    param_1[2] = (char)((ushort)*(undefined2 *)(param_4 + 0x1a + (uint)*param_2 * 8) >> 8);
    param_1 = param_1 + 3;
    param_2 = param_2 + 1;
  }
  return;
}



/* ==== FUN_10004170 @ 10004170 ==== 
 * signature: undefined __cdecl FUN_10004170(undefined1 * param_1, undefined1 * param_2, int param_3)
 * body: 10004170-100041a1
 */

void __cdecl FUN_10004170(undefined1 *param_1,undefined1 *param_2,int param_3)

{
  for (; param_3 != 0; param_3 = param_3 + -1) {
    *param_1 = *param_2;
    param_1[1] = *param_2;
    param_1[2] = *param_2;
    param_1 = param_1 + 3;
    param_2 = param_2 + 1;
  }
  return;
}



/* ==== FUN_100041b0 @ 100041b0 ==== 
 * signature: undefined __thiscall FUN_100041b0(void * this, uint param_1, uint * param_2, int param_3, int param_4, uint * param_5, uint * param_6)
 * body: 100041b0-10004405
 */

void __thiscall
FUN_100041b0(void *this,uint param_1,uint *param_2,int param_3,int param_4,uint *param_5,
            uint *param_6)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint *puVar6;
  uint local_24;
  byte local_20;
  uint local_1c;
  byte local_18;
  uint local_14;
  byte local_10;
  uint local_c;
  uint *local_8;
  uint *local_4;
  
  if ((*(int *)(param_3 + 0x14) == 0) || (*(int *)(param_3 + 0x14) == 1)) {
    local_14 = 0xff;
    local_1c = 0xff00;
    local_24 = 0xff0000;
    local_c = 0xff000000;
    iVar3 = FUN_100040d0(0xff);
    local_10 = (byte)iVar3;
    iVar3 = FUN_100040d0(0xff00);
    local_18 = (byte)iVar3;
    iVar3 = FUN_100040d0(0xff0000);
    local_20 = (byte)iVar3;
    iVar3 = FUN_100040d0(-0x1000000);
    bVar2 = (byte)iVar3;
  }
  else {
    bVar2 = (byte)local_c;
  }
  cVar1 = *(char *)((int)this + 0x123);
  if (cVar1 != '\b') {
    if (cVar1 == '\x10') {
      *param_6 = param_1 * 2;
      if (0 < (int)param_1) {
        do {
          uVar4 = *param_2;
          param_2 = (uint *)((int)param_2 + 3);
          param_1 = param_1 - 1;
          *(ushort *)param_5 =
               (((ushort)((uVar4 & local_14) >> (local_10 & 0x1f)) & 0xf8) << 5 |
               (ushort)((uVar4 & local_1c) >> (local_18 & 0x1f)) & 0xf8) << 2 |
               (ushort)(((uVar4 & local_24) >> (local_20 & 0x1f)) >> 3) & 0x1fff;
          param_5 = (uint *)((int)param_5 + 2);
        } while (param_1 != 0);
        return;
      }
    }
    else if (cVar1 == '\x18') {
      *param_6 = param_1 * 3;
      if (0 < (int)param_1) {
        do {
          *(char *)param_5 = (char)((*param_2 & local_24) >> (local_20 & 0x1f));
          *(char *)((int)param_5 + 1) = (char)((*param_2 & local_1c) >> (local_18 & 0x1f));
          param_1 = param_1 - 1;
          *(char *)((int)param_5 + 2) = (char)((*param_2 & local_14) >> (local_10 & 0x1f));
          param_2 = (uint *)((int)param_2 + 3);
          param_5 = (uint *)((int)param_5 + 3);
        } while (param_1 != 0);
        return;
      }
    }
    else {
      *param_6 = param_1 * 4;
      if (0 < (int)param_1) {
        puVar5 = (undefined1 *)((int)param_5 + 3);
        local_8 = param_2;
        local_4 = param_2;
        do {
          puVar6 = local_4;
          if (*(int *)(param_3 + 0x14) != 0) {
            puVar6 = local_8;
          }
          puVar5[-3] = (char)((*puVar6 & local_24) >> (local_20 & 0x1f));
          puVar5[-2] = (char)((*puVar6 & local_1c) >> (local_18 & 0x1f));
          puVar5[-1] = (char)((*puVar6 & local_14) >> (local_10 & 0x1f));
          if (*(int *)(param_3 + 0x14) == 0) {
            *puVar5 = 0;
          }
          else {
            *puVar5 = (char)((*puVar6 & local_c) >> (bVar2 & 0x1f));
          }
          local_8 = local_8 + 1;
          local_4 = (uint *)((int)local_4 + 3);
          puVar5 = puVar5 + 4;
          param_1 = param_1 - 1;
        } while (param_1 != 0);
      }
    }
    return;
  }
  if (*(int *)(param_3 + 0x14) != 2) {
    FUN_10004410((byte *)param_5,(byte *)param_2,param_1,param_4);
    *param_6 = param_1;
    return;
  }
  for (uVar4 = param_1 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *param_5 = *param_2;
    param_2 = param_2 + 1;
    param_5 = param_5 + 1;
  }
  for (uVar4 = param_1 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(char *)param_5 = (char)*param_2;
    param_2 = (uint *)((int)param_2 + 1);
    param_5 = (uint *)((int)param_5 + 1);
  }
  *param_6 = param_1;
  return;
}



/* ==== FUN_10004410 @ 10004410 ==== 
 * signature: undefined __cdecl FUN_10004410(byte * param_1, byte * param_2, int param_3, int param_4)
 * body: 10004410-100045b7
 */

void __cdecl FUN_10004410(byte *param_1,byte *param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  uint uVar5;
  ushort uVar6;
  ushort uVar7;
  short local_12;
  short local_10;
  short local_e;
  short local_c;
  
  local_12 = 0;
  FUN_10004600(param_4);
  while (param_3 != 0) {
    param_3 = param_3 + -1;
    if (local_12 == 0) {
      uVar5 = FUN_100045c0();
      local_10 = (short)((ulonglong)uVar5 % 0x3f) + -0x1f;
      uVar5 = FUN_100045c0();
      local_e = (short)((ulonglong)uVar5 % 0x3f) + -0x1f;
      uVar5 = FUN_100045c0();
      local_c = (short)((ulonglong)uVar5 % 0x7f) + -0x3f;
      uVar4 = FUN_100045c0();
      local_12 = (uVar4 & 0xf) + 0x10;
    }
    bVar1 = *param_2;
    local_12 = local_12 + -1;
    uVar4 = (ushort)bVar1 + local_10;
    if ((short)uVar4 < 0) {
      uVar4 = 0;
    }
    else if (0xff < (short)uVar4) {
      uVar4 = 0xff;
    }
    bVar2 = param_2[1];
    uVar4 = (uVar4 & 0xe0) >> 5;
    uVar6 = (ushort)bVar2 + local_e;
    if ((short)uVar6 < 0) {
      uVar6 = 0;
    }
    else if (0xff < (short)uVar6) {
      uVar6 = 0xff;
    }
    bVar3 = param_2[2];
    uVar6 = (uVar6 & 0xe0) >> 5;
    uVar7 = (ushort)bVar3 + local_c;
    if ((short)uVar7 < 0) {
      uVar7 = 0;
    }
    else if (0xff < (short)uVar7) {
      uVar7 = 0xff;
    }
    uVar7 = (uVar7 & 0xc0) >> 6;
    param_2 = param_2 + 3;
    local_10 = (local_10 - ((uVar4 * 8 | uVar4) << 2 | (short)uVar4 >> 1)) + (ushort)bVar1;
    *param_1 = ((char)uVar4 << 3 | (byte)uVar6) << 2 | (byte)uVar7;
    local_e = (local_e - ((uVar6 * 8 | uVar6) << 2 | (short)uVar6 >> 1)) + (ushort)bVar2;
    local_c = (local_c - (((uVar7 * 4 | uVar7) << 2 | uVar7) << 2 | uVar7)) + (ushort)bVar3;
    param_1 = param_1 + 1;
  }
  return;
}



/* ==== FUN_100045c0 @ 100045c0 ==== 
 * signature: undefined __stdcall FUN_100045c0(void)
 * body: 100045c0-100045f1
 */

void FUN_100045c0(void)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (&DAT_10009618)[DAT_100091c0];
  uVar2 = (DAT_100091c0 - 0xf & 0x1f) + 6;
  DAT_100091c0 = DAT_100091c0 + 1 & 0x1f;
  (&DAT_10009600)[uVar2] = (&DAT_10009600)[uVar2] ^ uVar1;
  (&DAT_10009618)[uVar2 & 0x1f] = (&DAT_10009618)[uVar2 & 0x1f] ^ uVar1;
  return;
}



/* ==== FUN_10004600 @ 10004600 ==== 
 * signature: undefined __cdecl FUN_10004600(int param_1)
 * body: 10004600-10004668
 */

void __cdecl FUN_10004600(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_80 [32];
  
  puVar3 = &DAT_10009140;
  puVar4 = &DAT_10009618;
  for (iVar2 = 0x20; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  for (; param_1 != 0; param_1 = param_1 + -1) {
    FUN_100045c0();
  }
  puVar3 = local_80;
  do {
    puVar4 = puVar3 + 1;
    uVar1 = FUN_100045c0();
    *puVar3 = uVar1;
    puVar3 = puVar4;
  } while (puVar4 < &stack0x00000000);
  puVar3 = local_80;
  puVar4 = &DAT_10009618;
  for (iVar2 = 0x20; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  DAT_100091c0 = 0;
  return;
}



/* ==== FUN_10004670 @ 10004670 ==== 
 * signature: undefined __thiscall FUN_10004670(void * this, uint param_1, uint * param_2, int param_3, uint * param_4)
 * body: 10004670-100048f0
 */

void __thiscall FUN_10004670(void *this,uint param_1,uint *param_2,int param_3,uint *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  uint *puVar8;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  if ((*(int *)(param_3 + 0x14) == 0) || (*(int *)(param_3 + 0x14) == 1)) {
    iVar2 = FUN_100040d0(0xff);
    iVar3 = FUN_100040d0(0xff00);
    iVar4 = FUN_100040d0(0xff0000);
    iVar5 = FUN_100040d0(-0x1000000);
    local_8 = 1 << ((byte)iVar2 & 0x1f);
    local_4 = 1 << ((byte)iVar3 & 0x1f);
    local_10 = 1 << ((byte)iVar4 & 0x1f);
    local_c = 1 << ((byte)iVar5 & 0x1f);
  }
  cVar1 = *(char *)((int)this + 0x123);
  if (cVar1 != '\b') {
    if (cVar1 == '\x10') {
      if (0 < (int)param_1) {
        do {
          bVar7 = (byte)((ushort)*param_2 >> 7);
          *(byte *)param_4 = ((byte)((ushort)*param_2 >> 0xc) ^ bVar7) & 7 ^ bVar7;
          bVar7 = (byte)((ushort)*param_2 >> 2);
          *(byte *)((int)param_4 + 1) = ((byte)((ushort)*param_2 >> 7) ^ bVar7) & 7 ^ bVar7;
          param_1 = param_1 - 1;
          *(byte *)((int)param_4 + 2) =
               (byte)((ushort)*param_2 >> 2) & 7 | (char)(ushort)*param_2 << 3;
          param_2 = (uint *)((int)param_2 + 2);
          param_4 = (uint *)((int)param_4 + 3);
        } while (param_1 != 0);
        return;
      }
    }
    else if (cVar1 == '\x18') {
      if (0 < (int)param_1) {
        do {
          uVar6 = *param_4;
          *param_4 = uVar6 & 0xff000000;
          param_1 = param_1 - 1;
          *param_4 = (uint)*(byte *)((int)param_2 + 2) * local_8 |
                     (uint)*(byte *)((int)param_2 + 1) * local_4 | (uint)(byte)*param_2 * local_10 |
                     uVar6 & 0xff000000;
          param_2 = (uint *)((int)param_2 + 3);
          param_4 = (uint *)((int)param_4 + 3);
        } while (param_1 != 0);
        return;
      }
    }
    else {
      puVar8 = param_4;
      if (0 < (int)param_1) {
        do {
          if (*(int *)(param_3 + 0x14) == 0) {
            uVar6 = *param_4;
            *param_4 = uVar6 & 0xff000000;
            *param_4 = (uint)*(byte *)((int)param_2 + 2) * local_8 |
                       (uint)*(byte *)((int)param_2 + 1) * local_4 | (uint)(byte)*param_2 * local_10
                       | uVar6 & 0xff000000;
          }
          else {
            *puVar8 = (uint)*(byte *)((int)param_2 + 3) * local_c |
                      (uint)*(byte *)((int)param_2 + 2) * local_8 |
                      (uint)*(byte *)((int)param_2 + 1) * local_4 | (uint)(byte)*param_2 * local_10;
          }
          param_4 = (uint *)((int)param_4 + 3);
          param_2 = param_2 + 1;
          param_1 = param_1 - 1;
          puVar8 = puVar8 + 1;
        } while (param_1 != 0);
      }
    }
    return;
  }
  if (*(int *)(param_3 + 0x14) == 2) {
    for (uVar6 = param_1 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *param_4 = *param_2;
      param_2 = param_2 + 1;
      param_4 = param_4 + 1;
    }
    for (uVar6 = param_1 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(char *)param_4 = (char)*param_2;
      param_2 = (uint *)((int)param_2 + 1);
      param_4 = (uint *)((int)param_4 + 1);
    }
    return;
  }
  if ((*(int *)((int)this + 0x118) != 6) && (*(int *)((int)this + 0x118) != 3)) {
    FUN_10004120((undefined1 *)param_4,(byte *)param_2,param_1,param_3 + 0x14);
    return;
  }
  FUN_10004170((undefined1 *)param_4,(undefined1 *)param_2,param_1);
  return;
}



/* ==== FUN_10004900 @ 10004900 ==== 
 * signature: undefined __thiscall FUN_10004900(void * this, undefined1 * param_1)
 * body: 10004900-10004963
 */

void __thiscall FUN_10004900(void *this,undefined1 *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  cVar1 = *(char *)((int)this + 0x123);
  if (cVar1 == '\b') {
    iVar2 = 1;
  }
  else {
    iVar2 = 2;
    if (cVar1 != '\x10') {
      iVar2 = 4 - (uint)(cVar1 == '\x18');
    }
  }
  if (cVar1 == '\b') {
    iVar3 = 1;
  }
  else if (cVar1 == '\x10') {
    iVar3 = 2;
  }
  else {
    iVar3 = 4 - (uint)(cVar1 == '\x18');
  }
  FUN_10004970(this,param_1,*(short *)((int)this + 4) * iVar3,iVar2,*(int **)this);
  return;
}



/* ==== FUN_10004970 @ 10004970 ==== 
 * signature: int __thiscall FUN_10004970(void * this, undefined1 * param_1, uint param_2, int param_3, int * param_4)
 * body: 10004970-10004c44
 */

int __thiscall FUN_10004970(void *this,undefined1 *param_1,uint param_2,int param_3,int *param_4)

{
  int iVar1;
  uint unaff_EBP;
  uint uVar2;
  uint uVar3;
  int unaff_ESI;
  undefined1 *puVar4;
  code *unaff_EDI;
  undefined4 unaff_retaddr;
  byte bVar5;
  undefined1 local_d;
  code *local_c;
  int local_8;
  int iStack_4;
  
  while( true ) {
    while( true ) {
      while( true ) {
        while( true ) {
          if ((int)param_2 < 1) {
            return 0;
          }
          if (*(int *)((int)this + 300) == 0) break;
          iVar1 = *(int *)((int)this + 0x130);
          if ((uint)(iVar1 * param_3) < param_2 || iVar1 * param_3 - param_2 == 0) {
            *(undefined4 *)((int)this + 0x130) = 0;
            *(undefined4 *)((int)this + 300) = 0;
            uVar2 = param_2 - iVar1 * param_3;
          }
          else {
            uVar2 = 0;
            *(int *)((int)this + 0x130) = iVar1 - (int)param_2 / param_3;
            iVar1 = (int)param_2 / param_3;
          }
          for (; param_2 = uVar2, iVar1 != 0; iVar1 = iVar1 + -1) {
            puVar4 = param_1 + 1;
            *param_1 = *(undefined1 *)((int)this + 0x134);
            if (1 < param_3) {
              *puVar4 = *(undefined1 *)((int)this + 0x135);
              puVar4 = param_1 + 2;
            }
            if (2 < param_3) {
              *puVar4 = *(undefined1 *)((int)this + 0x136);
              puVar4 = puVar4 + 1;
            }
            if (3 < param_3) {
              *puVar4 = *(undefined1 *)((int)this + 0x137);
              puVar4 = puVar4 + 1;
            }
            param_1 = puVar4;
          }
        }
        if (*(int *)((int)this + 0x128) == 0) break;
        uVar2 = *(int *)((int)this + 0x130) * param_3;
        if (uVar2 < param_2 || uVar2 - param_2 == 0) {
          *(undefined4 *)((int)this + 0x128) = 0;
          uVar3 = param_2 - uVar2;
        }
        else {
          uVar3 = 0;
          *(int *)((int)this + 0x130) = *(int *)((int)this + 0x130) - (int)param_2 / param_3;
          uVar2 = param_2;
        }
        for (; param_2 = uVar3, uVar2 != 0; uVar2 = uVar2 - 1) {
          *param_1 = *DAT_10009610;
          DAT_10009610 = DAT_10009610 + 1;
          param_1 = param_1 + 1;
        }
      }
      local_c = *(code **)(*param_4 + 0x14);
      iVar1 = (*local_c)(param_4,&local_d,1,&local_8);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = 0;
      if (unaff_ESI != 1) {
        iVar1 = -0x7ffbffff;
      }
      if (iVar1 != 0) {
        return iVar1;
      }
      bVar5 = (byte)(unaff_EBP >> 0x18);
      *(uint *)((int)this + 0x130) = (uint)bVar5;
      if ((unaff_EBP & 0x80000000) == 0) break;
      *(uint *)((int)this + 0x130) = bVar5 & 0x7f;
      iVar1 = (bVar5 & 0x7f) + 1;
      *(int *)((int)this + 0x130) = iVar1;
      if ((uint)(iVar1 * param_3) < param_2 || iVar1 * param_3 - param_2 == 0) {
        uVar2 = param_2 - iVar1 * param_3;
      }
      else {
        *(undefined4 *)((int)this + 300) = 1;
        uVar2 = 0;
        *(int *)((int)this + 0x130) = iVar1 - (int)param_2 / param_3;
      }
      iVar1 = (*unaff_EDI)(unaff_retaddr,(int)this + 0x134,param_3,&stack0xffffffe8);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = 0;
      if (local_8 != param_3) {
        iVar1 = -0x7ffbffff;
      }
      if (iVar1 != 0) {
        return iVar1;
      }
      for (; param_2 = uVar2, iStack_4 != 0; iStack_4 = iStack_4 + -1) {
        puVar4 = param_1 + 1;
        *param_1 = *(undefined1 *)((int)this + 0x134);
        if (1 < param_3) {
          *puVar4 = *(undefined1 *)((int)this + 0x135);
          puVar4 = param_1 + 2;
        }
        if (2 < param_3) {
          *puVar4 = *(undefined1 *)((int)this + 0x136);
          puVar4 = puVar4 + 1;
        }
        if (3 < param_3) {
          *puVar4 = *(undefined1 *)((int)this + 0x137);
          puVar4 = puVar4 + 1;
        }
        param_1 = puVar4;
      }
    }
    iVar1 = bVar5 + 1;
    *(int *)((int)this + 0x130) = iVar1;
    iVar1 = (*unaff_EDI)(unaff_retaddr,(int)this + 0x134,iVar1 * param_3,&stack0xffffffe8);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = 0;
    if (*(int *)((int)this + 0x130) * param_3 - local_8 != 0) {
      iVar1 = -0x7ffbffff;
    }
    if (iVar1 != 0) break;
    uVar2 = *(int *)((int)this + 0x130) * param_3;
    if (uVar2 < param_2 || uVar2 - param_2 == 0) {
      uVar3 = param_2 - uVar2;
    }
    else {
      uVar3 = 0;
      *(undefined4 *)((int)this + 0x128) = 1;
      *(int *)((int)this + 0x130) = *(int *)((int)this + 0x130) - (int)param_2 / param_3;
      uVar2 = param_2;
    }
    DAT_10009610 = (undefined1 *)((int)this + 0x134);
    for (; param_2 = uVar3, uVar2 != 0; uVar2 = uVar2 - 1) {
      *param_1 = *DAT_10009610;
      DAT_10009610 = DAT_10009610 + 1;
      param_1 = param_1 + 1;
    }
  }
  return iVar1;
}



/* ==== FUN_10004c50 @ 10004c50 ==== 
 * signature: int __thiscall FUN_10004c50(void * this, byte * param_1)
 * body: 10004c50-10004d03
 */

int __thiscall FUN_10004c50(void *this,byte *param_1)

{
  char cVar1;
  int iVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 local_4 [4];
  
  cVar1 = *(char *)((int)this + 0x123);
  if (cVar1 == '\b') {
    iVar2 = (int)*(short *)((int)this + 4);
  }
  else if (cVar1 == '\x10') {
    iVar2 = *(short *)((int)this + 4) * 2;
  }
  else if (cVar1 == '\x18') {
    iVar2 = *(short *)((int)this + 4) * 3;
  }
  else {
    iVar2 = (int)*(short *)((int)this + 4) << 2;
  }
  pbVar3 = (byte *)FUN_10005380(iVar2 * 2);
  cVar1 = *(char *)((int)this + 0x123);
  if (cVar1 == '\b') {
    iVar2 = 1;
  }
  else if (cVar1 == '\x10') {
    iVar2 = 2;
  }
  else {
    iVar2 = 4 - (uint)(cVar1 == '\x18');
  }
  puVar4 = (undefined1 *)FUN_10004e30(this,param_1,pbVar3,(int)*(short *)((int)this + 4),iVar2);
  puVar5 = local_4;
  iVar2 = (**(code **)(**(int **)this + 0x1c))(*(int **)this,pbVar3,puVar4);
  if ((iVar2 == 0) && (puVar5 != puVar4)) {
    iVar2 = -0x7ffbffff;
  }
  FUN_10004f80(pbVar3);
  return iVar2;
}



/* ==== FUN_10004d10 @ 10004d10 ==== 
 * signature: uint __stdcall FUN_10004d10(byte * param_1, int param_2)
 * body: 10004d10-10004d3c
 */

uint FUN_10004d10(byte *param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = (uint)*param_1;
  for (; 1 < param_2; param_2 = param_2 + -1) {
    param_1 = param_1 + 1;
    uVar1 = uVar1 << 8 | (uint)*param_1;
  }
  return uVar1;
}



/* ==== FUN_10004d40 @ 10004d40 ==== 
 * signature: int __thiscall FUN_10004d40(void * this, byte * param_1, int param_2, int param_3)
 * body: 10004d40-10004dc0
 */

int __thiscall FUN_10004d40(void *this,byte *param_1,int param_2,int param_3)

{
  void *pvVar1;
  int iVar2;
  
  iVar2 = 0;
  if (param_3 == 1) {
    return 1;
  }
  pvVar1 = (void *)FUN_10004d10(param_1,param_2);
  for (; 1 < param_3; param_3 = param_3 + -1) {
    param_1 = param_1 + param_2;
    this = (void *)FUN_10004d10(param_1,param_2);
    if (this == pvVar1) {
      return iVar2;
    }
    iVar2 = iVar2 + 1;
    pvVar1 = this;
  }
  if (this == pvVar1) {
    return iVar2;
  }
  return iVar2 + 1;
}



/* ==== FUN_10004dd0 @ 10004dd0 ==== 
 * signature: int __stdcall FUN_10004dd0(byte * param_1, int param_2, int param_3)
 * body: 10004dd0-10004e20
 */

int FUN_10004dd0(byte *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 1;
  uVar1 = FUN_10004d10(param_1,param_2);
  while( true ) {
    param_3 = param_3 + -1;
    if (param_3 < 1) {
      return iVar3;
    }
    param_1 = param_1 + param_2;
    uVar2 = FUN_10004d10(param_1,param_2);
    if (uVar2 != uVar1) break;
    iVar3 = iVar3 + 1;
  }
  return iVar3;
}



/* ==== FUN_10004e30 @ 10004e30 ==== 
 * signature: int __thiscall FUN_10004e30(void * this, byte * param_1, byte * param_2, int param_3, int param_4)
 * body: 10004e30-10004f41
 */

int __thiscall FUN_10004e30(void *this,byte *param_1,byte *param_2,int param_3,int param_4)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  int local_8;
  
  local_8 = 0;
  while (0 < param_3) {
    iVar3 = FUN_10004d40(this,param_1,param_4,param_3);
    iVar4 = FUN_10004dd0(param_1,param_4,param_3);
    if (0x80 < iVar3) {
      iVar3 = 0x80;
    }
    if (0x80 < iVar4) {
      iVar4 = 0x80;
    }
    pbVar6 = param_2;
    if (0 < iVar3) {
      pbVar6 = param_2 + 1;
      param_3 = param_3 - iVar3;
      *param_2 = (char)iVar3 - 1;
      local_8 = local_8 + iVar3 * param_4 + 1;
      if (0 < iVar3) {
        do {
          *pbVar6 = *param_1;
          pbVar5 = param_1 + 1;
          pbVar2 = pbVar6 + 1;
          if (1 < param_4) {
            pbVar6[1] = param_1[1];
            pbVar5 = param_1 + 2;
            pbVar2 = pbVar6 + 2;
          }
          pbVar6 = pbVar2;
          param_1 = pbVar5;
          if (2 < param_4) {
            bVar1 = *param_1;
            param_1 = param_1 + 1;
            *pbVar6 = bVar1;
            pbVar6 = pbVar6 + 1;
          }
          if (3 < param_4) {
            bVar1 = *param_1;
            param_1 = param_1 + 1;
            *pbVar6 = bVar1;
            pbVar6 = pbVar6 + 1;
          }
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
    }
    param_2 = pbVar6;
    if (1 < iVar4) {
      *pbVar6 = (char)iVar4 - 1U | 0x80;
      param_3 = param_3 - iVar4;
      local_8 = param_4 + 1 + local_8;
      param_2 = pbVar6 + 2;
      pbVar5 = param_1 + (iVar4 + -1) * param_4;
      param_1 = pbVar5 + 1;
      pbVar6[1] = *pbVar5;
      if (1 < param_4) {
        bVar1 = *param_1;
        param_1 = pbVar5 + 2;
        *param_2 = bVar1;
        param_2 = pbVar6 + 3;
      }
      if (2 < param_4) {
        bVar1 = *param_1;
        param_1 = param_1 + 1;
        *param_2 = bVar1;
        param_2 = param_2 + 1;
      }
      if (3 < param_4) {
        bVar1 = *param_1;
        param_1 = param_1 + 1;
        *param_2 = bVar1;
        param_2 = param_2 + 1;
      }
    }
  }
  return local_8;
}



/* ==== FUN_10004f50 @ 10004f50 ==== 
 * signature: undefined4 __cdecl FUN_10004f50(undefined4 param_1)
 * body: 10004f50-10004f5f
 */

undefined4 __cdecl FUN_10004f50(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_10009698;
  DAT_10009698 = param_1;
  return uVar1;
}



/* ==== FUN_10004f60 @ 10004f60 ==== 
 * signature: undefined4 __cdecl FUN_10004f60(undefined4 param_1)
 * body: 10004f60-10004f7f
 */

undefined4 __cdecl FUN_10004f60(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_10009698 != (code *)0x0) {
    iVar1 = (*DAT_10009698)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_10004f80 @ 10004f80 ==== 
 * signature: undefined __cdecl FUN_10004f80(LPVOID param_1)
 * body: 10004f80-10004f8d
 */

void __cdecl FUN_10004f80(LPVOID param_1)

{
  FUN_100055c0(param_1);
  return;
}



/* ==== _JumpToContinuation @ 10004f90 ==== 
 * signature: void __stdcall _JumpToContinuation(void * param_1, EHRegistrationNode * param_2)
 * body: 10004f90-10004fbd
 * note: Library Function - Single Match  void __stdcall _JumpToContinuation(void *,struct EHRegistrationNode *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall _JumpToContinuation(void *,struct EHRegistrationNode *)
   
   Library: Visual Studio 1998 Release */

void _JumpToContinuation(void *param_1,EHRegistrationNode *param_2)

{
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)*unaff_FS_OFFSET;
                    /* WARNING: Could not recover jumptable at 0x10004fbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*param_1)();
  return;
}



/* ==== FUN_10004fbe @ 10004fbe ==== 
 * signature: undefined __stdcall FUN_10004fbe(void)
 * body: 10004fbe-10004fc4
 */

void FUN_10004fbe(void)

{
  return;
}



/* ==== FUN_10004fc5 @ 10004fc5 ==== 
 * signature: undefined FUN_10004fc5(void)
 * body: 10004fc5-10004fc5
 */

void FUN_10004fc5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004fc6 @ 10004fc6 ==== 
 * signature: undefined FUN_10004fc6(void)
 * body: 10004fc6-10004fc6
 */

void FUN_10004fc6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004fc7 @ 10004fc7 ==== 
 * signature: undefined FUN_10004fc7(void)
 * body: 10004fc7-10004fc7
 */

void FUN_10004fc7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004fc8 @ 10004fc8 ==== 
 * signature: undefined FUN_10004fc8(void)
 * body: 10004fc8-10004fc8
 */

void FUN_10004fc8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004fc9 @ 10004fc9 ==== 
 * signature: undefined FUN_10004fc9(void)
 * body: 10004fc9-10004fc9
 */

void FUN_10004fc9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004fca @ 10004fca ==== 
 * signature: undefined FUN_10004fca(void)
 * body: 10004fca-10004fca
 */

void FUN_10004fca(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004fcb @ 10004fcb ==== 
 * signature: undefined FUN_10004fcb(void)
 * body: 10004fcb-10004fcb
 */

void FUN_10004fcb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004fcc @ 10004fcc ==== 
 * signature: undefined FUN_10004fcc(void)
 * body: 10004fcc-10004fcc
 */

void FUN_10004fcc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004fcd @ 10004fcd ==== 
 * signature: undefined FUN_10004fcd(void)
 * body: 10004fcd-10004fcd
 */

void FUN_10004fcd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004fce @ 10004fce ==== 
 * signature: undefined FUN_10004fce(void)
 * body: 10004fce-10004fce
 */

void FUN_10004fce(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004fcf @ 10004fcf ==== 
 * signature: undefined FUN_10004fcf(void)
 * body: 10004fcf-10004fcf
 */

void FUN_10004fcf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _CallMemberFunction0 @ 10004fd0 ==== 
 * signature: void __stdcall _CallMemberFunction0(void * param_1, void * param_2)
 * body: 10004fd0-10004fd6
 * note: Library Function - Single Match  void __stdcall _CallMemberFunction0(void *,void *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall _CallMemberFunction0(void *,void *)
   
   Library: Visual Studio 1998 Release */

void _CallMemberFunction0(void *param_1,void *param_2)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x10004fd5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*param_2)();
  return;
}



/* ==== FID_conflict:_CallMemberFunction1 @ 10004fe0 ==== 
 * signature: undefined __stdcall FID_conflict:_CallMemberFunction1(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 10004fe0-10004fe6
 * note: Library Function - Multiple Matches With Different Base Names  void __stdcall _CallMemberFunction1(void *,void *,void *)  void __stdcall _CallMemberFunction2(void *,void *,void *,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    void __stdcall _CallMemberFunction1(void *,void *,void *)
    void __stdcall _CallMemberFunction2(void *,void *,void *,int)
   
   Library: Visual Studio 1998 Release */

void FID_conflict__CallMemberFunction1(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x10004fe5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== FID_conflict:_CallMemberFunction1 @ 10004ff0 ==== 
 * signature: undefined __stdcall FID_conflict:_CallMemberFunction1(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 10004ff0-10004ff6
 * note: Library Function - Multiple Matches With Different Base Names  void __stdcall _CallMemberFunction1(void *,void *,void *)  void __stdcall _CallMemberFunction2(void *,void *,void *,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    void __stdcall _CallMemberFunction1(void *,void *,void *)
    void __stdcall _CallMemberFunction2(void *,void *,void *,int)
   
   Library: Visual Studio 1998 Release */

void FID_conflict__CallMemberFunction1(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x10004ff5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== _UnwindNestedFrames @ 10005000 ==== 
 * signature: void __stdcall _UnwindNestedFrames(EHRegistrationNode * param_1, EHExceptionRecord * param_2)
 * body: 10005000-10005050
 * note: Library Function - Single Match  void __stdcall _UnwindNestedFrames(struct EHRegistrationNode *,struct EHExceptionRecord *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall _UnwindNestedFrames(struct EHRegistrationNode *,struct EHExceptionRecord *)
   
   Library: Visual Studio 1998 Release */

void _UnwindNestedFrames(EHRegistrationNode *param_1,EHExceptionRecord *param_2)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  
  puVar1 = (undefined4 *)*unaff_FS_OFFSET;
  RtlUnwind(param_1,(PVOID)0x1000502c,(PEXCEPTION_RECORD)param_2,(PVOID)0x0);
  *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) & 0xfffffffd;
  *puVar1 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = puVar1;
  return;
}



/* ==== ___CxxFrameHandler @ 10005060 ==== 
 * signature: undefined4 __cdecl ___CxxFrameHandler(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10005060-1000509b
 * note: Library Function - Single Match  ___CxxFrameHandler  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___CxxFrameHandler
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl
___CxxFrameHandler(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,
                  void *param_4)

{
  _s_FuncInfo *in_EAX;
  undefined4 uVar1;
  
  uVar1 = ___InternalCxxFrameHandler
                    (param_1,param_2,param_3,param_4,in_EAX,0,(EHRegistrationNode *)0x0,0);
  return uVar1;
}



/* ==== _CallCatchBlock2 @ 100050a0 ==== 
 * signature: void * __cdecl _CallCatchBlock2(EHRegistrationNode * param_1, _s_FuncInfo * param_2, void * param_3, int param_4, ulong param_5)
 * body: 100050a0-10005101
 * note: Library Function - Single Match  void * __cdecl _CallCatchBlock2(struct EHRegistrationNode *,struct _s_FuncInfo const *,void *,int,unsigned long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void * __cdecl _CallCatchBlock2(struct EHRegistrationNode *,struct _s_FuncInfo const *,void
   *,int,unsigned long)
   
   Library: Visual Studio 1998 Release */

void * __cdecl
_CallCatchBlock2(EHRegistrationNode *param_1,_s_FuncInfo *param_2,void *param_3,int param_4,
                ulong param_5)

{
  void *pvVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *local_10;
  _s_FuncInfo *local_c;
  EHRegistrationNode *local_8;
  int local_4;
  
  local_c = param_2;
  local_8 = param_1;
  local_10 = FUN_10005110;
  local_4 = param_4 + 1;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  pvVar1 = (void *)__CallSettingFrame_12(param_3,param_1,param_5);
  *unaff_FS_OFFSET = local_14;
  return pvVar1;
}



/* ==== FUN_10005110 @ 10005110 ==== 
 * signature: undefined __cdecl FUN_10005110(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3)
 * body: 10005110-10005138
 */

void __cdecl FUN_10005110(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3)

{
  ___InternalCxxFrameHandler
            (param_1,*(EHRegistrationNode **)(param_2 + 0xc),param_3,(void *)0x0,
             *(_s_FuncInfo **)(param_2 + 8),*(int *)(param_2 + 0x10),param_2,0);
  return;
}



/* ==== _CallSETranslator @ 10005140 ==== 
 * signature: int __cdecl _CallSETranslator(EHExceptionRecord * param_1, EHRegistrationNode * param_2, void * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, EHRegistrationNode * param_7)
 * body: 10005140-10005210
 * note: Library Function - Single Match  int __cdecl _CallSETranslator(struct EHExceptionRecord *,struct EHRegistrationNode *,void *,void *,struct _s_FuncInfo const *,int,struct EHRegistrationNode *)  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __cdecl _CallSETranslator(struct EHExceptionRecord *,struct EHRegistrationNode *,void *,void
   *,struct _s_FuncInfo const *,int,struct EHRegistrationNode *)
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

int __cdecl
_CallSETranslator(EHExceptionRecord *param_1,EHRegistrationNode *param_2,void *param_3,void *param_4
                 ,_s_FuncInfo *param_5,int param_6,EHRegistrationNode *param_7)

{
  int *unaff_FS_OFFSET;
  EHExceptionRecord *local_34;
  void *local_30;
  undefined4 *local_2c;
  code *local_28;
  _s_FuncInfo *local_24;
  EHRegistrationNode *local_20;
  int local_1c;
  EHRegistrationNode *local_18;
  undefined4 local_14;
  undefined1 *local_10;
  undefined1 *local_c;
  int local_8;
  
  local_c = &stack0xfffffffc;
  local_10 = &stack0xffffffbc;
  local_28 = TranslatorGuardHandler;
  local_24 = param_5;
  local_20 = param_2;
  local_1c = param_6;
  local_18 = param_7;
  local_8 = 0;
  local_14 = 0x100051d7;
  local_2c = (undefined4 *)*unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_2c;
  local_34 = param_1;
  local_30 = param_3;
  (*DAT_10009210)(*(undefined4 *)param_1,&local_34);
  if (local_8 == 0) {
    *unaff_FS_OFFSET = (int)local_2c;
  }
  else {
    *local_2c = *(undefined4 *)*unaff_FS_OFFSET;
    *unaff_FS_OFFSET = (int)local_2c;
  }
  return 0;
}



/* ==== TranslatorGuardHandler @ 10005220 ==== 
 * signature: _EXCEPTION_DISPOSITION __cdecl TranslatorGuardHandler(EHExceptionRecord * param_1, TranslatorGuardRN * param_2, void * param_3, void * param_4)
 * body: 10005220-10005281
 * note: Library Function - Single Match  enum _EXCEPTION_DISPOSITION __cdecl TranslatorGuardHandler(struct EHExceptionRecord *,struct TranslatorGuardRN *,void *,void *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    enum _EXCEPTION_DISPOSITION __cdecl TranslatorGuardHandler(struct EHExceptionRecord *,struct
   TranslatorGuardRN *,void *,void *)
   
   Library: Visual Studio 1998 Release */

_EXCEPTION_DISPOSITION __cdecl
TranslatorGuardHandler
          (EHExceptionRecord *param_1,TranslatorGuardRN *param_2,void *param_3,void *param_4)

{
  _EXCEPTION_DISPOSITION _Var1;
  
  if (((byte)param_1[4] & 0x66) != 0) {
    *(undefined4 *)(param_2 + 0x24) = 1;
    return 1;
  }
  ___InternalCxxFrameHandler
            (param_1,*(EHRegistrationNode **)(param_2 + 0xc),param_3,(void *)0x0,
             *(_s_FuncInfo **)(param_2 + 8),*(int *)(param_2 + 0x10),
             *(EHRegistrationNode **)(param_2 + 0x14),1);
  if (*(int *)(param_2 + 0x24) == 0) {
    _UnwindNestedFrames((EHRegistrationNode *)param_2,param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x1000527f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Var1 = (**(code **)(param_2 + 0x18))();
  return _Var1;
}



/* ==== FUN_10005282 @ 10005282 ==== 
 * signature: undefined4 __stdcall FUN_10005282(void)
 * body: 10005282-1000528a
 */

undefined4 FUN_10005282(void)

{
  return 1;
}



/* ==== FUN_1000528b @ 1000528b ==== 
 * signature: undefined FUN_1000528b(void)
 * body: 1000528b-1000528b
 */

void FUN_1000528b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __global_unwind2 @ 1000528c ==== 
 * signature: undefined __cdecl __global_unwind2(PVOID param_1)
 * body: 1000528c-100052ab
 * note: Library Function - Single Match  __global_unwind2  Library: Visual Studio
 */

/* Library Function - Single Match
    __global_unwind2
   
   Library: Visual Studio */

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x100052a4,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}



/* ==== FUN_100052ac @ 100052ac ==== 
 * signature: undefined4 __cdecl FUN_100052ac(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 100052ac-100052cd
 */

undefined4 __cdecl
FUN_100052ac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}



/* ==== __local_unwind2 @ 100052ce ==== 
 * signature: undefined __cdecl __local_unwind2(int param_1, int param_2)
 * body: 100052ce-10005335
 * note: Library Function - Single Match  __local_unwind2  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __local_unwind2
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual
   Studio 2003 Release */

void __cdecl __local_unwind2(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined4 local_14;
  int iStack_10;
  
  iStack_10 = param_1;
  pcStack_18 = FUN_100052ac;
  uStack_1c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_1c;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == -1) || (iVar2 == param_2)) break;
    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_14;
    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {
      FUN_10005362();
      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();
    }
  }
  *unaff_FS_OFFSET = uStack_1c;
  return;
}



/* ==== __abnormal_termination @ 10005336 ==== 
 * signature: int __cdecl __abnormal_termination(void)
 * body: 10005336-10005358
 * note: Library Function - Single Match  __abnormal_termination  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __abnormal_termination
   
   Library: Visual Studio 1998 Release */

int __cdecl __abnormal_termination(void)

{
  int iVar1;
  int iVar2;
  int *unaff_FS_OFFSET;
  
  iVar2 = 0;
  iVar1 = *unaff_FS_OFFSET;
  if ((*(code **)(iVar1 + 4) == FUN_100052ac) &&
     (*(int *)(iVar1 + 8) == *(int *)(*(int *)(iVar1 + 0xc) + 0xc))) {
    iVar2 = 1;
  }
  return iVar2;
}



/* ==== FUN_10005359 @ 10005359 ==== 
 * signature: undefined __fastcall FUN_10005359(undefined4 param_1)
 * body: 10005359-10005361
 */

void __fastcall FUN_10005359(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_100091e0 = param_1;
  DAT_100091dc = in_EAX;
  DAT_100091e4 = unaff_EBP;
  return;
}



/* ==== FUN_10005362 @ 10005362 ==== 
 * signature: undefined __stdcall FUN_10005362(void)
 * body: 10005362-10005379
 */

void FUN_10005362(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
  DAT_100091e0 = *(undefined4 *)(unaff_EBP + 8);
  DAT_100091dc = in_EAX;
  DAT_100091e4 = unaff_EBP;
  return;
}



/* ==== FUN_10005380 @ 10005380 ==== 
 * signature: undefined __cdecl FUN_10005380(SIZE_T param_1)
 * body: 10005380-1000538f
 */

void __cdecl FUN_10005380(SIZE_T param_1)

{
  FUN_100061b0(param_1,1);
  return;
}



/* ==== FUN_10005390 @ 10005390 ==== 
 * signature: undefined4 __stdcall FUN_10005390(undefined4 param_1, int param_2)
 * body: 10005390-100054ad
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10005390(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_1000922c = GetVersion();
    if (DAT_100091fc == 0) {
      if (((char)DAT_1000922c == '\x03') && ((DAT_1000922c & 0x80000000) != 0)) {
        FUN_10006d50(2);
      }
      hModule = GetModuleHandleA("kernel32.dll");
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,"IsTNT");
        if (pFVar1 != (FARPROC)0x0) {
          FUN_10006d50(1);
        }
      }
    }
    FUN_10006340();
    _DAT_10009238 = DAT_1000922c >> 8 & 0xff;
    _DAT_10009234 = DAT_1000922c & 0xff;
    DAT_100091e8 = DAT_100091e8 + 1;
    DAT_1000922c = DAT_1000922c >> 0x10;
    _DAT_10009230 = _DAT_10009234 * 0x100 + _DAT_10009238;
    DAT_100098c4 = GetCommandLineA();
    DAT_100091ec = FUN_10006bb0();
    if ((DAT_100098c4 == (LPSTR)0x0) || (DAT_100091ec == (LPSTR)0x0)) {
      FUN_10006360();
      return 0;
    }
    FUN_10006370();
    ___initmbctable();
    __setargv();
    FUN_10006580();
    __cinit(unaff_retaddr);
  }
  else if (param_2 == 0) {
    if (0 < DAT_100091e8) {
      DAT_100091e8 = DAT_100091e8 + -1;
      if (DAT_10009264 == 0) {
        FUN_10006260();
      }
      FUN_10006550();
      FUN_10006360();
      return 1;
    }
    return 0;
  }
  return 1;
}



/* ==== entry @ 100054b0 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 100054b0-10005578
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_100091e8 = DAT_100091e8 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_100091e8 < 1) {
      return 0;
    }
    DAT_100091e8 = DAT_100091e8 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_100098c8 != (code *)0x0) {
      iVar2 = (*DAT_100098c8)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_10005390(param_1,param_2);
      goto LAB_10005529;
    }
LAB_10005537:
    if (iVar1 != 0) goto LAB_10005545;
  }
  else {
LAB_10005529:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_100016c0(param_1);
      goto LAB_10005537;
    }
  }
  if (param_2 == 1) {
    FUN_10006360();
  }
LAB_10005545:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_10005390(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_100098c8 != (code *)0x0)) {
      iVar1 = (*DAT_100098c8)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}



/* ==== __amsg_exit @ 10005580 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 10005580-100055b3
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 100055b4-100055b7
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_100091f8 == 1) || ((DAT_100091f8 == 0 && (DAT_100091fc == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_10006da0(param_1);
  (*(code *)PTR___exit_100091f4)(0xff);
  return;
}



/* ==== FUN_100055c0 @ 100055c0 ==== 
 * signature: undefined __cdecl FUN_100055c0(LPVOID param_1)
 * body: 100055c0-100055d7
 */

void __cdecl FUN_100055c0(LPVOID param_1)

{
  if (param_1 != (LPVOID)0x0) {
    HeapFree(DAT_100098b4,0,param_1);
  }
  return;
}



/* ==== ___InternalCxxFrameHandler @ 100055e0 ==== 
 * signature: undefined4 __cdecl ___InternalCxxFrameHandler(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, EHRegistrationNode * param_7, undefined4 param_8)
 * body: 100055e0-1000569b
 * note: Library Function - Single Match  ___InternalCxxFrameHandler  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___InternalCxxFrameHandler
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl
___InternalCxxFrameHandler
          (EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
          _s_FuncInfo *param_5,int param_6,EHRegistrationNode *param_7,undefined4 param_8)

{
  undefined4 uVar1;
  
  if (*(int *)param_5 != 0x19930520) {
    _inconsistency();
  }
  if (((byte)param_1[4] & 0x66) != 0) {
    if ((*(int *)(param_5 + 4) != 0) && (param_6 == 0)) {
      FUN_10005ac0((int)param_2,param_4,(int)param_5,-1);
    }
    return 1;
  }
  if (*(int *)(param_5 + 0xc) != 0) {
    if (((*(int *)param_1 == -0x1f928c9d) && (0x19930520 < *(uint *)(param_1 + 0x14))) &&
       (*(code **)(*(int *)(param_1 + 0x1c) + 8) != (code *)0x0)) {
      uVar1 = (**(code **)(*(int *)(param_1 + 0x1c) + 8))
                        (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      return uVar1;
    }
    FUN_100056a0(param_1,param_2,param_3,param_4,param_5,(char)param_8,param_6,param_7);
  }
  return 1;
}



/* ==== FUN_100056a0 @ 100056a0 ==== 
 * signature: undefined __cdecl FUN_100056a0(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, char param_6, int param_7, EHRegistrationNode * param_8)
 * body: 100056a0-10005933
 */

void __cdecl
FUN_100056a0(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
            _s_FuncInfo *param_5,char param_6,int param_7,EHRegistrationNode *param_8)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  EHExceptionRecord *pEVar5;
  bool bVar6;
  undefined3 extraout_var;
  _s_HandlerType *p_Var7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  int *piVar11;
  byte *pbVar12;
  _s_TryBlockMapEntry *local_18;
  uint local_c;
  uint local_8;
  uint *local_4;
  
  iVar2 = *(int *)(param_2 + 8);
  if ((iVar2 < -1) || (*(int *)(param_5 + 4) <= iVar2)) {
    _inconsistency();
  }
  pEVar5 = DAT_10009204;
  if ((((*(int *)param_1 == -0x1f928c9d) && (*(int *)(param_1 + 0x10) == 3)) &&
      (*(int *)(param_1 + 0x14) == 0x19930520)) && (*(int *)(param_1 + 0x1c) == 0)) {
    if (DAT_10009204 == (EHExceptionRecord *)0x0) {
      return;
    }
    param_1 = DAT_10009204;
    param_3 = DAT_10009208;
    bVar6 = FID_conflict__ValidateRead(DAT_10009204,1);
    if (CONCAT31(extraout_var,bVar6) == 0) {
      _inconsistency();
    }
    if (((*(int *)pEVar5 == -0x1f928c9d) && (*(int *)(pEVar5 + 0x10) == 3)) &&
       ((*(int *)(pEVar5 + 0x14) == 0x19930520 && (*(int *)(pEVar5 + 0x1c) == 0)))) {
      _inconsistency();
    }
  }
  if (((*(int *)param_1 == -0x1f928c9d) && (*(int *)(param_1 + 0x10) == 3)) &&
     (*(int *)(param_1 + 0x14) == 0x19930520)) {
    local_18 = GetRangeOfTrysToCheck(param_5,param_7,iVar2,&local_c,&local_8);
    if (local_c < local_8) {
      do {
        if ((*(int *)local_18 <= iVar2) && (iVar2 <= *(int *)(local_18 + 4))) {
          p_Var7 = *(_s_HandlerType **)(local_18 + 0x10);
          for (iVar3 = *(int *)(local_18 + 0xc); iVar3 != 0; iVar3 = iVar3 + -1) {
            piVar11 = *(int **)(*(int *)(param_1 + 0x1c) + 0xc);
            for (iVar8 = *piVar11; iVar8 != 0; iVar8 = iVar8 + -1) {
              piVar11 = piVar11 + 1;
              pbVar4 = (byte *)*piVar11;
              iVar10 = *(int *)(p_Var7 + 4);
              local_4 = *(uint **)(param_1 + 0x1c);
              if ((iVar10 == 0) || (pbVar9 = (byte *)(iVar10 + 8), *pbVar9 == 0)) {
LAB_10005855:
                bVar6 = true;
              }
              else {
                if (*(int *)(pbVar4 + 4) == iVar10) {
LAB_1000582d:
                  if (((((*pbVar4 & 2) == 0) || (((byte)*p_Var7 & 8) != 0)) &&
                      (((*local_4 & 1) == 0 || (((byte)*p_Var7 & 1) != 0)))) &&
                     (((*local_4 & 2) == 0 || (((byte)*p_Var7 & 2) != 0)))) goto LAB_10005855;
                }
                else {
                  pbVar12 = (byte *)(*(int *)(pbVar4 + 4) + 8);
                  do {
                    bVar1 = *pbVar9;
                    bVar6 = bVar1 < *pbVar12;
                    if (bVar1 != *pbVar12) {
LAB_10005824:
                      iVar10 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
                      goto LAB_10005829;
                    }
                    if (bVar1 == 0) break;
                    bVar1 = pbVar9[1];
                    bVar6 = bVar1 < pbVar12[1];
                    if (bVar1 != pbVar12[1]) goto LAB_10005824;
                    pbVar9 = pbVar9 + 2;
                    pbVar12 = pbVar12 + 2;
                  } while (bVar1 != 0);
                  iVar10 = 0;
LAB_10005829:
                  if (iVar10 == 0) goto LAB_1000582d;
                }
                bVar6 = false;
              }
              if (bVar6) {
                CatchIt(param_1,param_2,param_3,param_4,param_5,p_Var7,(_s_CatchableType *)*piVar11,
                        local_18,param_7,param_8);
                goto LAB_100058b3;
              }
            }
            p_Var7 = p_Var7 + 0x10;
          }
        }
LAB_100058b3:
        local_c = local_c + 1;
        local_18 = local_18 + 0x14;
      } while (local_c < local_8);
    }
    if (param_6 != '\0') {
      DestructExceptionObject(param_1,'\x01');
      return;
    }
  }
  else {
    if (param_6 == '\0') {
      FUN_10005940(param_1,param_2,param_3,param_4,param_5,iVar2,param_7,param_8);
      return;
    }
    terminate();
  }
  return;
}



/* ==== FUN_10005940 @ 10005940 ==== 
 * signature: undefined __cdecl FUN_10005940(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, int param_7, EHRegistrationNode * param_8)
 * body: 10005940-10005a14
 */

void __cdecl
FUN_10005940(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
            _s_FuncInfo *param_5,int param_6,int param_7,EHRegistrationNode *param_8)

{
  int iVar1;
  _s_TryBlockMapEntry *p_Var2;
  int iVar3;
  uint local_8;
  uint local_4;
  
  if (((DAT_10009210 == 0) ||
      (iVar1 = _CallSETranslator(param_1,param_2,param_3,param_4,param_5,param_7,param_8),
      iVar1 == 0)) &&
     (p_Var2 = GetRangeOfTrysToCheck(param_5,param_7,param_6,&local_8,&local_4), local_8 < local_4))
  {
    do {
      if ((*(int *)p_Var2 <= param_6) && (param_6 <= *(int *)(p_Var2 + 4))) {
        iVar3 = *(int *)(p_Var2 + 0xc) * 0x10 + *(int *)(p_Var2 + 0x10);
        iVar1 = *(int *)(iVar3 + -0xc);
        if ((iVar1 == 0) || (*(char *)(iVar1 + 8) == '\0')) {
          CatchIt(param_1,param_2,param_3,param_4,param_5,(_s_HandlerType *)(iVar3 + -0x10),
                  (_s_CatchableType *)0x0,p_Var2,param_7,param_8);
        }
      }
      p_Var2 = p_Var2 + 0x14;
      local_8 = local_8 + 1;
    } while (local_8 < local_4);
  }
  return;
}



/* ==== GetRangeOfTrysToCheck @ 10005a20 ==== 
 * signature: _s_TryBlockMapEntry * __cdecl GetRangeOfTrysToCheck(_s_FuncInfo * param_1, int param_2, int param_3, uint * param_4, uint * param_5)
 * body: 10005a20-10005abe
 * note: Library Function - Single Match  struct _s_TryBlockMapEntry const * __cdecl GetRangeOfTrysToCheck(struct _s_FuncInfo const *,int,int,unsigned int *,unsigned int *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    struct _s_TryBlockMapEntry const * __cdecl GetRangeOfTrysToCheck(struct _s_FuncInfo const
   *,int,int,unsigned int *,unsigned int *)
   
   Library: Visual Studio 1998 Release */

_s_TryBlockMapEntry * __cdecl
GetRangeOfTrysToCheck(_s_FuncInfo *param_1,int param_2,int param_3,uint *param_4,uint *param_5)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint local_c;
  uint local_8;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar3 = *(uint *)(param_1 + 0xc);
  local_c = uVar3;
  if (-1 < param_2) {
    piVar2 = (int *)(uVar3 * 0x14 + 4 + iVar1);
    local_8 = uVar3;
    do {
      if (uVar3 == 0xffffffff) {
        _inconsistency();
      }
      uVar3 = uVar3 - 1;
      if (((piVar2[-5] < param_3) && (param_3 <= piVar2[-4])) || (uVar3 == 0xffffffff)) {
        param_2 = param_2 + -1;
        local_c = local_8;
        local_8 = uVar3;
      }
      piVar2 = piVar2 + -5;
    } while (-1 < param_2);
  }
  uVar3 = uVar3 + 1;
  *param_4 = uVar3;
  *param_5 = local_c;
  if ((*(uint *)(param_1 + 0xc) < local_c) || (local_c < uVar3)) {
    _inconsistency();
  }
  return (_s_TryBlockMapEntry *)(iVar1 + uVar3 * 0x14);
}



/* ==== FUN_10005ac0 @ 10005ac0 ==== 
 * signature: undefined __cdecl FUN_10005ac0(int param_1, undefined4 param_2, int param_3, int param_4)
 * body: 10005ac0-10005b3d
 */

void __cdecl FUN_10005ac0(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_100083f8;
  pcStack_10 = FUN_10007094;
  *unaff_FS_OFFSET = &local_14;
  for (iVar1 = *(int *)(param_1 + 8); param_4 != iVar1;
      iVar1 = *(int *)(*(int *)(param_3 + 8) + iVar1 * 8)) {
    local_8 = 0xffffffff;
    if ((iVar1 < 0) || (*(int *)(param_3 + 4) <= iVar1)) {
      _inconsistency();
    }
    local_8 = 0;
    iVar2 = *(int *)(*(int *)(param_3 + 8) + 4 + iVar1 * 8);
    if (iVar2 != 0) {
      __CallSettingFrame_12(iVar2,param_1,0x103);
    }
  }
  local_8 = 0xffffffff;
  if (param_4 != iVar1) {
    _inconsistency();
  }
  *(int *)(param_1 + 8) = iVar1;
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_10005b3e @ 10005b3e ==== 
 * signature: undefined __stdcall FUN_10005b3e(void)
 * body: 10005b3e-10005b4a
 */

void FUN_10005b3e(void)

{
  int unaff_EBP;
  
  FUN_10005b90(*(undefined4 **)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_10005b4b @ 10005b4b ==== 
 * signature: undefined __stdcall FUN_10005b4b(void)
 * body: 10005b4b-10005b8d
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10005b4b(void)

{
  int iVar1;
  int iVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  while( true ) {
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    iVar2 = *(int *)(*(int *)(*(int *)(unaff_EBP + 0x10) + 8) + *(int *)(unaff_EBP + -0x1c) * 8);
    *(int *)(unaff_EBP + -0x1c) = iVar2;
    if (*(int *)(unaff_EBP + 0x14) == iVar2) break;
    if ((*(int *)(unaff_EBP + -0x1c) < 0) ||
       (*(int *)(*(int *)(unaff_EBP + 0x10) + 4) <= *(int *)(unaff_EBP + -0x1c))) {
      *(undefined4 *)(iVar1 + -4) = 0x10005b0f;
      _inconsistency();
    }
    *(undefined4 *)(unaff_EBP + -4) = 0;
    iVar2 = *(int *)(*(int *)(*(int *)(unaff_EBP + 0x10) + 8) + 4 + *(int *)(unaff_EBP + -0x1c) * 8)
    ;
    *(int *)(unaff_EBP + -0x24) = iVar2;
    if (iVar2 != 0) {
      *(undefined4 *)(iVar1 + -4) = 0x103;
      *(undefined4 *)(iVar1 + -8) = *(undefined4 *)(unaff_EBP + 8);
      *(undefined4 *)(iVar1 + -0xc) = *(undefined4 *)(unaff_EBP + -0x24);
      *(undefined4 *)(iVar1 + -0x10) = 0x10005b3c;
      __CallSettingFrame_12
                (*(undefined4 *)(iVar1 + -0xc),*(undefined4 *)(iVar1 + -8),
                 *(undefined4 *)(iVar1 + -4));
    }
  }
  if (*(int *)(unaff_EBP + 0x14) != *(int *)(unaff_EBP + -0x1c)) {
    *(undefined4 *)(iVar1 + -4) = 0x10005b76;
    _inconsistency();
  }
  **(undefined4 **)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10005b90 @ 10005b90 ==== 
 * signature: undefined4 __cdecl FUN_10005b90(undefined4 * param_1)
 * body: 10005b90-10005ba5
 */

undefined4 __cdecl FUN_10005b90(undefined4 *param_1)

{
  if (*(int *)*param_1 == -0x1f928c9d) {
    terminate();
  }
  return 0;
}



/* ==== CatchIt @ 10005bb0 ==== 
 * signature: void __cdecl CatchIt(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, _s_HandlerType * param_6, _s_CatchableType * param_7, _s_TryBlockMapEntry * param_8, int param_9, EHRegistrationNode * param_10)
 * body: 10005bb0-10005c43
 * note: Library Function - Single Match  void __cdecl CatchIt(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _CONTEXT *,void *,struct _s_FuncInfo const *,struct _s_HandlerType const *,struct _s_CatchableType const *,struct _s_TryBlockMapEntry const *,int,struct EHRegistrationNode *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __cdecl CatchIt(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _CONTEXT
   *,void *,struct _s_FuncInfo const *,struct _s_HandlerType const *,struct _s_CatchableType const
   *,struct _s_TryBlockMapEntry const *,int,struct EHRegistrationNode *)
   
   Library: Visual Studio 1998 Release */

void __cdecl
CatchIt(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
       _s_FuncInfo *param_5,_s_HandlerType *param_6,_s_CatchableType *param_7,
       _s_TryBlockMapEntry *param_8,int param_9,EHRegistrationNode *param_10)

{
  void *pvVar1;
  
  if (param_7 != (_s_CatchableType *)0x0) {
    BuildCatchObject(param_1,param_2,param_6,param_7);
  }
  if (param_10 == (EHRegistrationNode *)0x0) {
    param_10 = param_2;
  }
  _UnwindNestedFrames(param_10,param_1);
  FUN_10005ac0((int)param_2,param_4,(int)param_5,*(int *)param_8);
  *(int *)(param_2 + 8) = *(int *)(param_8 + 4) + 1;
  pvVar1 = CallCatchBlock(param_1,param_2,param_3,param_5,*(void **)(param_6 + 0xc),param_9,0x100);
  if (pvVar1 != (void *)0x0) {
    _JumpToContinuation(pvVar1,param_2);
  }
  return;
}



/* ==== CallCatchBlock @ 10005c50 ==== 
 * signature: void * __cdecl CallCatchBlock(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, _s_FuncInfo * param_4, void * param_5, int param_6, ulong param_7)
 * body: 10005c50-10005ced
 * note: Library Function - Single Match  void * __cdecl CallCatchBlock(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _CONTEXT *,struct _s_FuncInfo const *,void *,int,unsigned long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void * __cdecl CallCatchBlock(struct EHExceptionRecord *,struct EHRegistrationNode *,struct
   _CONTEXT *,struct _s_FuncInfo const *,void *,int,unsigned long)
   
   Library: Visual Studio 1998 Release */

void * __cdecl
CallCatchBlock(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,
              _s_FuncInfo *param_4,void *param_5,int param_6,ulong param_7)

{
  void *pvVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_10008408;
  pcStack_10 = FUN_10007094;
  *unaff_FS_OFFSET = &local_14;
  DAT_10009204 = param_1;
  DAT_10009208 = param_3;
  local_8 = 1;
  pvVar1 = _CallCatchBlock2(param_2,param_4,param_5,param_6,param_7);
  local_8 = 0xffffffff;
  FUN_10005d15();
  *unaff_FS_OFFSET = local_14;
  return pvVar1;
}



/* ==== FUN_10005cee @ 10005cee ==== 
 * signature: undefined __stdcall FUN_10005cee(void)
 * body: 10005cee-10005cfa
 */

void FUN_10005cee(void)

{
  int unaff_EBP;
  
  FUN_10005d60(*(int **)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_10005cfb @ 10005cfb ==== 
 * signature: undefined4 __stdcall FUN_10005cfb(void)
 * body: 10005cfb-10005d14
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_10005cfb(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  *(undefined4 *)(iVar1 + -4) = 0xffffffff;
  *(int *)(iVar1 + -8) = unaff_EBP + -0x10;
  *(undefined4 *)(iVar1 + -0xc) = 0x10005d0e;
  __local_unwind2(*(int *)(iVar1 + -8),*(int *)(iVar1 + -4));
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_10005d15 @ 10005d15 ==== 
 * signature: undefined __stdcall FUN_10005d15(void)
 * body: 10005d15-10005d5f
 */

void FUN_10005d15(void)

{
  int *piVar1;
  int iVar2;
  int unaff_EBP;
  
  **(undefined4 **)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x2c);
  DAT_10009204 = *(undefined4 *)(unaff_EBP + -0x28);
  DAT_10009208 = *(undefined4 *)(unaff_EBP + -0x24);
  piVar1 = *(int **)(unaff_EBP + 8);
  if ((((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) &&
     (*(int *)(unaff_EBP + -0x1c) != 0)) {
    iVar2 = __abnormal_termination();
    DestructExceptionObject(*(EHExceptionRecord **)(unaff_EBP + 8),(uchar)iVar2);
  }
  return;
}



/* ==== FUN_10005d60 @ 10005d60 ==== 
 * signature: undefined4 __cdecl FUN_10005d60(int * param_1)
 * body: 10005d60-10005d8b
 */

undefined4 __cdecl FUN_10005d60(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if ((((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) &&
     (piVar1[7] == 0)) {
    return 1;
  }
  return 0;
}



/* ==== BuildCatchObject @ 10005d90 ==== 
 * signature: void __cdecl BuildCatchObject(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _s_HandlerType * param_3, _s_CatchableType * param_4)
 * body: 10005d90-10005f68
 * note: Library Function - Single Match  void __cdecl BuildCatchObject(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _s_HandlerType const *,struct _s_CatchableType const *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __cdecl BuildCatchObject(struct EHExceptionRecord *,struct EHRegistrationNode *,struct
   _s_HandlerType const *,struct _s_CatchableType const *)
   
   Library: Visual Studio 1998 Release */

void __cdecl
BuildCatchObject(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_s_HandlerType *param_3,
                _s_CatchableType *param_4)

{
  EHRegistrationNode *_Dst;
  bool bVar1;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  void *pvVar2;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  undefined3 extraout_var_04;
  undefined3 extraout_var_05;
  undefined3 extraout_var_06;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  size_t _Size;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_10008420;
  pcStack_10 = FUN_10007094;
  *unaff_FS_OFFSET = &local_14;
  if (((*(int *)(param_3 + 4) != 0) && (*(char *)(*(int *)(param_3 + 4) + 8) != '\0')) &&
     (*(int *)(param_3 + 8) != 0)) {
    _Dst = param_2 + *(int *)(param_3 + 8) + 0xc;
    local_8 = 0;
    if (((byte)*param_3 & 8) == 0) {
      if (((byte)*param_4 & 1) == 0) {
        if (*(int *)(param_4 + 0x18) == 0) {
          bVar1 = FID_conflict__ValidateRead(*(void **)(param_1 + 0x18),1);
          if ((CONCAT31(extraout_var_03,bVar1) != 0) &&
             (bVar1 = FID_conflict__ValidateRead(_Dst,1), CONCAT31(extraout_var_04,bVar1) != 0)) {
            _Size = *(size_t *)(param_4 + 0x14);
            pvVar2 = AdjustPointer(*(void **)(param_1 + 0x18),(PMD *)(param_4 + 8));
            FID_conflict__memcpy(_Dst,pvVar2,_Size);
            goto LAB_10005f7e;
          }
        }
        else {
          bVar1 = FID_conflict__ValidateRead(*(void **)(param_1 + 0x18),1);
          if (((CONCAT31(extraout_var_05,bVar1) != 0) &&
              (bVar1 = FID_conflict__ValidateRead(_Dst,1), CONCAT31(extraout_var_06,bVar1) != 0)) &&
             (iVar3 = _ValidateExecute(*(_func_int **)(param_4 + 0x18)), iVar3 != 0)) {
            if (((byte)*param_4 & 4) == 0) {
              AdjustPointer(*(void **)(param_1 + 0x18),(PMD *)(param_4 + 8));
              FID_conflict__CallMemberFunction1(_Dst,*(undefined **)(param_4 + 0x18));
            }
            else {
              AdjustPointer(*(void **)(param_1 + 0x18),(PMD *)(param_4 + 8));
              FID_conflict__CallMemberFunction1(_Dst,*(undefined **)(param_4 + 0x18));
            }
            goto LAB_10005f7e;
          }
        }
      }
      else {
        bVar1 = FID_conflict__ValidateRead(*(void **)(param_1 + 0x18),1);
        if ((CONCAT31(extraout_var_01,bVar1) != 0) &&
           (bVar1 = FID_conflict__ValidateRead(_Dst,1), CONCAT31(extraout_var_02,bVar1) != 0)) {
          FID_conflict__memcpy(_Dst,*(void **)(param_1 + 0x18),*(size_t *)(param_4 + 0x14));
          if ((*(int *)(param_4 + 0x14) == 4) && (*(void **)_Dst != (void *)0x0)) {
            pvVar2 = AdjustPointer(*(void **)_Dst,(PMD *)(param_4 + 8));
            *(void **)_Dst = pvVar2;
          }
          goto LAB_10005f7e;
        }
      }
    }
    else {
      bVar1 = FID_conflict__ValidateRead(*(void **)(param_1 + 0x18),1);
      if ((CONCAT31(extraout_var,bVar1) != 0) &&
         (bVar1 = FID_conflict__ValidateRead(_Dst,1), CONCAT31(extraout_var_00,bVar1) != 0)) {
        pvVar2 = *(void **)(param_1 + 0x18);
        *(void **)_Dst = pvVar2;
        pvVar2 = AdjustPointer(pvVar2,(PMD *)(param_4 + 8));
        *(void **)_Dst = pvVar2;
        goto LAB_10005f7e;
      }
    }
    _inconsistency();
  }
LAB_10005f7e:
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_10005f69 @ 10005f69 ==== 
 * signature: undefined4 __stdcall FUN_10005f69(void)
 * body: 10005f69-10005f6e
 */

undefined4 FUN_10005f69(void)

{
  return 1;
}



/* ==== FUN_10005f6f @ 10005f6f ==== 
 * signature: undefined __stdcall FUN_10005f6f(void)
 * body: 10005f6f-10005f8d
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10005f6f(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x10005f77;
  terminate();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== DestructExceptionObject @ 10005f90 ==== 
 * signature: void __cdecl DestructExceptionObject(EHExceptionRecord * param_1, uchar param_2)
 * body: 10005f90-10005fd9
 * note: Library Function - Single Match  void __cdecl DestructExceptionObject(struct EHExceptionRecord *,unsigned char)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __cdecl DestructExceptionObject(struct EHExceptionRecord *,unsigned char)
   
   Library: Visual Studio 1998 Release */

void __cdecl DestructExceptionObject(EHExceptionRecord *param_1,uchar param_2)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_10008430;
  pcStack_10 = FUN_10007094;
  *unaff_FS_OFFSET = &local_14;
  if ((param_1 != (EHExceptionRecord *)0x0) &&
     (*(void **)(*(int *)(param_1 + 0x1c) + 4) != (void *)0x0)) {
    local_8 = 0;
    _CallMemberFunction0(*(void **)(param_1 + 0x18),*(void **)(*(int *)(param_1 + 0x1c) + 4));
  }
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_10005fda @ 10005fda ==== 
 * signature: bool __stdcall FUN_10005fda(void)
 * body: 10005fda-10005fe1
 */

bool FUN_10005fda(void)

{
  int unaff_EBP;
  
  return (bool)('\x01' - (*(char *)(unaff_EBP + 0xc) == '\0'));
}



/* ==== FUN_10005fe2 @ 10005fe2 ==== 
 * signature: undefined __stdcall FUN_10005fe2(void)
 * body: 10005fe2-10006000
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10005fe2(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x10005fea;
  terminate();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== AdjustPointer @ 10006010 ==== 
 * signature: void * __cdecl AdjustPointer(void * param_1, PMD * param_2)
 * body: 10006010-10006030
 * note: Library Function - Single Match  void * __cdecl AdjustPointer(void *,struct PMD const &)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void * __cdecl AdjustPointer(void *,struct PMD const &)
   
   Library: Visual Studio 1998 Release */

void * __cdecl AdjustPointer(void *param_1,PMD *param_2)

{
  int iVar1;
  void *pvVar2;
  
  pvVar2 = (void *)(*(int *)param_2 + (int)param_1);
  iVar1 = *(int *)(param_2 + 4);
  if (-1 < iVar1) {
    pvVar2 = (void *)((int)pvVar2 +
                     iVar1 + *(int *)(*(int *)((int)param_1 + iVar1) + *(int *)(param_2 + 8)));
  }
  return pvVar2;
}



/* ==== __CallSettingFrame@12 @ 10006040 ==== 
 * signature: undefined __stdcall __CallSettingFrame@12(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 10006040-10006087
 * note: Library Function - Single Match  __CallSettingFrame@12  Library: Visual Studio 1998 Release
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* Library Function - Single Match
    __CallSettingFrame@12
   
   Library: Visual Studio 1998 Release */

void __CallSettingFrame_12(undefined4 param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  
  pcVar1 = (code *)FUN_10005359(param_3);
  (*pcVar1)();
  if (param_3 == 0x100) {
    param_3 = 2;
  }
  FUN_10005359(param_3);
  return;
}



/* ==== terminate @ 10006090 ==== 
 * signature: void __cdecl terminate(void)
 * body: 10006090-100060d0
 * note: Library Function - Single Match  void __cdecl terminate(void)  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 100060ed-100060fc
 */

/* Library Function - Single Match
    void __cdecl terminate(void)
   
   Library: Visual Studio 1998 Release */

void __cdecl terminate(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_10008440;
  pcStack_10 = FUN_10007094;
  *unaff_FS_OFFSET = &uStack_14;
  if (DAT_10009214 != (code *)0x0) {
    local_8 = 1;
    (*DAT_10009214)();
    FUN_100060da();
    return;
  }
  local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}



/* ==== FUN_100060d1 @ 100060d1 ==== 
 * signature: undefined4 __stdcall FUN_100060d1(void)
 * body: 100060d1-100060d6
 */

undefined4 FUN_100060d1(void)

{
  return 1;
}



/* ==== FUN_100060d7 @ 100060d7 ==== 
 * signature: undefined __stdcall FUN_100060d7(void)
 * body: 100060d7-100060d9
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_100060d7(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x100060ed;
  _abort();
}



/* ==== FUN_100060da @ 100060da ==== 
 * signature: undefined __stdcall FUN_100060da(void)
 * body: 100060da-100060ec
 */

void FUN_100060da(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}



/* ==== _abort @ 100060fd ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 100060fd-10006101
 * thunk to: _abort
 */

void __cdecl _abort(void)

{
  FUN_10006da0(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}



/* ==== FUN_10006102 @ 10006102 ==== 
 * signature: undefined __stdcall FUN_10006102(void)
 * body: 10006102-10006102
 */

void FUN_10006102(void)

{
  return;
}



/* ==== FUN_10006103 @ 10006103 ==== 
 * signature: undefined FUN_10006103(void)
 * body: 10006103-10006103
 */

void FUN_10006103(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006104 @ 10006104 ==== 
 * signature: undefined FUN_10006104(void)
 * body: 10006104-10006104
 */

void FUN_10006104(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006105 @ 10006105 ==== 
 * signature: undefined FUN_10006105(void)
 * body: 10006105-10006105
 */

void FUN_10006105(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006106 @ 10006106 ==== 
 * signature: undefined FUN_10006106(void)
 * body: 10006106-10006106
 */

void FUN_10006106(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006107 @ 10006107 ==== 
 * signature: undefined FUN_10006107(void)
 * body: 10006107-10006107
 */

void FUN_10006107(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006108 @ 10006108 ==== 
 * signature: undefined FUN_10006108(void)
 * body: 10006108-10006108
 */

void FUN_10006108(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006109 @ 10006109 ==== 
 * signature: undefined FUN_10006109(void)
 * body: 10006109-10006109
 */

void FUN_10006109(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000610a @ 1000610a ==== 
 * signature: undefined FUN_1000610a(void)
 * body: 1000610a-1000610a
 */

void FUN_1000610a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000610b @ 1000610b ==== 
 * signature: undefined FUN_1000610b(void)
 * body: 1000610b-1000610b
 */

void FUN_1000610b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000610c @ 1000610c ==== 
 * signature: undefined FUN_1000610c(void)
 * body: 1000610c-1000610c
 */

void FUN_1000610c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000610d @ 1000610d ==== 
 * signature: undefined FUN_1000610d(void)
 * body: 1000610d-1000610d
 */

void FUN_1000610d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000610e @ 1000610e ==== 
 * signature: undefined FUN_1000610e(void)
 * body: 1000610e-1000610e
 */

void FUN_1000610e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000610f @ 1000610f ==== 
 * signature: undefined FUN_1000610f(void)
 * body: 1000610f-1000610f
 */

void FUN_1000610f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _inconsistency @ 10006110 ==== 
 * signature: void __cdecl _inconsistency(void)
 * body: 10006110-10006150
 * note: Library Function - Single Match  void __cdecl _inconsistency(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __cdecl _inconsistency(void)
   
   Library: Visual Studio 1998 Release */

void __cdecl _inconsistency(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_10008458;
  pcStack_10 = FUN_10007094;
  *unaff_FS_OFFSET = &local_14;
  if (PTR_terminate_1000921c != (undefined *)0x0) {
    local_8 = 1;
    (*(code *)PTR_terminate_1000921c)();
  }
  local_8 = 0xffffffff;
  terminate();
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_10006151 @ 10006151 ==== 
 * signature: undefined4 __stdcall FUN_10006151(void)
 * body: 10006151-10006156
 */

undefined4 FUN_10006151(void)

{
  return 1;
}



/* ==== FUN_10006157 @ 10006157 ==== 
 * signature: undefined __stdcall FUN_10006157(void)
 * body: 10006157-1000617c
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10006157(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x1000616d;
  terminate();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== terminate @ 1000617d ==== 
 * signature: void __cdecl terminate(void)
 * body: 1000617d-10006181
 * thunk to: terminate
 */

void __cdecl terminate(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_10008440;
  pcStack_10 = FUN_10007094;
  *unaff_FS_OFFSET = &uStack_14;
  if (DAT_10009214 != (code *)0x0) {
    uStack_8 = 1;
    (*DAT_10009214)();
    FUN_100060da();
    return;
  }
  uStack_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}



/* ==== FUN_10006182 @ 10006182 ==== 
 * signature: undefined __stdcall FUN_10006182(void)
 * body: 10006182-10006182
 */

void FUN_10006182(void)

{
  return;
}



/* ==== FUN_10006183 @ 10006183 ==== 
 * signature: undefined FUN_10006183(void)
 * body: 10006183-10006183
 */

void FUN_10006183(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006184 @ 10006184 ==== 
 * signature: undefined FUN_10006184(void)
 * body: 10006184-10006184
 */

void FUN_10006184(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006185 @ 10006185 ==== 
 * signature: undefined FUN_10006185(void)
 * body: 10006185-10006185
 */

void FUN_10006185(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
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



/* ==== FUN_10006190 @ 10006190 ==== 
 * signature: undefined __cdecl FUN_10006190(SIZE_T param_1)
 * body: 10006190-100061a3
 */

void __cdecl FUN_10006190(SIZE_T param_1)

{
  FUN_100061b0(param_1,DAT_10009530);
  return;
}



/* ==== FUN_100061b0 @ 100061b0 ==== 
 * signature: int __cdecl FUN_100061b0(SIZE_T param_1, int param_2)
 * body: 100061b0-100061ef
 */

int __cdecl FUN_100061b0(SIZE_T param_1,int param_2)

{
  int iVar1;
  
  if (0xffffffe0 < param_1) {
    return 0;
  }
  if (param_1 == 0) {
    param_1 = 1;
  }
  while( true ) {
    iVar1 = FUN_100061f0(param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_2 == 0) break;
    iVar1 = FUN_10004f60(param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 0;
}



/* ==== FUN_100061f0 @ 100061f0 ==== 
 * signature: undefined __cdecl FUN_100061f0(SIZE_T param_1)
 * body: 100061f0-10006204
 */

void __cdecl FUN_100061f0(SIZE_T param_1)

{
  HeapAlloc(DAT_100098b4,0,param_1);
  return;
}



/* ==== __cinit @ 10006210 ==== 
 * signature: int __cdecl __cinit(int param_1)
 * body: 10006210-1000623f
 * note: Library Function - Single Match  __cinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __cinit(int param_1)

{
  int iVar1;
  
  if (DAT_100098c0 != (code *)0x0) {
    (*DAT_100098c0)();
  }
  __initterm((undefined4 *)&DAT_1000900c,(undefined4 *)&DAT_10009014);
  iVar1 = __initterm((undefined4 *)&DAT_10009000,(undefined4 *)&DAT_10009008);
  return iVar1;
}



/* ==== __exit @ 10006240 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 10006240-10006251
 * note: Library Function - Single Match  __exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(int _Code)

{
  FUN_10006270(_Code,1,0);
  return;
}



/* ==== FUN_10006260 @ 10006260 ==== 
 * signature: undefined __stdcall FUN_10006260(void)
 * body: 10006260-1000626e
 */

void FUN_10006260(void)

{
  FUN_10006270(0,0,1);
  return;
}



/* ==== FUN_10006270 @ 10006270 ==== 
 * signature: undefined __cdecl FUN_10006270(UINT param_1, int param_2, int param_3)
 * body: 10006270-10006312
 */

void __cdecl FUN_10006270(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  if (DAT_10009268 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_10009264 = 1;
  DAT_10009260 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_100098bc != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_100098b8 + -4), DAT_100098bc <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_100098bc <= puVar1);
    }
    __initterm((undefined4 *)&DAT_10009018,(undefined4 *)&DAT_1000901c);
  }
  __initterm((undefined4 *)&DAT_10009020,(undefined4 *)&DAT_10009024);
  if (param_3 == 0) {
    DAT_10009268 = 1;
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  return;
}



/* ==== __initterm @ 10006320 ==== 
 * signature: undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
 * body: 10006320-1000633f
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



/* ==== FUN_10006340 @ 10006340 ==== 
 * signature: undefined __stdcall FUN_10006340(void)
 * body: 10006340-10006354
 */

void FUN_10006340(void)

{
  DAT_100098b4 = HeapCreate(1,0x1000,0);
  return;
}



/* ==== FUN_10006360 @ 10006360 ==== 
 * signature: undefined __stdcall FUN_10006360(void)
 * body: 10006360-1000636c
 */

void FUN_10006360(void)

{
  HeapDestroy(DAT_100098b4);
  return;
}



/* ==== FUN_10006370 @ 10006370 ==== 
 * signature: undefined __stdcall FUN_10006370(void)
 * body: 10006370-10006542
 */

void FUN_10006370(void)

{
  undefined4 *puVar1;
  DWORD DVar2;
  HANDLE hFile;
  byte *pbVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  UINT UVar7;
  UINT UVar8;
  UINT *pUVar9;
  int iVar10;
  _STARTUPINFOA local_44;
  
  puVar1 = (undefined4 *)FUN_10006190(0x100);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_100098b0 = 0x20;
  DAT_100097b0 = puVar1;
  if (puVar1 < puVar1 + 0x40) {
    do {
      *(undefined1 *)(puVar1 + 1) = 0;
      puVar6 = puVar1 + 2;
      *puVar1 = 0xffffffff;
      *(undefined1 *)((int)puVar1 + 5) = 10;
      puVar1 = puVar6;
    } while (puVar6 < DAT_100097b0 + 0x40);
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    UVar7 = *(UINT *)local_44.lpReserved2;
    pUVar9 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar3 = (byte *)((int)pUVar9 + UVar7);
    if (0x7ff < (int)UVar7) {
      UVar7 = 0x800;
    }
    UVar8 = UVar7;
    if ((int)DAT_100098b0 < (int)UVar7) {
      piVar4 = &DAT_100097b4;
      do {
        puVar1 = (undefined4 *)FUN_10006190(0x100);
        UVar8 = DAT_100098b0;
        if (puVar1 == (undefined4 *)0x0) break;
        *piVar4 = (int)puVar1;
        DAT_100098b0 = DAT_100098b0 + 0x20;
        if (puVar1 < puVar1 + 0x40) {
          do {
            *(undefined1 *)(puVar1 + 1) = 0;
            puVar6 = puVar1 + 2;
            *puVar1 = 0xffffffff;
            *(undefined1 *)((int)puVar1 + 5) = 10;
            puVar1 = puVar6;
          } while (puVar6 < (undefined4 *)(*piVar4 + 0x100));
        }
        piVar4 = piVar4 + 1;
        UVar8 = UVar7;
      } while ((int)DAT_100098b0 < (int)UVar7);
    }
    uVar5 = 0;
    if (0 < (int)UVar8) {
      do {
        if (((*(HANDLE *)pbVar3 != (HANDLE)0xffffffff) && ((*pUVar9 & 1) != 0)) &&
           (DVar2 = GetFileType(*(HANDLE *)pbVar3), DVar2 != 0)) {
          puVar1 = (undefined4 *)
                   (*(int *)((int)&DAT_100097b0 + ((int)(uVar5 & 0xffffffe7) >> 3)) +
                   (uVar5 & 0x1f) * 8);
          *puVar1 = *(undefined4 *)pbVar3;
          *(byte *)(puVar1 + 1) = (byte)*pUVar9;
        }
        uVar5 = uVar5 + 1;
        pUVar9 = (UINT *)((int)pUVar9 + 1);
        pbVar3 = pbVar3 + 4;
      } while ((int)uVar5 < (int)UVar8);
    }
  }
  iVar10 = 0;
  do {
    piVar4 = DAT_100097b0 + iVar10 * 2;
    if (*piVar4 == -1) {
      DVar2 = 0xfffffff6;
      *(undefined1 *)(piVar4 + 1) = 0x81;
      if (iVar10 != 0) {
        DVar2 = (iVar10 == 1) - 0xc;
      }
      hFile = GetStdHandle(DVar2);
      if ((hFile == (HANDLE)0xffffffff) || (DVar2 = GetFileType(hFile), DVar2 == 0)) {
        *(byte *)(piVar4 + 1) = *(byte *)(piVar4 + 1) | 0x40;
      }
      else {
        *piVar4 = (int)hFile;
        if ((DVar2 & 0xff) == 2) {
          *(byte *)(piVar4 + 1) = *(byte *)(piVar4 + 1) | 0x40;
        }
        else if ((DVar2 & 0xff) == 3) {
          *(byte *)(piVar4 + 1) = *(byte *)(piVar4 + 1) | 8;
        }
      }
    }
    else {
      *(byte *)(piVar4 + 1) = *(byte *)(piVar4 + 1) | 0x80;
    }
    iVar10 = iVar10 + 1;
  } while (iVar10 < 3);
  SetHandleCount(DAT_100098b0);
  return;
}



/* ==== FUN_10006550 @ 10006550 ==== 
 * signature: undefined __stdcall FUN_10006550(void)
 * body: 10006550-10006571
 */

void FUN_10006550(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_100097b0;
  do {
    if ((LPVOID)*puVar1 != (LPVOID)0x0) {
      FUN_100055c0((LPVOID)*puVar1);
    }
    puVar1 = puVar1 + 1;
  } while (puVar1 < &DAT_100098b0);
  return;
}



/* ==== FUN_10006580 @ 10006580 ==== 
 * signature: undefined __stdcall FUN_10006580(void)
 * body: 10006580-1000665a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10006580(void)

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
  cVar1 = *DAT_100091ec;
  pcVar6 = DAT_100091ec;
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
  piVar2 = (int *)FUN_10006190(iVar7 * 4 + 4);
  _DAT_10009248 = piVar2;
  if (piVar2 == (int *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = *DAT_100091ec;
  pcVar6 = DAT_100091ec;
  do {
    if (cVar1 == '\0') {
      FUN_100055c0(DAT_100091ec);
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
      iVar7 = FUN_10006190(~uVar3);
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



/* ==== __setargv @ 10006660 ==== 
 * signature: int __cdecl __setargv(void)
 * body: 10006660-100066fa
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
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_100096a0,0x104);
  _DAT_10009258 = &DAT_100096a0;
  pbVar2 = &DAT_100096a0;
  if (*DAT_100098c4 != 0) {
    pbVar2 = DAT_100098c4;
  }
  parse_cmdline(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_10006190(local_8 * 4 + local_4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  parse_cmdline(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_10009240 = puVar1;
  _DAT_1000923c = local_8 + -1;
  return local_8 + -1;
}



/* ==== parse_cmdline @ 10006700 ==== 
 * signature: undefined __cdecl parse_cmdline(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 10006700-100068d1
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
      if (((*(byte *)((int)&DAT_10009278 + *pbVar6 + 1) & 4) != 0) &&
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
      if ((*(byte *)((int)&DAT_10009278 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar6;
          param_3 = param_3 + 1;
        }
        pbVar6 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_10006770;
      param_1 = pbVar6;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_10006770:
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
          if ((*(byte *)((int)&DAT_10009278 + bVar1 + 1) & 4) != 0) {
            pbVar6 = pbVar6 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_5 = *param_5 + 1;
          goto LAB_100068a1;
        }
        pbVar4 = param_3;
        if ((*(byte *)((int)&DAT_10009278 + bVar1 + 1) & 4) != 0) {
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
LAB_100068a1:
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



/* ==== __setmbcp @ 100068e0 ==== 
 * signature: int __cdecl __setmbcp(int _CodePage)
 * body: 100068e0-10006aba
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
  int iVar5;
  uint uVar6;
  uint uVar7;
  BYTE *pBVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  int local_18;
  _cpinfo local_14;
  
  CodePage = getSystemCP(_CodePage);
  if (CodePage == DAT_1000937c) {
    return 0;
  }
  if (CodePage == 0) {
    setSBCS();
    return 0;
  }
  local_18 = 0;
  pUVar3 = &DAT_100093a0;
  do {
    if (*pUVar3 == CodePage) {
      uVar6 = 0;
      puVar10 = &DAT_10009278;
      for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      do {
        pbVar9 = &DAT_100093b0 + (local_18 * 6 + uVar6) * 8;
        bVar2 = *pbVar9;
        while ((bVar2 != 0 && (pbVar9[1] != 0))) {
          uVar7 = (uint)*pbVar9;
          if (uVar7 <= pbVar9[1]) {
            bVar2 = (&DAT_10009398)[uVar6];
            do {
              pbVar1 = (byte *)((int)&DAT_10009278 + uVar7 + 1);
              *pbVar1 = *pbVar1 | bVar2;
              uVar7 = uVar7 + 1;
            } while (uVar7 <= pbVar9[1]);
          }
          pbVar9 = pbVar9 + 2;
          bVar2 = *pbVar9;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < 4);
      DAT_1000937c = CodePage;
      _DAT_10009380 = _CPtoLCID(CodePage);
      DAT_10009388 = *(undefined4 *)(&DAT_100093a4 + local_18 * 0x30);
      DAT_1000938c = *(undefined4 *)(&DAT_100093a8 + local_18 * 0x30);
      DAT_10009390 = *(undefined4 *)(local_18 * 0x30 + 0x100093ac);
      return 0;
    }
    pUVar3 = pUVar3 + 0xc;
    local_18 = local_18 + 1;
  } while (pUVar3 < &DAT_10009490);
  BVar4 = GetCPInfo(CodePage,&local_14);
  if (BVar4 == 1) {
    puVar10 = &DAT_10009278;
    for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
    *(undefined1 *)puVar10 = 0;
    if (local_14.MaxCharSize < 2) {
      _DAT_10009380 = 0;
      DAT_1000937c = 0;
    }
    else {
      pBVar8 = local_14.LeadByte;
      while ((local_14.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
        uVar6 = (uint)*pBVar8;
        if (uVar6 <= pBVar8[1]) {
          do {
            pbVar9 = (byte *)((int)&DAT_10009278 + uVar6 + 1);
            *pbVar9 = *pbVar9 | 4;
            uVar6 = uVar6 + 1;
          } while (uVar6 <= pBVar8[1]);
        }
        pBVar8 = pBVar8 + 2;
        local_14.LeadByte[0] = *pBVar8;
      }
      uVar6 = 1;
      do {
        pbVar9 = (byte *)((int)&DAT_10009278 + uVar6 + 1);
        *pbVar9 = *pbVar9 | 8;
        uVar6 = uVar6 + 1;
      } while (uVar6 < 0xff);
      DAT_1000937c = CodePage;
      _DAT_10009380 = _CPtoLCID(CodePage);
    }
    DAT_10009388 = 0;
    DAT_1000938c = 0;
    DAT_10009390 = 0;
    return 0;
  }
  if (DAT_10009394 == 0) {
    return -1;
  }
  setSBCS();
  return 0;
}



/* ==== getSystemCP @ 10006ac0 ==== 
 * signature: int __cdecl getSystemCP(int param_1)
 * body: 10006ac0-10006b0c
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
    DAT_10009394 = 1;
                    /* WARNING: Could not recover jumptable at 0x10006add. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_10009394 = 1;
                    /* WARNING: Could not recover jumptable at 0x10006af2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_10009550;
  }
  DAT_10009394 = (uint)bVar2;
  return param_1;
}



/* ==== _CPtoLCID @ 10006b10 ==== 
 * signature: undefined4 __cdecl _CPtoLCID(undefined4 param_1)
 * body: 10006b10-10006b47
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



/* ==== setSBCS @ 10006b70 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 10006b70-10006b9b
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
  
  puVar2 = &DAT_10009278;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_10009388 = 0;
  DAT_1000937c = 0;
  _DAT_10009380 = 0;
  DAT_1000938c = 0;
  DAT_10009390 = 0;
  return;
}



/* ==== ___initmbctable @ 10006ba0 ==== 
 * signature: undefined __stdcall ___initmbctable(void)
 * body: 10006ba0-10006baa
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



/* ==== FUN_10006bb0 @ 10006bb0 ==== 
 * signature: LPSTR __stdcall FUN_10006bb0(void)
 * body: 10006bb0-10006d40
 */

LPSTR FUN_10006bb0(void)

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
  if (DAT_10009494 == 0) {
    pWVar3 = GetEnvironmentStringsW();
    if (pWVar3 == (LPWCH)0x0) {
      local_4 = (LPWCH)GetEnvironmentStrings();
      if (local_4 == (LPWCH)0x0) {
        return (LPSTR)0x0;
      }
      DAT_10009494 = 2;
    }
    else {
      DAT_10009494 = 1;
    }
  }
  if (DAT_10009494 != 1) {
    if (DAT_10009494 != 2) {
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
    pCVar4 = (LPSTR)FUN_10006190((SIZE_T)pcVar7);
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
  if ((cbMultiByte != 0) && (pCVar4 = (LPSTR)FUN_10006190(cbMultiByte), pCVar4 != (LPSTR)0x0)) {
    iVar10 = WideCharToMultiByte(0,0,pWVar3,iVar10,pCVar4,cbMultiByte,(LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar10 == 0) {
      FUN_100055c0(pCVar4);
      pCVar4 = (LPSTR)0x0;
    }
    FreeEnvironmentStringsW(pWVar3);
    return pCVar4;
  }
  FreeEnvironmentStringsW(pWVar3);
  return (LPSTR)0x0;
}



/* ==== FUN_10006d50 @ 10006d50 ==== 
 * signature: undefined __cdecl FUN_10006d50(undefined4 param_1)
 * body: 10006d50-10006d59
 */

void __cdecl FUN_10006d50(undefined4 param_1)

{
  DAT_100091fc = param_1;
  return;
}



/* ==== __FF_MSGBANNER @ 10006d60 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 10006d60-10006d9c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_100091f8 == 1) || ((DAT_100091f8 == 0 && (DAT_100091fc == 1)))) {
    FUN_10006da0(0xfc);
    if (DAT_10009520 != (code *)0x0) {
      (*DAT_10009520)();
    }
    FUN_10006da0(0xff);
  }
  return;
}



/* ==== FUN_10006da0 @ 10006da0 ==== 
 * signature: undefined __cdecl FUN_10006da0(int param_1)
 * body: 10006da0-10006f8c
 */

void __cdecl FUN_10006da0(int param_1)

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
  piVar2 = &DAT_10009498;
  do {
    if (*piVar2 == param_1) break;
    piVar2 = piVar2 + 2;
    iVar4 = iVar4 + 1;
  } while (piVar2 < &DAT_10009520);
  if ((&DAT_10009498)[iVar4 * 2] == param_1) {
    if ((DAT_100091f8 == 1) || ((DAT_100091f8 == 0 && (DAT_100091fc == 1)))) {
      hFile = *(HANDLE *)(DAT_100097b0 + 0x10);
      if (hFile == (HANDLE)0xffffffff) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar8 = *(char **)(iVar4 * 8 + 0x1000949c);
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
      pcVar8 = *(char **)(iVar4 * 8 + 0x1000949c);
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



/* ==== thunk_FUN_10006fa0 @ 10006f90 ==== 
 * signature: undefined __stdcall thunk_FUN_10006fa0(void)
 * body: 10006f90-10006f94
 * thunk to: FUN_10006fa0
 */

void thunk_FUN_10006fa0(void)

{
  FUN_10007500(FUN_10007020);
  DAT_100097a4 = SetUnhandledExceptionFilter(FUN_10006fc0);
  return;
}



/* ==== FUN_10006f95 @ 10006f95 ==== 
 * signature: undefined FUN_10006f95(void)
 * body: 10006f95-10006f95
 */

void FUN_10006f95(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006f96 @ 10006f96 ==== 
 * signature: undefined FUN_10006f96(void)
 * body: 10006f96-10006f96
 */

void FUN_10006f96(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006f97 @ 10006f97 ==== 
 * signature: undefined FUN_10006f97(void)
 * body: 10006f97-10006f97
 */

void FUN_10006f97(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006f98 @ 10006f98 ==== 
 * signature: undefined FUN_10006f98(void)
 * body: 10006f98-10006f98
 */

void FUN_10006f98(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006f99 @ 10006f99 ==== 
 * signature: undefined FUN_10006f99(void)
 * body: 10006f99-10006f99
 */

void FUN_10006f99(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006f9a @ 10006f9a ==== 
 * signature: undefined FUN_10006f9a(void)
 * body: 10006f9a-10006f9a
 */

void FUN_10006f9a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006f9b @ 10006f9b ==== 
 * signature: undefined FUN_10006f9b(void)
 * body: 10006f9b-10006f9b
 */

void FUN_10006f9b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006f9c @ 10006f9c ==== 
 * signature: undefined FUN_10006f9c(void)
 * body: 10006f9c-10006f9c
 */

void FUN_10006f9c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006f9d @ 10006f9d ==== 
 * signature: undefined FUN_10006f9d(void)
 * body: 10006f9d-10006f9d
 */

void FUN_10006f9d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006f9e @ 10006f9e ==== 
 * signature: undefined FUN_10006f9e(void)
 * body: 10006f9e-10006f9e
 */

void FUN_10006f9e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006f9f @ 10006f9f ==== 
 * signature: undefined FUN_10006f9f(void)
 * body: 10006f9f-10006f9f
 */

void FUN_10006f9f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006fa0 @ 10006fa0 ==== 
 * signature: undefined __stdcall FUN_10006fa0(void)
 * body: 10006fa0-10006fbd
 */

void FUN_10006fa0(void)

{
  FUN_10007500(FUN_10007020);
  DAT_100097a4 = SetUnhandledExceptionFilter(FUN_10006fc0);
  return;
}



/* ==== FUN_10006fbe @ 10006fbe ==== 
 * signature: undefined FUN_10006fbe(void)
 * body: 10006fbe-10006fbe
 */

void FUN_10006fbe(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006fbf @ 10006fbf ==== 
 * signature: undefined FUN_10006fbf(void)
 * body: 10006fbf-10006fbf
 */

void FUN_10006fbf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006fc0 @ 10006fc0 ==== 
 * signature: int __stdcall FUN_10006fc0(int * param_1)
 * body: 10006fc0-10007017
 */

int FUN_10006fc0(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    terminate();
    return 1;
  }
  if (DAT_100097a4 != (_func_int *)0x0) {
    iVar2 = _ValidateExecute(DAT_100097a4);
    if (iVar2 != 0) {
      iVar2 = (*DAT_100097a4)(param_1);
      return iVar2;
    }
  }
  return 0;
}



/* ==== FUN_10007018 @ 10007018 ==== 
 * signature: undefined FUN_10007018(void)
 * body: 10007018-10007018
 */

void FUN_10007018(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007019 @ 10007019 ==== 
 * signature: undefined FUN_10007019(void)
 * body: 10007019-10007019
 */

void FUN_10007019(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000701a @ 1000701a ==== 
 * signature: undefined FUN_1000701a(void)
 * body: 1000701a-1000701a
 */

void FUN_1000701a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000701b @ 1000701b ==== 
 * signature: undefined FUN_1000701b(void)
 * body: 1000701b-1000701b
 */

void FUN_1000701b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000701c @ 1000701c ==== 
 * signature: undefined FUN_1000701c(void)
 * body: 1000701c-1000701c
 */

void FUN_1000701c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000701d @ 1000701d ==== 
 * signature: undefined FUN_1000701d(void)
 * body: 1000701d-1000701d
 */

void FUN_1000701d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000701e @ 1000701e ==== 
 * signature: undefined FUN_1000701e(void)
 * body: 1000701e-1000701e
 */

void FUN_1000701e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000701f @ 1000701f ==== 
 * signature: undefined FUN_1000701f(void)
 * body: 1000701f-1000701f
 */

void FUN_1000701f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007020 @ 10007020 ==== 
 * signature: undefined FUN_10007020(void)
 * body: 10007020-1000702c
 */

void FUN_10007020(void)

{
  SetUnhandledExceptionFilter(DAT_100097a4);
  return;
}



/* ==== FUN_1000702d @ 1000702d ==== 
 * signature: undefined FUN_1000702d(void)
 * body: 1000702d-1000702d
 */

void FUN_1000702d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000702e @ 1000702e ==== 
 * signature: undefined FUN_1000702e(void)
 * body: 1000702e-1000702e
 */

void FUN_1000702e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000702f @ 1000702f ==== 
 * signature: undefined FUN_1000702f(void)
 * body: 1000702f-1000702f
 */

void FUN_1000702f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FID_conflict:_ValidateRead @ 10007030 ==== 
 * signature: bool __cdecl FID_conflict:_ValidateRead(void * param_1, UINT_PTR param_2)
 * body: 10007030-1000704f
 * note: Library Function - Multiple Matches With Different Base Names  int __cdecl _ValidateRead(void const *,unsigned int)  int __cdecl _ValidateWrite(void *,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    int __cdecl _ValidateRead(void const *,unsigned int)
    int __cdecl _ValidateWrite(void *,unsigned int)
   
   Library: Visual Studio 1998 Release */

bool __cdecl FID_conflict__ValidateRead(void *param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadReadPtr(param_1,param_2);
  return BVar1 == 0;
}



/* ==== FID_conflict:_ValidateRead @ 10007050 ==== 
 * signature: bool __cdecl FID_conflict:_ValidateRead(LPVOID param_1, UINT_PTR param_2)
 * body: 10007050-1000706f
 * note: Library Function - Multiple Matches With Different Base Names  int __cdecl _ValidateRead(void const *,unsigned int)  int __cdecl _ValidateWrite(void *,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    int __cdecl _ValidateRead(void const *,unsigned int)
    int __cdecl _ValidateWrite(void *,unsigned int)
   
   Library: Visual Studio 1998 Release */

bool __cdecl FID_conflict__ValidateRead(LPVOID param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadWritePtr(param_1,param_2);
  return BVar1 == 0;
}



/* ==== _ValidateExecute @ 10007070 ==== 
 * signature: int __cdecl _ValidateExecute(_func_int * param_1)
 * body: 10007070-1000708a
 * note: Library Function - Single Match  int __cdecl _ValidateExecute(int (__stdcall*)(void))  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __cdecl _ValidateExecute(int (__stdcall*)(void))
   
   Library: Visual Studio 1998 Release */

int __cdecl _ValidateExecute(_func_int *param_1)

{
  BOOL BVar1;
  
  BVar1 = IsBadCodePtr((FARPROC)param_1);
  return (uint)(BVar1 == 0);
}



/* ==== FUN_10007094 @ 10007094 ==== 
 * signature: undefined4 __cdecl FUN_10007094(int param_1, PVOID param_2, undefined4 param_3)
 * body: 10007094-10007150
 */

undefined4 __cdecl FUN_10007094(int param_1,PVOID param_2,undefined4 param_3)

{
  int iVar1;
  int extraout_ECX;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  int local_c;
  undefined4 local_8;
  
  puVar4 = &stack0xfffffffc;
  puVar2 = &stack0xfffffffc;
  if ((*(uint *)(param_1 + 4) & 6) == 0) {
    local_c = param_1;
    local_8 = param_3;
    *(int **)((int)param_2 + -4) = &local_c;
    iVar1 = *(int *)((int)param_2 + 8);
    for (iVar3 = *(int *)((int)param_2 + 0xc); iVar3 != -1; iVar3 = *(int *)(iVar1 + iVar3 * 0xc)) {
      if (*(int *)(iVar1 + 4 + iVar3 * 0xc) != 0) {
        iVar1 = (**(code **)(iVar1 + 4 + iVar3 * 0xc))(puVar2,iVar3,puVar4);
        param_2 = *(PVOID *)(puVar2 + 0xc);
        if (iVar1 != 0) {
          if (iVar1 < 0) {
            return 0;
          }
          iVar1 = *(int *)((int)param_2 + 8);
          __global_unwind2(param_2);
          puVar2 = (undefined1 *)((int)param_2 + 0x10);
          __local_unwind2((int)param_2,iVar3);
          FUN_10005362();
          *(undefined4 *)((int)param_2 + 0xc) = *(undefined4 *)(iVar1 + extraout_ECX * 4);
          (**(code **)(iVar1 + 8 + extraout_ECX * 4))();
        }
      }
      iVar1 = *(int *)((int)param_2 + 8);
    }
  }
  else {
    __local_unwind2((int)param_2,-1);
  }
  return 1;
}



/* ==== FUN_10007151 @ 10007151 ==== 
 * signature: undefined __stdcall FUN_10007151(int param_1)
 * body: 10007151-1000716b
 */

void FUN_10007151(int param_1)

{
  __local_unwind2(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  return;
}



/* ==== FID_conflict:_memcpy @ 10007170 ==== 
 * signature: void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
 * body: 10007170-100071a6;100071b8-100071ca;100071cc-100071d8;100071e8-1000720c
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
switchD_10007239_caseD_1:
        *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
        return _Dst;
      case 2:
switchD_10007239_caseD_2:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        return _Dst;
      case 3:
switchD_10007239_caseD_3:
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
        goto switchD_10007239_caseD_1;
      case 2:
        goto switchD_10007239_caseD_2;
      case 3:
        goto switchD_10007239_caseD_3;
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
switchD_100071a0_caseD_1:
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      return _Dst;
    case 2:
switchD_100071a0_caseD_2:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      return _Dst;
    case 3:
switchD_100071a0_caseD_3:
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
      goto switchD_100071a0_caseD_1;
    case 2:
      goto switchD_100071a0_caseD_2;
    case 3:
      goto switchD_100071a0_caseD_3;
    }
  }
  return _Dst;
}



/* ==== FUN_100071d9 @ 100071d9 ==== 
 * signature: undefined4 __stdcall FUN_100071d9(void)
 * body: 100071d9-100071e6
 */

undefined4 FUN_100071d9(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_1000720d @ 1000720d ==== 
 * signature: undefined4 __fastcall FUN_1000720d(int param_1)
 * body: 1000720d-10007218
 */

undefined4 __fastcall FUN_1000720d(int param_1)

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



/* ==== FUN_10007219 @ 10007219 ==== 
 * signature: undefined4 __fastcall FUN_10007219(uint param_1, int param_2)
 * body: 10007219-1000723f;10007250-10007265;10007278-10007285
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_10007219(uint param_1,int param_2)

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
switchD_10007239_caseD_0:
      return *(undefined4 *)(unaff_EBP + 8);
    case 2:
switchD_10007239_caseD_2:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
switchD_10007239_caseD_3:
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
      goto switchD_10007239_caseD_0;
    case 2:
      goto switchD_10007239_caseD_2;
    case 3:
      goto switchD_10007239_caseD_3;
    }
  }
  *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
  goto switchD_10007239_caseD_0;
}



/* ==== FUN_10007266 @ 10007266 ==== 
 * signature: undefined4 __stdcall FUN_10007266(void)
 * body: 10007266-10007277
 */

undefined4 FUN_10007266(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined2 *)(unaff_EDI + 2) = *(undefined2 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_10007286 @ 10007286 ==== 
 * signature: undefined4 __fastcall FUN_10007286(uint param_1, int param_2)
 * body: 10007286-100072b2;100072b4-100072bd
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_10007286(uint param_1,int param_2)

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



/* ==== _abort @ 100072c0 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 100072c0-100072da
 * note: Library Function - Single Match  _abort  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 100072db-100072de
 */

/* Library Function - Single Match
    _abort
   
   Library: Visual Studio 1998 Release */

void __cdecl _abort(void)

{
  FUN_10006da0(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}



/* ==== ___crtMessageBoxA @ 100072e0 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 100072e0-10007371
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
  if (DAT_10009554 != (FARPROC)0x0) {
LAB_1000732f:
    if (DAT_10009558 != (FARPROC)0x0) {
      iVar1 = (*DAT_10009558)();
    }
    if ((iVar1 != 0) && (DAT_1000955c != (FARPROC)0x0)) {
      iVar1 = (*DAT_1000955c)(iVar1);
    }
    iVar1 = (*DAT_10009554)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_10009554 = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_10009554 != (FARPROC)0x0) {
      DAT_10009558 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_1000955c = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_1000732f;
    }
  }
  return 0;
}



/* ==== _strncpy @ 10007380 ==== 
 * signature: char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
 * body: 10007380-1000747d
 * note: Library Function - Single Match  _strncpy  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strncpy
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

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
        goto joined_r0x100073be;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_100073fb;
        goto LAB_10007469;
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
joined_r0x10007465:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_10007469:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_100073fb;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x10007465;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x10007465;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x10007465;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x100073be:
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
LAB_100073fb:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}



/* ==== FUN_10007480 @ 10007480 ==== 
 * signature: undefined4 __cdecl FUN_10007480(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 10007480-100074f8
 */

undefined4 __cdecl FUN_10007480(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  LPVOID pvVar3;
  
  uVar1 = FUN_100077a0(DAT_100098bc);
  if (uVar1 < (uint)((int)DAT_100098b8 + (4 - (int)DAT_100098bc))) {
    iVar2 = FUN_100077a0(DAT_100098bc);
    pvVar3 = FUN_10007730(DAT_100098bc,iVar2 + 0x10);
    if (pvVar3 == (LPVOID)0x0) {
      return 0;
    }
    DAT_100098b8 = (undefined4 *)
                   (((int)DAT_100098b8 - (int)DAT_100098bc & 0xfffffffcU) + (int)pvVar3);
    DAT_100098bc = pvVar3;
  }
  *DAT_100098b8 = param_3;
  DAT_100098b8 = DAT_100098b8 + 1;
  return param_3;
}



/* ==== FUN_100074f9 @ 100074f9 ==== 
 * signature: undefined FUN_100074f9(void)
 * body: 100074f9-100074f9
 */

void FUN_100074f9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100074fa @ 100074fa ==== 
 * signature: undefined FUN_100074fa(void)
 * body: 100074fa-100074fa
 */

void FUN_100074fa(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100074fb @ 100074fb ==== 
 * signature: undefined FUN_100074fb(void)
 * body: 100074fb-100074fb
 */

void FUN_100074fb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100074fc @ 100074fc ==== 
 * signature: undefined FUN_100074fc(void)
 * body: 100074fc-100074fc
 */

void FUN_100074fc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100074fd @ 100074fd ==== 
 * signature: undefined FUN_100074fd(void)
 * body: 100074fd-100074fd
 */

void FUN_100074fd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100074fe @ 100074fe ==== 
 * signature: undefined FUN_100074fe(void)
 * body: 100074fe-100074fe
 */

void FUN_100074fe(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100074ff @ 100074ff ==== 
 * signature: undefined FUN_100074ff(void)
 * body: 100074ff-100074ff
 */

void FUN_100074ff(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007500 @ 10007500 ==== 
 * signature: int __stdcall FUN_10007500(undefined4 param_1)
 * body: 10007500-10007500
 */

int FUN_10007500(undefined4 param_1)

{
  int iVar1;
  undefined4 unaff_retaddr;
  
  iVar1 = FUN_10007480(param_1,unaff_retaddr,param_1);
  return -(uint)(iVar1 == 0);
}



/* ==== FUN_10007504 @ 10007504 ==== 
 * signature: undefined FUN_10007504(void)
 * body: 10007504-10007512
 */

int FUN_10007504(undefined4 param_1)

{
  undefined4 in_EAX;
  int iVar1;
  undefined4 unaff_retaddr;
  
  iVar1 = FUN_10007480(in_EAX,unaff_retaddr,param_1);
  return -(uint)(iVar1 == 0);
}



/* ==== FUN_10007513 @ 10007513 ==== 
 * signature: undefined FUN_10007513(void)
 * body: 10007513-10007513
 */

void FUN_10007513(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007514 @ 10007514 ==== 
 * signature: undefined FUN_10007514(void)
 * body: 10007514-10007514
 */

void FUN_10007514(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007515 @ 10007515 ==== 
 * signature: undefined FUN_10007515(void)
 * body: 10007515-10007515
 */

void FUN_10007515(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007516 @ 10007516 ==== 
 * signature: undefined FUN_10007516(void)
 * body: 10007516-10007516
 */

void FUN_10007516(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007517 @ 10007517 ==== 
 * signature: undefined FUN_10007517(void)
 * body: 10007517-10007517
 */

void FUN_10007517(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007518 @ 10007518 ==== 
 * signature: undefined FUN_10007518(void)
 * body: 10007518-10007518
 */

void FUN_10007518(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007519 @ 10007519 ==== 
 * signature: undefined FUN_10007519(void)
 * body: 10007519-10007519
 */

void FUN_10007519(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000751a @ 1000751a ==== 
 * signature: undefined FUN_1000751a(void)
 * body: 1000751a-1000751a
 */

void FUN_1000751a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000751b @ 1000751b ==== 
 * signature: undefined FUN_1000751b(void)
 * body: 1000751b-1000751b
 */

void FUN_1000751b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000751c @ 1000751c ==== 
 * signature: undefined FUN_1000751c(void)
 * body: 1000751c-1000751c
 */

void FUN_1000751c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000751d @ 1000751d ==== 
 * signature: undefined FUN_1000751d(void)
 * body: 1000751d-1000751d
 */

void FUN_1000751d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000751e @ 1000751e ==== 
 * signature: undefined FUN_1000751e(void)
 * body: 1000751e-1000751e
 */

void FUN_1000751e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000751f @ 1000751f ==== 
 * signature: undefined FUN_1000751f(void)
 * body: 1000751f-1000751f
 */

void FUN_1000751f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007520 @ 10007520 ==== 
 * signature: undefined FUN_10007520(void)
 * body: 10007520-10007555
 */

void FUN_10007520(void)

{
  DAT_100098bc = (undefined4 *)FUN_10006190(0x80);
  if (DAT_100098bc == (undefined4 *)0x0) {
    __amsg_exit(0x18);
  }
  *DAT_100098bc = 0;
  DAT_100098b8 = DAT_100098bc;
  return;
}



/* ==== FUN_10007556 @ 10007556 ==== 
 * signature: undefined FUN_10007556(void)
 * body: 10007556-10007556
 */

void FUN_10007556(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007557 @ 10007557 ==== 
 * signature: undefined FUN_10007557(void)
 * body: 10007557-10007557
 */

void FUN_10007557(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007558 @ 10007558 ==== 
 * signature: undefined FUN_10007558(void)
 * body: 10007558-10007558
 */

void FUN_10007558(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007559 @ 10007559 ==== 
 * signature: undefined FUN_10007559(void)
 * body: 10007559-10007559
 */

void FUN_10007559(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000755a @ 1000755a ==== 
 * signature: undefined FUN_1000755a(void)
 * body: 1000755a-1000755a
 */

void FUN_1000755a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000755b @ 1000755b ==== 
 * signature: undefined FUN_1000755b(void)
 * body: 1000755b-1000755b
 */

void FUN_1000755b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000755c @ 1000755c ==== 
 * signature: undefined FUN_1000755c(void)
 * body: 1000755c-1000755c
 */

void FUN_1000755c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000755d @ 1000755d ==== 
 * signature: undefined FUN_1000755d(void)
 * body: 1000755d-1000755d
 */

void FUN_1000755d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000755e @ 1000755e ==== 
 * signature: undefined FUN_1000755e(void)
 * body: 1000755e-1000755e
 */

void FUN_1000755e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000755f @ 1000755f ==== 
 * signature: undefined FUN_1000755f(void)
 * body: 1000755f-1000755f
 */

void FUN_1000755f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _raise @ 10007560 ==== 
 * signature: int __cdecl _raise(int _SigNum)
 * body: 10007560-100075eb;100075ef-100076b3
 * note: Library Function - Single Match  _raise  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 100075ec-100075ee
 */

/* Library Function - Single Match
    _raise
   
   Library: Visual Studio 1998 Release */

int __cdecl _raise(int _SigNum)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  code *pcVar7;
  undefined4 local_4;
  
  switch(_SigNum) {
  case 2:
    puVar6 = &DAT_10009560;
    pcVar7 = DAT_10009560;
    break;
  default:
    return -1;
  case 4:
  case 8:
  case 0xb:
    uVar3 = siglookup(_SigNum);
    puVar6 = (undefined4 *)(uVar3 + 8);
    pcVar7 = (code *)*puVar6;
    break;
  case 0xf:
    puVar6 = &DAT_1000956c;
    pcVar7 = DAT_1000956c;
    break;
  case 0x15:
    puVar6 = &DAT_10009564;
    pcVar7 = DAT_10009564;
    break;
  case 0x16:
    puVar6 = &DAT_10009568;
    pcVar7 = DAT_10009568;
  }
  uVar2 = DAT_10009600;
  uVar1 = DAT_100095fc;
  if (pcVar7 == (code *)0x1) {
    return 0;
  }
  if (pcVar7 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (((_SigNum == 8) || (_SigNum == 0xb)) || (uVar5 = local_4, _SigNum == 4)) {
    DAT_10009600 = 0;
    uVar5 = uVar2;
    if (_SigNum == 8) {
      DAT_100095fc = 0x8c;
      local_4 = uVar1;
      goto LAB_1000762c;
    }
  }
  else {
LAB_1000762c:
    if (_SigNum == 8) {
      if (DAT_100095f0 < DAT_100095f4 + DAT_100095f0) {
        puVar6 = (undefined4 *)(DAT_100095f0 * 0xc + 0x10009580);
        iVar4 = DAT_100095f4;
        do {
          *puVar6 = 0;
          puVar6 = puVar6 + 3;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      goto LAB_1000766d;
    }
  }
  *puVar6 = 0;
LAB_1000766d:
  if (_SigNum == 8) {
    (*pcVar7)(8,DAT_100095fc);
  }
  else {
    (*pcVar7)(_SigNum);
    if ((_SigNum != 0xb) && (_SigNum != 4)) {
      return 0;
    }
  }
  if (_SigNum == 8) {
    DAT_100095fc = local_4;
  }
  DAT_10009600 = uVar5;
  return 0;
}



/* ==== siglookup @ 100076f0 ==== 
 * signature: uint __cdecl siglookup(int param_1)
 * body: 100076f0-10007720
 * note: Library Function - Single Match  _siglookup  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _siglookup
   
   Library: Visual Studio 1998 Release */

uint __cdecl siglookup(int param_1)

{
  undefined *puVar1;
  
  puVar1 = &DAT_10009578;
  do {
    if (*(int *)(puVar1 + 4) == param_1) break;
    puVar1 = puVar1 + 0xc;
  } while (puVar1 < &DAT_10009578 + DAT_100095f8 * 0xc);
  return -(uint)(*(int *)(puVar1 + 4) == param_1) & (uint)puVar1;
}



/* ==== FUN_10007730 @ 10007730 ==== 
 * signature: LPVOID __cdecl FUN_10007730(LPVOID param_1, uint param_2)
 * body: 10007730-1000779e
 */

LPVOID __cdecl FUN_10007730(LPVOID param_1,uint param_2)

{
  LPVOID pvVar1;
  int iVar2;
  
  if (param_1 == (LPVOID)0x0) {
    pvVar1 = (LPVOID)FUN_10006190(param_2);
    return pvVar1;
  }
  if (param_2 != 0) {
    do {
      if (param_2 < 0xffffffe1) {
        pvVar1 = HeapReAlloc(DAT_100098b4,0,param_1,param_2);
      }
      else {
        pvVar1 = (LPVOID)0x0;
      }
      if (pvVar1 != (LPVOID)0x0) {
        return pvVar1;
      }
      if (DAT_10009530 == 0) {
        return (LPVOID)0x0;
      }
      iVar2 = FUN_10004f60(param_2);
    } while (iVar2 != 0);
    return (LPVOID)0x0;
  }
  FUN_100055c0(param_1);
  return (LPVOID)0x0;
}



/* ==== FUN_1000779f @ 1000779f ==== 
 * signature: undefined FUN_1000779f(void)
 * body: 1000779f-1000779f
 */

void FUN_1000779f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100077a0 @ 100077a0 ==== 
 * signature: undefined __stdcall FUN_100077a0(LPCVOID param_1)
 * body: 100077a0-100077a0
 */

void FUN_100077a0(LPCVOID param_1)

{
  HeapSize(DAT_100098b4,0,param_1);
  return;
}



/* ==== FUN_100077a4 @ 100077a4 ==== 
 * signature: undefined FUN_100077a4(void)
 * body: 100077a4-100077b4
 */

void FUN_100077a4(void)

{
  LPCVOID in_EAX;
  
  HeapSize(DAT_100098b4,0,in_EAX);
  return;
}



/* ==== FUN_100077b5 @ 100077b5 ==== 
 * signature: undefined FUN_100077b5(void)
 * body: 100077b5-100077b5
 */

void FUN_100077b5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== KERNEL32.DLL::RtlUnwind @ 100077b6 ==== 
 * signature: void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
 * body: 100077b6-100077bb
 * thunk to: KERNEL32.DLL::RtlUnwind
 */

void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x100077b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}


