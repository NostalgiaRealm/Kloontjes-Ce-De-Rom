/* Ghidra 12.1.4 generated C-like pseudocode for PALETT~1.X32.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_10001000 @ 10001000 ==== 
 * signature: undefined4 __stdcall FUN_10001000(undefined4 param_1)
 * body: 10001000-10001010
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10001000(undefined4 param_1)

{
  _DAT_10007030 = param_1;
  return 1;
}



/* ==== FUN_10001011 @ 10001011 ==== 
 * signature: undefined4 __stdcall FUN_10001011(int * param_1, int * param_2)
 * body: 10001011-10001040
 */

undefined4 FUN_10001011(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if ((((*param_2 != *param_1) || (param_2[1] != param_1[1])) || (param_1[2] != param_2[2])) ||
     (uVar1 = 1, param_2[3] != param_1[3])) {
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_10001041 @ 10001041 ==== 
 * signature: int __stdcall FUN_10001041(undefined4 param_1, int * param_2)
 * body: 10001041-10001083
 */

int FUN_10001041(undefined4 param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  code *pcVar3;
  undefined4 unaff_EBX;
  
  pcVar1 = *(code **)(*param_2 + 0xc);
  while( true ) {
    iVar2 = (*pcVar1)(param_2,param_1);
    if (iVar2 != 0) {
      return iVar2;
    }
    pcVar3 = (code *)FUN_10001ea0(0);
    FUN_10001ea0(pcVar3);
    if (pcVar3 == (code *)0x0) break;
    (*pcVar3)(unaff_EBX);
  }
  return 0;
}



/* ==== FUN_10001084 @ 10001084 ==== 
 * signature: undefined __stdcall FUN_10001084(undefined4 param_1, int * param_2)
 * body: 10001084-10001094
 */

void FUN_10001084(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x10))(param_2,param_1);
  return;
}



/* ==== DllGetClassObject @ 10001095 ==== 
 * signature: HRESULT __stdcall DllGetClassObject(IID * rclsid, IID * riid, LPVOID * ppv)
 * body: 10001095-1000109c
 */

HRESULT DllGetClassObject(IID *rclsid,IID *riid,LPVOID *ppv)

{
                    /* 0x1095  4  DllGetClassObject */
  return -0x7ffbfffb;
}



/* ==== DllCanUnloadNow @ 1000109d ==== 
 * signature: HRESULT __stdcall DllCanUnloadNow(void)
 * body: 1000109d-100010b1
 */

HRESULT DllCanUnloadNow(void)

{
                    /* 0x109d  1  DllCanUnloadNow */
  return (DAT_10007034 == 0) - 1 & 0x80040003;
}



/* ==== FUN_100010b2 @ 100010b2 ==== 
 * signature: undefined4 __stdcall FUN_100010b2(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 100010b2-100010dc
 */

undefined4
FUN_100010b2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  *(undefined4 *)*param_6 = param_3;
  *(undefined4 *)param_6[1] = param_4;
  *(undefined4 *)param_6[2] = param_5;
  *(undefined1 *)(param_6 + 3) = 1;
  return 1;
}



/* ==== DllGetClassForm @ 100010dd ==== 
 * signature: uint __stdcall DllGetClassForm(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 100010dd-1000111d
 */

uint DllGetClassForm(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  char local_8;
  
                    /* 0x10dd  2  DllGetClassForm */
  local_14 = param_2;
  local_10 = param_3;
  local_c = param_4;
  local_8 = '\0';
  FUN_1000111e(param_1,FUN_100010b2,(undefined *)0x0,&local_14);
  return -(uint)(local_8 == '\0') & 0x80040005;
}



/* ==== FUN_1000111e @ 1000111e ==== 
 * signature: int __stdcall FUN_1000111e(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 1000111e-100011d2
 */

int FUN_1000111e(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_10001011(param_1,(int *)&DAT_10006330), iVar1 != 0)) {
    iVar2 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar2 = (*(code *)param_2)(&DAT_10006330,1,0x18,FUN_10001341,FUN_10001346,param_4);
    }
    if ((((iVar2 == 0) && (param_3 != (undefined *)0x0)) &&
        (iVar2 = (*(code *)param_3)(&DAT_10006330,1,&DAT_100060a0,1,FUN_100013d6,param_4),
        iVar2 == 0)) &&
       (iVar2 = (*(code *)param_3)(&DAT_10006330,1,&DAT_10006190,1,FUN_10001608,param_4), iVar2 == 0
       )) {
      iVar2 = (*(code *)param_3)(&DAT_10006330,1,&DAT_100061a0,1,FUN_100016f6,param_4);
    }
  }
  return iVar2;
}



/* ==== FUN_100011d3 @ 100011d3 ==== 
 * signature: bool __stdcall FUN_100011d3(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 100011d3-100011fb
 */

bool FUN_100011d3(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 *param_6)

{
  int iVar1;
  
  iVar1 = FUN_10001011(param_3,(int *)*param_6);
  if (iVar1 != 0) {
    param_6[1] = param_5;
  }
  return iVar1 != 0;
}



/* ==== DllGetInterface @ 100011fc ==== 
 * signature: undefined4 __stdcall DllGetInterface(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4)
 * body: 100011fc-1000123a
 */

undefined4 DllGetInterface(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_c;
  code *local_8;
  
                    /* 0x11fc  5  DllGetInterface */
  local_c = param_3;
  local_8 = (code *)0x0;
  FUN_1000111e(param_2,(undefined *)0x0,FUN_100011d3,&local_c);
  uVar1 = 0x80040004;
  if (local_8 != (code *)0x0) {
    uVar1 = (*local_8)(param_1,param_4);
  }
  return uVar1;
}



/* ==== FUN_1000123b @ 1000123b ==== 
 * signature: undefined4 __stdcall FUN_1000123b(undefined4 * param_1, undefined4 param_2)
 * body: 1000123b-1000127d
 */

undefined4 FUN_1000123b(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *in_stack_00000018;
  
  *in_stack_00000018 = *in_stack_00000018 + 1;
  piVar3 = in_stack_00000018 + 1;
  puVar1 = (undefined4 *)*piVar3;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
    *(undefined4 *)(*piVar3 + 0x10) = param_2;
    iVar2 = *piVar3;
    *(undefined4 *)(iVar2 + 0x14) = 1;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    *(undefined4 *)(iVar2 + 0x1c) = 0xc0;
    *(undefined4 *)(iVar2 + 0x20) = 0x46000000;
    *(undefined4 *)(*piVar3 + 0x24) = 1;
    *piVar3 = *piVar3 + 0x28;
  }
  return 0;
}



/* ==== FUN_1000127e @ 1000127e ==== 
 * signature: undefined4 __stdcall FUN_1000127e(undefined4 * param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5, int * param_6)
 * body: 1000127e-100012bf
 */

undefined4
FUN_1000127e(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5,int *param_6)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  *param_6 = *param_6 + 1;
  piVar3 = param_6 + 1;
  puVar1 = (undefined4 *)*piVar3;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
    *(undefined4 *)(*piVar3 + 0x10) = param_2;
    iVar2 = *piVar3;
    *(undefined4 *)(iVar2 + 0x14) = *param_3;
    *(undefined4 *)(iVar2 + 0x18) = param_3[1];
    *(undefined4 *)(iVar2 + 0x1c) = param_3[2];
    *(undefined4 *)(iVar2 + 0x20) = param_3[3];
    *(undefined4 *)(*piVar3 + 0x24) = param_4;
    *piVar3 = *piVar3 + 0x28;
  }
  return 0;
}



/* ==== DllGetClassInfo @ 100012c0 ==== 
 * signature: undefined4 __stdcall DllGetClassInfo(int * param_1, undefined4 * param_2)
 * body: 100012c0-10001340
 */

undefined4 DllGetClassInfo(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int local_c;
  undefined4 *local_8;
  
                    /* 0x12c0  3  DllGetClassInfo */
  local_c = 0;
  local_8 = (undefined4 *)0x0;
  FUN_1000111e((int *)0x0,FUN_1000123b,FUN_1000127e,&local_c);
  local_8 = (undefined4 *)(**(code **)(*param_1 + 0xc))(param_1,(local_c + 1) * 0x28);
  *param_2 = local_8;
  if (local_8 == (undefined4 *)0x0) {
    uVar1 = 0x80040002;
  }
  else {
    FUN_1000111e((int *)0x0,FUN_1000123b,FUN_1000127e,&local_c);
    *local_8 = 0;
    local_8[1] = 0;
    local_8[2] = 0;
    local_8[3] = 0;
    uVar1 = 0;
    local_8[5] = 0;
    local_8[6] = 0;
    local_8[7] = 0;
    local_8[8] = 0;
  }
  return uVar1;
}



/* ==== FUN_10001341 @ 10001341 ==== 
 * signature: undefined4 __stdcall FUN_10001341(void)
 * body: 10001341-10001345
 */

undefined4 FUN_10001341(void)

{
  return 0;
}



/* ==== FUN_10001346 @ 10001346 ==== 
 * signature: undefined __stdcall FUN_10001346(void)
 * body: 10001346-10001348
 */

void FUN_10001346(void)

{
  return;
}



/* ==== FUN_10001349 @ 10001349 ==== 
 * signature: undefined4 * __thiscall FUN_10001349(void * this, undefined4 * param_1)
 * body: 10001349-1000135d
 */

undefined4 * __thiscall FUN_10001349(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_10006340;
  *param_1 = 0;
  return this;
}



/* ==== FUN_1000135e @ 1000135e ==== 
 * signature: undefined __fastcall FUN_1000135e(undefined4 * param_1)
 * body: 1000135e-10001364
 */

void __fastcall FUN_1000135e(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10006340;
  return;
}



/* ==== FUN_10001365 @ 10001365 ==== 
 * signature: undefined __stdcall FUN_10001365(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001365-1000137b
 */

void FUN_10001365(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_1000137c @ 1000137c ==== 
 * signature: undefined __stdcall FUN_1000137c(int param_1)
 * body: 1000137c-10001394
 */

void FUN_1000137c(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10001395 @ 10001395 ==== 
 * signature: int __stdcall FUN_10001395(undefined4 * param_1)
 * body: 10001395-100013d5
 */

int FUN_10001395(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_1000135e(param_1);
    }
    FUN_10001084(param_1,(int *)piVar1[3]);
    DAT_10007034 = DAT_10007034 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_100013d6 @ 100013d6 ==== 
 * signature: int __stdcall FUN_100013d6(int * param_1, undefined4 * param_2)
 * body: 100013d6-10001452
 */

int FUN_100013d6(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_8;
  
  local_8 = 0;
  this = (void *)FUN_10001041(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_10007034 = DAT_10007034 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_10001349(this,&local_8);
      goto LAB_10001427;
    }
  }
  piVar2 = (int *)0x0;
LAB_10001427:
  if (piVar2 == (int *)0x0) {
    local_8 = -0x7ffbfffe;
  }
  else if (local_8 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_8;
}



/* ==== FUN_10001453 @ 10001453 ==== 
 * signature: int __stdcall FUN_10001453(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 10001453-1000157a
 */

int FUN_10001453(undefined4 param_1,int *param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int *local_8;
  
  pcVar1 = *(code **)(*param_2 + 0x1c);
  iVar2 = (*pcVar1)(param_2,param_3,&DAT_10006330,&DAT_10006190,&local_8);
  if (((((iVar2 == 0) &&
        (iVar2 = (**(code **)(*local_8 + 0x18))
                           (local_8,9,s_Microsoft_Palette_100070c0,0,&DAT_100070b8), iVar2 == 0)) &&
       (iVar2 = (**(code **)(*local_8 + 0x18))
                          (local_8,9,s_kMoaCfFormat_Palette_100070a0,0,s_Format_10007098),
       iVar2 == 0)) &&
      ((iVar2 = (**(code **)(*local_8 + 0x18))(local_8,9,&DAT_10007090,0,s_FileCreator_10007084),
       iVar2 == 0 &&
       (iVar2 = (**(code **)(*local_8 + 0x18))(local_8,9,&DAT_1000707c,0,s_FileTypes_10007070),
       iVar2 == 0)))) &&
     ((iVar2 = (**(code **)(*local_8 + 0x18))(local_8,9,&DAT_1000707c,0,s_MacScrapTypes_10007060),
      iVar2 == 0 &&
      ((iVar2 = (**(code **)(*local_8 + 0x18))(local_8,9,s___pal_10007058,0,s_FileExts_1000704c),
       iVar2 == 0 &&
       (iVar2 = (*pcVar1)(param_2,param_3,&DAT_10006330,&DAT_100061a0,&local_8), iVar2 == 0)))))) {
    local_28 = 0xbedde900;
    uStack_24 = 0x11d03cac;
    uStack_20 = 0x454483a1;
    uStack_1c = 0x5453;
    iVar2 = (**(code **)(*local_8 + 0x18))(local_8,8,&local_28,0x10,s_UnderstoodReceptors_10007038);
    if (iVar2 == 0) {
      return 0;
    }
  }
  return iVar2;
}



/* ==== FUN_1000157b @ 1000157b ==== 
 * signature: undefined4 * __thiscall FUN_1000157b(void * this, undefined4 * param_1)
 * body: 1000157b-1000158f
 */

undefined4 * __thiscall FUN_1000157b(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_10006350;
  *param_1 = 0;
  return this;
}



/* ==== FUN_10001590 @ 10001590 ==== 
 * signature: undefined __fastcall FUN_10001590(undefined4 * param_1)
 * body: 10001590-10001596
 */

void __fastcall FUN_10001590(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10006350;
  return;
}



/* ==== FUN_10001597 @ 10001597 ==== 
 * signature: undefined __stdcall FUN_10001597(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001597-100015ad
 */

void FUN_10001597(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_100015ae @ 100015ae ==== 
 * signature: undefined __stdcall FUN_100015ae(int param_1)
 * body: 100015ae-100015c6
 */

void FUN_100015ae(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_100015c7 @ 100015c7 ==== 
 * signature: int __stdcall FUN_100015c7(undefined4 * param_1)
 * body: 100015c7-10001607
 */

int FUN_100015c7(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10001590(param_1);
    }
    FUN_10001084(param_1,(int *)piVar1[3]);
    DAT_10007034 = DAT_10007034 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10001608 @ 10001608 ==== 
 * signature: int __stdcall FUN_10001608(int * param_1, undefined4 * param_2)
 * body: 10001608-10001684
 */

int FUN_10001608(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_8;
  
  local_8 = 0;
  this = (void *)FUN_10001041(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_10007034 = DAT_10007034 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_1000157b(this,&local_8);
      goto LAB_10001659;
    }
  }
  piVar2 = (int *)0x0;
LAB_10001659:
  if (piVar2 == (int *)0x0) {
    local_8 = -0x7ffbfffe;
  }
  else if (local_8 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_8;
}



/* ==== FUN_10001685 @ 10001685 ==== 
 * signature: undefined __stdcall FUN_10001685(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001685-1000169b
 */

void FUN_10001685(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_1000169c @ 1000169c ==== 
 * signature: undefined __stdcall FUN_1000169c(int param_1)
 * body: 1000169c-100016b4
 */

void FUN_1000169c(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_100016b5 @ 100016b5 ==== 
 * signature: int __stdcall FUN_100016b5(undefined4 * param_1)
 * body: 100016b5-100016f5
 */

int FUN_100016b5(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_1000178c(param_1);
    }
    FUN_10001084(param_1,(int *)piVar1[3]);
    DAT_10007034 = DAT_10007034 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_100016f6 @ 100016f6 ==== 
 * signature: int __stdcall FUN_100016f6(int * param_1, undefined4 * param_2)
 * body: 100016f6-10001772
 */

int FUN_100016f6(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_8;
  
  local_8 = 0;
  this = (void *)FUN_10001041(0x14,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_10007034 = DAT_10007034 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_10001773(this,&local_8);
      goto LAB_10001747;
    }
  }
  piVar2 = (int *)0x0;
LAB_10001747:
  if (piVar2 == (int *)0x0) {
    local_8 = -0x7ffbfffe;
  }
  else if (local_8 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_8;
}



/* ==== FUN_10001773 @ 10001773 ==== 
 * signature: undefined4 * __thiscall FUN_10001773(void * this, undefined4 * param_1)
 * body: 10001773-1000178b
 */

undefined4 * __thiscall FUN_10001773(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_10006360;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *param_1 = 0;
  return this;
}



/* ==== FUN_1000178c @ 1000178c ==== 
 * signature: undefined __fastcall FUN_1000178c(undefined4 * param_1)
 * body: 1000178c-100017b0
 */

void __fastcall FUN_1000178c(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[3];
  *param_1 = &PTR_FUN_10006360;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = (int *)param_1[4];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}



/* ==== FUN_100017b1 @ 100017b1 ==== 
 * signature: undefined4 __stdcall FUN_100017b1(void)
 * body: 100017b1-100017b5
 */

undefined4 FUN_100017b1(void)

{
  return 0;
}



/* ==== FUN_100017b6 @ 100017b6 ==== 
 * signature: int __stdcall FUN_100017b6(int * param_1, undefined4 param_2)
 * body: 100017b6-100017d2
 */

int FUN_100017b6(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x20))(param_1,param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_100017d3 @ 100017d3 ==== 
 * signature: int __stdcall FUN_100017d3(int param_1, int * param_2)
 * body: 100017d3-1000184a
 */

int FUN_100017d3(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *local_8;
  
  iVar3 = 0;
  local_8 = (int *)0x0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_10006200,&DAT_100062c0,&local_8);
  if ((iVar2 != 0) || (iVar2 = (**(code **)(*local_8 + 0xc))(local_8,param_2), iVar2 != 0)) {
    piVar1 = (int *)*param_2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    *param_2 = 0;
    iVar3 = iVar2;
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar3;
}



/* ==== FUN_1000184b @ 1000184b ==== 
 * signature: undefined4 __stdcall FUN_1000184b(undefined4 param_1, undefined4 param_2, undefined4 * param_3)
 * body: 1000184b-1000185c
 */

undefined4 FUN_1000184b(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = 0;
  return 0x80040001;
}



/* ==== FUN_1000185d @ 1000185d ==== 
 * signature: undefined4 __stdcall FUN_1000185d(void)
 * body: 1000185d-10001861
 */

undefined4 FUN_1000185d(void)

{
  return 0;
}



/* ==== FUN_10001862 @ 10001862 ==== 
 * signature: undefined4 __stdcall FUN_10001862(int param_1, int * param_2)
 * body: 10001862-1000189e
 */

undefined4 FUN_10001862(int param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(int **)(param_1 + 0xc) = param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))(param_2);
  }
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return 0;
}



/* ==== FUN_1000189f @ 1000189f ==== 
 * signature: undefined4 __stdcall FUN_1000189f(undefined4 param_1, undefined4 * param_2)
 * body: 1000189f-100018b0
 */

undefined4 FUN_1000189f(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 0;
  return 0x80040001;
}



/* ==== FUN_100018b1 @ 100018b1 ==== 
 * signature: undefined4 __stdcall FUN_100018b1(undefined4 param_1, undefined4 param_2, undefined1 * param_3, undefined4 * param_4)
 * body: 100018b1-100018c6
 */

undefined4
FUN_100018b1(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined4 *param_4)

{
  *param_3 = 0;
  *param_4 = 0;
  return 0x80040001;
}



/* ==== FUN_100018c7 @ 100018c7 ==== 
 * signature: undefined4 __stdcall FUN_100018c7(void)
 * body: 100018c7-100018ce
 */

undefined4 FUN_100018c7(void)

{
  return 0x80040001;
}



/* ==== FUN_100018cf @ 100018cf ==== 
 * signature: undefined4 __stdcall FUN_100018cf(undefined4 param_1, undefined4 * param_2)
 * body: 100018cf-100018dd
 */

undefined4 FUN_100018cf(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 1;
  return 0;
}



/* ==== FUN_100018de @ 100018de ==== 
 * signature: undefined4 __stdcall FUN_100018de(undefined4 param_1, int param_2, undefined4 * param_3)
 * body: 100018de-10001900
 */

undefined4 FUN_100018de(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_2 == 0) {
    *param_3 = 0xbcc00e6a;
    param_3[1] = 0x11cfb303;
    param_3[2] = 0x83294;
    param_3[3] = 0xc30d1607;
  }
  else {
    uVar1 = 0x80040001;
  }
  return uVar1;
}



/* ==== FUN_10001901 @ 10001901 ==== 
 * signature: int __stdcall FUN_10001901(int * param_1, int * param_2, int * param_3)
 * body: 10001901-100019ba
 */

int FUN_10001901(int *param_1,int *param_2,int *param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 local_81c [2068];
  int *local_8;
  
  iVar4 = 0;
  local_8 = (int *)0x0;
  iVar2 = FUN_10001011(param_3,&DAT_100061f0);
  if (iVar2 == 0) {
    iVar3 = -0x7ffbffff;
  }
  else {
    iVar2 = *param_1;
    iVar3 = (**(code **)(iVar2 + 0x3c))(param_1,&local_8);
    if ((iVar3 == 0) && (iVar3 = (**(code **)(iVar2 + 0x40))(param_1,local_8,local_81c), iVar3 == 0)
       ) {
      iVar2 = *param_2;
      iVar3 = (**(code **)(iVar2 + 0x14))(param_2,local_81c);
      if ((iVar3 == 0) && (iVar3 = (**(code **)(iVar2 + 0x18))(param_2), iVar3 == 0))
      goto LAB_10001994;
    }
  }
  iVar4 = iVar3;
  if (iVar4 == -0x7ffbffac) {
    pcVar1 = *(code **)(*param_2 + 0x18);
    do {
      iVar4 = (*pcVar1)(param_2);
      if (iVar4 == 0) {
        iVar4 = 0;
        break;
      }
    } while (iVar4 == -0x7ffbffac);
  }
LAB_10001994:
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 0x10))(local_8);
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar4;
}



