/* Ghidra 12.1.4 generated C-like pseudocode for PICTAG~1.X32.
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
    pcVar3 = (code *)FUN_100018d0(0);
    FUN_100018d0(pcVar3);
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
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_10001011(param_1,(int *)&DAT_10004300), iVar1 != 0)) {
    iVar2 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar2 = (*(code *)param_2)(&DAT_10004300,1,0x18,FUN_10001341,FUN_10001346,param_4);
    }
    if ((((iVar2 == 0) && (param_3 != (undefined *)0x0)) &&
        (iVar2 = (*(code *)param_3)(&DAT_10004300,1,&DAT_100040a0,1,FUN_100013d6,param_4),
        iVar2 == 0)) &&
       (iVar2 = (*(code *)param_3)(&DAT_10004300,1,&DAT_10004190,1,FUN_1000162f,param_4), iVar2 == 0
       )) {
      iVar2 = (*(code *)param_3)(&DAT_10004300,1,&DAT_100041a0,1,FUN_1000171d,param_4);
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
  *(undefined ***)this = &PTR_FUN_10004310;
  *param_1 = 0;
  return this;
}



/* ==== FUN_1000135e @ 1000135e ==== 
 * signature: undefined __fastcall FUN_1000135e(undefined4 * param_1)
 * body: 1000135e-10001364
 */

void __fastcall FUN_1000135e(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10004310;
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
 * body: 10001453-100015a1
 */

int FUN_10001453(undefined4 param_1,int *param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  int *local_c;
  undefined1 local_5;
  
  local_5 = 0;
  pcVar1 = *(code **)(*param_2 + 0x1c);
  iVar2 = (*pcVar1)(param_2,param_3,&DAT_10004300,&DAT_10004190,&local_c);
  if ((((((iVar2 == 0) &&
         (iVar2 = (*pcVar1)(param_2,param_3,&DAT_10004300,&DAT_100041a0,&local_c), iVar2 == 0)) &&
        (iVar2 = (**(code **)(*local_c + 0x18))(local_c,9,&DAT_100050c0,0,&DAT_100050c8), iVar2 == 0
        )) && ((iVar2 = (**(code **)(*local_c + 0x18))
                                  (local_c,9,s_kMoaCfFormat_PICT_100050a4,0,s_Format_100050b8),
               iVar2 == 0 &&
               (iVar2 = (**(code **)(*local_c + 0x18))
                                  (local_c,9,&DAT_10005090,0,s_FileCreator_10005098), iVar2 == 0))))
      && ((iVar2 = (**(code **)(*local_c + 0x18))(local_c,9,&DAT_100050c0,0,s_FileTypes_10005084),
          iVar2 == 0 &&
          ((iVar2 = (**(code **)(*local_c + 0x18))
                              (local_c,9,&DAT_100050c0,0,s_MacScrapTypes_10005074), iVar2 == 0 &&
           (iVar2 = (**(code **)(*local_c + 0x18))
                              (local_c,9,s___pic___pct___pict_10005054,0,s_FileExts_10005068),
           iVar2 == 0)))))) &&
     ((iVar2 = (**(code **)(*local_c + 0x18))
                         (local_c,8,&DAT_100042f0,0x10,s_UnderstoodReceptors_10005040), iVar2 == 0
      && (iVar2 = (**(code **)(*local_c + 0x18))(local_c,6,&local_5,1,s_HasUI_10005038), iVar2 == 0)
      ))) {
    return 0;
  }
  return iVar2;
}



/* ==== FUN_100015a2 @ 100015a2 ==== 
 * signature: undefined4 * __thiscall FUN_100015a2(void * this, undefined4 * param_1)
 * body: 100015a2-100015b6
 */

undefined4 * __thiscall FUN_100015a2(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_10004320;
  *param_1 = 0;
  return this;
}



/* ==== FUN_100015b7 @ 100015b7 ==== 
 * signature: undefined __fastcall FUN_100015b7(undefined4 * param_1)
 * body: 100015b7-100015bd
 */

void __fastcall FUN_100015b7(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10004320;
  return;
}



/* ==== FUN_100015be @ 100015be ==== 
 * signature: undefined __stdcall FUN_100015be(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100015be-100015d4
 */

void FUN_100015be(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_100015d5 @ 100015d5 ==== 
 * signature: undefined __stdcall FUN_100015d5(int param_1)
 * body: 100015d5-100015ed
 */

void FUN_100015d5(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_100015ee @ 100015ee ==== 
 * signature: int __stdcall FUN_100015ee(undefined4 * param_1)
 * body: 100015ee-1000162e
 */

int FUN_100015ee(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_100015b7(param_1);
    }
    FUN_10001084(param_1,(int *)piVar1[3]);
    DAT_10005034 = DAT_10005034 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_1000162f @ 1000162f ==== 
 * signature: int __stdcall FUN_1000162f(int * param_1, undefined4 * param_2)
 * body: 1000162f-100016ab
 */

int FUN_1000162f(int *param_1,undefined4 *param_2)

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
      piVar2 = FUN_100015a2(this,&local_8);
      goto LAB_10001680;
    }
  }
  piVar2 = (int *)0x0;
LAB_10001680:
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



/* ==== FUN_100016ac @ 100016ac ==== 
 * signature: undefined __stdcall FUN_100016ac(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100016ac-100016c2
 */

void FUN_100016ac(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_100016c3 @ 100016c3 ==== 
 * signature: undefined __stdcall FUN_100016c3(int param_1)
 * body: 100016c3-100016db
 */

void FUN_100016c3(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_100016dc @ 100016dc ==== 
 * signature: int __stdcall FUN_100016dc(undefined4 * param_1)
 * body: 100016dc-1000171c
 */

int FUN_100016dc(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_100017af(param_1);
    }
    FUN_10001084(param_1,(int *)piVar1[3]);
    DAT_10005034 = DAT_10005034 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_1000171d @ 1000171d ==== 
 * signature: int __stdcall FUN_1000171d(int * param_1, undefined4 * param_2)
 * body: 1000171d-10001799
 */

int FUN_1000171d(int *param_1,undefined4 *param_2)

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
      piVar2 = FUN_1000179a(this,&local_8);
      goto LAB_1000176e;
    }
  }
  piVar2 = (int *)0x0;
LAB_1000176e:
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



/* ==== FUN_1000179a @ 1000179a ==== 
 * signature: undefined4 * __thiscall FUN_1000179a(void * this, undefined4 * param_1)
 * body: 1000179a-100017ae
 */

undefined4 * __thiscall FUN_1000179a(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_10004330;
  *param_1 = 0;
  return this;
}



/* ==== FUN_100017af @ 100017af ==== 
 * signature: undefined __fastcall FUN_100017af(undefined4 * param_1)
 * body: 100017af-100017b5
 */

void __fastcall FUN_100017af(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10004330;
  return;
}



/* ==== FUN_100017b6 @ 100017b6 ==== 
 * signature: undefined4 __stdcall FUN_100017b6(void)
 * body: 100017b6-100017ba
 */

undefined4 FUN_100017b6(void)

{
  return 0;
}



/* ==== FUN_100017bb @ 100017bb ==== 
 * signature: undefined __stdcall FUN_100017bb(int * param_1, undefined4 param_2)
 * body: 100017bb-100017cb
 */

void FUN_100017bb(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x20))(param_1,param_2);
  return;
}



