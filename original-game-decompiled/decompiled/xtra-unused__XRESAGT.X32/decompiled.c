/* Ghidra 12.1.4 generated C-like pseudocode for XRESAGT.X32.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_10001000 @ 10001000 ==== 
 * signature: undefined4 __stdcall FUN_10001000(undefined4 param_1)
 * body: 10001000-10001010
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10001000(undefined4 param_1)

{
  _DAT_10006030 = param_1;
  return 1;
}



/* ==== FUN_10001020 @ 10001020 ==== 
 * signature: undefined4 __stdcall FUN_10001020(int * param_1, int * param_2)
 * body: 10001020-10001052
 */

undefined4 FUN_10001020(int *param_1,int *param_2)

{
  if ((((*param_2 == *param_1) && (param_2[1] == param_1[1])) && (param_2[2] == param_1[2])) &&
     (param_2[3] == param_1[3])) {
    return 1;
  }
  return 0;
}



/* ==== FUN_10001060 @ 10001060 ==== 
 * signature: int __cdecl FUN_10001060(undefined4 param_1, int * param_2)
 * body: 10001060-100010a0
 */

int __cdecl FUN_10001060(undefined4 param_1,int *param_2)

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
    pcVar3 = (code *)FUN_10002180(0);
    FUN_10002180(pcVar3);
    if (pcVar3 == (code *)0x0) break;
    (*pcVar3)(param_1);
  }
  return 0;
}



/* ==== FUN_100010b0 @ 100010b0 ==== 
 * signature: undefined __cdecl FUN_100010b0(undefined4 param_1, int * param_2)
 * body: 100010b0-100010bf
 */

void __cdecl FUN_100010b0(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x10))(param_2,param_1);
  return;
}



/* ==== DllGetClassObject @ 100010c0 ==== 
 * signature: HRESULT __stdcall DllGetClassObject(IID * rclsid, IID * riid, LPVOID * ppv)
 * body: 100010c0-100010c7
 */

HRESULT DllGetClassObject(IID *rclsid,IID *riid,LPVOID *ppv)

{
                    /* 0x10c0  4  DllGetClassObject */
  return -0x7ffbfffb;
}



/* ==== DllCanUnloadNow @ 100010d0 ==== 
 * signature: HRESULT __stdcall DllCanUnloadNow(void)
 * body: 100010d0-100010e4
 */

HRESULT DllCanUnloadNow(void)

{
                    /* 0x10d0  1  DllCanUnloadNow */
  return (DAT_10006034 == 0) - 1 & 0x80040003;
}



/* ==== FUN_100010f0 @ 100010f0 ==== 
 * signature: undefined4 __stdcall FUN_100010f0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 100010f0-10001119
 */

undefined4
FUN_100010f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  *(undefined4 *)*param_6 = param_3;
  *(undefined4 *)param_6[1] = param_4;
  *(undefined4 *)param_6[2] = param_5;
  *(undefined1 *)(param_6 + 3) = 1;
  return 1;
}



/* ==== DllGetClassForm @ 10001120 ==== 
 * signature: uint __stdcall DllGetClassForm(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10001120-1000116a
 */

uint DllGetClassForm(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  char local_4;
  
                    /* 0x1120  2  DllGetClassForm */
  local_10 = param_2;
  local_c = param_3;
  local_8 = param_4;
  local_4 = '\0';
  FUN_10001170(param_1,FUN_100010f0,(undefined *)0x0,&local_10);
  return -(uint)(local_4 == '\0') & 0x80040005;
}



/* ==== FUN_10001170 @ 10001170 ==== 
 * signature: int __cdecl FUN_10001170(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 10001170-10001229
 */

int __cdecl FUN_10001170(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_10001020(param_1,(int *)&DAT_10005080), iVar1 != 0)) {
    if (param_2 == (undefined *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(code *)param_2)(&DAT_10005080,1,0x30,FUN_100015e0,FUN_100015f0,param_4);
    }
    if ((((iVar2 == 0) && (param_3 != (undefined *)0x0)) &&
        (iVar2 = (*(code *)param_3)(&DAT_10005080,1,&DAT_100050c0,1,FUN_100016d0,param_4),
        iVar2 == 0)) &&
       (iVar2 = (*(code *)param_3)(&DAT_10005080,1,&DAT_100050d0,1,FUN_10001850,param_4), iVar2 == 0
       )) {
      iVar2 = (*(code *)param_3)(&DAT_10005080,1,&DAT_100051e0,1,FUN_10001a10,param_4);
    }
  }
  return iVar2;
}



/* ==== FUN_10001230 @ 10001230 ==== 
 * signature: undefined4 __stdcall FUN_10001230(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 10001230-1000125b
 */

undefined4
FUN_10001230(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  int iVar1;
  
  iVar1 = FUN_10001020(param_3,(int *)*param_6);
  if (iVar1 != 0) {
    param_6[1] = param_5;
    return 1;
  }
  return 0;
}



/* ==== DllGetInterface @ 10001260 ==== 
 * signature: undefined4 __stdcall DllGetInterface(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4)
 * body: 10001260-100012b1
 */

undefined4 DllGetInterface(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_8;
  code *local_4;
  
                    /* 0x1260  5  DllGetInterface */
  local_8 = param_3;
  local_4 = (code *)0x0;
  FUN_10001170(param_2,(undefined *)0x0,FUN_10001230,&local_8);
  if (local_4 != (code *)0x0) {
    uVar1 = (*local_4)(param_1,param_4);
    return uVar1;
  }
  return 0x80040004;
}



/* ==== FUN_100012c0 @ 100012c0 ==== 
 * signature: undefined4 __stdcall FUN_100012c0(undefined4 * param_1, undefined4 param_2)
 * body: 100012c0-10001327
 */

undefined4 FUN_100012c0(undefined4 *param_1,undefined4 param_2)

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



/* ==== FUN_10001330 @ 10001330 ==== 
 * signature: undefined4 __stdcall FUN_10001330(undefined4 * param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5, int * param_6)
 * body: 10001330-10001396
 */

undefined4
FUN_10001330(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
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



/* ==== DllGetClassInfo @ 100013a0 ==== 
 * signature: undefined4 __stdcall DllGetClassInfo(int * param_1)
 * body: 100013a0-10001463
 */

undefined4 DllGetClassInfo(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_retaddr;
  undefined4 local_8;
  undefined4 local_4;
  
                    /* 0x13a0  3  DllGetClassInfo */
  local_8 = 0;
  local_4 = 0;
  FUN_10001170((int *)0x0,FUN_100012c0,FUN_10001330,&local_8);
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0xc))(param_1);
  *unaff_retaddr = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    return 0x80040002;
  }
  FUN_10001170((int *)0x0,FUN_100012c0,FUN_10001330,&stack0xfffffff0);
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



/* ==== FUN_10001470 @ 10001470 ==== 
 * signature: int __stdcall FUN_10001470(int * param_1, int * param_2)
 * body: 10001470-100015da
 */

int FUN_10001470(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_ESI;
  int *piVar3;
  int *piVar4;
  char *pcVar5;
  int *piVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined1 local_4 [4];
  
  iVar1 = (**(code **)(*param_1 + 0x1c))(param_1,param_2,&DAT_10005080,&DAT_100051e0,local_4);
  if (iVar1 != 0) {
    return iVar1;
  }
  piVar8 = (int *)0x9;
  iVar1 = (**(code **)(*param_2 + 0x18))(param_2,9,unaff_ESI,0,&DAT_10006098);
  if (iVar1 != 0) {
    return iVar1;
  }
  uVar7 = 0;
  piVar6 = (int *)0x9;
  iVar1 = (**(code **)(*piVar8 + 0x18))(piVar8,9,param_2,0,s_Format_10006090);
  if (iVar1 != 0) {
    return iVar1;
  }
  pcVar5 = s_FileCreator_10006084;
  piVar8 = (int *)0x9;
  iVar1 = (**(code **)(*piVar6 + 0x18))(piVar6,9,unaff_ESI,0,s_FileCreator_10006084);
  if (iVar1 != 0) {
    return iVar1;
  }
  piVar4 = (int *)0x9;
  iVar1 = (**(code **)(*piVar8 + 0x18))(piVar8,9,uVar7,0,s_FileTypes_10006078);
  if (iVar1 != 0) {
    return iVar1;
  }
  piVar8 = (int *)0x9;
  iVar1 = (**(code **)(*piVar4 + 0x18))(piVar4,9,pcVar5,0,s_MacScrapTypes_10006068);
  if (iVar1 != 0) {
    return iVar1;
  }
  piVar3 = (int *)0x9;
  iVar1 = (**(code **)(*piVar8 + 0x18))(piVar8,9,piVar6,0,s_FileExts_1000605c);
  if (iVar1 != 0) {
    return iVar1;
  }
  piVar8 = (int *)0x9;
  iVar1 = (**(code **)(*piVar3 + 0x18))(piVar3,9,piVar4,0,s_MimeType_10006050);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar2 = (**(code **)(*piVar8 + 0x18))(piVar8,7,pcVar5,0x10,s_kRegKey_LegPipeClassID_10006038);
  iVar1 = 0;
  if (iVar2 != 0) {
    iVar1 = iVar2;
  }
  return iVar1;
}



/* ==== FUN_100015e0 @ 100015e0 ==== 
 * signature: undefined4 __stdcall FUN_100015e0(int param_1)
 * body: 100015e0-100015ef
 */

undefined4 FUN_100015e0(int param_1)

{
  *(undefined4 *)(param_1 + 0x18) = 0;
  return 0;
}



/* ==== FUN_100015f0 @ 100015f0 ==== 
 * signature: undefined __stdcall FUN_100015f0(int param_1)
 * body: 100015f0-1000160c
 */

void FUN_100015f0(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return;
}



/* ==== FUN_10001610 @ 10001610 ==== 
 * signature: undefined4 * __thiscall FUN_10001610(void * this, undefined4 * param_1)
 * body: 10001610-10001624
 */

undefined4 * __thiscall FUN_10001610(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_100052e0;
  *param_1 = 0;
  return this;
}



/* ==== FUN_10001630 @ 10001630 ==== 
 * signature: undefined __fastcall FUN_10001630(undefined4 * param_1)
 * body: 10001630-10001636
 */

void __fastcall FUN_10001630(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_100052e0;
  return;
}



/* ==== FUN_10001640 @ 10001640 ==== 
 * signature: undefined __stdcall FUN_10001640(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001640-10001658
 */