/* ==== FUN_100019bb @ 100019bb ==== 
 * signature: int __stdcall FUN_100019bb(int param_1, undefined4 * param_2)
 * body: 100019bb-10001ad9
 */

int FUN_100019bb(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 local_20 [2];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int *local_c;
  int *local_8;
  
  local_8 = (int *)0x0;
  local_c = (int *)0x0;
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar2 = -0x7ffbfffe;
    goto LAB_10001aad;
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
    iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_10006200,&DAT_100062a0,&local_8);
    if ((iVar2 != 0) ||
       (piVar1 = *(int **)(*(int *)(param_1 + 4) + 8),
       iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_10006200,&DAT_10006260,&local_c), iVar2 != 0
       )) goto LAB_10001aad;
    local_20[0] = 0;
    local_1c = 0;
    local_18 = 1;
    local_14 = 0xffffffff;
    local_10 = 0x7fffffff;
    iVar2 = (**(code **)(*local_c + 0xc))(local_c,s_kMoaCfFormat_Palette_100070a0,local_20);
    if ((iVar2 != 0) ||
       (iVar2 = (**(code **)(*local_8 + 0x24))
                          (local_8,*(undefined4 *)(param_1 + 0xc),local_20,param_1 + 0x10),
       iVar2 != 0)) goto LAB_10001aad;
  }
  iVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0xc))(*(int **)(param_1 + 0x10),0,1);
  if (iVar2 == 0) {
    *param_2 = *(undefined4 *)(param_1 + 0x10);
    (**(code **)(**(int **)(param_1 + 0x10) + 4))(*(int **)(param_1 + 0x10));
    iVar2 = 0;
  }
LAB_10001aad:
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar2;
}



/* ==== FUN_10001ada @ 10001ada ==== 
 * signature: undefined4 __stdcall FUN_10001ada(void)
 * body: 10001ada-10001e7d
 */

undefined4 FUN_10001ada(void)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 uVar5;
  int unaff_EBP;
  undefined2 *puVar6;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_100022fc();
  *(undefined4 *)(unaff_EBP + -0x18) = 0;
  *(undefined1 *)(unaff_EBP + -0x21) = 0;
  *(undefined4 *)(unaff_EBP + -0x34) = 0;
  (**(code **)(**(int **)(unaff_EBP + 0xc) + 4))(*(undefined4 *)(unaff_EBP + 0xc));
  *(undefined1 *)(unaff_EBP + -0x1c) = 0;
  puVar2 = *(undefined4 **)(unaff_EBP + 0x10);
  *(int **)(unaff_EBP + -0x20) = *(int **)(unaff_EBP + 0xc);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -0x38) = 0;
  *(undefined4 *)(unaff_EBP + -0x50) = *(undefined4 *)(**(int **)(unaff_EBP + 0xc) + 0x24);
  do {
    *(int *)(unaff_EBP + -0x34) = *(int *)(unaff_EBP + -0x34) + *(int *)(unaff_EBP + -0x38);
    iVar4 = (**(code **)(unaff_EBP + -0x50))
                      (*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + -0x34));
    if (iVar4 != 0) {
LAB_10001e59:
      *(int *)(unaff_EBP + -0x18) = iVar4;
      break;
    }
    iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x20) + 0x14))
                      (*(undefined4 *)(unaff_EBP + -0x20),unaff_EBP + -0x30,4,unaff_EBP + -0x54);
    if (iVar4 == 0) {
      if (*(char *)(unaff_EBP + -0x1c) == '\0') {
        *(undefined4 *)(unaff_EBP + -0x48) = *(undefined4 *)(unaff_EBP + -0x30);
      }
      else {
        *(uint *)(unaff_EBP + -0x48) =
             (*(uint *)(unaff_EBP + -0x30) & 0xff00 | *(int *)(unaff_EBP + -0x30) << 0x10) << 8 |
             (*(uint *)(unaff_EBP + -0x30) & 0xff0000 | *(uint *)(unaff_EBP + -0x30) >> 0x10) >> 8;
      }
      *(undefined4 *)(unaff_EBP + -0x3c) = *(undefined4 *)(unaff_EBP + -0x48);
    }
    if (iVar4 != 0) goto LAB_10001e59;
    iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x20) + 0x14))
                      (*(undefined4 *)(unaff_EBP + -0x20),unaff_EBP + -0x2c,4,unaff_EBP + -0x58);
    if (iVar4 == 0) {
      if (*(char *)(unaff_EBP + -0x1c) == '\0') {
        *(undefined4 *)(unaff_EBP + -0x44) = *(undefined4 *)(unaff_EBP + -0x2c);
      }
      else {
        *(uint *)(unaff_EBP + -0x44) =
             (*(uint *)(unaff_EBP + -0x2c) & 0xff00 | *(int *)(unaff_EBP + -0x2c) << 0x10) << 8 |
             (*(uint *)(unaff_EBP + -0x2c) & 0xff0000 | *(uint *)(unaff_EBP + -0x2c) >> 0x10) >> 8;
      }
      *(undefined4 *)(unaff_EBP + -0x38) = *(undefined4 *)(unaff_EBP + -0x44);
    }
    if ((iVar4 != 0) ||
       (iVar4 = (**(code **)(**(int **)(unaff_EBP + 0xc) + 0x20))
                          (*(undefined4 *)(unaff_EBP + 0xc),unaff_EBP + -0x34), iVar4 != 0))
    goto LAB_10001e59;
    if (*(int *)(unaff_EBP + -0x3c) == 0x46464952) {
      iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x20) + 0x14))
                        (*(undefined4 *)(unaff_EBP + -0x20),unaff_EBP + -0x28,4,unaff_EBP + -0x5c);
      if (iVar4 == 0) {
        if (*(char *)(unaff_EBP + -0x1c) == '\0') {
          *(undefined4 *)(unaff_EBP + -0x40) = *(undefined4 *)(unaff_EBP + -0x28);
        }
        else {
          *(uint *)(unaff_EBP + -0x40) =
               (*(uint *)(unaff_EBP + -0x28) & 0xff00 | *(int *)(unaff_EBP + -0x28) << 0x10) << 8 |
               (*(uint *)(unaff_EBP + -0x28) & 0xff0000 | *(uint *)(unaff_EBP + -0x28) >> 0x10) >> 8
          ;
        }
        *(undefined4 *)(unaff_EBP + -0x4c) = *(undefined4 *)(unaff_EBP + -0x40);
      }
      if (iVar4 == 0) {
        if (*(int *)(unaff_EBP + -0x4c) == 0x204c4150) {
          *(undefined4 *)(unaff_EBP + -0x38) = 4;
          goto LAB_10001e45;
        }
        iVar4 = -0x7ffbff97;
      }
      goto LAB_10001e59;
    }
    if (*(int *)(unaff_EBP + -0x3c) == 0x61746164) {
      iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x20) + 0x14))
                        (*(undefined4 *)(unaff_EBP + -0x20),unaff_EBP + -0x14,2,unaff_EBP + -0x60);
      if ((iVar4 != 0) ||
         (iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x20) + 0x14))
                            (*(undefined4 *)(unaff_EBP + -0x20),unaff_EBP + -0x12,2,unaff_EBP + -100
                            ), iVar4 != 0)) goto LAB_10001e59;
      uVar5 = *(undefined2 *)(unaff_EBP + -0x12);
      if (*(char *)(unaff_EBP + -0x1c) != '\0') {
        uVar5 = CONCAT11((char)uVar5,*(undefined1 *)(unaff_EBP + -0x11));
      }
      *(undefined2 *)(unaff_EBP + -0x10) = uVar5;
      uVar1 = *(ushort *)(unaff_EBP + -0x10);
      puVar2[3] = (uint)*(ushort *)(unaff_EBP + -0x10);
      if (uVar1 < 5) {
        puVar2[4] = 4;
      }
      else {
        puVar2[4] = 0x10;
        if (0x10 < *(ushort *)(unaff_EBP + -0x10)) {
          puVar2[4] = 0x100;
        }
      }
      *(undefined2 *)(puVar2 + 1) = 1;
      uVar1 = *(ushort *)(unaff_EBP + -0x10);
      *puVar2 = 2;
      if (uVar1 < 5) {
        *(undefined2 *)((int)puVar2 + 6) = 2;
      }
      else {
        uVar1 = *(ushort *)(unaff_EBP + -0x10);
        *(undefined2 *)((int)puVar2 + 6) = 4;
        if (0x10 < uVar1) {
          *(undefined2 *)((int)puVar2 + 6) = 8;
        }
      }
      *(undefined2 *)(puVar2 + 2) = 0;
      *(undefined4 *)(unaff_EBP + -0x24) = 0;
      *(undefined2 *)((int)puVar2 + 10) = 0;
      if (*(short *)(unaff_EBP + -0x10) != 0) {
        puVar6 = (undefined2 *)((int)puVar2 + 0x16);
        do {
          iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x20) + 0x14))
                            (*(undefined4 *)(unaff_EBP + -0x20),unaff_EBP + -0xd,1,unaff_EBP + -0x68
                            );
          if (iVar4 != 0) goto LAB_10001e59;
          *puVar6 = CONCAT11(*(undefined1 *)(unaff_EBP + -0xd),*(undefined1 *)(unaff_EBP + -0xd));
          iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x20) + 0x14))
                            (*(undefined4 *)(unaff_EBP + -0x20),unaff_EBP + -0xd,1,unaff_EBP + -0x6c
                            );
          if (iVar4 != 0) goto LAB_10001e59;
          puVar6[1] = CONCAT11(*(undefined1 *)(unaff_EBP + -0xd),*(undefined1 *)(unaff_EBP + -0xd));
          iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x20) + 0x14))
                            (*(undefined4 *)(unaff_EBP + -0x20),unaff_EBP + -0xd,1,unaff_EBP + -0x70
                            );
          if (iVar4 != 0) goto LAB_10001e59;
          puVar6[2] = CONCAT11(*(undefined1 *)(unaff_EBP + -0xd),*(undefined1 *)(unaff_EBP + -0xd));
          iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x20) + 0x14))
                            (*(undefined4 *)(unaff_EBP + -0x20),unaff_EBP + -0xd,1,unaff_EBP + -0x74
                            );
          if (iVar4 != 0) goto LAB_10001e59;
          *(int *)(unaff_EBP + -0x24) = *(int *)(unaff_EBP + -0x24) + 1;
          uVar1 = *(ushort *)(unaff_EBP + -0x10);
          puVar6[-1] = (ushort)*(byte *)(unaff_EBP + -0xd);
          puVar6 = puVar6 + 4;
        } while (*(int *)(unaff_EBP + -0x24) < (int)(uint)uVar1);
      }
      *(undefined1 *)(unaff_EBP + -0x21) = 1;
    }
LAB_10001e45:
    if ((*(byte *)(unaff_EBP + -0x38) & 1) != 0) {
      *(int *)(unaff_EBP + -0x34) = *(int *)(unaff_EBP + -0x34) + 1;
    }
  } while (*(char *)(unaff_EBP + -0x21) == '\0');
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10001e88();
  uVar3 = *(undefined4 *)(unaff_EBP + -0x18);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar3;
}



/* ==== FUN_10001e7e @ 10001e7e ==== 
 * signature: undefined __cdecl FUN_10001e7e(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10001e7e-10001e87
 */

