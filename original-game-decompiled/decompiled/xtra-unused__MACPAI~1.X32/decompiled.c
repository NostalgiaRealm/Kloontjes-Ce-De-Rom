/* Ghidra 12.1.4 generated C-like pseudocode for MACPAI~1.X32.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_10001000 @ 10001000 ==== 
 * signature: undefined4 __stdcall FUN_10001000(undefined4 param_1)
 * body: 10001000-10001010
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10001000(undefined4 param_1)

{
  _DAT_10005030 = param_1;
  return 1;
}



/* ==== FUN_10001011 @ 10001011 ==== 
 * signature: undefined4 __stdcall FUN_10001011(int * param_1, int * param_2)
 * body: 10001011-10001040
 */

undefined4 FUN_10001011(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if ((((*param_2 != *param_1) || (param_2[1] != param_1[1])) || (param_2[2] != param_1[2])) ||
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
    pcVar3 = (code *)FUN_10001d30(0);
    FUN_10001d30(pcVar3);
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
  return (DAT_10005034 == 0) - 1 & 0x80040003;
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
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_10001011(param_1,(int *)&DAT_10004320), iVar1 != 0)) {
    iVar2 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar2 = (*(code *)param_2)(&DAT_10004320,1,0x18,FUN_10001341,FUN_10001346,param_4);
    }
    if ((((iVar2 == 0) && (param_3 != (undefined *)0x0)) &&
        (iVar2 = (*(code *)param_3)(&DAT_10004320,1,&DAT_100040a0,1,FUN_100013d6,param_4),
        iVar2 == 0)) &&
       (iVar2 = (*(code *)param_3)(&DAT_10004320,1,&DAT_10004190,1,FUN_10001608,param_4), iVar2 == 0
       )) {
      iVar2 = (*(code *)param_3)(&DAT_10004320,1,&DAT_100041a0,1,FUN_100016f6,param_4);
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
  *(undefined ***)this = &PTR_FUN_10004330;
  *param_1 = 0;
  return this;
}



/* ==== FUN_1000135e @ 1000135e ==== 
 * signature: undefined __fastcall FUN_1000135e(undefined4 * param_1)
 * body: 1000135e-10001364
 */

void __fastcall FUN_1000135e(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10004330;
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
    DAT_10005034 = DAT_10005034 + -1;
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
    DAT_10005034 = DAT_10005034 + 1;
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
  iVar2 = (*pcVar1)(param_2,param_3,&DAT_10004320,&DAT_10004190,&local_8);
  if (((((iVar2 == 0) &&
        (iVar2 = (**(code **)(*local_8 + 0x18))(local_8,9,s_MacPaint_100050c8,0,&DAT_100050c0),
        iVar2 == 0)) &&
       (iVar2 = (**(code **)(*local_8 + 0x18))
                          (local_8,9,s_kMoaCfFormat_PNTG_100050ac,0,s_Format_100050a4), iVar2 == 0))
      && ((iVar2 = (**(code **)(*local_8 + 0x18))(local_8,9,&DAT_1000509c,0,s_FileCreator_10005090),
          iVar2 == 0 &&
          (iVar2 = (**(code **)(*local_8 + 0x18))(local_8,9,&DAT_10005088,0,s_FileTypes_1000507c),
          iVar2 == 0)))) &&
     ((iVar2 = (**(code **)(*local_8 + 0x18))(local_8,9,&DAT_10005088,0,s_MacScrapTypes_1000506c),
      iVar2 == 0 &&
      ((iVar2 = (**(code **)(*local_8 + 0x18))
                          (local_8,9,s___mpt___mac___pnt_10005058,0,s_FileExts_1000504c), iVar2 == 0
       && (iVar2 = (*pcVar1)(param_2,param_3,&DAT_10004320,&DAT_100041a0,&local_8), iVar2 == 0))))))
  {
    local_28 = 0xbcc00e6a;
    uStack_24 = 0x11cfb303;
    uStack_20 = 0x83294;
    uStack_1c = 0xc30d1607;
    iVar2 = (**(code **)(*local_8 + 0x18))(local_8,8,&local_28,0x10,s_UnderstoodReceptors_10005038);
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
  *(undefined ***)this = &PTR_FUN_10004340;
  *param_1 = 0;
  return this;
}



/* ==== FUN_10001590 @ 10001590 ==== 
 * signature: undefined __fastcall FUN_10001590(undefined4 * param_1)
 * body: 10001590-10001596
 */

void __fastcall FUN_10001590(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10004340;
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
    DAT_10005034 = DAT_10005034 + -1;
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
    DAT_10005034 = DAT_10005034 + 1;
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
    DAT_10005034 = DAT_10005034 + -1;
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
    DAT_10005034 = DAT_10005034 + 1;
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
  *(undefined ***)this = &PTR_FUN_10004350;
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
  *param_1 = &PTR_FUN_10004350;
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
  iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_100041e0,&DAT_100042a0,&local_8);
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
 * signature: int __stdcall FUN_10001901(void * param_1, int * param_2, int * param_3)
 * body: 10001901-10001c0b
 */

int FUN_10001901(void *param_1,int *param_2,int *param_3)

{
  code *pcVar1;
  byte bVar2;
  int iVar3;
  size_t _Size;
  char *pcVar4;
  int iVar5;
  size_t sVar6;
  char local_f10 [1728];
  int local_850;
  int local_84c;
  undefined4 local_848;
  undefined4 local_844;
  undefined4 local_840;
  int local_83c;
  undefined2 local_838;
  undefined2 local_836;
  undefined2 local_834;
  undefined2 local_832;
  undefined4 local_28;
  uint local_24;
  int local_20;
  undefined4 local_1c;
  undefined1 local_18 [4];
  int local_14;
  char *local_10;
  int *local_c;
  char local_5;
  
  iVar5 = 0;
  local_c = (int *)0x0;
  local_28 = 0;
  iVar3 = FUN_10001011(param_3,&DAT_100042f0);
  if (iVar3 == 0) {
    iVar3 = -0x7ffbffff;
  }
  else {
    iVar3 = FUN_10001c0c(param_1,&local_c);
    if (iVar3 == 0) {
      local_1c = 0;
      local_850 = 0x2d0;
      local_84c = 0x240;
      local_20 = 7;
      iVar3 = (**(code **)(*param_2 + 0x14))(param_2,2,&local_20,1,&local_850,0,1,&local_28);
      if (iVar3 == 0) {
        local_848 = 0x48;
        local_844 = 0x48;
        local_840 = 0x48;
        local_83c = local_20;
        local_850 = 0x2d0;
        local_84c = 0x240;
        local_834 = 0;
        local_832 = 0;
        if (local_20 == 0) {
          local_838 = 3;
          local_836 = 8;
        }
        else {
          local_838 = 1;
          local_836 = 1;
        }
        iVar3 = (**(code **)(*param_2 + 0x18))(param_2,&local_850);
        if ((iVar3 == 0) && (iVar3 = (**(code **)(*local_c + 0x24))(local_c,0x200), iVar3 == 0)) {
          local_14 = 0;
          if (0 < local_850) {
            do {
              local_10 = local_f10;
              sVar6 = 0x48;
              do {
                iVar3 = (**(code **)(*local_c + 0x14))(local_c,&local_5,1,local_18);
                if (iVar3 != 0) goto LAB_10001bbe;
                iVar3 = (int)local_5;
                if (iVar3 < 0) {
                  _Size = 1U - iVar3;
                  if ((int)sVar6 < (int)(1U - iVar3)) {
                    _Size = sVar6;
                  }
                  iVar3 = (**(code **)(*local_c + 0x14))(local_c,&local_5,1,local_18);
                  if (iVar3 != 0) goto LAB_10001bbe;
                  _memset(local_10,(int)local_5,_Size);
                }
                else {
                  _Size = iVar3 + 1U;
                  if ((int)sVar6 < (int)(iVar3 + 1U)) {
                    _Size = sVar6;
                  }
                  iVar3 = (**(code **)(*local_c + 0x14))(local_c,local_10,_Size,local_18);
                  if (iVar3 != 0) goto LAB_10001bbe;
                }
                sVar6 = sVar6 - _Size;
                local_10 = local_10 + _Size;
              } while (0 < (int)sVar6);
              if (local_83c == 7) {
                iVar3 = (**(code **)(*param_2 + 0x1c))(param_2,local_14,local_f10,0x48);
              }
              else {
                pcVar4 = local_f10 + local_84c * 3 + -3;
                iVar3 = local_84c;
                while (0 < iVar3) {
                  iVar3 = iVar3 + -1;
                  local_10 = (char *)0x1;
                  local_24 = (int)local_f10[(int)(iVar3 + (iVar3 >> 0x1f & 7U)) >> 3];
                  bVar2 = (byte)(iVar3 >> 0x1f);
                  local_10 = (char *)(1 << (7 - ((((byte)iVar3 ^ bVar2) - bVar2 & 7 ^ bVar2) - bVar2
                                                ) & 0x1f));
                  if (((uint)local_10 & (int)local_f10[(int)(iVar3 + (iVar3 >> 0x1f & 7U)) >> 3]) ==
                      0) {
                    *pcVar4 = -1;
                    pcVar4[1] = -1;
                    pcVar4[2] = -1;
                  }
                  else {
                    *pcVar4 = '\0';
                    pcVar4[1] = '\0';
                    pcVar4[2] = '\0';
                  }
                  pcVar4 = pcVar4 + -3;
                }
                iVar3 = (**(code **)(*param_2 + 0x1c))(param_2,local_14,local_f10,0x6c0);
              }
              if (iVar3 != 0) goto LAB_10001bbe;
              local_14 = local_14 + 1;
            } while (local_14 < local_850);
          }
          iVar3 = (**(code **)(*param_2 + 0x20))(param_2);
          if (iVar3 == 0) goto LAB_10001be5;
        }
      }
    }
  }
LAB_10001bbe:
  iVar5 = iVar3;
  if (iVar5 == -0x7ffbffac) {
    pcVar1 = *(code **)(*param_2 + 0x20);
    do {
      iVar5 = (*pcVar1)(param_2);
      if (iVar5 == 0) {
        iVar5 = 0;
        break;
      }
    } while (iVar5 == -0x7ffbffac);
  }
LAB_10001be5:
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 0x10))(local_c);
    (**(code **)(*local_c + 8))(local_c);
  }
  return iVar5;
}