/* ==== FUN_100017cc @ 100017cc ==== 
 * signature: int __stdcall FUN_100017cc(int param_1, int * param_2)
 * body: 100017cc-10001837
 */

int FUN_100017cc(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *local_8;
  
  local_8 = (int *)0x0;
  *param_2 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_100041e0,&DAT_100042a0,&local_8);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*local_8 + 0xc))(local_8,param_2);
    iVar3 = 0;
    if (iVar2 == 0) goto LAB_1000181d;
  }
  piVar1 = (int *)*param_2;
  iVar3 = iVar2;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
LAB_1000181d:
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar3;
}



/* ==== FUN_10001838 @ 10001838 ==== 
 * signature: undefined4 __stdcall FUN_10001838(undefined4 param_1, undefined4 param_2, undefined4 * param_3)
 * body: 10001838-10001849
 */

undefined4 FUN_10001838(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = 0;
  return 0x80040001;
}



/* ==== FUN_1000184a @ 1000184a ==== 
 * signature: undefined4 __stdcall FUN_1000184a(void)
 * body: 1000184a-10001851
 */

undefined4 FUN_1000184a(void)

{
  return 0x412c3;
}



/* ==== FUN_10001852 @ 10001852 ==== 
 * signature: undefined4 __stdcall FUN_10001852(void)
 * body: 10001852-10001856
 */

undefined4 FUN_10001852(void)

{
  return 0;
}



/* ==== FUN_10001857 @ 10001857 ==== 
 * signature: undefined4 __stdcall FUN_10001857(undefined4 param_1, undefined4 * param_2)
 * body: 10001857-10001868
 */

undefined4 FUN_10001857(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 0;
  return 0x80040001;
}



/* ==== FUN_10001869 @ 10001869 ==== 
 * signature: undefined4 __stdcall FUN_10001869(undefined4 param_1, undefined4 param_2, undefined1 * param_3, undefined4 * param_4)
 * body: 10001869-1000187e
 */

undefined4
FUN_10001869(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined4 *param_4)

{
  *param_4 = 0;
  *param_3 = 0;
  return 0x80040001;
}



/* ==== FUN_1000187f @ 1000187f ==== 
 * signature: undefined4 __stdcall FUN_1000187f(void)
 * body: 1000187f-10001886
 */

undefined4 FUN_1000187f(void)

{
  return 0x80040001;
}



/* ==== FUN_10001887 @ 10001887 ==== 
 * signature: undefined4 __stdcall FUN_10001887(undefined4 param_1, undefined4 * param_2)
 * body: 10001887-10001895
 */

undefined4 FUN_10001887(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 1;
  return 0;
}



/* ==== FUN_10001896 @ 10001896 ==== 
 * signature: undefined4 __stdcall FUN_10001896(undefined4 param_1, int param_2, undefined4 * param_3)
 * body: 10001896-100018b8
 */

undefined4 FUN_10001896(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_2 == 0) {
    *param_3 = 0x1868b8f0;
    param_3[1] = 0x11d0849f;
    param_3[2] = 0xa000fcb7;
    param_3[3] = 0x566908c9;
  }
  else {
    uVar1 = 0x80040001;
  }
  return uVar1;
}



/* ==== FUN_100018b9 @ 100018b9 ==== 
 * signature: undefined4 __stdcall FUN_100018b9(void)
 * body: 100018b9-100018c0
 */

undefined4 FUN_100018b9(void)

{
  return 0x80004001;
}



/* ==== FUN_100018d0 @ 100018d0 ==== 
 * signature: undefined4 __cdecl FUN_100018d0(undefined4 param_1)
 * body: 100018d0-100018f7
 */

undefined4 __cdecl FUN_100018d0(undefined4 param_1)

{
  undefined4 uVar1;
  
  __lock(9);
  uVar1 = DAT_10005980;
  DAT_10005980 = param_1;
  FUN_10001cb0(9);
  return uVar1;
}



/* ==== __callnewh @ 10001900 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 10001900-1000193d
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_10005980 != (code *)0x0) {
    iVar1 = (*DAT_10005980)(_Size);
    if (iVar1 != 0) {
      FUN_10001cb0(9);
      return 1;
    }
  }
  FUN_10001cb0(9);
  return 0;
}



/* ==== FUN_10001940 @ 10001940 ==== 
 * signature: undefined4 __stdcall FUN_10001940(undefined4 param_1, int param_2)
 * body: 10001940-10001a8c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10001940(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_100051ac = GetVersion();
    if (DAT_100050e4 == 0) {
      if (((char)DAT_100051ac == '\x03') && ((DAT_100051ac & 0x80000000) != 0)) {
        FUN_10002b60(2);
      }
      hModule = GetModuleHandleA("kernel32.dll");
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,"IsTNT");
        if (pFVar1 != (FARPROC)0x0) {
          FUN_10002b60(1);
        }
      }
    }
    FUN_100020e0();
    _DAT_100051b8 = DAT_100051ac >> 8 & 0xff;
    _DAT_100051b4 = DAT_100051ac & 0xff;
    DAT_100050d0 = DAT_100050d0 + 1;
    DAT_100051ac = DAT_100051ac >> 0x10;
    _DAT_100051b0 = _DAT_100051b4 * 0x100 + _DAT_100051b8;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_10002100();
      return 0;
    }
    DAT_10006c14 = GetCommandLineA();
    DAT_100050d4 = FUN_100029c0();
    if ((DAT_10006c14 != (LPSTR)0x0) && (DAT_100050d4 != (LPSTR)0x0)) {
      FUN_10002110();
      ___initmbctable();
      __setargv();
      FUN_10002350();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_10002100();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_100050d0) {
    DAT_100050d0 = DAT_100050d0 + -1;
    if (DAT_100051e4 == 0) {
      FUN_10001e00();
    }
    __ioterm();
    __mtterm();
    FUN_10002100();
    return 1;
  }
  return 0;
}



/* ==== entry @ 10001a90 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 10001a90-10001b59
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_100050d0 = DAT_100050d0 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_100050d0 < 1) {
      return 0;
    }
    DAT_100050d0 = DAT_100050d0 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_10006c18 != (code *)0x0) {
      iVar2 = (*DAT_10006c18)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_10001940(param_1,param_2);
      goto LAB_10001b05;
    }
LAB_10001b13:
    if (iVar1 != 0) goto LAB_10001b26;
  }
  else {
LAB_10001b05:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_10001000(param_1);
      goto LAB_10001b13;
    }
  }
  if (param_2 == 1) {
    __mtterm();
    FUN_10002100();
  }
LAB_10001b26:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_10001940(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_10006c18 != (code *)0x0)) {
      iVar1 = (*DAT_10006c18)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}



/* ==== __amsg_exit @ 10001b60 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 10001b60-10001b93
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10001b94-10001b97
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_100050e0 == 1) || ((DAT_100050e0 == 0 && (DAT_100050e4 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_10002bb0(param_1);
  (*(code *)PTR___exit_100050dc)(0xff);
  return;
}



/* ==== __mtinitlocks @ 10001ba0 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 10001ba0-10001bc9
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000512c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000511c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000510c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100050ec);
  return extraout_EAX;
}



/* ==== __mtdeletelocks @ 10001bd0 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 10001bd0-10001c33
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
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_100050e8)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_10002da0((LPVOID)(&DAT_100050e8)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000510c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000511c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000512c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100050ec);
  return;
}



/* ==== __lock @ 10001c40 ==== 
 * signature: void __cdecl __lock(int _File)
 * body: 10001c40-10001ca7
 * note: Library Function - Single Match  __lock  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lock
   
   Library: Visual Studio 1998 Release */