void __cdecl
FUN_10001e7e(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10001e88 @ 10001e88 ==== 
 * signature: undefined __stdcall FUN_10001e88(void)
 * body: 10001e88-10001e98
 */

void FUN_10001e88(void)

{
  int unaff_EBP;
  
  (**(code **)(**(int **)(unaff_EBP + -0x20) + 8))(*(int **)(unaff_EBP + -0x20));
  return;
}



/* ==== FUN_10001ea0 @ 10001ea0 ==== 
 * signature: undefined4 __cdecl FUN_10001ea0(undefined4 param_1)
 * body: 10001ea0-10001ec7
 */

undefined4 __cdecl FUN_10001ea0(undefined4 param_1)

{
  undefined4 uVar1;
  
  __lock(9);
  uVar1 = DAT_100079b0;
  DAT_100079b0 = param_1;
  FUN_10002690(9);
  return uVar1;
}



/* ==== __callnewh @ 10001ed0 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 10001ed0-10001f0d
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_100079b0 != (code *)0x0) {
    iVar1 = (*DAT_100079b0)(_Size);
    if (iVar1 != 0) {
      FUN_10002690(9);
      return 1;
    }
  }
  FUN_10002690(9);
  return 0;
}



/* ==== _JumpToContinuation @ 10001f10 ==== 
 * signature: void __stdcall _JumpToContinuation(void * param_1, EHRegistrationNode * param_2)
 * body: 10001f10-10001f3d
 * note: Library Function - Single Match  void __stdcall _JumpToContinuation(void *,struct EHRegistrationNode *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall _JumpToContinuation(void *,struct EHRegistrationNode *)
   
   Library: Visual Studio 1998 Release */

void _JumpToContinuation(void *param_1,EHRegistrationNode *param_2)

{
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)*unaff_FS_OFFSET;
                    /* WARNING: Could not recover jumptable at 0x10001f3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*param_1)();
  return;
}



/* ==== FUN_10001f3e @ 10001f3e ==== 
 * signature: undefined __stdcall FUN_10001f3e(void)
 * body: 10001f3e-10001f44
 */

void FUN_10001f3e(void)

{
  return;
}



/* ==== FUN_10001f45 @ 10001f45 ==== 
 * signature: undefined FUN_10001f45(void)
 * body: 10001f45-10001f45
 */

void FUN_10001f45(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001f46 @ 10001f46 ==== 
 * signature: undefined FUN_10001f46(void)
 * body: 10001f46-10001f46
 */

void FUN_10001f46(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001f47 @ 10001f47 ==== 
 * signature: undefined FUN_10001f47(void)
 * body: 10001f47-10001f47
 */

void FUN_10001f47(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001f48 @ 10001f48 ==== 
 * signature: undefined FUN_10001f48(void)
 * body: 10001f48-10001f48
 */

void FUN_10001f48(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001f49 @ 10001f49 ==== 
 * signature: undefined FUN_10001f49(void)
 * body: 10001f49-10001f49
 */

void FUN_10001f49(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001f4a @ 10001f4a ==== 
 * signature: undefined FUN_10001f4a(void)
 * body: 10001f4a-10001f4a
 */

void FUN_10001f4a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001f4b @ 10001f4b ==== 
 * signature: undefined FUN_10001f4b(void)
 * body: 10001f4b-10001f4b
 */

void FUN_10001f4b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001f4c @ 10001f4c ==== 
 * signature: undefined FUN_10001f4c(void)
 * body: 10001f4c-10001f4c
 */

void FUN_10001f4c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001f4d @ 10001f4d ==== 
 * signature: undefined FUN_10001f4d(void)
 * body: 10001f4d-10001f4d
 */

void FUN_10001f4d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001f4e @ 10001f4e ==== 
 * signature: undefined FUN_10001f4e(void)
 * body: 10001f4e-10001f4e
 */

void FUN_10001f4e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001f4f @ 10001f4f ==== 
 * signature: undefined FUN_10001f4f(void)
 * body: 10001f4f-10001f4f
 */

void FUN_10001f4f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _CallMemberFunction0 @ 10001f50 ==== 
 * signature: void __stdcall _CallMemberFunction0(void * param_1, void * param_2)
 * body: 10001f50-10001f56
 * note: Library Function - Single Match  void __stdcall _CallMemberFunction0(void *,void *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall _CallMemberFunction0(void *,void *)
   
   Library: Visual Studio 1998 Release */

void _CallMemberFunction0(void *param_1,void *param_2)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x10001f55. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*param_2)();
  return;
}



/* ==== FID_conflict:_CallMemberFunction1 @ 10001f60 ==== 
 * signature: undefined __stdcall FID_conflict:_CallMemberFunction1(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 10001f60-10001f66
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
                    /* WARNING: Could not recover jumptable at 0x10001f65. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== FID_conflict:_CallMemberFunction1 @ 10001f70 ==== 
 * signature: undefined __stdcall FID_conflict:_CallMemberFunction1(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 10001f70-10001f76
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
                    /* WARNING: Could not recover jumptable at 0x10001f75. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== _UnwindNestedFrames @ 10001f80 ==== 
 * signature: void __stdcall _UnwindNestedFrames(EHRegistrationNode * param_1, EHExceptionRecord * param_2)
 * body: 10001f80-10001fd0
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
  RtlUnwind(param_1,(PVOID)0x10001fac,(PEXCEPTION_RECORD)param_2,(PVOID)0x0);
  *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) & 0xfffffffd;
  *puVar1 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = puVar1;
  return;
}



/* ==== ___CxxFrameHandler @ 10001fe0 ==== 
 * signature: undefined4 __cdecl ___CxxFrameHandler(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10001fe0-1000201b
 * note: Library Function - Single Match  ___CxxFrameHandler  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___CxxFrameHandler
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl
___CxxFrameHandler(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,
                  void *param_4)

{
  _s_FuncInfo *in_EAX;
  undefined4 uVar1;
  
  uVar1 = ___InternalCxxFrameHandler
                    (param_1,param_2,param_3,param_4,in_EAX,0,(EHRegistrationNode *)0x0,0);
  return uVar1;
}



/* ==== _CallCatchBlock2 @ 10002020 ==== 
 * signature: void * __cdecl _CallCatchBlock2(EHRegistrationNode * param_1, _s_FuncInfo * param_2, void * param_3, int param_4, ulong param_5)
 * body: 10002020-10002081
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
  local_10 = FUN_10002090;
  local_4 = param_4 + 1;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  pvVar1 = (void *)__CallSettingFrame_12(param_3,param_1,param_5);
  *unaff_FS_OFFSET = local_14;
  return pvVar1;
}



/* ==== FUN_10002090 @ 10002090 ==== 
 * signature: undefined __cdecl FUN_10002090(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3)
 * body: 10002090-100020b8
 */

void __cdecl FUN_10002090(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3)

{
  ___InternalCxxFrameHandler
            (param_1,*(EHRegistrationNode **)(param_2 + 0xc),param_3,(void *)0x0,
             *(_s_FuncInfo **)(param_2 + 8),*(int *)(param_2 + 0x10),param_2,0);
  return;
}



/* ==== _CallSETranslator @ 100020c0 ==== 
 * signature: int __cdecl _CallSETranslator(EHExceptionRecord * param_1, EHRegistrationNode * param_2, void * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, EHRegistrationNode * param_7)
 * body: 100020c0-10002192
 * note: Library Function - Single Match  int __cdecl _CallSETranslator(struct EHExceptionRecord *,struct EHRegistrationNode *,void *,void *,struct _s_FuncInfo const *,int,struct EHRegistrationNode *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __cdecl _CallSETranslator(struct EHExceptionRecord *,struct EHRegistrationNode *,void *,void
   *,struct _s_FuncInfo const *,int,struct EHRegistrationNode *)
   
   Library: Visual Studio 1998 Release */

int __cdecl
_CallSETranslator(EHExceptionRecord *param_1,EHRegistrationNode *param_2,void *param_3,void *param_4
                 ,_s_FuncInfo *param_5,int param_6,EHRegistrationNode *param_7)

{
  _ptiddata p_Var1;
  int *unaff_FS_OFFSET;
  undefined4 uVar2;
  EHExceptionRecord **ppEVar3;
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
  local_14 = 0x10002159;
  local_2c = (undefined4 *)*unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_2c;
  local_34 = param_1;
  local_30 = param_3;
  ppEVar3 = &local_34;
  uVar2 = *(undefined4 *)param_1;
  p_Var1 = __getptd();
  (*(code *)p_Var1->ptmbcinfo)(uVar2,ppEVar3);
  if (local_8 == 0) {
    *unaff_FS_OFFSET = (int)local_2c;
  }
  else {
    *local_2c = *(undefined4 *)*unaff_FS_OFFSET;
    *unaff_FS_OFFSET = (int)local_2c;
  }
  return 0;
}



/* ==== TranslatorGuardHandler @ 100021a0 ==== 
 * signature: _EXCEPTION_DISPOSITION __cdecl TranslatorGuardHandler(EHExceptionRecord * param_1, TranslatorGuardRN * param_2, void * param_3, void * param_4)
 * body: 100021a0-10002201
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
            ((pthreadlocinfo)param_1,*(EHRegistrationNode **)(param_2 + 0xc),param_3,(void *)0x0,
             *(_s_FuncInfo **)(param_2 + 8),*(int *)(param_2 + 0x10),
             *(EHRegistrationNode **)(param_2 + 0x14),1);
  if (*(int *)(param_2 + 0x24) == 0) {
    _UnwindNestedFrames((EHRegistrationNode *)param_2,param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x100021ff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Var1 = (**(code **)(param_2 + 0x18))();
  return _Var1;
}



/* ==== FUN_10002202 @ 10002202 ==== 
 * signature: undefined4 __stdcall FUN_10002202(void)
 * body: 10002202-1000220a
 */

undefined4 FUN_10002202(void)

{
  return 1;
}



/* ==== FUN_1000220b @ 1000220b ==== 
 * signature: undefined FUN_1000220b(void)
 * body: 1000220b-1000220b
 */

void FUN_1000220b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __global_unwind2 @ 1000220c ==== 
 * signature: undefined __cdecl __global_unwind2(PVOID param_1)
 * body: 1000220c-1000222b
 * note: Library Function - Single Match  __global_unwind2  Library: Visual Studio
 */

/* Library Function - Single Match
    __global_unwind2
   
   Library: Visual Studio */

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x10002224,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}



/* ==== FUN_1000222c @ 1000222c ==== 
 * signature: undefined4 __cdecl FUN_1000222c(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 1000222c-1000224d
 */

undefined4 __cdecl
FUN_1000222c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}



/* ==== __local_unwind2 @ 1000224e ==== 
 * signature: undefined __cdecl __local_unwind2(int param_1, int param_2)
 * body: 1000224e-100022b5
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
  pcStack_18 = FUN_1000222c;
  uStack_1c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_1c;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == -1) || (iVar2 == param_2)) break;
    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_14;
    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {
      FUN_100022e2();
      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();
    }
  }
  *unaff_FS_OFFSET = uStack_1c;
  return;
}



/* ==== __abnormal_termination @ 100022b6 ==== 
 * signature: int __cdecl __abnormal_termination(void)
 * body: 100022b6-100022d8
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
  if ((*(code **)(iVar1 + 4) == FUN_1000222c) &&
     (*(int *)(iVar1 + 8) == *(int *)(*(int *)(iVar1 + 0xc) + 0xc))) {
    iVar2 = 1;
  }
  return iVar2;
}



/* ==== FUN_100022d9 @ 100022d9 ==== 
 * signature: undefined __fastcall FUN_100022d9(undefined4 param_1)
 * body: 100022d9-100022e1
 */

void __fastcall FUN_100022d9(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_100070dc = param_1;
  DAT_100070d8 = in_EAX;
  DAT_100070e0 = unaff_EBP;
  return;
}



/* ==== FUN_100022e2 @ 100022e2 ==== 
 * signature: undefined __stdcall FUN_100022e2(void)
 * body: 100022e2-100022f9
 */

void FUN_100022e2(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
  DAT_100070dc = *(undefined4 *)(unaff_EBP + 8);
  DAT_100070d8 = in_EAX;
  DAT_100070e0 = unaff_EBP;
  return;
}



/* ==== FUN_100022fc @ 100022fc ==== 
 * signature: undefined __stdcall FUN_100022fc(void)
 * body: 100022fc-1000231a
 */

void FUN_100022fc(void)

{
  undefined4 unaff_FS_OFFSET;
  undefined1 auStack_c [12];
  
  *(undefined1 **)unaff_FS_OFFSET = auStack_c;
  return;
}



/* ==== FUN_10002320 @ 10002320 ==== 
 * signature: undefined4 __stdcall FUN_10002320(undefined4 param_1, int param_2)
 * body: 10002320-1000246c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10002320(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_100071d8 = GetVersion();
    if (DAT_100070f8 == 0) {
      if (((char)DAT_100071d8 == '\x03') && ((DAT_100071d8 & 0x80000000) != 0)) {
        FUN_10004000(2);
      }
      hModule = GetModuleHandleA("kernel32.dll");
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,"IsTNT");
        if (pFVar1 != (FARPROC)0x0) {
          FUN_10004000(1);
        }
      }
    }
    FUN_10003580();
    _DAT_100071e4 = DAT_100071d8 >> 8 & 0xff;
    _DAT_100071e0 = DAT_100071d8 & 0xff;
    DAT_100070e4 = DAT_100070e4 + 1;
    DAT_100071d8 = DAT_100071d8 >> 0x10;
    _DAT_100071dc = _DAT_100071e0 * 0x100 + _DAT_100071e4;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_100035a0();
      return 0;
    }
    DAT_10008c54 = GetCommandLineA();
    DAT_100070e8 = FUN_10003e60();
    if ((DAT_10008c54 != (LPSTR)0x0) && (DAT_100070e8 != (LPSTR)0x0)) {
      FUN_100035b0();
      ___initmbctable();
      __setargv();
      FUN_100037f0();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_100035a0();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_100070e4) {
    DAT_100070e4 = DAT_100070e4 + -1;
    if (DAT_10007210 == 0) {
      FUN_10003470();
    }
    __ioterm();
    __mtterm();
    FUN_100035a0();
    return 1;
  }
  return 0;
}



/* ==== entry @ 10002470 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 10002470-10002539
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_100070e4 = DAT_100070e4 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_100070e4 < 1) {
      return 0;
    }
    DAT_100070e4 = DAT_100070e4 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_10008c58 != (code *)0x0) {
      iVar2 = (*DAT_10008c58)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_10002320(param_1,param_2);
      goto LAB_100024e5;
    }
LAB_100024f3:
    if (iVar1 != 0) goto LAB_10002506;
  }
  else {
LAB_100024e5:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_10001000(param_1);
      goto LAB_100024f3;
    }
  }
  if (param_2 == 1) {
    __mtterm();
    FUN_100035a0();
  }
LAB_10002506:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_10002320(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_10008c58 != (code *)0x0)) {
      iVar1 = (*DAT_10008c58)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}



/* ==== __amsg_exit @ 10002540 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 10002540-10002573
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10002574-10002577
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_100070f4 == 1) || ((DAT_100070f4 == 0 && (DAT_100070f8 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_10004050(param_1);
  (*(code *)PTR___exit_100070f0)(0xff);
  return;
}



/* ==== __mtinitlocks @ 10002580 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 10002580-100025a9
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10007144);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10007134);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10007124);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10007104);
  return extraout_EAX;
}



/* ==== __mtdeletelocks @ 100025b0 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 100025b0-10002613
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
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_10007100)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_10004240((LPVOID)(&DAT_10007100)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10007124);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10007134);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10007144);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10007104);
  return;
}



/* ==== __lock @ 10002620 ==== 
 * signature: void __cdecl __lock(int _File)
 * body: 10002620-10002687
 * note: Library Function - Single Match  __lock  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lock
   
   Library: Visual Studio 1998 Release */

void __cdecl __lock(int _File)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  piVar1 = &DAT_10007100 + _File;
  if (*piVar1 == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)FUN_10004260(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      __amsg_exit(0x11);
    }
    __lock(0x11);
    if (*piVar1 == 0) {
      InitializeCriticalSection(lpCriticalSection);
      *piVar1 = (int)lpCriticalSection;
    }
    else {
      FUN_10004240(lpCriticalSection);
    }
    FUN_10002690(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)*piVar1);
  return;
}



/* ==== FUN_10002690 @ 10002690 ==== 
 * signature: undefined __cdecl FUN_10002690(int param_1)
 * body: 10002690-100026a6
 */

void __cdecl FUN_10002690(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_10007100)[param_1]);
  return;
}



/* ==== FID_conflict:__lock_file @ 100026b0 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 100026b0-100026e5
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x100074f7 < _File) && (_File < (FILE *)0x10007759)) {
    __lock(((int)&_File[-0x8003a8]._base >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FID_conflict:__lock_file2 @ 100026f0 ==== 
 * signature: void __cdecl FID_conflict:__lock_file2(int _Index, void * _File)
 * body: 100026f0-10002717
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



/* ==== FID_conflict:__lock_file @ 10002720 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 10002720-10002755
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x100074f7 < _File) && (_File < (FILE *)0x10007759)) {
    FUN_10002690(((int)&_File[-0x8003a8]._base >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FID_conflict:__lock_file2 @ 10002760 ==== 
 * signature: void __cdecl FID_conflict:__lock_file2(int _Index, void * _File)
 * body: 10002760-10002787
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file2  __unlock_file2  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file2
    __unlock_file2
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file2(int _Index,void *_File)

{
  if (_Index < 0x14) {
    FUN_10002690(_Index + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)_File + 0x20));
  return;
}



/* ==== ___InternalCxxFrameHandler @ 10002790 ==== 
 * signature: undefined4 __cdecl ___InternalCxxFrameHandler(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, EHRegistrationNode * param_7, undefined4 param_8)
 * body: 10002790-1000284b
 * note: Library Function - Single Match  ___InternalCxxFrameHandler  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___InternalCxxFrameHandler
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl
___InternalCxxFrameHandler
          (pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
          _s_FuncInfo *param_5,int param_6,EHRegistrationNode *param_7,undefined4 param_8)

{
  code *pcVar1;
  undefined4 uVar2;
  
  if (*(int *)param_5 != 0x19930520) {
    _inconsistency();
  }
  if ((param_1->lc_codepage & 0x66) != 0) {
    if ((*(int *)(param_5 + 4) != 0) && (param_6 == 0)) {
      ___FrameUnwindToState((int)param_2,param_4,(int)param_5,-1);
    }
    return 1;
  }
  if (*(int *)(param_5 + 0xc) != 0) {
    if (((param_1->refcount == -0x1f928c9d) &&
        ((wchar_t *)0x19930520 < param_1->lc_category[0].wlocale)) &&
       (pcVar1 = (code *)param_1->lc_category[0].wrefcount[2], pcVar1 != (code *)0x0)) {
      uVar2 = (*pcVar1)(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      return uVar2;
    }
    FUN_10002850(param_1,param_2,param_3,param_4,param_5,(char)param_8,param_6,param_7);
  }
  return 1;
}



/* ==== FUN_10002850 @ 10002850 ==== 
 * signature: undefined __cdecl FUN_10002850(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, char param_6, int param_7, EHRegistrationNode * param_8)
 * body: 10002850-10002aef
 */