void FUN_10001640(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10001660 @ 10001660 ==== 
 * signature: undefined __stdcall FUN_10001660(int param_1)
 * body: 10001660-10001678
 */

void FUN_10001660(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10001680 @ 10001680 ==== 
 * signature: int __stdcall FUN_10001680(undefined4 * param_1)
 * body: 10001680-100016c4
 */

int FUN_10001680(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10001630(param_1);
    }
    FUN_100010b0(param_1,(int *)piVar1[3]);
    DAT_10006034 = DAT_10006034 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_100016d0 @ 100016d0 ==== 
 * signature: int __stdcall FUN_100016d0(int * param_1, undefined4 * param_2)
 * body: 100016d0-10001754
 */

int FUN_100016d0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  void *this;
  int *piVar3;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_10001060(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    iVar1 = *param_1;
    *(int **)((int)this + 4) = param_1;
    pcVar2 = *(code **)(iVar1 + 4);
    *(undefined4 *)((int)this + 8) = 1;
    (*pcVar2)(param_1);
    (*pcVar2)(param_1);
    DAT_10006034 = DAT_10006034 + 1;
    if (this != (void *)0x0) {
      piVar3 = FUN_10001610(this,&local_4);
      goto LAB_10001725;
    }
  }
  piVar3 = (int *)0x0;
LAB_10001725:
  if (piVar3 == (int *)0x0) {
    local_4 = -0x7ffbfffe;
  }
  else if (local_4 != 0) {
    (**(code **)(*piVar3 + 8))(piVar3);
    piVar3 = (int *)0x0;
  }
  *param_2 = piVar3;
  return local_4;
}



/* ==== FUN_10001760 @ 10001760 ==== 
 * signature: uint __stdcall FUN_10001760(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001760-10001782
 */

uint FUN_10001760(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_10001e20(param_2,param_3,FUN_10001470);
  uVar2 = 0;
  if (uVar1 != 0) {
    uVar2 = uVar1;
  }
  return uVar2;
}



/* ==== FUN_10001790 @ 10001790 ==== 
 * signature: undefined4 * __thiscall FUN_10001790(void * this, undefined4 * param_1)
 * body: 10001790-100017a4
 */

undefined4 * __thiscall FUN_10001790(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_100052f0;
  *param_1 = 0;
  return this;
}



/* ==== FUN_100017b0 @ 100017b0 ==== 
 * signature: undefined __fastcall FUN_100017b0(undefined4 * param_1)
 * body: 100017b0-100017b6
 */

void __fastcall FUN_100017b0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_100052f0;
  return;
}



/* ==== FUN_100017c0 @ 100017c0 ==== 
 * signature: undefined __stdcall FUN_100017c0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100017c0-100017d8
 */

void FUN_100017c0(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_100017e0 @ 100017e0 ==== 
 * signature: undefined __stdcall FUN_100017e0(int param_1)
 * body: 100017e0-100017f8
 */

void FUN_100017e0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10001800 @ 10001800 ==== 
 * signature: int __stdcall FUN_10001800(undefined4 * param_1)
 * body: 10001800-10001844
 */

int FUN_10001800(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_100017b0(param_1);
    }
    FUN_100010b0(param_1,(int *)piVar1[3]);
    DAT_10006034 = DAT_10006034 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10001850 @ 10001850 ==== 
 * signature: int __stdcall FUN_10001850(int * param_1, undefined4 * param_2)
 * body: 10001850-100018d4
 */

int FUN_10001850(int *param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  void *this;
  int *piVar3;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_10001060(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    iVar1 = *param_1;
    *(int **)((int)this + 4) = param_1;
    pcVar2 = *(code **)(iVar1 + 4);
    *(undefined4 *)((int)this + 8) = 1;
    (*pcVar2)(param_1);
    (*pcVar2)(param_1);
    DAT_10006034 = DAT_10006034 + 1;
    if (this != (void *)0x0) {
      piVar3 = FUN_10001790(this,&local_4);
      goto LAB_100018a5;
    }
  }
  piVar3 = (int *)0x0;
LAB_100018a5:
  if (piVar3 == (int *)0x0) {
    local_4 = -0x7ffbfffe;
  }
  else if (local_4 != 0) {
    (**(code **)(*piVar3 + 8))(piVar3);
    piVar3 = (int *)0x0;
  }
  *param_2 = piVar3;
  return local_4;
}



/* ==== FUN_100018e0 @ 100018e0 ==== 
 * signature: int __stdcall FUN_100018e0(int param_1, int * param_2)
 * body: 100018e0-1000194e
 */

int FUN_100018e0(int param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  char *pcStack_114;
  
  pcStack_114 = s_kRegKey_LegPipeClassID_10006038;
  pcVar1 = *(code **)(*param_2 + 0x14);
  iVar2 = (*pcVar1)(param_2,7,*(int *)(param_1 + 4) + 0x1c,0x10);
  if ((iVar2 == 0) && (iVar2 = (*pcVar1)(param_2,9,&pcStack_114,0x100), iVar2 == 0)) {
    *(char **)(*(int *)(param_1 + 4) + 0x2c) = s_FileCreator_10006084;
    iVar2 = 0;
  }
  return iVar2;
}



/* ==== FUN_10001950 @ 10001950 ==== 
 * signature: undefined4 * __thiscall FUN_10001950(void * this, undefined4 * param_1)
 * body: 10001950-10001964
 */

undefined4 * __thiscall FUN_10001950(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_10005300;
  *param_1 = 0;
  return this;
}



/* ==== FUN_10001970 @ 10001970 ==== 
 * signature: undefined __fastcall FUN_10001970(undefined4 * param_1)
 * body: 10001970-10001976
 */

void __fastcall FUN_10001970(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10005300;
  return;
}



/* ==== FUN_10001980 @ 10001980 ==== 
 * signature: undefined __stdcall FUN_10001980(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001980-10001998
 */

void FUN_10001980(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_100019a0 @ 100019a0 ==== 
 * signature: undefined __stdcall FUN_100019a0(int param_1)
 * body: 100019a0-100019b8
 */

void FUN_100019a0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_100019c0 @ 100019c0 ==== 
 * signature: int __stdcall FUN_100019c0(undefined4 * param_1)
 * body: 100019c0-10001a04
 */

int FUN_100019c0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10001970(param_1);
    }
    FUN_100010b0(param_1,(int *)piVar1[3]);
    DAT_10006034 = DAT_10006034 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10001a10 @ 10001a10 ==== 
 * signature: int __stdcall FUN_10001a10(int * param_1, undefined4 * param_2)
 * body: 10001a10-10001a94
 */

int FUN_10001a10(int *param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  void *this;
  int *piVar3;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_10001060(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    iVar1 = *param_1;
    *(int **)((int)this + 4) = param_1;
    pcVar2 = *(code **)(iVar1 + 4);
    *(undefined4 *)((int)this + 8) = 1;
    (*pcVar2)(param_1);
    (*pcVar2)(param_1);
    DAT_10006034 = DAT_10006034 + 1;
    if (this != (void *)0x0) {
      piVar3 = FUN_10001950(this,&local_4);
      goto LAB_10001a65;
    }
  }
  piVar3 = (int *)0x0;
LAB_10001a65:
  if (piVar3 == (int *)0x0) {
    local_4 = -0x7ffbfffe;
  }
  else if (local_4 != 0) {
    (**(code **)(*piVar3 + 8))(piVar3);
    piVar3 = (int *)0x0;
  }
  *param_2 = piVar3;
  return local_4;
}



/* ==== FUN_10001aa0 @ 10001aa0 ==== 
 * signature: int __stdcall FUN_10001aa0(int param_1, undefined4 param_2)
 * body: 10001aa0-10001af1
 */

int FUN_10001aa0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *local_4;
  
  local_4 = (int *)0x0;
  iVar1 = FUN_10001b00(*(int *)(param_1 + 4),(int *)&local_4);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*local_4 + 0xc))(local_4,param_2);
    iVar2 = 0;
    if (iVar1 == 0) goto LAB_10001ad8;
  }
  iVar2 = iVar1;
LAB_10001ad8:
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 8))(local_4);
  }
  return iVar2;
}



/* ==== FUN_10001b00 @ 10001b00 ==== 
 * signature: int __cdecl FUN_10001b00(int param_1, int * param_2)
 * body: 10001b00-10001ba6
 */

int __cdecl FUN_10001b00(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *local_c;
  undefined1 auStack_8 [8];
  
  iVar3 = 0;
  local_c = (int *)0x0;
  piVar1 = (int *)(param_1 + 0x18);
  iVar2 = *piVar1;
  if (iVar2 == 0) {
    iVar2 = (**(code **)(**(int **)(param_1 + 8) + 0xc))
                      (*(int **)(param_1 + 8),&DAT_100051f0,&DAT_100052c0,&local_c);
    if (iVar2 != 0) {
      *piVar1 = 0;
      iVar3 = iVar2;
      goto LAB_10001b8d;
    }
    iVar2 = FUN_10001bb0();
    if (iVar2 != 0) {
      *piVar1 = 0;
      iVar3 = iVar2;
      goto LAB_10001b8d;
    }
    iVar2 = (**(code **)(*local_c + 0xc))(local_c,auStack_8,param_1 + 0x1c,piVar1);
    if (iVar2 != 0) {
      *piVar1 = 0;
      iVar3 = iVar2;
      goto LAB_10001b8d;
    }
    iVar2 = *piVar1;
  }
  *param_2 = iVar2;
  (**(code **)(*(int *)*piVar1 + 4))((int *)*piVar1);
LAB_10001b8d:
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  return iVar3;
}



/* ==== FUN_10001bb0 @ 10001bb0 ==== 
 * signature: undefined4 __stdcall FUN_10001bb0(void)
 * body: 10001bb0-10001bb2
 */

undefined4 FUN_10001bb0(void)

{
  return 0;
}



/* ==== FUN_10001bc0 @ 10001bc0 ==== 
 * signature: int __stdcall FUN_10001bc0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001bc0-10001c16
 */

int FUN_10001bc0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *local_4;
  
  local_4 = (int *)0x0;
  iVar1 = FUN_10001b00(*(int *)(param_1 + 4),(int *)&local_4);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*local_4 + 0x10))(local_4,param_2,param_3);
    iVar2 = 0;
    if (iVar1 == 0) goto LAB_10001bfd;
  }
  iVar2 = iVar1;
LAB_10001bfd:
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 8))(local_4);
  }
  return iVar2;
}



/* ==== FUN_10001c20 @ 10001c20 ==== 
 * signature: int __stdcall FUN_10001c20(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001c20-10001c76
 */

int FUN_10001c20(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *local_4;
  
  local_4 = (int *)0x0;
  iVar1 = FUN_10001b00(*(int *)(param_1 + 4),(int *)&local_4);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*local_4 + 0x14))(local_4,param_2,param_3);
    iVar2 = 0;
    if (iVar1 == 0) goto LAB_10001c5d;
  }
  iVar2 = iVar1;
LAB_10001c5d:
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 8))(local_4);
  }
  return iVar2;
}



/* ==== FUN_10001c80 @ 10001c80 ==== 
 * signature: int __stdcall FUN_10001c80(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001c80-10001cd6
 */