/* ==== FUN_10001c0c @ 10001c0c ==== 
 * signature: int __thiscall FUN_10001c0c(void * this, undefined4 * param_1)
 * body: 10001c0c-10001d29
 */

int __thiscall FUN_10001c0c(void *this,undefined4 *param_1)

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
  if (*(int *)((int)this + 0xc) == 0) {
    iVar2 = -0x7ffbfffe;
    goto LAB_10001cfd;
  }
  if (*(int *)((int)this + 0x10) == 0) {
    piVar1 = *(int **)(*(int *)((int)this + 4) + 8);
    iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_100041e0,&DAT_10004280,&local_8);
    if ((iVar2 != 0) ||
       (piVar1 = *(int **)(*(int *)((int)this + 4) + 8),
       iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_100041e0,&DAT_10004240,&local_c), iVar2 != 0
       )) goto LAB_10001cfd;
    local_20[0] = 0;
    local_1c = 0;
    local_18 = 1;
    local_14 = 0xffffffff;
    local_10 = 0x7fffffff;
    iVar2 = (**(code **)(*local_c + 0xc))(local_c,s_kMoaCfFormat_PNTG_100050ac,local_20);
    if ((iVar2 != 0) ||
       (iVar2 = (**(code **)(*local_8 + 0x24))
                          (local_8,*(undefined4 *)((int)this + 0xc),local_20,(int)this + 0x10),
       iVar2 != 0)) goto LAB_10001cfd;
  }
  iVar2 = (**(code **)(**(int **)((int)this + 0x10) + 0xc))(*(int **)((int)this + 0x10),0,1);
  if (iVar2 == 0) {
    *param_1 = *(undefined4 *)((int)this + 0x10);
    (**(code **)(**(int **)((int)this + 0x10) + 4))(*(int **)((int)this + 0x10));
    iVar2 = 0;
  }
LAB_10001cfd:
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar2;
}



/* ==== FUN_10001d30 @ 10001d30 ==== 
 * signature: undefined4 __cdecl FUN_10001d30(undefined4 param_1)
 * body: 10001d30-10001d57
 */

undefined4 __cdecl FUN_10001d30(undefined4 param_1)

{
  undefined4 uVar1;
  
  __lock(9);
  uVar1 = DAT_10005990;
  DAT_10005990 = param_1;
  FUN_10002170(9);
  return uVar1;
}