void __cdecl
FUN_10002850(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
            _s_FuncInfo *param_5,char param_6,int param_7,EHRegistrationNode *param_8)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  bool bVar5;
  _ptiddata p_Var6;
  undefined3 extraout_var;
  int iVar7;
  _s_HandlerType *p_Var8;
  int *piVar9;
  byte *pbVar10;
  int iVar11;
  byte *pbVar12;
  _s_TryBlockMapEntry *local_18;
  uint local_c;
  uint local_8;
  uint *local_4;
  
  iVar2 = *(int *)(param_2 + 8);
  if ((iVar2 < -1) || (*(int *)(param_5 + 4) <= iVar2)) {
    _inconsistency();
  }
  if ((((param_1->refcount == -0x1f928c9d) && (param_1->lc_category[0].locale == (char *)0x3)) &&
      (param_1->lc_category[0].wlocale == (wchar_t *)0x19930520)) &&
     (param_1->lc_category[0].wrefcount == (int *)0x0)) {
    p_Var6 = __getptd();
    if (p_Var6->ptlocinfo == (pthreadlocinfo)0x0) {
      return;
    }
    p_Var6 = __getptd();
    param_1 = p_Var6->ptlocinfo;
    p_Var6 = __getptd();
    param_3 = (_CONTEXT *)p_Var6->_ownlocale;
    bVar5 = FID_conflict__ValidateRead(param_1,1);
    if (CONCAT31(extraout_var,bVar5) == 0) {
      _inconsistency();
    }
    if (((param_1->refcount == -0x1f928c9d) && (param_1->lc_category[0].locale == (char *)0x3)) &&
       ((param_1->lc_category[0].wlocale == (wchar_t *)0x19930520 &&
        (param_1->lc_category[0].wrefcount == (int *)0x0)))) {
      _inconsistency();
    }
  }
  if (((param_1->refcount == -0x1f928c9d) && (param_1->lc_category[0].locale == (char *)0x3)) &&
     (param_1->lc_category[0].wlocale == (wchar_t *)0x19930520)) {
    local_18 = GetRangeOfTrysToCheck(param_5,param_7,iVar2,&local_c,&local_8);
    if (local_c < local_8) {
      do {
        if ((*(int *)local_18 <= iVar2) && (iVar2 <= *(int *)(local_18 + 4))) {
          p_Var8 = *(_s_HandlerType **)(local_18 + 0x10);
          for (iVar3 = *(int *)(local_18 + 0xc); iVar3 != 0; iVar3 = iVar3 + -1) {
            piVar9 = (int *)param_1->lc_category[0].wrefcount[3];
            for (iVar7 = *piVar9; iVar7 != 0; iVar7 = iVar7 + -1) {
              piVar9 = piVar9 + 1;
              iVar11 = *(int *)(p_Var8 + 4);
              local_4 = (uint *)param_1->lc_category[0].wrefcount;
              pbVar4 = (byte *)*piVar9;
              if ((iVar11 == 0) || (*(char *)(iVar11 + 8) == '\0')) {
LAB_10002a11:
                bVar5 = true;
              }
              else {
                if (*(int *)(pbVar4 + 4) == iVar11) {
LAB_100029e9:
                  if (((((*pbVar4 & 2) == 0) || (((byte)*p_Var8 & 8) != 0)) &&
                      (((*local_4 & 1) == 0 || (((byte)*p_Var8 & 1) != 0)))) &&
                     (((*local_4 & 2) == 0 || (((byte)*p_Var8 & 2) != 0)))) goto LAB_10002a11;
                }
                else {
                  pbVar10 = (byte *)(iVar11 + 8);
                  pbVar12 = (byte *)(*(int *)(pbVar4 + 4) + 8);
                  do {
                    bVar1 = *pbVar10;
                    bVar5 = bVar1 < *pbVar12;
                    if (bVar1 != *pbVar12) {
LAB_100029e0:
                      iVar11 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
                      goto LAB_100029e5;
                    }
                    if (bVar1 == 0) break;
                    bVar1 = pbVar10[1];
                    bVar5 = bVar1 < pbVar12[1];
                    if (bVar1 != pbVar12[1]) goto LAB_100029e0;
                    pbVar10 = pbVar10 + 2;
                    pbVar12 = pbVar12 + 2;
                  } while (bVar1 != 0);
                  iVar11 = 0;
LAB_100029e5:
                  if (iVar11 == 0) goto LAB_100029e9;
                }
                bVar5 = false;
              }
              if (bVar5) {
                CatchIt((EHExceptionRecord *)param_1,param_2,param_3,param_4,param_5,p_Var8,
                        (_s_CatchableType *)*piVar9,local_18,param_7,param_8);
                goto LAB_10002a6f;
              }
            }
            p_Var8 = p_Var8 + 0x10;
          }
        }
LAB_10002a6f:
        local_18 = local_18 + 0x14;
        local_c = local_c + 1;
      } while (local_c < local_8);
    }
    if (param_6 != '\0') {
      DestructExceptionObject((EHExceptionRecord *)param_1,'\x01');
      return;
    }
  }
  else {
    if (param_6 == '\0') {
      FindHandlerForForeignException
                ((EHExceptionRecord *)param_1,param_2,param_3,param_4,param_5,iVar2,param_7,param_8)
      ;
      return;
    }
    terminate();
  }
  return;
}



/* ==== FindHandlerForForeignException @ 10002af0 ==== 
 * signature: void __cdecl FindHandlerForForeignException(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, int param_7, EHRegistrationNode * param_8)
 * body: 10002af0-10002bc6
 * note: Library Function - Single Match  void __cdecl FindHandlerForForeignException(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _CONTEXT *,void *,struct _s_FuncInfo const *,int,int,struct EHRegistrationNode *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __cdecl FindHandlerForForeignException(struct EHExceptionRecord *,struct EHRegistrationNode
   *,struct _CONTEXT *,void *,struct _s_FuncInfo const *,int,int,struct EHRegistrationNode *)
   
   Library: Visual Studio 1998 Release */

void __cdecl
FindHandlerForForeignException
          (EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
          _s_FuncInfo *param_5,int param_6,int param_7,EHRegistrationNode *param_8)

{
  _ptiddata p_Var1;
  int iVar2;
  _s_TryBlockMapEntry *p_Var3;
  int iVar4;
  uint local_8;
  uint local_4;
  
  p_Var1 = __getptd();
  if (((p_Var1->ptmbcinfo == (pthreadmbcinfo)0x0) ||
      (iVar2 = _CallSETranslator(param_1,param_2,param_3,param_4,param_5,param_7,param_8),
      iVar2 == 0)) &&
     (p_Var3 = GetRangeOfTrysToCheck(param_5,param_7,param_6,&local_8,&local_4), local_8 < local_4))
  {
    do {
      if ((*(int *)p_Var3 <= param_6) && (param_6 <= *(int *)(p_Var3 + 4))) {
        iVar4 = *(int *)(p_Var3 + 0xc) * 0x10 + *(int *)(p_Var3 + 0x10);
        iVar2 = *(int *)(iVar4 + -0xc);
        if ((iVar2 == 0) || (*(char *)(iVar2 + 8) == '\0')) {
          CatchIt(param_1,param_2,param_3,param_4,param_5,(_s_HandlerType *)(iVar4 + -0x10),
                  (_s_CatchableType *)0x0,p_Var3,param_7,param_8);
        }
      }
      p_Var3 = p_Var3 + 0x14;
      local_8 = local_8 + 1;
    } while (local_8 < local_4);
  }
  return;
}



/* ==== GetRangeOfTrysToCheck @ 10002bd0 ==== 
 * signature: _s_TryBlockMapEntry * __cdecl GetRangeOfTrysToCheck(_s_FuncInfo * param_1, int param_2, int param_3, uint * param_4, uint * param_5)
 * body: 10002bd0-10002c6f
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



/* ==== ___FrameUnwindToState @ 10002c70 ==== 
 * signature: undefined __cdecl ___FrameUnwindToState(int param_1, undefined4 param_2, int param_3, int param_4)
 * body: 10002c70-10002ced
 * note: Library Function - Single Match  ___FrameUnwindToState  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___FrameUnwindToState
   
   Library: Visual Studio 1998 Release */