int FUN_10001c80(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *local_4;
  
  local_4 = (int *)0x0;
  iVar1 = FUN_10001b00(*(int *)(param_1 + 4),(int *)&local_4);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*local_4 + 0x18))(local_4,param_2,param_3);
    iVar2 = 0;
    if (iVar1 == 0) goto LAB_10001cbd;
  }
  iVar2 = iVar1;
LAB_10001cbd:
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 8))(local_4);
  }
  return iVar2;
}



/* ==== FUN_10001ce0 @ 10001ce0 ==== 
 * signature: int __stdcall FUN_10001ce0(int param_1, undefined4 param_2)
 * body: 10001ce0-10001d31
 */

int FUN_10001ce0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *local_4;
  
  local_4 = (int *)0x0;
  iVar1 = FUN_10001b00(*(int *)(param_1 + 4),(int *)&local_4);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*local_4 + 0x1c))(local_4,param_2);
    iVar2 = 0;
    if (iVar1 == 0) goto LAB_10001d18;
  }
  iVar2 = iVar1;
LAB_10001d18:
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 8))(local_4);
  }
  return iVar2;
}



/* ==== FUN_10001d40 @ 10001d40 ==== 
 * signature: int __stdcall FUN_10001d40(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10)
 * body: 10001d40-10001db9
 */

int FUN_10001d40(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                undefined4 param_9,undefined4 param_10)

{
  int iVar1;
  int iVar2;
  int *local_4;
  
  local_4 = (int *)0x0;
  iVar1 = FUN_10001b00(*(int *)(param_1 + 4),(int *)&local_4);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*local_4 + 0x20))
                      (local_4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10);
    iVar2 = 0;
    if (iVar1 == 0) goto LAB_10001da0;
  }
  iVar2 = iVar1;
LAB_10001da0:
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 8))(local_4);
  }
  return iVar2;
}



/* ==== FUN_10001dc0 @ 10001dc0 ==== 
 * signature: int __stdcall FUN_10001dc0(int param_1, undefined4 param_2)
 * body: 10001dc0-10001e11
 */

int FUN_10001dc0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *local_4;
  
  local_4 = (int *)0x0;
  iVar1 = FUN_10001b00(*(int *)(param_1 + 4),(int *)&local_4);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*local_4 + 0x24))(local_4,param_2);
    iVar2 = 0;
    if (iVar1 == 0) goto LAB_10001df8;
  }
  iVar2 = iVar1;
LAB_10001df8:
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 8))(local_4);
  }
  return iVar2;
}



/* ==== FUN_10001e20 @ 10001e20 ==== 
 * signature: uint __stdcall FUN_10001e20(undefined4 param_1, undefined4 param_2, undefined * param_3)
 * body: 10001e20-10001ea8
 */

uint FUN_10001e20(undefined4 param_1,undefined4 param_2,undefined *param_3)

{
  uint uVar1;
  
  uVar1 = FUN_10001eb0();
  if (uVar1 == 0) {
    uVar1 = (*(code *)param_3)(param_1,param_2,s_xRes_LRG_100060e4,s_kMoaCfFormat_LRG_100060f0,
                               &DAT_10006104,&DAT_1000610c,&DAT_1000610c,s___lrg_10006114,
                               s_image_lrg_1000611c,&DAT_10005070);
    if (uVar1 == 0) {
      uVar1 = (*(code *)param_3)(param_1,param_2,s_xRes_TIFF_100060a0,s_kMoaCfFormat_TIFF_100060ac,
                                 &DAT_10006104,&DAT_100060c0,&DAT_100060c0,s___tiff___tif_100060c8,
                                 s_image_tiff_100060d8,&DAT_10005070);
      uVar1 = (uVar1 == 0) - 1 & uVar1;
    }
  }
  return uVar1;
}



/* ==== FUN_10001eb0 @ 10001eb0 ==== 
 * signature: LSTATUS __stdcall FUN_10001eb0(void)
 * body: 10001eb0-10001ff0
 */

LSTATUS FUN_10001eb0(void)

{
  char cVar1;
  LSTATUS LVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  code *pcVar7;
  char *pcVar8;
  char *pcVar9;
  HKEY local_414;
  CHAR local_410 [260];
  char local_30c [260];
  OLECHAR local_208 [260];
  
  local_414 = (HKEY)0x0;
  StringFromGUID2((GUID *)&DAT_10005070,local_208,0x104);
  WideCharToMultiByte(0,0,local_208,-1,local_410,0x104,(LPCSTR)0x0,(LPBOOL)0x0);
  uVar3 = 0xffffffff;
  pcVar6 = &DAT_10006138;
  do {
    pcVar9 = pcVar6;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar9 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar9;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar6 = pcVar9 + -uVar3;
  pcVar9 = local_30c;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar9 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar9 = pcVar9 + 1;
  }
  uVar3 = 0xffffffff;
  pcVar6 = local_410;
  do {
    pcVar9 = pcVar6;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar9 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar9;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  iVar5 = -1;
  pcVar6 = local_30c;
  do {
    pcVar8 = pcVar6;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pcVar8 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar8;
  } while (cVar1 != '\0');
  pcVar6 = pcVar9 + -uVar3;
  pcVar9 = pcVar8 + -1;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar9 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar9 = pcVar9 + 1;
  }
  LVar2 = RegCreateKeyA((HKEY)0x80000000,local_30c,&local_414);
  pcVar7 = RegCloseKey_exref;
  if (((LVar2 == 0) &&
      (LVar2 = FUN_10002000(local_410,0x104), pcVar7 = RegCloseKey_exref, LVar2 == 0)) &&
     (LVar2 = RegSetValueA(local_414,s_LocalServer32_10006128,1,local_410,0x104),
     pcVar7 = RegCloseKey_exref, LVar2 == 0)) {
    RegCloseKey(local_414);
    local_414 = (HKEY)0x0;
    LVar2 = 0;
  }
  if (local_414 != (HKEY)0x0) {
    (*pcVar7)(local_414);
  }
  return LVar2;
}



/* ==== FUN_10002000 @ 10002000 ==== 
 * signature: undefined4 __cdecl FUN_10002000(char * param_1, undefined4 param_2)
 * body: 10002000-100020d9
 */

undefined4 __cdecl FUN_10002000(char *param_1,undefined4 param_2)

{
  bool bVar1;
  char *pcVar2;
  CHAR local_104 [260];
  
  bVar1 = FUN_100020e0((HKEY)0x80000000,&DAT_10006168,(char *)0x0,0x104,local_104);
  if ((bVar1) &&
     (bVar1 = FUN_100020e0((HKEY)0x80000000,local_104,s__shell_open_command_10006154,param_2,param_1
                          ), bVar1)) {
    if (*param_1 == '\"') {
      pcVar2 = FUN_100021f0(param_1 + 1,&DAT_10006150);
      if (pcVar2 == (char *)0x0) {
        *param_1 = '\0';
      }
      else {
        FID_conflict__memcpy(param_1,param_1 + 1,(size_t)(pcVar2 + (-1 - (int)param_1)));
        param_1[(int)(pcVar2 + (-1 - (int)param_1))] = '\0';
      }
    }
    else {
      pcVar2 = FUN_100021f0(param_1,&DAT_10006148);
      if ((pcVar2 == (char *)0x0) &&
         (pcVar2 = FUN_100021f0(param_1,&DAT_10006140), pcVar2 == (char *)0x0)) {
        *param_1 = '\0';
      }
      else {
        pcVar2[4] = '\0';
      }
    }
    if ((*param_1 != '\0') && (*param_1 != '%')) {
      return 0;
    }
  }
  return 0x80040006;
}



/* ==== FUN_100020e0 @ 100020e0 ==== 
 * signature: bool __cdecl FUN_100020e0(HKEY param_1, char * param_2, char * param_3, undefined4 param_4, LPSTR param_5)
 * body: 100020e0-1000217c
 */

bool __cdecl FUN_100020e0(HKEY param_1,char *param_2,char *param_3,undefined4 param_4,LPSTR param_5)

{
  char cVar1;
  LSTATUS LVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char local_100 [256];
  
  uVar3 = 0xffffffff;
  do {
    pcVar6 = param_2;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar6 = param_2 + 1;
    cVar1 = *param_2;
    param_2 = pcVar6;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar6 = pcVar6 + -uVar3;
  pcVar8 = local_100;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar8 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar8 = pcVar8 + 1;
  }
  if (param_3 != (char *)0x0) {
    uVar3 = 0xffffffff;
    do {
      pcVar6 = param_3;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar6 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar6;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    pcVar8 = local_100;
    do {
      pcVar7 = pcVar8;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar7 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar7;
    } while (cVar1 != '\0');
    pcVar6 = pcVar6 + -uVar3;
    pcVar8 = pcVar7 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar8 = pcVar8 + 1;
    }
  }
  LVar2 = RegQueryValueA(param_1,local_100,param_5,&param_4);
  return LVar2 == 0;
}



/* ==== FUN_10002180 @ 10002180 ==== 
 * signature: undefined4 __cdecl FUN_10002180(undefined4 param_1)
 * body: 10002180-100021a7
 */

undefined4 __cdecl FUN_10002180(undefined4 param_1)

{
  undefined4 uVar1;
  
  __lock(9);
  uVar1 = DAT_10006fd0;
  DAT_10006fd0 = param_1;
  FUN_100026f0(9);
  return uVar1;
}



/* ==== __callnewh @ 100021b0 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 100021b0-100021ed
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_10006fd0 != (code *)0x0) {
    iVar1 = (*DAT_10006fd0)(_Size);
    if (iVar1 != 0) {
      FUN_100026f0(9);
      return 1;
    }
  }
  FUN_100026f0(9);
  return 0;
}



/* ==== FUN_100021f0 @ 100021f0 ==== 
 * signature: char * __cdecl FUN_100021f0(char * param_1, char * param_2)
 * body: 100021f0-10002225
 */

char * __cdecl FUN_100021f0(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = param_1;
  pcVar2 = param_2;
  while( true ) {
    if (*pcVar2 == '\0') {
      return param_1;
    }
    if (*pcVar1 == '\0') break;
    if (*pcVar2 == *pcVar1) {
      pcVar2 = pcVar2 + 1;
      pcVar1 = pcVar1 + 1;
    }
    else {
      param_1 = param_1 + 1;
      pcVar1 = param_1;
      pcVar2 = param_2;
    }
  }
  return (char *)0x0;
}