/* ==== __callnewh @ 10001d60 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 10001d60-10001d9d
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_10005990 != (code *)0x0) {
    iVar1 = (*DAT_10005990)(_Size);
    if (iVar1 != 0) {
      FUN_10002170(9);
      return 1;
    }
  }
  FUN_10002170(9);
  return 0;
}



/* ==== _memset @ 10001da0 ==== 
 * signature: void * __cdecl _memset(void * _Dst, int _Val, size_t _Size)
 * body: 10001da0-10001df7
 * note: Library Function - Single Match  _memset  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _memset
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

void * __cdecl _memset(void *_Dst,int _Val,size_t _Size)

{
  uint uVar1;
  uint uVar2;
  size_t sVar3;
  uint *puVar4;
  
  if (_Size == 0) {
    return _Dst;
  }
  uVar1 = _Val & 0xff;
  puVar4 = _Dst;
  if (3 < _Size) {
    uVar2 = -(int)_Dst & 3;
    sVar3 = _Size;
    if (uVar2 != 0) {
      sVar3 = _Size - uVar2;
      do {
        *(undefined1 *)puVar4 = (undefined1)_Val;
        puVar4 = (uint *)((int)puVar4 + 1);
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    uVar1 = uVar1 * 0x1010101;
    _Size = sVar3 & 3;
    uVar2 = sVar3 >> 2;
    if (uVar2 != 0) {
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar4 = uVar1;
        puVar4 = puVar4 + 1;
      }
      if (_Size == 0) {
        return _Dst;
      }
    }
  }
  do {
    *(char *)puVar4 = (char)uVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
    _Size = _Size - 1;
  } while (_Size != 0);
  return _Dst;
}



/* ==== FUN_10001e00 @ 10001e00 ==== 
 * signature: undefined4 __stdcall FUN_10001e00(undefined4 param_1, int param_2)
 * body: 10001e00-10001f4c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10001e00(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_100051bc = GetVersion();
    if (DAT_100050f4 == 0) {
      if (((char)DAT_100051bc == '\x03') && ((DAT_100051bc & 0x80000000) != 0)) {
        FUN_10003020(2);
      }
      hModule = GetModuleHandleA("kernel32.dll");
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,"IsTNT");
        if (pFVar1 != (FARPROC)0x0) {
          FUN_10003020(1);
        }
      }
    }
    FUN_100025a0();
    _DAT_100051c8 = DAT_100051bc >> 8 & 0xff;
    _DAT_100051c4 = DAT_100051bc & 0xff;
    DAT_100050e0 = DAT_100050e0 + 1;
    DAT_100051bc = DAT_100051bc >> 0x10;
    _DAT_100051c0 = _DAT_100051c4 * 0x100 + _DAT_100051c8;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_100025c0();
      return 0;
    }
    DAT_10006c24 = GetCommandLineA();
    DAT_100050e4 = FUN_10002e80();
    if ((DAT_10006c24 != (LPSTR)0x0) && (DAT_100050e4 != (LPSTR)0x0)) {
      FUN_100025d0();
      ___initmbctable();
      __setargv();
      FUN_10002810();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_100025c0();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_100050e0) {
    DAT_100050e0 = DAT_100050e0 + -1;
    if (DAT_100051f4 == 0) {
      FUN_100022c0();
    }
    __ioterm();
    __mtterm();
    FUN_100025c0();
    return 1;
  }
  return 0;
}



/* ==== entry @ 10001f50 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 10001f50-10002019
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_100050e0 = DAT_100050e0 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_100050e0 < 1) {
      return 0;
    }
    DAT_100050e0 = DAT_100050e0 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_10006c28 != (code *)0x0) {
      iVar2 = (*DAT_10006c28)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_10001e00(param_1,param_2);
      goto LAB_10001fc5;
    }
LAB_10001fd3:
    if (iVar1 != 0) goto LAB_10001fe6;
  }
  else {
LAB_10001fc5:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_10001000(param_1);
      goto LAB_10001fd3;
    }
  }
  if (param_2 == 1) {
    __mtterm();
    FUN_100025c0();
  }
LAB_10001fe6:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_10001e00(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_10006c28 != (code *)0x0)) {
      iVar1 = (*DAT_10006c28)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}



/* ==== __amsg_exit @ 10002020 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 10002020-10002053
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10002054-10002057
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_100050f0 == 1) || ((DAT_100050f0 == 0 && (DAT_100050f4 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_10003070(param_1);
  (*(code *)PTR___exit_100050ec)(0xff);
  return;
}



/* ==== __mtinitlocks @ 10002060 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 10002060-10002089
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000513c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000512c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000511c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100050fc);
  return extraout_EAX;
}



/* ==== __mtdeletelocks @ 10002090 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 10002090-100020f3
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
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_100050f8)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_10003260((LPVOID)(&DAT_100050f8)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000511c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000512c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000513c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100050fc);
  return;
}



/* ==== __lock @ 10002100 ==== 
 * signature: void __cdecl __lock(int _File)
 * body: 10002100-10002167
 * note: Library Function - Single Match  __lock  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lock
   
   Library: Visual Studio 1998 Release */

void __cdecl __lock(int _File)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  piVar1 = &DAT_100050f8 + _File;
  if (*piVar1 == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)FUN_10003280(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      __amsg_exit(0x11);
    }
    __lock(0x11);
    if (*piVar1 == 0) {
      InitializeCriticalSection(lpCriticalSection);
      *piVar1 = (int)lpCriticalSection;
    }
    else {
      FUN_10003260(lpCriticalSection);
    }
    FUN_10002170(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)*piVar1);
  return;
}



/* ==== FUN_10002170 @ 10002170 ==== 
 * signature: undefined __cdecl FUN_10002170(int param_1)
 * body: 10002170-10002186
 */

void __cdecl FUN_10002170(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_100050f8)[param_1]);
  return;
}



/* ==== FID_conflict:__lock_file @ 10002190 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 10002190-100021c5
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x100054df < _File) && (_File < (FILE *)0x10005741)) {
    __lock(((int)(_File + -0x8002a7) >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FID_conflict:__lock_file2 @ 100021d0 ==== 
 * signature: void __cdecl FID_conflict:__lock_file2(int _Index, void * _File)
 * body: 100021d0-100021f7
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



/* ==== FID_conflict:__lock_file @ 10002200 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 10002200-10002235
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x100054df < _File) && (_File < (FILE *)0x10005741)) {
    FUN_10002170(((int)(_File + -0x8002a7) >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FID_conflict:__lock_file2 @ 10002240 ==== 
 * signature: void __cdecl FID_conflict:__lock_file2(int _Index, void * _File)
 * body: 10002240-10002267
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file2  __unlock_file2  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file2
    __unlock_file2
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file2(int _Index,void *_File)

{
  if (_Index < 0x14) {
    FUN_10002170(_Index + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)_File + 0x20));
  return;
}



/* ==== __cinit @ 10002270 ==== 
 * signature: int __cdecl __cinit(int param_1)
 * body: 10002270-1000229f
 * note: Library Function - Single Match  __cinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __cinit(int param_1)

{
  int iVar1;
  
  if (DAT_10006c20 != (code *)0x0) {
    (*DAT_10006c20)();
  }
  __initterm((undefined4 *)&DAT_10005008,(undefined4 *)&DAT_10005010);
  iVar1 = __initterm((undefined4 *)&DAT_10005000,(undefined4 *)&DAT_10005004);
  return iVar1;
}



/* ==== __exit @ 100022a0 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 100022a0-100022b1
 * note: Library Function - Single Match  __exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(int _Code)

{
  FUN_100022d0(_Code,1,0);
  return;
}



/* ==== FUN_100022c0 @ 100022c0 ==== 
 * signature: undefined __stdcall FUN_100022c0(void)
 * body: 100022c0-100022ce
 */

void FUN_100022c0(void)

{
  FUN_100022d0(0,0,1);
  return;
}



/* ==== FUN_100022d0 @ 100022d0 ==== 
 * signature: undefined __cdecl FUN_100022d0(UINT param_1, int param_2, int param_3)
 * body: 100022d0-1000237c
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000237d-10002380
 */

void __cdecl FUN_100022d0(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  FUN_10002390();
  if (DAT_100051f8 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_100051f4 = 1;
  DAT_100051f0 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_10006c1c != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_10006c18 + -4), DAT_10006c1c <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_10006c1c <= puVar1);
    }
    __initterm((undefined4 *)&DAT_10005014,(undefined4 *)&DAT_1000501c);
  }
  __initterm((undefined4 *)&DAT_10005020,(undefined4 *)&DAT_10005024);
  if (param_3 != 0) {
    FUN_100023a0();
    return;
  }
  DAT_100051f8 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}



/* ==== FUN_10002390 @ 10002390 ==== 
 * signature: undefined __stdcall FUN_10002390(void)
 * body: 10002390-1000239a
 */

void FUN_10002390(void)

{
  __lock(0xd);
  return;
}



/* ==== FUN_100023a0 @ 100023a0 ==== 
 * signature: undefined __stdcall FUN_100023a0(void)
 * body: 100023a0-100023aa
 */

void FUN_100023a0(void)

{
  FUN_10002170(0xd);
  return;
}