void __cdecl ___FrameUnwindToState(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_100063c0;
  pcStack_10 = FUN_100045d4;
  *unaff_FS_OFFSET = &local_14;
  for (iVar1 = *(int *)(param_1 + 8); iVar1 != param_4;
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
  if (iVar1 != param_4) {
    _inconsistency();
  }
  *(int *)(param_1 + 8) = iVar1;
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_10002cee @ 10002cee ==== 
 * signature: undefined __stdcall FUN_10002cee(void)
 * body: 10002cee-10002cfa
 */

void FUN_10002cee(void)

{
  int unaff_EBP;
  
  FUN_10002d40(*(undefined4 **)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_10002cfb @ 10002cfb ==== 
 * signature: undefined __stdcall FUN_10002cfb(void)
 * body: 10002cfb-10002d3d
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10002cfb(void)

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
    if (iVar2 == *(int *)(unaff_EBP + 0x14)) break;
    if ((*(int *)(unaff_EBP + -0x1c) < 0) ||
       (*(int *)(*(int *)(unaff_EBP + 0x10) + 4) <= *(int *)(unaff_EBP + -0x1c))) {
      *(undefined4 *)(iVar1 + -4) = 0x10002cbf;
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
      *(undefined4 *)(iVar1 + -0x10) = 0x10002cec;
      __CallSettingFrame_12
                (*(undefined4 *)(iVar1 + -0xc),*(undefined4 *)(iVar1 + -8),
                 *(undefined4 *)(iVar1 + -4));
    }
  }
  if (*(int *)(unaff_EBP + -0x1c) != *(int *)(unaff_EBP + 0x14)) {
    *(undefined4 *)(iVar1 + -4) = 0x10002d26;
    _inconsistency();
  }
  **(undefined4 **)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10002d40 @ 10002d40 ==== 
 * signature: undefined4 __cdecl FUN_10002d40(undefined4 * param_1)
 * body: 10002d40-10002d55
 */

undefined4 __cdecl FUN_10002d40(undefined4 *param_1)

{
  if (*(int *)*param_1 == -0x1f928c9d) {
    terminate();
  }
  return 0;
}



/* ==== CatchIt @ 10002d60 ==== 
 * signature: void __cdecl CatchIt(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, _s_HandlerType * param_6, _s_CatchableType * param_7, _s_TryBlockMapEntry * param_8, int param_9, EHRegistrationNode * param_10)
 * body: 10002d60-10002df3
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
  ___FrameUnwindToState((int)param_2,param_4,(int)param_5,*(int *)param_8);
  *(int *)(param_2 + 8) = *(int *)(param_8 + 4) + 1;
  pvVar1 = CallCatchBlock(param_1,param_2,param_3,param_5,*(void **)(param_6 + 0xc),param_9,0x100);
  if (pvVar1 != (void *)0x0) {
    _JumpToContinuation(pvVar1,param_2);
  }
  return;
}



/* ==== CallCatchBlock @ 10002e00 ==== 
 * signature: void * __cdecl CallCatchBlock(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, _s_FuncInfo * param_4, void * param_5, int param_6, ulong param_7)
 * body: 10002e00-10002ea5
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
  _ptiddata p_Var1;
  void *pvVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_100063d0;
  pcStack_10 = FUN_100045d4;
  *unaff_FS_OFFSET = &local_14;
  __getptd();
  __getptd();
  p_Var1 = __getptd();
  p_Var1->ptlocinfo = (pthreadlocinfo)param_1;
  p_Var1 = __getptd();
  p_Var1->_ownlocale = (int)param_3;
  local_8 = 1;
  pvVar2 = _CallCatchBlock2(param_2,param_4,param_5,param_6,param_7);
  local_8 = 0xffffffff;
  FUN_10002ecd();
  *unaff_FS_OFFSET = local_14;
  return pvVar2;
}



/* ==== FUN_10002ea6 @ 10002ea6 ==== 
 * signature: undefined __stdcall FUN_10002ea6(void)
 * body: 10002ea6-10002eb2
 */

void FUN_10002ea6(void)

{
  int unaff_EBP;
  
  FUN_10002f20(*(int **)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_10002eb3 @ 10002eb3 ==== 
 * signature: undefined4 __stdcall FUN_10002eb3(void)
 * body: 10002eb3-10002ecc
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_10002eb3(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  *(undefined4 *)(iVar1 + -4) = 0xffffffff;
  *(int *)(iVar1 + -8) = unaff_EBP + -0x10;
  *(undefined4 *)(iVar1 + -0xc) = 0x10002ec6;
  __local_unwind2(*(int *)(iVar1 + -8),*(int *)(iVar1 + -4));
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_10002ecd @ 10002ecd ==== 
 * signature: undefined __stdcall FUN_10002ecd(void)
 * body: 10002ecd-10002f1d
 */

void FUN_10002ecd(void)

{
  int *piVar1;
  _ptiddata p_Var2;
  int iVar3;
  int unaff_EBP;
  
  **(undefined4 **)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x2c);
  p_Var2 = __getptd();
  p_Var2->ptlocinfo = *(pthreadlocinfo *)(unaff_EBP + -0x28);
  p_Var2 = __getptd();
  p_Var2->_ownlocale = *(int *)(unaff_EBP + -0x24);
  piVar1 = *(int **)(unaff_EBP + 8);
  if ((((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) &&
     (*(int *)(unaff_EBP + -0x1c) != 0)) {
    iVar3 = __abnormal_termination();
    DestructExceptionObject(*(EHExceptionRecord **)(unaff_EBP + 8),(uchar)iVar3);
  }
  return;
}



/* ==== FUN_10002f20 @ 10002f20 ==== 
 * signature: undefined4 __cdecl FUN_10002f20(int * param_1)
 * body: 10002f20-10002f4b
 */

undefined4 __cdecl FUN_10002f20(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if ((((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) &&
     (piVar1[7] == 0)) {
    return 1;
  }
  return 0;
}



/* ==== BuildCatchObject @ 10002f50 ==== 
 * signature: void __cdecl BuildCatchObject(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _s_HandlerType * param_3, _s_CatchableType * param_4)
 * body: 10002f50-10003128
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
  puStack_c = &DAT_100063e8;
  pcStack_10 = FUN_100045d4;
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
            goto LAB_1000313e;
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
            goto LAB_1000313e;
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
          goto LAB_1000313e;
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
        goto LAB_1000313e;
      }
    }
    _inconsistency();
  }
LAB_1000313e:
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_10003129 @ 10003129 ==== 
 * signature: undefined4 __stdcall FUN_10003129(void)
 * body: 10003129-1000312e
 */

undefined4 FUN_10003129(void)

{
  return 1;
}



/* ==== FUN_1000312f @ 1000312f ==== 
 * signature: undefined __stdcall FUN_1000312f(void)
 * body: 1000312f-1000314d
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1000312f(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x10003137;
  terminate();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== DestructExceptionObject @ 10003150 ==== 
 * signature: void __cdecl DestructExceptionObject(EHExceptionRecord * param_1, uchar param_2)
 * body: 10003150-10003199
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
  puStack_c = &DAT_100063f8;
  pcStack_10 = FUN_100045d4;
  *unaff_FS_OFFSET = &local_14;
  if ((param_1 != (EHExceptionRecord *)0x0) &&
     (*(void **)(*(int *)(param_1 + 0x1c) + 4) != (void *)0x0)) {
    local_8 = 0;
    _CallMemberFunction0(*(void **)(param_1 + 0x18),*(void **)(*(int *)(param_1 + 0x1c) + 4));
  }
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_1000319a @ 1000319a ==== 
 * signature: bool __stdcall FUN_1000319a(void)
 * body: 1000319a-100031a1
 */

bool FUN_1000319a(void)

{
  int unaff_EBP;
  
  return (bool)('\x01' - (*(char *)(unaff_EBP + 0xc) == '\0'));
}



/* ==== FUN_100031a2 @ 100031a2 ==== 
 * signature: undefined __stdcall FUN_100031a2(void)
 * body: 100031a2-100031c0
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_100031a2(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x100031aa;
  terminate();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== AdjustPointer @ 100031d0 ==== 
 * signature: void * __cdecl AdjustPointer(void * param_1, PMD * param_2)
 * body: 100031d0-100031f0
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



/* ==== __CallSettingFrame@12 @ 10003200 ==== 
 * signature: undefined __stdcall __CallSettingFrame@12(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 10003200-10003247
 * note: Library Function - Single Match  __CallSettingFrame@12  Library: Visual Studio 1998 Release
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* Library Function - Single Match
    __CallSettingFrame@12
   
   Library: Visual Studio 1998 Release */

void __CallSettingFrame_12(undefined4 param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  
  pcVar1 = (code *)FUN_100022d9(param_3);
  (*pcVar1)();
  if (param_3 == 0x100) {
    param_3 = 2;
  }
  FUN_100022d9(param_3);
  return;
}



/* ==== __mtinit @ 10003250 ==== 
 * signature: int __cdecl __mtinit(void)
 * body: 10003250-100032af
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
  DAT_100071d0 = TlsAlloc();
  if (DAT_100071d0 == 0xffffffff) {
    return 0;
  }
  _Ptd = FUN_10004800(1,0x74);
  if (_Ptd != (_ptiddata)0x0) {
    BVar1 = TlsSetValue(DAT_100071d0,_Ptd);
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



/* ==== __mtterm @ 100032b0 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 100032b0-100032d0
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_100071d0 != 0xffffffff) {
    TlsFree(DAT_100071d0);
    DAT_100071d0 = 0xffffffff;
  }
  return;
}



/* ==== __initptd @ 100032e0 ==== 
 * signature: void __cdecl __initptd(_ptiddata _Ptd, pthreadlocinfo _Locale)
 * body: 100032e0-100032f2
 * note: Library Function - Single Match  __initptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __initptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __initptd(_ptiddata _Ptd,pthreadlocinfo _Locale)

{
  *(undefined **)(_Ptd->_con_ch_buf + 4) = &DAT_10007780;
  _Ptd->_holdrand = 1;
  return;
}



/* ==== __getptd @ 10003300 ==== 
 * signature: _ptiddata __cdecl __getptd(void)
 * body: 10003300-1000336e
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
  _Ptd = TlsGetValue(DAT_100071d0);
  if (_Ptd == (_ptiddata)0x0) {
    _Ptd = FUN_10004800(1,0x74);
    if (_Ptd != (_ptiddata)0x0) {
      BVar1 = TlsSetValue(DAT_100071d0,_Ptd);
      if (BVar1 != 0) {
        __initptd(_Ptd,unaff_EDI);
        DVar2 = GetCurrentThreadId();
        _Ptd->_tid = DVar2;
        _Ptd->_thandle = 0xffffffff;
        goto LAB_10003363;
      }
    }
    __amsg_exit(0x10);
  }
LAB_10003363:
  SetLastError(dwErrCode);
  return _Ptd;
}



/* ==== __freeptd @ 10003370 ==== 
 * signature: void __cdecl __freeptd(_ptiddata _Ptd)
 * body: 10003370-10003410
 * note: Library Function - Single Match  __freeptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freeptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __freeptd(_ptiddata _Ptd)

{
  if (DAT_100071d0 != 0xffffffff) {
    if ((_Ptd != (_ptiddata)0x0) || (_Ptd = TlsGetValue(DAT_100071d0), _Ptd != (_ptiddata)0x0)) {
      if (_Ptd->_errmsg != (char *)0x0) {
        FUN_10004240(_Ptd->_errmsg);
      }
      if (_Ptd->_werrmsg != (wchar_t *)0x0) {
        FUN_10004240(_Ptd->_werrmsg);
      }
      if (_Ptd->_wnamebuf0 != (wchar_t *)0x0) {
        FUN_10004240(_Ptd->_wnamebuf0);
      }
      if (_Ptd->_wnamebuf1 != (wchar_t *)0x0) {
        FUN_10004240(_Ptd->_wnamebuf1);
      }
      if (_Ptd->_wasctimebuf != (wchar_t *)0x0) {
        FUN_10004240(_Ptd->_wasctimebuf);
      }
      if (_Ptd->_gmtimebuf != (LPVOID)0x0) {
        FUN_10004240(_Ptd->_gmtimebuf);
      }
      FUN_10004240(_Ptd);
    }
    TlsSetValue(DAT_100071d0,(LPVOID)0x0);
    return;
  }
  return;
}



/* ==== __cinit @ 10003420 ==== 
 * signature: int __cdecl __cinit(int param_1)
 * body: 10003420-1000344f
 * note: Library Function - Single Match  __cinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __cinit(int param_1)

{
  int iVar1;
  
  if (DAT_10008c50 != (code *)0x0) {
    (*DAT_10008c50)();
  }
  __initterm((undefined4 *)&DAT_1000700c,(undefined4 *)&DAT_10007018);
  iVar1 = __initterm((undefined4 *)&DAT_10007000,(undefined4 *)&DAT_10007008);
  return iVar1;
}



/* ==== __exit @ 10003450 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 10003450-10003461
 * note: Library Function - Single Match  __exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(int _Code)

{
  FUN_10003480(_Code,1,0);
  return;
}



/* ==== FUN_10003470 @ 10003470 ==== 
 * signature: undefined __stdcall FUN_10003470(void)
 * body: 10003470-1000347e
 */

void FUN_10003470(void)

{
  FUN_10003480(0,0,1);
  return;
}



/* ==== FUN_10003480 @ 10003480 ==== 
 * signature: undefined __cdecl FUN_10003480(UINT param_1, int param_2, int param_3)
 * body: 10003480-1000352c
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000352d-10003530
 */

void __cdecl FUN_10003480(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  FUN_10003540();
  if (DAT_10007214 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_10007210 = 1;
  DAT_1000720c = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_10008c4c != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_10008c48 + -4), DAT_10008c4c <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_10008c4c <= puVar1);
    }
    __initterm((undefined4 *)&DAT_1000701c,(undefined4 *)&DAT_10007024);
  }
  __initterm((undefined4 *)&DAT_10007028,(undefined4 *)&DAT_1000702c);
  if (param_3 != 0) {
    FUN_10003550();
    return;
  }
  DAT_10007214 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}



/* ==== FUN_10003540 @ 10003540 ==== 
 * signature: undefined __stdcall FUN_10003540(void)
 * body: 10003540-1000354a
 */

void FUN_10003540(void)

{
  __lock(0xd);
  return;
}



/* ==== FUN_10003550 @ 10003550 ==== 
 * signature: undefined __stdcall FUN_10003550(void)
 * body: 10003550-1000355a
 */

void FUN_10003550(void)

{
  FUN_10002690(0xd);
  return;
}



/* ==== __initterm @ 10003560 ==== 
 * signature: undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
 * body: 10003560-1000357f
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



/* ==== FUN_10003580 @ 10003580 ==== 
 * signature: undefined __stdcall FUN_10003580(void)
 * body: 10003580-10003594
 */

void FUN_10003580(void)

{
  DAT_10008c44 = HeapCreate(0,0x1000,0);
  return;
}



/* ==== FUN_100035a0 @ 100035a0 ==== 
 * signature: undefined __stdcall FUN_100035a0(void)
 * body: 100035a0-100035ac
 */

void FUN_100035a0(void)

{
  HeapDestroy(DAT_10008c44);
  return;
}



/* ==== FUN_100035b0 @ 100035b0 ==== 
 * signature: undefined __stdcall FUN_100035b0(void)
 * body: 100035b0-10003789
 */

void FUN_100035b0(void)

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
  
  puVar1 = (undefined4 *)FUN_10004260(0x480);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_10008c40 = 0x20;
  DAT_10008b40 = puVar1;
  if (puVar1 < puVar1 + 0x120) {
    do {
      *(undefined1 *)(puVar1 + 1) = 0;
      puVar6 = puVar1 + 9;
      *puVar1 = 0xffffffff;
      *(undefined1 *)((int)puVar1 + 5) = 10;
      puVar1[2] = 0;
      puVar1 = puVar6;
    } while (puVar6 < DAT_10008b40 + 0x120);
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    UVar4 = *(UINT *)local_44.lpReserved2;
    pUVar10 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar3 = (byte *)((int)pUVar10 + UVar4);
    if (0x7ff < (int)UVar4) {
      UVar4 = 0x800;
    }
    UVar5 = UVar4;
    if ((int)DAT_10008c40 < (int)UVar4) {
      piVar7 = &DAT_10008b44;
      do {
        puVar1 = (undefined4 *)FUN_10004260(0x480);
        UVar5 = DAT_10008c40;
        if (puVar1 == (undefined4 *)0x0) break;
        *piVar7 = (int)puVar1;
        DAT_10008c40 = DAT_10008c40 + 0x20;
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
      } while ((int)DAT_10008c40 < (int)UVar4);
    }
    uVar8 = 0;
    if (0 < (int)UVar5) {
      do {
        if (((*(HANDLE *)pbVar3 != (HANDLE)0xffffffff) && ((*pUVar10 & 1) != 0)) &&
           (DVar2 = GetFileType(*(HANDLE *)pbVar3), DVar2 != 0)) {
          puVar1 = (undefined4 *)
                   ((uVar8 & 0x1f) * 0x24 +
                   *(int *)((int)&DAT_10008b40 + ((int)(uVar8 & 0xffffffe7) >> 3)));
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
    piVar7 = (int *)((int)DAT_10008b40 + iVar9);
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
  SetHandleCount(DAT_10008c40);
  return;
}



/* ==== __ioterm @ 10003790 ==== 
 * signature: void __cdecl __ioterm(void)
 * body: 10003790-100037e4
 * note: Library Function - Single Match  __ioterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ioterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __ioterm(void)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = &DAT_10008b40;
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
      FUN_10004240((LPVOID)*puVar2);
    }
    puVar2 = puVar2 + 1;
  } while (puVar2 < &DAT_10008c40);
  return;
}



/* ==== FUN_100037f0 @ 100037f0 ==== 
 * signature: undefined __stdcall FUN_100037f0(void)
 * body: 100037f0-100038cb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100037f0(void)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  
  iVar6 = 0;
  cVar1 = *DAT_100070e8;
  pcVar7 = DAT_100070e8;
  while (cVar1 != '\0') {
    if (*pcVar7 != '=') {
      iVar6 = iVar6 + 1;
    }
    uVar3 = 0xffffffff;
    pcVar9 = pcVar7;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    pcVar7 = pcVar7 + ~uVar3;
    cVar1 = *pcVar7;
  }
  piVar2 = (int *)FUN_10004260(iVar6 * 4 + 4);
  _DAT_100071f4 = piVar2;
  if (piVar2 == (int *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = *DAT_100070e8;
  pcVar7 = DAT_100070e8;
  do {
    if (cVar1 == '\0') {
      FUN_10004240(DAT_100070e8);
      *piVar2 = 0;
      return;
    }
    uVar3 = 0xffffffff;
    pcVar9 = pcVar7;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    if (*pcVar7 != '=') {
      iVar6 = FUN_10004260(~uVar3);
      *piVar2 = iVar6;
      if (iVar6 == 0) {
        __amsg_exit(9);
      }
      uVar4 = 0xffffffff;
      pcVar9 = pcVar7;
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
    pcVar7 = pcVar7 + ~uVar3;
    cVar1 = *pcVar7;
  } while( true );
}



/* ==== __setargv @ 100038d0 ==== 
 * signature: int __cdecl __setargv(void)
 * body: 100038d0-1000396a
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
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_10007a18,0x104);
  _DAT_10007204 = &DAT_10007a18;
  pbVar2 = &DAT_10007a18;
  if (*DAT_10008c54 != 0) {
    pbVar2 = DAT_10008c54;
  }
  FUN_10003970(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_10004260(local_8 * 4 + local_4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_10003970(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_100071ec = puVar1;
  _DAT_100071e8 = local_8 + -1;
  return local_8 + -1;
}



/* ==== FUN_10003970 @ 10003970 ==== 
 * signature: undefined __cdecl FUN_10003970(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 10003970-10003b3f
 */

void __cdecl FUN_10003970(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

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
    pbVar4 = param_1 + 1;
    bVar1 = *pbVar4;
    while ((bVar1 != 0x22 && (*pbVar4 != 0))) {
      if (((*(byte *)((int)&DAT_10007248 + *pbVar4 + 1) & 4) != 0) &&
         (*param_5 = *param_5 + 1, param_3 != (byte *)0x0)) {
        bVar1 = *pbVar4;
        pbVar4 = pbVar4 + 1;
        *param_3 = bVar1;
        param_3 = param_3 + 1;
      }
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *pbVar4;
        param_3 = param_3 + 1;
      }
      pbVar4 = pbVar4 + 1;
      bVar1 = *pbVar4;
    }
    *param_5 = *param_5 + 1;
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    if (*pbVar4 == 0x22) {
      pbVar4 = pbVar4 + 1;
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
      pbVar4 = param_1 + 1;
      if ((*(byte *)((int)&DAT_10007248 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar4;
          param_3 = param_3 + 1;
        }
        pbVar4 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_100039e0;
      param_1 = pbVar4;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_100039e0:
      pbVar4 = pbVar4 + -1;
    }
    else if (param_3 != (byte *)0x0) {
      param_3[-1] = 0;
    }
  }
  bVar3 = false;
  while (*pbVar4 != 0) {
    for (; (*pbVar4 == 0x20 || (*pbVar4 == 9)); pbVar4 = pbVar4 + 1) {
    }
    if (*pbVar4 == 0) break;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_3;
      param_2 = param_2 + 1;
    }
    *param_4 = *param_4 + 1;
    while( true ) {
      bVar2 = true;
      uVar5 = 0;
      bVar1 = *pbVar4;
      while (bVar1 == 0x5c) {
        pbVar4 = pbVar4 + 1;
        uVar5 = uVar5 + 1;
        bVar1 = *pbVar4;
      }
      if (*pbVar4 == 0x22) {
        pbVar6 = pbVar4;
        if ((uVar5 & 1) == 0) {
          if ((!bVar3) || (pbVar6 = pbVar4 + 1, *pbVar6 != 0x22)) {
            bVar2 = false;
            pbVar6 = pbVar4;
          }
          bVar3 = !bVar3;
        }
        uVar5 = uVar5 >> 1;
        pbVar4 = pbVar6;
      }
      while (uVar5 != 0) {
        uVar5 = uVar5 - 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = 0x5c;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      bVar1 = *pbVar4;
      if ((bVar1 == 0) || ((!bVar3 && ((bVar1 == 0x20 || (bVar1 == 9)))))) break;
      if (bVar2) {
        if (param_3 == (byte *)0x0) {
          if ((*(byte *)((int)&DAT_10007248 + bVar1 + 1) & 4) != 0) {
            pbVar4 = pbVar4 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_5 = *param_5 + 1;
          goto LAB_10003b0f;
        }
        pbVar6 = param_3;
        if ((*(byte *)((int)&DAT_10007248 + bVar1 + 1) & 4) != 0) {
          *param_3 = bVar1;
          pbVar4 = pbVar4 + 1;
          pbVar6 = param_3 + 1;
          *param_5 = *param_5 + 1;
        }
        bVar1 = *pbVar4;
        param_3 = pbVar6 + 1;
        pbVar4 = pbVar4 + 1;
        *pbVar6 = bVar1;
        *param_5 = *param_5 + 1;
      }
      else {
LAB_10003b0f:
        pbVar4 = pbVar4 + 1;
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



/* ==== __setmbcp @ 10003b40 ==== 
 * signature: int __cdecl __setmbcp(int _CodePage)
 * body: 10003b40-10003d62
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
  if (DAT_1000734c == CodePage) {
    FUN_10002690(0x19);
    return 0;
  }
  if (CodePage == 0) {
    setSBCS();
    FUN_10002690(0x19);
    return 0;
  }
  local_18 = 0;
  pUVar3 = &DAT_10007370;
  do {
    if (*pUVar3 == CodePage) {
      uVar5 = 0;
      puVar10 = &DAT_10007248;
      for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      do {
        pbVar9 = &DAT_10007380 + (local_18 * 6 + uVar5) * 8;
        bVar2 = *pbVar9;
        while ((bVar2 != 0 && (pbVar9[1] != 0))) {
          uVar7 = (uint)*pbVar9;
          if (uVar7 <= pbVar9[1]) {
            bVar2 = (&DAT_10007368)[uVar5];
            do {
              pbVar1 = (byte *)((int)&DAT_10007248 + uVar7 + 1);
              *pbVar1 = *pbVar1 | bVar2;
              uVar7 = uVar7 + 1;
            } while (uVar7 <= pbVar9[1]);
          }
          pbVar9 = pbVar9 + 2;
          bVar2 = *pbVar9;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < 4);
      DAT_1000734c = CodePage;
      _DAT_10007350 = _CPtoLCID(CodePage);
      DAT_1000735c = *(undefined4 *)(&DAT_10007378 + local_18 * 0x30);
      DAT_10007358 = *(undefined4 *)(&DAT_10007374 + local_18 * 0x30);
      DAT_10007360 = *(undefined4 *)(local_18 * 0x30 + 0x1000737c);
      FUN_10002690(0x19);
      return 0;
    }
    pUVar3 = pUVar3 + 0xc;
    local_18 = local_18 + 1;
  } while (pUVar3 < &DAT_10007460);
  BVar4 = GetCPInfo(CodePage,&local_14);
  if (BVar4 == 1) {
    puVar10 = &DAT_10007248;
    for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
    *(undefined1 *)puVar10 = 0;
    if (local_14.MaxCharSize < 2) {
      _DAT_10007350 = 0;
      DAT_1000734c = 0;
    }
    else {
      pBVar8 = local_14.LeadByte;
      while ((local_14.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
        uVar5 = (uint)*pBVar8;
        if (uVar5 <= pBVar8[1]) {
          do {
            pbVar9 = (byte *)((int)&DAT_10007248 + uVar5 + 1);
            *pbVar9 = *pbVar9 | 4;
            uVar5 = uVar5 + 1;
          } while (uVar5 <= pBVar8[1]);
        }
        pBVar8 = pBVar8 + 2;
        local_14.LeadByte[0] = *pBVar8;
      }
      uVar5 = 1;
      do {
        pbVar9 = (byte *)((int)&DAT_10007248 + uVar5 + 1);
        *pbVar9 = *pbVar9 | 8;
        uVar5 = uVar5 + 1;
      } while (uVar5 < 0xff);
      DAT_1000734c = CodePage;
      _DAT_10007350 = _CPtoLCID(CodePage);
    }
    DAT_10007358 = 0;
    DAT_1000735c = 0;
    DAT_10007360 = 0;
    FUN_10002690(0x19);
    return 0;
  }
  if (DAT_10007364 == 0) {
    FUN_10002690(0x19);
    return -1;
  }
  setSBCS();
  FUN_10002690(0x19);
  return 0;
}



/* ==== getSystemCP @ 10003d70 ==== 
 * signature: int __cdecl getSystemCP(int param_1)
 * body: 10003d70-10003dbc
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
    DAT_10007364 = 1;
                    /* WARNING: Could not recover jumptable at 0x10003d8d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_10007364 = 1;
                    /* WARNING: Could not recover jumptable at 0x10003da2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_10007820;
  }
  DAT_10007364 = (uint)bVar2;
  return param_1;
}



/* ==== _CPtoLCID @ 10003dc0 ==== 
 * signature: undefined4 __cdecl _CPtoLCID(undefined4 param_1)
 * body: 10003dc0-10003df7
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



/* ==== setSBCS @ 10003e20 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 10003e20-10003e4b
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
  
  puVar2 = &DAT_10007248;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_10007358 = 0;
  DAT_1000734c = 0;
  _DAT_10007350 = 0;
  DAT_1000735c = 0;
  DAT_10007360 = 0;
  return;
}



/* ==== ___initmbctable @ 10003e50 ==== 
 * signature: undefined __stdcall ___initmbctable(void)
 * body: 10003e50-10003e5a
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



/* ==== FUN_10003e60 @ 10003e60 ==== 
 * signature: LPSTR __stdcall FUN_10003e60(void)
 * body: 10003e60-10003ff4
 */

LPSTR FUN_10003e60(void)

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
  if (DAT_10007464 == 0) {
    pWVar3 = GetEnvironmentStringsW();
    if (pWVar3 == (LPWCH)0x0) {
      local_4 = (LPWCH)GetEnvironmentStrings();
      if (local_4 == (LPWCH)0x0) {
        return (LPSTR)0x0;
      }
      DAT_10007464 = 2;
    }
    else {
      DAT_10007464 = 1;
    }
  }
  if (DAT_10007464 != 1) {
    if (DAT_10007464 != 2) {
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
    pCVar4 = (LPSTR)FUN_10004260((SIZE_T)pcVar7);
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
  if ((cbMultiByte != 0) && (pCVar4 = (LPSTR)FUN_10004260(cbMultiByte), pCVar4 != (LPSTR)0x0)) {
    iVar10 = WideCharToMultiByte(0,0,pWVar3,iVar10,pCVar4,cbMultiByte,(LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar10 == 0) {
      FUN_10004240(pCVar4);
      pCVar4 = (LPSTR)0x0;
    }
    FreeEnvironmentStringsW(pWVar3);
    return pCVar4;
  }
  FreeEnvironmentStringsW(pWVar3);
  return (LPSTR)0x0;
}



/* ==== FUN_10004000 @ 10004000 ==== 
 * signature: undefined __cdecl FUN_10004000(undefined4 param_1)
 * body: 10004000-10004009
 */

void __cdecl FUN_10004000(undefined4 param_1)

{
  DAT_100070f8 = param_1;
  return;
}



/* ==== __FF_MSGBANNER @ 10004010 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 10004010-1000404c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_100070f4 == 1) || ((DAT_100070f4 == 0 && (DAT_100070f8 == 1)))) {
    FUN_10004050(0xfc);
    if (DAT_100074f0 != (code *)0x0) {
      (*DAT_100074f0)();
    }
    FUN_10004050(0xff);
  }
  return;
}



/* ==== FUN_10004050 @ 10004050 ==== 
 * signature: undefined __cdecl FUN_10004050(int param_1)
 * body: 10004050-1000423c
 */

void __cdecl FUN_10004050(int param_1)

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
  piVar2 = &DAT_10007468;
  do {
    if (*piVar2 == param_1) break;
    piVar2 = piVar2 + 2;
    iVar4 = iVar4 + 1;
  } while (piVar2 < &DAT_100074f0);
  if ((&DAT_10007468)[iVar4 * 2] == param_1) {
    if ((DAT_100070f4 == 1) || ((DAT_100070f4 == 0 && (DAT_100070f8 == 1)))) {
      hFile = *(HANDLE *)(DAT_10008b40 + 0x48);
      if (hFile == (HANDLE)0xffffffff) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar8 = *(char **)(iVar4 * 8 + 0x1000746c);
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
      pcVar8 = *(char **)(iVar4 * 8 + 0x1000746c);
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



/* ==== FUN_10004240 @ 10004240 ==== 
 * signature: undefined __cdecl FUN_10004240(LPVOID param_1)
 * body: 10004240-10004257
 */

void __cdecl FUN_10004240(LPVOID param_1)

{
  if (param_1 != (LPVOID)0x0) {
    HeapFree(DAT_10008c44,0,param_1);
  }
  return;
}



/* ==== FUN_10004260 @ 10004260 ==== 
 * signature: undefined __cdecl FUN_10004260(SIZE_T param_1)
 * body: 10004260-10004273
 */

void __cdecl FUN_10004260(SIZE_T param_1)

{
  FUN_10004280(param_1,DAT_10007830);
  return;
}



/* ==== FUN_10004280 @ 10004280 ==== 
 * signature: int __cdecl FUN_10004280(SIZE_T param_1, int param_2)
 * body: 10004280-100042bf
 */

int __cdecl FUN_10004280(SIZE_T param_1,int param_2)

{
  int iVar1;
  
  if (0xffffffe0 < param_1) {
    return 0;
  }
  if (param_1 == 0) {
    param_1 = 1;
  }
  while( true ) {
    iVar1 = FUN_100042c0(param_1);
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



/* ==== FUN_100042c0 @ 100042c0 ==== 
 * signature: undefined __cdecl FUN_100042c0(SIZE_T param_1)
 * body: 100042c0-100042d4
 */

void __cdecl FUN_100042c0(SIZE_T param_1)

{
  HeapAlloc(DAT_10008c44,0,param_1);
  return;
}



/* ==== FUN_100042e0 @ 100042e0 ==== 
 * signature: undefined __stdcall FUN_100042e0(void)
 * body: 100042e0-100043a6
 */

void FUN_100042e0(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  if (DAT_10008b30 == 0) {
    DAT_10008b30 = 0x200;
  }
  else if (DAT_10008b30 < 0x14) {
    DAT_10008b30 = 0x14;
  }
  DAT_10007b20 = FUN_10004800(DAT_10008b30,4);
  if (DAT_10007b20 == (LPVOID)0x0) {
    DAT_10008b30 = 0x14;
    DAT_10007b20 = FUN_10004800(0x14,4);
    if (DAT_10007b20 == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_100074f8;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_10007b20 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar5 = 0;
  puVar4 = &DAT_10007508;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_10008b40 + ((int)(uVar5 & 0xffffffe7) >> 3)) +
                    (uVar5 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar4 = 0xffffffff;
    }
    puVar4 = puVar4 + 8;
    uVar5 = uVar5 + 1;
  } while (puVar4 < &DAT_10007568);
  return;
}



/* ==== FUN_100043b0 @ 100043b0 ==== 
 * signature: undefined __stdcall FUN_100043b0(void)
 * body: 100043b0-100043c3
 */

void FUN_100043b0(void)

{
  FUN_10004b50();
  if (DAT_1000720c != '\0') {
    FUN_10004a00();
    return;
  }
  return;
}



/* ==== FUN_100043c4 @ 100043c4 ==== 
 * signature: undefined FUN_100043c4(void)
 * body: 100043c4-100043c4
 */

void FUN_100043c4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100043c5 @ 100043c5 ==== 
 * signature: undefined FUN_100043c5(void)
 * body: 100043c5-100043c5
 */

void FUN_100043c5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100043c6 @ 100043c6 ==== 
 * signature: undefined FUN_100043c6(void)
 * body: 100043c6-100043c6
 */

void FUN_100043c6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100043c7 @ 100043c7 ==== 
 * signature: undefined FUN_100043c7(void)
 * body: 100043c7-100043c7
 */

void FUN_100043c7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100043c8 @ 100043c8 ==== 
 * signature: undefined FUN_100043c8(void)
 * body: 100043c8-100043c8
 */

void FUN_100043c8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100043c9 @ 100043c9 ==== 
 * signature: undefined FUN_100043c9(void)
 * body: 100043c9-100043c9
 */

void FUN_100043c9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100043ca @ 100043ca ==== 
 * signature: undefined FUN_100043ca(void)
 * body: 100043ca-100043ca
 */

void FUN_100043ca(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100043cb @ 100043cb ==== 
 * signature: undefined FUN_100043cb(void)
 * body: 100043cb-100043cb
 */

void FUN_100043cb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100043cc @ 100043cc ==== 
 * signature: undefined FUN_100043cc(void)
 * body: 100043cc-100043cc
 */

void FUN_100043cc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100043cd @ 100043cd ==== 
 * signature: undefined FUN_100043cd(void)
 * body: 100043cd-100043cd
 */

void FUN_100043cd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100043ce @ 100043ce ==== 
 * signature: undefined FUN_100043ce(void)
 * body: 100043ce-100043ce
 */

void FUN_100043ce(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100043cf @ 100043cf ==== 
 * signature: undefined FUN_100043cf(void)
 * body: 100043cf-100043cf
 */

void FUN_100043cf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== thunk_FUN_100043e0 @ 100043d0 ==== 
 * signature: undefined thunk_FUN_100043e0(void)
 * body: 100043d0-100043d4
 * thunk to: FUN_100043e0
 */

void thunk_FUN_100043e0(void)

{
  FUN_10004cc0(FUN_10004460);
  DAT_10007b1c = SetUnhandledExceptionFilter(FUN_10004400);
  return;
}



/* ==== FUN_100043d5 @ 100043d5 ==== 
 * signature: undefined FUN_100043d5(void)
 * body: 100043d5-100043d5
 */

void FUN_100043d5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100043d6 @ 100043d6 ==== 
 * signature: undefined FUN_100043d6(void)
 * body: 100043d6-100043d6
 */

void FUN_100043d6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100043d7 @ 100043d7 ==== 
 * signature: undefined FUN_100043d7(void)
 * body: 100043d7-100043d7
 */

void FUN_100043d7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100043d8 @ 100043d8 ==== 
 * signature: undefined FUN_100043d8(void)
 * body: 100043d8-100043d8
 */

void FUN_100043d8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100043d9 @ 100043d9 ==== 
 * signature: undefined FUN_100043d9(void)
 * body: 100043d9-100043d9
 */

void FUN_100043d9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100043da @ 100043da ==== 
 * signature: undefined FUN_100043da(void)
 * body: 100043da-100043da
 */

void FUN_100043da(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100043db @ 100043db ==== 
 * signature: undefined FUN_100043db(void)
 * body: 100043db-100043db
 */

void FUN_100043db(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100043dc @ 100043dc ==== 
 * signature: undefined FUN_100043dc(void)
 * body: 100043dc-100043dc
 */

void FUN_100043dc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100043dd @ 100043dd ==== 
 * signature: undefined FUN_100043dd(void)
 * body: 100043dd-100043dd
 */

void FUN_100043dd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100043de @ 100043de ==== 
 * signature: undefined FUN_100043de(void)
 * body: 100043de-100043de
 */

void FUN_100043de(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100043df @ 100043df ==== 
 * signature: undefined FUN_100043df(void)
 * body: 100043df-100043df
 */

void FUN_100043df(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100043e0 @ 100043e0 ==== 
 * signature: undefined FUN_100043e0(void)
 * body: 100043e0-100043fd
 */

void FUN_100043e0(void)

{
  FUN_10004cc0(FUN_10004460);
  DAT_10007b1c = SetUnhandledExceptionFilter(FUN_10004400);
  return;
}



/* ==== FUN_100043fe @ 100043fe ==== 
 * signature: undefined FUN_100043fe(void)
 * body: 100043fe-100043fe
 */

void FUN_100043fe(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100043ff @ 100043ff ==== 
 * signature: undefined FUN_100043ff(void)
 * body: 100043ff-100043ff
 */

void FUN_100043ff(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004400 @ 10004400 ==== 
 * signature: int __stdcall FUN_10004400(int * param_1)
 * body: 10004400-10004457
 */

int FUN_10004400(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    terminate();
    return 1;
  }
  if (DAT_10007b1c != (_func_int *)0x0) {
    iVar2 = _ValidateExecute(DAT_10007b1c);
    if (iVar2 != 0) {
      iVar2 = (*DAT_10007b1c)(param_1);
      return iVar2;
    }
  }
  return 0;
}



/* ==== FUN_10004458 @ 10004458 ==== 
 * signature: undefined FUN_10004458(void)
 * body: 10004458-10004458
 */

void FUN_10004458(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004459 @ 10004459 ==== 
 * signature: undefined FUN_10004459(void)
 * body: 10004459-10004459
 */

void FUN_10004459(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000445a @ 1000445a ==== 
 * signature: undefined FUN_1000445a(void)
 * body: 1000445a-1000445a
 */

void FUN_1000445a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000445b @ 1000445b ==== 
 * signature: undefined FUN_1000445b(void)
 * body: 1000445b-1000445b
 */

void FUN_1000445b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000445c @ 1000445c ==== 
 * signature: undefined FUN_1000445c(void)
 * body: 1000445c-1000445c
 */

void FUN_1000445c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000445d @ 1000445d ==== 
 * signature: undefined FUN_1000445d(void)
 * body: 1000445d-1000445d
 */

void FUN_1000445d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000445e @ 1000445e ==== 
 * signature: undefined FUN_1000445e(void)
 * body: 1000445e-1000445e
 */

void FUN_1000445e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000445f @ 1000445f ==== 
 * signature: undefined FUN_1000445f(void)
 * body: 1000445f-1000445f
 */

void FUN_1000445f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004460 @ 10004460 ==== 
 * signature: undefined FUN_10004460(void)
 * body: 10004460-1000446c
 */

void FUN_10004460(void)

{
  SetUnhandledExceptionFilter(DAT_10007b1c);
  return;
}



/* ==== FUN_1000446d @ 1000446d ==== 
 * signature: undefined FUN_1000446d(void)
 * body: 1000446d-1000446d
 */

void FUN_1000446d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000446e @ 1000446e ==== 
 * signature: undefined FUN_1000446e(void)
 * body: 1000446e-1000446e
 */

void FUN_1000446e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000446f @ 1000446f ==== 
 * signature: undefined FUN_1000446f(void)
 * body: 1000446f-1000446f
 */

void FUN_1000446f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== terminate @ 10004470 ==== 
 * signature: void __cdecl terminate(void)
 * body: 10004470-100044b8
 * note: Library Function - Single Match  void __cdecl terminate(void)  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 100044d5-100044e4
 */

/* Library Function - Single Match
    void __cdecl terminate(void)
   
   Library: Visual Studio 1998 Release */

void __cdecl terminate(void)

{
  _ptiddata p_Var1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_100066d0;
  pcStack_10 = FUN_100045d4;
  *unaff_FS_OFFSET = &uStack_14;
  local_8 = 0;
  p_Var1 = __getptd();
  if (p_Var1->_tpxcptinfoptrs != (void *)0x0) {
    local_8 = 1;
    p_Var1 = __getptd();
    (*p_Var1->_tpxcptinfoptrs)();
    FUN_100044c2();
    return;
  }
  local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}



/* ==== FUN_100044b9 @ 100044b9 ==== 
 * signature: undefined4 __stdcall FUN_100044b9(void)
 * body: 100044b9-100044be
 */

undefined4 FUN_100044b9(void)

{
  return 1;
}



/* ==== FUN_100044bf @ 100044bf ==== 
 * signature: undefined __stdcall FUN_100044bf(void)
 * body: 100044bf-100044c1
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_100044bf(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x100044d5;
  _abort();
}



/* ==== FUN_100044c2 @ 100044c2 ==== 
 * signature: undefined __stdcall FUN_100044c2(void)
 * body: 100044c2-100044d4
 */

void FUN_100044c2(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}



/* ==== _abort @ 100044e5 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 100044e5-100044e9
 * thunk to: _abort
 */

void __cdecl _abort(void)

{
  FUN_10004050(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}



/* ==== FUN_100044ea @ 100044ea ==== 
 * signature: undefined __stdcall FUN_100044ea(void)
 * body: 100044ea-100044ea
 */

void FUN_100044ea(void)

{
  return;
}



/* ==== FUN_100044eb @ 100044eb ==== 
 * signature: undefined FUN_100044eb(void)
 * body: 100044eb-100044eb
 */

void FUN_100044eb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100044ec @ 100044ec ==== 
 * signature: undefined FUN_100044ec(void)
 * body: 100044ec-100044ec
 */

void FUN_100044ec(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100044ed @ 100044ed ==== 
 * signature: undefined FUN_100044ed(void)
 * body: 100044ed-100044ed
 */

void FUN_100044ed(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100044ee @ 100044ee ==== 
 * signature: undefined FUN_100044ee(void)
 * body: 100044ee-100044ee
 */

void FUN_100044ee(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100044ef @ 100044ef ==== 
 * signature: undefined FUN_100044ef(void)
 * body: 100044ef-100044ef
 */

void FUN_100044ef(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _inconsistency @ 100044f0 ==== 
 * signature: void __cdecl _inconsistency(void)
 * body: 100044f0-10004530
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
  puStack_c = &DAT_100066e8;
  pcStack_10 = FUN_100045d4;
  *unaff_FS_OFFSET = &local_14;
  if (PTR_terminate_1000777c != (undefined *)0x0) {
    local_8 = 1;
    (*(code *)PTR_terminate_1000777c)();
  }
  local_8 = 0xffffffff;
  terminate();
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_10004531 @ 10004531 ==== 
 * signature: undefined4 __stdcall FUN_10004531(void)
 * body: 10004531-10004536
 */

undefined4 FUN_10004531(void)

{
  return 1;
}



/* ==== FUN_10004537 @ 10004537 ==== 
 * signature: undefined __stdcall FUN_10004537(void)
 * body: 10004537-1000455c
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10004537(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x1000454d;
  terminate();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== terminate @ 1000455d ==== 
 * signature: void __cdecl terminate(void)
 * body: 1000455d-10004561
 * thunk to: terminate
 */

void __cdecl terminate(void)

{
  _ptiddata p_Var1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_100066d0;
  pcStack_10 = FUN_100045d4;
  *unaff_FS_OFFSET = &uStack_14;
  uStack_8 = 0;
  p_Var1 = __getptd();
  if (p_Var1->_tpxcptinfoptrs != (void *)0x0) {
    uStack_8 = 1;
    p_Var1 = __getptd();
    (*p_Var1->_tpxcptinfoptrs)();
    FUN_100044c2();
    return;
  }
  uStack_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}



/* ==== FUN_10004562 @ 10004562 ==== 
 * signature: undefined __stdcall FUN_10004562(void)
 * body: 10004562-10004562
 */

void FUN_10004562(void)

{
  return;
}



/* ==== FUN_10004563 @ 10004563 ==== 
 * signature: undefined FUN_10004563(void)
 * body: 10004563-10004563
 */

void FUN_10004563(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004564 @ 10004564 ==== 
 * signature: undefined FUN_10004564(void)
 * body: 10004564-10004564
 */

void FUN_10004564(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004565 @ 10004565 ==== 
 * signature: undefined FUN_10004565(void)
 * body: 10004565-10004565
 */

void FUN_10004565(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004566 @ 10004566 ==== 
 * signature: undefined FUN_10004566(void)
 * body: 10004566-10004566
 */

void FUN_10004566(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004567 @ 10004567 ==== 
 * signature: undefined FUN_10004567(void)
 * body: 10004567-10004567
 */

void FUN_10004567(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004568 @ 10004568 ==== 
 * signature: undefined FUN_10004568(void)
 * body: 10004568-10004568
 */

void FUN_10004568(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004569 @ 10004569 ==== 
 * signature: undefined FUN_10004569(void)
 * body: 10004569-10004569
 */

void FUN_10004569(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000456a @ 1000456a ==== 
 * signature: undefined FUN_1000456a(void)
 * body: 1000456a-1000456a
 */

void FUN_1000456a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000456b @ 1000456b ==== 
 * signature: undefined FUN_1000456b(void)
 * body: 1000456b-1000456b
 */

void FUN_1000456b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000456c @ 1000456c ==== 
 * signature: undefined FUN_1000456c(void)
 * body: 1000456c-1000456c
 */

void FUN_1000456c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000456d @ 1000456d ==== 
 * signature: undefined FUN_1000456d(void)
 * body: 1000456d-1000456d
 */

void FUN_1000456d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000456e @ 1000456e ==== 
 * signature: undefined FUN_1000456e(void)
 * body: 1000456e-1000456e
 */

void FUN_1000456e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000456f @ 1000456f ==== 
 * signature: undefined FUN_1000456f(void)
 * body: 1000456f-1000456f
 */

void FUN_1000456f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FID_conflict:_ValidateRead @ 10004570 ==== 
 * signature: bool __cdecl FID_conflict:_ValidateRead(void * param_1, UINT_PTR param_2)
 * body: 10004570-1000458f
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



/* ==== FID_conflict:_ValidateRead @ 10004590 ==== 
 * signature: bool __cdecl FID_conflict:_ValidateRead(LPVOID param_1, UINT_PTR param_2)
 * body: 10004590-100045af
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



/* ==== _ValidateExecute @ 100045b0 ==== 
 * signature: int __cdecl _ValidateExecute(_func_int * param_1)
 * body: 100045b0-100045ca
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



/* ==== FUN_100045d4 @ 100045d4 ==== 
 * signature: undefined4 __cdecl FUN_100045d4(int param_1, PVOID param_2, undefined4 param_3)
 * body: 100045d4-10004690
 */

undefined4 __cdecl FUN_100045d4(int param_1,PVOID param_2,undefined4 param_3)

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
          FUN_100022e2();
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



/* ==== FUN_10004691 @ 10004691 ==== 
 * signature: undefined __stdcall FUN_10004691(int param_1)
 * body: 10004691-100046ab
 */

void FUN_10004691(int param_1)

{
  __local_unwind2(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  return;
}



/* ==== FID_conflict:_memcpy @ 100046b0 ==== 
 * signature: void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
 * body: 100046b0-100046e6;100046f8-1000470a;1000470c-10004718;10004728-1000474c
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
switchD_10004779_caseD_1:
        *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
        return _Dst;
      case 2:
switchD_10004779_caseD_2:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        return _Dst;
      case 3:
switchD_10004779_caseD_3:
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
        goto switchD_10004779_caseD_1;
      case 2:
        goto switchD_10004779_caseD_2;
      case 3:
        goto switchD_10004779_caseD_3;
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
switchD_100046e0_caseD_1:
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      return _Dst;
    case 2:
switchD_100046e0_caseD_2:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      return _Dst;
    case 3:
switchD_100046e0_caseD_3:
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
      goto switchD_100046e0_caseD_1;
    case 2:
      goto switchD_100046e0_caseD_2;
    case 3:
      goto switchD_100046e0_caseD_3;
    }
  }
  return _Dst;
}



/* ==== FUN_10004719 @ 10004719 ==== 
 * signature: undefined4 __stdcall FUN_10004719(void)
 * body: 10004719-10004726
 */

undefined4 FUN_10004719(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_1000474d @ 1000474d ==== 
 * signature: undefined4 __fastcall FUN_1000474d(int param_1)
 * body: 1000474d-10004758
 */

undefined4 __fastcall FUN_1000474d(int param_1)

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



/* ==== FUN_10004759 @ 10004759 ==== 
 * signature: undefined4 __fastcall FUN_10004759(uint param_1, int param_2)
 * body: 10004759-1000477f;10004790-100047a5;100047b8-100047c5
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_10004759(uint param_1,int param_2)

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
switchD_10004779_caseD_0:
      return *(undefined4 *)(unaff_EBP + 8);
    case 2:
switchD_10004779_caseD_2:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
switchD_10004779_caseD_3:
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
      goto switchD_10004779_caseD_0;
    case 2:
      goto switchD_10004779_caseD_2;
    case 3:
      goto switchD_10004779_caseD_3;
    }
  }
  *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
  goto switchD_10004779_caseD_0;
}



/* ==== FUN_100047a6 @ 100047a6 ==== 
 * signature: undefined4 __stdcall FUN_100047a6(void)
 * body: 100047a6-100047b7
 */

undefined4 FUN_100047a6(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined2 *)(unaff_EDI + 2) = *(undefined2 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_100047c6 @ 100047c6 ==== 
 * signature: undefined4 __fastcall FUN_100047c6(uint param_1, int param_2)
 * body: 100047c6-100047f2;100047f4-100047fd
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_100047c6(uint param_1,int param_2)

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



/* ==== FUN_10004800 @ 10004800 ==== 
 * signature: LPVOID __cdecl FUN_10004800(int param_1, int param_2)
 * body: 10004800-10004851
 */

LPVOID __cdecl FUN_10004800(int param_1,int param_2)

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
      pvVar1 = HeapAlloc(DAT_10008c44,8,dwBytes);
    }
    else {
      pvVar1 = (LPVOID)0x0;
    }
    if (pvVar1 != (LPVOID)0x0) {
      return pvVar1;
    }
    if (DAT_10007830 == 0) {
      return (LPVOID)0x0;
    }
    iVar2 = __callnewh(dwBytes);
  } while (iVar2 != 0);
  return (LPVOID)0x0;
}



/* ==== ___crtMessageBoxA @ 10004860 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 10004860-100048f1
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
  if (DAT_10007824 != (FARPROC)0x0) {
LAB_100048af:
    if (DAT_10007828 != (FARPROC)0x0) {
      iVar1 = (*DAT_10007828)();
    }
    if ((iVar1 != 0) && (DAT_1000782c != (FARPROC)0x0)) {
      iVar1 = (*DAT_1000782c)(iVar1);
    }
    iVar1 = (*DAT_10007824)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_10007824 = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_10007824 != (FARPROC)0x0) {
      DAT_10007828 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_1000782c = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_100048af;
    }
  }
  return 0;
}



/* ==== _strncpy @ 10004900 ==== 
 * signature: char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
 * body: 10004900-100049fd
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
        goto joined_r0x1000493e;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_1000497b;
        goto LAB_100049e9;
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
joined_r0x100049e5:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_100049e9:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_1000497b;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x100049e5;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x100049e5;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x100049e5;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x1000493e:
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
LAB_1000497b:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}



/* ==== FUN_10004a00 @ 10004a00 ==== 
 * signature: int __stdcall FUN_10004a00(void)
 * body: 10004a00-10004a97
 */

int FUN_10004a00(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = 0;
  iVar3 = 3;
  __lock(2);
  if (3 < DAT_10008b30) {
    iVar4 = 0xc;
    do {
      _File = *(FILE **)(DAT_10007b20 + iVar4);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83) != 0) {
          iVar1 = _fclose(_File);
          if (iVar1 != -1) {
            iVar2 = iVar2 + 1;
          }
        }
        if (0x4f < iVar4) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_10007b20 + iVar4) + 0x20));
          FUN_10004240(*(LPVOID *)(DAT_10007b20 + iVar4));
          *(undefined4 *)(DAT_10007b20 + iVar4) = 0;
        }
      }
      iVar4 = iVar4 + 4;
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_10008b30);
  }
  FUN_10002690(2);
  return iVar2;
}



/* ==== __fflush_lk @ 10004aa0 ==== 
 * signature: int __cdecl __fflush_lk(FILE * param_1)
 * body: 10004aa0-10004adb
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



/* ==== __flush @ 10004ae0 ==== 
 * signature: int __cdecl __flush(FILE * _File)
 * body: 10004ae0-10004b43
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



/* ==== FUN_10004b50 @ 10004b50 ==== 
 * signature: undefined __stdcall FUN_10004b50(void)
 * body: 10004b50-10004b50
 */

void FUN_10004b50(void)

{
  flsall(1);
  return;
}



/* ==== FUN_10004b52 @ 10004b52 ==== 
 * signature: undefined FUN_10004b52(void)
 * body: 10004b52-10004b5a
 */

void FUN_10004b52(void)

{
  int unaff_retaddr;
  
  flsall(unaff_retaddr);
  return;
}



/* ==== FUN_10004b5b @ 10004b5b ==== 
 * signature: undefined FUN_10004b5b(void)
 * body: 10004b5b-10004b5b
 */

void FUN_10004b5b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004b5c @ 10004b5c ==== 
 * signature: undefined FUN_10004b5c(void)
 * body: 10004b5c-10004b5c
 */

void FUN_10004b5c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004b5d @ 10004b5d ==== 
 * signature: undefined FUN_10004b5d(void)
 * body: 10004b5d-10004b5d
 */

void FUN_10004b5d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004b5e @ 10004b5e ==== 
 * signature: undefined FUN_10004b5e(void)
 * body: 10004b5e-10004b5e
 */

void FUN_10004b5e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004b5f @ 10004b5f ==== 
 * signature: undefined FUN_10004b5f(void)
 * body: 10004b5f-10004b5f
 */

void FUN_10004b5f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== flsall @ 10004b60 ==== 
 * signature: int __cdecl flsall(int param_1)
 * body: 10004b60-10004c2a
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
  if (0 < DAT_10008b30) {
    iVar4 = 0;
    do {
      _File = *(void **)(DAT_10007b20 + iVar4);
      if ((_File != (void *)0x0) && ((*(byte *)((int)_File + 0xc) & 0x83) != 0)) {
        FID_conflict___lock_file2(_Index,_File);
        pFVar1 = *(FILE **)(DAT_10007b20 + iVar4);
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
        FID_conflict___lock_file2(_Index,*(void **)(DAT_10007b20 + iVar4));
      }
      iVar4 = iVar4 + 4;
      _Index = _Index + 1;
    } while (_Index < DAT_10008b30);
  }
  FUN_10002690(2);
  if (param_1 != 1) {
    iVar3 = local_4;
  }
  return iVar3;
}



/* ==== FUN_10004c30 @ 10004c30 ==== 
 * signature: undefined4 __cdecl FUN_10004c30(undefined4 param_1, undefined4 param_2)
 * body: 10004c30-10004cbb
 */

undefined4 __cdecl FUN_10004c30(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  LPVOID pvVar3;
  
  FUN_10003540();
  uVar1 = FUN_10005180(DAT_10008c4c);
  if (uVar1 < (uint)((int)DAT_10008c48 + (4 - (int)DAT_10008c4c))) {
    iVar2 = FUN_10005180(DAT_10008c4c);
    pvVar3 = FUN_10005110(DAT_10008c4c,iVar2 + 0x10);
    if (pvVar3 == (LPVOID)0x0) {
      FUN_10003550();
      return 0;
    }
    DAT_10008c48 = (undefined4 *)
                   (((int)DAT_10008c48 - (int)DAT_10008c4c & 0xfffffffcU) + (int)pvVar3);
    DAT_10008c4c = pvVar3;
  }
  *DAT_10008c48 = param_2;
  DAT_10008c48 = DAT_10008c48 + 1;
  FUN_10003550();
  return param_2;
}



/* ==== FUN_10004cbc @ 10004cbc ==== 
 * signature: undefined FUN_10004cbc(void)
 * body: 10004cbc-10004cbc
 */

void FUN_10004cbc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004cbd @ 10004cbd ==== 
 * signature: undefined FUN_10004cbd(void)
 * body: 10004cbd-10004cbd
 */

void FUN_10004cbd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004cbe @ 10004cbe ==== 
 * signature: undefined FUN_10004cbe(void)
 * body: 10004cbe-10004cbe
 */

void FUN_10004cbe(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004cbf @ 10004cbf ==== 
 * signature: undefined FUN_10004cbf(void)
 * body: 10004cbf-10004cbf
 */

void FUN_10004cbf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004cc0 @ 10004cc0 ==== 
 * signature: int __stdcall FUN_10004cc0(undefined4 param_1)
 * body: 10004cc0-10004cc0
 */

int FUN_10004cc0(undefined4 param_1)

{
  int iVar1;
  undefined4 unaff_retaddr;
  
  iVar1 = FUN_10004c30(param_1,unaff_retaddr);
  return -(uint)(iVar1 == 0);
}



/* ==== FUN_10004cc4 @ 10004cc4 ==== 
 * signature: undefined FUN_10004cc4(void)
 * body: 10004cc4-10004cd2
 */

int FUN_10004cc4(void)

{
  undefined4 in_EAX;
  int iVar1;
  undefined4 unaff_retaddr;
  
  iVar1 = FUN_10004c30(in_EAX,unaff_retaddr);
  return -(uint)(iVar1 == 0);
}



/* ==== FUN_10004cd3 @ 10004cd3 ==== 
 * signature: undefined FUN_10004cd3(void)
 * body: 10004cd3-10004cd3
 */

void FUN_10004cd3(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004cd4 @ 10004cd4 ==== 
 * signature: undefined FUN_10004cd4(void)
 * body: 10004cd4-10004cd4
 */

void FUN_10004cd4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004cd5 @ 10004cd5 ==== 
 * signature: undefined FUN_10004cd5(void)
 * body: 10004cd5-10004cd5
 */

void FUN_10004cd5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004cd6 @ 10004cd6 ==== 
 * signature: undefined FUN_10004cd6(void)
 * body: 10004cd6-10004cd6
 */

void FUN_10004cd6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004cd7 @ 10004cd7 ==== 
 * signature: undefined FUN_10004cd7(void)
 * body: 10004cd7-10004cd7
 */

void FUN_10004cd7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004cd8 @ 10004cd8 ==== 
 * signature: undefined FUN_10004cd8(void)
 * body: 10004cd8-10004cd8
 */

void FUN_10004cd8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004cd9 @ 10004cd9 ==== 
 * signature: undefined FUN_10004cd9(void)
 * body: 10004cd9-10004cd9
 */

void FUN_10004cd9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004cda @ 10004cda ==== 
 * signature: undefined FUN_10004cda(void)
 * body: 10004cda-10004cda
 */

void FUN_10004cda(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004cdb @ 10004cdb ==== 
 * signature: undefined FUN_10004cdb(void)
 * body: 10004cdb-10004cdb
 */

void FUN_10004cdb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004cdc @ 10004cdc ==== 
 * signature: undefined FUN_10004cdc(void)
 * body: 10004cdc-10004cdc
 */

void FUN_10004cdc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004cdd @ 10004cdd ==== 
 * signature: undefined FUN_10004cdd(void)
 * body: 10004cdd-10004cdd
 */

void FUN_10004cdd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004cde @ 10004cde ==== 
 * signature: undefined FUN_10004cde(void)
 * body: 10004cde-10004cde
 */

void FUN_10004cde(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004cdf @ 10004cdf ==== 
 * signature: undefined FUN_10004cdf(void)
 * body: 10004cdf-10004cdf
 */

void FUN_10004cdf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004ce0 @ 10004ce0 ==== 
 * signature: undefined __stdcall FUN_10004ce0(void)
 * body: 10004ce0-10004d15
 */

void FUN_10004ce0(void)

{
  DAT_10008c4c = (undefined4 *)FUN_10004260(0x80);
  if (DAT_10008c4c == (undefined4 *)0x0) {
    __amsg_exit(0x18);
  }
  *DAT_10008c4c = 0;
  DAT_10008c48 = DAT_10008c4c;
  return;
}



/* ==== _abort @ 10004d20 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 10004d20-10004d3a
 * note: Library Function - Single Match  _abort  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10004d3b-10004d3e
 */

/* Library Function - Single Match
    _abort
   
   Library: Visual Studio 1998 Release */

void __cdecl _abort(void)

{
  FUN_10004050(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}



/* ==== _fclose @ 10004d40 ==== 
 * signature: int __cdecl _fclose(FILE * _File)
 * body: 10004d40-10004d7e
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



/* ==== __fclose_lk @ 10004d80 ==== 
 * signature: int __cdecl __fclose_lk(FILE * param_1)
 * body: 10004d80-10004dde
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
      FUN_10004240(param_1->_tmpfname);
      param_1->_tmpfname = (char *)0x0;
    }
  }
  param_1->_flag = 0;
  return iVar2;
}



/* ==== __commit @ 10004de0 ==== 
 * signature: int __cdecl __commit(int _FileHandle)
 * body: 10004de0-10004e81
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
  
  if (DAT_10008c40 <= (uint)_FileHandle) {
LAB_10004e6e:
    piVar3 = FUN_10005580();
    *piVar3 = 9;
    return -1;
  }
  piVar3 = (int *)((int)&DAT_10008b40 + ((int)(_FileHandle & 0xffffffe7U) >> 3));
  iVar5 = (_FileHandle & 0x1fU) * 0x24;
  if ((*(byte *)(*piVar3 + 4 + iVar5) & 1) == 0) goto LAB_10004e6e;
  __lock_fhandle(_FileHandle);
  if ((*(byte *)(*piVar3 + 4 + iVar5) & 1) != 0) {
    DVar4 = 0;
    hFile = (HANDLE)FUN_10005640(_FileHandle);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar4 = GetLastError();
    }
    iVar5 = 0;
    if (DVar4 == 0) goto LAB_10004e5f;
    puVar2 = FUN_10005590();
    *puVar2 = DVar4;
  }
  iVar5 = -1;
  piVar3 = FUN_10005580();
  *piVar3 = 9;
LAB_10004e5f:
  __unlock_fhandle(_FileHandle);
  return iVar5;
}



/* ==== __write @ 10004e90 ==== 
 * signature: int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
 * body: 10004e90-10004f07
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
  
  if (((uint)_FileHandle < DAT_10008c40) &&
     ((*(byte *)(*(int *)((int)&DAT_10008b40 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = FUN_10004f10(_FileHandle,_Buf,_MaxCharCount);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_10005580();
  *piVar2 = 9;
  puVar3 = FUN_10005590();
  *puVar3 = 0;
  return -1;
}



/* ==== FUN_10004f10 @ 10004f10 ==== 
 * signature: int __cdecl FUN_10004f10(uint param_1, char * param_2, uint param_3)
 * body: 10004f10-1000510a
 */

int __cdecl FUN_10004f10(uint param_1,char *param_2,uint param_3)

{
  char cVar1;
  BOOL BVar2;
  int *piVar3;
  ulong *puVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  ulong local_418;
  DWORD local_414;
  int *local_410;
  int local_40c;
  DWORD local_408;
  char local_404 [1028];
  
  iVar5 = 0;
  local_408 = 0;
  if (param_3 == 0) {
    return 0;
  }
  local_410 = (int *)((int)&DAT_10008b40 + ((int)(param_1 & 0xffffffe7) >> 3));
  local_40c = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*local_410 + 4 + local_40c) & 0x20) != 0) {
    __lseek_lk(param_1,0,2);
  }
  if ((*(byte *)((undefined4 *)(local_40c + *local_410) + 1) & 0x80) == 0) {
    BVar2 = WriteFile(*(HANDLE *)(local_40c + *local_410),param_2,param_3,&local_414,
                      (LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
LAB_10005044:
      local_418 = GetLastError();
    }
    else {
      local_418 = 0;
      local_408 = local_414;
    }
  }
  else {
    local_418 = 0;
    pcVar7 = param_2;
    do {
      if (param_3 <= (uint)((int)pcVar7 - (int)param_2)) break;
      pcVar6 = local_404;
      do {
        if (param_3 <= (uint)((int)pcVar7 - (int)param_2)) break;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        if (cVar1 == '\n') {
          *pcVar6 = '\r';
          iVar5 = iVar5 + 1;
          pcVar6 = pcVar6 + 1;
        }
        *pcVar6 = cVar1;
        pcVar6 = pcVar6 + 1;
      } while ((int)pcVar6 - (int)local_404 < 0x400);
      BVar2 = WriteFile(*(HANDLE *)(*local_410 + local_40c),local_404,(int)pcVar6 - (int)local_404,
                        &local_414,(LPOVERLAPPED)0x0);
      if (BVar2 == 0) goto LAB_10005044;
      local_408 = local_408 + local_414;
    } while ((int)pcVar6 - (int)local_404 <= (int)local_414);
  }
  if (local_408 != 0) {
    return local_408 - iVar5;
  }
  if (local_418 == 0) {
    if (((*(byte *)(*local_410 + 4 + local_40c) & 0x40) != 0) && (*param_2 == '\x1a')) {
      return 0;
    }
    piVar3 = FUN_10005580();
    *piVar3 = 0x1c;
    puVar4 = FUN_10005590();
    *puVar4 = 0;
    return -1;
  }
  if (local_418 != 5) {
    __dosmaperr(local_418);
    return -1;
  }
  piVar3 = FUN_10005580();
  *piVar3 = 9;
  puVar4 = FUN_10005590();
  *puVar4 = 5;
  return -1;
}



/* ==== FUN_10005110 @ 10005110 ==== 
 * signature: LPVOID __cdecl FUN_10005110(LPVOID param_1, uint param_2)
 * body: 10005110-1000517e
 */

LPVOID __cdecl FUN_10005110(LPVOID param_1,uint param_2)

{
  LPVOID pvVar1;
  int iVar2;
  
  if (param_1 == (LPVOID)0x0) {
    pvVar1 = (LPVOID)FUN_10004260(param_2);
    return pvVar1;
  }
  if (param_2 != 0) {
    do {
      if (param_2 < 0xffffffe1) {
        pvVar1 = HeapReAlloc(DAT_10008c44,0,param_1,param_2);
      }
      else {
        pvVar1 = (LPVOID)0x0;
      }
      if (pvVar1 != (LPVOID)0x0) {
        return pvVar1;
      }
      if (DAT_10007830 == 0) {
        return (LPVOID)0x0;
      }
      iVar2 = __callnewh(param_2);
    } while (iVar2 != 0);
    return (LPVOID)0x0;
  }
  FUN_10004240(param_1);
  return (LPVOID)0x0;
}



/* ==== FUN_1000517f @ 1000517f ==== 
 * signature: undefined FUN_1000517f(void)
 * body: 1000517f-1000517f
 */

void FUN_1000517f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005180 @ 10005180 ==== 
 * signature: undefined __stdcall FUN_10005180(LPCVOID param_1)
 * body: 10005180-10005180
 */

void FUN_10005180(LPCVOID param_1)

{
  HeapSize(DAT_10008c44,0,param_1);
  return;
}



/* ==== FUN_10005184 @ 10005184 ==== 
 * signature: undefined FUN_10005184(void)
 * body: 10005184-10005194
 */

void FUN_10005184(void)

{
  LPCVOID in_EAX;
  
  HeapSize(DAT_10008c44,0,in_EAX);
  return;
}



/* ==== FUN_10005195 @ 10005195 ==== 
 * signature: undefined FUN_10005195(void)
 * body: 10005195-10005195
 */

void FUN_10005195(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005196 @ 10005196 ==== 
 * signature: undefined FUN_10005196(void)
 * body: 10005196-10005196
 */

void FUN_10005196(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005197 @ 10005197 ==== 
 * signature: undefined FUN_10005197(void)
 * body: 10005197-10005197
 */

void FUN_10005197(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005198 @ 10005198 ==== 
 * signature: undefined FUN_10005198(void)
 * body: 10005198-10005198
 */

void FUN_10005198(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005199 @ 10005199 ==== 
 * signature: undefined FUN_10005199(void)
 * body: 10005199-10005199
 */

void FUN_10005199(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000519a @ 1000519a ==== 
 * signature: undefined FUN_1000519a(void)
 * body: 1000519a-1000519a
 */

void FUN_1000519a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000519b @ 1000519b ==== 
 * signature: undefined FUN_1000519b(void)
 * body: 1000519b-1000519b
 */

void FUN_1000519b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000519c @ 1000519c ==== 
 * signature: undefined FUN_1000519c(void)
 * body: 1000519c-1000519c
 */

void FUN_1000519c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000519d @ 1000519d ==== 
 * signature: undefined FUN_1000519d(void)
 * body: 1000519d-1000519d
 */

void FUN_1000519d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000519e @ 1000519e ==== 
 * signature: undefined FUN_1000519e(void)
 * body: 1000519e-1000519e
 */

void FUN_1000519e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000519f @ 1000519f ==== 
 * signature: undefined FUN_1000519f(void)
 * body: 1000519f-1000519f
 */

void FUN_1000519f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _raise @ 100051a0 ==== 
 * signature: int __cdecl _raise(int _SigNum)
 * body: 100051a0-1000527b;1000527f-10005347
 * note: Library Function - Single Match  _raise  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000527c-1000527e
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
    local_c = &DAT_10007834;
    pcVar6 = DAT_10007834;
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
    goto LAB_10005238;
  case 0xf:
    local_c = &DAT_10007840;
    pcVar6 = DAT_10007840;
    break;
  case 0x15:
    local_c = &DAT_10007838;
    pcVar6 = DAT_10007838;
    break;
  case 0x16:
    local_c = &DAT_1000783c;
    pcVar6 = DAT_1000783c;
  }
  bVar1 = true;
  p_Var2 = local_8;
LAB_10005238:
  if (bVar1) {
    __lock(1);
  }
  if (pcVar6 == (code *)0x1) {
    if (bVar1) {
      FUN_10002690(1);
    }
    return 0;
  }
  if (pcVar6 == (code *)0x0) {
    if (bVar1) {
      FUN_10002690(1);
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
      goto LAB_100052af;
    }
  }
  else {
LAB_100052af:
    if (_SigNum == 8) {
      if (DAT_100077f8 < DAT_100077fc + DAT_100077f8) {
        iVar4 = DAT_100077f8 * 0xc;
        iVar5 = DAT_100077f8;
        do {
          iVar4 = iVar4 + 0xc;
          iVar5 = iVar5 + 1;
          *(undefined4 *)(*(int *)(p_Var2->_con_ch_buf + 4) + -4 + iVar4) = 0;
        } while (iVar5 < DAT_100077f8 + DAT_100077fc);
      }
      goto LAB_100052f6;
    }
  }
  *local_c = 0;
LAB_100052f6:
  if (bVar1) {
    FUN_10002690(1);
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



/* ==== siglookup @ 10005380 ==== 
 * signature: uint __cdecl siglookup(int param_1, uint param_2)
 * body: 10005380-100053b0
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
  } while (uVar1 < param_2 + DAT_10007804 * 0xc);
  return -(uint)(*(int *)(uVar1 + 4) == param_1) & uVar1;
}



/* ==== __close @ 100053c0 ==== 
 * signature: int __cdecl __close(int _FileHandle)
 * body: 100053c0-1000542d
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
  
  if (((uint)_FileHandle < DAT_10008c40) &&
     ((*(byte *)(*(int *)((int)&DAT_10008b40 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __close_lk(_FileHandle);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_10005580();
  *piVar2 = 9;
  puVar3 = FUN_10005590();
  *puVar3 = 0;
  return -1;
}



/* ==== __close_lk @ 10005430 ==== 
 * signature: undefined4 __cdecl __close_lk(uint param_1)
 * body: 10005430-100054b8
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
    iVar1 = FUN_10005640(2);
    iVar2 = FUN_10005640(1);
    if (iVar1 != iVar2) goto LAB_1000545a;
  }
  else {
LAB_1000545a:
    hObject = (HANDLE)FUN_10005640(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_1000547a;
    }
  }
  DVar4 = 0;
LAB_1000547a:
  FUN_100055a0(param_1);
  if (DVar4 != 0) {
    __dosmaperr(DVar4);
    return 0xffffffff;
  }
  *(undefined1 *)
   (*(int *)((int)&DAT_10008b40 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 + (param_1 & 0x1f) * 0x24)
       = 0;
  return 0;
}



/* ==== __freebuf @ 100054c0 ==== 
 * signature: void __cdecl __freebuf(FILE * _File)
 * body: 100054c0-100054f8
 * note: Library Function - Single Match  __freebuf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freebuf
   
   Library: Visual Studio 1998 Release */

void __cdecl __freebuf(FILE *_File)

{
  if (((_File->_flag & 0x83U) != 0) && ((_File->_flag & 8U) != 0)) {
    FUN_10004240(_File->_base);
    _File->_ptr = (char *)0x0;
    _File->_flag = _File->_flag & 0xfffffbf7;
    _File->_base = (char *)0x0;
    _File->_cnt = 0;
  }
  return;
}



/* ==== __dosmaperr @ 10005500 ==== 
 * signature: void __cdecl __dosmaperr(ulong param_1)
 * body: 10005500-10005572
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
  
  puVar1 = FUN_10005590();
  iVar3 = 0;
  *puVar1 = param_1;
  puVar1 = &DAT_10007848;
  do {
    if (*puVar1 == param_1) {
      piVar2 = FUN_10005580();
      *piVar2 = *(int *)(iVar3 * 8 + 0x1000784c);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + 1;
  } while (puVar1 < &DAT_100079b0);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    piVar2 = FUN_10005580();
    *piVar2 = 0xd;
    return;
  }
  if ((0xbb < param_1) && (param_1 < 0xcb)) {
    piVar2 = FUN_10005580();
    *piVar2 = 8;
    return;
  }
  piVar2 = FUN_10005580();
  *piVar2 = 0x16;
  return;
}



/* ==== FUN_10005580 @ 10005580 ==== 
 * signature: int * __stdcall FUN_10005580(void)
 * body: 10005580-10005588
 */

int * FUN_10005580(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}



/* ==== FUN_10005590 @ 10005590 ==== 
 * signature: ulong * __stdcall FUN_10005590(void)
 * body: 10005590-10005598
 */

ulong * FUN_10005590(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}



/* ==== FUN_100055a0 @ 100055a0 ==== 
 * signature: undefined4 __cdecl FUN_100055a0(uint param_1)
 * body: 100055a0-10005630
 */

undefined4 __cdecl FUN_100055a0(uint param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  ulong *puVar4;
  DWORD nStdHandle;
  
  if (param_1 < DAT_10008c40) {
    piVar3 = (int *)((int)&DAT_10008b40 + ((int)(param_1 & 0xffffffe7) >> 3));
    iVar1 = (param_1 & 0x1f) * 0x24;
    piVar2 = (int *)(*piVar3 + iVar1);
    if (((*(byte *)(piVar2 + 1) & 1) != 0) && (*piVar2 != -1)) {
      if (DAT_100070f8 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_10005605;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_10005605:
      *(undefined4 *)(*piVar3 + iVar1) = 0xffffffff;
      return 0;
    }
  }
  piVar3 = FUN_10005580();
  *piVar3 = 9;
  puVar4 = FUN_10005590();
  *puVar4 = 0;
  return 0xffffffff;
}



/* ==== FUN_10005640 @ 10005640 ==== 
 * signature: undefined4 __cdecl FUN_10005640(uint param_1)
 * body: 10005640-10005689
 */

undefined4 __cdecl FUN_10005640(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  ulong *puVar3;
  
  if ((param_1 < DAT_10008c40) &&
     (puVar1 = (undefined4 *)
               (*(int *)((int)&DAT_10008b40 + ((int)(param_1 & 0xffffffe7) >> 3)) +
               (param_1 & 0x1f) * 0x24), (*(byte *)(puVar1 + 1) & 1) != 0)) {
    return *puVar1;
  }
  piVar2 = FUN_10005580();
  *piVar2 = 9;
  puVar3 = FUN_10005590();
  *puVar3 = 0;
  return 0xffffffff;
}



/* ==== __lock_fhandle @ 10005690 ==== 
 * signature: int __cdecl __lock_fhandle(int _Filehandle)
 * body: 10005690-100056f0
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
  
  piVar1 = (int *)((int)&DAT_10008b40 + ((int)(_Filehandle & 0xffffffe7U) >> 3));
  iVar2 = (_Filehandle & 0x1fU) * 0x24;
  iVar3 = *piVar1 + iVar2;
  if (*(int *)(iVar3 + 8) == 0) {
    __lock(0x11);
    if (*(int *)(iVar3 + 8) == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0xc));
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
    }
    FUN_10002690(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(*piVar1 + iVar2 + 0xc));
  return extraout_EAX;
}



/* ==== __unlock_fhandle @ 10005700 ==== 
 * signature: void __cdecl __unlock_fhandle(int _Filehandle)
 * body: 10005700-10005727
 * note: Library Function - Single Match  __unlock_fhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __unlock_fhandle
   
   Library: Visual Studio 1998 Release */

void __cdecl __unlock_fhandle(int _Filehandle)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             (*(int *)((int)&DAT_10008b40 + ((int)(_Filehandle & 0xffffffe7U) >> 3)) +
              (_Filehandle & 0x1fU) * 0x24 + 0xc));
  return;
}



/* ==== __lseek_lk @ 10005730 ==== 
 * signature: DWORD __cdecl __lseek_lk(uint param_1, LONG param_2, DWORD param_3)
 * body: 10005730-100057b1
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
  
  hFile = (HANDLE)FUN_10005640(param_1);
  if (hFile == (HANDLE)0xffffffff) {
    piVar2 = FUN_10005580();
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
  pbVar1 = (byte *)(*(int *)((int)&DAT_10008b40 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                   (param_1 & 0x1f) * 0x24);
  *pbVar1 = *pbVar1 & 0xfd;
  return DVar3;
}



/* ==== KERNEL32.DLL::RtlUnwind @ 100057b2 ==== 
 * signature: void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
 * body: 100057b2-100057b7
 * thunk to: KERNEL32.DLL::RtlUnwind
 */

void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x100057b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}