/* ==== FID_conflict:_memcpy @ 10002230 ==== 
 * signature: void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
 * body: 10002230-10002266;10002278-1000228a;1000228c-10002298;100022a8-100022cc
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
switchD_100022f9_caseD_1:
        *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
        return _Dst;
      case 2:
switchD_100022f9_caseD_2:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        return _Dst;
      case 3:
switchD_100022f9_caseD_3:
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
        goto switchD_100022f9_caseD_1;
      case 2:
        goto switchD_100022f9_caseD_2;
      case 3:
        goto switchD_100022f9_caseD_3;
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
switchD_10002260_caseD_1:
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      return _Dst;
    case 2:
switchD_10002260_caseD_2:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      return _Dst;
    case 3:
switchD_10002260_caseD_3:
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
      goto switchD_10002260_caseD_1;
    case 2:
      goto switchD_10002260_caseD_2;
    case 3:
      goto switchD_10002260_caseD_3;
    }
  }
  return _Dst;
}



/* ==== FUN_10002299 @ 10002299 ==== 
 * signature: undefined4 __stdcall FUN_10002299(void)
 * body: 10002299-100022a6
 */

undefined4 FUN_10002299(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_100022cd @ 100022cd ==== 
 * signature: undefined4 __fastcall FUN_100022cd(int param_1)
 * body: 100022cd-100022d8
 */

undefined4 __fastcall FUN_100022cd(int param_1)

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



/* ==== FUN_100022d9 @ 100022d9 ==== 
 * signature: undefined4 __fastcall FUN_100022d9(uint param_1, int param_2)
 * body: 100022d9-100022ff;10002310-10002325;10002338-10002345
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_100022d9(uint param_1,int param_2)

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
switchD_100022f9_caseD_0:
      return *(undefined4 *)(unaff_EBP + 8);
    case 2:
switchD_100022f9_caseD_2:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
switchD_100022f9_caseD_3:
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
      goto switchD_100022f9_caseD_0;
    case 2:
      goto switchD_100022f9_caseD_2;
    case 3:
      goto switchD_100022f9_caseD_3;
    }
  }
  *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
  goto switchD_100022f9_caseD_0;
}



/* ==== FUN_10002326 @ 10002326 ==== 
 * signature: undefined4 __stdcall FUN_10002326(void)
 * body: 10002326-10002337
 */

undefined4 FUN_10002326(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined2 *)(unaff_EDI + 2) = *(undefined2 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_10002346 @ 10002346 ==== 
 * signature: undefined4 __fastcall FUN_10002346(uint param_1, int param_2)
 * body: 10002346-10002372;10002374-1000237d
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_10002346(uint param_1,int param_2)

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



/* ==== FUN_10002380 @ 10002380 ==== 
 * signature: undefined4 __stdcall FUN_10002380(undefined4 param_1, int param_2)
 * body: 10002380-100024cc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10002380(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_100062e8 = GetVersion();
    if (DAT_10006184 == 0) {
      if (((char)DAT_100062e8 == '\x03') && ((DAT_100062e8 & 0x80000000) != 0)) {
        FUN_10003580(2);
      }
      hModule = GetModuleHandleA(s_kernel32_dll_10006190);
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,s_IsTNT_10006188);
        if (pFVar1 != (FARPROC)0x0) {
          FUN_10003580(1);
        }
      }
    }
    FUN_10002af0();
    _DAT_100062f4 = DAT_100062e8 >> 8 & 0xff;
    _DAT_100062f0 = DAT_100062e8 & 0xff;
    DAT_10006170 = DAT_10006170 + 1;
    DAT_100062e8 = DAT_100062e8 >> 0x10;
    _DAT_100062ec = _DAT_100062f0 * 0x100 + _DAT_100062f4;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_10002b10();
      return 0;
    }
    DAT_10008270 = GetCommandLineA();
    DAT_10006174 = FUN_100033e0();
    if ((DAT_10008270 != (LPSTR)0x0) && (DAT_10006174 != (LPSTR)0x0)) {
      FUN_10002b20();
      FUN_100033d0();
      __setargv();
      FUN_10002d60();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_10002b10();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_10006170) {
    DAT_10006170 = DAT_10006170 + -1;
    if (DAT_10006320 == 0) {
      FUN_10002840();
    }
    __ioterm();
    __mtterm();
    FUN_10002b10();
    return 1;
  }
  return 0;
}



/* ==== entry @ 100024d0 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 100024d0-1000259d
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_10006170 = DAT_10006170 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_10006170 < 1) {
      return 0;
    }
    DAT_10006170 = DAT_10006170 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_10008274 != (code *)0x0) {
      iVar2 = (*DAT_10008274)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_10002380(param_1,param_2);
      goto LAB_10002549;
    }
LAB_10002557:
    if (iVar1 != 0) goto LAB_1000256a;
  }
  else {
LAB_10002549:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_10001000(param_1);
      goto LAB_10002557;
    }
  }
  if (param_2 == 1) {
    __mtterm();
    FUN_10002b10();
  }
LAB_1000256a:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_10002380(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_10008274 != (code *)0x0)) {
      iVar1 = (*DAT_10008274)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}



/* ==== __amsg_exit @ 100025a0 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 100025a0-100025d3
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 100025d4-100025d7
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_10006180 == 1) || ((DAT_10006180 == 0 && (DAT_10006184 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_100035d0(param_1);
  (*(code *)PTR___exit_1000617c)(0xff);
  return;
}



/* ==== __mtinitlocks @ 100025e0 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 100025e0-10002609
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100061e4);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100061d4);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100061c4);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100061a4);
  return extraout_EAX;
}



/* ==== __mtdeletelocks @ 10002610 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 10002610-10002673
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
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_100061a0)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_100037c0((LPVOID)(&DAT_100061a0)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100061c4);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100061d4);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100061e4);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100061a4);
  return;
}



/* ==== __lock @ 10002680 ==== 
 * signature: void __cdecl __lock(int _File)
 * body: 10002680-100026e7
 * note: Library Function - Single Match  __lock  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lock
   
   Library: Visual Studio 1998 Release */

void __cdecl __lock(int _File)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  piVar1 = &DAT_100061a0 + _File;
  if (*piVar1 == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)FUN_100037e0(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      __amsg_exit(0x11);
    }
    __lock(0x11);
    if (*piVar1 == 0) {
      InitializeCriticalSection(lpCriticalSection);
      *piVar1 = (int)lpCriticalSection;
    }
    else {
      FUN_100037c0(lpCriticalSection);
    }
    FUN_100026f0(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)*piVar1);
  return;
}



/* ==== FUN_100026f0 @ 100026f0 ==== 
 * signature: undefined __cdecl FUN_100026f0(int param_1)
 * body: 100026f0-10002706
 */

void __cdecl FUN_100026f0(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_100061a0)[param_1]);
  return;
}



/* ==== FID_conflict:__lock_file @ 10002710 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 10002710-10002745
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)(s_Runtime_Error__Program__1000686c + 0x1b) < _File) && (_File < (FILE *)0x10006ae9))
  {
    __lock(((int)&_File[-0x800345]._bufsiz >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FUN_10002750 @ 10002750 ==== 
 * signature: undefined __cdecl FUN_10002750(int param_1, int param_2)
 * body: 10002750-10002777
 */

void __cdecl FUN_10002750(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    __lock(param_1 + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}



/* ==== FID_conflict:__lock_file @ 10002780 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 10002780-100027b5
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)(s_Runtime_Error__Program__1000686c + 0x1b) < _File) && (_File < (FILE *)0x10006ae9))
  {
    FUN_100026f0(((int)&_File[-0x800345]._bufsiz >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FUN_100027c0 @ 100027c0 ==== 
 * signature: undefined __cdecl FUN_100027c0(int param_1, int param_2)
 * body: 100027c0-100027e7
 */

void __cdecl FUN_100027c0(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_100026f0(param_1 + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}



/* ==== __cinit @ 100027f0 ==== 
 * signature: int __cdecl __cinit(int param_1)
 * body: 100027f0-1000281f
 * note: Library Function - Single Match  __cinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __cinit(int param_1)

{
  int iVar1;
  
  if (DAT_10008268 != (code *)0x0) {
    (*DAT_10008268)();
  }
  __initterm((undefined4 *)&DAT_10006008,(undefined4 *)&DAT_10006010);
  iVar1 = __initterm((undefined4 *)&DAT_10006000,(undefined4 *)&DAT_10006004);
  return iVar1;
}



/* ==== __exit @ 10002820 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 10002820-10002831
 * note: Library Function - Single Match  __exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(int _Code)

{
  FUN_10002850(_Code,1,0);
  return;
}



/* ==== FUN_10002840 @ 10002840 ==== 
 * signature: undefined __stdcall FUN_10002840(void)
 * body: 10002840-1000284e
 */

void FUN_10002840(void)

{
  FUN_10002850(0,0,1);
  return;
}



/* ==== FUN_10002850 @ 10002850 ==== 
 * signature: undefined __cdecl FUN_10002850(UINT param_1, int param_2, int param_3)
 * body: 10002850-100028d9
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 100028da-100028dc
 */

void __cdecl FUN_10002850(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  FUN_100028e0();
  DAT_10006320 = 1;
  DAT_1000631c = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_1000826c != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_10008264 + -4), DAT_1000826c <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_1000826c <= puVar1);
    }
    __initterm((undefined4 *)&DAT_10006014,(undefined4 *)&DAT_1000601c);
  }
  __initterm((undefined4 *)&DAT_10006020,(undefined4 *)&DAT_10006024);
  if (param_3 != 0) {
    FUN_100028f0();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}



/* ==== FUN_100028e0 @ 100028e0 ==== 
 * signature: undefined __stdcall FUN_100028e0(void)
 * body: 100028e0-100028ea
 */

void FUN_100028e0(void)

{
  __lock(0xd);
  return;
}



/* ==== FUN_100028f0 @ 100028f0 ==== 
 * signature: undefined __stdcall FUN_100028f0(void)
 * body: 100028f0-100028fa
 */

void FUN_100028f0(void)

{
  FUN_100026f0(0xd);
  return;
}