/* ==== __initterm @ 100023b0 ==== 
 * signature: undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
 * body: 100023b0-100023cf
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



/* ==== __mtinit @ 100023d0 ==== 
 * signature: int __cdecl __mtinit(void)
 * body: 100023d0-1000242f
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
  DAT_100051fc = TlsAlloc();
  if (DAT_100051fc == 0xffffffff) {
    return 0;
  }
  _Ptd = FUN_100033f0(1,0x74);
  if (_Ptd != (_ptiddata)0x0) {
    BVar1 = TlsSetValue(DAT_100051fc,_Ptd);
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



/* ==== __mtterm @ 10002430 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 10002430-10002450
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_100051fc != 0xffffffff) {
    TlsFree(DAT_100051fc);
    DAT_100051fc = 0xffffffff;
  }
  return;
}



/* ==== __initptd @ 10002460 ==== 
 * signature: void __cdecl __initptd(_ptiddata _Ptd, pthreadlocinfo _Locale)
 * body: 10002460-10002472
 * note: Library Function - Single Match  __initptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __initptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __initptd(_ptiddata _Ptd,pthreadlocinfo _Locale)

{
  *(undefined **)(_Ptd->_con_ch_buf + 4) = &DAT_10005768;
  _Ptd->_holdrand = 1;
  return;
}



/* ==== __getptd @ 10002480 ==== 
 * signature: _ptiddata __cdecl __getptd(void)
 * body: 10002480-100024ee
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
  _Ptd = TlsGetValue(DAT_100051fc);
  if (_Ptd == (_ptiddata)0x0) {
    _Ptd = FUN_100033f0(1,0x74);
    if (_Ptd != (_ptiddata)0x0) {
      BVar1 = TlsSetValue(DAT_100051fc,_Ptd);
      if (BVar1 != 0) {
        __initptd(_Ptd,unaff_EDI);
        DVar2 = GetCurrentThreadId();
        _Ptd->_tid = DVar2;
        _Ptd->_thandle = 0xffffffff;
        goto LAB_100024e3;
      }
    }
    __amsg_exit(0x10);
  }
LAB_100024e3:
  SetLastError(dwErrCode);
  return _Ptd;
}



/* ==== __freeptd @ 100024f0 ==== 
 * signature: void __cdecl __freeptd(_ptiddata _Ptd)
 * body: 100024f0-10002590
 * note: Library Function - Single Match  __freeptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freeptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __freeptd(_ptiddata _Ptd)

{
  if (DAT_100051fc != 0xffffffff) {
    if ((_Ptd != (_ptiddata)0x0) || (_Ptd = TlsGetValue(DAT_100051fc), _Ptd != (_ptiddata)0x0)) {
      if (_Ptd->_errmsg != (char *)0x0) {
        FUN_10003260(_Ptd->_errmsg);
      }
      if (_Ptd->_werrmsg != (wchar_t *)0x0) {
        FUN_10003260(_Ptd->_werrmsg);
      }
      if (_Ptd->_wnamebuf0 != (wchar_t *)0x0) {
        FUN_10003260(_Ptd->_wnamebuf0);
      }
      if (_Ptd->_wnamebuf1 != (wchar_t *)0x0) {
        FUN_10003260(_Ptd->_wnamebuf1);
      }
      if (_Ptd->_wasctimebuf != (wchar_t *)0x0) {
        FUN_10003260(_Ptd->_wasctimebuf);
      }
      if (_Ptd->_gmtimebuf != (LPVOID)0x0) {
        FUN_10003260(_Ptd->_gmtimebuf);
      }
      FUN_10003260(_Ptd);
    }
    TlsSetValue(DAT_100051fc,(LPVOID)0x0);
    return;
  }
  return;
}



/* ==== FUN_100025a0 @ 100025a0 ==== 
 * signature: undefined __stdcall FUN_100025a0(void)
 * body: 100025a0-100025b4
 */

void FUN_100025a0(void)

{
  DAT_10006c14 = HeapCreate(0,0x1000,0);
  return;
}



/* ==== FUN_100025c0 @ 100025c0 ==== 
 * signature: undefined __stdcall FUN_100025c0(void)
 * body: 100025c0-100025cc
 */

void FUN_100025c0(void)

{
  HeapDestroy(DAT_10006c14);
  return;
}



/* ==== FUN_100025d0 @ 100025d0 ==== 
 * signature: undefined __stdcall FUN_100025d0(void)
 * body: 100025d0-100027a9
 */