void __cdecl __lock(int _File)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  piVar1 = &DAT_100050e8 + _File;
  if (*piVar1 == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)FUN_10002dc0(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      __amsg_exit(0x11);
    }
    __lock(0x11);
    if (*piVar1 == 0) {
      InitializeCriticalSection(lpCriticalSection);
      *piVar1 = (int)lpCriticalSection;
    }
    else {
      FUN_10002da0(lpCriticalSection);
    }
    FUN_10001cb0(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)*piVar1);
  return;
}



/* ==== FUN_10001cb0 @ 10001cb0 ==== 
 * signature: undefined __cdecl FUN_10001cb0(int param_1)
 * body: 10001cb0-10001cc6
 */

void __cdecl FUN_10001cb0(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_100050e8)[param_1]);
  return;
}



/* ==== FID_conflict:__lock_file @ 10001cd0 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 10001cd0-10001d05
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x100054cf < _File) && (_File < (FILE *)0x10005731)) {
    __lock(((int)&_File[-0x8002a7]._file >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FID_conflict:__lock_file2 @ 10001d10 ==== 
 * signature: void __cdecl FID_conflict:__lock_file2(int _Index, void * _File)
 * body: 10001d10-10001d37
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



/* ==== FID_conflict:__lock_file @ 10001d40 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 10001d40-10001d75
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x100054cf < _File) && (_File < (FILE *)0x10005731)) {
    FUN_10001cb0(((int)&_File[-0x8002a7]._file >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FID_conflict:__lock_file2 @ 10001d80 ==== 
 * signature: void __cdecl FID_conflict:__lock_file2(int _Index, void * _File)
 * body: 10001d80-10001da7
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file2  __unlock_file2  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file2
    __unlock_file2
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file2(int _Index,void *_File)

{
  if (_Index < 0x14) {
    FUN_10001cb0(_Index + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)_File + 0x20));
  return;
}



/* ==== __cinit @ 10001db0 ==== 
 * signature: int __cdecl __cinit(int param_1)
 * body: 10001db0-10001ddf
 * note: Library Function - Single Match  __cinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __cinit(int param_1)

{
  int iVar1;
  
  if (DAT_10006c10 != (code *)0x0) {
    (*DAT_10006c10)();
  }
  __initterm((undefined4 *)&DAT_10005008,(undefined4 *)&DAT_10005010);
  iVar1 = __initterm((undefined4 *)&DAT_10005000,(undefined4 *)&DAT_10005004);
  return iVar1;
}



/* ==== __exit @ 10001de0 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 10001de0-10001df1
 * note: Library Function - Single Match  __exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(int _Code)

{
  FUN_10001e10(_Code,1,0);
  return;
}



/* ==== FUN_10001e00 @ 10001e00 ==== 
 * signature: undefined __stdcall FUN_10001e00(void)
 * body: 10001e00-10001e0e
 */

void FUN_10001e00(void)

{
  FUN_10001e10(0,0,1);
  return;
}



/* ==== FUN_10001e10 @ 10001e10 ==== 
 * signature: undefined __cdecl FUN_10001e10(UINT param_1, int param_2, int param_3)
 * body: 10001e10-10001ebc
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10001ebd-10001ec0
 */

void __cdecl FUN_10001e10(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  FUN_10001ed0();
  if (DAT_100051e8 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_100051e4 = 1;
  DAT_100051e0 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_10006c0c != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_10006c08 + -4), DAT_10006c0c <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_10006c0c <= puVar1);
    }
    __initterm((undefined4 *)&DAT_10005014,(undefined4 *)&DAT_1000501c);
  }
  __initterm((undefined4 *)&DAT_10005020,(undefined4 *)&DAT_10005024);
  if (param_3 != 0) {
    FUN_10001ee0();
    return;
  }
  DAT_100051e8 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}



/* ==== FUN_10001ed0 @ 10001ed0 ==== 
 * signature: undefined __stdcall FUN_10001ed0(void)
 * body: 10001ed0-10001eda
 */

void FUN_10001ed0(void)

{
  __lock(0xd);
  return;
}



/* ==== FUN_10001ee0 @ 10001ee0 ==== 
 * signature: undefined __stdcall FUN_10001ee0(void)
 * body: 10001ee0-10001eea
 */

void FUN_10001ee0(void)

{
  FUN_10001cb0(0xd);
  return;
}



/* ==== __initterm @ 10001ef0 ==== 
 * signature: undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
 * body: 10001ef0-10001f0f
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



/* ==== __mtinit @ 10001f10 ==== 
 * signature: int __cdecl __mtinit(void)
 * body: 10001f10-10001f6f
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
  DAT_100051ec = TlsAlloc();
  if (DAT_100051ec == 0xffffffff) {
    return 0;
  }
  _Ptd = FUN_10002f30(1,0x74);
  if (_Ptd != (_ptiddata)0x0) {
    BVar1 = TlsSetValue(DAT_100051ec,_Ptd);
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



/* ==== __mtterm @ 10001f70 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 10001f70-10001f90
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_100051ec != 0xffffffff) {
    TlsFree(DAT_100051ec);
    DAT_100051ec = 0xffffffff;
  }
  return;
}



/* ==== __initptd @ 10001fa0 ==== 
 * signature: void __cdecl __initptd(_ptiddata _Ptd, pthreadlocinfo _Locale)
 * body: 10001fa0-10001fb2
 * note: Library Function - Single Match  __initptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __initptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __initptd(_ptiddata _Ptd,pthreadlocinfo _Locale)

{
  *(undefined **)(_Ptd->_con_ch_buf + 4) = &DAT_10005758;
  _Ptd->_holdrand = 1;
  return;
}



/* ==== __getptd @ 10001fc0 ==== 
 * signature: _ptiddata __cdecl __getptd(void)
 * body: 10001fc0-1000202e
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
  _Ptd = TlsGetValue(DAT_100051ec);
  if (_Ptd == (_ptiddata)0x0) {
    _Ptd = FUN_10002f30(1,0x74);
    if (_Ptd != (_ptiddata)0x0) {
      BVar1 = TlsSetValue(DAT_100051ec,_Ptd);
      if (BVar1 != 0) {
        __initptd(_Ptd,unaff_EDI);
        DVar2 = GetCurrentThreadId();
        _Ptd->_tid = DVar2;
        _Ptd->_thandle = 0xffffffff;
        goto LAB_10002023;
      }
    }
    __amsg_exit(0x10);
  }
LAB_10002023:
  SetLastError(dwErrCode);
  return _Ptd;
}



/* ==== __freeptd @ 10002030 ==== 
 * signature: void __cdecl __freeptd(_ptiddata _Ptd)
 * body: 10002030-100020d0
 * note: Library Function - Single Match  __freeptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freeptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __freeptd(_ptiddata _Ptd)

{
  if (DAT_100051ec != 0xffffffff) {
    if ((_Ptd != (_ptiddata)0x0) || (_Ptd = TlsGetValue(DAT_100051ec), _Ptd != (_ptiddata)0x0)) {
      if (_Ptd->_errmsg != (char *)0x0) {
        FUN_10002da0(_Ptd->_errmsg);
      }
      if (_Ptd->_werrmsg != (wchar_t *)0x0) {
        FUN_10002da0(_Ptd->_werrmsg);
      }
      if (_Ptd->_wnamebuf0 != (wchar_t *)0x0) {
        FUN_10002da0(_Ptd->_wnamebuf0);
      }
      if (_Ptd->_wnamebuf1 != (wchar_t *)0x0) {
        FUN_10002da0(_Ptd->_wnamebuf1);
      }
      if (_Ptd->_wasctimebuf != (wchar_t *)0x0) {
        FUN_10002da0(_Ptd->_wasctimebuf);
      }
      if (_Ptd->_gmtimebuf != (LPVOID)0x0) {
        FUN_10002da0(_Ptd->_gmtimebuf);
      }
      FUN_10002da0(_Ptd);
    }
    TlsSetValue(DAT_100051ec,(LPVOID)0x0);
    return;
  }
  return;
}



/* ==== FUN_100020e0 @ 100020e0 ==== 
 * signature: undefined __stdcall FUN_100020e0(void)
 * body: 100020e0-100020f4
 */