/* ==== __initterm @ 10002900 ==== 
 * signature: undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
 * body: 10002900-1000291f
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



/* ==== __mtinit @ 10002920 ==== 
 * signature: int __cdecl __mtinit(void)
 * body: 10002920-1000297f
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
  DAT_10006324 = TlsAlloc();
  if (DAT_10006324 == 0xffffffff) {
    return 0;
  }
  _Ptd = FUN_10003be0(1,0x74);
  if (_Ptd != (_ptiddata)0x0) {
    BVar1 = TlsSetValue(DAT_10006324,_Ptd);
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



/* ==== __mtterm @ 10002980 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 10002980-100029a0
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_10006324 != 0xffffffff) {
    TlsFree(DAT_10006324);
    DAT_10006324 = 0xffffffff;
  }
  return;
}



/* ==== __initptd @ 100029b0 ==== 
 * signature: void __cdecl __initptd(_ptiddata _Ptd, pthreadlocinfo _Locale)
 * body: 100029b0-100029c2
 * note: Library Function - Single Match  __initptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __initptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __initptd(_ptiddata _Ptd,pthreadlocinfo _Locale)

{
  *(undefined **)(_Ptd->_con_ch_buf + 4) = &DAT_10006b68;
  _Ptd->_holdrand = 1;
  return;
}



/* ==== __getptd @ 100029d0 ==== 
 * signature: _ptiddata __cdecl __getptd(void)
 * body: 100029d0-10002a3e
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
  _Ptd = TlsGetValue(DAT_10006324);
  if (_Ptd == (_ptiddata)0x0) {
    _Ptd = FUN_10003be0(1,0x74);
    if (_Ptd != (_ptiddata)0x0) {
      BVar1 = TlsSetValue(DAT_10006324,_Ptd);
      if (BVar1 != 0) {
        __initptd(_Ptd,unaff_EDI);
        DVar2 = GetCurrentThreadId();
        _Ptd->_tid = DVar2;
        _Ptd->_thandle = 0xffffffff;
        goto LAB_10002a33;
      }
    }
    __amsg_exit(0x10);
  }
LAB_10002a33:
  SetLastError(dwErrCode);
  return _Ptd;
}



/* ==== __freeptd @ 10002a40 ==== 
 * signature: void __cdecl __freeptd(_ptiddata _Ptd)
 * body: 10002a40-10002ae0
 * note: Library Function - Single Match  __freeptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freeptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __freeptd(_ptiddata _Ptd)

{
  if (DAT_10006324 != 0xffffffff) {
    if ((_Ptd != (_ptiddata)0x0) || (_Ptd = TlsGetValue(DAT_10006324), _Ptd != (_ptiddata)0x0)) {
      if (_Ptd->_errmsg != (char *)0x0) {
        FUN_100037c0(_Ptd->_errmsg);
      }
      if (_Ptd->_werrmsg != (wchar_t *)0x0) {
        FUN_100037c0(_Ptd->_werrmsg);
      }
      if (_Ptd->_wnamebuf0 != (wchar_t *)0x0) {
        FUN_100037c0(_Ptd->_wnamebuf0);
      }
      if (_Ptd->_wnamebuf1 != (wchar_t *)0x0) {
        FUN_100037c0(_Ptd->_wnamebuf1);
      }
      if (_Ptd->_wasctimebuf != (wchar_t *)0x0) {
        FUN_100037c0(_Ptd->_wasctimebuf);
      }
      if (_Ptd->_gmtimebuf != (LPVOID)0x0) {
        FUN_100037c0(_Ptd->_gmtimebuf);
      }
      FUN_100037c0(_Ptd);
    }
    TlsSetValue(DAT_10006324,(LPVOID)0x0);
    return;
  }
  return;
}



/* ==== FUN_10002af0 @ 10002af0 ==== 
 * signature: undefined __stdcall FUN_10002af0(void)
 * body: 10002af0-10002b04
 */

void FUN_10002af0(void)

{
  DAT_10008260 = HeapCreate(0,0x1000,0);
  return;
}



/* ==== FUN_10002b10 @ 10002b10 ==== 
 * signature: undefined __stdcall FUN_10002b10(void)
 * body: 10002b10-10002b1c
 */

void FUN_10002b10(void)

{
  HeapDestroy(DAT_10008260);
  return;
}



/* ==== FUN_10002b20 @ 10002b20 ==== 
 * signature: undefined __stdcall FUN_10002b20(void)
 * body: 10002b20-10002cfa
 */