void FUN_100025d0(void)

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
  
  puVar1 = (undefined4 *)FUN_10003280(0x480);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_10006c10 = 0x20;
  DAT_10006b10 = puVar1;
  if (puVar1 < puVar1 + 0x120) {
    do {
      *(undefined1 *)(puVar1 + 1) = 0;
      puVar6 = puVar1 + 9;
      *puVar1 = 0xffffffff;
      *(undefined1 *)((int)puVar1 + 5) = 10;
      puVar1[2] = 0;
      puVar1 = puVar6;
    } while (puVar6 < DAT_10006b10 + 0x120);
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
    if ((int)DAT_10006c10 < (int)UVar4) {
      piVar7 = &DAT_10006b14;
      do {
        puVar1 = (undefined4 *)FUN_10003280(0x480);
        UVar5 = DAT_10006c10;
        if (puVar1 == (undefined4 *)0x0) break;
        *piVar7 = (int)puVar1;
        DAT_10006c10 = DAT_10006c10 + 0x20;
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
      } while ((int)DAT_10006c10 < (int)UVar4);
    }
    uVar8 = 0;
    if (0 < (int)UVar5) {
      do {
        if (((*(HANDLE *)pbVar3 != (HANDLE)0xffffffff) && ((*pUVar10 & 1) != 0)) &&
           (DVar2 = GetFileType(*(HANDLE *)pbVar3), DVar2 != 0)) {
          puVar1 = (undefined4 *)
                   ((uVar8 & 0x1f) * 0x24 +
                   *(int *)((int)&DAT_10006b10 + ((int)(uVar8 & 0xffffffe7) >> 3)));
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
    piVar7 = (int *)((int)DAT_10006b10 + iVar9);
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
  SetHandleCount(DAT_10006c10);
  return;
}



/* ==== __ioterm @ 100027b0 ==== 
 * signature: void __cdecl __ioterm(void)
 * body: 100027b0-10002804
 * note: Library Function - Single Match  __ioterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ioterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __ioterm(void)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = &DAT_10006b10;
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
      FUN_10003260((LPVOID)*puVar2);
    }
    puVar2 = puVar2 + 1;
  } while (puVar2 < &DAT_10006c10);
  return;
}



/* ==== FUN_10002810 @ 10002810 ==== 
 * signature: undefined __stdcall FUN_10002810(void)
 * body: 10002810-100028eb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10002810(void)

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
  cVar1 = *DAT_100050e4;
  pcVar7 = DAT_100050e4;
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
  piVar2 = (int *)FUN_10003280(iVar6 * 4 + 4);
  _DAT_100051d8 = piVar2;
  if (piVar2 == (int *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = *DAT_100050e4;
  pcVar7 = DAT_100050e4;
  do {
    if (cVar1 == '\0') {
      FUN_10003260(DAT_100050e4);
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
      iVar6 = FUN_10003280(~uVar3);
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



/* ==== __setargv @ 100028f0 ==== 
 * signature: int __cdecl __setargv(void)
 * body: 100028f0-1000298a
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
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_100059f8,0x104);
  _DAT_100051e8 = &DAT_100059f8;
  pbVar2 = &DAT_100059f8;
  if (*DAT_10006c24 != 0) {
    pbVar2 = DAT_10006c24;
  }
  FUN_10002990(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_10003280(local_8 * 4 + local_4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_10002990(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_100051d0 = puVar1;
  _DAT_100051cc = local_8 + -1;
  return local_8 + -1;
}



/* ==== FUN_10002990 @ 10002990 ==== 
 * signature: undefined __cdecl FUN_10002990(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 10002990-10002b5f
 */

void __cdecl FUN_10002990(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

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
      if (((*(byte *)((int)&DAT_10005230 + *pbVar4 + 1) & 4) != 0) &&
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
      if ((*(byte *)((int)&DAT_10005230 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar4;
          param_3 = param_3 + 1;
        }
        pbVar4 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_10002a00;
      param_1 = pbVar4;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_10002a00:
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
          if ((*(byte *)((int)&DAT_10005230 + bVar1 + 1) & 4) != 0) {
            pbVar4 = pbVar4 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_5 = *param_5 + 1;
          goto LAB_10002b2f;
        }
        pbVar6 = param_3;
        if ((*(byte *)((int)&DAT_10005230 + bVar1 + 1) & 4) != 0) {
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
LAB_10002b2f:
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



/* ==== __setmbcp @ 10002b60 ==== 
 * signature: int __cdecl __setmbcp(int _CodePage)
 * body: 10002b60-10002d82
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
  if (DAT_10005334 == CodePage) {
    FUN_10002170(0x19);
    return 0;
  }
  if (CodePage == 0) {
    setSBCS();
    FUN_10002170(0x19);
    return 0;
  }
  local_18 = 0;
  pUVar3 = &DAT_10005358;
  do {
    if (*pUVar3 == CodePage) {
      uVar5 = 0;
      puVar10 = &DAT_10005230;
      for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      do {
        pbVar9 = &DAT_10005368 + (local_18 * 6 + uVar5) * 8;
        bVar2 = *pbVar9;
        while ((bVar2 != 0 && (pbVar9[1] != 0))) {
          uVar7 = (uint)*pbVar9;
          if (uVar7 <= pbVar9[1]) {
            bVar2 = (&DAT_10005350)[uVar5];
            do {
              pbVar1 = (byte *)((int)&DAT_10005230 + uVar7 + 1);
              *pbVar1 = *pbVar1 | bVar2;
              uVar7 = uVar7 + 1;
            } while (uVar7 <= pbVar9[1]);
          }
          pbVar9 = pbVar9 + 2;
          bVar2 = *pbVar9;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < 4);
      DAT_10005334 = CodePage;
      _DAT_10005338 = _CPtoLCID(CodePage);
      DAT_10005344 = *(undefined4 *)(&DAT_10005360 + local_18 * 0x30);
      DAT_10005340 = *(undefined4 *)(&DAT_1000535c + local_18 * 0x30);
      DAT_10005348 = *(undefined4 *)(local_18 * 0x30 + 0x10005364);
      FUN_10002170(0x19);
      return 0;
    }
    pUVar3 = pUVar3 + 0xc;
    local_18 = local_18 + 1;
  } while (pUVar3 < &DAT_10005448);
  BVar4 = GetCPInfo(CodePage,&local_14);
  if (BVar4 == 1) {
    puVar10 = &DAT_10005230;
    for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
    *(undefined1 *)puVar10 = 0;
    if (local_14.MaxCharSize < 2) {
      _DAT_10005338 = 0;
      DAT_10005334 = 0;
    }
    else {
      pBVar8 = local_14.LeadByte;
      while ((local_14.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
        uVar5 = (uint)*pBVar8;
        if (uVar5 <= pBVar8[1]) {
          do {
            pbVar9 = (byte *)((int)&DAT_10005230 + uVar5 + 1);
            *pbVar9 = *pbVar9 | 4;
            uVar5 = uVar5 + 1;
          } while (uVar5 <= pBVar8[1]);
        }
        pBVar8 = pBVar8 + 2;
        local_14.LeadByte[0] = *pBVar8;
      }
      uVar5 = 1;
      do {
        pbVar9 = (byte *)((int)&DAT_10005230 + uVar5 + 1);
        *pbVar9 = *pbVar9 | 8;
        uVar5 = uVar5 + 1;
      } while (uVar5 < 0xff);
      DAT_10005334 = CodePage;
      _DAT_10005338 = _CPtoLCID(CodePage);
    }
    DAT_10005340 = 0;
    DAT_10005344 = 0;
    DAT_10005348 = 0;
    FUN_10002170(0x19);
    return 0;
  }
  if (DAT_1000534c == 0) {
    FUN_10002170(0x19);
    return -1;
  }
  setSBCS();
  FUN_10002170(0x19);
  return 0;
}



/* ==== getSystemCP @ 10002d90 ==== 
 * signature: int __cdecl getSystemCP(int param_1)
 * body: 10002d90-10002ddc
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
    DAT_1000534c = 1;
                    /* WARNING: Could not recover jumptable at 0x10002dad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_1000534c = 1;
                    /* WARNING: Could not recover jumptable at 0x10002dc2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_10005808;
  }
  DAT_1000534c = (uint)bVar2;
  return param_1;
}



/* ==== _CPtoLCID @ 10002de0 ==== 
 * signature: undefined4 __cdecl _CPtoLCID(undefined4 param_1)
 * body: 10002de0-10002e17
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



/* ==== setSBCS @ 10002e40 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 10002e40-10002e6b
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
  
  puVar2 = &DAT_10005230;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_10005340 = 0;
  DAT_10005334 = 0;
  _DAT_10005338 = 0;
  DAT_10005344 = 0;
  DAT_10005348 = 0;
  return;
}



/* ==== ___initmbctable @ 10002e70 ==== 
 * signature: undefined __stdcall ___initmbctable(void)
 * body: 10002e70-10002e7a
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



/* ==== FUN_10002e80 @ 10002e80 ==== 
 * signature: LPSTR __stdcall FUN_10002e80(void)
 * body: 10002e80-10003014
 */

LPSTR FUN_10002e80(void)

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
  if (DAT_1000544c == 0) {
    pWVar3 = GetEnvironmentStringsW();
    if (pWVar3 == (LPWCH)0x0) {
      local_4 = (LPWCH)GetEnvironmentStrings();
      if (local_4 == (LPWCH)0x0) {
        return (LPSTR)0x0;
      }
      DAT_1000544c = 2;
    }
    else {
      DAT_1000544c = 1;
    }
  }
  if (DAT_1000544c != 1) {
    if (DAT_1000544c != 2) {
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
    pCVar4 = (LPSTR)FUN_10003280((SIZE_T)pcVar7);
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
  if ((cbMultiByte != 0) && (pCVar4 = (LPSTR)FUN_10003280(cbMultiByte), pCVar4 != (LPSTR)0x0)) {
    iVar10 = WideCharToMultiByte(0,0,pWVar3,iVar10,pCVar4,cbMultiByte,(LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar10 == 0) {
      FUN_10003260(pCVar4);
      pCVar4 = (LPSTR)0x0;
    }
    FreeEnvironmentStringsW(pWVar3);
    return pCVar4;
  }
  FreeEnvironmentStringsW(pWVar3);
  return (LPSTR)0x0;
}



/* ==== FUN_10003020 @ 10003020 ==== 
 * signature: undefined __cdecl FUN_10003020(undefined4 param_1)
 * body: 10003020-10003029
 */

void __cdecl FUN_10003020(undefined4 param_1)

{
  DAT_100050f4 = param_1;
  return;
}



/* ==== __FF_MSGBANNER @ 10003030 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 10003030-1000306c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_100050f0 == 1) || ((DAT_100050f0 == 0 && (DAT_100050f4 == 1)))) {
    FUN_10003070(0xfc);
    if (DAT_100054d8 != (code *)0x0) {
      (*DAT_100054d8)();
    }
    FUN_10003070(0xff);
  }
  return;
}



/* ==== FUN_10003070 @ 10003070 ==== 
 * signature: undefined __cdecl FUN_10003070(int param_1)
 * body: 10003070-1000325c
 */

void __cdecl FUN_10003070(int param_1)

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
  piVar2 = &DAT_10005450;
  do {
    if (*piVar2 == param_1) break;
    piVar2 = piVar2 + 2;
    iVar4 = iVar4 + 1;
  } while (piVar2 < &DAT_100054d8);
  if ((&DAT_10005450)[iVar4 * 2] == param_1) {
    if ((DAT_100050f0 == 1) || ((DAT_100050f0 == 0 && (DAT_100050f4 == 1)))) {
      hFile = *(HANDLE *)(DAT_10006b10 + 0x48);
      if (hFile == (HANDLE)0xffffffff) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar8 = *(char **)(iVar4 * 8 + 0x10005454);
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
      pcVar8 = *(char **)(iVar4 * 8 + 0x10005454);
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



/* ==== FUN_10003260 @ 10003260 ==== 
 * signature: undefined __cdecl FUN_10003260(LPVOID param_1)
 * body: 10003260-10003277
 */

void __cdecl FUN_10003260(LPVOID param_1)

{
  if (param_1 != (LPVOID)0x0) {
    HeapFree(DAT_10006c14,0,param_1);
  }
  return;
}



/* ==== FUN_10003280 @ 10003280 ==== 
 * signature: undefined __cdecl FUN_10003280(SIZE_T param_1)
 * body: 10003280-10003293
 */

void __cdecl FUN_10003280(SIZE_T param_1)

{
  FUN_100032a0(param_1,DAT_10005820);
  return;
}



/* ==== FUN_100032a0 @ 100032a0 ==== 
 * signature: int __cdecl FUN_100032a0(SIZE_T param_1, int param_2)
 * body: 100032a0-100032df
 */

int __cdecl FUN_100032a0(SIZE_T param_1,int param_2)

{
  int iVar1;
  
  if (0xffffffe0 < param_1) {
    return 0;
  }
  if (param_1 == 0) {
    param_1 = 1;
  }
  while( true ) {
    iVar1 = FUN_100032e0(param_1);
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



/* ==== FUN_100032e0 @ 100032e0 ==== 
 * signature: undefined __cdecl FUN_100032e0(SIZE_T param_1)
 * body: 100032e0-100032f4
 */

void __cdecl FUN_100032e0(SIZE_T param_1)

{
  HeapAlloc(DAT_10006c14,0,param_1);
  return;
}



/* ==== FUN_10003300 @ 10003300 ==== 
 * signature: undefined __stdcall FUN_10003300(void)
 * body: 10003300-100033c6
 */

void FUN_10003300(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  if (DAT_10006b00 == 0) {
    DAT_10006b00 = 0x200;
  }
  else if (DAT_10006b00 < 0x14) {
    DAT_10006b00 = 0x14;
  }
  DAT_10005afc = FUN_100033f0(DAT_10006b00,4);
  if (DAT_10005afc == (LPVOID)0x0) {
    DAT_10006b00 = 0x14;
    DAT_10005afc = FUN_100033f0(0x14,4);
    if (DAT_10005afc == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_100054e0;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_10005afc + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar5 = 0;
  puVar4 = &DAT_100054f0;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_10006b10 + ((int)(uVar5 & 0xffffffe7) >> 3)) +
                    (uVar5 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar4 = 0xffffffff;
    }
    puVar4 = puVar4 + 8;
    uVar5 = uVar5 + 1;
  } while (puVar4 < &DAT_10005550);
  return;
}



/* ==== FUN_100033c7 @ 100033c7 ==== 
 * signature: undefined FUN_100033c7(void)
 * body: 100033c7-100033c7
 */

void FUN_100033c7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100033c8 @ 100033c8 ==== 
 * signature: undefined FUN_100033c8(void)
 * body: 100033c8-100033c8
 */

void FUN_100033c8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100033c9 @ 100033c9 ==== 
 * signature: undefined FUN_100033c9(void)
 * body: 100033c9-100033c9
 */

void FUN_100033c9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100033ca @ 100033ca ==== 
 * signature: undefined FUN_100033ca(void)
 * body: 100033ca-100033ca
 */

void FUN_100033ca(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100033cb @ 100033cb ==== 
 * signature: undefined FUN_100033cb(void)
 * body: 100033cb-100033cb
 */

void FUN_100033cb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100033cc @ 100033cc ==== 
 * signature: undefined FUN_100033cc(void)
 * body: 100033cc-100033cc
 */

void FUN_100033cc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100033cd @ 100033cd ==== 
 * signature: undefined FUN_100033cd(void)
 * body: 100033cd-100033cd
 */

void FUN_100033cd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100033ce @ 100033ce ==== 
 * signature: undefined FUN_100033ce(void)
 * body: 100033ce-100033ce
 */

void FUN_100033ce(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100033cf @ 100033cf ==== 
 * signature: undefined FUN_100033cf(void)
 * body: 100033cf-100033cf
 */

void FUN_100033cf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100033d0 @ 100033d0 ==== 
 * signature: undefined FUN_100033d0(void)
 * body: 100033d0-100033e3
 */

void FUN_100033d0(void)

{
  FUN_10003740();
  if (DAT_100051f0 != '\0') {
    FUN_100035f0();
    return;
  }
  return;
}



/* ==== FUN_100033e4 @ 100033e4 ==== 
 * signature: undefined FUN_100033e4(void)
 * body: 100033e4-100033e4
 */

void FUN_100033e4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100033e5 @ 100033e5 ==== 
 * signature: undefined FUN_100033e5(void)
 * body: 100033e5-100033e5
 */

void FUN_100033e5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100033e6 @ 100033e6 ==== 
 * signature: undefined FUN_100033e6(void)
 * body: 100033e6-100033e6
 */

void FUN_100033e6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100033e7 @ 100033e7 ==== 
 * signature: undefined FUN_100033e7(void)
 * body: 100033e7-100033e7
 */

void FUN_100033e7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100033e8 @ 100033e8 ==== 
 * signature: undefined FUN_100033e8(void)
 * body: 100033e8-100033e8
 */

void FUN_100033e8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100033e9 @ 100033e9 ==== 
 * signature: undefined FUN_100033e9(void)
 * body: 100033e9-100033e9
 */

void FUN_100033e9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100033ea @ 100033ea ==== 
 * signature: undefined FUN_100033ea(void)
 * body: 100033ea-100033ea
 */

void FUN_100033ea(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100033eb @ 100033eb ==== 
 * signature: undefined FUN_100033eb(void)
 * body: 100033eb-100033eb
 */

void FUN_100033eb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100033ec @ 100033ec ==== 
 * signature: undefined FUN_100033ec(void)
 * body: 100033ec-100033ec
 */

void FUN_100033ec(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100033ed @ 100033ed ==== 
 * signature: undefined FUN_100033ed(void)
 * body: 100033ed-100033ed
 */

void FUN_100033ed(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100033ee @ 100033ee ==== 
 * signature: undefined FUN_100033ee(void)
 * body: 100033ee-100033ee
 */

void FUN_100033ee(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100033ef @ 100033ef ==== 
 * signature: undefined FUN_100033ef(void)
 * body: 100033ef-100033ef
 */

void FUN_100033ef(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100033f0 @ 100033f0 ==== 
 * signature: LPVOID __cdecl FUN_100033f0(int param_1, int param_2)
 * body: 100033f0-10003441
 */

LPVOID __cdecl FUN_100033f0(int param_1,int param_2)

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
      pvVar1 = HeapAlloc(DAT_10006c14,8,dwBytes);
    }
    else {
      pvVar1 = (LPVOID)0x0;
    }
    if (pvVar1 != (LPVOID)0x0) {
      return pvVar1;
    }
    if (DAT_10005820 == 0) {
      return (LPVOID)0x0;
    }
    iVar2 = __callnewh(dwBytes);
  } while (iVar2 != 0);
  return (LPVOID)0x0;
}



/* ==== ___crtMessageBoxA @ 10003450 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 10003450-100034e1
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
  if (DAT_1000580c != (FARPROC)0x0) {
LAB_1000349f:
    if (DAT_10005810 != (FARPROC)0x0) {
      iVar1 = (*DAT_10005810)();
    }
    if ((iVar1 != 0) && (DAT_10005814 != (FARPROC)0x0)) {
      iVar1 = (*DAT_10005814)(iVar1);
    }
    iVar1 = (*DAT_1000580c)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_1000580c = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_1000580c != (FARPROC)0x0) {
      DAT_10005810 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_10005814 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_1000349f;
    }
  }
  return 0;
}



/* ==== _strncpy @ 100034f0 ==== 
 * signature: char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
 * body: 100034f0-100035ed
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
        goto joined_r0x1000352e;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_1000356b;
        goto LAB_100035d9;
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
joined_r0x100035d5:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_100035d9:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_1000356b;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x100035d5;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x100035d5;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x100035d5;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x1000352e:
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
LAB_1000356b:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}



/* ==== FUN_100035f0 @ 100035f0 ==== 
 * signature: int __stdcall FUN_100035f0(void)
 * body: 100035f0-10003687
 */

int FUN_100035f0(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = 0;
  iVar3 = 3;
  __lock(2);
  if (3 < DAT_10006b00) {
    iVar4 = 0xc;
    do {
      _File = *(FILE **)(DAT_10005afc + iVar4);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83) != 0) {
          iVar1 = _fclose(_File);
          if (iVar1 != -1) {
            iVar2 = iVar2 + 1;
          }
        }
        if (0x4f < iVar4) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_10005afc + iVar4) + 0x20));
          FUN_10003260(*(LPVOID *)(DAT_10005afc + iVar4));
          *(undefined4 *)(DAT_10005afc + iVar4) = 0;
        }
      }
      iVar4 = iVar4 + 4;
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_10006b00);
  }
  FUN_10002170(2);
  return iVar2;
}



/* ==== __fflush_lk @ 10003690 ==== 
 * signature: int __cdecl __fflush_lk(FILE * param_1)
 * body: 10003690-100036cb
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



/* ==== __flush @ 100036d0 ==== 
 * signature: int __cdecl __flush(FILE * _File)
 * body: 100036d0-10003733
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



/* ==== FUN_10003740 @ 10003740 ==== 
 * signature: undefined __stdcall FUN_10003740(void)
 * body: 10003740-10003740
 */

void FUN_10003740(void)

{
  flsall(1);
  return;
}



/* ==== FUN_10003742 @ 10003742 ==== 
 * signature: undefined FUN_10003742(void)
 * body: 10003742-1000374a
 */

void FUN_10003742(void)

{
  int unaff_retaddr;
  
  flsall(unaff_retaddr);
  return;
}



/* ==== FUN_1000374b @ 1000374b ==== 
 * signature: undefined FUN_1000374b(void)
 * body: 1000374b-1000374b
 */

void FUN_1000374b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000374c @ 1000374c ==== 
 * signature: undefined FUN_1000374c(void)
 * body: 1000374c-1000374c
 */

void FUN_1000374c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000374d @ 1000374d ==== 
 * signature: undefined FUN_1000374d(void)
 * body: 1000374d-1000374d
 */

void FUN_1000374d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000374e @ 1000374e ==== 
 * signature: undefined FUN_1000374e(void)
 * body: 1000374e-1000374e
 */

void FUN_1000374e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000374f @ 1000374f ==== 
 * signature: undefined FUN_1000374f(void)
 * body: 1000374f-1000374f
 */

void FUN_1000374f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== flsall @ 10003750 ==== 
 * signature: int __cdecl flsall(int param_1)
 * body: 10003750-1000381a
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
  if (0 < DAT_10006b00) {
    iVar4 = 0;
    do {
      _File = *(void **)(DAT_10005afc + iVar4);
      if ((_File != (void *)0x0) && ((*(byte *)((int)_File + 0xc) & 0x83) != 0)) {
        FID_conflict___lock_file2(_Index,_File);
        pFVar1 = *(FILE **)(DAT_10005afc + iVar4);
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
        FID_conflict___lock_file2(_Index,*(void **)(DAT_10005afc + iVar4));
      }
      iVar4 = iVar4 + 4;
      _Index = _Index + 1;
    } while (_Index < DAT_10006b00);
  }
  FUN_10002170(2);
  if (param_1 != 1) {
    iVar3 = local_4;
  }
  return iVar3;
}



/* ==== _fclose @ 10003820 ==== 
 * signature: int __cdecl _fclose(FILE * _File)
 * body: 10003820-1000385e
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



/* ==== __fclose_lk @ 10003860 ==== 
 * signature: int __cdecl __fclose_lk(FILE * param_1)
 * body: 10003860-100038be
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
      FUN_10003260(param_1->_tmpfname);
      param_1->_tmpfname = (char *)0x0;
    }
  }
  param_1->_flag = 0;
  return iVar2;
}



/* ==== __commit @ 100038c0 ==== 
 * signature: int __cdecl __commit(int _FileHandle)
 * body: 100038c0-10003961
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
  
  if (DAT_10006c10 <= (uint)_FileHandle) {
LAB_1000394e:
    piVar3 = FUN_10003db0();
    *piVar3 = 9;
    return -1;
  }
  piVar3 = (int *)((int)&DAT_10006b10 + ((int)(_FileHandle & 0xffffffe7U) >> 3));
  iVar5 = (_FileHandle & 0x1fU) * 0x24;
  if ((*(byte *)(*piVar3 + 4 + iVar5) & 1) == 0) goto LAB_1000394e;
  __lock_fhandle(_FileHandle);
  if ((*(byte *)(*piVar3 + 4 + iVar5) & 1) != 0) {
    DVar4 = 0;
    hFile = (HANDLE)FUN_10003e70(_FileHandle);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar4 = GetLastError();
    }
    iVar5 = 0;
    if (DVar4 == 0) goto LAB_1000393f;
    puVar2 = FUN_10003dc0();
    *puVar2 = DVar4;
  }
  iVar5 = -1;
  piVar3 = FUN_10003db0();
  *piVar3 = 9;
LAB_1000393f:
  __unlock_fhandle(_FileHandle);
  return iVar5;
}



/* ==== __write @ 10003970 ==== 
 * signature: int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
 * body: 10003970-100039e7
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
  
  if (((uint)_FileHandle < DAT_10006c10) &&
     ((*(byte *)(*(int *)((int)&DAT_10006b10 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = FUN_100039f0(_FileHandle,_Buf,_MaxCharCount);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_10003db0();
  *piVar2 = 9;
  puVar3 = FUN_10003dc0();
  *puVar3 = 0;
  return -1;
}



/* ==== FUN_100039f0 @ 100039f0 ==== 
 * signature: int __cdecl FUN_100039f0(uint param_1, char * param_2, uint param_3)
 * body: 100039f0-10003bea
 */

int __cdecl FUN_100039f0(uint param_1,char *param_2,uint param_3)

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
  local_410 = (int *)((int)&DAT_10006b10 + ((int)(param_1 & 0xffffffe7) >> 3));
  local_40c = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*local_410 + 4 + local_40c) & 0x20) != 0) {
    __lseek_lk(param_1,0,2);
  }
  if ((*(byte *)((undefined4 *)(local_40c + *local_410) + 1) & 0x80) == 0) {
    BVar2 = WriteFile(*(HANDLE *)(local_40c + *local_410),param_2,param_3,&local_414,
                      (LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
LAB_10003b24:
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
      if (BVar2 == 0) goto LAB_10003b24;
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
    piVar3 = FUN_10003db0();
    *piVar3 = 0x1c;
    puVar4 = FUN_10003dc0();
    *puVar4 = 0;
    return -1;
  }
  if (local_418 != 5) {
    __dosmaperr(local_418);
    return -1;
  }
  piVar3 = FUN_10003db0();
  *piVar3 = 9;
  puVar4 = FUN_10003dc0();
  *puVar4 = 5;
  return -1;
}



/* ==== __close @ 10003bf0 ==== 
 * signature: int __cdecl __close(int _FileHandle)
 * body: 10003bf0-10003c5d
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
  
  if (((uint)_FileHandle < DAT_10006c10) &&
     ((*(byte *)(*(int *)((int)&DAT_10006b10 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __close_lk(_FileHandle);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_10003db0();
  *piVar2 = 9;
  puVar3 = FUN_10003dc0();
  *puVar3 = 0;
  return -1;
}



/* ==== __close_lk @ 10003c60 ==== 
 * signature: undefined4 __cdecl __close_lk(uint param_1)
 * body: 10003c60-10003ce8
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
    iVar1 = FUN_10003e70(2);
    iVar2 = FUN_10003e70(1);
    if (iVar1 != iVar2) goto LAB_10003c8a;
  }
  else {
LAB_10003c8a:
    hObject = (HANDLE)FUN_10003e70(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_10003caa;
    }
  }
  DVar4 = 0;
LAB_10003caa:
  FUN_10003dd0(param_1);
  if (DVar4 != 0) {
    __dosmaperr(DVar4);
    return 0xffffffff;
  }
  *(undefined1 *)
   (*(int *)((int)&DAT_10006b10 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 + (param_1 & 0x1f) * 0x24)
       = 0;
  return 0;
}



/* ==== __freebuf @ 10003cf0 ==== 
 * signature: void __cdecl __freebuf(FILE * _File)
 * body: 10003cf0-10003d28
 * note: Library Function - Single Match  __freebuf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freebuf
   
   Library: Visual Studio 1998 Release */

void __cdecl __freebuf(FILE *_File)

{
  if (((_File->_flag & 0x83U) != 0) && ((_File->_flag & 8U) != 0)) {
    FUN_10003260(_File->_base);
    _File->_ptr = (char *)0x0;
    _File->_flag = _File->_flag & 0xfffffbf7;
    _File->_base = (char *)0x0;
    _File->_cnt = 0;
  }
  return;
}



/* ==== __dosmaperr @ 10003d30 ==== 
 * signature: void __cdecl __dosmaperr(ulong param_1)
 * body: 10003d30-10003da2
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
  
  puVar1 = FUN_10003dc0();
  iVar3 = 0;
  *puVar1 = param_1;
  puVar1 = &DAT_10005828;
  do {
    if (*puVar1 == param_1) {
      piVar2 = FUN_10003db0();
      *piVar2 = *(int *)(iVar3 * 8 + 0x1000582c);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + 1;
  } while (puVar1 < &DAT_10005990);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    piVar2 = FUN_10003db0();
    *piVar2 = 0xd;
    return;
  }
  if ((0xbb < param_1) && (param_1 < 0xcb)) {
    piVar2 = FUN_10003db0();
    *piVar2 = 8;
    return;
  }
  piVar2 = FUN_10003db0();
  *piVar2 = 0x16;
  return;
}



/* ==== FUN_10003db0 @ 10003db0 ==== 
 * signature: int * __stdcall FUN_10003db0(void)
 * body: 10003db0-10003db8
 */

int * FUN_10003db0(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}



/* ==== FUN_10003dc0 @ 10003dc0 ==== 
 * signature: ulong * __stdcall FUN_10003dc0(void)
 * body: 10003dc0-10003dc8
 */

ulong * FUN_10003dc0(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}



/* ==== FUN_10003dd0 @ 10003dd0 ==== 
 * signature: undefined4 __cdecl FUN_10003dd0(uint param_1)
 * body: 10003dd0-10003e60
 */

undefined4 __cdecl FUN_10003dd0(uint param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  ulong *puVar4;
  DWORD nStdHandle;
  
  if (param_1 < DAT_10006c10) {
    piVar3 = (int *)((int)&DAT_10006b10 + ((int)(param_1 & 0xffffffe7) >> 3));
    iVar1 = (param_1 & 0x1f) * 0x24;
    piVar2 = (int *)(*piVar3 + iVar1);
    if (((*(byte *)(piVar2 + 1) & 1) != 0) && (*piVar2 != -1)) {
      if (DAT_100050f4 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_10003e35;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_10003e35:
      *(undefined4 *)(*piVar3 + iVar1) = 0xffffffff;
      return 0;
    }
  }
  piVar3 = FUN_10003db0();
  *piVar3 = 9;
  puVar4 = FUN_10003dc0();
  *puVar4 = 0;
  return 0xffffffff;
}



/* ==== FUN_10003e70 @ 10003e70 ==== 
 * signature: undefined4 __cdecl FUN_10003e70(uint param_1)
 * body: 10003e70-10003eb9
 */

undefined4 __cdecl FUN_10003e70(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  ulong *puVar3;
  
  if ((param_1 < DAT_10006c10) &&
     (puVar1 = (undefined4 *)
               (*(int *)((int)&DAT_10006b10 + ((int)(param_1 & 0xffffffe7) >> 3)) +
               (param_1 & 0x1f) * 0x24), (*(byte *)(puVar1 + 1) & 1) != 0)) {
    return *puVar1;
  }
  piVar2 = FUN_10003db0();
  *piVar2 = 9;
  puVar3 = FUN_10003dc0();
  *puVar3 = 0;
  return 0xffffffff;
}



/* ==== __lock_fhandle @ 10003ec0 ==== 
 * signature: int __cdecl __lock_fhandle(int _Filehandle)
 * body: 10003ec0-10003f20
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
  
  piVar1 = (int *)((int)&DAT_10006b10 + ((int)(_Filehandle & 0xffffffe7U) >> 3));
  iVar2 = (_Filehandle & 0x1fU) * 0x24;
  iVar3 = *piVar1 + iVar2;
  if (*(int *)(iVar3 + 8) == 0) {
    __lock(0x11);
    if (*(int *)(iVar3 + 8) == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0xc));
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
    }
    FUN_10002170(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(*piVar1 + iVar2 + 0xc));
  return extraout_EAX;
}



/* ==== __unlock_fhandle @ 10003f30 ==== 
 * signature: void __cdecl __unlock_fhandle(int _Filehandle)
 * body: 10003f30-10003f57
 * note: Library Function - Single Match  __unlock_fhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __unlock_fhandle
   
   Library: Visual Studio 1998 Release */

void __cdecl __unlock_fhandle(int _Filehandle)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             (*(int *)((int)&DAT_10006b10 + ((int)(_Filehandle & 0xffffffe7U) >> 3)) +
              (_Filehandle & 0x1fU) * 0x24 + 0xc));
  return;
}



/* ==== __lseek_lk @ 10003f60 ==== 
 * signature: DWORD __cdecl __lseek_lk(uint param_1, LONG param_2, DWORD param_3)
 * body: 10003f60-10003fe1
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
  
  hFile = (HANDLE)FUN_10003e70(param_1);
  if (hFile == (HANDLE)0xffffffff) {
    piVar2 = FUN_10003db0();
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
  pbVar1 = (byte *)(*(int *)((int)&DAT_10006b10 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                   (param_1 & 0x1f) * 0x24);
  *pbVar1 = *pbVar1 & 0xfd;
  return DVar3;
}