void FUN_100020e0(void)

{
  DAT_10006c04 = HeapCreate(0,0x1000,0);
  return;
}



/* ==== FUN_10002100 @ 10002100 ==== 
 * signature: undefined __stdcall FUN_10002100(void)
 * body: 10002100-1000210c
 */

void FUN_10002100(void)

{
  HeapDestroy(DAT_10006c04);
  return;
}



/* ==== FUN_10002110 @ 10002110 ==== 
 * signature: undefined __stdcall FUN_10002110(void)
 * body: 10002110-100022e9
 */

void FUN_10002110(void)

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
  
  puVar1 = (undefined4 *)FUN_10002dc0(0x480);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_10006c00 = 0x20;
  DAT_10006b00 = puVar1;
  if (puVar1 < puVar1 + 0x120) {
    do {
      *(undefined1 *)(puVar1 + 1) = 0;
      puVar6 = puVar1 + 9;
      *puVar1 = 0xffffffff;
      *(undefined1 *)((int)puVar1 + 5) = 10;
      puVar1[2] = 0;
      puVar1 = puVar6;
    } while (puVar6 < DAT_10006b00 + 0x120);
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
    if ((int)DAT_10006c00 < (int)UVar4) {
      piVar7 = &DAT_10006b04;
      do {
        puVar1 = (undefined4 *)FUN_10002dc0(0x480);
        UVar5 = DAT_10006c00;
        if (puVar1 == (undefined4 *)0x0) break;
        *piVar7 = (int)puVar1;
        DAT_10006c00 = DAT_10006c00 + 0x20;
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
      } while ((int)DAT_10006c00 < (int)UVar4);
    }
    uVar8 = 0;
    if (0 < (int)UVar5) {
      do {
        if (((*(HANDLE *)pbVar3 != (HANDLE)0xffffffff) && ((*pUVar10 & 1) != 0)) &&
           (DVar2 = GetFileType(*(HANDLE *)pbVar3), DVar2 != 0)) {
          puVar1 = (undefined4 *)
                   ((uVar8 & 0x1f) * 0x24 +
                   *(int *)((int)&DAT_10006b00 + ((int)(uVar8 & 0xffffffe7) >> 3)));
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
    piVar7 = (int *)((int)DAT_10006b00 + iVar9);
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
  SetHandleCount(DAT_10006c00);
  return;
}



/* ==== __ioterm @ 100022f0 ==== 
 * signature: void __cdecl __ioterm(void)
 * body: 100022f0-10002344
 * note: Library Function - Single Match  __ioterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ioterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __ioterm(void)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = &DAT_10006b00;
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
      FUN_10002da0((LPVOID)*puVar2);
    }
    puVar2 = puVar2 + 1;
  } while (puVar2 < &DAT_10006c00);
  return;
}



/* ==== FUN_10002350 @ 10002350 ==== 
 * signature: undefined __stdcall FUN_10002350(void)
 * body: 10002350-1000242b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10002350(void)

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
  cVar1 = *DAT_100050d4;
  pcVar7 = DAT_100050d4;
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
  piVar2 = (int *)FUN_10002dc0(iVar6 * 4 + 4);
  _DAT_100051c8 = piVar2;
  if (piVar2 == (int *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = *DAT_100050d4;
  pcVar7 = DAT_100050d4;
  do {
    if (cVar1 == '\0') {
      FUN_10002da0(DAT_100050d4);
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
      iVar6 = FUN_10002dc0(~uVar3);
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



/* ==== __setargv @ 10002430 ==== 
 * signature: int __cdecl __setargv(void)
 * body: 10002430-100024ca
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
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_100059e8,0x104);
  _DAT_100051d8 = &DAT_100059e8;
  pbVar2 = &DAT_100059e8;
  if (*DAT_10006c14 != 0) {
    pbVar2 = DAT_10006c14;
  }
  FUN_100024d0(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_10002dc0(local_8 * 4 + local_4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_100024d0(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_100051c0 = puVar1;
  _DAT_100051bc = local_8 + -1;
  return local_8 + -1;
}



/* ==== FUN_100024d0 @ 100024d0 ==== 
 * signature: undefined __cdecl FUN_100024d0(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 100024d0-1000269f
 */

void __cdecl FUN_100024d0(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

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
      if (((*(byte *)((int)&DAT_10005220 + *pbVar4 + 1) & 4) != 0) &&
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
      if ((*(byte *)((int)&DAT_10005220 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar4;
          param_3 = param_3 + 1;
        }
        pbVar4 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_10002540;
      param_1 = pbVar4;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_10002540:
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
          if ((*(byte *)((int)&DAT_10005220 + bVar1 + 1) & 4) != 0) {
            pbVar4 = pbVar4 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_5 = *param_5 + 1;
          goto LAB_1000266f;
        }
        pbVar6 = param_3;
        if ((*(byte *)((int)&DAT_10005220 + bVar1 + 1) & 4) != 0) {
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
LAB_1000266f:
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



/* ==== __setmbcp @ 100026a0 ==== 
 * signature: int __cdecl __setmbcp(int _CodePage)
 * body: 100026a0-100028c2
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
  if (DAT_10005324 == CodePage) {
    FUN_10001cb0(0x19);
    return 0;
  }
  if (CodePage == 0) {
    setSBCS();
    FUN_10001cb0(0x19);
    return 0;
  }
  local_18 = 0;
  pUVar3 = &DAT_10005348;
  do {
    if (*pUVar3 == CodePage) {
      uVar5 = 0;
      puVar10 = &DAT_10005220;
      for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      do {
        pbVar9 = &DAT_10005358 + (local_18 * 6 + uVar5) * 8;
        bVar2 = *pbVar9;
        while ((bVar2 != 0 && (pbVar9[1] != 0))) {
          uVar7 = (uint)*pbVar9;
          if (uVar7 <= pbVar9[1]) {
            bVar2 = (&DAT_10005340)[uVar5];
            do {
              pbVar1 = (byte *)((int)&DAT_10005220 + uVar7 + 1);
              *pbVar1 = *pbVar1 | bVar2;
              uVar7 = uVar7 + 1;
            } while (uVar7 <= pbVar9[1]);
          }
          pbVar9 = pbVar9 + 2;
          bVar2 = *pbVar9;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < 4);
      DAT_10005324 = CodePage;
      _DAT_10005328 = _CPtoLCID(CodePage);
      DAT_10005334 = *(undefined4 *)(&DAT_10005350 + local_18 * 0x30);
      DAT_10005330 = *(undefined4 *)(&DAT_1000534c + local_18 * 0x30);
      DAT_10005338 = *(undefined4 *)(local_18 * 0x30 + 0x10005354);
      FUN_10001cb0(0x19);
      return 0;
    }
    pUVar3 = pUVar3 + 0xc;
    local_18 = local_18 + 1;
  } while (pUVar3 < &DAT_10005438);
  BVar4 = GetCPInfo(CodePage,&local_14);
  if (BVar4 == 1) {
    puVar10 = &DAT_10005220;
    for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
    *(undefined1 *)puVar10 = 0;
    if (local_14.MaxCharSize < 2) {
      _DAT_10005328 = 0;
      DAT_10005324 = 0;
    }
    else {
      pBVar8 = local_14.LeadByte;
      while ((local_14.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
        uVar5 = (uint)*pBVar8;
        if (uVar5 <= pBVar8[1]) {
          do {
            pbVar9 = (byte *)((int)&DAT_10005220 + uVar5 + 1);
            *pbVar9 = *pbVar9 | 4;
            uVar5 = uVar5 + 1;
          } while (uVar5 <= pBVar8[1]);
        }
        pBVar8 = pBVar8 + 2;
        local_14.LeadByte[0] = *pBVar8;
      }
      uVar5 = 1;
      do {
        pbVar9 = (byte *)((int)&DAT_10005220 + uVar5 + 1);
        *pbVar9 = *pbVar9 | 8;
        uVar5 = uVar5 + 1;
      } while (uVar5 < 0xff);
      DAT_10005324 = CodePage;
      _DAT_10005328 = _CPtoLCID(CodePage);
    }
    DAT_10005330 = 0;
    DAT_10005334 = 0;
    DAT_10005338 = 0;
    FUN_10001cb0(0x19);
    return 0;
  }
  if (DAT_1000533c == 0) {
    FUN_10001cb0(0x19);
    return -1;
  }
  setSBCS();
  FUN_10001cb0(0x19);
  return 0;
}



/* ==== getSystemCP @ 100028d0 ==== 
 * signature: int __cdecl getSystemCP(int param_1)
 * body: 100028d0-1000291c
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
    DAT_1000533c = 1;
                    /* WARNING: Could not recover jumptable at 0x100028ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_1000533c = 1;
                    /* WARNING: Could not recover jumptable at 0x10002902. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_100057f8;
  }
  DAT_1000533c = (uint)bVar2;
  return param_1;
}



/* ==== _CPtoLCID @ 10002920 ==== 
 * signature: undefined4 __cdecl _CPtoLCID(undefined4 param_1)
 * body: 10002920-10002957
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



/* ==== setSBCS @ 10002980 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 10002980-100029ab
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
  
  puVar2 = &DAT_10005220;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_10005330 = 0;
  DAT_10005324 = 0;
  _DAT_10005328 = 0;
  DAT_10005334 = 0;
  DAT_10005338 = 0;
  return;
}



/* ==== ___initmbctable @ 100029b0 ==== 
 * signature: undefined __stdcall ___initmbctable(void)
 * body: 100029b0-100029ba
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



/* ==== FUN_100029c0 @ 100029c0 ==== 
 * signature: LPSTR __stdcall FUN_100029c0(void)
 * body: 100029c0-10002b54
 */

LPSTR FUN_100029c0(void)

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
  if (DAT_1000543c == 0) {
    pWVar3 = GetEnvironmentStringsW();
    if (pWVar3 == (LPWCH)0x0) {
      local_4 = (LPWCH)GetEnvironmentStrings();
      if (local_4 == (LPWCH)0x0) {
        return (LPSTR)0x0;
      }
      DAT_1000543c = 2;
    }
    else {
      DAT_1000543c = 1;
    }
  }
  if (DAT_1000543c != 1) {
    if (DAT_1000543c != 2) {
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
    pCVar4 = (LPSTR)FUN_10002dc0((SIZE_T)pcVar7);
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
  if ((cbMultiByte != 0) && (pCVar4 = (LPSTR)FUN_10002dc0(cbMultiByte), pCVar4 != (LPSTR)0x0)) {
    iVar10 = WideCharToMultiByte(0,0,pWVar3,iVar10,pCVar4,cbMultiByte,(LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar10 == 0) {
      FUN_10002da0(pCVar4);
      pCVar4 = (LPSTR)0x0;
    }
    FreeEnvironmentStringsW(pWVar3);
    return pCVar4;
  }
  FreeEnvironmentStringsW(pWVar3);
  return (LPSTR)0x0;
}



/* ==== FUN_10002b60 @ 10002b60 ==== 
 * signature: undefined __cdecl FUN_10002b60(undefined4 param_1)
 * body: 10002b60-10002b69
 */

void __cdecl FUN_10002b60(undefined4 param_1)

{
  DAT_100050e4 = param_1;
  return;
}



/* ==== __FF_MSGBANNER @ 10002b70 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 10002b70-10002bac
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_100050e0 == 1) || ((DAT_100050e0 == 0 && (DAT_100050e4 == 1)))) {
    FUN_10002bb0(0xfc);
    if (DAT_100054c8 != (code *)0x0) {
      (*DAT_100054c8)();
    }
    FUN_10002bb0(0xff);
  }
  return;
}



/* ==== FUN_10002bb0 @ 10002bb0 ==== 
 * signature: undefined __cdecl FUN_10002bb0(int param_1)
 * body: 10002bb0-10002d9c
 */

void __cdecl FUN_10002bb0(int param_1)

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
  piVar2 = &DAT_10005440;
  do {
    if (*piVar2 == param_1) break;
    piVar2 = piVar2 + 2;
    iVar4 = iVar4 + 1;
  } while (piVar2 < &DAT_100054c8);
  if ((&DAT_10005440)[iVar4 * 2] == param_1) {
    if ((DAT_100050e0 == 1) || ((DAT_100050e0 == 0 && (DAT_100050e4 == 1)))) {
      hFile = *(HANDLE *)(DAT_10006b00 + 0x48);
      if (hFile == (HANDLE)0xffffffff) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar8 = *(char **)(iVar4 * 8 + 0x10005444);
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
      pcVar8 = *(char **)(iVar4 * 8 + 0x10005444);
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



/* ==== FUN_10002da0 @ 10002da0 ==== 
 * signature: undefined __cdecl FUN_10002da0(LPVOID param_1)
 * body: 10002da0-10002db7
 */

void __cdecl FUN_10002da0(LPVOID param_1)

{
  if (param_1 != (LPVOID)0x0) {
    HeapFree(DAT_10006c04,0,param_1);
  }
  return;
}



/* ==== FUN_10002dc0 @ 10002dc0 ==== 
 * signature: undefined __cdecl FUN_10002dc0(SIZE_T param_1)
 * body: 10002dc0-10002dd3
 */

void __cdecl FUN_10002dc0(SIZE_T param_1)

{
  FUN_10002de0(param_1,DAT_10005810);
  return;
}



/* ==== FUN_10002de0 @ 10002de0 ==== 
 * signature: int __cdecl FUN_10002de0(SIZE_T param_1, int param_2)
 * body: 10002de0-10002e1f
 */

int __cdecl FUN_10002de0(SIZE_T param_1,int param_2)

{
  int iVar1;
  
  if (0xffffffe0 < param_1) {
    return 0;
  }
  if (param_1 == 0) {
    param_1 = 1;
  }
  while( true ) {
    iVar1 = FUN_10002e20(param_1);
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



/* ==== FUN_10002e20 @ 10002e20 ==== 
 * signature: undefined __cdecl FUN_10002e20(SIZE_T param_1)
 * body: 10002e20-10002e34
 */

void __cdecl FUN_10002e20(SIZE_T param_1)

{
  HeapAlloc(DAT_10006c04,0,param_1);
  return;
}



/* ==== FUN_10002e40 @ 10002e40 ==== 
 * signature: undefined __stdcall FUN_10002e40(void)
 * body: 10002e40-10002f06
 */

void FUN_10002e40(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  if (DAT_10006af0 == 0) {
    DAT_10006af0 = 0x200;
  }
  else if (DAT_10006af0 < 0x14) {
    DAT_10006af0 = 0x14;
  }
  DAT_10005aec = FUN_10002f30(DAT_10006af0,4);
  if (DAT_10005aec == (LPVOID)0x0) {
    DAT_10006af0 = 0x14;
    DAT_10005aec = FUN_10002f30(0x14,4);
    if (DAT_10005aec == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_100054d0;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_10005aec + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar5 = 0;
  puVar4 = &DAT_100054e0;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_10006b00 + ((int)(uVar5 & 0xffffffe7) >> 3)) +
                    (uVar5 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar4 = 0xffffffff;
    }
    puVar4 = puVar4 + 8;
    uVar5 = uVar5 + 1;
  } while (puVar4 < &DAT_10005540);
  return;
}



/* ==== FUN_10002f07 @ 10002f07 ==== 
 * signature: undefined FUN_10002f07(void)
 * body: 10002f07-10002f07
 */

void FUN_10002f07(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002f08 @ 10002f08 ==== 
 * signature: undefined FUN_10002f08(void)
 * body: 10002f08-10002f08
 */

void FUN_10002f08(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002f09 @ 10002f09 ==== 
 * signature: undefined FUN_10002f09(void)
 * body: 10002f09-10002f09
 */

void FUN_10002f09(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002f0a @ 10002f0a ==== 
 * signature: undefined FUN_10002f0a(void)
 * body: 10002f0a-10002f0a
 */

void FUN_10002f0a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002f0b @ 10002f0b ==== 
 * signature: undefined FUN_10002f0b(void)
 * body: 10002f0b-10002f0b
 */

void FUN_10002f0b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002f0c @ 10002f0c ==== 
 * signature: undefined FUN_10002f0c(void)
 * body: 10002f0c-10002f0c
 */

void FUN_10002f0c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002f0d @ 10002f0d ==== 
 * signature: undefined FUN_10002f0d(void)
 * body: 10002f0d-10002f0d
 */

void FUN_10002f0d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002f0e @ 10002f0e ==== 
 * signature: undefined FUN_10002f0e(void)
 * body: 10002f0e-10002f0e
 */

void FUN_10002f0e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002f0f @ 10002f0f ==== 
 * signature: undefined FUN_10002f0f(void)
 * body: 10002f0f-10002f0f
 */

void FUN_10002f0f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002f10 @ 10002f10 ==== 
 * signature: undefined FUN_10002f10(void)
 * body: 10002f10-10002f23
 */

void FUN_10002f10(void)

{
  FUN_10003280();
  if (DAT_100051e0 != '\0') {
    FUN_10003130();
    return;
  }
  return;
}



/* ==== FUN_10002f24 @ 10002f24 ==== 
 * signature: undefined FUN_10002f24(void)
 * body: 10002f24-10002f24
 */

void FUN_10002f24(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002f25 @ 10002f25 ==== 
 * signature: undefined FUN_10002f25(void)
 * body: 10002f25-10002f25
 */

void FUN_10002f25(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002f26 @ 10002f26 ==== 
 * signature: undefined FUN_10002f26(void)
 * body: 10002f26-10002f26
 */

void FUN_10002f26(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002f27 @ 10002f27 ==== 
 * signature: undefined FUN_10002f27(void)
 * body: 10002f27-10002f27
 */

void FUN_10002f27(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002f28 @ 10002f28 ==== 
 * signature: undefined FUN_10002f28(void)
 * body: 10002f28-10002f28
 */

void FUN_10002f28(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002f29 @ 10002f29 ==== 
 * signature: undefined FUN_10002f29(void)
 * body: 10002f29-10002f29
 */

void FUN_10002f29(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002f2a @ 10002f2a ==== 
 * signature: undefined FUN_10002f2a(void)
 * body: 10002f2a-10002f2a
 */

void FUN_10002f2a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002f2b @ 10002f2b ==== 
 * signature: undefined FUN_10002f2b(void)
 * body: 10002f2b-10002f2b
 */

void FUN_10002f2b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002f2c @ 10002f2c ==== 
 * signature: undefined FUN_10002f2c(void)
 * body: 10002f2c-10002f2c
 */

void FUN_10002f2c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002f2d @ 10002f2d ==== 
 * signature: undefined FUN_10002f2d(void)
 * body: 10002f2d-10002f2d
 */

void FUN_10002f2d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002f2e @ 10002f2e ==== 
 * signature: undefined FUN_10002f2e(void)
 * body: 10002f2e-10002f2e
 */

void FUN_10002f2e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002f2f @ 10002f2f ==== 
 * signature: undefined FUN_10002f2f(void)
 * body: 10002f2f-10002f2f
 */

void FUN_10002f2f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002f30 @ 10002f30 ==== 
 * signature: LPVOID __cdecl FUN_10002f30(int param_1, int param_2)
 * body: 10002f30-10002f81
 */

LPVOID __cdecl FUN_10002f30(int param_1,int param_2)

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
      pvVar1 = HeapAlloc(DAT_10006c04,8,dwBytes);
    }
    else {
      pvVar1 = (LPVOID)0x0;
    }
    if (pvVar1 != (LPVOID)0x0) {
      return pvVar1;
    }
    if (DAT_10005810 == 0) {
      return (LPVOID)0x0;
    }
    iVar2 = __callnewh(dwBytes);
  } while (iVar2 != 0);
  return (LPVOID)0x0;
}



/* ==== ___crtMessageBoxA @ 10002f90 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 10002f90-10003021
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
  if (DAT_100057fc != (FARPROC)0x0) {
LAB_10002fdf:
    if (DAT_10005800 != (FARPROC)0x0) {
      iVar1 = (*DAT_10005800)();
    }
    if ((iVar1 != 0) && (DAT_10005804 != (FARPROC)0x0)) {
      iVar1 = (*DAT_10005804)(iVar1);
    }
    iVar1 = (*DAT_100057fc)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_100057fc = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_100057fc != (FARPROC)0x0) {
      DAT_10005800 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_10005804 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_10002fdf;
    }
  }
  return 0;
}



/* ==== _strncpy @ 10003030 ==== 
 * signature: char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
 * body: 10003030-1000312d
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
        goto joined_r0x1000306e;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_100030ab;
        goto LAB_10003119;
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
joined_r0x10003115:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_10003119:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_100030ab;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x10003115;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x10003115;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x10003115;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x1000306e:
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
LAB_100030ab:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}



/* ==== FUN_10003130 @ 10003130 ==== 
 * signature: int __stdcall FUN_10003130(void)
 * body: 10003130-100031c7
 */

int FUN_10003130(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = 0;
  iVar3 = 3;
  __lock(2);
  if (3 < DAT_10006af0) {
    iVar4 = 0xc;
    do {
      _File = *(FILE **)(DAT_10005aec + iVar4);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83) != 0) {
          iVar1 = _fclose(_File);
          if (iVar1 != -1) {
            iVar2 = iVar2 + 1;
          }
        }
        if (0x4f < iVar4) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_10005aec + iVar4) + 0x20));
          FUN_10002da0(*(LPVOID *)(DAT_10005aec + iVar4));
          *(undefined4 *)(DAT_10005aec + iVar4) = 0;
        }
      }
      iVar4 = iVar4 + 4;
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_10006af0);
  }
  FUN_10001cb0(2);
  return iVar2;
}



/* ==== __fflush_lk @ 100031d0 ==== 
 * signature: int __cdecl __fflush_lk(FILE * param_1)
 * body: 100031d0-1000320b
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



/* ==== __flush @ 10003210 ==== 
 * signature: int __cdecl __flush(FILE * _File)
 * body: 10003210-10003273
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



/* ==== FUN_10003280 @ 10003280 ==== 
 * signature: undefined __stdcall FUN_10003280(void)
 * body: 10003280-10003280
 */

void FUN_10003280(void)

{
  flsall(1);
  return;
}



/* ==== FUN_10003282 @ 10003282 ==== 
 * signature: undefined FUN_10003282(void)
 * body: 10003282-1000328a
 */

void FUN_10003282(void)

{
  int unaff_retaddr;
  
  flsall(unaff_retaddr);
  return;
}



/* ==== FUN_1000328b @ 1000328b ==== 
 * signature: undefined FUN_1000328b(void)
 * body: 1000328b-1000328b
 */

void FUN_1000328b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000328c @ 1000328c ==== 
 * signature: undefined FUN_1000328c(void)
 * body: 1000328c-1000328c
 */

void FUN_1000328c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000328d @ 1000328d ==== 
 * signature: undefined FUN_1000328d(void)
 * body: 1000328d-1000328d
 */

void FUN_1000328d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000328e @ 1000328e ==== 
 * signature: undefined FUN_1000328e(void)
 * body: 1000328e-1000328e
 */

void FUN_1000328e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000328f @ 1000328f ==== 
 * signature: undefined FUN_1000328f(void)
 * body: 1000328f-1000328f
 */

void FUN_1000328f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== flsall @ 10003290 ==== 
 * signature: int __cdecl flsall(int param_1)
 * body: 10003290-1000335a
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
  if (0 < DAT_10006af0) {
    iVar4 = 0;
    do {
      _File = *(void **)(DAT_10005aec + iVar4);
      if ((_File != (void *)0x0) && ((*(byte *)((int)_File + 0xc) & 0x83) != 0)) {
        FID_conflict___lock_file2(_Index,_File);
        pFVar1 = *(FILE **)(DAT_10005aec + iVar4);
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
        FID_conflict___lock_file2(_Index,*(void **)(DAT_10005aec + iVar4));
      }
      iVar4 = iVar4 + 4;
      _Index = _Index + 1;
    } while (_Index < DAT_10006af0);
  }
  FUN_10001cb0(2);
  if (param_1 != 1) {
    iVar3 = local_4;
  }
  return iVar3;
}



/* ==== _fclose @ 10003360 ==== 
 * signature: int __cdecl _fclose(FILE * _File)
 * body: 10003360-1000339e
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



/* ==== __fclose_lk @ 100033a0 ==== 
 * signature: int __cdecl __fclose_lk(FILE * param_1)
 * body: 100033a0-100033fe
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
      FUN_10002da0(param_1->_tmpfname);
      param_1->_tmpfname = (char *)0x0;
    }
  }
  param_1->_flag = 0;
  return iVar2;
}



/* ==== __commit @ 10003400 ==== 
 * signature: int __cdecl __commit(int _FileHandle)
 * body: 10003400-100034a1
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
  
  if (DAT_10006c00 <= (uint)_FileHandle) {
LAB_1000348e:
    piVar3 = FUN_100038f0();
    *piVar3 = 9;
    return -1;
  }
  piVar3 = (int *)((int)&DAT_10006b00 + ((int)(_FileHandle & 0xffffffe7U) >> 3));
  iVar5 = (_FileHandle & 0x1fU) * 0x24;
  if ((*(byte *)(*piVar3 + 4 + iVar5) & 1) == 0) goto LAB_1000348e;
  __lock_fhandle(_FileHandle);
  if ((*(byte *)(*piVar3 + 4 + iVar5) & 1) != 0) {
    DVar4 = 0;
    hFile = (HANDLE)FUN_100039b0(_FileHandle);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar4 = GetLastError();
    }
    iVar5 = 0;
    if (DVar4 == 0) goto LAB_1000347f;
    puVar2 = FUN_10003900();
    *puVar2 = DVar4;
  }
  iVar5 = -1;
  piVar3 = FUN_100038f0();
  *piVar3 = 9;
LAB_1000347f:
  __unlock_fhandle(_FileHandle);
  return iVar5;
}



/* ==== __write @ 100034b0 ==== 
 * signature: int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
 * body: 100034b0-10003527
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
  
  if (((uint)_FileHandle < DAT_10006c00) &&
     ((*(byte *)(*(int *)((int)&DAT_10006b00 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = FUN_10003530(_FileHandle,_Buf,_MaxCharCount);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_100038f0();
  *piVar2 = 9;
  puVar3 = FUN_10003900();
  *puVar3 = 0;
  return -1;
}



/* ==== FUN_10003530 @ 10003530 ==== 
 * signature: int __cdecl FUN_10003530(uint param_1, char * param_2, uint param_3)
 * body: 10003530-1000372a
 */

int __cdecl FUN_10003530(uint param_1,char *param_2,uint param_3)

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
  local_410 = (int *)((int)&DAT_10006b00 + ((int)(param_1 & 0xffffffe7) >> 3));
  local_40c = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*local_410 + 4 + local_40c) & 0x20) != 0) {
    __lseek_lk(param_1,0,2);
  }
  if ((*(byte *)((undefined4 *)(local_40c + *local_410) + 1) & 0x80) == 0) {
    BVar2 = WriteFile(*(HANDLE *)(local_40c + *local_410),param_2,param_3,&local_414,
                      (LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
LAB_10003664:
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
      if (BVar2 == 0) goto LAB_10003664;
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
    piVar3 = FUN_100038f0();
    *piVar3 = 0x1c;
    puVar4 = FUN_10003900();
    *puVar4 = 0;
    return -1;
  }
  if (local_418 != 5) {
    __dosmaperr(local_418);
    return -1;
  }
  piVar3 = FUN_100038f0();
  *piVar3 = 9;
  puVar4 = FUN_10003900();
  *puVar4 = 5;
  return -1;
}



/* ==== __close @ 10003730 ==== 
 * signature: int __cdecl __close(int _FileHandle)
 * body: 10003730-1000379d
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
  
  if (((uint)_FileHandle < DAT_10006c00) &&
     ((*(byte *)(*(int *)((int)&DAT_10006b00 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __close_lk(_FileHandle);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_100038f0();
  *piVar2 = 9;
  puVar3 = FUN_10003900();
  *puVar3 = 0;
  return -1;
}



/* ==== __close_lk @ 100037a0 ==== 
 * signature: undefined4 __cdecl __close_lk(uint param_1)
 * body: 100037a0-10003828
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
    iVar1 = FUN_100039b0(2);
    iVar2 = FUN_100039b0(1);
    if (iVar1 != iVar2) goto LAB_100037ca;
  }
  else {
LAB_100037ca:
    hObject = (HANDLE)FUN_100039b0(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_100037ea;
    }
  }
  DVar4 = 0;
LAB_100037ea:
  FUN_10003910(param_1);
  if (DVar4 != 0) {
    __dosmaperr(DVar4);
    return 0xffffffff;
  }
  *(undefined1 *)
   (*(int *)((int)&DAT_10006b00 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 + (param_1 & 0x1f) * 0x24)
       = 0;
  return 0;
}



/* ==== __freebuf @ 10003830 ==== 
 * signature: void __cdecl __freebuf(FILE * _File)
 * body: 10003830-10003868
 * note: Library Function - Single Match  __freebuf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freebuf
   
   Library: Visual Studio 1998 Release */

void __cdecl __freebuf(FILE *_File)

{
  if (((_File->_flag & 0x83U) != 0) && ((_File->_flag & 8U) != 0)) {
    FUN_10002da0(_File->_base);
    _File->_ptr = (char *)0x0;
    _File->_flag = _File->_flag & 0xfffffbf7;
    _File->_base = (char *)0x0;
    _File->_cnt = 0;
  }
  return;
}



/* ==== __dosmaperr @ 10003870 ==== 
 * signature: void __cdecl __dosmaperr(ulong param_1)
 * body: 10003870-100038e2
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
  
  puVar1 = FUN_10003900();
  iVar3 = 0;
  *puVar1 = param_1;
  puVar1 = &DAT_10005818;
  do {
    if (*puVar1 == param_1) {
      piVar2 = FUN_100038f0();
      *piVar2 = *(int *)(iVar3 * 8 + 0x1000581c);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + 1;
  } while (puVar1 < &DAT_10005980);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    piVar2 = FUN_100038f0();
    *piVar2 = 0xd;
    return;
  }
  if ((0xbb < param_1) && (param_1 < 0xcb)) {
    piVar2 = FUN_100038f0();
    *piVar2 = 8;
    return;
  }
  piVar2 = FUN_100038f0();
  *piVar2 = 0x16;
  return;
}



/* ==== FUN_100038f0 @ 100038f0 ==== 
 * signature: int * __stdcall FUN_100038f0(void)
 * body: 100038f0-100038f8
 */

int * FUN_100038f0(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}



/* ==== FUN_10003900 @ 10003900 ==== 
 * signature: ulong * __stdcall FUN_10003900(void)
 * body: 10003900-10003908
 */

ulong * FUN_10003900(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}



/* ==== FUN_10003910 @ 10003910 ==== 
 * signature: undefined4 __cdecl FUN_10003910(uint param_1)
 * body: 10003910-100039a0
 */

undefined4 __cdecl FUN_10003910(uint param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  ulong *puVar4;
  DWORD nStdHandle;
  
  if (param_1 < DAT_10006c00) {
    piVar3 = (int *)((int)&DAT_10006b00 + ((int)(param_1 & 0xffffffe7) >> 3));
    iVar1 = (param_1 & 0x1f) * 0x24;
    piVar2 = (int *)(*piVar3 + iVar1);
    if (((*(byte *)(piVar2 + 1) & 1) != 0) && (*piVar2 != -1)) {
      if (DAT_100050e4 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_10003975;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_10003975:
      *(undefined4 *)(*piVar3 + iVar1) = 0xffffffff;
      return 0;
    }
  }
  piVar3 = FUN_100038f0();
  *piVar3 = 9;
  puVar4 = FUN_10003900();
  *puVar4 = 0;
  return 0xffffffff;
}



/* ==== FUN_100039b0 @ 100039b0 ==== 
 * signature: undefined4 __cdecl FUN_100039b0(uint param_1)
 * body: 100039b0-100039f9
 */

undefined4 __cdecl FUN_100039b0(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  ulong *puVar3;
  
  if ((param_1 < DAT_10006c00) &&
     (puVar1 = (undefined4 *)
               (*(int *)((int)&DAT_10006b00 + ((int)(param_1 & 0xffffffe7) >> 3)) +
               (param_1 & 0x1f) * 0x24), (*(byte *)(puVar1 + 1) & 1) != 0)) {
    return *puVar1;
  }
  piVar2 = FUN_100038f0();
  *piVar2 = 9;
  puVar3 = FUN_10003900();
  *puVar3 = 0;
  return 0xffffffff;
}



/* ==== __lock_fhandle @ 10003a00 ==== 
 * signature: int __cdecl __lock_fhandle(int _Filehandle)
 * body: 10003a00-10003a60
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
  
  piVar1 = (int *)((int)&DAT_10006b00 + ((int)(_Filehandle & 0xffffffe7U) >> 3));
  iVar2 = (_Filehandle & 0x1fU) * 0x24;
  iVar3 = *piVar1 + iVar2;
  if (*(int *)(iVar3 + 8) == 0) {
    __lock(0x11);
    if (*(int *)(iVar3 + 8) == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0xc));
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
    }
    FUN_10001cb0(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(*piVar1 + iVar2 + 0xc));
  return extraout_EAX;
}



/* ==== __unlock_fhandle @ 10003a70 ==== 
 * signature: void __cdecl __unlock_fhandle(int _Filehandle)
 * body: 10003a70-10003a97
 * note: Library Function - Single Match  __unlock_fhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __unlock_fhandle
   
   Library: Visual Studio 1998 Release */

void __cdecl __unlock_fhandle(int _Filehandle)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             (*(int *)((int)&DAT_10006b00 + ((int)(_Filehandle & 0xffffffe7U) >> 3)) +
              (_Filehandle & 0x1fU) * 0x24 + 0xc));
  return;
}



/* ==== __lseek_lk @ 10003aa0 ==== 
 * signature: DWORD __cdecl __lseek_lk(uint param_1, LONG param_2, DWORD param_3)
 * body: 10003aa0-10003b21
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
  
  hFile = (HANDLE)FUN_100039b0(param_1);
  if (hFile == (HANDLE)0xffffffff) {
    piVar2 = FUN_100038f0();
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
  pbVar1 = (byte *)(*(int *)((int)&DAT_10006b00 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                   (param_1 & 0x1f) * 0x24);
  *pbVar1 = *pbVar1 & 0xfd;
  return DVar3;
}