void FUN_10002b20(void)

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
  
  puVar1 = (undefined4 *)FUN_100037e0(0x480);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_10008150 = 0x20;
  DAT_10008160 = puVar1;
  if (puVar1 < puVar1 + 0x120) {
    do {
      *(undefined1 *)(puVar1 + 1) = 0;
      puVar6 = puVar1 + 9;
      *puVar1 = 0xffffffff;
      *(undefined1 *)((int)puVar1 + 5) = 10;
      puVar1[2] = 0;
      puVar1 = puVar6;
    } while (puVar6 < DAT_10008160 + 0x120);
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
    if ((int)DAT_10008150 < (int)UVar4) {
      piVar7 = &DAT_10008164;
      do {
        puVar1 = (undefined4 *)FUN_100037e0(0x480);
        UVar5 = DAT_10008150;
        if (puVar1 == (undefined4 *)0x0) break;
        *piVar7 = (int)puVar1;
        DAT_10008150 = DAT_10008150 + 0x20;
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
      } while ((int)DAT_10008150 < (int)UVar4);
    }
    uVar8 = 0;
    if (0 < (int)UVar5) {
      do {
        if (((*(HANDLE *)pbVar3 != (HANDLE)0xffffffff) && ((*pUVar10 & 1) != 0)) &&
           (DVar2 = GetFileType(*(HANDLE *)pbVar3), DVar2 != 0)) {
          puVar1 = (undefined4 *)
                   ((uVar8 & 0x1f) * 0x24 +
                   *(int *)((int)&DAT_10008160 + ((int)(uVar8 & 0xffffffe7) >> 3)));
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
    piVar7 = (int *)((int)DAT_10008160 + iVar9);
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
  SetHandleCount(DAT_10008150);
  return;
}



/* ==== __ioterm @ 10002d00 ==== 
 * signature: void __cdecl __ioterm(void)
 * body: 10002d00-10002d54
 * note: Library Function - Single Match  __ioterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ioterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __ioterm(void)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = &DAT_10008160;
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
      FUN_100037c0((LPVOID)*puVar2);
    }
    puVar2 = puVar2 + 1;
  } while (puVar2 < &DAT_10008260);
  return;
}



/* ==== FUN_10002d60 @ 10002d60 ==== 
 * signature: undefined __stdcall FUN_10002d60(void)
 * body: 10002d60-10002e3a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10002d60(void)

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
  cVar1 = *DAT_10006174;
  pcVar6 = DAT_10006174;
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
  piVar2 = (int *)FUN_100037e0(iVar7 * 4 + 4);
  _DAT_10006304 = piVar2;
  if (piVar2 == (int *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = *DAT_10006174;
  pcVar6 = DAT_10006174;
  do {
    if (cVar1 == '\0') {
      FUN_100037c0(DAT_10006174);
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
      iVar7 = FUN_100037e0(~uVar3);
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



/* ==== __setargv @ 10002e40 ==== 
 * signature: int __cdecl __setargv(void)
 * body: 10002e40-10002eda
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
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_10007038,0x104);
  _DAT_10006314 = &DAT_10007038;
  pbVar2 = &DAT_10007038;
  if (*DAT_10008270 != 0) {
    pbVar2 = DAT_10008270;
  }
  parse_cmdline(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_100037e0(local_8 * 4 + local_4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  parse_cmdline(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_100062fc = puVar1;
  _DAT_100062f8 = local_8 + -1;
  return local_8 + -1;
}



/* ==== parse_cmdline @ 10002ee0 ==== 
 * signature: undefined __cdecl parse_cmdline(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 10002ee0-100030b1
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
      if (((*(byte *)((int)&DAT_10006358 + *pbVar6 + 1) & 4) != 0) &&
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
      if ((*(byte *)((int)&DAT_10006358 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar6;
          param_3 = param_3 + 1;
        }
        pbVar6 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_10002f50;
      param_1 = pbVar6;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_10002f50:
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
          if ((*(byte *)((int)&DAT_10006358 + bVar1 + 1) & 4) != 0) {
            pbVar6 = pbVar6 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_5 = *param_5 + 1;
          goto LAB_10003081;
        }
        pbVar4 = param_3;
        if ((*(byte *)((int)&DAT_10006358 + bVar1 + 1) & 4) != 0) {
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
LAB_10003081:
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



/* ==== FUN_100030c0 @ 100030c0 ==== 
 * signature: undefined4 __cdecl FUN_100030c0(int param_1)
 * body: 100030c0-100032e2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_100030c0(int param_1)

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
  if (CodePage == DAT_1000645c) {
    FUN_100026f0(0x19);
    return 0;
  }
  if (CodePage == 0) {
    setSBCS();
    FUN_100026f0(0x19);
    return 0;
  }
  local_18 = 0;
  pUVar3 = &DAT_10006480;
  do {
    if (*pUVar3 == CodePage) {
      uVar6 = 0;
      puVar10 = &DAT_10006358;
      for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      do {
        pbVar9 = &DAT_10006490 + (local_18 * 6 + uVar6) * 8;
        bVar2 = *pbVar9;
        while ((bVar2 != 0 && (pbVar9[1] != 0))) {
          uVar7 = (uint)*pbVar9;
          if (uVar7 <= pbVar9[1]) {
            bVar2 = (&DAT_10006478)[uVar6];
            do {
              pbVar1 = (byte *)((int)&DAT_10006358 + uVar7 + 1);
              *pbVar1 = *pbVar1 | bVar2;
              uVar7 = uVar7 + 1;
            } while (uVar7 <= pbVar9[1]);
          }
          pbVar9 = pbVar9 + 2;
          bVar2 = *pbVar9;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < 4);
      DAT_1000645c = CodePage;
      _DAT_10006460 = _CPtoLCID(CodePage);
      DAT_1000646c = *(undefined4 *)(&DAT_10006488 + local_18 * 0x30);
      DAT_10006468 = *(undefined4 *)(&DAT_10006484 + local_18 * 0x30);
      DAT_10006470 = *(undefined4 *)(local_18 * 0x30 + 0x1000648c);
      FUN_100026f0(0x19);
      return 0;
    }
    pUVar3 = pUVar3 + 0xc;
    local_18 = local_18 + 1;
  } while (pUVar3 < &DAT_10006570);
  BVar4 = GetCPInfo(CodePage,&local_14);
  if (BVar4 == 1) {
    puVar10 = &DAT_10006358;
    for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
    *(undefined1 *)puVar10 = 0;
    if (local_14.MaxCharSize < 2) {
      _DAT_10006460 = 0;
      DAT_1000645c = 0;
    }
    else {
      pBVar8 = local_14.LeadByte;
      while ((local_14.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
        uVar6 = (uint)*pBVar8;
        if (uVar6 <= pBVar8[1]) {
          do {
            pbVar9 = (byte *)((int)&DAT_10006358 + uVar6 + 1);
            *pbVar9 = *pbVar9 | 4;
            uVar6 = uVar6 + 1;
          } while (uVar6 <= pBVar8[1]);
        }
        pBVar8 = pBVar8 + 2;
        local_14.LeadByte[0] = *pBVar8;
      }
      uVar6 = 1;
      do {
        pbVar9 = (byte *)((int)&DAT_10006358 + uVar6 + 1);
        *pbVar9 = *pbVar9 | 8;
        uVar6 = uVar6 + 1;
      } while (uVar6 < 0xff);
      DAT_1000645c = CodePage;
      _DAT_10006460 = _CPtoLCID(CodePage);
    }
    DAT_10006468 = 0;
    DAT_1000646c = 0;
    DAT_10006470 = 0;
    FUN_100026f0(0x19);
    return 0;
  }
  if (DAT_10006474 == 0) {
    FUN_100026f0(0x19);
    return 0xffffffff;
  }
  setSBCS();
  FUN_100026f0(0x19);
  return 0;
}



/* ==== getSystemCP @ 100032f0 ==== 
 * signature: int __cdecl getSystemCP(int param_1)
 * body: 100032f0-1000333c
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
    DAT_10006474 = 1;
                    /* WARNING: Could not recover jumptable at 0x1000330d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_10006474 = 1;
                    /* WARNING: Could not recover jumptable at 0x10003322. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_10006c08;
  }
  DAT_10006474 = (uint)bVar2;
  return param_1;
}



/* ==== _CPtoLCID @ 10003340 ==== 
 * signature: undefined4 __cdecl _CPtoLCID(undefined4 param_1)
 * body: 10003340-10003377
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



/* ==== setSBCS @ 100033a0 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 100033a0-100033cb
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
  
  puVar2 = &DAT_10006358;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_10006468 = 0;
  DAT_1000645c = 0;
  _DAT_10006460 = 0;
  DAT_1000646c = 0;
  DAT_10006470 = 0;
  return;
}



/* ==== FUN_100033d0 @ 100033d0 ==== 
 * signature: undefined __stdcall FUN_100033d0(void)
 * body: 100033d0-100033da
 */

void FUN_100033d0(void)

{
  FUN_100030c0(-3);
  return;
}



/* ==== FUN_100033e0 @ 100033e0 ==== 
 * signature: LPSTR __stdcall FUN_100033e0(void)
 * body: 100033e0-1000357a
 */

LPSTR FUN_100033e0(void)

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
  if (DAT_10006574 == 0) {
    pWVar3 = GetEnvironmentStringsW();
    if (pWVar3 == (LPWCH)0x0) {
      local_4 = (LPWCH)GetEnvironmentStrings();
      if (local_4 == (LPWCH)0x0) {
        return (LPSTR)0x0;
      }
      DAT_10006574 = 2;
    }
    else {
      DAT_10006574 = 1;
    }
  }
  if (DAT_10006574 != 1) {
    if (DAT_10006574 != 2) {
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
    pCVar4 = (LPSTR)FUN_100037e0((SIZE_T)pcVar7);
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
  if ((cbMultiByte != 0) && (pCVar4 = (LPSTR)FUN_100037e0(cbMultiByte), pCVar4 != (LPSTR)0x0)) {
    iVar10 = WideCharToMultiByte(0,0,pWVar3,iVar10,pCVar4,cbMultiByte,(LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar10 == 0) {
      FUN_100037c0(pCVar4);
      pCVar4 = (LPSTR)0x0;
    }
    FreeEnvironmentStringsW(pWVar3);
    return pCVar4;
  }
  FreeEnvironmentStringsW(pWVar3);
  return (LPSTR)0x0;
}



/* ==== FUN_10003580 @ 10003580 ==== 
 * signature: undefined __cdecl FUN_10003580(undefined4 param_1)
 * body: 10003580-10003589
 */

void __cdecl FUN_10003580(undefined4 param_1)

{
  DAT_10006184 = param_1;
  return;
}



/* ==== __FF_MSGBANNER @ 10003590 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 10003590-100035cc
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_10006180 == 1) || ((DAT_10006180 == 0 && (DAT_10006184 == 1)))) {
    FUN_100035d0(0xfc);
    if (DAT_10006868 != (code *)0x0) {
      (*DAT_10006868)();
    }
    FUN_100035d0(0xff);
  }
  return;
}



/* ==== FUN_100035d0 @ 100035d0 ==== 
 * signature: undefined __cdecl FUN_100035d0(int param_1)
 * body: 100035d0-100037bd
 */

void __cdecl FUN_100035d0(int param_1)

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
  piVar4 = &DAT_100067e0;
  do {
    if (*piVar4 == param_1) break;
    piVar4 = piVar4 + 2;
    iVar2 = iVar2 + 1;
  } while (piVar4 < &DAT_10006868);
  if ((&DAT_100067e0)[iVar2 * 2] == param_1) {
    if ((DAT_10006180 == 1) || ((DAT_10006180 == 0 && (DAT_10006184 == 1)))) {
      hFile = *(HANDLE *)(DAT_10008160 + 0x48);
      if (hFile == (HANDLE)0xffffffff) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar8 = *(char **)(iVar2 * 8 + 0x100067e4);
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
        pcVar8 = s_<program_name_unknown>_100062cc;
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
        FUN_10003bb0(pcVar8,&DAT_10006268,3);
      }
      pcVar9 = s_Runtime_Error__Program__1000686c;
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
      pcVar8 = (char *)&DAT_10006260;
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
      pcVar8 = *(char **)(iVar2 * 8 + 0x100067e4);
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
      ___crtMessageBoxA(local_1a4,s_Microsoft_Visual_C___Runtime_Lib_100062a4,0x12010);
      return;
    }
  }
  return;
}



/* ==== FUN_100037c0 @ 100037c0 ==== 
 * signature: undefined __cdecl FUN_100037c0(LPVOID param_1)
 * body: 100037c0-100037d7
 */

void __cdecl FUN_100037c0(LPVOID param_1)

{
  if (param_1 != (LPVOID)0x0) {
    HeapFree(DAT_10008260,0,param_1);
  }
  return;
}



/* ==== FUN_100037e0 @ 100037e0 ==== 
 * signature: undefined __cdecl FUN_100037e0(SIZE_T param_1)
 * body: 100037e0-100037f3
 */

void __cdecl FUN_100037e0(SIZE_T param_1)

{
  FUN_10003800(param_1,DAT_10006c0c);
  return;
}



/* ==== FUN_10003800 @ 10003800 ==== 
 * signature: int __cdecl FUN_10003800(SIZE_T param_1, int param_2)
 * body: 10003800-1000383f
 */

int __cdecl FUN_10003800(SIZE_T param_1,int param_2)

{
  int iVar1;
  
  if (0xffffffe0 < param_1) {
    return 0;
  }
  if (param_1 == 0) {
    param_1 = 1;
  }
  while( true ) {
    iVar1 = FUN_10003840(param_1);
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



/* ==== FUN_10003840 @ 10003840 ==== 
 * signature: undefined __cdecl FUN_10003840(SIZE_T param_1)
 * body: 10003840-10003854
 */

void __cdecl FUN_10003840(SIZE_T param_1)

{
  HeapAlloc(DAT_10008260,0,param_1);
  return;
}



/* ==== FUN_10003860 @ 10003860 ==== 
 * signature: undefined __stdcall FUN_10003860(void)
 * body: 10003860-10003926
 */

void FUN_10003860(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (DAT_1000713c == 0) {
    DAT_1000713c = 0x200;
  }
  else if (DAT_1000713c < 0x14) {
    DAT_1000713c = 0x14;
  }
  DAT_10007140 = FUN_10003be0(DAT_1000713c,4);
  if (DAT_10007140 == (LPVOID)0x0) {
    DAT_1000713c = 0x14;
    DAT_10007140 = FUN_10003be0(0x14,4);
    if (DAT_10007140 == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_10006888;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_10007140 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar4 = 0;
  puVar5 = &DAT_10006898;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_10008160 + ((int)(uVar4 & 0xffffffe7) >> 3)) +
                    (uVar4 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar5 = 0xffffffff;
    }
    puVar5 = puVar5 + 8;
    uVar4 = uVar4 + 1;
  } while (puVar5 < &DAT_100068f8);
  return;
}



/* ==== FUN_10003927 @ 10003927 ==== 
 * signature: undefined FUN_10003927(void)
 * body: 10003927-10003927
 */

void FUN_10003927(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003928 @ 10003928 ==== 
 * signature: undefined FUN_10003928(void)
 * body: 10003928-10003928
 */

void FUN_10003928(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003929 @ 10003929 ==== 
 * signature: undefined FUN_10003929(void)
 * body: 10003929-10003929
 */

void FUN_10003929(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000392a @ 1000392a ==== 
 * signature: undefined FUN_1000392a(void)
 * body: 1000392a-1000392a
 */

void FUN_1000392a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000392b @ 1000392b ==== 
 * signature: undefined FUN_1000392b(void)
 * body: 1000392b-1000392b
 */

void FUN_1000392b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000392c @ 1000392c ==== 
 * signature: undefined FUN_1000392c(void)
 * body: 1000392c-1000392c
 */

void FUN_1000392c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000392d @ 1000392d ==== 
 * signature: undefined FUN_1000392d(void)
 * body: 1000392d-1000392d
 */

void FUN_1000392d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000392e @ 1000392e ==== 
 * signature: undefined FUN_1000392e(void)
 * body: 1000392e-1000392e
 */

void FUN_1000392e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000392f @ 1000392f ==== 
 * signature: undefined FUN_1000392f(void)
 * body: 1000392f-1000392f
 */

void FUN_1000392f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003930 @ 10003930 ==== 
 * signature: undefined FUN_10003930(void)
 * body: 10003930-10003943
 */

void FUN_10003930(void)

{
  FUN_10003a00();
  if (DAT_1000631c != '\0') {
    FUN_10003c40();
    return;
  }
  return;
}



/* ==== FUN_10003944 @ 10003944 ==== 
 * signature: undefined FUN_10003944(void)
 * body: 10003944-10003944
 */

void FUN_10003944(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003945 @ 10003945 ==== 
 * signature: undefined FUN_10003945(void)
 * body: 10003945-10003945
 */

void FUN_10003945(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003946 @ 10003946 ==== 
 * signature: undefined FUN_10003946(void)
 * body: 10003946-10003946
 */

void FUN_10003946(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003947 @ 10003947 ==== 
 * signature: undefined FUN_10003947(void)
 * body: 10003947-10003947
 */

void FUN_10003947(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003948 @ 10003948 ==== 
 * signature: undefined FUN_10003948(void)
 * body: 10003948-10003948
 */

void FUN_10003948(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003949 @ 10003949 ==== 
 * signature: undefined FUN_10003949(void)
 * body: 10003949-10003949
 */

void FUN_10003949(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000394a @ 1000394a ==== 
 * signature: undefined FUN_1000394a(void)
 * body: 1000394a-1000394a
 */

void FUN_1000394a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000394b @ 1000394b ==== 
 * signature: undefined FUN_1000394b(void)
 * body: 1000394b-1000394b
 */

void FUN_1000394b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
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



/* ==== __fflush_lk @ 10003950 ==== 
 * signature: int __cdecl __fflush_lk(FILE * param_1)
 * body: 10003950-1000398b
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
    iVar1 = FUN_10003ce0(param_1->_file);
    return (iVar1 == 0) - 1;
  }
  return 0;
}



/* ==== __flush @ 10003990 ==== 
 * signature: int __cdecl __flush(FILE * _File)
 * body: 10003990-100039f3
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



/* ==== FUN_10003a00 @ 10003a00 ==== 
 * signature: undefined __stdcall FUN_10003a00(void)
 * body: 10003a00-10003a00
 */

void FUN_10003a00(void)

{
  FUN_10003a10(1);
  return;
}



/* ==== FUN_10003a02 @ 10003a02 ==== 
 * signature: undefined FUN_10003a02(void)
 * body: 10003a02-10003a0a
 */

void FUN_10003a02(void)

{
  int unaff_retaddr;
  
  FUN_10003a10(unaff_retaddr);
  return;
}



/* ==== FUN_10003a0b @ 10003a0b ==== 
 * signature: undefined FUN_10003a0b(void)
 * body: 10003a0b-10003a0b
 */

void FUN_10003a0b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003a0c @ 10003a0c ==== 
 * signature: undefined FUN_10003a0c(void)
 * body: 10003a0c-10003a0c
 */

void FUN_10003a0c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003a0d @ 10003a0d ==== 
 * signature: undefined FUN_10003a0d(void)
 * body: 10003a0d-10003a0d
 */

void FUN_10003a0d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003a0e @ 10003a0e ==== 
 * signature: undefined FUN_10003a0e(void)
 * body: 10003a0e-10003a0e
 */

void FUN_10003a0e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003a0f @ 10003a0f ==== 
 * signature: undefined FUN_10003a0f(void)
 * body: 10003a0f-10003a0f
 */

void FUN_10003a0f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003a10 @ 10003a10 ==== 
 * signature: int __cdecl FUN_10003a10(int param_1)
 * body: 10003a10-10003ac8
 */

int __cdecl FUN_10003a10(int param_1)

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
    iVar2 = *(int *)(DAT_10007140 + iVar3);
    if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0xc) & 0x83) != 0)) {
      FUN_10002750(iVar4,iVar2);
      pFVar1 = *(FILE **)(DAT_10007140 + iVar3);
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
      FUN_100027c0(iVar4,*(int *)(DAT_10007140 + iVar3));
    }
    iVar3 = iVar3 + 4;
    iVar4 = iVar4 + 1;
  } while (iVar3 < 0x800);
  FUN_100026f0(2);
  if (param_1 != 1) {
    iVar5 = local_4;
  }
  return iVar5;
}



/* ==== ___crtMessageBoxA @ 10003ad0 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 10003ad0-10003b61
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
  if (DAT_10006b20 != (FARPROC)0x0) {
LAB_10003b1f:
    if (DAT_10006b24 != (FARPROC)0x0) {
      iVar1 = (*DAT_10006b24)();
    }
    if ((iVar1 != 0) && (DAT_10006b28 != (FARPROC)0x0)) {
      iVar1 = (*DAT_10006b28)(iVar1);
    }
    iVar1 = (*DAT_10006b20)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA(s_user32_dll_10006b5c);
  if (hModule != (HMODULE)0x0) {
    DAT_10006b20 = GetProcAddress(hModule,s_MessageBoxA_10006b50);
    if (DAT_10006b20 != (FARPROC)0x0) {
      DAT_10006b24 = GetProcAddress(hModule,s_GetActiveWindow_10006b40);
      DAT_10006b28 = GetProcAddress(hModule,s_GetLastActivePopup_10006b2c);
      goto LAB_10003b1f;
    }
  }
  return 0;
}



/* ==== FUN_10003b70 @ 10003b70 ==== 
 * signature: char * __cdecl FUN_10003b70(char * param_1, char * param_2, int param_3)
 * body: 10003b70-10003ba0
 */

char * __cdecl FUN_10003b70(char *param_1,char *param_2,int param_3)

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



/* ==== FUN_10003bb0 @ 10003bb0 ==== 
 * signature: char * __cdecl FUN_10003bb0(char * param_1, char * param_2, int param_3)
 * body: 10003bb0-10003bd3
 */

char * __cdecl FUN_10003bb0(char *param_1,char *param_2,int param_3)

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



/* ==== FUN_10003be0 @ 10003be0 ==== 
 * signature: LPVOID __cdecl FUN_10003be0(int param_1, int param_2)
 * body: 10003be0-10003c31
 */

LPVOID __cdecl FUN_10003be0(int param_1,int param_2)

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
      pvVar1 = HeapAlloc(DAT_10008260,8,dwBytes);
    }
    else {
      pvVar1 = (LPVOID)0x0;
    }
    if (pvVar1 != (LPVOID)0x0) {
      return pvVar1;
    }
    if (DAT_10006c0c == 0) {
      return (LPVOID)0x0;
    }
    iVar2 = __callnewh(dwBytes);
  } while (iVar2 != 0);
  return (LPVOID)0x0;
}



/* ==== FUN_10003c40 @ 10003c40 ==== 
 * signature: int __stdcall FUN_10003c40(void)
 * body: 10003c40-10003cd7
 */

int FUN_10003c40(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = 3;
  __lock(2);
  if (3 < DAT_1000713c) {
    iVar2 = 0xc;
    do {
      _File = *(FILE **)(DAT_10007140 + iVar2);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83) != 0) {
          iVar1 = _fclose(_File);
          if (iVar1 != -1) {
            iVar3 = iVar3 + 1;
          }
        }
        if (0x4f < iVar2) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_10007140 + iVar2) + 0x20));
          FUN_100037c0(*(LPVOID *)(DAT_10007140 + iVar2));
          *(undefined4 *)(DAT_10007140 + iVar2) = 0;
        }
      }
      iVar2 = iVar2 + 4;
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_1000713c);
  }
  FUN_100026f0(2);
  return iVar3;
}



/* ==== FUN_10003ce0 @ 10003ce0 ==== 
 * signature: undefined4 __cdecl FUN_10003ce0(uint param_1)
 * body: 10003ce0-10003d81
 */

undefined4 __cdecl FUN_10003ce0(uint param_1)

{
  int iVar1;
  HANDLE hFile;
  BOOL BVar2;
  ulong *puVar3;
  int *piVar4;
  DWORD DVar5;
  undefined4 uVar6;
  
  if (DAT_10008150 <= param_1) {
LAB_10003d6e:
    piVar4 = FUN_100040d0();
    *piVar4 = 9;
    return 0xffffffff;
  }
  piVar4 = (int *)((int)&DAT_10008160 + ((int)(param_1 & 0xffffffe7) >> 3));
  iVar1 = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) == 0) goto LAB_10003d6e;
  __lock_fhandle(param_1);
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) != 0) {
    DVar5 = 0;
    hFile = (HANDLE)FUN_10004230(param_1);
    BVar2 = FlushFileBuffers(hFile);
    if (BVar2 == 0) {
      DVar5 = GetLastError();
    }
    uVar6 = 0;
    if (DVar5 == 0) goto LAB_10003d5f;
    puVar3 = FUN_100040e0();
    *puVar3 = DVar5;
  }
  uVar6 = 0xffffffff;
  piVar4 = FUN_100040d0();
  *piVar4 = 9;
LAB_10003d5f:
  __unlock_fhandle(param_1);
  return uVar6;
}



/* ==== __write @ 10003d90 ==== 
 * signature: int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
 * body: 10003d90-10003e07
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
  
  if (((uint)_FileHandle < DAT_10008150) &&
     ((*(byte *)(*(int *)((int)&DAT_10008160 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __write_lk(_FileHandle,_Buf,_MaxCharCount);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_100040d0();
  *piVar2 = 9;
  puVar3 = FUN_100040e0();
  *puVar3 = 0;
  return -1;
}



/* ==== __write_lk @ 10003e10 ==== 
 * signature: int __cdecl __write_lk(uint param_1, char * param_2, uint param_3)
 * body: 10003e10-1000400a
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
  local_410 = (int *)((int)&DAT_10008160 + ((int)(param_1 & 0xffffffe7) >> 3));
  local_40c = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*local_410 + 4 + local_40c) & 0x20) != 0) {
    __lseek_lk(param_1,0,2);
  }
  if ((*(byte *)((undefined4 *)(local_40c + *local_410) + 1) & 0x80) == 0) {
    BVar2 = WriteFile(*(HANDLE *)(local_40c + *local_410),param_2,param_3,&local_414,
                      (LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
LAB_10003f44:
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
      if (BVar2 == 0) goto LAB_10003f44;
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
    piVar3 = FUN_100040d0();
    *piVar3 = 0x1c;
    puVar4 = FUN_100040e0();
    *puVar4 = 0;
    return -1;
  }
  if (local_418 != 5) {
    __dosmaperr(local_418);
    return -1;
  }
  piVar3 = FUN_100040d0();
  *piVar3 = 9;
  puVar4 = FUN_100040e0();
  *puVar4 = 5;
  return -1;
}



/* ==== __freebuf @ 10004010 ==== 
 * signature: void __cdecl __freebuf(FILE * _File)
 * body: 10004010-10004048
 * note: Library Function - Single Match  __freebuf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freebuf
   
   Library: Visual Studio 1998 Release */

void __cdecl __freebuf(FILE *_File)

{
  if (((_File->_flag & 0x83U) != 0) && ((_File->_flag & 8U) != 0)) {
    FUN_100037c0(_File->_base);
    _File->_ptr = (char *)0x0;
    _File->_flag = _File->_flag & 0xfffffbf7;
    _File->_base = (char *)0x0;
    _File->_cnt = 0;
  }
  return;
}



/* ==== __dosmaperr @ 10004050 ==== 
 * signature: void __cdecl __dosmaperr(ulong param_1)
 * body: 10004050-100040c2
 * note: Library Function - Single Match  __dosmaperr  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __dosmaperr
   
   Library: Visual Studio 1998 Release */

void __cdecl __dosmaperr(ulong param_1)

{
  ulong *puVar1;
  undefined **ppuVar2;
  int *piVar3;
  int iVar4;
  
  puVar1 = FUN_100040e0();
  iVar4 = 0;
  *puVar1 = param_1;
  ppuVar2 = (undefined **)&DAT_10006c38;
  do {
    if (*ppuVar2 == (undefined *)param_1) {
      piVar3 = FUN_100040d0();
      *piVar3 = *(int *)(iVar4 * 8 + 0x10006c3c);
      return;
    }
    ppuVar2 = ppuVar2 + 2;
    iVar4 = iVar4 + 1;
  } while (ppuVar2 < &PTR_FUN_10006da0);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    piVar3 = FUN_100040d0();
    *piVar3 = 0xd;
    return;
  }
  if ((0xbb < param_1) && (param_1 < 0xcb)) {
    piVar3 = FUN_100040d0();
    *piVar3 = 8;
    return;
  }
  piVar3 = FUN_100040d0();
  *piVar3 = 0x16;
  return;
}



/* ==== FUN_100040d0 @ 100040d0 ==== 
 * signature: int * __stdcall FUN_100040d0(void)
 * body: 100040d0-100040d8
 */

int * FUN_100040d0(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}



/* ==== FUN_100040e0 @ 100040e0 ==== 
 * signature: ulong * __stdcall FUN_100040e0(void)
 * body: 100040e0-100040e8
 */

ulong * FUN_100040e0(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}



/* ==== _fclose @ 100040f0 ==== 
 * signature: int __cdecl _fclose(FILE * _File)
 * body: 100040f0-1000412e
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



/* ==== __fclose_lk @ 10004130 ==== 
 * signature: int __cdecl __fclose_lk(FILE * param_1)
 * body: 10004130-1000418e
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
      FUN_100037c0(param_1->_tmpfname);
      param_1->_tmpfname = (char *)0x0;
    }
  }
  param_1->_flag = 0;
  return iVar2;
}



/* ==== __free_osfhnd @ 10004190 ==== 
 * signature: int __cdecl __free_osfhnd(int param_1)
 * body: 10004190-10004220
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
  
  if ((uint)param_1 < DAT_10008150) {
    piVar3 = (int *)((int)&DAT_10008160 + ((int)(param_1 & 0xffffffe7U) >> 3));
    iVar1 = (param_1 & 0x1fU) * 0x24;
    piVar2 = (int *)(*piVar3 + iVar1);
    if (((*(byte *)(piVar2 + 1) & 1) != 0) && (*piVar2 != -1)) {
      if (DAT_10006184 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_100041f5;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_100041f5:
      *(undefined4 *)(*piVar3 + iVar1) = 0xffffffff;
      return 0;
    }
  }
  piVar3 = FUN_100040d0();
  *piVar3 = 9;
  puVar4 = FUN_100040e0();
  *puVar4 = 0;
  return -1;
}



/* ==== FUN_10004230 @ 10004230 ==== 
 * signature: undefined4 __cdecl FUN_10004230(uint param_1)
 * body: 10004230-10004279
 */

undefined4 __cdecl FUN_10004230(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  ulong *puVar3;
  
  if ((param_1 < DAT_10008150) &&
     (puVar1 = (undefined4 *)
               (*(int *)((int)&DAT_10008160 + ((int)(param_1 & 0xffffffe7) >> 3)) +
               (param_1 & 0x1f) * 0x24), (*(byte *)(puVar1 + 1) & 1) != 0)) {
    return *puVar1;
  }
  piVar2 = FUN_100040d0();
  *piVar2 = 9;
  puVar3 = FUN_100040e0();
  *puVar3 = 0;
  return 0xffffffff;
}



/* ==== __lock_fhandle @ 10004280 ==== 
 * signature: int __cdecl __lock_fhandle(int _Filehandle)
 * body: 10004280-100042e0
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
  
  piVar1 = (int *)((int)&DAT_10008160 + ((int)(_Filehandle & 0xffffffe7U) >> 3));
  iVar2 = (_Filehandle & 0x1fU) * 0x24;
  iVar3 = *piVar1 + iVar2;
  if (*(int *)(iVar3 + 8) == 0) {
    __lock(0x11);
    if (*(int *)(iVar3 + 8) == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0xc));
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
    }
    FUN_100026f0(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(*piVar1 + iVar2 + 0xc));
  return extraout_EAX;
}



/* ==== __unlock_fhandle @ 100042f0 ==== 
 * signature: void __cdecl __unlock_fhandle(int _Filehandle)
 * body: 100042f0-10004317
 * note: Library Function - Single Match  __unlock_fhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __unlock_fhandle
   
   Library: Visual Studio 1998 Release */

void __cdecl __unlock_fhandle(int _Filehandle)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             (*(int *)((int)&DAT_10008160 + ((int)(_Filehandle & 0xffffffe7U) >> 3)) +
              (_Filehandle & 0x1fU) * 0x24 + 0xc));
  return;
}



/* ==== __lseek_lk @ 10004320 ==== 
 * signature: DWORD __cdecl __lseek_lk(uint param_1, LONG param_2, DWORD param_3)
 * body: 10004320-100043a1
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
  
  hFile = (HANDLE)FUN_10004230(param_1);
  if (hFile == (HANDLE)0xffffffff) {
    piVar2 = FUN_100040d0();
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
  pbVar1 = (byte *)(*(int *)((int)&DAT_10008160 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                   (param_1 & 0x1f) * 0x24);
  *pbVar1 = *pbVar1 & 0xfd;
  return DVar3;
}



/* ==== FUN_100043b0 @ 100043b0 ==== 
 * signature: undefined8 __stdcall FUN_100043b0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 100043b0-10004417
 */

undefined8 FUN_100043b0(uint param_1,uint param_2,uint param_3,uint param_4)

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



/* ==== FUN_10004418 @ 10004418 ==== 
 * signature: undefined FUN_10004418(void)
 * body: 10004418-10004418
 */

void FUN_10004418(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004419 @ 10004419 ==== 
 * signature: undefined FUN_10004419(void)
 * body: 10004419-10004419
 */

void FUN_10004419(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000441a @ 1000441a ==== 
 * signature: undefined FUN_1000441a(void)
 * body: 1000441a-1000441a
 */

void FUN_1000441a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000441b @ 1000441b ==== 
 * signature: undefined FUN_1000441b(void)
 * body: 1000441b-1000441b
 */

void FUN_1000441b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000441c @ 1000441c ==== 
 * signature: undefined FUN_1000441c(void)
 * body: 1000441c-1000441c
 */

void FUN_1000441c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000441d @ 1000441d ==== 
 * signature: undefined FUN_1000441d(void)
 * body: 1000441d-1000441d
 */

void FUN_1000441d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000441e @ 1000441e ==== 
 * signature: undefined FUN_1000441e(void)
 * body: 1000441e-1000441e
 */

void FUN_1000441e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000441f @ 1000441f ==== 
 * signature: undefined FUN_1000441f(void)
 * body: 1000441f-1000441f
 */

void FUN_1000441f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004420 @ 10004420 ==== 
 * signature: undefined8 __stdcall FUN_10004420(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 10004420-10004440
 */

undefined8 FUN_10004420(uint param_1,uint param_2,uint param_3,uint param_4)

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



/* ==== FUN_10004441 @ 10004441 ==== 
 * signature: undefined FUN_10004441(void)
 * body: 10004441-10004494
 */

undefined8 FUN_10004441(undefined4 param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  ulonglong uVar1;
  longlong lVar2;
  uint in_EAX;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  uVar4 = param_2;
  uVar5 = param_3;
  uVar3 = param_4;
  do {
    uVar6 = in_EAX & 1;
    in_EAX = in_EAX >> 1;
    uVar3 = (uint)(CONCAT14(uVar6 != 0,uVar3) >> 1);
    uVar6 = uVar5 & 1;
    uVar5 = uVar5 >> 1;
    uVar4 = (uint)(CONCAT14(uVar6 != 0,uVar4) >> 1);
  } while (in_EAX != 0);
  uVar1 = CONCAT44(uVar5,uVar4) / (ulonglong)uVar3;
  uVar3 = (int)uVar1 * param_5;
  lVar2 = (uVar1 & 0xffffffff) * (ulonglong)param_4;
  uVar5 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar4 = (uint)lVar2;
  uVar6 = uVar5 + uVar3;
  if (((CARRY4(uVar5,uVar3)) || (param_3 < uVar6)) || ((param_3 <= uVar6 && (param_2 < uVar4)))) {
    bVar7 = uVar4 < param_4;
    uVar4 = uVar4 - param_4;
    uVar6 = (uVar6 - param_5) - (uint)bVar7;
  }
  return CONCAT44(-(uint)(uVar4 - param_2 != 0) - ((uVar6 - param_3) - (uint)(uVar4 < param_2)),
                  -(uVar4 - param_2));
}



/* ==== FUN_10004495 @ 10004495 ==== 
 * signature: undefined FUN_10004495(void)
 * body: 10004495-10004495
 */

void FUN_10004495(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004496 @ 10004496 ==== 
 * signature: undefined FUN_10004496(void)
 * body: 10004496-10004496
 */

void FUN_10004496(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004497 @ 10004497 ==== 
 * signature: undefined FUN_10004497(void)
 * body: 10004497-10004497
 */

void FUN_10004497(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004498 @ 10004498 ==== 
 * signature: undefined FUN_10004498(void)
 * body: 10004498-10004498
 */

void FUN_10004498(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004499 @ 10004499 ==== 
 * signature: undefined FUN_10004499(void)
 * body: 10004499-10004499
 */

void FUN_10004499(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000449a @ 1000449a ==== 
 * signature: undefined FUN_1000449a(void)
 * body: 1000449a-1000449a
 */

void FUN_1000449a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000449b @ 1000449b ==== 
 * signature: undefined FUN_1000449b(void)
 * body: 1000449b-1000449b
 */

void FUN_1000449b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000449c @ 1000449c ==== 
 * signature: undefined FUN_1000449c(void)
 * body: 1000449c-1000449c
 */

void FUN_1000449c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000449d @ 1000449d ==== 
 * signature: undefined FUN_1000449d(void)
 * body: 1000449d-1000449d
 */

void FUN_1000449d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000449e @ 1000449e ==== 
 * signature: undefined FUN_1000449e(void)
 * body: 1000449e-1000449e
 */

void FUN_1000449e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000449f @ 1000449f ==== 
 * signature: undefined FUN_1000449f(void)
 * body: 1000449f-1000449f
 */

void FUN_1000449f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __close @ 100044a0 ==== 
 * signature: int __cdecl __close(int _FileHandle)
 * body: 100044a0-1000450d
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
  
  if (((uint)_FileHandle < DAT_10008150) &&
     ((*(byte *)(*(int *)((int)&DAT_10008160 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __close_lk(_FileHandle);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_100040d0();
  *piVar2 = 9;
  puVar3 = FUN_100040e0();
  *puVar3 = 0;
  return -1;
}



/* ==== __close_lk @ 10004510 ==== 
 * signature: undefined4 __cdecl __close_lk(uint param_1)
 * body: 10004510-10004598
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
    iVar1 = FUN_10004230(2);
    iVar2 = FUN_10004230(1);
    if (iVar1 != iVar2) goto LAB_1000453a;
  }
  else {
LAB_1000453a:
    hObject = (HANDLE)FUN_10004230(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_1000455a;
    }
  }
  DVar4 = 0;
LAB_1000455a:
  __free_osfhnd(param_1);
  if (DVar4 != 0) {
    __dosmaperr(DVar4);
    return 0xffffffff;
  }
  *(undefined1 *)
   (*(int *)((int)&DAT_10008160 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 + (param_1 & 0x1f) * 0x24)
       = 0;
  return 0;
}



/* ==== FUN_100045a0 @ 100045a0 ==== 
 * signature: undefined __stdcall FUN_100045a0(void)
 * body: 100045a0-100045aa
 */

void FUN_100045a0(void)

{
  __amsg_exit(2);
  return;
}


