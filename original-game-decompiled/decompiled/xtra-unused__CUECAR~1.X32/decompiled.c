/* Ghidra 12.1.4 generated C-like pseudocode for CUECAR~1.X32.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_10001000 @ 10001000 ==== 
 * signature: uint * __stdcall FUN_10001000(undefined4 param_1, UINT param_2)
 * body: 10001000-10001061
 */

uint * FUN_10001000(undefined4 param_1,UINT param_2)

{
  int iVar1;
  size_t sVar2;
  uint *puVar3;
  LPSTR lpBuffer;
  int cchBufferMax;
  undefined1 local_104 [256];
  
  lpBuffer = local_104;
  local_104[0] = '\0';
  cchBufferMax = 0xff;
  iVar1 = FUN_10011bf8();
  LoadStringA(*(HINSTANCE *)(iVar1 + 0xc),param_2,lpBuffer,cchBufferMax);
  sVar2 = _strlen(local_104);
  puVar3 = (uint *)FUN_1000adb8(sVar2 + 1);
  FUN_10004530(puVar3,(uint *)local_104);
  return puVar3;
}



/* ==== FUN_10001062 @ 10001062 ==== 
 * signature: undefined __stdcall FUN_10001062(void)
 * body: 10001062-1000106f
 */

void FUN_10001062(void)

{
  int iVar1;
  
  iVar1 = FUN_10011bf8();
  DAT_100191ec = *(undefined4 *)(iVar1 + 8);
  return;
}



/* ==== FUN_10001070 @ 10001070 ==== 
 * signature: undefined4 __stdcall FUN_10001070(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10001070-100010b5
 */

undefined4 FUN_10001070(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  piVar2 = (int *)(**(code **)(*param_1 + 0x10))(param_1);
  if (piVar2 != (int *)0x0) {
    DAT_1001b1a0 = param_2;
    DAT_1001b19c = param_3;
    iVar1 = *piVar2;
    uVar3 = (**(code **)(iVar1 + 0x14))(piVar2,FUN_100010b6,param_4);
    (**(code **)(iVar1 + 8))(piVar2);
  }
  return uVar3;
}



/* ==== FUN_100010b6 @ 100010b6 ==== 
 * signature: undefined4 __stdcall FUN_100010b6(int * param_1, void * param_2, void * param_3, undefined4 * param_4)
 * body: 100010b6-10001103
 */

undefined4 FUN_100010b6(int *param_1,void *param_2,void *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = _memcmp(param_2,DAT_1001b1a0,0x10);
  if (iVar1 == 0) {
    iVar1 = _memcmp(param_3,DAT_1001b19c,0x10);
    if (iVar1 == 0) {
      (**(code **)(*param_1 + 4))(param_1);
      *param_4 = param_1;
      uVar2 = 1;
    }
  }
  return uVar2;
}



/* ==== FUN_10001104 @ 10001104 ==== 
 * signature: undefined __stdcall FUN_10001104(void)
 * body: 10001104-10001106
 */

void FUN_10001104(void)

{
  return;
}



/* ==== FUN_10001107 @ 10001107 ==== 
 * signature: undefined __stdcall FUN_10001107(LPVOID param_1)
 * body: 10001107-10001115
 */

void FUN_10001107(LPVOID param_1)

{
  FUN_1000adf8(param_1);
  return;
}



/* ==== FUN_10001116 @ 10001116 ==== 
 * signature: undefined __stdcall FUN_10001116(void)
 * body: 10001116-10001116
 */

void FUN_10001116(void)

{
  return;
}



/* ==== FUN_10001117 @ 10001117 ==== 
 * signature: undefined __stdcall FUN_10001117(void)
 * body: 10001117-10001119
 */

void FUN_10001117(void)

{
  return;
}



/* ==== FUN_1000111a @ 1000111a ==== 
 * signature: undefined __stdcall FUN_1000111a(void)
 * body: 1000111a-10001148
 */

void FUN_1000111a(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *extraout_ECX = &PTR_FUN_10014a3c;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_10001153();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_10001149 @ 10001149 ==== 
 * signature: undefined __cdecl FUN_10001149(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10001149-10001152
 */

void __cdecl
FUN_10001149(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10001153 @ 10001153 ==== 
 * signature: undefined __stdcall FUN_10001153(void)
 * body: 10001153-1000115a
 */

void FUN_10001153(void)

{
  int unaff_EBP;
  
  FUN_1000115b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_1000115b @ 1000115b ==== 
 * signature: undefined __fastcall FUN_1000115b(undefined4 * param_1)
 * body: 1000115b-10001161
 */

void __fastcall FUN_1000115b(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10014a5c;
  return;
}



/* ==== FUN_10001162 @ 10001162 ==== 
 * signature: undefined4 * __thiscall FUN_10001162(void * this, byte param_1)
 * body: 10001162-10001180
 */

undefined4 * __thiscall FUN_10001162(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_10014a5c;
  if ((param_1 & 1) != 0) {
    FUN_1000adf8(this);
  }
  return this;
}



/* ==== FUN_10001181 @ 10001181 ==== 
 * signature: undefined4 __stdcall FUN_10001181(void)
 * body: 10001181-100011c6
 */

undefined4 FUN_10001181(void)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *extraout_ECX = &PTR_FUN_10014a3c;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_100011d1();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    FUN_1000adf8(*(LPVOID *)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_100011c7 @ 100011c7 ==== 
 * signature: undefined __cdecl FUN_100011c7(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100011c7-100011d0
 */

void __cdecl
FUN_100011c7(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100011d1 @ 100011d1 ==== 
 * signature: undefined __stdcall FUN_100011d1(void)
 * body: 100011d1-100011d8
 */

void FUN_100011d1(void)

{
  int unaff_EBP;
  
  FUN_1000115b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_100011d9 @ 100011d9 ==== 
 * signature: undefined4 __stdcall FUN_100011d9(void)
 * body: 100011d9-10001218
 */

undefined4 FUN_100011d9(void)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10001223();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    FUN_1000adf8(*(LPVOID *)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_10001219 @ 10001219 ==== 
 * signature: undefined __cdecl FUN_10001219(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10001219-10001222
 */

void __cdecl
FUN_10001219(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10001223 @ 10001223 ==== 
 * signature: undefined __stdcall FUN_10001223(void)
 * body: 10001223-1000122a
 */

void FUN_10001223(void)

{
  FUN_1000111a();
  return;
}



/* ==== FUN_1000122b @ 1000122b ==== 
 * signature: undefined4 __stdcall FUN_1000122b(void)
 * body: 1000122b-1000127c
 */

undefined4 FUN_1000122b(void)

{
  undefined4 uVar1;
  CImageList *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined ***)this = &PTR_FUN_10014ca4;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(CImageList **)(unaff_EBP + -0x10) = this;
  CImageList::DeleteImageList(this);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10001287();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    FUN_1000adf8(*(LPVOID *)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_1000127d @ 1000127d ==== 
 * signature: undefined __cdecl FUN_1000127d(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000127d-10001286
 */

void __cdecl
FUN_1000127d(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10001287 @ 10001287 ==== 
 * signature: undefined __stdcall FUN_10001287(void)
 * body: 10001287-1000128e
 */

void FUN_10001287(void)

{
  int unaff_EBP;
  
  FUN_1000115b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_1000128f @ 1000128f ==== 
 * signature: undefined __stdcall FUN_1000128f(void)
 * body: 1000128f-100012c9
 */

void FUN_1000128f(void)

{
  CImageList *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined ***)this = &PTR_FUN_10014ca4;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(CImageList **)(unaff_EBP + -0x10) = this;
  CImageList::DeleteImageList(this);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_100012d4();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_100012ca @ 100012ca ==== 
 * signature: undefined __cdecl FUN_100012ca(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100012ca-100012d3
 */

void __cdecl
FUN_100012ca(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100012d4 @ 100012d4 ==== 
 * signature: undefined __stdcall FUN_100012d4(void)
 * body: 100012d4-100012db
 */

void FUN_100012d4(void)

{
  int unaff_EBP;
  
  FUN_1000115b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== thunk_FUN_100012e1 @ 100012dc ==== 
 * signature: undefined __stdcall thunk_FUN_100012e1(void)
 * body: 100012dc-100012e0
 * thunk to: FUN_100012e1
 */

void thunk_FUN_100012e1(void)

{
  FUN_1000aeae(&DAT_1001b1a4,0x10019138);
  return;
}



/* ==== FUN_100012e1 @ 100012e1 ==== 
 * signature: undefined __stdcall FUN_100012e1(void)
 * body: 100012e1-100012f0
 */

void FUN_100012e1(void)

{
  FUN_1000aeae(&DAT_1001b1a4,0x10019138);
  return;
}



/* ==== FUN_100012f1 @ 100012f1 ==== 
 * signature: undefined * * __stdcall FUN_100012f1(void)
 * body: 100012f1-100012f6
 */

undefined ** FUN_100012f1(void)

{
  return &PTR_s_CMoaException_10019138;
}



/* ==== thunk_FUN_100012fc @ 100012f7 ==== 
 * signature: undefined __stdcall thunk_FUN_100012fc(void)
 * body: 100012f7-100012fb
 * thunk to: FUN_100012fc
 */

void thunk_FUN_100012fc(void)

{
  FUN_1000aeae(&DAT_1001b198,0x10019150);
  return;
}



/* ==== FUN_100012fc @ 100012fc ==== 
 * signature: undefined __stdcall FUN_100012fc(void)
 * body: 100012fc-1000130b
 */

void FUN_100012fc(void)

{
  FUN_1000aeae(&DAT_1001b198,0x10019150);
  return;
}



/* ==== FUN_1000130c @ 1000130c ==== 
 * signature: undefined4 __stdcall FUN_1000130c(undefined4 * param_1)
 * body: 1000130c-1000136e
 */

undefined4 FUN_1000130c(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  char local_1c [20];
  int *local_8;
  
  uVar2 = 0;
  iVar1 = (**(code **)*param_1)(param_1,&DAT_10014400,&local_8);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*local_8 + 0xc))(local_8,1,local_1c,0x14);
    if (iVar1 == 0) {
      iVar1 = _strcmp(local_1c,s_Author_100191cc);
      if (iVar1 == 0) {
        uVar2 = 1;
      }
    }
    (**(code **)(*local_8 + 8))(local_8);
  }
  return uVar2;
}



/* ==== FUN_1000136f @ 1000136f ==== 
 * signature: undefined4 __stdcall FUN_1000136f(undefined4 * param_1)
 * body: 1000136f-100013eb
 */

undefined4 FUN_1000136f(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  char local_1c [20];
  int *local_8;
  
  uVar2 = 0;
  iVar1 = (**(code **)*param_1)(param_1,&DAT_10014400,&local_8);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*local_8 + 0xc))(local_8,5,local_1c,0x14);
    if (iVar1 == 0) {
      iVar1 = _strcmp(local_1c,s_Authorware_100191e0);
      if (iVar1 == 0) {
        uVar2 = 2;
      }
      iVar1 = _strcmp(local_1c,s_Director_100191d4);
      if (iVar1 == 0) {
        uVar2 = 1;
      }
    }
    (**(code **)(*local_8 + 8))(local_8);
  }
  return uVar2;
}



/* ==== FUN_100013ec @ 100013ec ==== 
 * signature: undefined4 __stdcall FUN_100013ec(void)
 * body: 100013ec-100014d6;100014df-100014fa
 */

undefined4 FUN_100013ec(void)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  CException *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffc4;
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  *(undefined4 *)(unaff_EBP + -0x18) = 0;
  AFX_EXCEPTION_LINK::AFX_EXCEPTION_LINK((AFX_EXCEPTION_LINK *)(unaff_EBP + -0x3c));
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined1 *)(unaff_EBP + -4) = 1;
  iVar2 = (**(code **)**(undefined4 **)(unaff_EBP + 8))
                    (*(undefined4 **)(unaff_EBP + 8),&DAT_10014400,unaff_EBP + -0x18);
  *(int *)(unaff_EBP + -0x1c) = iVar2;
  if (iVar2 == 0) {
    iVar2 = FUN_1000adb8(1000);
    *(int *)(unaff_EBP + -0x14) = iVar2;
    iVar2 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xc))
                      (*(undefined4 *)(unaff_EBP + -0x18),4,iVar2,1000);
    *(int *)(unaff_EBP + -0x1c) = iVar2;
    if (iVar2 == 0) {
      pcVar3 = _strrchr(*(char **)(unaff_EBP + -0x14),0x5c);
      if (pcVar3 != (char *)0x0) {
        *pcVar3 = '\0';
      }
    }
    else {
      this = (CException *)FUN_1000adb8(0xc);
      *(CException **)(unaff_EBP + -0x20) = this;
      *(undefined1 *)(unaff_EBP + -4) = 2;
      if (this == (CException *)0x0) {
        this = (CException *)0x0;
      }
      else {
        uVar1 = *(undefined4 *)(unaff_EBP + -0x1c);
        *(CException **)(unaff_EBP + -0x2c) = this;
        CException::CException(this);
        *(undefined1 *)(unaff_EBP + -4) = 3;
        *(undefined4 *)(this + 8) = uVar1;
        *(undefined ***)this = &PTR_FUN_10014000;
        *(undefined1 *)(unaff_EBP + -4) = 2;
      }
      *(undefined1 *)(unaff_EBP + -4) = 1;
      *(CException **)(unaff_EBP + -0x24) = this;
      __CxxThrowException_8(unaff_EBP + -0x24,&DAT_10016f80);
    }
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1000152c();
  if (*(int *)(unaff_EBP + -0x18) != 0) {
    (**(code **)(**(int **)(unaff_EBP + -0x18) + 8))(*(undefined4 *)(unaff_EBP + -0x18));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x14);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_100014d7 @ 100014d7 ==== 
 * signature: undefined __stdcall FUN_100014d7(void)
 * body: 100014d7-100014de
 */

void FUN_100014d7(void)

{
  FUN_1000111a();
  return;
}



/* ==== FUN_100014fb @ 100014fb ==== 
 * signature: undefined __stdcall FUN_100014fb(void)
 * body: 100014fb-10001503
 */

void FUN_100014fb(void)

{
  int unaff_EBP;
  
  FUN_10001107(*(LPVOID *)(unaff_EBP + -0x20));
  return;
}



/* ==== FUN_10001504 @ 10001504 ==== 
 * signature: undefined FUN_10001504(void)
 * body: 10001504-10001521
 */

undefined4 FUN_10001504(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x38) = *(undefined4 *)(unaff_EBP + -0x30);
  FUN_1000adf8(*(LPVOID *)(unaff_EBP + -0x14));
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  return 0x1000146b;
}



/* ==== FUN_10001522 @ 10001522 ==== 
 * signature: undefined __cdecl FUN_10001522(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10001522-1000152b
 */

void __cdecl
FUN_10001522(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000152c @ 1000152c ==== 
 * signature: undefined __stdcall FUN_1000152c(void)
 * body: 1000152c-10001533
 */

void FUN_1000152c(void)

{
  FUN_10001534();
  return;
}



/* ==== FUN_10001534 @ 10001534 ==== 
 * signature: undefined __stdcall FUN_10001534(void)
 * body: 10001534-10001538
 */

void FUN_10001534(void)

{
  int *piVar1;
  int *piVar2;
  DWORD dwErrCode;
  int iVar3;
  
  dwErrCode = GetLastError();
  iVar3 = FUN_10012b80(&DAT_1001b3b8,CThreadLocal<_AFX_THREAD_STATE>::CreateObject);
  SetLastError(dwErrCode);
  piVar1 = *(int **)(iVar3 + 0x10);
  piVar2 = (int *)piVar1[1];
  if (piVar2 != (int *)0x0) {
    FUN_1000ac6d(piVar2);
  }
  *(int *)(iVar3 + 0x10) = *piVar1;
  return;
}



/* ==== FUN_10001539 @ 10001539 ==== 
 * signature: undefined4 __stdcall FUN_10001539(int * param_1, int * param_2)
 * body: 10001539-10001568
 */

undefined4 FUN_10001539(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if ((((*param_2 != *param_1) || (param_2[1] != param_1[1])) || (param_2[2] != param_1[2])) ||
     (uVar1 = 1, param_2[3] != param_1[3])) {
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_10001569 @ 10001569 ==== 
 * signature: int __stdcall FUN_10001569(undefined4 param_1, int * param_2)
 * body: 10001569-100015ab
 */

int FUN_10001569(undefined4 param_1,int *param_2)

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
    pcVar3 = (code *)FUN_10004cc0(0);
    FUN_10004cc0(pcVar3);
    if (pcVar3 == (code *)0x0) break;
    (*pcVar3)(unaff_EBX);
  }
  return 0;
}



/* ==== FUN_100015ac @ 100015ac ==== 
 * signature: undefined __stdcall FUN_100015ac(undefined4 param_1, int * param_2)
 * body: 100015ac-100015bc
 */

void FUN_100015ac(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x10))(param_2,param_1);
  return;
}



/* ==== DllGetClassObject @ 100015bd ==== 
 * signature: HRESULT __stdcall DllGetClassObject(IID * rclsid, IID * riid, LPVOID * ppv)
 * body: 100015bd-100015c4
 */

HRESULT DllGetClassObject(IID *rclsid,IID *riid,LPVOID *ppv)

{
                    /* 0x15bd  4  DllGetClassObject */
  return -0x7ffbfffb;
}



/* ==== DllCanUnloadNow @ 100015c5 ==== 
 * signature: HRESULT __stdcall DllCanUnloadNow(void)
 * body: 100015c5-100015d9
 */

HRESULT DllCanUnloadNow(void)

{
                    /* 0x15c5  1  DllCanUnloadNow */
  return (DAT_100191f0 == 0) - 1 & 0x80040003;
}



/* ==== FUN_100015da @ 100015da ==== 
 * signature: undefined4 __stdcall FUN_100015da(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 100015da-10001604
 */

undefined4
FUN_100015da(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  *(undefined4 *)*param_6 = param_3;
  *(undefined4 *)param_6[1] = param_4;
  *(undefined4 *)param_6[2] = param_5;
  *(undefined1 *)(param_6 + 3) = 1;
  return 1;
}



/* ==== DllGetClassForm @ 10001605 ==== 
 * signature: uint __stdcall DllGetClassForm(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10001605-10001645
 */

uint DllGetClassForm(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  char local_8;
  
                    /* 0x1605  2  DllGetClassForm */
  local_14 = param_2;
  local_10 = param_3;
  local_c = param_4;
  local_8 = '\0';
  FUN_10001646(param_1,FUN_100015da,(undefined *)0x0,&local_14);
  return -(uint)(local_8 == '\0') & 0x80040005;
}



/* ==== FUN_10001646 @ 10001646 ==== 
 * signature: int __stdcall FUN_10001646(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 10001646-100017b4
 */

int FUN_10001646(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_10001539(param_1,(int *)&DAT_10014880), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_10014880,0x1000280,0x18,FUN_100038a6,FUN_100038ba,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)(&DAT_10014880,0x1000280,&DAT_100143c0,0x1000280,FUN_10003829,
                                   param_4), iVar1 != 0)) {
      return iVar1;
    }
  }
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_10001539(param_1,(int *)&DAT_100148a0), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_100148a0,0x1000280,0x18,FUN_10003a3e,FUN_10003a4d,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)(&DAT_100148a0,0x1000280,&DAT_100144c0,0x1000280,FUN_100039c1,
                                   param_4), iVar1 != 0)) {
      return iVar1;
    }
  }
  iVar1 = 0;
  if ((param_1 == (int *)0x0) || (iVar2 = FUN_10001539(param_1,(int *)&DAT_10014890), iVar2 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_10014890,0x1000280,0x18,FUN_10001a11,FUN_10001a20,param_4);
    }
    if ((iVar1 == 0) && (param_3 != (undefined *)0x0)) {
      iVar1 = (*(code *)param_3)(&DAT_10014890,0x1000280,&DAT_10014520,0x1000280,FUN_10001994,
                                 param_4);
    }
  }
  return iVar1;
}



/* ==== FUN_100017b5 @ 100017b5 ==== 
 * signature: bool __stdcall FUN_100017b5(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 100017b5-100017dd
 */

bool FUN_100017b5(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 *param_6)

{
  int iVar1;
  
  iVar1 = FUN_10001539(param_3,(int *)*param_6);
  if (iVar1 != 0) {
    param_6[1] = param_5;
  }
  return iVar1 != 0;
}



/* ==== DllGetInterface @ 100017de ==== 
 * signature: undefined4 __stdcall DllGetInterface(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4)
 * body: 100017de-1000181c
 */

undefined4 DllGetInterface(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_c;
  code *local_8;
  
                    /* 0x17de  5  DllGetInterface */
  local_c = param_3;
  local_8 = (code *)0x0;
  FUN_10001646(param_2,(undefined *)0x0,FUN_100017b5,&local_c);
  uVar1 = 0x80040004;
  if (local_8 != (code *)0x0) {
    uVar1 = (*local_8)(param_1,param_4);
  }
  return uVar1;
}



/* ==== FUN_1000181d @ 1000181d ==== 
 * signature: undefined4 __stdcall FUN_1000181d(undefined4 * param_1, undefined4 param_2)
 * body: 1000181d-1000185f
 */

undefined4 FUN_1000181d(undefined4 *param_1,undefined4 param_2)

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



/* ==== FUN_10001860 @ 10001860 ==== 
 * signature: undefined4 __stdcall FUN_10001860(undefined4 * param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5, int * param_6)
 * body: 10001860-100018a1
 */

undefined4
FUN_10001860(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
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



/* ==== DllGetClassInfo @ 100018a2 ==== 
 * signature: undefined4 __stdcall DllGetClassInfo(int * param_1, undefined4 * param_2)
 * body: 100018a2-10001922
 */

undefined4 DllGetClassInfo(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int local_c;
  undefined4 *local_8;
  
                    /* 0x18a2  3  DllGetClassInfo */
  local_c = 0;
  local_8 = (undefined4 *)0x0;
  FUN_10001646((int *)0x0,FUN_1000181d,FUN_10001860,&local_c);
  local_8 = (undefined4 *)(**(code **)(*param_1 + 0xc))(param_1,(local_c + 1) * 0x28);
  *param_2 = local_8;
  if (local_8 == (undefined4 *)0x0) {
    uVar1 = 0x80040002;
  }
  else {
    FUN_10001646((int *)0x0,FUN_1000181d,FUN_10001860,&local_c);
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



/* ==== FUN_10001923 @ 10001923 ==== 
 * signature: undefined __stdcall FUN_10001923(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001923-10001939
 */

void FUN_10001923(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_1000193a @ 1000193a ==== 
 * signature: undefined __stdcall FUN_1000193a(int param_1)
 * body: 1000193a-10001952
 */

void FUN_1000193a(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10001953 @ 10001953 ==== 
 * signature: int __stdcall FUN_10001953(undefined4 * param_1)
 * body: 10001953-10001993
 */

int FUN_10001953(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10001a42(param_1);
    }
    FUN_100015ac(param_1,(int *)piVar1[3]);
    DAT_100191f0 = DAT_100191f0 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10001994 @ 10001994 ==== 
 * signature: int __stdcall FUN_10001994(int * param_1, undefined4 * param_2)
 * body: 10001994-10001a10
 */

int FUN_10001994(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_8;
  
  local_8 = 0;
  this = (void *)FUN_10001569(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_100191f0 = DAT_100191f0 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_10001a2d(this,&local_8);
      goto LAB_100019e5;
    }
  }
  piVar2 = (int *)0x0;
LAB_100019e5:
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



/* ==== FUN_10001a11 @ 10001a11 ==== 
 * signature: undefined4 __stdcall FUN_10001a11(void)
 * body: 10001a11-10001a1f
 */

undefined4 FUN_10001a11(void)

{
  FUN_1000dc44();
  FUN_1000dc4d();
  return 0;
}



/* ==== FUN_10001a20 @ 10001a20 ==== 
 * signature: undefined __stdcall FUN_10001a20(void)
 * body: 10001a20-10001a2c
 */

void FUN_10001a20(void)

{
  FUN_1000dc44();
  FUN_1000dc4d();
  return;
}



/* ==== FUN_10001a2d @ 10001a2d ==== 
 * signature: undefined4 * __thiscall FUN_10001a2d(void * this, undefined4 * param_1)
 * body: 10001a2d-10001a41
 */

undefined4 * __thiscall FUN_10001a2d(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_10014020;
  *param_1 = 0;
  return this;
}



/* ==== FUN_10001a42 @ 10001a42 ==== 
 * signature: undefined __fastcall FUN_10001a42(undefined4 * param_1)
 * body: 10001a42-10001a48
 */

void __fastcall FUN_10001a42(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10014020;
  return;
}



/* ==== FUN_10001a49 @ 10001a49 ==== 
 * signature: undefined4 __stdcall FUN_10001a49(void)
 * body: 10001a49-10001b08
 */

undefined4 FUN_10001a49(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_EBP;
  int *piVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined *puVar5;
  
  FUN_10004bd8();
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffdc;
  FUN_1000dc44();
  piVar4 = (int *)(*(int *)(unaff_EBP + 8) + 4);
  puVar1 = *(undefined4 **)(*piVar4 + 8);
  iVar3 = (**(code **)*puVar1)(puVar1,&DAT_10014530,unaff_EBP + -0x14);
  *(int *)(unaff_EBP + -0x18) = iVar3;
  if (iVar3 != 0) goto LAB_10001abe;
  iVar3 = FUN_1000136f(*(undefined4 **)(*piVar4 + 8));
  if (iVar3 == 1) {
    puVar5 = &DAT_100146e0;
LAB_10001aa5:
    (**(code **)(**(int **)(unaff_EBP + -0x14) + 0x10))
              (*(undefined4 *)(unaff_EBP + -0x14),*(undefined4 *)(unaff_EBP + 8),puVar5,0);
  }
  else if (iVar3 == 2) {
    puVar5 = &DAT_100148d0;
    goto LAB_10001aa5;
  }
  (**(code **)(**(int **)(unaff_EBP + -0x14) + 8))(*(undefined4 *)(unaff_EBP + -0x14));
LAB_10001abe:
  AFX_EXCEPTION_LINK::AFX_EXCEPTION_LINK((AFX_EXCEPTION_LINK *)(unaff_EBP + -0x24));
  *(undefined4 *)(unaff_EBP + -4) = 1;
  FUN_1000217c();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10001b1f();
  (**(code **)(**(int **)(unaff_EBP + 8) + 8))(*(undefined4 *)(unaff_EBP + 8));
  FUN_1000dc4d();
  uVar2 = *(undefined4 *)(unaff_EBP + -0x18);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar2;
}



/* ==== FUN_10001b09 @ 10001b09 ==== 
 * signature: undefined4 __stdcall FUN_10001b09(void)
 * body: 10001b09-10001b14
 */

undefined4 FUN_10001b09(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x1c);
  return 0x10001ad7;
}



/* ==== FUN_10001b15 @ 10001b15 ==== 
 * signature: undefined __cdecl FUN_10001b15(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10001b15-10001b1e
 */

void __cdecl
FUN_10001b15(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10001b1f @ 10001b1f ==== 
 * signature: undefined __stdcall FUN_10001b1f(void)
 * body: 10001b1f-10001b26
 */

void FUN_10001b1f(void)

{
  FUN_10001534();
  return;
}



/* ==== FUN_10001b27 @ 10001b27 ==== 
 * signature: undefined4 * __stdcall FUN_10001b27(void)
 * body: 10001b27-10001b8f
 */

undefined4 * FUN_10001b27(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_10014a5c;
  extraout_ECX[1] = 0;
  extraout_ECX[2] = 0;
  *extraout_ECX = &PTR_FUN_10014050;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  extraout_ECX[3] = 0;
  extraout_ECX[4] = 0;
  extraout_ECX[5] = 0;
  extraout_ECX[7] = 0;
  extraout_ECX[8] = 0;
  extraout_ECX[9] = 0;
  *extraout_ECX = &PTR_FUN_10014030;
  FUN_10001cc4((int)extraout_ECX);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return extraout_ECX;
}



/* ==== FUN_10001b90 @ 10001b90 ==== 
 * signature: undefined __stdcall FUN_10001b90(void)
 * body: 10001b90-10001b97
 */

void FUN_10001b90(void)

{
  int unaff_EBP;
  
  FUN_1000115b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_10001b98 @ 10001b98 ==== 
 * signature: undefined __cdecl FUN_10001b98(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10001b98-10001ba1
 */

void __cdecl
FUN_10001b98(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10001baa @ 10001baa ==== 
 * signature: undefined __stdcall FUN_10001baa(void)
 * body: 10001baa-10001bd8
 */

void FUN_10001baa(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *extraout_ECX = &PTR_FUN_10014050;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_10001be3();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_10001bd9 @ 10001bd9 ==== 
 * signature: undefined __cdecl FUN_10001bd9(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10001bd9-10001be2
 */

void __cdecl
FUN_10001bd9(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10001be3 @ 10001be3 ==== 
 * signature: undefined __stdcall FUN_10001be3(void)
 * body: 10001be3-10001bea
 */

void FUN_10001be3(void)

{
  int unaff_EBP;
  
  FUN_1000115b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_10001beb @ 10001beb ==== 
 * signature: undefined4 * __thiscall FUN_10001beb(void * this, undefined4 * param_1)
 * body: 10001beb-10001c00
 */

undefined4 * __thiscall FUN_10001beb(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)((int)this + 8);
  *param_1 = *(undefined4 *)((int)this + 4);
  param_1[1] = uVar1;
  return param_1;
}



/* ==== FUN_10001c01 @ 10001c01 ==== 
 * signature: undefined4 __stdcall FUN_10001c01(void)
 * body: 10001c01-10001c46
 */

undefined4 FUN_10001c01(void)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *extraout_ECX = &PTR_FUN_10014050;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_10001c51();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    FUN_1000adf8(*(LPVOID *)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_10001c47 @ 10001c47 ==== 
 * signature: undefined __cdecl FUN_10001c47(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10001c47-10001c50
 */

void __cdecl
FUN_10001c47(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10001c51 @ 10001c51 ==== 
 * signature: undefined __stdcall FUN_10001c51(void)
 * body: 10001c51-10001c58
 */

void FUN_10001c51(void)

{
  int unaff_EBP;
  
  FUN_1000115b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_10001c59 @ 10001c59 ==== 
 * signature: LPVOID __thiscall FUN_10001c59(void * this, byte param_1)
 * body: 10001c59-10001c76
 */

LPVOID __thiscall FUN_10001c59(void *this,byte param_1)

{
  FUN_10001c77();
  if ((param_1 & 1) != 0) {
    FUN_1000adf8(this);
  }
  return this;
}



/* ==== FUN_10001c77 @ 10001c77 ==== 
 * signature: undefined __stdcall FUN_10001c77(void)
 * body: 10001c77-10001cb1
 */

void FUN_10001c77(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *extraout_ECX = &PTR_FUN_10014030;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_10001cc4((int)extraout_ECX);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10001cbc();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_10001cb2 @ 10001cb2 ==== 
 * signature: undefined __cdecl FUN_10001cb2(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10001cb2-10001cbb
 */

void __cdecl
FUN_10001cb2(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10001cbc @ 10001cbc ==== 
 * signature: undefined __stdcall FUN_10001cbc(void)
 * body: 10001cbc-10001cc3
 */

void FUN_10001cbc(void)

{
  FUN_10001baa();
  return;
}



/* ==== FUN_10001cc4 @ 10001cc4 ==== 
 * signature: undefined __fastcall FUN_10001cc4(int param_1)
 * body: 10001cc4-10001cfe
 */

void __fastcall FUN_10001cc4(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_1 + 0x1c);
  if (((HGLOBAL)*puVar1 != (HGLOBAL)0x0) && (*(int *)(param_1 + 0x24) == 0)) {
    GlobalUnlock((HGLOBAL)*puVar1);
    GlobalFree((HGLOBAL)*puVar1);
  }
  *puVar1 = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  return;
}



/* ==== FUN_10001cff @ 10001cff ==== 
 * signature: undefined __thiscall FUN_10001cff(void * this, ushort param_1)
 * body: 10001cff-10001d41
 */

void __thiscall FUN_10001cff(void *this,ushort param_1)

{
  LPCSTR lpName;
  int iVar1;
  HRSRC hResInfo;
  HGLOBAL pvVar2;
  LPCSTR lpType;
  
  FUN_10001cc4((int)this);
  lpName = (LPCSTR)(uint)param_1;
  lpType = (LPCSTR)0x2;
  iVar1 = FUN_10011bf8();
  hResInfo = FindResourceA(*(HMODULE *)(iVar1 + 0xc),lpName,lpType);
  if (hResInfo != (HRSRC)0x0) {
    iVar1 = FUN_10011bf8();
    pvVar2 = LoadResource(*(HMODULE *)(iVar1 + 0xc),hResInfo);
    if (pvVar2 != (HGLOBAL)0x0) {
      FUN_10001d83(this,pvVar2,1);
    }
  }
  return;
}



/* ==== FUN_10001d42 @ 10001d42 ==== 
 * signature: undefined __thiscall FUN_10001d42(void * this, LPCSTR param_1)
 * body: 10001d42-10001d82
 */

void __thiscall FUN_10001d42(void *this,LPCSTR param_1)

{
  int iVar1;
  HRSRC hResInfo;
  HGLOBAL pvVar2;
  LPCSTR lpType;
  
  FUN_10001cc4((int)this);
  lpType = (LPCSTR)0x2;
  iVar1 = FUN_10011bf8();
  hResInfo = FindResourceA(*(HMODULE *)(iVar1 + 0xc),param_1,lpType);
  if (hResInfo != (HRSRC)0x0) {
    iVar1 = FUN_10011bf8();
    pvVar2 = LoadResource(*(HMODULE *)(iVar1 + 0xc),hResInfo);
    if (pvVar2 != (HGLOBAL)0x0) {
      FUN_10001d83(this,pvVar2,1);
    }
  }
  return;
}



/* ==== FUN_10001d83 @ 10001d83 ==== 
 * signature: undefined __thiscall FUN_10001d83(void * this, HGLOBAL param_1, int param_2)
 * body: 10001d83-10001df8
 */

void __thiscall FUN_10001d83(void *this,HGLOBAL param_1,int param_2)

{
  undefined4 uVar1;
  LPVOID pvVar2;
  uint uVar3;
  
  FUN_10001cc4((int)this);
  *(int *)((int)this + 0x24) = param_2;
  *(HGLOBAL *)((int)this + 0x1c) = param_1;
  if (param_2 == 1) {
    pvVar2 = LockResource(param_1);
  }
  else {
    pvVar2 = GlobalLock(param_1);
  }
  if (pvVar2 == (LPVOID)0x0) {
    FUN_1000a53e();
  }
  *(LPVOID *)((int)this + 0xc) = pvVar2;
  *(LPVOID *)((int)this + 0x10) = pvVar2;
  *(int *)((int)this + 0x14) = (int)pvVar2 + 0x28;
  uVar3 = FUN_10001e3b((uint)*(ushort *)((int)pvVar2 + 0xe),*(int *)((int)pvVar2 + 0x10));
  *(uint *)((int)this + 0x18) = (int)pvVar2 + uVar3 + 0x28;
  uVar1 = *(undefined4 *)(*(int *)((int)this + 0x10) + 8);
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(*(int *)((int)this + 0x10) + 4);
  *(undefined4 *)((int)this + 8) = uVar1;
  return;
}



/* ==== FUN_10001df9 @ 10001df9 ==== 
 * signature: undefined4 __fastcall FUN_10001df9(int param_1)
 * body: 10001df9-10001dfc
 */

undefined4 __fastcall FUN_10001df9(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1c);
}



/* ==== FUN_10001dfd @ 10001dfd ==== 
 * signature: undefined4 __stdcall FUN_10001dfd(int param_1)
 * body: 10001dfd-10001e3a
 */

undefined4 FUN_10001dfd(int param_1)

{
  undefined4 local_4;
  
  if (param_1 == 1) {
    local_4 = 2;
  }
  else if (param_1 == 4) {
    local_4 = 0x10;
  }
  else if (param_1 == 8) {
    local_4 = 0x100;
  }
  else if (param_1 == 0x18) {
    local_4 = 0;
  }
  return local_4;
}



/* ==== FUN_10001e3b @ 10001e3b ==== 
 * signature: uint __stdcall FUN_10001e3b(int param_1, int param_2)
 * body: 10001e3b-10001e61
 */

uint FUN_10001e3b(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  if (param_1 < 9) {
    iVar1 = FUN_10001dfd(param_1);
    uVar2 = iVar1 << 2;
  }
  else {
    uVar2 = -(uint)(param_2 == 3) & 0xc;
  }
  return uVar2;
}



/* ==== FUN_10001e62 @ 10001e62 ==== 
 * signature: undefined __thiscall FUN_10001e62(void * this, int param_1, int * param_2)
 * body: 10001e62-10001ec2
 */

void __thiscall FUN_10001e62(void *this,int param_1,int *param_2)

{
  int iVar1;
  HDC hdc;
  
  iVar1 = *(int *)((int)this + 0x10);
  if (((iVar1 != 0) && (*(BITMAPINFO **)((int)this + 0xc) != (BITMAPINFO *)0x0)) &&
     (*(void **)((int)this + 0x18) != (void *)0x0)) {
    hdc = (HDC)0x0;
    if (param_1 != 0) {
      hdc = *(HDC *)(param_1 + 4);
    }
    StretchDIBits(hdc,*param_2,param_2[1],param_2[2] - *param_2,param_2[3] - param_2[1],0,0,
                  *(int *)(iVar1 + 4),*(int *)(iVar1 + 8),*(void **)((int)this + 0x18),
                  *(BITMAPINFO **)((int)this + 0xc),*(UINT *)((int)this + 0x20),0xcc0020);
  }
  return;
}



/* ==== FUN_10001ec3 @ 10001ec3 ==== 
 * signature: undefined4 __stdcall FUN_10001ec3(void)
 * body: 10001ec3-10001f32;10001f43-10001fe7
 */

undefined4 FUN_10001ec3(void)

{
  WORD WVar1;
  ushort uVar2;
  ushort uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  LOGPALETTE *plpal;
  HPALETTE pHVar7;
  int extraout_ECX;
  int iVar8;
  int unaff_EBP;
  int *piVar9;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  if ((*(int *)(extraout_ECX + 0x10) == 0) || (8 < *(ushort *)(*(int *)(extraout_ECX + 0x10) + 0xe))
     ) {
    uVar4 = 0;
  }
  else {
    puVar5 = (undefined4 *)FUN_1000adb8(8);
    *(undefined4 **)(unaff_EBP + -0x14) = puVar5;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    if (puVar5 == (undefined4 *)0x0) {
      *(undefined4 *)(unaff_EBP + -0x18) = 0;
    }
    else {
      *(undefined1 *)(unaff_EBP + -4) = 1;
      *puVar5 = &PTR_FUN_10014a5c;
      *(undefined4 **)(unaff_EBP + -0x18) = puVar5;
      *(undefined1 *)(unaff_EBP + -4) = 2;
      *puVar5 = &PTR_FUN_10014ca4;
      *(undefined1 *)(unaff_EBP + -4) = 0;
      puVar5[1] = 0;
      *puVar5 = &PTR_FUN_10014070;
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    uVar6 = FUN_10001dfd((uint)*(ushort *)(*(int *)(extraout_ECX + 0x10) + 0xe));
    *(short *)(unaff_EBP + -0xe) = (short)uVar6;
    plpal = (LOGPALETTE *)FUN_1000adb8((uVar6 & 0xffff) * 4 + 8);
    plpal->palVersion = 0x300;
    WVar1 = *(WORD *)(unaff_EBP + -0xe);
    uVar3 = 0;
    plpal->palNumEntries = WVar1;
    if (WVar1 != 0) {
      piVar9 = (int *)(extraout_ECX + 0xc);
      do {
        uVar6 = (uint)uVar3;
        uVar3 = uVar3 + 1;
        iVar8 = (*(ushort *)(unaff_EBP + -0xe) - uVar6) * 4;
        uVar2 = *(ushort *)(unaff_EBP + -0xe);
        plpal->palPalEntry[uVar6].peRed = *(BYTE *)(*piVar9 + 0x26 + iVar8);
        plpal->palPalEntry[uVar6].peGreen = *(BYTE *)(*piVar9 + 0x25 + iVar8);
        plpal->palPalEntry[uVar6].peBlue = *(BYTE *)(*piVar9 + 0x24 + iVar8);
        plpal->palPalEntry[uVar6].peFlags = '\0';
      } while (uVar3 < uVar2);
    }
    pHVar7 = CreatePalette(plpal);
    Attach(*(void **)(unaff_EBP + -0x18),pHVar7);
    FUN_1000adf8(plpal);
    uVar4 = *(undefined4 *)(unaff_EBP + -0x18);
  }
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar4;
}



/* ==== FUN_10001f33 @ 10001f33 ==== 
 * signature: undefined __stdcall FUN_10001f33(void)
 * body: 10001f33-10001f3a
 */

void FUN_10001f33(void)

{
  int unaff_EBP;
  
  FUN_1000115b(*(undefined4 **)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_10001f3b @ 10001f3b ==== 
 * signature: undefined FUN_10001f3b(void)
 * body: 10001f3b-10001f42
 */

void FUN_10001f3b(void)

{
  FUN_1000128f();
  return;
}



/* ==== FUN_10001fe8 @ 10001fe8 ==== 
 * signature: undefined __cdecl FUN_10001fe8(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10001fe8-10001ff1
 */

void __cdecl
FUN_10001fe8(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10001ff2 @ 10001ff2 ==== 
 * signature: undefined __stdcall FUN_10001ff2(void)
 * body: 10001ff2-10001ffa
 */

void FUN_10001ff2(void)

{
  int unaff_EBP;
  
  FUN_10001107(*(LPVOID *)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_10001ffb @ 10001ffb ==== 
 * signature: undefined4 __stdcall FUN_10001ffb(void)
 * body: 10001ffb-10002040
 */

undefined4 FUN_10001ffb(void)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *extraout_ECX = &PTR_FUN_10014070;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_1000204b();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    FUN_1000adf8(*(LPVOID *)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_10002041 @ 10002041 ==== 
 * signature: undefined __cdecl FUN_10002041(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10002041-1000204a
 */

void __cdecl
FUN_10002041(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000204b @ 1000204b ==== 
 * signature: undefined __stdcall FUN_1000204b(void)
 * body: 1000204b-10002052
 */

void FUN_1000204b(void)

{
  FUN_1000128f();
  return;
}



/* ==== FUN_10002053 @ 10002053 ==== 
 * signature: CPalette * __stdcall FUN_10002053(CDC * param_1, int param_2)
 * body: 10002053-10002085
 */

CPalette * FUN_10002053(CDC *param_1,int param_2)

{
  CPalette *pCVar1;
  CPalette *pCVar2;
  
  pCVar2 = (CPalette *)0x0;
  if (param_1 != (CDC *)0x0) {
    pCVar1 = (CPalette *)FUN_10001ec3();
    if (pCVar1 != (CPalette *)0x0) {
      pCVar2 = CDC::SelectPalette(param_1,pCVar1,param_2);
      RealizePalette(*(HDC *)(param_1 + 4));
    }
  }
  return pCVar2;
}



/* ==== FUN_10002086 @ 10002086 ==== 
 * signature: undefined __stdcall FUN_10002086(void)
 * body: 10002086-1000208f
 */

void FUN_10002086(void)

{
  FUN_10002090();
  FUN_100020a0();
  return;
}



/* ==== FUN_10002090 @ 10002090 ==== 
 * signature: undefined __stdcall FUN_10002090(void)
 * body: 10002090-1000209f
 */

void FUN_10002090(void)

{
  FUN_100120da();
  return;
}



/* ==== FUN_100020a0 @ 100020a0 ==== 
 * signature: undefined __stdcall FUN_100020a0(void)
 * body: 100020a0-100020ad
 */

void FUN_100020a0(void)

{
  FUN_10004f20(FUN_100020ae);
  return;
}



/* ==== FUN_100020ae @ 100020ae ==== 
 * signature: undefined __stdcall FUN_100020ae(void)
 * body: 100020ae-100020b7
 */

void FUN_100020ae(void)

{
  FUN_1001222d();
  return;
}



/* ==== FUN_100020b8 @ 100020b8 ==== 
 * signature: undefined4 __stdcall FUN_100020b8(int * param_1)
 * body: 100020b8-100020f8
 */

undefined4 FUN_100020b8(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *local_8;
  
  uVar2 = 0;
  iVar1 = FUN_10001070(param_1,&DAT_10014890,&DAT_10014520,&local_8);
  if (iVar1 != 0) {
    uVar2 = FUN_100020f9(local_8);
    (**(code **)(*local_8 + 8))(local_8);
  }
  return uVar2;
}



/* ==== FUN_100020f9 @ 100020f9 ==== 
 * signature: undefined4 __stdcall FUN_100020f9(int * param_1)
 * body: 100020f9-10002124
 */

undefined4 FUN_100020f9(int *param_1)

{
  undefined4 local_8;
  
  local_8 = 0;
  (**(code **)(*param_1 + 0x14))(param_1,3,&local_8,4,s_showcuecard_10019200);
  return local_8;
}



/* ==== FUN_10002125 @ 10002125 ==== 
 * signature: undefined __stdcall FUN_10002125(int * param_1)
 * body: 10002125-10002160
 */

void FUN_10002125(int *param_1)

{
  int iVar1;
  int *local_8;
  
  iVar1 = FUN_10001070(param_1,&DAT_10014890,&DAT_10014520,&local_8);
  if (iVar1 != 0) {
    FUN_10002161(local_8);
    (**(code **)(*local_8 + 8))(local_8);
  }
  return;
}



/* ==== FUN_10002161 @ 10002161 ==== 
 * signature: undefined __stdcall FUN_10002161(int * param_1)
 * body: 10002161-1000217b
 */

void FUN_10002161(int *param_1)

{
  (**(code **)(*param_1 + 0x18))(param_1,3,&stack0x00000008,4,s_showcuecard_10019200);
  return;
}



/* ==== FUN_1000217c @ 1000217c ==== 
 * signature: undefined __stdcall FUN_1000217c(void)
 * body: 1000217c-100021fe;10002207-10002288;1000229a-1000234f;10002361-1000239d;100023a7-100023f9
 */

void FUN_1000217c(void)

{
  undefined4 *puVar1;
  int iVar2;
  CException *pCVar3;
  undefined4 uVar4;
  CWnd *pCVar5;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xfffffc2c;
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  *(undefined4 *)(unaff_EBP + -0x20) = 0;
  *(undefined4 *)(unaff_EBP + -0x18) = 0;
  AFX_EXCEPTION_LINK::AFX_EXCEPTION_LINK((AFX_EXCEPTION_LINK *)(unaff_EBP + -0x6c));
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined1 *)(unaff_EBP + -4) = 1;
  puVar1 = (undefined4 *)**(int **)(unaff_EBP + 8);
  iVar2 = (*(code *)*puVar1)(*(undefined4 *)(unaff_EBP + 8),&DAT_100144a0,unaff_EBP + -0x18);
  *(int *)(unaff_EBP + -0x1c) = iVar2;
  if (iVar2 != 0) {
    pCVar3 = (CException *)FUN_1000adb8(0xc);
    *(CException **)(unaff_EBP + -0x50) = pCVar3;
    *(undefined1 *)(unaff_EBP + -4) = 2;
    if (pCVar3 == (CException *)0x0) {
      pCVar3 = (CException *)0x0;
    }
    else {
      uVar4 = *(undefined4 *)(unaff_EBP + -0x1c);
      *(CException **)(unaff_EBP + -0x5c) = pCVar3;
      CException::CException(pCVar3);
      *(undefined1 *)(unaff_EBP + -4) = 3;
      *(undefined4 *)(pCVar3 + 8) = uVar4;
      *(undefined ***)pCVar3 = &PTR_FUN_10014000;
      *(undefined1 *)(unaff_EBP + -4) = 2;
    }
    *(undefined1 *)(unaff_EBP + -4) = 1;
    *(CException **)(unaff_EBP + -0x54) = pCVar3;
    __CxxThrowException_8(unaff_EBP + -0x54,&DAT_10016f80);
  }
  uVar4 = (*(code *)puVar1[5])(*(undefined4 *)(unaff_EBP + 8),DAT_100191ec,unaff_EBP + -0x20);
  *(undefined4 *)(unaff_EBP + -0x20) = uVar4;
  *(undefined2 *)(unaff_EBP + -0x12) = 0;
  iVar2 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xb8))
                    (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x34);
  *(int *)(unaff_EBP + -0x1c) = iVar2;
  if (iVar2 != 0) {
    pCVar3 = (CException *)FUN_1000adb8(0xc);
    *(CException **)(unaff_EBP + -0x40) = pCVar3;
    *(undefined1 *)(unaff_EBP + -4) = 4;
    if (pCVar3 == (CException *)0x0) {
      pCVar3 = (CException *)0x0;
    }
    else {
      uVar4 = *(undefined4 *)(unaff_EBP + -0x1c);
      *(CException **)(unaff_EBP + -0x4c) = pCVar3;
      CException::CException(pCVar3);
      *(undefined1 *)(unaff_EBP + -4) = 5;
      *(undefined4 *)(pCVar3 + 8) = uVar4;
      *(undefined ***)pCVar3 = &PTR_FUN_10014000;
      *(undefined1 *)(unaff_EBP + -4) = 4;
    }
    *(undefined1 *)(unaff_EBP + -4) = 1;
    *(CException **)(unaff_EBP + -0x44) = pCVar3;
    __CxxThrowException_8(unaff_EBP + -0x44,&DAT_10016f80);
  }
  (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xa8))
            (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -100,unaff_EBP + -0x3c);
  pCVar5 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + -0x3c));
  *(CWnd **)(unaff_EBP + -0x38) = pCVar5;
  FUN_10003662();
  FUN_10002b79();
  *(undefined1 *)(unaff_EBP + -4) = 6;
  uVar4 = FUN_1000e572((CDialog *)(unaff_EBP + -0x3d4));
  *(short *)(unaff_EBP + -0x12) = (short)uVar4;
  iVar2 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xbc))
                    (*(undefined4 *)(unaff_EBP + -0x18),*(undefined4 *)(unaff_EBP + -0x34));
  *(int *)(unaff_EBP + -0x1c) = iVar2;
  if (iVar2 != 0) {
    pCVar3 = (CException *)FUN_1000adb8(0xc);
    *(CException **)(unaff_EBP + -0x24) = pCVar3;
    *(undefined1 *)(unaff_EBP + -4) = 7;
    if (pCVar3 == (CException *)0x0) {
      pCVar3 = (CException *)0x0;
    }
    else {
      uVar4 = *(undefined4 *)(unaff_EBP + -0x1c);
      *(CException **)(unaff_EBP + -0x30) = pCVar3;
      CException::CException(pCVar3);
      *(undefined1 *)(unaff_EBP + -4) = 8;
      *(undefined4 *)(pCVar3 + 8) = uVar4;
      *(undefined ***)pCVar3 = &PTR_FUN_10014000;
      *(undefined1 *)(unaff_EBP + -4) = 7;
    }
    *(undefined1 *)(unaff_EBP + -4) = 6;
    *(CException **)(unaff_EBP + -0x28) = pCVar3;
    __CxxThrowException_8(unaff_EBP + -0x28,&DAT_10016f80);
  }
  FUN_100020b8(*(int **)(unaff_EBP + 8));
  FUN_10002125(*(int **)(unaff_EBP + 8));
  if (*(short *)(unaff_EBP + -0x12) == 0x12d) {
    FUN_1000245c();
  }
  else if (*(short *)(unaff_EBP + -0x12) == 0x12e) {
    FUN_10002804();
  }
  (*(code *)puVar1[6])
            (*(undefined4 *)(unaff_EBP + 8),DAT_100191ec,*(undefined4 *)(unaff_EBP + -0x20));
  (**(code **)(**(int **)(unaff_EBP + -0x18) + 8))(*(undefined4 *)(unaff_EBP + -0x18));
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_100023fa();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10002454();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_100021ff @ 100021ff ==== 
 * signature: undefined __stdcall FUN_100021ff(void)
 * body: 100021ff-10002206
 */

void FUN_100021ff(void)

{
  FUN_1000111a();
  return;
}



/* ==== FUN_10002289 @ 10002289 ==== 
 * signature: undefined __stdcall FUN_10002289(void)
 * body: 10002289-10002291
 */

void FUN_10002289(void)

{
  int unaff_EBP;
  
  FUN_10001107(*(LPVOID *)(unaff_EBP + -0x50));
  return;
}



/* ==== FUN_10002292 @ 10002292 ==== 
 * signature: undefined FUN_10002292(void)
 * body: 10002292-10002299
 */

void FUN_10002292(void)

{
  FUN_1000111a();
  return;
}



/* ==== FUN_10002350 @ 10002350 ==== 
 * signature: undefined __stdcall FUN_10002350(void)
 * body: 10002350-10002358
 */

void FUN_10002350(void)

{
  int unaff_EBP;
  
  FUN_10001107(*(LPVOID *)(unaff_EBP + -0x40));
  return;
}



/* ==== FUN_10002359 @ 10002359 ==== 
 * signature: undefined FUN_10002359(void)
 * body: 10002359-10002360
 */

void FUN_10002359(void)

{
  FUN_1000111a();
  return;
}



/* ==== FUN_1000239e @ 1000239e ==== 
 * signature: undefined __stdcall FUN_1000239e(void)
 * body: 1000239e-100023a6
 */

void FUN_1000239e(void)

{
  int unaff_EBP;
  
  FUN_10001107(*(LPVOID *)(unaff_EBP + -0x24));
  return;
}



/* ==== FUN_100023fa @ 100023fa ==== 
 * signature: undefined __stdcall FUN_100023fa(void)
 * body: 100023fa-10002404
 */

void FUN_100023fa(void)

{
  FUN_10002c82();
  return;
}



/* ==== FUN_10002405 @ 10002405 ==== 
 * signature: undefined4 __stdcall FUN_10002405(void)
 * body: 10002405-10002449
 */

undefined4 FUN_10002405(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x68) = *(undefined4 *)(unaff_EBP + -0x60);
  if (*(int *)(unaff_EBP + -0x20) != 0) {
    (**(code **)(**(int **)(unaff_EBP + 8) + 0x18))
              (*(undefined4 *)(unaff_EBP + 8),DAT_100191ec,*(undefined4 *)(unaff_EBP + -0x20));
  }
  if (*(int *)(unaff_EBP + -0x18) != 0) {
    (**(code **)(**(int **)(unaff_EBP + -0x18) + 8))(*(undefined4 *)(unaff_EBP + -0x18));
  }
  FUN_1000ad6b();
  __CxxThrowException_8(0,0);
  return 0x100023dc;
}



/* ==== FUN_1000244a @ 1000244a ==== 
 * signature: undefined __cdecl FUN_1000244a(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000244a-10002453
 */

void __cdecl
FUN_1000244a(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10002454 @ 10002454 ==== 
 * signature: undefined __stdcall FUN_10002454(void)
 * body: 10002454-1000245b
 */

void FUN_10002454(void)

{
  FUN_10001534();
  return;
}



/* ==== FUN_1000245c @ 1000245c ==== 
 * signature: undefined __stdcall FUN_1000245c(void)
 * body: 1000245c-100024e2;100024ee-1000253b;10002545-100025a5;100025af-100026eb;100026fd-10002798;100027a2-100027bf
 */

void FUN_1000245c(void)

{
  undefined4 *puVar1;
  int iVar2;
  CException *pCVar3;
  uint *puVar4;
  undefined4 uVar5;
  size_t sVar6;
  size_t sVar7;
  uint *puVar8;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffff50;
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  *(undefined4 *)(unaff_EBP + -0x20) = 0;
  AFX_EXCEPTION_LINK::AFX_EXCEPTION_LINK((AFX_EXCEPTION_LINK *)(unaff_EBP + -0xa0));
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined1 *)(unaff_EBP + -4) = 1;
  puVar1 = *(undefined4 **)(unaff_EBP + 8);
  iVar2 = (**(code **)*puVar1)(puVar1,&DAT_100144a0,unaff_EBP + -0x14);
  *(int *)(unaff_EBP + -0x1c) = iVar2;
  if (iVar2 != 0) {
    pCVar3 = (CException *)FUN_1000adb8(0xc);
    *(CException **)(unaff_EBP + -0x78) = pCVar3;
    *(undefined1 *)(unaff_EBP + -4) = 2;
    if (pCVar3 == (CException *)0x0) {
      pCVar3 = (CException *)0x0;
    }
    else {
      uVar5 = *(undefined4 *)(unaff_EBP + -0x1c);
      *(CException **)(unaff_EBP + -0x84) = pCVar3;
      CException::CException(pCVar3);
      *(undefined1 *)(unaff_EBP + -4) = 3;
      *(undefined4 *)(pCVar3 + 8) = uVar5;
      *(undefined ***)pCVar3 = &PTR_FUN_10014000;
      *(undefined1 *)(unaff_EBP + -4) = 2;
    }
    *(undefined1 *)(unaff_EBP + -4) = 1;
    *(CException **)(unaff_EBP + -0x7c) = pCVar3;
    __CxxThrowException_8(unaff_EBP + -0x7c,&DAT_10016f80);
  }
  *(undefined4 *)(unaff_EBP + -0x18) = 0;
  puVar4 = FUN_10001000(0,0xcb);
  *(uint **)(unaff_EBP + -0x18) = puVar4;
  if (puVar4 == (uint *)0x0) {
    pCVar3 = (CException *)FUN_1000adb8(8);
    *(CException **)(unaff_EBP + -0x6c) = pCVar3;
    *(undefined1 *)(unaff_EBP + -4) = 4;
    if (pCVar3 == (CException *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = CException::CException(pCVar3);
    }
    *(undefined1 *)(unaff_EBP + -4) = 1;
    *(undefined4 *)(unaff_EBP + -0x70) = uVar5;
    __CxxThrowException_8(unaff_EBP + -0x70,&DAT_100173a0);
  }
  AFX_EXCEPTION_LINK::AFX_EXCEPTION_LINK((AFX_EXCEPTION_LINK *)(unaff_EBP + -0xa8));
  *(undefined1 *)(unaff_EBP + -4) = 6;
  iVar2 = FUN_1000136f(puVar1);
  if (iVar2 == 1) {
    puVar4 = (uint *)FUN_100013ec();
    if (puVar4 == (uint *)0x0) {
      pCVar3 = (CException *)FUN_1000adb8(8);
      *(CException **)(unaff_EBP + -0x60) = pCVar3;
      *(undefined1 *)(unaff_EBP + -4) = 7;
      if (pCVar3 == (CException *)0x0) {
        uVar5 = 0;
      }
      else {
        uVar5 = CException::CException(pCVar3);
      }
      *(undefined1 *)(unaff_EBP + -4) = 6;
      *(undefined4 *)(unaff_EBP + -100) = uVar5;
      __CxxThrowException_8(unaff_EBP + -100,&DAT_100173a0);
    }
    sVar6 = _strlen((char *)puVar4);
    sVar7 = _strlen(*(char **)(unaff_EBP + -0x18));
    puVar8 = (uint *)FUN_1000adb8(sVar6 + sVar7 + 1);
    FUN_10004530(puVar8,puVar4);
    FUN_10004540(puVar8,*(uint **)(unaff_EBP + -0x18));
    FUN_1000adf8(puVar4);
    FUN_1000adf8(*(LPVOID *)(unaff_EBP + -0x18));
    *(uint **)(unaff_EBP + -0x18) = puVar8;
    *(char **)(unaff_EBP + -0x24) = s_open_window___10019220;
    sVar6 = _strlen(*(char **)(unaff_EBP + -0x24));
    sVar7 = _strlen(*(char **)(unaff_EBP + -0x18));
    puVar4 = (uint *)FUN_1000adb8(sVar6 + sVar7 + 2);
    FUN_10004530(puVar4,*(uint **)(unaff_EBP + -0x24));
    FUN_10004540(puVar4,*(uint **)(unaff_EBP + -0x18));
    FUN_10004540(puVar4,(uint *)&DAT_1001921c);
    (**(code **)(**(int **)(unaff_EBP + -0x14) + 100))
              (*(undefined4 *)(unaff_EBP + -0x14),puVar4,unaff_EBP + -0xb0);
    FUN_1000adf8(puVar4);
    (**(code **)(**(int **)(unaff_EBP + -0x14) + 0x20))
              (*(undefined4 *)(unaff_EBP + -0x14),&DAT_10019218,unaff_EBP + -0x30);
    iVar2 = (**(code **)*puVar1)(puVar1,&DAT_100147c0,unaff_EBP + -0x20);
    *(int *)(unaff_EBP + -0x1c) = iVar2;
    if (iVar2 != 0) {
      pCVar3 = (CException *)FUN_1000adb8(0xc);
      *(CException **)(unaff_EBP + -0x34) = pCVar3;
      *(undefined1 *)(unaff_EBP + -4) = 8;
      if (pCVar3 == (CException *)0x0) {
        pCVar3 = (CException *)0x0;
      }
      else {
        uVar5 = *(undefined4 *)(unaff_EBP + -0x1c);
        *(CException **)(unaff_EBP + -0x40) = pCVar3;
        CException::CException(pCVar3);
        *(undefined1 *)(unaff_EBP + -4) = 9;
        *(undefined4 *)(pCVar3 + 8) = uVar5;
        *(undefined ***)pCVar3 = &PTR_FUN_10014000;
        *(undefined1 *)(unaff_EBP + -4) = 8;
      }
      *(undefined1 *)(unaff_EBP + -4) = 6;
      *(CException **)(unaff_EBP + -0x38) = pCVar3;
      __CxxThrowException_8(unaff_EBP + -0x38,&DAT_10016f80);
    }
    uVar5 = (**(code **)(**(int **)(unaff_EBP + -0x20) + 0x14))
                      (*(undefined4 *)(unaff_EBP + -0x20),*(undefined4 *)(unaff_EBP + -0x30),1,
                       unaff_EBP + -0xb0,0);
    *(undefined4 *)(unaff_EBP + -0x1c) = uVar5;
    (**(code **)(**(int **)(unaff_EBP + -0x14) + 0x30))
              (*(undefined4 *)(unaff_EBP + -0x14),unaff_EBP + -0xb0);
  }
  else {
    iVar2 = FUN_1000136f(puVar1);
    if (iVar2 == 2) {
      _atol(*(char **)(unaff_EBP + -0x18));
      FUN_100028fe();
    }
  }
  *(undefined4 *)(unaff_EBP + -4) = 1;
  FUN_100027d2();
  FUN_1000adf8(*(LPVOID *)(unaff_EBP + -0x18));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_100027f9();
  if (*(int *)(unaff_EBP + -0x14) != 0) {
    (**(code **)(**(int **)(unaff_EBP + -0x14) + 8))(*(undefined4 *)(unaff_EBP + -0x14));
  }
  if (*(int *)(unaff_EBP + -0x20) != 0) {
    (**(code **)(**(int **)(unaff_EBP + -0x20) + 8))(*(undefined4 *)(unaff_EBP + -0x20));
  }
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_100024e3 @ 100024e3 ==== 
 * signature: undefined __stdcall FUN_100024e3(void)
 * body: 100024e3-100024ed
 */

void FUN_100024e3(void)

{
  FUN_1000111a();
  return;
}



/* ==== FUN_1000253c @ 1000253c ==== 
 * signature: undefined __stdcall FUN_1000253c(void)
 * body: 1000253c-10002544
 */

void FUN_1000253c(void)

{
  int unaff_EBP;
  
  FUN_10001107(*(LPVOID *)(unaff_EBP + -0x78));
  return;
}



/* ==== FUN_100025a6 @ 100025a6 ==== 
 * signature: undefined __stdcall FUN_100025a6(void)
 * body: 100025a6-100025ae
 */

void FUN_100025a6(void)

{
  int unaff_EBP;
  
  FUN_10001107(*(LPVOID *)(unaff_EBP + -0x6c));
  return;
}



/* ==== FUN_100026ec @ 100026ec ==== 
 * signature: undefined __stdcall FUN_100026ec(void)
 * body: 100026ec-100026f4
 */

void FUN_100026ec(void)

{
  int unaff_EBP;
  
  FUN_10001107(*(LPVOID *)(unaff_EBP + -0x60));
  return;
}



/* ==== FUN_100026f5 @ 100026f5 ==== 
 * signature: undefined FUN_100026f5(void)
 * body: 100026f5-100026fc
 */

void FUN_100026f5(void)

{
  FUN_1000111a();
  return;
}



/* ==== FUN_10002799 @ 10002799 ==== 
 * signature: undefined __stdcall FUN_10002799(void)
 * body: 10002799-100027a1
 */

void FUN_10002799(void)

{
  int unaff_EBP;
  
  FUN_10001107(*(LPVOID *)(unaff_EBP + -0x34));
  return;
}



/* ==== FUN_100027c0 @ 100027c0 ==== 
 * signature: undefined4 __stdcall FUN_100027c0(void)
 * body: 100027c0-100027d1
 */

undefined4 FUN_100027c0(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0xa4) = *(undefined4 *)(unaff_EBP + -0x8c);
  return 0x10002742;
}



/* ==== FUN_100027d2 @ 100027d2 ==== 
 * signature: undefined __stdcall FUN_100027d2(void)
 * body: 100027d2-100027dc
 */

void FUN_100027d2(void)

{
  FUN_10001534();
  return;
}



/* ==== FUN_100027dd @ 100027dd ==== 
 * signature: undefined4 __stdcall FUN_100027dd(void)
 * body: 100027dd-100027ee
 */

undefined4 FUN_100027dd(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x9c) = *(undefined4 *)(unaff_EBP + -0x88);
  return 0x10002759;
}



/* ==== FUN_100027ef @ 100027ef ==== 
 * signature: undefined __cdecl FUN_100027ef(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100027ef-100027f8
 */

void __cdecl
FUN_100027ef(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100027f9 @ 100027f9 ==== 
 * signature: undefined __stdcall FUN_100027f9(void)
 * body: 100027f9-10002803
 */

void FUN_100027f9(void)

{
  FUN_10001534();
  return;
}



/* ==== FUN_10002804 @ 10002804 ==== 
 * signature: undefined __stdcall FUN_10002804(void)
 * body: 10002804-100028bd
 */

void FUN_10002804(void)

{
  uint *puVar1;
  CException *this;
  undefined4 uVar2;
  long lVar3;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffc8;
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  AFX_EXCEPTION_LINK::AFX_EXCEPTION_LINK((AFX_EXCEPTION_LINK *)(unaff_EBP + -0x38));
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined1 *)(unaff_EBP + -4) = 1;
  puVar1 = FUN_10001000(0,0xca);
  *(uint **)(unaff_EBP + -0x14) = puVar1;
  if (puVar1 == (uint *)0x0) {
    this = (CException *)FUN_1000adb8(8);
    *(CException **)(unaff_EBP + -0x20) = this;
    *(undefined1 *)(unaff_EBP + -4) = 2;
    uVar2 = 0;
    if (this != (CException *)0x0) {
      uVar2 = CException::CException(this);
    }
    *(undefined1 *)(unaff_EBP + -4) = 1;
    *(undefined4 *)(unaff_EBP + -0x24) = uVar2;
    __CxxThrowException_8(unaff_EBP + -0x24,&DAT_100173a0);
  }
  lVar3 = _atol(*(char **)(unaff_EBP + -0x14));
  *(long *)(unaff_EBP + -0x18) = lVar3;
  FUN_1000adf8(*(LPVOID *)(unaff_EBP + -0x14));
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  FUN_100028fe();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_100028f6();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_100028be @ 100028be ==== 
 * signature: undefined __stdcall FUN_100028be(void)
 * body: 100028be-100028c6
 */

void FUN_100028be(void)

{
  int unaff_EBP;
  
  FUN_10001107(*(LPVOID *)(unaff_EBP + -0x20));
  return;
}



/* ==== FUN_100028c7 @ 100028c7 ==== 
 * signature: undefined FUN_100028c7(void)
 * body: 100028c7-100028eb
 */

undefined4 FUN_100028c7(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x34) = *(undefined4 *)(unaff_EBP + -0x2c);
  FUN_1000adf8(*(LPVOID *)(unaff_EBP + -0x14));
  FUN_1000ad6b();
  __CxxThrowException_8(0,0);
  return 0x100028a0;
}



/* ==== FUN_100028ec @ 100028ec ==== 
 * signature: undefined __cdecl FUN_100028ec(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100028ec-100028f5
 */

void __cdecl
FUN_100028ec(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100028f6 @ 100028f6 ==== 
 * signature: undefined __stdcall FUN_100028f6(void)
 * body: 100028f6-100028fd
 */

void FUN_100028f6(void)

{
  FUN_10001534();
  return;
}



/* ==== FUN_100028fe @ 100028fe ==== 
 * signature: undefined __stdcall FUN_100028fe(void)
 * body: 100028fe-10002981;1000298a-100029cd;100029d7-10002a20;10002a2a-10002ac1;10002acb-10002b1a
 */

void FUN_100028fe(void)

{
  int iVar1;
  CException *pCVar2;
  undefined4 uVar3;
  uint *puVar4;
  size_t sVar5;
  size_t sVar6;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  UINT uCommand;
  ULONG_PTR dwData;
  
  FUN_10004bd8();
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffff88;
  *(undefined4 *)(unaff_EBP + -0x24) = 0;
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  *(undefined4 *)(unaff_EBP + -0x20) = 0;
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  *(undefined4 *)(unaff_EBP + -0x18) = 0;
  AFX_EXCEPTION_LINK::AFX_EXCEPTION_LINK((AFX_EXCEPTION_LINK *)(unaff_EBP + -0x78));
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined1 *)(unaff_EBP + -4) = 1;
  iVar1 = (**(code **)**(undefined4 **)(unaff_EBP + 8))
                    (*(undefined4 **)(unaff_EBP + 8),&DAT_100144a0,unaff_EBP + -0x14);
  *(int *)(unaff_EBP + -0x24) = iVar1;
  if (iVar1 != 0) {
    pCVar2 = (CException *)FUN_1000adb8(0xc);
    *(CException **)(unaff_EBP + -0x50) = pCVar2;
    *(undefined1 *)(unaff_EBP + -4) = 2;
    if (pCVar2 == (CException *)0x0) {
      pCVar2 = (CException *)0x0;
    }
    else {
      uVar3 = *(undefined4 *)(unaff_EBP + -0x24);
      *(CException **)(unaff_EBP + -0x5c) = pCVar2;
      CException::CException(pCVar2);
      *(undefined1 *)(unaff_EBP + -4) = 3;
      *(undefined4 *)(pCVar2 + 8) = uVar3;
      *(undefined ***)pCVar2 = &PTR_FUN_10014000;
      *(undefined1 *)(unaff_EBP + -4) = 2;
    }
    *(undefined1 *)(unaff_EBP + -4) = 1;
    *(CException **)(unaff_EBP + -0x54) = pCVar2;
    __CxxThrowException_8(unaff_EBP + -0x54,&DAT_10016f80);
  }
  iVar1 = FUN_100013ec();
  *(int *)(unaff_EBP + -0x20) = iVar1;
  if (iVar1 == 0) {
    pCVar2 = (CException *)FUN_1000adb8(8);
    *(CException **)(unaff_EBP + -0x44) = pCVar2;
    *(undefined1 *)(unaff_EBP + -4) = 4;
    if (pCVar2 == (CException *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = CException::CException(pCVar2);
    }
    *(undefined1 *)(unaff_EBP + -4) = 1;
    *(undefined4 *)(unaff_EBP + -0x48) = uVar3;
    __CxxThrowException_8(unaff_EBP + -0x48,&DAT_100173a0);
  }
  puVar4 = FUN_10001000(0,0xc9);
  *(uint **)(unaff_EBP + -0x1c) = puVar4;
  if (puVar4 == (uint *)0x0) {
    pCVar2 = (CException *)FUN_1000adb8(8);
    *(CException **)(unaff_EBP + -0x38) = pCVar2;
    *(undefined1 *)(unaff_EBP + -4) = 5;
    if (pCVar2 == (CException *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = CException::CException(pCVar2);
    }
    *(undefined1 *)(unaff_EBP + -4) = 1;
    *(undefined4 *)(unaff_EBP + -0x3c) = uVar3;
    __CxxThrowException_8(unaff_EBP + -0x3c,&DAT_100173a0);
  }
  sVar5 = _strlen(*(char **)(unaff_EBP + -0x1c));
  sVar6 = _strlen(*(char **)(unaff_EBP + -0x20));
  puVar4 = (uint *)FUN_1000adb8(sVar5 + sVar6 + 1);
  *(uint **)(unaff_EBP + -0x18) = puVar4;
  FUN_10004530(puVar4,*(uint **)(unaff_EBP + -0x20));
  FUN_10004540(*(uint **)(unaff_EBP + -0x18),*(uint **)(unaff_EBP + -0x1c));
  FUN_1000adf8(*(LPVOID *)(unaff_EBP + -0x20));
  *(undefined4 *)(unaff_EBP + -0x20) = 0;
  FUN_1000adf8(*(LPVOID *)(unaff_EBP + -0x1c));
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  (**(code **)(**(int **)(unaff_EBP + -0x14) + 0xa8))
            (*(undefined4 *)(unaff_EBP + -0x14),unaff_EBP + -0x6c,unaff_EBP + -0x28);
  dwData = *(ULONG_PTR *)(unaff_EBP + 0xc);
  if (dwData == 0) {
    dwData = 0;
    uCommand = 3;
  }
  else {
    uCommand = 1;
  }
  WinHelpA(*(HWND *)(unaff_EBP + -0x28),*(LPCSTR *)(unaff_EBP + -0x18),uCommand,dwData);
  FUN_1000adf8(*(LPVOID *)(unaff_EBP + -0x18));
  *(undefined4 *)(unaff_EBP + -0x18) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10002b71();
  if (*(int *)(unaff_EBP + -0x14) != 0) {
    (**(code **)(**(int **)(unaff_EBP + -0x14) + 8))(*(undefined4 *)(unaff_EBP + -0x14));
  }
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_10002982 @ 10002982 ==== 
 * signature: undefined __stdcall FUN_10002982(void)
 * body: 10002982-10002989
 */

void FUN_10002982(void)

{
  FUN_1000111a();
  return;
}



/* ==== FUN_100029ce @ 100029ce ==== 
 * signature: undefined __stdcall FUN_100029ce(void)
 * body: 100029ce-100029d6
 */

void FUN_100029ce(void)

{
  int unaff_EBP;
  
  FUN_10001107(*(LPVOID *)(unaff_EBP + -0x50));
  return;
}



/* ==== FUN_10002a21 @ 10002a21 ==== 
 * signature: undefined __stdcall FUN_10002a21(void)
 * body: 10002a21-10002a29
 */

void FUN_10002a21(void)

{
  int unaff_EBP;
  
  FUN_10001107(*(LPVOID *)(unaff_EBP + -0x44));
  return;
}



/* ==== FUN_10002ac2 @ 10002ac2 ==== 
 * signature: undefined __stdcall FUN_10002ac2(void)
 * body: 10002ac2-10002aca
 */

void FUN_10002ac2(void)

{
  int unaff_EBP;
  
  FUN_10001107(*(LPVOID *)(unaff_EBP + -0x38));
  return;
}



/* ==== FUN_10002b1b @ 10002b1b ==== 
 * signature: undefined4 __stdcall FUN_10002b1b(void)
 * body: 10002b1b-10002b66
 */

undefined4 FUN_10002b1b(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x74) = *(undefined4 *)(unaff_EBP + -0x60);
  FUN_1000adf8(*(LPVOID *)(unaff_EBP + -0x20));
  FUN_1000adf8(*(LPVOID *)(unaff_EBP + -0x1c));
  FUN_1000adf8(*(LPVOID *)(unaff_EBP + -0x18));
  if (*(int *)(unaff_EBP + -0x14) != 0) {
    (**(code **)(**(int **)(unaff_EBP + -0x14) + 8))(*(undefined4 *)(unaff_EBP + -0x14));
  }
  FUN_1000ad6b();
  __CxxThrowException_8(0,0);
  return 0x10002aec;
}



/* ==== FUN_10002b67 @ 10002b67 ==== 
 * signature: undefined __cdecl FUN_10002b67(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10002b67-10002b70
 */

void __cdecl
FUN_10002b67(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10002b71 @ 10002b71 ==== 
 * signature: undefined __stdcall FUN_10002b71(void)
 * body: 10002b71-10002b78
 */

void FUN_10002b71(void)

{
  FUN_10001534();
  return;
}



/* ==== FUN_10002b79 @ 10002b79 ==== 
 * signature: CDialog * __stdcall FUN_10002b79(void)
 * body: 10002b79-10002c01
 */

CDialog * FUN_10002b79(void)

{
  CDialog *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(CDialog **)(unaff_EBP + -0x10) = this;
  CDialog::CDialog(this,(char *)0x12c,*(CWnd **)(unaff_EBP + 8));
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_1000319a();
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_1000319a();
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_1000319a();
  *(undefined1 *)(unaff_EBP + -4) = 3;
  FUN_10002ef4();
  *(undefined1 *)(unaff_EBP + -4) = 4;
  *(undefined4 *)(this + 0x364) = *(undefined4 *)(unaff_EBP + 0xc);
  *(undefined ***)this = &PTR_FUN_100140c0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return this;
}



/* ==== FUN_10002c02 @ 10002c02 ==== 
 * signature: undefined __stdcall FUN_10002c02(void)
 * body: 10002c02-10002c0f
 */

void FUN_10002c02(void)

{
  FUN_10002fb1();
  return;
}



/* ==== FUN_10002c10 @ 10002c10 ==== 
 * signature: undefined FUN_10002c10(void)
 * body: 10002c10-10002c1d
 */

void FUN_10002c10(void)

{
  int unaff_EBP;
  
  CCommandLineInfo::~CCommandLineInfo((CCommandLineInfo *)(*(int *)(unaff_EBP + -0x10) + 0x21c));
  return;
}



/* ==== FUN_10002c1e @ 10002c1e ==== 
 * signature: undefined FUN_10002c1e(void)
 * body: 10002c1e-10002c2b
 */

void FUN_10002c1e(void)

{
  int unaff_EBP;
  
  CCommandLineInfo::~CCommandLineInfo((CCommandLineInfo *)(*(int *)(unaff_EBP + -0x10) + 0x13c));
  return;
}



/* ==== FUN_10002c2c @ 10002c2c ==== 
 * signature: undefined FUN_10002c2c(void)
 * body: 10002c2c-10002c36
 */

void FUN_10002c2c(void)

{
  int unaff_EBP;
  
  CCommandLineInfo::~CCommandLineInfo((CCommandLineInfo *)(*(int *)(unaff_EBP + -0x10) + 0x5c));
  return;
}



/* ==== FUN_10002c37 @ 10002c37 ==== 
 * signature: undefined __cdecl FUN_10002c37(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10002c37-10002c40
 */

void __cdecl
FUN_10002c37(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10002c41 @ 10002c41 ==== 
 * signature: undefined __stdcall FUN_10002c41(void)
 * body: 10002c41-10002c48
 */

void FUN_10002c41(void)

{
  FUN_1000e1fb();
  return;
}



/* ==== FUN_10002c49 @ 10002c49 ==== 
 * signature: undefined __stdcall FUN_10002c49(void)
 * body: 10002c49-10002c4b
 */

void FUN_10002c49(void)

{
  return;
}



/* ==== FUN_10002c4c @ 10002c4c ==== 
 * signature: undefined __fastcall FUN_10002c4c(int param_1)
 * body: 10002c4c-10002c57
 */

void __fastcall FUN_10002c4c(int param_1)

{
  EnableWindow(*(HWND *)(param_1 + 0x1c),0);
  return;
}



/* ==== FUN_10002c58 @ 10002c58 ==== 
 * signature: undefined __fastcall FUN_10002c58(int param_1)
 * body: 10002c58-10002c63
 */

void __fastcall FUN_10002c58(int param_1)

{
  EnableWindow(*(HWND *)(param_1 + 0x1c),1);
  return;
}



/* ==== FUN_10002c64 @ 10002c64 ==== 
 * signature: LPVOID __thiscall FUN_10002c64(void * this, byte param_1)
 * body: 10002c64-10002c81
 */

LPVOID __thiscall FUN_10002c64(void *this,byte param_1)

{
  FUN_10002c82();
  if ((param_1 & 1) != 0) {
    FUN_1000adf8(this);
  }
  return this;
}



/* ==== FUN_10002c82 @ 10002c82 ==== 
 * signature: undefined __stdcall FUN_10002c82(void)
 * body: 10002c82-10002cec
 */

void FUN_10002c82(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *extraout_ECX = &PTR_FUN_100140c0;
  *(undefined4 *)(unaff_EBP + -4) = 4;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  if ((int *)extraout_ECX[0xd9] != (int *)0x0) {
    (**(code **)(*(int *)extraout_ECX[0xd9] + 4))(1);
  }
  *(undefined1 *)(unaff_EBP + -4) = 3;
  FUN_10002ced();
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_10002cfb();
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_10002d09();
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_10002d17();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10002d2c();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_10002ced @ 10002ced ==== 
 * signature: undefined __stdcall FUN_10002ced(void)
 * body: 10002ced-10002cfa
 */

void FUN_10002ced(void)

{
  FUN_10002fb1();
  return;
}



/* ==== FUN_10002cfb @ 10002cfb ==== 
 * signature: undefined __stdcall FUN_10002cfb(void)
 * body: 10002cfb-10002d08
 */

void FUN_10002cfb(void)

{
  int unaff_EBP;
  
  CCommandLineInfo::~CCommandLineInfo((CCommandLineInfo *)(*(int *)(unaff_EBP + -0x10) + 0x21c));
  return;
}



/* ==== FUN_10002d09 @ 10002d09 ==== 
 * signature: undefined __stdcall FUN_10002d09(void)
 * body: 10002d09-10002d16
 */

void FUN_10002d09(void)

{
  int unaff_EBP;
  
  CCommandLineInfo::~CCommandLineInfo((CCommandLineInfo *)(*(int *)(unaff_EBP + -0x10) + 0x13c));
  return;
}



/* ==== FUN_10002d17 @ 10002d17 ==== 
 * signature: undefined __stdcall FUN_10002d17(void)
 * body: 10002d17-10002d21
 */

void FUN_10002d17(void)

{
  int unaff_EBP;
  
  CCommandLineInfo::~CCommandLineInfo((CCommandLineInfo *)(*(int *)(unaff_EBP + -0x10) + 0x5c));
  return;
}



/* ==== FUN_10002d22 @ 10002d22 ==== 
 * signature: undefined __cdecl FUN_10002d22(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10002d22-10002d2b
 */

void __cdecl
FUN_10002d22(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10002d2c @ 10002d2c ==== 
 * signature: undefined __stdcall FUN_10002d2c(void)
 * body: 10002d2c-10002d33
 */

void FUN_10002d2c(void)

{
  FUN_1000e1fb();
  return;
}



/* ==== FUN_10002d34 @ 10002d34 ==== 
 * signature: undefined4 __fastcall FUN_10002d34(CWnd * param_1)
 * body: 10002d34-10002dca
 */

undefined4 __fastcall FUN_10002d34(CWnd *param_1)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  (**(code **)(*(int *)(param_1 + 0x2fc) + 0xbc))
            (s_BACKGROUND_10019230,0x4000000,&local_14,param_1,0x12f,
             *(undefined4 *)(param_1 + 0x364));
  CWnd::ShowWindow(param_1 + 0x2fc,1);
  FUN_1000333f();
  FUN_1000333f();
  FUN_1000333f();
  FUN_10002e8e(param_1);
  return 1;
}



/* ==== FUN_10002dcb @ 10002dcb ==== 
 * signature: undefined __fastcall FUN_10002dcb(int * param_1)
 * body: 10002dcb-10002de7
 */

void __fastcall FUN_10002dcb(int *param_1)

{
  (**(code **)(*param_1 + 0xd4))(300);
  FUN_1000e693(param_1,300);
  return;
}



/* ==== FUN_10002de8 @ 10002de8 ==== 
 * signature: undefined __fastcall FUN_10002de8(int * param_1)
 * body: 10002de8-10002e04
 */

void __fastcall FUN_10002de8(int *param_1)

{
  (**(code **)(*param_1 + 0xd4))(300);
  FUN_1000e693(param_1,300);
  return;
}



/* ==== FUN_10002e05 @ 10002e05 ==== 
 * signature: undefined4 __thiscall FUN_10002e05(void * this, uint param_1, int param_2)
 * body: 10002e05-10002e3d
 */

undefined4 __thiscall FUN_10002e05(void *this,uint param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  if ((((short)(param_1 >> 0x10) == 0) && (uVar1 = param_1 & 0xffff, 299 < uVar1)) &&
     (uVar1 < 0x12f)) {
    FUN_1000e693(this,uVar1);
    uVar2 = 1;
  }
  else {
    uVar2 = FUN_1000cabf(this,param_1,param_2);
  }
  return uVar2;
}



/* ==== FUN_10002e3e @ 10002e3e ==== 
 * signature: undefined __thiscall FUN_10002e3e(void * this, int param_1)
 * body: 10002e3e-10002e8d
 */

void __thiscall FUN_10002e3e(void *this,int param_1)

{
  int iVar1;
  DWORD DVar2;
  DWORD DVar3;
  
  iVar1 = FUN_1000e961(this,param_1);
  if (iVar1 != 0) {
    SendMessageA(*(HWND *)(iVar1 + 0x1c),0xf3,1,0);
    DVar2 = GetTickCount();
    do {
      DVar3 = GetTickCount();
    } while (DVar3 < DVar2 + 300);
    SendMessageA(*(HWND *)(iVar1 + 0x1c),0xf3,0,0);
  }
  return;
}



/* ==== FUN_10002e8e @ 10002e8e ==== 
 * signature: undefined __fastcall FUN_10002e8e(CWnd * param_1)
 * body: 10002e8e-10002ef3
 */

void __fastcall FUN_10002e8e(CWnd *param_1)

{
  HWND pHVar1;
  CWnd *pCVar2;
  tagRECT local_24;
  tagRECT local_14;
  
  pHVar1 = GetDesktopWindow();
  pCVar2 = CWnd::FromHandle(pHVar1);
  GetWindowRect(*(HWND *)(pCVar2 + 0x1c),&local_14);
  GetWindowRect(*(HWND *)(param_1 + 0x1c),&local_24);
  CWnd::SetWindowPos(param_1,(CWnd *)0x0,
                     (((local_24.left - local_24.right) - local_14.left) + local_14.right) / 2,
                     (((local_24.top - local_24.bottom) - local_14.top) + local_14.bottom) / 2,0,0,
                     0x1d);
  return;
}



/* ==== FUN_10002ef4 @ 10002ef4 ==== 
 * signature: CWnd * __stdcall FUN_10002ef4(void)
 * body: 10002ef4-10002f4f
 */

CWnd * FUN_10002ef4(void)

{
  CWnd *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(CWnd **)(unaff_EBP + -0x10) = this;
  CWnd::CWnd(this);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  *(undefined ***)this = &PTR_FUN_100155ac;
  FUN_10001b27();
  *(undefined1 *)(unaff_EBP + -4) = 2;
  *(undefined4 *)(this + 100) = 0;
  *(undefined ***)this = &PTR_FUN_10014198;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return this;
}



/* ==== FUN_10002f50 @ 10002f50 ==== 
 * signature: undefined __stdcall FUN_10002f50(void)
 * body: 10002f50-10002f5a
 */

void FUN_10002f50(void)

{
  FUN_10001c77();
  return;
}



/* ==== FUN_10002f5b @ 10002f5b ==== 
 * signature: undefined FUN_10002f5b(void)
 * body: 10002f5b-10002f62
 */

void FUN_10002f5b(void)

{
  int unaff_EBP;
  
  CWnd::~CWnd(*(CWnd **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_10002f63 @ 10002f63 ==== 
 * signature: undefined __cdecl FUN_10002f63(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10002f63-10002f6c
 */

void __cdecl
FUN_10002f63(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10002f6d @ 10002f6d ==== 
 * signature: undefined __stdcall FUN_10002f6d(void)
 * body: 10002f6d-10002f74
 */

void FUN_10002f6d(void)

{
  FUN_100110cc();
  return;
}



/* ==== FUN_10002f75 @ 10002f75 ==== 
 * signature: LPVOID __thiscall FUN_10002f75(void * this, byte param_1)
 * body: 10002f75-10002f92
 */

LPVOID __thiscall FUN_10002f75(void *this,byte param_1)

{
  FUN_100110cc();
  if ((param_1 & 1) != 0) {
    FUN_1000adf8(this);
  }
  return this;
}



/* ==== FUN_10002f93 @ 10002f93 ==== 
 * signature: LPVOID __thiscall FUN_10002f93(void * this, byte param_1)
 * body: 10002f93-10002fb0
 */

LPVOID __thiscall FUN_10002f93(void *this,byte param_1)

{
  FUN_10002fb1();
  if ((param_1 & 1) != 0) {
    FUN_1000adf8(this);
  }
  return this;
}



/* ==== FUN_10002fb1 @ 10002fb1 ==== 
 * signature: undefined __stdcall FUN_10002fb1(void)
 * body: 10002fb1-10002fec
 */

void FUN_10002fb1(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_10014198;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_10002fed();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10003002();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_10002fed @ 10002fed ==== 
 * signature: undefined __stdcall FUN_10002fed(void)
 * body: 10002fed-10002ff7
 */

void FUN_10002fed(void)

{
  FUN_10001c77();
  return;
}



/* ==== FUN_10002ff8 @ 10002ff8 ==== 
 * signature: undefined __cdecl FUN_10002ff8(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10002ff8-10003001
 */

void __cdecl
FUN_10002ff8(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10003002 @ 10003002 ==== 
 * signature: undefined __stdcall FUN_10003002(void)
 * body: 10003002-10003009
 */

void FUN_10003002(void)

{
  FUN_100110cc();
  return;
}



/* ==== FUN_1000300a @ 1000300a ==== 
 * signature: undefined4 __thiscall FUN_1000300a(void * this, ushort param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 1000300a-10003047
 */

undefined4 __thiscall
FUN_1000300a(void *this,ushort param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  FUN_100110aa(this,&DAT_1001923c,param_2,param_3,param_4,param_5);
  FUN_10001cff((void *)((int)this + 0x3c),param_1);
  *(undefined4 *)((int)this + 100) = param_6;
  FUN_10003086(this);
  return 1;
}



/* ==== FUN_10003048 @ 10003048 ==== 
 * signature: undefined4 __thiscall FUN_10003048(void * this, LPCSTR param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 10003048-10003085
 */

undefined4 __thiscall
FUN_10003048(void *this,LPCSTR param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  FUN_100110aa(this,&DAT_1001923c,param_2,param_3,param_4,param_5);
  FUN_10001d42((void *)((int)this + 0x3c),param_1);
  *(undefined4 *)((int)this + 100) = param_6;
  FUN_10003086(this);
  return 1;
}



/* ==== FUN_10003086 @ 10003086 ==== 
 * signature: undefined __fastcall FUN_10003086(CWnd * param_1)
 * body: 10003086-100030c3
 */

void __fastcall FUN_10003086(CWnd *param_1)

{
  int iVar1;
  int unaff_ESI;
  int local_8 [2];
  
  iVar1 = FUN_10001df9((int)(param_1 + 0x3c));
  if (iVar1 != 0) {
    (**(code **)(*(int *)(param_1 + 0x3c) + 0x14))(local_8);
    CWnd::SetWindowPos(param_1,(CWnd *)0x0,-1,-1,unaff_ESI,local_8[0],0x1e);
  }
  return;
}



/* ==== FUN_100030c4 @ 100030c4 ==== 
 * signature: undefined __stdcall FUN_100030c4(void)
 * body: 100030c4-1000317c
 */

void FUN_100030c4(void)

{
  int iVar1;
  CPalette *pCVar2;
  CWnd *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  iVar1 = FUN_10001df9((int)(extraout_ECX + 0x3c));
  if (iVar1 != 0) {
    CPaintDC::CPaintDC((CPaintDC *)(unaff_EBP + -0x70),extraout_ECX);
    *(undefined4 *)(unaff_EBP + -4) = 0;
    GetClientRect(*(HWND *)(extraout_ECX + 0x1c),(LPRECT)(unaff_EBP + -0x1c));
    if (*(CPalette **)(extraout_ECX + 100) == (CPalette *)0x0) {
      pCVar2 = FUN_10002053((CDC *)(unaff_EBP + -0x70),0);
    }
    else {
      pCVar2 = CDC::SelectPalette((CDC *)(unaff_EBP + -0x70),*(CPalette **)(extraout_ECX + 100),0);
      RealizePalette(*(HDC *)(unaff_EBP + -0x6c));
    }
    (**(code **)(*(int *)(extraout_ECX + 0x3c) + 0x18))(unaff_EBP + -0x70,unaff_EBP + -0x1c);
    if (pCVar2 != (CPalette *)0x0) {
      pCVar2 = CDC::SelectPalette((CDC *)(unaff_EBP + -0x70),pCVar2,0);
      if ((*(int *)(extraout_ECX + 100) == 0) && (pCVar2 != (CPalette *)0x0)) {
        (**(code **)(*(int *)pCVar2 + 4))(1);
      }
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_10003187();
  }
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_1000317d @ 1000317d ==== 
 * signature: undefined __cdecl FUN_1000317d(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000317d-10003186
 */

void __cdecl
FUN_1000317d(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10003187 @ 10003187 ==== 
 * signature: undefined __stdcall FUN_10003187(void)
 * body: 10003187-1000318e
 */

void FUN_10003187(void)

{
  int unaff_EBP;
  
  CPaintDC::~CPaintDC((CPaintDC *)(unaff_EBP + -0x70));
  return;
}



/* ==== thunk_FUN_100030c4 @ 1000318f ==== 
 * signature: undefined __stdcall thunk_FUN_100030c4(void)
 * body: 1000318f-10003193
 * thunk to: FUN_100030c4
 */

void thunk_FUN_100030c4(void)

{
  int iVar1;
  CPalette *pCVar2;
  CWnd *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  iVar1 = FUN_10001df9((int)(extraout_ECX + 0x3c));
  if (iVar1 != 0) {
    CPaintDC::CPaintDC((CPaintDC *)(unaff_EBP + -0x70),extraout_ECX);
    *(undefined4 *)(unaff_EBP + -4) = 0;
    GetClientRect(*(HWND *)(extraout_ECX + 0x1c),(LPRECT)(unaff_EBP + -0x1c));
    if (*(CPalette **)(extraout_ECX + 100) == (CPalette *)0x0) {
      pCVar2 = FUN_10002053((CDC *)(unaff_EBP + -0x70),0);
    }
    else {
      pCVar2 = CDC::SelectPalette((CDC *)(unaff_EBP + -0x70),*(CPalette **)(extraout_ECX + 100),0);
      RealizePalette(*(HDC *)(unaff_EBP + -0x6c));
    }
    (**(code **)(*(int *)(extraout_ECX + 0x3c) + 0x18))(unaff_EBP + -0x70,unaff_EBP + -0x1c);
    if (pCVar2 != (CPalette *)0x0) {
      pCVar2 = CDC::SelectPalette((CDC *)(unaff_EBP + -0x70),pCVar2,0);
      if ((*(int *)(extraout_ECX + 100) == 0) && (pCVar2 != (CPalette *)0x0)) {
        (**(code **)(*(int *)pCVar2 + 4))(1);
      }
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_10003187();
  }
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_10003194 @ 10003194 ==== 
 * signature: undefined * * __stdcall FUN_10003194(void)
 * body: 10003194-10003199
 */

undefined ** FUN_10003194(void)

{
  return &PTR_PTR_10014088;
}



/* ==== FUN_1000319a @ 1000319a ==== 
 * signature: CWnd * __stdcall FUN_1000319a(void)
 * body: 1000319a-1000321c
 */

CWnd * FUN_1000319a(void)

{
  CWnd *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(CWnd **)(unaff_EBP + -0x10) = this;
  CWnd::CWnd(this);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined ***)this = &PTR_FUN_1001566c;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  FUN_10001b27();
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_10001b27();
  *(undefined1 *)(unaff_EBP + -4) = 3;
  FUN_10001b27();
  *(undefined1 *)(unaff_EBP + -4) = 4;
  FUN_10001b27();
  *(undefined1 *)(unaff_EBP + -4) = 5;
  *(undefined ***)this = &PTR_FUN_10014260;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return this;
}



/* ==== FUN_1000321d @ 1000321d ==== 
 * signature: undefined __stdcall FUN_1000321d(void)
 * body: 1000321d-1000322a
 */

void FUN_1000321d(void)

{
  FUN_10001c77();
  return;
}



/* ==== FUN_1000322b @ 1000322b ==== 
 * signature: undefined FUN_1000322b(void)
 * body: 1000322b-10003238
 */

void FUN_1000322b(void)

{
  FUN_10001c77();
  return;
}



/* ==== FUN_10003239 @ 10003239 ==== 
 * signature: undefined FUN_10003239(void)
 * body: 10003239-10003243
 */

void FUN_10003239(void)

{
  FUN_10001c77();
  return;
}



/* ==== FUN_10003244 @ 10003244 ==== 
 * signature: undefined FUN_10003244(void)
 * body: 10003244-1000324e
 */

void FUN_10003244(void)

{
  FUN_10001c77();
  return;
}



/* ==== FUN_1000324f @ 1000324f ==== 
 * signature: undefined FUN_1000324f(void)
 * body: 1000324f-10003256
 */

void FUN_1000324f(void)

{
  int unaff_EBP;
  
  CWnd::~CWnd(*(CWnd **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_10003257 @ 10003257 ==== 
 * signature: undefined __cdecl FUN_10003257(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10003257-10003260
 */

void __cdecl
FUN_10003257(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10003261 @ 10003261 ==== 
 * signature: undefined __stdcall FUN_10003261(void)
 * body: 10003261-10003268
 */

void FUN_10003261(void)

{
  FUN_10011119();
  return;
}



/* ==== FUN_10003269 @ 10003269 ==== 
 * signature: LPVOID __thiscall FUN_10003269(void * this, byte param_1)
 * body: 10003269-10003286
 */

LPVOID __thiscall FUN_10003269(void *this,byte param_1)

{
  FUN_10011119();
  if ((param_1 & 1) != 0) {
    FUN_1000adf8(this);
  }
  return this;
}



/* ==== CCommandLineInfo::`scalar_deleting_destructor' @ 10003287 ==== 
 * signature: void * __thiscall `scalar_deleting_destructor'(CCommandLineInfo * this, uint param_1)
 * body: 10003287-100032a4
 * note: Library Function - Single Match  public: virtual void * __thiscall CCommandLineInfo::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall CCommandLineInfo::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * __thiscall
CCommandLineInfo::_scalar_deleting_destructor_(CCommandLineInfo *this,uint param_1)

{
  ~CCommandLineInfo(this);
  if ((param_1 & 1) != 0) {
    FUN_1000adf8(this);
  }
  return this;
}



/* ==== CCommandLineInfo::~CCommandLineInfo @ 100032a5 ==== 
 * signature: void __thiscall ~CCommandLineInfo(CCommandLineInfo * this)
 * body: 100032a5-100032fa
 * note: Library Function - Single Match  public: virtual __thiscall CCommandLineInfo::~CCommandLineInfo(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall CCommandLineInfo::~CCommandLineInfo(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CCommandLineInfo::~CCommandLineInfo(CCommandLineInfo *this)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *extraout_ECX = &PTR_FUN_10014260;
  *(undefined4 *)(unaff_EBP + -4) = 3;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_100032fb();
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_10003309();
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_10003317();
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_10003322();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10003337();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_100032fb @ 100032fb ==== 
 * signature: undefined __stdcall FUN_100032fb(void)
 * body: 100032fb-10003308
 */

void FUN_100032fb(void)

{
  FUN_10001c77();
  return;
}



/* ==== FUN_10003309 @ 10003309 ==== 
 * signature: undefined __stdcall FUN_10003309(void)
 * body: 10003309-10003316
 */

void FUN_10003309(void)

{
  FUN_10001c77();
  return;
}



/* ==== FUN_10003317 @ 10003317 ==== 
 * signature: undefined __stdcall FUN_10003317(void)
 * body: 10003317-10003321
 */

void FUN_10003317(void)

{
  FUN_10001c77();
  return;
}



/* ==== FUN_10003322 @ 10003322 ==== 
 * signature: undefined __stdcall FUN_10003322(void)
 * body: 10003322-1000332c
 */

void FUN_10003322(void)

{
  FUN_10001c77();
  return;
}



/* ==== FUN_1000332d @ 1000332d ==== 
 * signature: undefined __cdecl FUN_1000332d(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000332d-10003336
 */

void __cdecl
FUN_1000332d(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10003337 @ 10003337 ==== 
 * signature: undefined __stdcall FUN_10003337(void)
 * body: 10003337-1000333e
 */

void FUN_10003337(void)

{
  FUN_10011119();
  return;
}



/* ==== FUN_1000333f @ 1000333f ==== 
 * signature: undefined4 __stdcall FUN_1000333f(void)
 * body: 1000333f-1000345b
 */

undefined4 FUN_1000333f(void)

{
  CWnd *pCVar1;
  int iVar2;
  undefined4 uVar3;
  void *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(void **)(unaff_EBP + -0x14) = this;
  iVar2 = FUN_100111e3(this,*(int *)(unaff_EBP + 8),*(int *)(unaff_EBP + 0xc));
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_1000e9ed(*(void **)(unaff_EBP + -0x14),0,0x4000000,0);
    FUN_1000f0b8((undefined4 *)(unaff_EBP + -0x10));
    *(undefined4 *)(unaff_EBP + -4) = 0;
    CWnd::GetWindowTextA(*(CWnd **)(unaff_EBP + -0x14),(CString *)(unaff_EBP + -0x10));
    FUN_1000f2bd();
    *(undefined1 *)(unaff_EBP + -4) = 1;
    FUN_1000f2bd();
    *(undefined1 *)(unaff_EBP + -4) = 2;
    FUN_1000f2bd();
    *(undefined1 *)(unaff_EBP + -4) = 3;
    FUN_1000f2bd();
    *(undefined1 *)(unaff_EBP + -4) = 4;
    uVar3 = FUN_100035ac();
    *(undefined1 *)(unaff_EBP + -4) = 3;
    *(undefined4 *)(unaff_EBP + -0x28) = uVar3;
    FUN_1000345c();
    *(undefined1 *)(unaff_EBP + -4) = 2;
    FUN_10003464();
    *(undefined1 *)(unaff_EBP + -4) = 1;
    FUN_1000346c();
    *(undefined1 *)(unaff_EBP + -4) = 0;
    FUN_10003474();
    pCVar1 = *(CWnd **)(unaff_EBP + -0x14);
    *(undefined4 *)(pCVar1 + 0xdc) = *(undefined4 *)(unaff_EBP + 0x10);
    FUN_1000348e(pCVar1);
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_10003486();
    uVar3 = *(undefined4 *)(unaff_EBP + -0x28);
  }
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar3;
}



/* ==== FUN_1000345c @ 1000345c ==== 
 * signature: undefined __stdcall FUN_1000345c(void)
 * body: 1000345c-10003463
 */

void FUN_1000345c(void)

{
  int unaff_EBP;
  
  CString::~CString((CString *)(unaff_EBP + -0x24));
  return;
}



/* ==== FUN_10003464 @ 10003464 ==== 
 * signature: undefined __stdcall FUN_10003464(void)
 * body: 10003464-1000346b
 */

void FUN_10003464(void)

{
  int unaff_EBP;
  
  CString::~CString((CString *)(unaff_EBP + -0x20));
  return;
}



/* ==== FUN_1000346c @ 1000346c ==== 
 * signature: undefined __stdcall FUN_1000346c(void)
 * body: 1000346c-10003473
 */

void FUN_1000346c(void)

{
  int unaff_EBP;
  
  CString::~CString((CString *)(unaff_EBP + -0x1c));
  return;
}



/* ==== FUN_10003474 @ 10003474 ==== 
 * signature: undefined __stdcall FUN_10003474(void)
 * body: 10003474-1000347b
 */

void FUN_10003474(void)

{
  int unaff_EBP;
  
  CString::~CString((CString *)(unaff_EBP + -0x18));
  return;
}



/* ==== FUN_1000347c @ 1000347c ==== 
 * signature: undefined __cdecl FUN_1000347c(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000347c-10003485
 */

void __cdecl
FUN_1000347c(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10003486 @ 10003486 ==== 
 * signature: undefined __stdcall FUN_10003486(void)
 * body: 10003486-1000348d
 */

void FUN_10003486(void)

{
  int unaff_EBP;
  
  CString::~CString((CString *)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_1000348e @ 1000348e ==== 
 * signature: undefined __fastcall FUN_1000348e(CWnd * param_1)
 * body: 1000348e-100034cb
 */

void __fastcall FUN_1000348e(CWnd *param_1)

{
  int iVar1;
  int unaff_ESI;
  int local_8 [2];
  
  iVar1 = FUN_10001df9((int)(param_1 + 0x3c));
  if (iVar1 != 0) {
    (**(code **)(*(int *)(param_1 + 0x3c) + 0x14))(local_8);
    CWnd::SetWindowPos(param_1,(CWnd *)0x0,-1,-1,unaff_ESI,local_8[0],0x1e);
  }
  return;
}



/* ==== FUN_100034cc @ 100034cc ==== 
 * signature: undefined __thiscall FUN_100034cc(void * this, int param_1)
 * body: 100034cc-100035ab
 */

void __thiscall FUN_100034cc(void *this,int param_1)

{
  int iVar1;
  CDC *this_00;
  CPalette *pCVar2;
  int *piVar3;
  int *piVar4;
  tagRECT local_10;
  
  piVar4 = (int *)((int)this + 0x3c);
  iVar1 = FUN_10001df9((int)piVar4);
  if (iVar1 == 0) {
    return;
  }
  if ((*(byte *)(param_1 + 0x10) & 1) == 0) {
LAB_100034ff:
    if ((*(byte *)(param_1 + 0x10) & 0x10) != 0) {
      piVar3 = (int *)((int)this + 0x8c);
      iVar1 = FUN_10001df9((int)piVar3);
      if (iVar1 != 0) goto LAB_1000352d;
    }
    if ((*(byte *)(param_1 + 0x10) & 4) == 0) goto LAB_1000352f;
    piVar3 = (int *)((int)this + 0xb4);
    iVar1 = FUN_10001df9((int)piVar3);
    if (iVar1 == 0) goto LAB_1000352f;
  }
  else {
    piVar3 = (int *)((int)this + 100);
    iVar1 = FUN_10001df9((int)piVar3);
    if (iVar1 == 0) goto LAB_100034ff;
  }
LAB_1000352d:
  piVar4 = piVar3;
LAB_1000352f:
  this_00 = (CDC *)FUN_10010413(*(void **)(param_1 + 0x18));
  CopyRect(&local_10,(RECT *)(param_1 + 0x1c));
  pCVar2 = *(CPalette **)((int)this + 0xdc);
  if (pCVar2 == (CPalette *)0x0) {
    pCVar2 = FUN_10002053(this_00,0);
  }
  else {
    pCVar2 = CDC::SelectPalette(this_00,pCVar2,0);
    RealizePalette(*(HDC *)(this_00 + 4));
  }
  (**(code **)(*piVar4 + 0x18))(this_00,&local_10);
  if (((pCVar2 != (CPalette *)0x0) &&
      (pCVar2 = CDC::SelectPalette(this_00,pCVar2,0), *(int *)((int)this + 0xdc) == 0)) &&
     (pCVar2 != (CPalette *)0x0)) {
    (**(code **)(*(int *)pCVar2 + 4))(1);
  }
  return;
}



/* ==== FUN_100035ac @ 100035ac ==== 
 * signature: undefined4 __stdcall FUN_100035ac(void)
 * body: 100035ac-10003643
 */

undefined4 FUN_100035ac(void)

{
  undefined4 uVar1;
  int extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffe0;
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  AFX_EXCEPTION_LINK::AFX_EXCEPTION_LINK((AFX_EXCEPTION_LINK *)(unaff_EBP + -0x20));
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined1 *)(unaff_EBP + -4) = 1;
  if (*(LPCSTR *)(unaff_EBP + 8) != (LPCSTR)0x0) {
    FUN_10001d42((void *)(extraout_ECX + 0x3c),*(LPCSTR *)(unaff_EBP + 8));
  }
  if (*(LPCSTR *)(unaff_EBP + 0xc) != (LPCSTR)0x0) {
    FUN_10001d42((void *)(extraout_ECX + 100),*(LPCSTR *)(unaff_EBP + 0xc));
  }
  if (*(LPCSTR *)(unaff_EBP + 0x10) != (LPCSTR)0x0) {
    FUN_10001d42((void *)(extraout_ECX + 0x8c),*(LPCSTR *)(unaff_EBP + 0x10));
  }
  if (*(LPCSTR *)(unaff_EBP + 0x14) != (LPCSTR)0x0) {
    FUN_10001d42((void *)(extraout_ECX + 0xb4),*(LPCSTR *)(unaff_EBP + 0x14));
  }
  *(undefined4 *)(unaff_EBP + -0x14) = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1000365a();
  uVar1 = *(undefined4 *)(unaff_EBP + -0x14);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_10003644 @ 10003644 ==== 
 * signature: undefined4 __stdcall FUN_10003644(void)
 * body: 10003644-1000364f
 */

undefined4 FUN_10003644(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x18);
  return 0x10003622;
}



/* ==== FUN_10003650 @ 10003650 ==== 
 * signature: undefined __cdecl FUN_10003650(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10003650-10003659
 */

void __cdecl
FUN_10003650(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000365a @ 1000365a ==== 
 * signature: undefined __stdcall FUN_1000365a(void)
 * body: 1000365a-10003661
 */

void FUN_1000365a(void)

{
  FUN_10001534();
  return;
}



/* ==== FUN_10003662 @ 10003662 ==== 
 * signature: undefined4 * __stdcall FUN_10003662(void)
 * body: 10003662-10003748;10003759-100037a4
 */

undefined4 * FUN_10003662(void)

{
  undefined4 *puVar1;
  code *pcVar2;
  int iVar3;
  LOGPALETTE *plpal;
  HPALETTE pHVar4;
  undefined4 *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  this = (undefined4 *)0x0;
  puVar1 = *(undefined4 **)(unaff_EBP + 8);
  pcVar2 = *(code **)*puVar1;
  iVar3 = (*pcVar2)(puVar1,&DAT_10014820,unaff_EBP + -0x18);
  if (iVar3 == 0) {
    (*pcVar2)(puVar1,&DAT_100144a0,unaff_EBP + -0x14);
    (**(code **)(**(int **)(unaff_EBP + -0x14) + 0x20))
              (*(undefined4 *)(unaff_EBP + -0x14),*(undefined4 *)(unaff_EBP + 0xc),unaff_EBP + -0x24
              );
    *(undefined4 *)(unaff_EBP + -0x20) = 0;
    iVar3 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                      (*(undefined4 *)(unaff_EBP + -0x18),*(undefined4 *)(unaff_EBP + -0x24),
                       unaff_EBP + -0x20);
    if (iVar3 == 0) {
      GetObjectA(*(HANDLE *)(unaff_EBP + -0x20),2,(LPVOID)(unaff_EBP + -0xe));
      plpal = (LOGPALETTE *)FUN_1000adb8((uint)*(ushort *)(unaff_EBP + -0xe) * 4 + 8);
      plpal->palVersion = 0x300;
      plpal->palNumEntries = *(WORD *)(unaff_EBP + -0xe);
      GetPaletteEntries(*(HPALETTE *)(unaff_EBP + -0x20),0,(uint)*(ushort *)(unaff_EBP + -0xe),
                        plpal->palPalEntry);
      this = (undefined4 *)FUN_1000adb8(8);
      *(undefined4 **)(unaff_EBP + -0x1c) = this;
      *(undefined4 *)(unaff_EBP + -4) = 0;
      if (this == (undefined4 *)0x0) {
        this = (undefined4 *)0x0;
      }
      else {
        *(undefined1 *)(unaff_EBP + -4) = 1;
        *(undefined1 *)(unaff_EBP + -4) = 2;
        *this = &PTR_FUN_10014a5c;
        *(undefined1 *)(unaff_EBP + -4) = 0;
        *this = &PTR_FUN_10014ca4;
        this[1] = 0;
        *this = &PTR_FUN_10014070;
      }
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      pHVar4 = CreatePalette(plpal);
      Attach(this,pHVar4);
      FUN_1000adf8(plpal);
    }
    (**(code **)(**(int **)(unaff_EBP + -0x18) + 8))(*(undefined4 *)(unaff_EBP + -0x18));
    (**(code **)(**(int **)(unaff_EBP + -0x14) + 8))(*(undefined4 *)(unaff_EBP + -0x14));
  }
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return this;
}



/* ==== FUN_10003749 @ 10003749 ==== 
 * signature: undefined __stdcall FUN_10003749(void)
 * body: 10003749-10003750
 */

void FUN_10003749(void)

{
  int unaff_EBP;
  
  FUN_1000115b(*(undefined4 **)(unaff_EBP + -0x1c));
  return;
}



/* ==== FUN_10003751 @ 10003751 ==== 
 * signature: undefined FUN_10003751(void)
 * body: 10003751-10003758
 */

void FUN_10003751(void)

{
  FUN_1000128f();
  return;
}



/* ==== FUN_100037a5 @ 100037a5 ==== 
 * signature: undefined __cdecl FUN_100037a5(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100037a5-100037ae
 */

void __cdecl
FUN_100037a5(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100037af @ 100037af ==== 
 * signature: undefined __stdcall FUN_100037af(void)
 * body: 100037af-100037b7
 */

void FUN_100037af(void)

{
  int unaff_EBP;
  
  FUN_10001107(*(LPVOID *)(unaff_EBP + -0x1c));
  return;
}



/* ==== FUN_100037b8 @ 100037b8 ==== 
 * signature: undefined __stdcall FUN_100037b8(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100037b8-100037ce
 */

void FUN_100037b8(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_100037cf @ 100037cf ==== 
 * signature: undefined __stdcall FUN_100037cf(int param_1)
 * body: 100037cf-100037e7
 */

void FUN_100037cf(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_100037e8 @ 100037e8 ==== 
 * signature: int __stdcall FUN_100037e8(undefined4 * param_1)
 * body: 100037e8-10003828
 */

int FUN_100037e8(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_100038dc(param_1);
    }
    FUN_100015ac(param_1,(int *)piVar1[3]);
    DAT_100191f0 = DAT_100191f0 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10003829 @ 10003829 ==== 
 * signature: int __stdcall FUN_10003829(int * param_1, undefined4 * param_2)
 * body: 10003829-100038a5
 */

int FUN_10003829(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_8;
  
  local_8 = 0;
  this = (void *)FUN_10001569(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_100191f0 = DAT_100191f0 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_100038c7(this,&local_8);
      goto LAB_1000387a;
    }
  }
  piVar2 = (int *)0x0;
LAB_1000387a:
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



/* ==== FUN_100038a6 @ 100038a6 ==== 
 * signature: undefined4 __stdcall FUN_100038a6(void)
 * body: 100038a6-100038b9
 */

undefined4 FUN_100038a6(void)

{
  FUN_1000dc44();
  FUN_10001062();
  FUN_1000dc4d();
  return 0;
}



/* ==== FUN_100038ba @ 100038ba ==== 
 * signature: undefined __stdcall FUN_100038ba(void)
 * body: 100038ba-100038c6
 */

void FUN_100038ba(void)

{
  FUN_1000dc44();
  FUN_1000dc4d();
  return;
}



/* ==== FUN_100038c7 @ 100038c7 ==== 
 * signature: undefined4 * __thiscall FUN_100038c7(void * this, undefined4 * param_1)
 * body: 100038c7-100038db
 */

undefined4 * __thiscall FUN_100038c7(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_100149e0;
  *param_1 = 0;
  return this;
}



/* ==== FUN_100038dc @ 100038dc ==== 
 * signature: undefined __fastcall FUN_100038dc(undefined4 * param_1)
 * body: 100038dc-100038e2
 */

void __fastcall FUN_100038dc(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_100149e0;
  return;
}



/* ==== FUN_100038e3 @ 100038e3 ==== 
 * signature: undefined4 __stdcall FUN_100038e3(int param_1, int * param_2, undefined4 param_3)
 * body: 100038e3-1000394f
 */

undefined4 FUN_100038e3(int param_1,int *param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int *local_8;
  
  uVar3 = 0;
  FUN_1000dc44();
  iVar2 = FUN_1000130c(*(undefined4 **)(*(int *)(param_1 + 4) + 8));
  if (iVar2 == 1) {
    pcVar1 = *(code **)(*param_2 + 0x1c);
    (*pcVar1)(param_2,param_3,&DAT_10014890,&DAT_10014520,&local_8);
    FUN_10002161(local_8);
    uVar3 = (*pcVar1)(param_2,param_3,&DAT_100148a0,&DAT_100144c0,&local_8);
  }
  FUN_1000dc4d();
  return uVar3;
}



/* ==== FUN_10003950 @ 10003950 ==== 
 * signature: undefined __stdcall FUN_10003950(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10003950-10003966
 */

void FUN_10003950(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10003967 @ 10003967 ==== 
 * signature: undefined __stdcall FUN_10003967(int param_1)
 * body: 10003967-1000397f
 */

void FUN_10003967(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10003980 @ 10003980 ==== 
 * signature: int __stdcall FUN_10003980(undefined4 * param_1)
 * body: 10003980-100039c0
 */

int FUN_10003980(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10003a6f(param_1);
    }
    FUN_100015ac(param_1,(int *)piVar1[3]);
    DAT_100191f0 = DAT_100191f0 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_100039c1 @ 100039c1 ==== 
 * signature: int __stdcall FUN_100039c1(int * param_1, undefined4 * param_2)
 * body: 100039c1-10003a3d
 */

int FUN_100039c1(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_8;
  
  local_8 = 0;
  this = (void *)FUN_10001569(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_100191f0 = DAT_100191f0 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_10003a5a(this,&local_8);
      goto LAB_10003a12;
    }
  }
  piVar2 = (int *)0x0;
LAB_10003a12:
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



/* ==== FUN_10003a3e @ 10003a3e ==== 
 * signature: undefined4 __stdcall FUN_10003a3e(void)
 * body: 10003a3e-10003a4c
 */

undefined4 FUN_10003a3e(void)

{
  FUN_1000dc44();
  FUN_1000dc4d();
  return 0;
}



/* ==== FUN_10003a4d @ 10003a4d ==== 
 * signature: undefined __stdcall FUN_10003a4d(void)
 * body: 10003a4d-10003a59
 */

void FUN_10003a4d(void)

{
  FUN_1000dc44();
  FUN_1000dc4d();
  return;
}



/* ==== FUN_10003a5a @ 10003a5a ==== 
 * signature: undefined4 * __thiscall FUN_10003a5a(void * this, undefined4 * param_1)
 * body: 10003a5a-10003a6e
 */

undefined4 * __thiscall FUN_10003a5a(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_100149f0;
  *param_1 = 0;
  return this;
}



/* ==== FUN_10003a6f @ 10003a6f ==== 
 * signature: undefined __fastcall FUN_10003a6f(undefined4 * param_1)
 * body: 10003a6f-10003a75
 */

void __fastcall FUN_10003a6f(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_100149f0;
  return;
}



/* ==== FUN_10003a76 @ 10003a76 ==== 
 * signature: undefined __stdcall FUN_10003a76(void)
 * body: 10003a76-10003b44;10003b4e-10003be4;10003bee-10003c4c
 */

void FUN_10003a76(void)

{
  int iVar1;
  CException *pCVar2;
  undefined4 uVar3;
  uint *puVar4;
  int unaff_EBP;
  int *piVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined *puVar6;
  
  FUN_10004bd8();
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffa8;
  FUN_1000dc44();
  *(undefined4 *)(unaff_EBP + -0x18) = 0;
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  AFX_EXCEPTION_LINK::AFX_EXCEPTION_LINK((AFX_EXCEPTION_LINK *)(unaff_EBP + -0x58));
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined1 *)(unaff_EBP + -4) = 1;
  piVar5 = (int *)(*(int *)(unaff_EBP + 8) + 4);
  iVar1 = FUN_1000130c(*(undefined4 **)(*piVar5 + 8));
  if (iVar1 != 1) goto LAB_10003c2a;
  iVar1 = (**(code **)(**(int **)(*piVar5 + 8) + 0x14))
                    (*(int **)(*piVar5 + 8),DAT_100191ec,unaff_EBP + -0x18);
  *(int *)(unaff_EBP + -0x18) = iVar1;
  if (iVar1 == 0) {
    pCVar2 = (CException *)FUN_1000adb8(8);
    *(CException **)(unaff_EBP + -0x40) = pCVar2;
    *(undefined1 *)(unaff_EBP + -4) = 2;
    uVar3 = 0;
    if (pCVar2 != (CException *)0x0) {
      uVar3 = CException::CException(pCVar2);
    }
    *(undefined1 *)(unaff_EBP + -4) = 1;
    *(undefined4 *)(unaff_EBP + -0x44) = uVar3;
    __CxxThrowException_8(unaff_EBP + -0x44,&DAT_100173a0);
  }
  puVar4 = FUN_10001000(0,0xcd);
  *(uint **)(unaff_EBP + -0x14) = puVar4;
  if (puVar4 == (uint *)0x0) {
    pCVar2 = (CException *)FUN_1000adb8(8);
    *(CException **)(unaff_EBP + -0x34) = pCVar2;
    *(undefined1 *)(unaff_EBP + -4) = 3;
    if (pCVar2 == (CException *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = CException::CException(pCVar2);
    }
    *(undefined1 *)(unaff_EBP + -4) = 1;
    *(undefined4 *)(unaff_EBP + -0x38) = uVar3;
    __CxxThrowException_8(unaff_EBP + -0x38,&DAT_100173a0);
  }
  iVar1 = _atoi(*(char **)(unaff_EBP + -0x14));
  *(int *)(unaff_EBP + -0x2c) = iVar1;
  FUN_1000adf8(*(LPVOID *)(unaff_EBP + -0x14));
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  iVar1 = FUN_100020b8(*(int **)(*piVar5 + 8));
  if (iVar1 < *(int *)(unaff_EBP + -0x2c)) {
    iVar1 = (**(code **)**(undefined4 **)(*piVar5 + 8))
                      (*(undefined4 **)(*piVar5 + 8),&DAT_10014530,unaff_EBP + -0x1c);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(**(int **)(*piVar5 + 8) + 0xc))
                        (*(int **)(*piVar5 + 8),&DAT_10014890,&DAT_10014520,unaff_EBP + -0x24);
      if (iVar1 == 0) {
        iVar1 = FUN_1000136f(*(undefined4 **)(*piVar5 + 8));
        *(int *)(unaff_EBP + -0x28) = iVar1;
        if (iVar1 == 1) {
          puVar6 = &DAT_100146e0;
        }
        else {
          if (*(int *)(unaff_EBP + -0x28) != 2) goto LAB_10003c0b;
          puVar6 = &DAT_100148d0;
        }
        (**(code **)(**(int **)(unaff_EBP + -0x1c) + 0xc))
                  (*(undefined4 *)(unaff_EBP + -0x1c),*(undefined4 *)(unaff_EBP + -0x24),puVar6,0,0)
        ;
      }
LAB_10003c0b:
      (**(code **)(**(int **)(unaff_EBP + -0x1c) + 8))(*(undefined4 *)(unaff_EBP + -0x1c));
    }
  }
  (**(code **)(**(int **)(*piVar5 + 8) + 0x18))
            (*(int **)(*piVar5 + 8),DAT_100191ec,*(undefined4 *)(unaff_EBP + -0x18));
LAB_10003c2a:
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10003c8c();
  FUN_1000dc4d();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_10003b45 @ 10003b45 ==== 
 * signature: undefined __stdcall FUN_10003b45(void)
 * body: 10003b45-10003b4d
 */

void FUN_10003b45(void)

{
  int unaff_EBP;
  
  FUN_10001107(*(LPVOID *)(unaff_EBP + -0x40));
  return;
}



/* ==== FUN_10003be5 @ 10003be5 ==== 
 * signature: undefined __stdcall FUN_10003be5(void)
 * body: 10003be5-10003bed
 */

void FUN_10003be5(void)

{
  int unaff_EBP;
  
  FUN_10001107(*(LPVOID *)(unaff_EBP + -0x34));
  return;
}



/* ==== FUN_10003c4d @ 10003c4d ==== 
 * signature: undefined4 __stdcall FUN_10003c4d(void)
 * body: 10003c4d-10003c81
 */

undefined4 FUN_10003c4d(void)

{
  int *piVar1;
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x54) = *(undefined4 *)(unaff_EBP + -0x4c);
  if (*(int *)(unaff_EBP + -0x18) != 0) {
    piVar1 = *(int **)(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 8);
    (**(code **)(*piVar1 + 0x18))(piVar1,DAT_100191ec,*(undefined4 *)(unaff_EBP + -0x18));
  }
  FUN_1000adf8(*(LPVOID *)(unaff_EBP + -0x14));
  return 0x10003c2a;
}



/* ==== FUN_10003c82 @ 10003c82 ==== 
 * signature: undefined __cdecl FUN_10003c82(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10003c82-10003c8b
 */

void __cdecl
FUN_10003c82(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10003c8c @ 10003c8c ==== 
 * signature: undefined __stdcall FUN_10003c8c(void)
 * body: 10003c8c-10003c93;1000ad31-1000ad6a
 */

void FUN_10003c8c(void)

{
  FUN_10001534();
  return;
}



/* ==== FUN_10003c94 @ 10003c94 ==== 
 * signature: undefined4 __stdcall FUN_10003c94(int param_1, int param_2)
 * body: 10003c94-10003d1f
 */

undefined4 FUN_10003c94(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 == 1) {
    uVar3 = 0;
    iVar1 = FUN_10012dff(param_1,0,&DAT_100198b8,0);
    if (iVar1 == 0) {
      FUN_100137ec();
    }
    else {
      iVar1 = FUN_10011bf8();
      if (*(int **)(iVar1 + 4) != (int *)0x0) {
        iVar1 = **(int **)(iVar1 + 4);
        iVar2 = (**(code **)(iVar1 + 0x54))();
        if (iVar2 == 0) {
          (**(code **)(iVar1 + 0x6c))();
          FUN_100137ec();
          return 0;
        }
      }
      FUN_10012d64(param_1);
      uVar3 = 1;
    }
  }
  else {
    if (param_2 == 0) {
      iVar1 = FUN_10011bf8();
      if (*(int **)(iVar1 + 4) != (int *)0x0) {
        (**(code **)(**(int **)(iVar1 + 4) + 0x6c))();
      }
      FUN_100137ec();
      FUN_10012d8d(param_1);
    }
    uVar3 = 1;
  }
  return uVar3;
}



/* ==== FUN_10003d20 @ 10003d20 ==== 
 * signature: undefined4 __fastcall FUN_10003d20(undefined4 param_1)
 * body: 10003d20-10003d2b
 */

undefined4 __fastcall FUN_10003d20(undefined4 param_1)

{
  FUN_10012db6();
  return param_1;
}



/* ==== FUN_10003d2c @ 10003d2c ==== 
 * signature: undefined __stdcall FUN_10003d2c(void)
 * body: 10003d2c-10003d3c
 */

void FUN_10003d2c(void)

{
  FUN_10012d8d(0);
  FUN_100130ee();
  FUN_10012dbd();
  return;
}



/* ==== FUN_10003d3d @ 10003d3d ==== 
 * signature: undefined __stdcall FUN_10003d3d(void)
 * body: 10003d3d-10003d46
 */

void FUN_10003d3d(void)

{
  FUN_10003d47();
  FUN_10003d51();
  return;
}



/* ==== FUN_10003d47 @ 10003d47 ==== 
 * signature: undefined __stdcall FUN_10003d47(void)
 * body: 10003d47-10003d50
 */

void FUN_10003d47(void)

{
  FUN_10003d20(&DAT_1001b26c);
  return;
}



/* ==== FUN_10003d51 @ 10003d51 ==== 
 * signature: undefined __stdcall FUN_10003d51(void)
 * body: 10003d51-10003d5e
 */

void FUN_10003d51(void)

{
  FUN_10004f20(FUN_10003d5f);
  return;
}



/* ==== FUN_10003d5f @ 10003d5f ==== 
 * signature: undefined __stdcall FUN_10003d5f(void)
 * body: 10003d5f-10003d68
 */

void FUN_10003d5f(void)

{
  FUN_10003d2c();
  return;
}



/* ==== CThreadLocal<_AFX_THREAD_STATE>::CreateObject @ 10003d69 ==== 
 * signature: CNoTrackObject * __stdcall CreateObject(void)
 * body: 10003d69-10003db2
 * note: Library Function - Single Match  public: static class CNoTrackObject * __stdcall CThreadLocal<class _AFX_THREAD_STATE>::CreateObject(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static class CNoTrackObject * __stdcall CThreadLocal<class
   _AFX_THREAD_STATE>::CreateObject(void)
   
   Library: Visual Studio 1998 Release */

CNoTrackObject * CThreadLocal<_AFX_THREAD_STATE>::CreateObject(void)

{
  _AFX_THREAD_STATE *this;
  CNoTrackObject *pCVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  this = CNoTrackObject::operator_new(0x114);
  *(_AFX_THREAD_STATE **)(unaff_EBP + -0x10) = this;
  pCVar1 = (CNoTrackObject *)0x0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (this != (_AFX_THREAD_STATE *)0x0) {
    pCVar1 = (CNoTrackObject *)_AFX_THREAD_STATE::_AFX_THREAD_STATE(this);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return pCVar1;
}



/* ==== FUN_10003db3 @ 10003db3 ==== 
 * signature: undefined __cdecl FUN_10003db3(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10003db3-10003dbc
 */

void __cdecl
FUN_10003db3(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10003dbd @ 10003dbd ==== 
 * signature: undefined __stdcall FUN_10003dbd(void)
 * body: 10003dbd-10003dc5
 */

void FUN_10003dbd(void)

{
  int unaff_EBP;
  
  CNoTrackObject::operator_delete(*(void **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_10003dc6 @ 10003dc6 ==== 
 * signature: undefined4 __stdcall FUN_10003dc6(void)
 * body: 10003dc6-10003e0b
 */

undefined4 FUN_10003dc6(void)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *extraout_ECX = &PTR_FUN_10014a94;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_10003e16();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    FUN_1000adf8(*(LPVOID *)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_10003e0c @ 10003e0c ==== 
 * signature: undefined __cdecl FUN_10003e0c(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10003e0c-10003e15
 */

void __cdecl
FUN_10003e0c(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10003e16 @ 10003e16 ==== 
 * signature: undefined __stdcall FUN_10003e16(void)
 * body: 10003e16-10003e1d
 */

void FUN_10003e16(void)

{
  FUN_1000111a();
  return;
}



/* ==== FUN_10003e1e @ 10003e1e ==== 
 * signature: undefined __stdcall FUN_10003e1e(void)
 * body: 10003e1e-10003e4c
 */

void FUN_10003e1e(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *extraout_ECX = &PTR_FUN_10014a94;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_10003e57();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_10003e4d @ 10003e4d ==== 
 * signature: undefined __cdecl FUN_10003e4d(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10003e4d-10003e56
 */

void __cdecl
FUN_10003e4d(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10003e57 @ 10003e57 ==== 
 * signature: undefined __stdcall FUN_10003e57(void)
 * body: 10003e57-10003e5e
 */

void FUN_10003e57(void)

{
  FUN_1000111a();
  return;
}



/* ==== FUN_10003e5f @ 10003e5f ==== 
 * signature: undefined4 __stdcall FUN_10003e5f(void)
 * body: 10003e5f-10003ea4
 */

undefined4 FUN_10003e5f(void)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *extraout_ECX = &PTR_FUN_10014a74;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_10003eaf();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    FUN_1000adf8(*(LPVOID *)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_10003ea5 @ 10003ea5 ==== 
 * signature: undefined __cdecl FUN_10003ea5(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10003ea5-10003eae
 */

void __cdecl
FUN_10003ea5(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10003eaf @ 10003eaf ==== 
 * signature: undefined __stdcall FUN_10003eaf(void)
 * body: 10003eaf-10003eb6
 */

void FUN_10003eaf(void)

{
  FUN_10003e1e();
  return;
}



/* ==== FUN_10003eb7 @ 10003eb7 ==== 
 * signature: undefined4 __stdcall FUN_10003eb7(void)
 * body: 10003eb7-10003efc
 */

undefined4 FUN_10003eb7(void)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *extraout_ECX = &PTR_FUN_10014ab4;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_10003f07();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    FUN_1000adf8(*(LPVOID *)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_10003efd @ 10003efd ==== 
 * signature: undefined __cdecl FUN_10003efd(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10003efd-10003f06
 */

void __cdecl
FUN_10003efd(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10003f07 @ 10003f07 ==== 
 * signature: undefined __stdcall FUN_10003f07(void)
 * body: 10003f07-10003f0e
 */

void FUN_10003f07(void)

{
  FUN_10003e1e();
  return;
}



/* ==== CProcessLocal<_AFX_BASE_MODULE_STATE>::CreateObject @ 10003f0f ==== 
 * signature: CNoTrackObject * __stdcall CreateObject(void)
 * body: 10003f0f-10003f4f;10003f58-10003f70
 * note: Library Function - Single Match  public: static class CNoTrackObject * __stdcall CProcessLocal<class _AFX_BASE_MODULE_STATE>::CreateObject(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static class CNoTrackObject * __stdcall CProcessLocal<class
   _AFX_BASE_MODULE_STATE>::CreateObject(void)
   
   Library: Visual Studio 1998 Release */

CNoTrackObject * CProcessLocal<_AFX_BASE_MODULE_STATE>::CreateObject(void)

{
  CNoTrackObject *pCVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  pCVar1 = CNoTrackObject::operator_new(0x103c);
  *(CNoTrackObject **)(unaff_EBP + -0x10) = pCVar1;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (pCVar1 == (CNoTrackObject *)0x0) {
    pCVar1 = (CNoTrackObject *)0x0;
  }
  else {
    FUN_100115db();
    *(undefined1 *)(unaff_EBP + -4) = 1;
    *(undefined ***)pCVar1 = &PTR_FUN_10014b04;
    *(undefined1 *)(unaff_EBP + -4) = 0;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return pCVar1;
}



/* ==== FUN_10003f50 @ 10003f50 ==== 
 * signature: undefined __stdcall FUN_10003f50(void)
 * body: 10003f50-10003f57
 */

void FUN_10003f50(void)

{
  FUN_10011b3d();
  return;
}



/* ==== FUN_10003f71 @ 10003f71 ==== 
 * signature: undefined __cdecl FUN_10003f71(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10003f71-10003f7a
 */

void __cdecl
FUN_10003f71(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10003f7b @ 10003f7b ==== 
 * signature: undefined __stdcall FUN_10003f7b(void)
 * body: 10003f7b-10003f83
 */

void FUN_10003f7b(void)

{
  int unaff_EBP;
  
  CNoTrackObject::operator_delete(*(void **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_10003f84 @ 10003f84 ==== 
 * signature: undefined __fastcall FUN_10003f84(undefined4 * param_1)
 * body: 10003f84-10003f8a
 */

void __fastcall FUN_10003f84(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10014ae4;
  return;
}



/* ==== FUN_10003f8b @ 10003f8b ==== 
 * signature: undefined4 * __thiscall FUN_10003f8b(void * this, byte param_1)
 * body: 10003f8b-10003fa6
 */

undefined4 * __thiscall FUN_10003f8b(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_10014ae4;
  if ((param_1 & 1) != 0) {
    CNoTrackObject::operator_delete(this);
  }
  return this;
}



/* ==== CreateObject @ 10003fa7 ==== 
 * signature: undefined4 * __stdcall CreateObject(void)
 * body: 10003fa7-10003fed
 * note: Library Function - Multiple Matches With Same Base Name  public: static class CNoTrackObject * __stdcall CProcessLocal<class _AFX_CHECKLIST_STATE>::CreateObject(void)  public: static class CNoTrackObject * __stdcall CProcessLocal<class _AFX_COLOR_STATE>::CreateObject(void)  public: static class CNoTrackObject * __stdcall CProcessLocal<class _AFX_EDIT_STATE>::CreateObject(void)  public: static class CNoTrackObject * __stdcall CProcessLocal<class _AFX_OLE_STATE>::CreateObject(void)   5 names - too many to list  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: static class CNoTrackObject * __stdcall CProcessLocal<class
   _AFX_CHECKLIST_STATE>::CreateObject(void)
    public: static class CNoTrackObject * __stdcall CProcessLocal<class
   _AFX_COLOR_STATE>::CreateObject(void)
    public: static class CNoTrackObject * __stdcall CProcessLocal<class
   _AFX_EDIT_STATE>::CreateObject(void)
    public: static class CNoTrackObject * __stdcall CProcessLocal<class
   _AFX_OLE_STATE>::CreateObject(void)
     5 names - too many to list
   
   Library: Visual Studio 1998 Release */

undefined4 * CreateObject(void)

{
  void *pvVar1;
  undefined4 *puVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  pvVar1 = CNoTrackObject::operator_new(0x18);
  *(void **)(unaff_EBP + -0x10) = pvVar1;
  puVar2 = (undefined4 *)0x0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (pvVar1 != (void *)0x0) {
    puVar2 = FUN_1001176c();
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return puVar2;
}



/* ==== FUN_10003fee @ 10003fee ==== 
 * signature: undefined __cdecl FUN_10003fee(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10003fee-10003ff7
 */

void __cdecl
FUN_10003fee(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10003ff8 @ 10003ff8 ==== 
 * signature: undefined __stdcall FUN_10003ff8(void)
 * body: 10003ff8-10004000
 */

void FUN_10003ff8(void)

{
  int unaff_EBP;
  
  CNoTrackObject::operator_delete(*(void **)(unaff_EBP + -0x10));
  return;
}



/* ==== CThreadLocal<AFX_MODULE_THREAD_STATE>::CreateObject @ 10004001 ==== 
 * signature: CNoTrackObject * __stdcall CreateObject(void)
 * body: 10004001-1000404a
 * note: Library Function - Single Match  public: static class CNoTrackObject * __stdcall CThreadLocal<class AFX_MODULE_THREAD_STATE>::CreateObject(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static class CNoTrackObject * __stdcall CThreadLocal<class
   AFX_MODULE_THREAD_STATE>::CreateObject(void)
   
   Library: Visual Studio 1998 Release */

CNoTrackObject * CThreadLocal<AFX_MODULE_THREAD_STATE>::CreateObject(void)

{
  AFX_MODULE_THREAD_STATE *this;
  CNoTrackObject *pCVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  this = CNoTrackObject::operator_new(0x84);
  *(AFX_MODULE_THREAD_STATE **)(unaff_EBP + -0x10) = this;
  pCVar1 = (CNoTrackObject *)0x0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (this != (AFX_MODULE_THREAD_STATE *)0x0) {
    pCVar1 = (CNoTrackObject *)AFX_MODULE_THREAD_STATE::AFX_MODULE_THREAD_STATE(this);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return pCVar1;
}



/* ==== FUN_1000404b @ 1000404b ==== 
 * signature: undefined __cdecl FUN_1000404b(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000404b-10004054
 */

void __cdecl
FUN_1000404b(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10004055 @ 10004055 ==== 
 * signature: undefined __stdcall FUN_10004055(void)
 * body: 10004055-1000405d
 */

void FUN_10004055(void)

{
  int unaff_EBP;
  
  CNoTrackObject::operator_delete(*(void **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_1000405e @ 1000405e ==== 
 * signature: undefined4 __stdcall FUN_1000405e(void)
 * body: 1000405e-100040a3
 */

undefined4 FUN_1000405e(void)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *extraout_ECX = &PTR_FUN_10014cbc;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_100040ae();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    FUN_1000adf8(*(LPVOID *)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_100040a4 @ 100040a4 ==== 
 * signature: undefined __cdecl FUN_100040a4(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100040a4-100040ad
 */

void __cdecl
FUN_100040a4(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100040ae @ 100040ae ==== 
 * signature: undefined __stdcall FUN_100040ae(void)
 * body: 100040ae-100040b5
 */

void FUN_100040ae(void)

{
  FUN_10003e1e();
  return;
}



/* ==== FUN_100040b6 @ 100040b6 ==== 
 * signature: undefined4 __stdcall FUN_100040b6(void)
 * body: 100040b6-100040fb
 */

undefined4 FUN_100040b6(void)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *extraout_ECX = &PTR_FUN_10014cdc;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_10004106();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    FUN_1000adf8(*(LPVOID *)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_100040fc @ 100040fc ==== 
 * signature: undefined __cdecl FUN_100040fc(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100040fc-10004105
 */

void __cdecl
FUN_100040fc(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10004106 @ 10004106 ==== 
 * signature: undefined __stdcall FUN_10004106(void)
 * body: 10004106-1000410d
 */

void FUN_10004106(void)

{
  FUN_10003e1e();
  return;
}



/* ==== FUN_1000410e @ 1000410e ==== 
 * signature: undefined __thiscall FUN_1000410e(void * this, int param_1, int param_2)
 * body: 1000410e-10004121
 */

void __thiscall FUN_1000410e(void *this,int param_1,int param_2)

{
  PtVisible(*(HDC *)((int)this + 4),param_1,param_2);
  return;
}



/* ==== FUN_10004122 @ 10004122 ==== 
 * signature: undefined __thiscall FUN_10004122(void * this, RECT * param_1)
 * body: 10004122-10004131
 */

void __thiscall FUN_10004122(void *this,RECT *param_1)

{
  RectVisible(*(HDC *)((int)this + 4),param_1);
  return;
}



/* ==== FUN_10004132 @ 10004132 ==== 
 * signature: undefined __thiscall FUN_10004132(void * this, int param_1, int param_2, LPCSTR param_3, int param_4)
 * body: 10004132-1000414e
 */

void __thiscall FUN_10004132(void *this,int param_1,int param_2,LPCSTR param_3,int param_4)

{
  TextOutA(*(HDC *)((int)this + 4),param_1,param_2,param_3,param_4);
  return;
}



/* ==== CDC::ExtTextOutA @ 1000414f ==== 
 * signature: int __thiscall ExtTextOutA(CDC * this, int param_1, int param_2, uint param_3, tagRECT * param_4, char * param_5, uint param_6, int * param_7)
 * body: 1000414f-10004174
 * note: Library Function - Single Match  public: virtual int __thiscall CDC::ExtTextOutA(int,int,unsigned int,struct tagRECT const *,char const *,unsigned int,int *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual int __thiscall CDC::ExtTextOutA(int,int,unsigned int,struct tagRECT const *,char
   const *,unsigned int,int *)
   
   Library: Visual Studio 1998 Release */

int __thiscall
CDC::ExtTextOutA(CDC *this,int param_1,int param_2,uint param_3,tagRECT *param_4,char *param_5,
                uint param_6,int *param_7)

{
  BOOL BVar1;
  
  BVar1 = ::ExtTextOutA(*(HDC *)(this + 4),param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return BVar1;
}



/* ==== CDC::TabbedTextOutA @ 10004175 ==== 
 * signature: CSize __thiscall TabbedTextOutA(CDC * this, int param_1, int param_2, char * param_3, int param_4, int param_5, int * param_6, int param_7)
 * body: 10004175-100041ad
 * note: Library Function - Single Match  public: virtual class CSize __thiscall CDC::TabbedTextOutA(int,int,char const *,int,int,int *,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual class CSize __thiscall CDC::TabbedTextOutA(int,int,char const *,int,int,int
   *,int)
   
   Library: Visual Studio 1998 Release */

int __thiscall
CDC::TabbedTextOutA(CDC *this,int param_1,int param_2,char *param_3,int param_4,int param_5,
                   int *param_6,int param_7)

{
  LONG LVar1;
  int in_stack_00000020;
  
  LVar1 = ::TabbedTextOutA(*(HDC *)(this + 4),param_2,(int)param_3,(LPCSTR)param_4,param_5,
                           (int)param_6,(INT *)param_7,in_stack_00000020);
  *(int *)param_1 = (int)(short)LVar1;
  *(int *)(param_1 + 4) = (int)(short)((uint)LVar1 >> 0x10);
  return param_1;
}



/* ==== FUN_100041ae @ 100041ae ==== 
 * signature: undefined __thiscall FUN_100041ae(void * this, LPCSTR param_1, int param_2, LPRECT param_3, UINT param_4)
 * body: 100041ae-100041ca
 */

void __thiscall FUN_100041ae(void *this,LPCSTR param_1,int param_2,LPRECT param_3,UINT param_4)

{
  DrawTextA(*(HDC *)((int)this + 4),param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100041cb @ 100041cb ==== 
 * signature: undefined __thiscall FUN_100041cb(void * this, int param_1, GRAYSTRINGPROC param_2, LPARAM param_3, int param_4, int param_5, int param_6, int param_7, int param_8)
 * body: 100041cb-10004200
 */

void __thiscall
FUN_100041cb(void *this,int param_1,GRAYSTRINGPROC param_2,LPARAM param_3,int param_4,int param_5,
            int param_6,int param_7,int param_8)

{
  HBRUSH hBrush;
  
  hBrush = (HBRUSH)0x0;
  if (param_1 != 0) {
    hBrush = *(HBRUSH *)(param_1 + 4);
  }
  GrayStringA(*(HDC *)((int)this + 4),hBrush,param_2,param_3,param_4,param_5,param_6,param_7,param_8
             );
  return;
}



/* ==== FUN_10004201 @ 10004201 ==== 
 * signature: undefined __thiscall FUN_10004201(void * this, int param_1, int param_2, LPCSTR param_3, LPVOID param_4)
 * body: 10004201-1000421d
 */

void __thiscall FUN_10004201(void *this,int param_1,int param_2,LPCSTR param_3,LPVOID param_4)

{
  Escape(*(HDC *)((int)this + 4),param_1,param_2,param_3,param_4);
  return;
}



/* ==== CreateObject @ 1000421e ==== 
 * signature: undefined4 * __stdcall CreateObject(void)
 * body: 1000421e-10004264
 * note: Library Function - Multiple Matches With Same Base Name  public: static class CNoTrackObject * __stdcall CProcessLocal<class _AFX_OLE_STATE>::CreateObject(void)  public: static class CNoTrackObject * __stdcall CProcessLocal<class _AFX_WIN_STATE>::CreateObject(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: static class CNoTrackObject * __stdcall CProcessLocal<class
   _AFX_OLE_STATE>::CreateObject(void)
    public: static class CNoTrackObject * __stdcall CProcessLocal<class
   _AFX_WIN_STATE>::CreateObject(void)
   
   Library: Visual Studio 1998 Release */

undefined4 * CreateObject(void)

{
  void *pvVar1;
  undefined4 *puVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  pvVar1 = CNoTrackObject::operator_new(0x10);
  *(void **)(unaff_EBP + -0x10) = pvVar1;
  puVar2 = (undefined4 *)0x0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (pvVar1 != (void *)0x0) {
    puVar2 = FID_conflict__AFX_WIN_STATE();
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return puVar2;
}



/* ==== FUN_10004265 @ 10004265 ==== 
 * signature: undefined __cdecl FUN_10004265(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10004265-1000426e
 */

void __cdecl
FUN_10004265(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000426f @ 1000426f ==== 
 * signature: undefined __stdcall FUN_1000426f(void)
 * body: 1000426f-10004277
 */

void FUN_1000426f(void)

{
  int unaff_EBP;
  
  CNoTrackObject::operator_delete(*(void **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_10004278 @ 10004278 ==== 
 * signature: undefined __stdcall FUN_10004278(void)
 * body: 10004278-10004284
 */

void FUN_10004278(void)

{
  FUN_10011bf8();
  FUN_1000ee74();
  return;
}



/* ==== CreateObject @ 10004285 ==== 
 * signature: undefined4 * __stdcall CreateObject(void)
 * body: 10004285-100042be;100042c7-100042de
 * note: Library Function - Multiple Matches With Same Base Name  public: static class CNoTrackObject * __stdcall CProcessLocal<class COccManager>::CreateObject(void)  public: static class CNoTrackObject * __stdcall CProcessLocal<class _AFX_CTL3D_STATE>::CreateObject(void)  public: static class CNoTrackObject * __stdcall CProcessLocal<class _AFX_DB_STATE>::CreateObject(void)  public: static class CNoTrackObject * __stdcall CProcessLocal<class _AFX_MAIL_STATE>::CreateObject(void)   6 names - too many to list  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: static class CNoTrackObject * __stdcall CProcessLocal<class
   COccManager>::CreateObject(void)
    public: static class CNoTrackObject * __stdcall CProcessLocal<class
   _AFX_CTL3D_STATE>::CreateObject(void)
    public: static class CNoTrackObject * __stdcall CProcessLocal<class
   _AFX_DB_STATE>::CreateObject(void)
    public: static class CNoTrackObject * __stdcall CProcessLocal<class
   _AFX_MAIL_STATE>::CreateObject(void)
     6 names - too many to list
   
   Library: Visual Studio 1998 Release */

undefined4 * CreateObject(void)

{
  undefined4 *puVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  puVar1 = CNoTrackObject::operator_new(0x30);
  *(undefined4 **)(unaff_EBP + -0x10) = puVar1;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *(undefined1 *)(unaff_EBP + -4) = 1;
    *puVar1 = &PTR_FUN_10014ae4;
    *(undefined1 *)(unaff_EBP + -4) = 0;
    *puVar1 = &PTR__scalar_deleting_destructor__100150e4;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return puVar1;
}



/* ==== FUN_100042bf @ 100042bf ==== 
 * signature: undefined __stdcall FUN_100042bf(void)
 * body: 100042bf-100042c6
 */

void FUN_100042bf(void)

{
  int unaff_EBP;
  
  FUN_10003f84(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_100042df @ 100042df ==== 
 * signature: undefined __cdecl FUN_100042df(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100042df-100042e8
 */

void __cdecl
FUN_100042df(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100042e9 @ 100042e9 ==== 
 * signature: undefined __stdcall FUN_100042e9(void)
 * body: 100042e9-100042f1
 */

void FUN_100042e9(void)

{
  int unaff_EBP;
  
  CNoTrackObject::operator_delete(*(void **)(unaff_EBP + -0x10));
  return;
}



/* ==== _AFX_CTL3D_STATE::`scalar_deleting_destructor' @ 100042f2 ==== 
 * signature: void * __thiscall `scalar_deleting_destructor'(_AFX_CTL3D_STATE * this, uint param_1)
 * body: 100042f2-1000430c
 * note: Library Function - Single Match  public: virtual void * __thiscall _AFX_CTL3D_STATE::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall _AFX_CTL3D_STATE::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * __thiscall
_AFX_CTL3D_STATE::_scalar_deleting_destructor_(_AFX_CTL3D_STATE *this,uint param_1)

{
  ~_AFX_CTL3D_STATE(this);
  if ((param_1 & 1) != 0) {
    CNoTrackObject::operator_delete(this);
  }
  return this;
}



/* ==== FUN_1000430d @ 1000430d ==== 
 * signature: undefined __fastcall FUN_1000430d(int * param_1)
 * body: 1000430d-10004314
 */

void __fastcall FUN_1000430d(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x1000430f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 200))();
  return;
}



/* ==== FUN_10004315 @ 10004315 ==== 
 * signature: undefined FUN_10004315(void)
 * body: 10004315-1000431c
 */

void __fastcall FUN_10004315(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x10004317. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xcc))();
  return;
}



/* ==== FUN_1000431d @ 1000431d ==== 
 * signature: undefined4 * __stdcall FUN_1000431d(void)
 * body: 1000431d-10004356;1000435f-10004376
 */

undefined4 * FUN_1000431d(void)

{
  undefined4 *puVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  puVar1 = CNoTrackObject::operator_new(4);
  *(undefined4 **)(unaff_EBP + -0x10) = puVar1;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *(undefined1 *)(unaff_EBP + -4) = 1;
    *puVar1 = &PTR_FUN_10014ae4;
    *(undefined1 *)(unaff_EBP + -4) = 0;
    *puVar1 = &PTR_FUN_1001583c;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return puVar1;
}



/* ==== FUN_10004357 @ 10004357 ==== 
 * signature: undefined __stdcall FUN_10004357(void)
 * body: 10004357-1000435e
 */

void FUN_10004357(void)

{
  int unaff_EBP;
  
  FUN_10003f84(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_10004377 @ 10004377 ==== 
 * signature: undefined __cdecl FUN_10004377(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10004377-10004380
 */

void __cdecl
FUN_10004377(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10004381 @ 10004381 ==== 
 * signature: undefined __stdcall FUN_10004381(void)
 * body: 10004381-10004389
 */

void FUN_10004381(void)

{
  int unaff_EBP;
  
  CNoTrackObject::operator_delete(*(void **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_1000438a @ 1000438a ==== 
 * signature: void * __thiscall FUN_1000438a(void * this, byte param_1)
 * body: 1000438a-100043a4
 */

void * __thiscall FUN_1000438a(void *this,byte param_1)

{
  FUN_1001331e();
  if ((param_1 & 1) != 0) {
    CNoTrackObject::operator_delete(this);
  }
  return this;
}



/* ==== FUN_100043a5 @ 100043a5 ==== 
 * signature: undefined4 __stdcall FUN_100043a5(void)
 * body: 100043a5-100043f6
 */

undefined4 FUN_100043a5(void)

{
  undefined4 uVar1;
  CImageList *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined ***)this = &PTR_FUN_1001584c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(CImageList **)(unaff_EBP + -0x10) = this;
  CImageList::DeleteImageList(this);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10004401();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    FUN_1000adf8(*(LPVOID *)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_100043f7 @ 100043f7 ==== 
 * signature: undefined __cdecl FUN_100043f7(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100043f7-10004400
 */

void __cdecl
FUN_100043f7(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10004401 @ 10004401 ==== 
 * signature: undefined __stdcall FUN_10004401(void)
 * body: 10004401-10004408
 */

void FUN_10004401(void)

{
  int unaff_EBP;
  
  FUN_1000115b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_10004409 @ 10004409 ==== 
 * signature: undefined4 __fastcall FUN_10004409(int * param_1)
 * body: 10004409-10004424
 */

undefined4 __fastcall FUN_10004409(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  (**(code **)(iVar1 + 0x5c))();
  if (param_1 != (int *)0x0) {
    (**(code **)(iVar1 + 4))(1);
  }
  return 1;
}



/* ==== CToolTipCtrl::OnAddTool @ 10004425 ==== 
 * signature: long __thiscall OnAddTool(CToolTipCtrl * this, uint param_1, long param_2)
 * body: 10004425-1000449c
 * note: Library Function - Single Match  protected: long __thiscall CToolTipCtrl::OnAddTool(unsigned int,long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: long __thiscall CToolTipCtrl::OnAddTool(unsigned int,long)
   
   Library: Visual Studio 1998 Release */

long __thiscall CToolTipCtrl::OnAddTool(CToolTipCtrl *this,uint param_1,long param_2)

{
  CMapStringToPtr *this_00;
  void **ppvVar1;
  long lVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_30 [8];
  int local_10;
  char *local_c;
  void *local_8;
  
  puVar4 = local_30;
  for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *(undefined4 *)param_2;
    param_2 = (long)(param_2 + 4);
    puVar4 = puVar4 + 1;
  }
  if (((local_10 == 0) && (local_c != (char *)0xffffffff)) && (local_c != (char *)0x0)) {
    this_00 = (CMapStringToPtr *)(this + 0x3c);
    iVar3 = CMapStringToPtr::Lookup(this_00,local_c,&local_8);
    if (iVar3 == 0) {
      ppvVar1 = CMapStringToPtr::operator[](this_00,local_c);
      *ppvVar1 = (void *)0x0;
    }
    CMapStringToPtr::LookupKey(this_00,local_c,&local_c);
  }
  lVar2 = (**(code **)(*(int *)this + 0xa4))(0x404,param_1,local_30);
  return lVar2;
}



/* ==== FUN_1000449d @ 1000449d ==== 
 * signature: undefined4 __fastcall FUN_1000449d(int param_1)
 * body: 1000449d-100044b3
 */

undefined4 __fastcall FUN_1000449d(int param_1)

{
  SendMessageA(*(HWND *)(param_1 + 0x1c),0x401,0,0);
  return 0;
}



/* ==== FUN_100044b4 @ 100044b4 ==== 
 * signature: HWND __stdcall FUN_100044b4(undefined4 param_1, POINT * param_2)
 * body: 100044b4-100044de
 */

HWND FUN_100044b4(undefined4 param_1,POINT *param_2)

{
  tagPOINT tVar1;
  HWND hWnd;
  HWND hWnd_00;
  int iVar2;
  BOOL BVar3;
  tagPOINT local_c;
  
  local_c.x = param_2->x;
  local_c.y = param_2->y;
  hWnd = WindowFromPoint(*param_2);
  if (hWnd == (HWND)0x0) {
    hWnd_00 = (HWND)0x0;
  }
  else {
    hWnd_00 = GetParent(hWnd);
    if ((hWnd_00 == (HWND)0x0) || (iVar2 = _AfxIsComboBoxControl(hWnd_00,2), iVar2 == 0)) {
      ScreenToClient(hWnd,&local_c);
      tVar1.y = local_c.y;
      tVar1.x = local_c.x;
      hWnd_00 = _AfxChildWindowFromPoint(hWnd,tVar1);
      if ((hWnd_00 == (HWND__ *)0x0) || (BVar3 = IsWindowEnabled(hWnd_00), BVar3 != 0)) {
        hWnd_00 = hWnd;
      }
    }
  }
  return hWnd_00;
}



/* ==== FUN_100044df @ 100044df ==== 
 * signature: undefined FUN_100044df(void)
 * body: 100044df-1000452f
 */

void FUN_100044df(void)

{
  HWND pHVar1;
  int iVar2;
  HWND__ *hWnd;
  int unaff_EBP;
  HWND unaff_ESI;
  
  pHVar1 = GetParent(unaff_ESI);
  if ((pHVar1 == (HWND)0x0) || (iVar2 = _AfxIsComboBoxControl(pHVar1,2), iVar2 == 0)) {
    ScreenToClient(unaff_ESI,(LPPOINT)(unaff_EBP + -8));
    hWnd = _AfxChildWindowFromPoint(unaff_ESI,*(tagPOINT *)(unaff_EBP + -8));
    if (hWnd != (HWND__ *)0x0) {
      IsWindowEnabled(hWnd);
    }
  }
  return;
}



/* ==== FUN_10004530 @ 10004530 ==== 
 * signature: uint * __cdecl FUN_10004530(uint * param_1, uint * param_2)
 * body: 10004530-10004536
 */

uint * __cdecl FUN_10004530(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  
  puVar4 = param_1;
  while (((uint)param_2 & 3) != 0) {
    bVar1 = (byte)*param_2;
    uVar3 = (uint)bVar1;
    param_2 = (uint *)((int)param_2 + 1);
    if (bVar1 == 0) goto LAB_10004618;
    *(byte *)puVar4 = bVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
  }
  do {
    uVar2 = *param_2;
    uVar3 = *param_2;
    param_2 = param_2 + 1;
    if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
      if ((char)uVar3 == '\0') {
LAB_10004618:
        *(byte *)puVar4 = (byte)uVar3;
        return param_1;
      }
      if ((char)(uVar3 >> 8) == '\0') {
        *(short *)puVar4 = (short)uVar3;
        return param_1;
      }
      if ((uVar3 & 0xff0000) == 0) {
        *(short *)puVar4 = (short)uVar3;
        *(byte *)((int)puVar4 + 2) = 0;
        return param_1;
      }
      if ((uVar3 & 0xff000000) == 0) {
        *puVar4 = uVar3;
        return param_1;
      }
    }
    *puVar4 = uVar3;
    puVar4 = puVar4 + 1;
  } while( true );
}



/* ==== FUN_10004537 @ 10004537 ==== 
 * signature: uint * __stdcall FUN_10004537(uint * param_1, uint * param_2)
 * body: 10004537-1000453f
 */

uint * FUN_10004537(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar3 = param_1;
  do {
    if (((uint)puVar3 & 3) == 0) goto LAB_1000455c;
    uVar4 = *puVar3;
    puVar3 = (uint *)((int)puVar3 + 1);
  } while ((byte)uVar4 != 0);
  goto LAB_1000458f;
  while( true ) {
    if ((uVar4 & 0xff0000) == 0) {
      puVar5 = (uint *)((int)puVar5 + 2);
      goto joined_r0x100045ab;
    }
    if ((uVar4 & 0xff000000) == 0) break;
LAB_1000455c:
    do {
      puVar5 = puVar3;
      puVar3 = puVar5 + 1;
    } while (((*puVar5 ^ 0xffffffff ^ *puVar5 + 0x7efefeff) & 0x81010100) == 0);
    uVar4 = *puVar5;
    if ((char)uVar4 == '\0') goto joined_r0x100045ab;
    if ((char)(uVar4 >> 8) == '\0') {
      puVar5 = (uint *)((int)puVar5 + 1);
      goto joined_r0x100045ab;
    }
  }
LAB_1000458f:
  puVar5 = (uint *)((int)puVar3 + -1);
joined_r0x100045ab:
  do {
    if (((uint)param_2 & 3) == 0) {
      do {
        uVar2 = *param_2;
        uVar4 = *param_2;
        param_2 = param_2 + 1;
        if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
          if ((char)uVar4 == '\0') {
LAB_10004618:
            *(byte *)puVar5 = (byte)uVar4;
            return param_1;
          }
          if ((char)(uVar4 >> 8) == '\0') {
            *(short *)puVar5 = (short)uVar4;
            return param_1;
          }
          if ((uVar4 & 0xff0000) == 0) {
            *(short *)puVar5 = (short)uVar4;
            *(byte *)((int)puVar5 + 2) = 0;
            return param_1;
          }
          if ((uVar4 & 0xff000000) == 0) {
            *puVar5 = uVar4;
            return param_1;
          }
        }
        *puVar5 = uVar4;
        puVar5 = puVar5 + 1;
      } while( true );
    }
    bVar1 = (byte)*param_2;
    uVar4 = (uint)bVar1;
    param_2 = (uint *)((int)param_2 + 1);
    if (bVar1 == 0) goto LAB_10004618;
    *(byte *)puVar5 = bVar1;
    puVar5 = (uint *)((int)puVar5 + 1);
  } while( true );
}



/* ==== FUN_10004540 @ 10004540 ==== 
 * signature: uint * __cdecl FUN_10004540(uint * param_1, uint * param_2)
 * body: 10004540-1000461f
 */

uint * __cdecl FUN_10004540(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar3 = param_1;
  do {
    if (((uint)puVar3 & 3) == 0) goto LAB_1000455c;
    uVar4 = *puVar3;
    puVar3 = (uint *)((int)puVar3 + 1);
  } while ((byte)uVar4 != 0);
  goto LAB_1000458f;
  while( true ) {
    if ((uVar4 & 0xff0000) == 0) {
      puVar5 = (uint *)((int)puVar5 + 2);
      goto joined_r0x100045ab;
    }
    if ((uVar4 & 0xff000000) == 0) break;
LAB_1000455c:
    do {
      puVar5 = puVar3;
      puVar3 = puVar5 + 1;
    } while (((*puVar5 ^ 0xffffffff ^ *puVar5 + 0x7efefeff) & 0x81010100) == 0);
    uVar4 = *puVar5;
    if ((char)uVar4 == '\0') goto joined_r0x100045ab;
    if ((char)(uVar4 >> 8) == '\0') {
      puVar5 = (uint *)((int)puVar5 + 1);
      goto joined_r0x100045ab;
    }
  }
LAB_1000458f:
  puVar5 = (uint *)((int)puVar3 + -1);
joined_r0x100045ab:
  do {
    if (((uint)param_2 & 3) == 0) {
      do {
        uVar2 = *param_2;
        uVar4 = *param_2;
        param_2 = param_2 + 1;
        if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
          if ((char)uVar4 == '\0') {
LAB_10004618:
            *(byte *)puVar5 = (byte)uVar4;
            return param_1;
          }
          if ((char)(uVar4 >> 8) == '\0') {
            *(short *)puVar5 = (short)uVar4;
            return param_1;
          }
          if ((uVar4 & 0xff0000) == 0) {
            *(short *)puVar5 = (short)uVar4;
            *(byte *)((int)puVar5 + 2) = 0;
            return param_1;
          }
          if ((uVar4 & 0xff000000) == 0) {
            *puVar5 = uVar4;
            return param_1;
          }
        }
        *puVar5 = uVar4;
        puVar5 = puVar5 + 1;
      } while( true );
    }
    bVar1 = (byte)*param_2;
    uVar4 = (uint)bVar1;
    param_2 = (uint *)((int)param_2 + 1);
    if (bVar1 == 0) goto LAB_10004618;
    *(byte *)puVar5 = bVar1;
    puVar5 = (uint *)((int)puVar5 + 1);
  } while( true );
}



/* ==== _strlen @ 10004620 ==== 
 * signature: size_t __cdecl _strlen(char * _Str)
 * body: 10004620-1000469a
 * note: Library Function - Single Match  _strlen  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strlen
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

size_t __cdecl _strlen(char *_Str)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar2 = (uint *)_Str;
  do {
    if (((uint)puVar2 & 3) == 0) goto LAB_10004640;
    uVar1 = *puVar2;
    puVar2 = (uint *)((int)puVar2 + 1);
  } while ((char)uVar1 != '\0');
LAB_10004673:
  return (size_t)((int)puVar2 + (-1 - (int)_Str));
LAB_10004640:
  do {
    do {
      puVar3 = puVar2;
      puVar2 = puVar3 + 1;
    } while (((*puVar3 ^ 0xffffffff ^ *puVar3 + 0x7efefeff) & 0x81010100) == 0);
    uVar1 = *puVar3;
    if ((char)uVar1 == '\0') {
      return (int)puVar3 - (int)_Str;
    }
    if ((char)(uVar1 >> 8) == '\0') {
      return (size_t)((int)puVar3 + (1 - (int)_Str));
    }
    if ((uVar1 & 0xff0000) == 0) {
      return (size_t)((int)puVar3 + (2 - (int)_Str));
    }
  } while ((uVar1 & 0xff000000) != 0);
  goto LAB_10004673;
}



/* ==== _memcmp @ 100046a0 ==== 
 * signature: int __cdecl _memcmp(void * _Buf1, void * _Buf2, size_t _Size)
 * body: 100046a0-1000474b
 * note: Library Function - Single Match  _memcmp  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _memcmp
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

int __cdecl _memcmp(void *_Buf1,void *_Buf2,size_t _Size)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  byte bVar6;
  uint *puVar7;
  uint *puVar8;
  bool bVar9;
  
  if (_Size != 0) {
    if ((((uint)_Buf1 | (uint)_Buf2) & 3) == 0) {
      uVar2 = _Size & 3;
      uVar5 = _Size >> 2;
      bVar9 = false;
      puVar7 = _Buf1;
      puVar8 = _Buf2;
      if (uVar5 != 0) {
        do {
          _Buf1 = puVar7;
          _Buf2 = puVar8;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          _Buf2 = puVar8 + 1;
          _Buf1 = puVar7 + 1;
          bVar9 = *puVar7 == *puVar8;
          puVar7 = _Buf1;
          puVar8 = _Buf2;
        } while (bVar9);
        if (!bVar9) {
          uVar2 = *(uint *)((int)_Buf1 + -4);
          uVar5 = *(uint *)((int)_Buf2 + -4);
          bVar9 = (byte)uVar2 < (byte)uVar5;
          if ((((byte)uVar2 == (byte)uVar5) &&
              (bVar4 = (byte)(uVar2 >> 8), bVar6 = (byte)(uVar5 >> 8), bVar9 = bVar4 < bVar6,
              bVar4 == bVar6)) &&
             (bVar4 = (byte)(uVar2 >> 0x10), bVar6 = (byte)(uVar5 >> 0x10), bVar9 = bVar4 < bVar6,
             bVar4 == bVar6)) {
            bVar9 = (byte)(uVar2 >> 0x18) < (byte)(uVar5 >> 0x18);
          }
          goto LAB_1000471a;
        }
      }
      if (uVar2 != 0) {
        uVar5 = *(uint *)_Buf1;
        uVar1 = *(uint *)_Buf2;
        bVar9 = (byte)uVar5 < (byte)uVar1;
        if ((byte)uVar5 != (byte)uVar1) {
LAB_1000471a:
          return (1 - (uint)bVar9) - (uint)(bVar9 != 0);
        }
        iVar3 = 0;
        if (uVar2 != 1) {
          bVar6 = (byte)(uVar5 >> 8);
          bVar4 = (byte)(uVar1 >> 8);
          bVar9 = bVar6 < bVar4;
          if (bVar6 != bVar4) goto LAB_1000471a;
          iVar3 = 0;
          if (uVar2 != 2) {
            bVar9 = (uVar5 & 0xff0000) < (uVar1 & 0xff0000);
            if ((uVar5 & 0xff0000) != (uVar1 & 0xff0000)) goto LAB_1000471a;
            iVar3 = uVar2 - 3;
          }
        }
        return iVar3;
      }
    }
    else {
      if ((_Size & 1) == 0) goto LAB_100046cd;
      bVar9 = *(byte *)_Buf1 < *(byte *)_Buf2;
      if (*(byte *)_Buf1 != *(byte *)_Buf2) goto LAB_1000471a;
      _Buf1 = (void *)((int)_Buf1 + 1);
      _Buf2 = (void *)((int)_Buf2 + 1);
      for (_Size = _Size - 1; _Size != 0; _Size = _Size - 2) {
LAB_100046cd:
        bVar9 = *(byte *)_Buf1 < *(byte *)_Buf2;
        if ((*(byte *)_Buf1 != *(byte *)_Buf2) ||
           (bVar9 = *(byte *)((int)_Buf1 + 1) < *(byte *)((int)_Buf2 + 1),
           *(byte *)((int)_Buf1 + 1) != *(byte *)((int)_Buf2 + 1))) goto LAB_1000471a;
        _Buf2 = (void *)((int)_Buf2 + 2);
        _Buf1 = (void *)((int)_Buf1 + 2);
      }
    }
  }
  return 0;
}



/* ==== type_info::~type_info @ 10004750 ==== 
 * signature: void __thiscall ~type_info(type_info * this)
 * body: 10004750-1000477e
 * note: Library Function - Single Match  public: virtual __thiscall type_info::~type_info(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall type_info::~type_info(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall type_info::~type_info(type_info *this)

{
  *(undefined ***)this = &PTR__scalar_deleting_destructor__1001597c;
  __lock(0x1b);
  if (*(LPVOID *)(this + 4) != (LPVOID)0x0) {
    FUN_10005320(*(LPVOID *)(this + 4));
  }
  FUN_10005e60(0x1b);
  return;
}



/* ==== type_info::`scalar_deleting_destructor' @ 10004780 ==== 
 * signature: void * __thiscall `scalar_deleting_destructor'(type_info * this, uint param_1)
 * body: 10004780-1000479d
 * note: Library Function - Single Match  public: virtual void * __thiscall type_info::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall type_info::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * __thiscall type_info::_scalar_deleting_destructor_(type_info *this,uint param_1)

{
  ~type_info(this);
  if ((param_1 & 1) != 0) {
    FUN_1000adf8(this);
  }
  return this;
}



/* ==== _JumpToContinuation @ 100047a0 ==== 
 * signature: void __stdcall _JumpToContinuation(void * param_1, EHRegistrationNode * param_2)
 * body: 100047a0-100047cd
 * note: Library Function - Single Match  void __stdcall _JumpToContinuation(void *,struct EHRegistrationNode *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall _JumpToContinuation(void *,struct EHRegistrationNode *)
   
   Library: Visual Studio 1998 Release */

void _JumpToContinuation(void *param_1,EHRegistrationNode *param_2)

{
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)*unaff_FS_OFFSET;
                    /* WARNING: Could not recover jumptable at 0x100047cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*param_1)();
  return;
}



/* ==== FUN_100047ce @ 100047ce ==== 
 * signature: undefined __stdcall FUN_100047ce(void)
 * body: 100047ce-100047d4
 */

void FUN_100047ce(void)

{
  return;
}



/* ==== FUN_100047d5 @ 100047d5 ==== 
 * signature: undefined FUN_100047d5(void)
 * body: 100047d5-100047d5
 */

void FUN_100047d5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100047d6 @ 100047d6 ==== 
 * signature: undefined FUN_100047d6(void)
 * body: 100047d6-100047d6
 */

void FUN_100047d6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100047d7 @ 100047d7 ==== 
 * signature: undefined FUN_100047d7(void)
 * body: 100047d7-100047d7
 */

void FUN_100047d7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100047d8 @ 100047d8 ==== 
 * signature: undefined FUN_100047d8(void)
 * body: 100047d8-100047d8
 */

void FUN_100047d8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100047d9 @ 100047d9 ==== 
 * signature: undefined FUN_100047d9(void)
 * body: 100047d9-100047d9
 */

void FUN_100047d9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100047da @ 100047da ==== 
 * signature: undefined FUN_100047da(void)
 * body: 100047da-100047da
 */

void FUN_100047da(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100047db @ 100047db ==== 
 * signature: undefined FUN_100047db(void)
 * body: 100047db-100047db
 */

void FUN_100047db(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100047dc @ 100047dc ==== 
 * signature: undefined FUN_100047dc(void)
 * body: 100047dc-100047dc
 */

void FUN_100047dc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100047dd @ 100047dd ==== 
 * signature: undefined FUN_100047dd(void)
 * body: 100047dd-100047dd
 */

void FUN_100047dd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100047de @ 100047de ==== 
 * signature: undefined FUN_100047de(void)
 * body: 100047de-100047de
 */

void FUN_100047de(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100047df @ 100047df ==== 
 * signature: undefined FUN_100047df(void)
 * body: 100047df-100047df
 */

void FUN_100047df(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _CallMemberFunction0 @ 100047e0 ==== 
 * signature: void __stdcall _CallMemberFunction0(void * param_1, void * param_2)
 * body: 100047e0-100047e6
 * note: Library Function - Single Match  void __stdcall _CallMemberFunction0(void *,void *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall _CallMemberFunction0(void *,void *)
   
   Library: Visual Studio 1998 Release */

void _CallMemberFunction0(void *param_1,void *param_2)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x100047e5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*param_2)();
  return;
}



/* ==== FID_conflict:_CallMemberFunction1 @ 100047f0 ==== 
 * signature: undefined __stdcall FID_conflict:_CallMemberFunction1(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 100047f0-100047f6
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
                    /* WARNING: Could not recover jumptable at 0x100047f5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== FID_conflict:_CallMemberFunction1 @ 10004800 ==== 
 * signature: undefined __stdcall FID_conflict:_CallMemberFunction1(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 10004800-10004806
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
                    /* WARNING: Could not recover jumptable at 0x10004805. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== _UnwindNestedFrames @ 10004810 ==== 
 * signature: void __stdcall _UnwindNestedFrames(EHRegistrationNode * param_1, EHExceptionRecord * param_2)
 * body: 10004810-10004860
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
  RtlUnwind(param_1,(PVOID)0x1000483c,(PEXCEPTION_RECORD)param_2,(PVOID)0x0);
  *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) & 0xfffffffd;
  *puVar1 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = puVar1;
  return;
}



/* ==== ___CxxFrameHandler @ 10004870 ==== 
 * signature: undefined4 __cdecl ___CxxFrameHandler(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10004870-100048ab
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



/* ==== _CallCatchBlock2 @ 100048b0 ==== 
 * signature: void * __cdecl _CallCatchBlock2(EHRegistrationNode * param_1, _s_FuncInfo * param_2, void * param_3, int param_4, ulong param_5)
 * body: 100048b0-10004911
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
  local_10 = FUN_10004920;
  local_4 = param_4 + 1;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  pvVar1 = (void *)__CallSettingFrame_12(param_3,param_1,param_5);
  *unaff_FS_OFFSET = local_14;
  return pvVar1;
}



/* ==== FUN_10004920 @ 10004920 ==== 
 * signature: undefined __cdecl FUN_10004920(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3)
 * body: 10004920-10004948
 */

void __cdecl FUN_10004920(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3)

{
  ___InternalCxxFrameHandler
            (param_1,*(EHRegistrationNode **)(param_2 + 0xc),param_3,(void *)0x0,
             *(_s_FuncInfo **)(param_2 + 8),*(int *)(param_2 + 0x10),param_2,0);
  return;
}



/* ==== _CallSETranslator @ 10004950 ==== 
 * signature: int __cdecl _CallSETranslator(EHExceptionRecord * param_1, EHRegistrationNode * param_2, void * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, EHRegistrationNode * param_7)
 * body: 10004950-10004a22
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
  local_14 = 0x100049e9;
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



/* ==== TranslatorGuardHandler @ 10004a30 ==== 
 * signature: _EXCEPTION_DISPOSITION __cdecl TranslatorGuardHandler(EHExceptionRecord * param_1, TranslatorGuardRN * param_2, void * param_3, void * param_4)
 * body: 10004a30-10004a91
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
                    /* WARNING: Could not recover jumptable at 0x10004a8f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Var1 = (**(code **)(param_2 + 0x18))();
  return _Var1;
}



/* ==== FUN_10004a92 @ 10004a92 ==== 
 * signature: undefined4 __stdcall FUN_10004a92(void)
 * body: 10004a92-10004a9a
 */

undefined4 FUN_10004a92(void)

{
  return 1;
}



/* ==== FUN_10004a9b @ 10004a9b ==== 
 * signature: undefined FUN_10004a9b(void)
 * body: 10004a9b-10004a9b
 */

void FUN_10004a9b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __global_unwind2 @ 10004a9c ==== 
 * signature: undefined __cdecl __global_unwind2(PVOID param_1)
 * body: 10004a9c-10004abb
 * note: Library Function - Single Match  __global_unwind2  Library: Visual Studio
 */

/* Library Function - Single Match
    __global_unwind2
   
   Library: Visual Studio */

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x10004ab4,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}



/* ==== FUN_10004abc @ 10004abc ==== 
 * signature: undefined4 __cdecl FUN_10004abc(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 10004abc-10004add
 */

undefined4 __cdecl
FUN_10004abc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}



/* ==== __local_unwind2 @ 10004ade ==== 
 * signature: undefined __cdecl __local_unwind2(int param_1, int param_2)
 * body: 10004ade-10004b45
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
  pcStack_18 = FUN_10004abc;
  uStack_1c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_1c;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == -1) || (iVar2 == param_2)) break;
    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_14;
    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {
      FUN_10004b72();
      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();
    }
  }
  *unaff_FS_OFFSET = uStack_1c;
  return;
}



/* ==== __abnormal_termination @ 10004b46 ==== 
 * signature: int __cdecl __abnormal_termination(void)
 * body: 10004b46-10004b68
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
  if ((*(code **)(iVar1 + 4) == FUN_10004abc) &&
     (*(int *)(iVar1 + 8) == *(int *)(*(int *)(iVar1 + 0xc) + 0xc))) {
    iVar2 = 1;
  }
  return iVar2;
}



/* ==== FUN_10004b69 @ 10004b69 ==== 
 * signature: undefined __fastcall FUN_10004b69(undefined4 param_1)
 * body: 10004b69-10004b71
 */

void __fastcall FUN_10004b69(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_10019a60 = param_1;
  DAT_10019a5c = in_EAX;
  DAT_10019a64 = unaff_EBP;
  return;
}



/* ==== FUN_10004b72 @ 10004b72 ==== 
 * signature: undefined __stdcall FUN_10004b72(void)
 * body: 10004b72-10004b89
 */

void FUN_10004b72(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
  DAT_10019a60 = *(undefined4 *)(unaff_EBP + 8);
  DAT_10019a5c = in_EAX;
  DAT_10019a64 = unaff_EBP;
  return;
}



/* ==== __CxxThrowException@8 @ 10004b90 ==== 
 * signature: undefined __stdcall __CxxThrowException@8(undefined4 param_1, undefined4 param_2)
 * body: 10004b90-10004bd6
 * note: Library Function - Single Match  __CxxThrowException@8  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __CxxThrowException@8
   
   Library: Visual Studio 1998 Release */

void __CxxThrowException_8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  DWORD *pDVar2;
  DWORD *pDVar3;
  DWORD local_20 [4];
  DWORD local_10;
  ULONG_PTR local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  pDVar2 = &DAT_10015980;
  pDVar3 = local_20;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pDVar3 = *pDVar2;
    pDVar2 = pDVar2 + 1;
    pDVar3 = pDVar3 + 1;
  }
  local_8 = param_1;
  local_4 = param_2;
  RaiseException(local_20[0],local_20[1],local_10,&local_c);
  return;
}



/* ==== FUN_10004bd8 @ 10004bd8 ==== 
 * signature: undefined __stdcall FUN_10004bd8(void)
 * body: 10004bd8-10004bf6
 */

void FUN_10004bd8(void)

{
  undefined4 unaff_FS_OFFSET;
  undefined1 auStack_c [12];
  
  *(undefined1 **)unaff_FS_OFFSET = auStack_c;
  return;
}



/* ==== _strcmp @ 10004c00 ==== 
 * signature: int __cdecl _strcmp(char * _Str1, char * _Str2)
 * body: 10004c00-10004c42;10004c44-10004c49
 * note: Library Function - Single Match  _strcmp  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strcmp
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

int __cdecl _strcmp(char *_Str1,char *_Str2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  
  if (((uint)_Str1 & 3) != 0) {
    if (((uint)_Str1 & 1) != 0) {
      bVar4 = *_Str1;
      _Str1 = _Str1 + 1;
      bVar5 = bVar4 < (byte)*_Str2;
      if (bVar4 != *_Str2) goto LAB_10004c44;
      _Str2 = _Str2 + 1;
      if (bVar4 == 0) {
        return 0;
      }
      if (((uint)_Str1 & 2) == 0) goto LAB_10004c10;
    }
    uVar1 = *(undefined2 *)_Str1;
    _Str1 = _Str1 + 2;
    bVar4 = (byte)uVar1;
    bVar5 = bVar4 < (byte)*_Str2;
    if (bVar4 != *_Str2) goto LAB_10004c44;
    if (bVar4 == 0) {
      return 0;
    }
    bVar4 = (byte)((ushort)uVar1 >> 8);
    bVar5 = bVar4 < (byte)_Str2[1];
    if (bVar4 != _Str2[1]) goto LAB_10004c44;
    if (bVar4 == 0) {
      return 0;
    }
    _Str2 = _Str2 + 2;
  }
LAB_10004c10:
  while( true ) {
    uVar2 = *(undefined4 *)_Str1;
    bVar4 = (byte)uVar2;
    bVar5 = bVar4 < (byte)*_Str2;
    if (bVar4 != *_Str2) break;
    if (bVar4 == 0) {
      return 0;
    }
    bVar4 = (byte)((uint)uVar2 >> 8);
    bVar5 = bVar4 < (byte)_Str2[1];
    if (bVar4 != _Str2[1]) break;
    if (bVar4 == 0) {
      return 0;
    }
    bVar4 = (byte)((uint)uVar2 >> 0x10);
    bVar5 = bVar4 < (byte)_Str2[2];
    if (bVar4 != _Str2[2]) break;
    bVar3 = (byte)((uint)uVar2 >> 0x18);
    if (bVar4 == 0) {
      return 0;
    }
    bVar5 = bVar3 < (byte)_Str2[3];
    if (bVar3 != _Str2[3]) break;
    _Str2 = _Str2 + 4;
    _Str1 = _Str1 + 4;
    if (bVar3 == 0) {
      return 0;
    }
  }
LAB_10004c44:
  return (uint)bVar5 * -2 + 1;
}



/* ==== FUN_10004c4a @ 10004c4a ==== 
 * signature: int __fastcall FUN_10004c4a(byte * param_1, byte * param_2)
 * body: 10004c4a-10004c83
 */

int __fastcall FUN_10004c4a(byte *param_1,byte *param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  
  if (((uint)param_2 & 1) == 0) {
LAB_10004c68:
    uVar1 = *(undefined2 *)param_2;
    param_2 = param_2 + 2;
    bVar4 = (byte)uVar1;
    bVar5 = bVar4 < *param_1;
    if (bVar4 != *param_1) goto LAB_10004c44;
    if (bVar4 == 0) {
      return 0;
    }
    bVar4 = (byte)((ushort)uVar1 >> 8);
    bVar5 = bVar4 < param_1[1];
    if (bVar4 != param_1[1]) goto LAB_10004c44;
    if (bVar4 == 0) {
      return 0;
    }
    param_1 = param_1 + 2;
  }
  else {
    bVar4 = *param_2;
    param_2 = param_2 + 1;
    bVar5 = bVar4 < *param_1;
    if (bVar4 != *param_1) goto LAB_10004c44;
    param_1 = param_1 + 1;
    if (bVar4 == 0) {
      return 0;
    }
    if (((uint)param_2 & 2) != 0) goto LAB_10004c68;
  }
  while( true ) {
    uVar2 = *(undefined4 *)param_2;
    bVar4 = (byte)uVar2;
    bVar5 = bVar4 < *param_1;
    if (bVar4 != *param_1) break;
    if (bVar4 == 0) {
      return 0;
    }
    bVar4 = (byte)((uint)uVar2 >> 8);
    bVar5 = bVar4 < param_1[1];
    if (bVar4 != param_1[1]) break;
    if (bVar4 == 0) {
      return 0;
    }
    bVar4 = (byte)((uint)uVar2 >> 0x10);
    bVar5 = bVar4 < param_1[2];
    if (bVar4 != param_1[2]) break;
    bVar3 = (byte)((uint)uVar2 >> 0x18);
    if (bVar4 == 0) {
      return 0;
    }
    bVar5 = bVar3 < param_1[3];
    if (bVar3 != param_1[3]) break;
    param_1 = param_1 + 4;
    param_2 = param_2 + 4;
    if (bVar3 == 0) {
      return 0;
    }
  }
LAB_10004c44:
  return (uint)bVar5 * -2 + 1;
}



/* ==== _strrchr @ 10004c90 ==== 
 * signature: char * __cdecl _strrchr(char * _Str, int _Ch)
 * body: 10004c90-10004cb6
 * note: Library Function - Single Match  _strrchr  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strrchr
   
   Library: Visual Studio 1998 Release */

char * __cdecl _strrchr(char *_Str,int _Ch)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  
  iVar2 = -1;
  do {
    pcVar4 = _Str;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar4 = _Str + 1;
    cVar1 = *_Str;
    _Str = pcVar4;
  } while (cVar1 != '\0');
  iVar2 = -(iVar2 + 1);
  pcVar4 = pcVar4 + -1;
  do {
    pcVar3 = pcVar4;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar3 = pcVar4 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar3;
  } while ((char)_Ch != cVar1);
  pcVar3 = pcVar3 + 1;
  if (*pcVar3 != (char)_Ch) {
    pcVar3 = (char *)0x0;
  }
  return pcVar3;
}



/* ==== FUN_10004cc0 @ 10004cc0 ==== 
 * signature: undefined4 __cdecl FUN_10004cc0(undefined4 param_1)
 * body: 10004cc0-10004ce7
 */

undefined4 __cdecl FUN_10004cc0(undefined4 param_1)

{
  undefined4 uVar1;
  
  __lock(9);
  uVar1 = DAT_1001d14c;
  DAT_1001d14c = param_1;
  FUN_10005e60(9);
  return uVar1;
}



/* ==== __callnewh @ 10004cf0 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 10004cf0-10004d2d
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_1001d14c != (code *)0x0) {
    iVar1 = (*DAT_1001d14c)(_Size);
    if (iVar1 != 0) {
      FUN_10005e60(9);
      return 1;
    }
  }
  FUN_10005e60(9);
  return 0;
}



/* ==== FUN_10004d30 @ 10004d30 ==== 
 * signature: undefined __stdcall FUN_10004d30(void)
 * body: 10004d30-10004d3a
 */

void FUN_10004d30(void)

{
  __amsg_exit(0x19);
  return;
}



/* ==== FID_conflict:_memcpy @ 10004d40 ==== 
 * signature: void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
 * body: 10004d40-10004d76;10004d88-10004d9a;10004d9c-10004da8;10004db8-10004ddc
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
switchD_10004e09_caseD_1:
        *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
        return _Dst;
      case 2:
switchD_10004e09_caseD_2:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        return _Dst;
      case 3:
switchD_10004e09_caseD_3:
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
        goto switchD_10004e09_caseD_1;
      case 2:
        goto switchD_10004e09_caseD_2;
      case 3:
        goto switchD_10004e09_caseD_3;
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
switchD_10004d70_caseD_1:
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      return _Dst;
    case 2:
switchD_10004d70_caseD_2:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      return _Dst;
    case 3:
switchD_10004d70_caseD_3:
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
      goto switchD_10004d70_caseD_1;
    case 2:
      goto switchD_10004d70_caseD_2;
    case 3:
      goto switchD_10004d70_caseD_3;
    }
  }
  return _Dst;
}



/* ==== FUN_10004da9 @ 10004da9 ==== 
 * signature: undefined4 __stdcall FUN_10004da9(void)
 * body: 10004da9-10004db6
 */

undefined4 FUN_10004da9(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_10004ddd @ 10004ddd ==== 
 * signature: undefined4 __fastcall FUN_10004ddd(int param_1)
 * body: 10004ddd-10004de8
 */

undefined4 __fastcall FUN_10004ddd(int param_1)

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



/* ==== FUN_10004de9 @ 10004de9 ==== 
 * signature: undefined4 __fastcall FUN_10004de9(uint param_1, int param_2)
 * body: 10004de9-10004e0f;10004e20-10004e35;10004e48-10004e55
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_10004de9(uint param_1,int param_2)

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
switchD_10004e09_caseD_0:
      return *(undefined4 *)(unaff_EBP + 8);
    case 2:
switchD_10004e09_caseD_2:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
switchD_10004e09_caseD_3:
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
      goto switchD_10004e09_caseD_0;
    case 2:
      goto switchD_10004e09_caseD_2;
    case 3:
      goto switchD_10004e09_caseD_3;
    }
  }
  *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
  goto switchD_10004e09_caseD_0;
}



/* ==== FUN_10004e36 @ 10004e36 ==== 
 * signature: undefined4 __stdcall FUN_10004e36(void)
 * body: 10004e36-10004e47
 */

undefined4 FUN_10004e36(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined2 *)(unaff_EDI + 2) = *(undefined2 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_10004e56 @ 10004e56 ==== 
 * signature: undefined4 __fastcall FUN_10004e56(uint param_1, int param_2)
 * body: 10004e56-10004e82;10004e84-10004e8d
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_10004e56(uint param_1,int param_2)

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



/* ==== FUN_10004e90 @ 10004e90 ==== 
 * signature: undefined4 __cdecl FUN_10004e90(undefined4 param_1)
 * body: 10004e90-10004f1b
 */

undefined4 __cdecl FUN_10004e90(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  LPVOID pvVar3;
  
  FUN_100054e0();
  uVar1 = FUN_100053a0(DAT_1001e4bc);
  if (uVar1 < (uint)((int)DAT_1001e4b8 + (4 - (int)DAT_1001e4bc))) {
    iVar2 = FUN_100053a0(DAT_1001e4bc);
    pvVar3 = FUN_10006c90(DAT_1001e4bc,iVar2 + 0x10);
    if (pvVar3 == (LPVOID)0x0) {
      FUN_100054f0();
      return 0;
    }
    DAT_1001e4b8 = (undefined4 *)
                   (((int)DAT_1001e4b8 - (int)DAT_1001e4bc & 0xfffffffcU) + (int)pvVar3);
    DAT_1001e4bc = pvVar3;
  }
  *DAT_1001e4b8 = param_1;
  DAT_1001e4b8 = DAT_1001e4b8 + 1;
  FUN_100054f0();
  return param_1;
}



/* ==== FUN_10004f20 @ 10004f20 ==== 
 * signature: int __cdecl FUN_10004f20(undefined4 param_1)
 * body: 10004f20-10004f32
 */

int __cdecl FUN_10004f20(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_10004e90(param_1);
  return -(uint)(iVar1 == 0);
}



/* ==== FUN_10004f40 @ 10004f40 ==== 
 * signature: undefined __stdcall FUN_10004f40(void)
 * body: 10004f40-10004f75
 */

void FUN_10004f40(void)

{
  DAT_1001e4bc = (undefined4 *)FUN_100052a0(0x80);
  if (DAT_1001e4bc == (undefined4 *)0x0) {
    __amsg_exit(0x18);
  }
  *DAT_1001e4bc = 0;
  DAT_1001e4b8 = DAT_1001e4bc;
  return;
}



/* ==== FUN_10004f76 @ 10004f76 ==== 
 * signature: undefined FUN_10004f76(void)
 * body: 10004f76-10004f76
 */

void FUN_10004f76(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004f77 @ 10004f77 ==== 
 * signature: undefined FUN_10004f77(void)
 * body: 10004f77-10004f77
 */

void FUN_10004f77(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004f78 @ 10004f78 ==== 
 * signature: undefined FUN_10004f78(void)
 * body: 10004f78-10004f78
 */

void FUN_10004f78(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004f79 @ 10004f79 ==== 
 * signature: undefined FUN_10004f79(void)
 * body: 10004f79-10004f79
 */

void FUN_10004f79(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004f7a @ 10004f7a ==== 
 * signature: undefined FUN_10004f7a(void)
 * body: 10004f7a-10004f7a
 */

void FUN_10004f7a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004f7b @ 10004f7b ==== 
 * signature: undefined FUN_10004f7b(void)
 * body: 10004f7b-10004f7b
 */

void FUN_10004f7b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004f7c @ 10004f7c ==== 
 * signature: undefined FUN_10004f7c(void)
 * body: 10004f7c-10004f7c
 */

void FUN_10004f7c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004f7d @ 10004f7d ==== 
 * signature: undefined FUN_10004f7d(void)
 * body: 10004f7d-10004f7d
 */

void FUN_10004f7d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004f7e @ 10004f7e ==== 
 * signature: undefined FUN_10004f7e(void)
 * body: 10004f7e-10004f7e
 */

void FUN_10004f7e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004f7f @ 10004f7f ==== 
 * signature: undefined FUN_10004f7f(void)
 * body: 10004f7f-10004f7f
 */

void FUN_10004f7f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _atol @ 10004f80 ==== 
 * signature: long __cdecl _atol(char * _Str)
 * body: 10004f80-10005023
 * note: Library Function - Single Match  _atol  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _atol
   
   Library: Visual Studio 1998 Release */

long __cdecl _atol(char *_Str)

{
  uint uVar1;
  uint uVar2;
  uint _C;
  int iVar3;
  byte *pbVar4;
  
  while( true ) {
    if (DAT_1001a224 < 2) {
      uVar1 = *(ushort *)(PTR_DAT_1001a018 + (uint)(byte)*_Str * 2) & 8;
    }
    else {
      uVar1 = __isctype((uint)(byte)*_Str,8);
    }
    if (uVar1 == 0) break;
    _Str = _Str + 1;
  }
  uVar1 = (uint)(byte)*_Str;
  pbVar4 = (byte *)(_Str + 1);
  if ((uVar1 == 0x2d) || (_C = uVar1, uVar1 == 0x2b)) {
    _C = (uint)*pbVar4;
    pbVar4 = (byte *)(_Str + 2);
  }
  iVar3 = 0;
  while( true ) {
    if (DAT_1001a224 < 2) {
      uVar2 = *(ushort *)(PTR_DAT_1001a018 + _C * 2) & 4;
    }
    else {
      uVar2 = __isctype(_C,4);
    }
    if (uVar2 == 0) break;
    iVar3 = (_C - 0x30) + iVar3 * 10;
    _C = (uint)*pbVar4;
    pbVar4 = pbVar4 + 1;
  }
  if (uVar1 == 0x2d) {
    return -iVar3;
  }
  return iVar3;
}



/* ==== _atoi @ 10005030 ==== 
 * signature: int __cdecl _atoi(char * _Str)
 * body: 10005030-1000503d
 * note: Library Function - Single Match  _atoi  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _atoi
   
   Library: Visual Studio 1998 Release */

int __cdecl _atoi(char *_Str)

{
  long lVar1;
  
  lVar1 = _atol(_Str);
  return lVar1;
}



/* ==== FUN_10005040 @ 10005040 ==== 
 * signature: undefined4 __stdcall FUN_10005040(undefined4 param_1, int param_2)
 * body: 10005040-1000518c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10005040(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_10019a94 = GetVersion();
    if (DAT_10019a84 == 0) {
      if (((char)DAT_10019a94 == '\x03') && ((DAT_10019a94 & 0x80000000) != 0)) {
        FUN_10007500(2);
      }
      hModule = GetModuleHandleA("kernel32.dll");
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,"IsTNT");
        if (pFVar1 != (FARPROC)0x0) {
          FUN_10007500(1);
        }
      }
    }
    FUN_10006da0();
    _DAT_10019aa0 = DAT_10019a94 >> 8 & 0xff;
    _DAT_10019a9c = DAT_10019a94 & 0xff;
    DAT_10019a70 = DAT_10019a70 + 1;
    DAT_10019a94 = DAT_10019a94 >> 0x10;
    _DAT_10019a98 = _DAT_10019a9c * 0x100 + _DAT_10019aa0;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_10006dc0();
      return 0;
    }
    DAT_1001e4c4 = GetCommandLineA();
    DAT_10019a74 = FUN_10007360();
    if ((DAT_1001e4c4 != (LPSTR)0x0) && (DAT_10019a74 != (LPSTR)0x0)) {
      FUN_10006dd0();
      ___initmbctable();
      __setargv();
      FUN_10007010();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_10006dc0();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_10019a70) {
    DAT_10019a70 = DAT_10019a70 + -1;
    if (DAT_10019acc == 0) {
      FUN_10005410();
    }
    __ioterm();
    __mtterm();
    FUN_10006dc0();
    return 1;
  }
  return 0;
}



/* ==== entry @ 10005190 ==== 
 * signature: int __stdcall entry(int param_1, int param_2, undefined4 param_3)
 * body: 10005190-10005259
 */

int entry(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_10019a70 = DAT_10019a70 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_10019a70 < 1) {
      return 0;
    }
    DAT_10019a70 = DAT_10019a70 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_1001e4c8 != (code *)0x0) {
      iVar2 = (*DAT_1001e4c8)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_10005040(param_1,param_2);
      goto LAB_10005205;
    }
LAB_10005213:
    if (iVar1 != 0) goto LAB_10005226;
  }
  else {
LAB_10005205:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_10003c94(param_1,param_2);
      goto LAB_10005213;
    }
  }
  if (param_2 == 1) {
    __mtterm();
    FUN_10006dc0();
  }
LAB_10005226:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_10005040(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_1001e4c8 != (code *)0x0)) {
      iVar1 = (*DAT_1001e4c8)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}



/* ==== __amsg_exit @ 10005260 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 10005260-10005293
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10005294-10005297
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_10019a80 == 1) || ((DAT_10019a80 == 0 && (DAT_10019a84 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_10007550(param_1);
  (*(code *)PTR___exit_10019a7c)(0xff);
  return;
}



/* ==== FUN_100052a0 @ 100052a0 ==== 
 * signature: undefined __cdecl FUN_100052a0(SIZE_T param_1)
 * body: 100052a0-100052b3
 */

void __cdecl FUN_100052a0(SIZE_T param_1)

{
  FUN_100052c0(param_1,DAT_1001a2f4);
  return;
}



/* ==== FUN_100052c0 @ 100052c0 ==== 
 * signature: int __cdecl FUN_100052c0(SIZE_T param_1, int param_2)
 * body: 100052c0-100052ff
 */

int __cdecl FUN_100052c0(SIZE_T param_1,int param_2)

{
  int iVar1;
  
  if (0xffffffe0 < param_1) {
    return 0;
  }
  if (param_1 == 0) {
    param_1 = 1;
  }
  while( true ) {
    iVar1 = FUN_10005300(param_1);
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



/* ==== FUN_10005300 @ 10005300 ==== 
 * signature: undefined __cdecl FUN_10005300(SIZE_T param_1)
 * body: 10005300-10005314
 */

void __cdecl FUN_10005300(SIZE_T param_1)

{
  HeapAlloc(DAT_1001e4b4,0,param_1);
  return;
}



/* ==== FUN_10005320 @ 10005320 ==== 
 * signature: undefined __cdecl FUN_10005320(LPVOID param_1)
 * body: 10005320-10005337
 */

void __cdecl FUN_10005320(LPVOID param_1)

{
  if (param_1 != (LPVOID)0x0) {
    HeapFree(DAT_1001e4b4,0,param_1);
  }
  return;
}



/* ==== _memset @ 10005340 ==== 
 * signature: void * __cdecl _memset(void * _Dst, int _Val, size_t _Size)
 * body: 10005340-10005397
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



/* ==== FUN_100053a0 @ 100053a0 ==== 
 * signature: undefined __cdecl FUN_100053a0(LPCVOID param_1)
 * body: 100053a0-100053b4
 */

void __cdecl FUN_100053a0(LPCVOID param_1)

{
  HeapSize(DAT_1001e4b4,0,param_1);
  return;
}



/* ==== __cinit @ 100053c0 ==== 
 * signature: int __cdecl __cinit(int param_1)
 * body: 100053c0-100053ef
 * note: Library Function - Single Match  __cinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __cinit(int param_1)

{
  int iVar1;
  
  if (DAT_1001e4c0 != (code *)0x0) {
    (*DAT_1001e4c0)();
  }
  __initterm((undefined4 *)&DAT_100190e8,(undefined4 *)&DAT_100190f4);
  iVar1 = __initterm((undefined4 *)&DAT_10019000,(undefined4 *)&DAT_100190e4);
  return iVar1;
}



/* ==== __exit @ 100053f0 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 100053f0-10005401
 * note: Library Function - Single Match  __exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(int _Code)

{
  FUN_10005420(_Code,1,0);
  return;
}



/* ==== FUN_10005410 @ 10005410 ==== 
 * signature: undefined __stdcall FUN_10005410(void)
 * body: 10005410-1000541e
 */

void FUN_10005410(void)

{
  FUN_10005420(0,0,1);
  return;
}



/* ==== FUN_10005420 @ 10005420 ==== 
 * signature: undefined __cdecl FUN_10005420(UINT param_1, int param_2, int param_3)
 * body: 10005420-100054cc
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 100054cd-100054d0
 */

void __cdecl FUN_10005420(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  FUN_100054e0();
  if (DAT_10019ad0 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_10019acc = 1;
  DAT_10019ac8 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_1001e4bc != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_1001e4b8 + -4), DAT_1001e4bc <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_1001e4bc <= puVar1);
    }
    __initterm((undefined4 *)&DAT_100190f8,(undefined4 *)&DAT_10019100);
  }
  __initterm((undefined4 *)&DAT_10019104,(undefined4 *)&DAT_10019108);
  if (param_3 != 0) {
    FUN_100054f0();
    return;
  }
  DAT_10019ad0 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}



/* ==== FUN_100054e0 @ 100054e0 ==== 
 * signature: undefined __stdcall FUN_100054e0(void)
 * body: 100054e0-100054ea
 */

void FUN_100054e0(void)

{
  __lock(0xd);
  return;
}



/* ==== FUN_100054f0 @ 100054f0 ==== 
 * signature: undefined __stdcall FUN_100054f0(void)
 * body: 100054f0-100054fa
 */

void FUN_100054f0(void)

{
  FUN_10005e60(0xd);
  return;
}



/* ==== __initterm @ 10005500 ==== 
 * signature: undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
 * body: 10005500-1000551f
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



/* ==== __mbscmp @ 10005520 ==== 
 * signature: int __cdecl __mbscmp(uchar * _Str1, uchar * _Str2)
 * body: 10005520-1000561a
 * note: Library Function - Single Match  __mbscmp  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mbscmp
   
   Library: Visual Studio 1998 Release */

int __cdecl __mbscmp(uchar *_Str1,uchar *_Str2)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  ushort uVar4;
  byte *pbVar5;
  bool bVar6;
  ushort local_2;
  
  if (DAT_10019be4 != 0) {
    __lock(0x19);
    while( true ) {
      bVar1 = *_Str1;
      local_2 = (ushort)bVar1;
      pbVar3 = _Str1 + 1;
      if ((*(byte *)((int)&DAT_10019ae0 + bVar1 + 1) & 4) != 0) {
        bVar2 = *pbVar3;
        if (bVar2 == 0) {
          local_2 = 0;
        }
        else {
          pbVar3 = _Str1 + 2;
          local_2 = CONCAT11(bVar1,bVar2);
        }
      }
      pbVar5 = _Str2 + 1;
      bVar1 = *_Str2;
      uVar4 = (ushort)bVar1;
      if ((*(byte *)((int)&DAT_10019ae0 + bVar1 + 1) & 4) != 0) {
        bVar2 = *pbVar5;
        if (bVar2 == 0) {
          uVar4 = 0;
        }
        else {
          pbVar5 = _Str2 + 2;
          uVar4 = CONCAT11(bVar1,bVar2);
        }
      }
      if (uVar4 != local_2) break;
      _Str1 = pbVar3;
      _Str2 = pbVar5;
      if (local_2 == 0) {
        FUN_10005e60(0x19);
        return 0;
      }
    }
    FUN_10005e60(0x19);
    return (-(uint)(uVar4 < local_2) & 2) - 1;
  }
  while( true ) {
    bVar1 = *_Str1;
    bVar6 = bVar1 < *_Str2;
    if (bVar1 != *_Str2) break;
    if (bVar1 == 0) {
      return 0;
    }
    bVar1 = _Str1[1];
    bVar6 = bVar1 < _Str2[1];
    if (bVar1 != _Str2[1]) break;
    _Str1 = _Str1 + 2;
    _Str2 = _Str2 + 2;
    if (bVar1 == 0) {
      return 0;
    }
  }
  return (1 - (uint)bVar6) - (uint)(bVar6 != 0);
}



/* ==== FUN_10005620 @ 10005620 ==== 
 * signature: int __cdecl FUN_10005620(short * param_1)
 * body: 10005620-10005637
 */

int __cdecl FUN_10005620(short *param_1)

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



/* ==== __mbschr @ 10005640 ==== 
 * signature: uchar * __cdecl __mbschr(uchar * _Str, uint _Ch)
 * body: 10005640-100056f4
 * note: Library Function - Single Match  __mbschr  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mbschr
   
   Library: Visual Studio 1998 Release */

uchar * __cdecl __mbschr(uchar *_Str,uint _Ch)

{
  byte bVar1;
  uchar *puVar2;
  
  if (DAT_10019be4 == 0) {
    puVar2 = (uchar *)_strchr((char *)_Str,_Ch);
    return puVar2;
  }
  __lock(0x19);
  bVar1 = *_Str;
  while (bVar1 != 0) {
    if ((*(byte *)((int)&DAT_10019ae0 + bVar1 + 1) & 4) == 0) {
      puVar2 = _Str;
      if ((ushort)bVar1 == _Ch) break;
    }
    else {
      if (_Str[1] == '\0') {
        FUN_10005e60(0x19);
        return (uchar *)0x0;
      }
      puVar2 = _Str + 1;
      if (CONCAT11(bVar1,_Str[1]) == _Ch) {
        FUN_10005e60(0x19);
        return _Str;
      }
    }
    _Str = puVar2 + 1;
    bVar1 = puVar2[1];
  }
  FUN_10005e60(0x19);
  return (uchar *)(-(uint)((ushort)bVar1 == _Ch) & (uint)_Str);
}



/* ==== FUN_10005700 @ 10005700 ==== 
 * signature: undefined __cdecl FUN_10005700(uint * param_1)
 * body: 10005700-10005725
 */

void __cdecl FUN_10005700(uint *param_1)

{
  size_t sVar1;
  uint *puVar2;
  
  sVar1 = _strlen((char *)param_1);
  puVar2 = (uint *)FUN_100052a0(sVar1 + 1);
  if (puVar2 != (uint *)0x0) {
    FUN_10004530(puVar2,param_1);
  }
  return;
}



/* ==== __mbsrchr @ 10005730 ==== 
 * signature: uchar * __cdecl __mbsrchr(uchar * _Str, uint _Ch)
 * body: 10005730-100057b3
 * note: Library Function - Single Match  __mbsrchr  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mbsrchr
   
   Library: Visual Studio 1998 Release */

uchar * __cdecl __mbsrchr(uchar *_Str,uint _Ch)

{
  byte bVar1;
  uchar *puVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  pbVar3 = (byte *)0x0;
  if (DAT_10019be4 == 0) {
    puVar2 = (uchar *)_strrchr((char *)_Str,_Ch);
    return puVar2;
  }
  __lock(0x19);
  do {
    bVar1 = *_Str;
    if ((*(byte *)((int)&DAT_10019ae0 + bVar1 + 1) & 4) == 0) {
      pbVar4 = _Str;
      if (bVar1 == _Ch) {
LAB_1000579a:
        pbVar3 = _Str;
        pbVar4 = pbVar3;
      }
    }
    else {
      pbVar4 = _Str + 1;
      if (_Str[1] == 0) {
        _Str = pbVar4;
        if (pbVar3 == (byte *)0x0) goto LAB_1000579a;
      }
      else if (CONCAT11(bVar1,_Str[1]) == _Ch) {
        pbVar3 = _Str;
      }
    }
    _Str = pbVar4 + 1;
    if (*pbVar4 == 0) {
      FUN_10005e60(0x19);
      return pbVar3;
    }
  } while( true );
}



/* ==== __mbsinc @ 100057c0 ==== 
 * signature: uchar * __cdecl __mbsinc(uchar * _Ptr)
 * body: 100057c0-100057d5
 * note: Library Function - Single Match  __mbsinc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mbsinc
   
   Library: Visual Studio 1998 Release */

uchar * __cdecl __mbsinc(uchar *_Ptr)

{
  uchar *puVar1;
  
  puVar1 = _Ptr + 1;
  if ((*(byte *)((int)&DAT_10019ae0 + *_Ptr + 1) & 4) != 0) {
    puVar1 = _Ptr + 2;
  }
  return puVar1;
}



/* ==== FUN_100057e0 @ 100057e0 ==== 
 * signature: undefined __cdecl FUN_100057e0(LPVOID param_1, SIZE_T param_2)
 * body: 100057e0-1000580c
 */

void __cdecl FUN_100057e0(LPVOID param_1,SIZE_T param_2)

{
  if (param_2 == 0) {
    param_2 = 1;
  }
  if (0xffffffe0 < param_2) {
    param_2 = 0xffffffe0;
  }
  HeapReAlloc(DAT_1001e4b4,0x10,param_1,param_2);
  return;
}



/* ==== FUN_10005810 @ 10005810 ==== 
 * signature: undefined __stdcall FUN_10005810(void)
 * body: 10005810-1000583e
 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_10005810(void)

{
  uint in_EAX;
  undefined1 *puVar1;
  undefined4 unaff_retaddr;
  
  puVar1 = &stack0x00000004;
  for (; 0xfff < in_EAX; in_EAX = in_EAX - 0x1000) {
    puVar1 = puVar1 + -0x1000;
  }
  *(undefined4 *)(puVar1 + (-4 - in_EAX)) = unaff_retaddr;
  return;
}



/* ==== FUN_1000583f @ 1000583f ==== 
 * signature: undefined FUN_1000583f(void)
 * body: 1000583f-1000583f
 */

void FUN_1000583f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __setmbcp @ 10005840 ==== 
 * signature: int __cdecl __setmbcp(int _CodePage)
 * body: 10005840-10005a62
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
  if (DAT_10019be4 == CodePage) {
    FUN_10005e60(0x19);
    return 0;
  }
  if (CodePage == 0) {
    setSBCS();
    FUN_10005e60(0x19);
    return 0;
  }
  local_18 = 0;
  pUVar3 = &DAT_10019c08;
  do {
    if (*pUVar3 == CodePage) {
      uVar5 = 0;
      puVar10 = &DAT_10019ae0;
      for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      do {
        pbVar9 = &DAT_10019c18 + (local_18 * 6 + uVar5) * 8;
        bVar2 = *pbVar9;
        while ((bVar2 != 0 && (pbVar9[1] != 0))) {
          uVar7 = (uint)*pbVar9;
          if (uVar7 <= pbVar9[1]) {
            bVar2 = (&DAT_10019c00)[uVar5];
            do {
              pbVar1 = (byte *)((int)&DAT_10019ae0 + uVar7 + 1);
              *pbVar1 = *pbVar1 | bVar2;
              uVar7 = uVar7 + 1;
            } while (uVar7 <= pbVar9[1]);
          }
          pbVar9 = pbVar9 + 2;
          bVar2 = *pbVar9;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < 4);
      DAT_10019be4 = CodePage;
      _DAT_10019be8 = _CPtoLCID(CodePage);
      DAT_10019bf4 = *(undefined4 *)(&DAT_10019c10 + local_18 * 0x30);
      DAT_10019bf0 = *(undefined4 *)(&DAT_10019c0c + local_18 * 0x30);
      DAT_10019bf8 = *(undefined4 *)(local_18 * 0x30 + 0x10019c14);
      FUN_10005e60(0x19);
      return 0;
    }
    pUVar3 = pUVar3 + 0xc;
    local_18 = local_18 + 1;
  } while (pUVar3 < &DAT_10019cf8);
  BVar4 = GetCPInfo(CodePage,&local_14);
  if (BVar4 == 1) {
    puVar10 = &DAT_10019ae0;
    for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
    *(undefined1 *)puVar10 = 0;
    if (local_14.MaxCharSize < 2) {
      _DAT_10019be8 = 0;
      DAT_10019be4 = 0;
    }
    else {
      pBVar8 = local_14.LeadByte;
      while ((local_14.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
        uVar5 = (uint)*pBVar8;
        if (uVar5 <= pBVar8[1]) {
          do {
            pbVar9 = (byte *)((int)&DAT_10019ae0 + uVar5 + 1);
            *pbVar9 = *pbVar9 | 4;
            uVar5 = uVar5 + 1;
          } while (uVar5 <= pBVar8[1]);
        }
        pBVar8 = pBVar8 + 2;
        local_14.LeadByte[0] = *pBVar8;
      }
      uVar5 = 1;
      do {
        pbVar9 = (byte *)((int)&DAT_10019ae0 + uVar5 + 1);
        *pbVar9 = *pbVar9 | 8;
        uVar5 = uVar5 + 1;
      } while (uVar5 < 0xff);
      DAT_10019be4 = CodePage;
      _DAT_10019be8 = _CPtoLCID(CodePage);
    }
    DAT_10019bf0 = 0;
    DAT_10019bf4 = 0;
    DAT_10019bf8 = 0;
    FUN_10005e60(0x19);
    return 0;
  }
  if (DAT_10019bfc == 0) {
    FUN_10005e60(0x19);
    return -1;
  }
  setSBCS();
  FUN_10005e60(0x19);
  return 0;
}



/* ==== getSystemCP @ 10005a70 ==== 
 * signature: int __cdecl getSystemCP(int param_1)
 * body: 10005a70-10005abc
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
    DAT_10019bfc = 1;
                    /* WARNING: Could not recover jumptable at 0x10005a8d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_10019bfc = 1;
                    /* WARNING: Could not recover jumptable at 0x10005aa2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_1001a3a8;
  }
  DAT_10019bfc = (uint)bVar2;
  return param_1;
}



/* ==== _CPtoLCID @ 10005ac0 ==== 
 * signature: undefined4 __cdecl _CPtoLCID(undefined4 param_1)
 * body: 10005ac0-10005af7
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



/* ==== setSBCS @ 10005b20 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 10005b20-10005b4b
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
  
  puVar2 = &DAT_10019ae0;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_10019bf0 = 0;
  DAT_10019be4 = 0;
  _DAT_10019be8 = 0;
  DAT_10019bf4 = 0;
  DAT_10019bf8 = 0;
  return;
}



/* ==== ___initmbctable @ 10005b50 ==== 
 * signature: undefined __stdcall ___initmbctable(void)
 * body: 10005b50-10005b5a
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



/* ==== FID_conflict:_memcpy @ 10005b60 ==== 
 * signature: void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
 * body: 10005b60-10005b96;10005ba8-10005bba;10005bbc-10005bc8;10005bd8-10005bfc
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
switchD_10005c29_caseD_1:
        *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
        return _Dst;
      case 2:
switchD_10005c29_caseD_2:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        return _Dst;
      case 3:
switchD_10005c29_caseD_3:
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
        goto switchD_10005c29_caseD_1;
      case 2:
        goto switchD_10005c29_caseD_2;
      case 3:
        goto switchD_10005c29_caseD_3;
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
switchD_10005b90_caseD_1:
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      return _Dst;
    case 2:
switchD_10005b90_caseD_2:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      return _Dst;
    case 3:
switchD_10005b90_caseD_3:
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
      goto switchD_10005b90_caseD_1;
    case 2:
      goto switchD_10005b90_caseD_2;
    case 3:
      goto switchD_10005b90_caseD_3;
    }
  }
  return _Dst;
}



/* ==== FUN_10005bc9 @ 10005bc9 ==== 
 * signature: undefined4 __stdcall FUN_10005bc9(void)
 * body: 10005bc9-10005bd6
 */

undefined4 FUN_10005bc9(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_10005bfd @ 10005bfd ==== 
 * signature: undefined4 __fastcall FUN_10005bfd(int param_1)
 * body: 10005bfd-10005c08
 */

undefined4 __fastcall FUN_10005bfd(int param_1)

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



/* ==== FUN_10005c09 @ 10005c09 ==== 
 * signature: undefined4 __fastcall FUN_10005c09(uint param_1, int param_2)
 * body: 10005c09-10005c2f;10005c40-10005c55;10005c68-10005c75
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_10005c09(uint param_1,int param_2)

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
switchD_10005c29_caseD_0:
      return *(undefined4 *)(unaff_EBP + 8);
    case 2:
switchD_10005c29_caseD_2:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
switchD_10005c29_caseD_3:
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
      goto switchD_10005c29_caseD_0;
    case 2:
      goto switchD_10005c29_caseD_2;
    case 3:
      goto switchD_10005c29_caseD_3;
    }
  }
  *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
  goto switchD_10005c29_caseD_0;
}



/* ==== FUN_10005c56 @ 10005c56 ==== 
 * signature: undefined4 __stdcall FUN_10005c56(void)
 * body: 10005c56-10005c67
 */

undefined4 FUN_10005c56(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined2 *)(unaff_EDI + 2) = *(undefined2 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_10005c76 @ 10005c76 ==== 
 * signature: undefined4 __fastcall FUN_10005c76(uint param_1, int param_2)
 * body: 10005c76-10005ca2;10005ca4-10005cad
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_10005c76(uint param_1,int param_2)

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



/* ==== __dosmaperr @ 10005cb0 ==== 
 * signature: void __cdecl __dosmaperr(ulong param_1)
 * body: 10005cb0-10005d22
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
  
  puVar1 = FUN_10005d40();
  iVar3 = 0;
  *puVar1 = param_1;
  puVar1 = &DAT_10019d00;
  do {
    if (*puVar1 == param_1) {
      piVar2 = FUN_10005d30();
      *piVar2 = *(int *)(iVar3 * 8 + 0x10019d04);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + 1;
  } while (puVar1 < &DAT_10019e68);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    piVar2 = FUN_10005d30();
    *piVar2 = 0xd;
    return;
  }
  if ((0xbb < param_1) && (param_1 < 0xcb)) {
    piVar2 = FUN_10005d30();
    *piVar2 = 8;
    return;
  }
  piVar2 = FUN_10005d30();
  *piVar2 = 0x16;
  return;
}



/* ==== FUN_10005d30 @ 10005d30 ==== 
 * signature: int * __stdcall FUN_10005d30(void)
 * body: 10005d30-10005d38
 */

int * FUN_10005d30(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}



/* ==== FUN_10005d40 @ 10005d40 ==== 
 * signature: ulong * __stdcall FUN_10005d40(void)
 * body: 10005d40-10005d48
 */

ulong * FUN_10005d40(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}



/* ==== __mtinitlocks @ 10005d50 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 10005d50-10005d79
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10019f8c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10019f7c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10019f6c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10019f4c);
  return extraout_EAX;
}



/* ==== __mtdeletelocks @ 10005d80 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 10005d80-10005de3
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
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_10019f48)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_10005320((LPVOID)(&DAT_10019f48)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10019f6c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10019f7c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10019f8c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10019f4c);
  return;
}



/* ==== __lock @ 10005df0 ==== 
 * signature: void __cdecl __lock(int _File)
 * body: 10005df0-10005e57
 * note: Library Function - Single Match  __lock  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lock
   
   Library: Visual Studio 1998 Release */

void __cdecl __lock(int _File)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  piVar1 = &DAT_10019f48 + _File;
  if (*piVar1 == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)FUN_100052a0(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      __amsg_exit(0x11);
    }
    __lock(0x11);
    if (*piVar1 == 0) {
      InitializeCriticalSection(lpCriticalSection);
      *piVar1 = (int)lpCriticalSection;
    }
    else {
      FUN_10005320(lpCriticalSection);
    }
    FUN_10005e60(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)*piVar1);
  return;
}



/* ==== FUN_10005e60 @ 10005e60 ==== 
 * signature: undefined __cdecl FUN_10005e60(int param_1)
 * body: 10005e60-10005e76
 */

void __cdecl FUN_10005e60(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_10019f48)[param_1]);
  return;
}



/* ==== FID_conflict:__lock_file @ 10005e80 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 10005e80-10005eb5
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x1001a64f < _File) && (_File < (FILE *)0x1001a8b1)) {
    __lock(((int)&_File[-0x800d33]._file >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FID_conflict:__lock_file2 @ 10005ec0 ==== 
 * signature: void __cdecl FID_conflict:__lock_file2(int _Index, void * _File)
 * body: 10005ec0-10005ee7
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



/* ==== FID_conflict:__lock_file @ 10005ef0 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 10005ef0-10005f25
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x1001a64f < _File) && (_File < (FILE *)0x1001a8b1)) {
    FUN_10005e60(((int)&_File[-0x800d33]._file >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FID_conflict:__lock_file2 @ 10005f30 ==== 
 * signature: void __cdecl FID_conflict:__lock_file2(int _Index, void * _File)
 * body: 10005f30-10005f57
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file2  __unlock_file2  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file2
    __unlock_file2
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file2(int _Index,void *_File)

{
  if (_Index < 0x14) {
    FUN_10005e60(_Index + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)_File + 0x20));
  return;
}



/* ==== ___InternalCxxFrameHandler @ 10005f60 ==== 
 * signature: undefined4 __cdecl ___InternalCxxFrameHandler(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, EHRegistrationNode * param_7, undefined4 param_8)
 * body: 10005f60-1000601b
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
    FUN_10006020(param_1,param_2,param_3,param_4,param_5,(char)param_8,param_6,param_7);
  }
  return 1;
}



/* ==== FUN_10006020 @ 10006020 ==== 
 * signature: undefined __cdecl FUN_10006020(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, char param_6, int param_7, EHRegistrationNode * param_8)
 * body: 10006020-100062bf
 */

void __cdecl
FUN_10006020(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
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
LAB_100061e1:
                bVar5 = true;
              }
              else {
                if (*(int *)(pbVar4 + 4) == iVar11) {
LAB_100061b9:
                  if (((((*pbVar4 & 2) == 0) || (((byte)*p_Var8 & 8) != 0)) &&
                      (((*local_4 & 1) == 0 || (((byte)*p_Var8 & 1) != 0)))) &&
                     (((*local_4 & 2) == 0 || (((byte)*p_Var8 & 2) != 0)))) goto LAB_100061e1;
                }
                else {
                  pbVar10 = (byte *)(iVar11 + 8);
                  pbVar12 = (byte *)(*(int *)(pbVar4 + 4) + 8);
                  do {
                    bVar1 = *pbVar10;
                    bVar5 = bVar1 < *pbVar12;
                    if (bVar1 != *pbVar12) {
LAB_100061b0:
                      iVar11 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
                      goto LAB_100061b5;
                    }
                    if (bVar1 == 0) break;
                    bVar1 = pbVar10[1];
                    bVar5 = bVar1 < pbVar12[1];
                    if (bVar1 != pbVar12[1]) goto LAB_100061b0;
                    pbVar10 = pbVar10 + 2;
                    pbVar12 = pbVar12 + 2;
                  } while (bVar1 != 0);
                  iVar11 = 0;
LAB_100061b5:
                  if (iVar11 == 0) goto LAB_100061b9;
                }
                bVar5 = false;
              }
              if (bVar5) {
                CatchIt((EHExceptionRecord *)param_1,param_2,param_3,param_4,param_5,p_Var8,
                        (_s_CatchableType *)*piVar9,local_18,param_7,param_8);
                goto LAB_1000623f;
              }
            }
            p_Var8 = p_Var8 + 0x10;
          }
        }
LAB_1000623f:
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



/* ==== FindHandlerForForeignException @ 100062c0 ==== 
 * signature: void __cdecl FindHandlerForForeignException(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, int param_7, EHRegistrationNode * param_8)
 * body: 100062c0-10006396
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



/* ==== GetRangeOfTrysToCheck @ 100063a0 ==== 
 * signature: _s_TryBlockMapEntry * __cdecl GetRangeOfTrysToCheck(_s_FuncInfo * param_1, int param_2, int param_3, uint * param_4, uint * param_5)
 * body: 100063a0-1000643f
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



/* ==== ___FrameUnwindToState @ 10006440 ==== 
 * signature: undefined __cdecl ___FrameUnwindToState(int param_1, undefined4 param_2, int param_3, int param_4)
 * body: 10006440-100064bd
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
  puStack_c = &DAT_10015ae0;
  pcStack_10 = FUN_100078dc;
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



/* ==== FUN_100064be @ 100064be ==== 
 * signature: undefined __stdcall FUN_100064be(void)
 * body: 100064be-100064ca
 */

void FUN_100064be(void)

{
  int unaff_EBP;
  
  FUN_10006510(*(undefined4 **)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_100064cb @ 100064cb ==== 
 * signature: undefined FUN_100064cb(void)
 * body: 100064cb-1000650d
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_100064cb(void)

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
      *(undefined4 *)(iVar1 + -4) = 0x1000648f;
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
      *(undefined4 *)(iVar1 + -0x10) = 0x100064bc;
      __CallSettingFrame_12
                (*(undefined4 *)(iVar1 + -0xc),*(undefined4 *)(iVar1 + -8),
                 *(undefined4 *)(iVar1 + -4));
    }
  }
  if (*(int *)(unaff_EBP + -0x1c) != *(int *)(unaff_EBP + 0x14)) {
    *(undefined4 *)(iVar1 + -4) = 0x100064f6;
    _inconsistency();
  }
  **(undefined4 **)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10006510 @ 10006510 ==== 
 * signature: undefined4 __cdecl FUN_10006510(undefined4 * param_1)
 * body: 10006510-10006525
 */

undefined4 __cdecl FUN_10006510(undefined4 *param_1)

{
  if (*(int *)*param_1 == -0x1f928c9d) {
    terminate();
  }
  return 0;
}



/* ==== FUN_10006526 @ 10006526 ==== 
 * signature: undefined FUN_10006526(void)
 * body: 10006526-10006526
 */

void FUN_10006526(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006527 @ 10006527 ==== 
 * signature: undefined FUN_10006527(void)
 * body: 10006527-10006527
 */

void FUN_10006527(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006528 @ 10006528 ==== 
 * signature: undefined FUN_10006528(void)
 * body: 10006528-10006528
 */

void FUN_10006528(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006529 @ 10006529 ==== 
 * signature: undefined FUN_10006529(void)
 * body: 10006529-10006529
 */

void FUN_10006529(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000652a @ 1000652a ==== 
 * signature: undefined FUN_1000652a(void)
 * body: 1000652a-1000652a
 */

void FUN_1000652a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000652b @ 1000652b ==== 
 * signature: undefined FUN_1000652b(void)
 * body: 1000652b-1000652b
 */

void FUN_1000652b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000652c @ 1000652c ==== 
 * signature: undefined FUN_1000652c(void)
 * body: 1000652c-1000652c
 */

void FUN_1000652c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000652d @ 1000652d ==== 
 * signature: undefined FUN_1000652d(void)
 * body: 1000652d-1000652d
 */

void FUN_1000652d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000652e @ 1000652e ==== 
 * signature: undefined FUN_1000652e(void)
 * body: 1000652e-1000652e
 */

void FUN_1000652e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000652f @ 1000652f ==== 
 * signature: undefined FUN_1000652f(void)
 * body: 1000652f-1000652f
 */

void FUN_1000652f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== CatchIt @ 10006530 ==== 
 * signature: void __cdecl CatchIt(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, _s_HandlerType * param_6, _s_CatchableType * param_7, _s_TryBlockMapEntry * param_8, int param_9, EHRegistrationNode * param_10)
 * body: 10006530-100065c3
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



/* ==== CallCatchBlock @ 100065d0 ==== 
 * signature: void * __cdecl CallCatchBlock(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, _s_FuncInfo * param_4, void * param_5, int param_6, ulong param_7)
 * body: 100065d0-10006675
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
  puStack_c = &DAT_10015af0;
  pcStack_10 = FUN_100078dc;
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
  FUN_1000669d();
  *unaff_FS_OFFSET = local_14;
  return pvVar2;
}



/* ==== FUN_10006676 @ 10006676 ==== 
 * signature: undefined __stdcall FUN_10006676(void)
 * body: 10006676-10006682
 */

void FUN_10006676(void)

{
  int unaff_EBP;
  
  FUN_100066f0(*(int **)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_10006683 @ 10006683 ==== 
 * signature: undefined FUN_10006683(void)
 * body: 10006683-1000669c
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_10006683(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  *(undefined4 *)(iVar1 + -4) = 0xffffffff;
  *(int *)(iVar1 + -8) = unaff_EBP + -0x10;
  *(undefined4 *)(iVar1 + -0xc) = 0x10006696;
  __local_unwind2(*(int *)(iVar1 + -8),*(int *)(iVar1 + -4));
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_1000669d @ 1000669d ==== 
 * signature: undefined __stdcall FUN_1000669d(void)
 * body: 1000669d-100066ed
 */

void FUN_1000669d(void)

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



/* ==== FUN_100066f0 @ 100066f0 ==== 
 * signature: undefined4 __cdecl FUN_100066f0(int * param_1)
 * body: 100066f0-1000671b
 */

undefined4 __cdecl FUN_100066f0(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if ((((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) &&
     (piVar1[7] == 0)) {
    return 1;
  }
  return 0;
}



/* ==== FUN_1000671c @ 1000671c ==== 
 * signature: undefined FUN_1000671c(void)
 * body: 1000671c-1000671c
 */

void FUN_1000671c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000671d @ 1000671d ==== 
 * signature: undefined FUN_1000671d(void)
 * body: 1000671d-1000671d
 */

void FUN_1000671d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000671e @ 1000671e ==== 
 * signature: undefined FUN_1000671e(void)
 * body: 1000671e-1000671e
 */

void FUN_1000671e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000671f @ 1000671f ==== 
 * signature: undefined FUN_1000671f(void)
 * body: 1000671f-1000671f
 */

void FUN_1000671f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== BuildCatchObject @ 10006720 ==== 
 * signature: void __cdecl BuildCatchObject(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _s_HandlerType * param_3, _s_CatchableType * param_4)
 * body: 10006720-100068f8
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
  puStack_c = &DAT_10015b08;
  pcStack_10 = FUN_100078dc;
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
            goto LAB_1000690e;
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
            goto LAB_1000690e;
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
          goto LAB_1000690e;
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
        goto LAB_1000690e;
      }
    }
    _inconsistency();
  }
LAB_1000690e:
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_100068f9 @ 100068f9 ==== 
 * signature: undefined4 __stdcall FUN_100068f9(void)
 * body: 100068f9-100068fe
 */

undefined4 FUN_100068f9(void)

{
  return 1;
}



/* ==== FUN_100068ff @ 100068ff ==== 
 * signature: undefined FUN_100068ff(void)
 * body: 100068ff-1000691d
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_100068ff(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x10006907;
  terminate();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== DestructExceptionObject @ 10006920 ==== 
 * signature: void __cdecl DestructExceptionObject(EHExceptionRecord * param_1, uchar param_2)
 * body: 10006920-10006969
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
  puStack_c = &DAT_10015b18;
  pcStack_10 = FUN_100078dc;
  *unaff_FS_OFFSET = &local_14;
  if ((param_1 != (EHExceptionRecord *)0x0) &&
     (*(void **)(*(int *)(param_1 + 0x1c) + 4) != (void *)0x0)) {
    local_8 = 0;
    _CallMemberFunction0(*(void **)(param_1 + 0x18),*(void **)(*(int *)(param_1 + 0x1c) + 4));
  }
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_1000696a @ 1000696a ==== 
 * signature: bool __stdcall FUN_1000696a(void)
 * body: 1000696a-10006971
 */

bool FUN_1000696a(void)

{
  int unaff_EBP;
  
  return (bool)('\x01' - (*(char *)(unaff_EBP + 0xc) == '\0'));
}



/* ==== FUN_10006972 @ 10006972 ==== 
 * signature: undefined FUN_10006972(void)
 * body: 10006972-10006990
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10006972(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x1000697a;
  terminate();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== AdjustPointer @ 100069a0 ==== 
 * signature: void * __cdecl AdjustPointer(void * param_1, PMD * param_2)
 * body: 100069a0-100069c0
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



/* ==== __CallSettingFrame@12 @ 100069d0 ==== 
 * signature: undefined __stdcall __CallSettingFrame@12(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 100069d0-10006a17
 * note: Library Function - Single Match  __CallSettingFrame@12  Library: Visual Studio 1998 Release
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* Library Function - Single Match
    __CallSettingFrame@12
   
   Library: Visual Studio 1998 Release */

void __CallSettingFrame_12(undefined4 param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  
  pcVar1 = (code *)FUN_10004b69(param_3);
  (*pcVar1)();
  if (param_3 == 0x100) {
    param_3 = 2;
  }
  FUN_10004b69(param_3);
  return;
}



/* ==== __mtinit @ 10006a20 ==== 
 * signature: int __cdecl __mtinit(void)
 * body: 10006a20-10006a7f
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
  DAT_1001a010 = TlsAlloc();
  if (DAT_1001a010 == 0xffffffff) {
    return 0;
  }
  _Ptd = FUN_10007880(1,0x74);
  if (_Ptd != (_ptiddata)0x0) {
    BVar1 = TlsSetValue(DAT_1001a010,_Ptd);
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



/* ==== __mtterm @ 10006a80 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 10006a80-10006aa0
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_1001a010 != 0xffffffff) {
    TlsFree(DAT_1001a010);
    DAT_1001a010 = 0xffffffff;
  }
  return;
}



/* ==== __initptd @ 10006ab0 ==== 
 * signature: void __cdecl __initptd(_ptiddata _Ptd, pthreadlocinfo _Locale)
 * body: 10006ab0-10006ac2
 * note: Library Function - Single Match  __initptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __initptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __initptd(_ptiddata _Ptd,pthreadlocinfo _Locale)

{
  *(undefined **)(_Ptd->_con_ch_buf + 4) = &DAT_1001a300;
  _Ptd->_holdrand = 1;
  return;
}



/* ==== __getptd @ 10006ad0 ==== 
 * signature: _ptiddata __cdecl __getptd(void)
 * body: 10006ad0-10006b3e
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
  _Ptd = TlsGetValue(DAT_1001a010);
  if (_Ptd == (_ptiddata)0x0) {
    _Ptd = FUN_10007880(1,0x74);
    if (_Ptd != (_ptiddata)0x0) {
      BVar1 = TlsSetValue(DAT_1001a010,_Ptd);
      if (BVar1 != 0) {
        __initptd(_Ptd,unaff_EDI);
        DVar2 = GetCurrentThreadId();
        _Ptd->_tid = DVar2;
        _Ptd->_thandle = 0xffffffff;
        goto LAB_10006b33;
      }
    }
    __amsg_exit(0x10);
  }
LAB_10006b33:
  SetLastError(dwErrCode);
  return _Ptd;
}



/* ==== __freeptd @ 10006b40 ==== 
 * signature: void __cdecl __freeptd(_ptiddata _Ptd)
 * body: 10006b40-10006be0
 * note: Library Function - Single Match  __freeptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freeptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __freeptd(_ptiddata _Ptd)

{
  if (DAT_1001a010 != 0xffffffff) {
    if ((_Ptd != (_ptiddata)0x0) || (_Ptd = TlsGetValue(DAT_1001a010), _Ptd != (_ptiddata)0x0)) {
      if (_Ptd->_errmsg != (char *)0x0) {
        FUN_10005320(_Ptd->_errmsg);
      }
      if (_Ptd->_werrmsg != (wchar_t *)0x0) {
        FUN_10005320(_Ptd->_werrmsg);
      }
      if (_Ptd->_wnamebuf0 != (wchar_t *)0x0) {
        FUN_10005320(_Ptd->_wnamebuf0);
      }
      if (_Ptd->_wnamebuf1 != (wchar_t *)0x0) {
        FUN_10005320(_Ptd->_wnamebuf1);
      }
      if (_Ptd->_wasctimebuf != (wchar_t *)0x0) {
        FUN_10005320(_Ptd->_wasctimebuf);
      }
      if (_Ptd->_gmtimebuf != (LPVOID)0x0) {
        FUN_10005320(_Ptd->_gmtimebuf);
      }
      FUN_10005320(_Ptd);
    }
    TlsSetValue(DAT_1001a010,(LPVOID)0x0);
    return;
  }
  return;
}



/* ==== thunk_FUN_10006c00 @ 10006bf0 ==== 
 * signature: undefined __stdcall thunk_FUN_10006c00(void)
 * body: 10006bf0-10006bf4
 * thunk to: FUN_10006c00
 */

void thunk_FUN_10006c00(void)

{
  FUN_10004f20(FUN_10006c80);
  DAT_1001d1c8 = SetUnhandledExceptionFilter(FUN_10006c20);
  return;
}



/* ==== FUN_10006c00 @ 10006c00 ==== 
 * signature: undefined __stdcall FUN_10006c00(void)
 * body: 10006c00-10006c1d
 */

void FUN_10006c00(void)

{
  FUN_10004f20(FUN_10006c80);
  DAT_1001d1c8 = SetUnhandledExceptionFilter(FUN_10006c20);
  return;
}



/* ==== FUN_10006c20 @ 10006c20 ==== 
 * signature: int __stdcall FUN_10006c20(int * param_1)
 * body: 10006c20-10006c77
 */

int FUN_10006c20(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    terminate();
    return 1;
  }
  if (DAT_1001d1c8 != (_func_int *)0x0) {
    iVar2 = _ValidateExecute(DAT_1001d1c8);
    if (iVar2 != 0) {
      iVar2 = (*DAT_1001d1c8)(param_1);
      return iVar2;
    }
  }
  return 0;
}



/* ==== FUN_10006c80 @ 10006c80 ==== 
 * signature: undefined __stdcall FUN_10006c80(void)
 * body: 10006c80-10006c8c
 */

void FUN_10006c80(void)

{
  SetUnhandledExceptionFilter(DAT_1001d1c8);
  return;
}



/* ==== FUN_10006c90 @ 10006c90 ==== 
 * signature: LPVOID __cdecl FUN_10006c90(LPVOID param_1, uint param_2)
 * body: 10006c90-10006cfe
 */

LPVOID __cdecl FUN_10006c90(LPVOID param_1,uint param_2)

{
  LPVOID pvVar1;
  int iVar2;
  
  if (param_1 == (LPVOID)0x0) {
    pvVar1 = (LPVOID)FUN_100052a0(param_2);
    return pvVar1;
  }
  if (param_2 != 0) {
    do {
      if (param_2 < 0xffffffe1) {
        pvVar1 = HeapReAlloc(DAT_1001e4b4,0,param_1,param_2);
      }
      else {
        pvVar1 = (LPVOID)0x0;
      }
      if (pvVar1 != (LPVOID)0x0) {
        return pvVar1;
      }
      if (DAT_1001a2f4 == 0) {
        return (LPVOID)0x0;
      }
      iVar2 = __callnewh(param_2);
    } while (iVar2 != 0);
    return (LPVOID)0x0;
  }
  FUN_10005320(param_1);
  return (LPVOID)0x0;
}



/* ==== __isctype @ 10006d00 ==== 
 * signature: int __cdecl __isctype(int _C, int _Type)
 * body: 10006d00-10006d90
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
    return (uint)*(ushort *)(PTR_DAT_1001a018 + _C * 2) & _Type;
  }
  bVar2 = (byte)((uint)_C >> 8);
  if ((PTR_DAT_1001a018[(uint)bVar2 * 2 + 1] & 0x80) == 0) {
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



/* ==== FUN_10006da0 @ 10006da0 ==== 
 * signature: undefined __stdcall FUN_10006da0(void)
 * body: 10006da0-10006db4
 */

void FUN_10006da0(void)

{
  DAT_1001e4b4 = HeapCreate(0,0x1000,0);
  return;
}



/* ==== FUN_10006dc0 @ 10006dc0 ==== 
 * signature: undefined __stdcall FUN_10006dc0(void)
 * body: 10006dc0-10006dcc
 */

void FUN_10006dc0(void)

{
  HeapDestroy(DAT_1001e4b4);
  return;
}



/* ==== FUN_10006dd0 @ 10006dd0 ==== 
 * signature: undefined __stdcall FUN_10006dd0(void)
 * body: 10006dd0-10006fa9
 */

void FUN_10006dd0(void)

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
  
  puVar1 = (undefined4 *)FUN_100052a0(0x480);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_1001e4b0 = 0x20;
  DAT_1001e3b0 = puVar1;
  if (puVar1 < puVar1 + 0x120) {
    do {
      *(undefined1 *)(puVar1 + 1) = 0;
      puVar6 = puVar1 + 9;
      *puVar1 = 0xffffffff;
      *(undefined1 *)((int)puVar1 + 5) = 10;
      puVar1[2] = 0;
      puVar1 = puVar6;
    } while (puVar6 < DAT_1001e3b0 + 0x120);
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
    if ((int)DAT_1001e4b0 < (int)UVar4) {
      piVar7 = &DAT_1001e3b4;
      do {
        puVar1 = (undefined4 *)FUN_100052a0(0x480);
        UVar5 = DAT_1001e4b0;
        if (puVar1 == (undefined4 *)0x0) break;
        *piVar7 = (int)puVar1;
        DAT_1001e4b0 = DAT_1001e4b0 + 0x20;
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
      } while ((int)DAT_1001e4b0 < (int)UVar4);
    }
    uVar8 = 0;
    if (0 < (int)UVar5) {
      do {
        if (((*(HANDLE *)pbVar3 != (HANDLE)0xffffffff) && ((*pUVar10 & 1) != 0)) &&
           (DVar2 = GetFileType(*(HANDLE *)pbVar3), DVar2 != 0)) {
          puVar1 = (undefined4 *)
                   ((uVar8 & 0x1f) * 0x24 +
                   *(int *)((int)&DAT_1001e3b0 + ((int)(uVar8 & 0xffffffe7) >> 3)));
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
    piVar7 = (int *)((int)DAT_1001e3b0 + iVar9);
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
  SetHandleCount(DAT_1001e4b0);
  return;
}



/* ==== __ioterm @ 10006fb0 ==== 
 * signature: void __cdecl __ioterm(void)
 * body: 10006fb0-10007004
 * note: Library Function - Single Match  __ioterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ioterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __ioterm(void)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = &DAT_1001e3b0;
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
      FUN_10005320((LPVOID)*puVar2);
    }
    puVar2 = puVar2 + 1;
  } while (puVar2 < &DAT_1001e4b0);
  return;
}



/* ==== FUN_10007010 @ 10007010 ==== 
 * signature: undefined __stdcall FUN_10007010(void)
 * body: 10007010-100070eb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10007010(void)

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
  cVar1 = *DAT_10019a74;
  pcVar7 = DAT_10019a74;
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
  piVar2 = (int *)FUN_100052a0(iVar6 * 4 + 4);
  _DAT_10019ab0 = piVar2;
  if (piVar2 == (int *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = *DAT_10019a74;
  pcVar7 = DAT_10019a74;
  do {
    if (cVar1 == '\0') {
      FUN_10005320(DAT_10019a74);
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
      iVar6 = FUN_100052a0(~uVar3);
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



/* ==== __setargv @ 100070f0 ==== 
 * signature: int __cdecl __setargv(void)
 * body: 100070f0-1000718a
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
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_1001d1d0,0x104);
  _DAT_10019ac0 = &DAT_1001d1d0;
  pbVar2 = &DAT_1001d1d0;
  if (*DAT_1001e4c4 != 0) {
    pbVar2 = DAT_1001e4c4;
  }
  FUN_10007190(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_100052a0(local_8 * 4 + local_4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_10007190(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_10019aa8 = puVar1;
  _DAT_10019aa4 = local_8 + -1;
  return local_8 + -1;
}



/* ==== FUN_10007190 @ 10007190 ==== 
 * signature: undefined __cdecl FUN_10007190(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 10007190-1000735f
 */

void __cdecl FUN_10007190(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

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
      if (((*(byte *)((int)&DAT_10019ae0 + *pbVar4 + 1) & 4) != 0) &&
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
      if ((*(byte *)((int)&DAT_10019ae0 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar4;
          param_3 = param_3 + 1;
        }
        pbVar4 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_10007200;
      param_1 = pbVar4;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_10007200:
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
          if ((*(byte *)((int)&DAT_10019ae0 + bVar1 + 1) & 4) != 0) {
            pbVar4 = pbVar4 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_5 = *param_5 + 1;
          goto LAB_1000732f;
        }
        pbVar6 = param_3;
        if ((*(byte *)((int)&DAT_10019ae0 + bVar1 + 1) & 4) != 0) {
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
LAB_1000732f:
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



/* ==== FUN_10007360 @ 10007360 ==== 
 * signature: LPSTR __stdcall FUN_10007360(void)
 * body: 10007360-100074f4
 */

LPSTR FUN_10007360(void)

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
  if (DAT_1001a260 == 0) {
    pWVar3 = GetEnvironmentStringsW();
    if (pWVar3 == (LPWCH)0x0) {
      local_4 = (LPWCH)GetEnvironmentStrings();
      if (local_4 == (LPWCH)0x0) {
        return (LPSTR)0x0;
      }
      DAT_1001a260 = 2;
    }
    else {
      DAT_1001a260 = 1;
    }
  }
  if (DAT_1001a260 != 1) {
    if (DAT_1001a260 != 2) {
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
    pCVar4 = (LPSTR)FUN_100052a0((SIZE_T)pcVar7);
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
  if ((cbMultiByte != 0) && (pCVar4 = (LPSTR)FUN_100052a0(cbMultiByte), pCVar4 != (LPSTR)0x0)) {
    iVar10 = WideCharToMultiByte(0,0,pWVar3,iVar10,pCVar4,cbMultiByte,(LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar10 == 0) {
      FUN_10005320(pCVar4);
      pCVar4 = (LPSTR)0x0;
    }
    FreeEnvironmentStringsW(pWVar3);
    return pCVar4;
  }
  FreeEnvironmentStringsW(pWVar3);
  return (LPSTR)0x0;
}



/* ==== FUN_10007500 @ 10007500 ==== 
 * signature: undefined __cdecl FUN_10007500(undefined4 param_1)
 * body: 10007500-10007509
 */

void __cdecl FUN_10007500(undefined4 param_1)

{
  DAT_10019a84 = param_1;
  return;
}



/* ==== __FF_MSGBANNER @ 10007510 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 10007510-1000754c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_10019a80 == 1) || ((DAT_10019a80 == 0 && (DAT_10019a84 == 1)))) {
    FUN_10007550(0xfc);
    if (DAT_1001a2f0 != (code *)0x0) {
      (*DAT_1001a2f0)();
    }
    FUN_10007550(0xff);
  }
  return;
}



/* ==== FUN_10007550 @ 10007550 ==== 
 * signature: undefined __cdecl FUN_10007550(int param_1)
 * body: 10007550-1000773c
 */

void __cdecl FUN_10007550(int param_1)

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
  piVar2 = &DAT_1001a268;
  do {
    if (*piVar2 == param_1) break;
    piVar2 = piVar2 + 2;
    iVar4 = iVar4 + 1;
  } while (piVar2 < &DAT_1001a2f0);
  if ((&DAT_1001a268)[iVar4 * 2] == param_1) {
    if ((DAT_10019a80 == 1) || ((DAT_10019a80 == 0 && (DAT_10019a84 == 1)))) {
      hFile = *(HANDLE *)(DAT_1001e3b0 + 0x48);
      if (hFile == (HANDLE)0xffffffff) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar8 = *(char **)(iVar4 * 8 + 0x1001a26c);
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
      pcVar8 = *(char **)(iVar4 * 8 + 0x1001a26c);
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



/* ==== FUN_10007745 @ 10007745 ==== 
 * signature: uint * __stdcall FUN_10007745(uint * param_1, char param_2)
 * body: 10007745-1000774f
 */

uint * FUN_10007745(uint *param_1,char param_2)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  while (((uint)param_1 & 3) != 0) {
    uVar1 = *param_1;
    if ((char)uVar1 == param_2) {
      return param_1;
    }
    param_1 = (uint *)((int)param_1 + 1);
    if ((char)uVar1 == '\0') {
      return (uint *)0x0;
    }
  }
  while( true ) {
    while( true ) {
      uVar1 = *param_1;
      uVar4 = uVar1 ^ CONCAT22(CONCAT11(param_2,param_2),CONCAT11(param_2,param_2));
      uVar3 = uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff;
      puVar5 = param_1 + 1;
      if (((uVar4 ^ 0xffffffff ^ uVar4 + 0x7efefeff) & 0x81010100) != 0) break;
      param_1 = puVar5;
      if ((uVar3 & 0x81010100) != 0) {
        if ((uVar3 & 0x1010100) != 0) {
          return (uint *)0x0;
        }
        if ((uVar1 + 0x7efefeff & 0x80000000) == 0) {
          return (uint *)0x0;
        }
      }
    }
    uVar1 = *param_1;
    if ((char)uVar1 == param_2) {
      return param_1;
    }
    if ((char)uVar1 == '\0') {
      return (uint *)0x0;
    }
    cVar2 = (char)(uVar1 >> 8);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 1);
    }
    if (cVar2 == '\0') {
      return (uint *)0x0;
    }
    cVar2 = (char)(uVar1 >> 0x10);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 2);
    }
    if (cVar2 == '\0') break;
    cVar2 = (char)(uVar1 >> 0x18);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 3);
    }
    param_1 = puVar5;
    if (cVar2 == '\0') {
      return (uint *)0x0;
    }
  }
  return (uint *)0x0;
}



/* ==== _strchr @ 10007750 ==== 
 * signature: char * __cdecl _strchr(char * _Str, int _Val)
 * body: 10007740-10007744;10007750-1000780b
 * note: Library Function - Single Match  _strchr  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strchr
   
   Library: Visual Studio 1998 Release */

char * __cdecl _strchr(char *_Str,int _Val)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  while (((uint)_Str & 3) != 0) {
    uVar1 = *(uint *)_Str;
    if ((char)uVar1 == (char)_Val) {
      return (char *)(uint *)_Str;
    }
    _Str = (char *)((int)_Str + 1);
    if ((char)uVar1 == '\0') {
      return (char *)0x0;
    }
  }
  while( true ) {
    while( true ) {
      uVar1 = *(uint *)_Str;
      uVar4 = uVar1 ^ CONCAT22(CONCAT11((char)_Val,(char)_Val),CONCAT11((char)_Val,(char)_Val));
      uVar3 = uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff;
      puVar5 = (uint *)((int)_Str + 4);
      if (((uVar4 ^ 0xffffffff ^ uVar4 + 0x7efefeff) & 0x81010100) != 0) break;
      _Str = (char *)puVar5;
      if ((uVar3 & 0x81010100) != 0) {
        if ((uVar3 & 0x1010100) != 0) {
          return (char *)0x0;
        }
        if ((uVar1 + 0x7efefeff & 0x80000000) == 0) {
          return (char *)0x0;
        }
      }
    }
    uVar1 = *(uint *)_Str;
    if ((char)uVar1 == (char)_Val) {
      return (char *)(uint *)_Str;
    }
    if ((char)uVar1 == '\0') {
      return (char *)0x0;
    }
    cVar2 = (char)(uVar1 >> 8);
    if (cVar2 == (char)_Val) {
      return (char *)((int)_Str + 1);
    }
    if (cVar2 == '\0') {
      return (char *)0x0;
    }
    cVar2 = (char)(uVar1 >> 0x10);
    if (cVar2 == (char)_Val) {
      return (char *)((int)_Str + 2);
    }
    if (cVar2 == '\0') break;
    cVar2 = (char)(uVar1 >> 0x18);
    if (cVar2 == (char)_Val) {
      return (char *)((int)_Str + 3);
    }
    _Str = (char *)puVar5;
    if (cVar2 == '\0') {
      return (char *)0x0;
    }
  }
  return (char *)0x0;
}



/* ==== _strpbrk @ 10007810 ==== 
 * signature: char * __cdecl _strpbrk(char * _Str, char * _Control)
 * body: 10007810-10007849
 * note: Library Function - Single Match  _strpbrk  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strpbrk
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl _strpbrk(char *_Str,char *_Control)

{
  byte bVar1;
  byte *pbVar2;
  byte abStack_28 [32];
  
  abStack_28[0x1c] = 0;
  abStack_28[0x1d] = 0;
  abStack_28[0x1e] = 0;
  abStack_28[0x1f] = 0;
  abStack_28[0x18] = 0;
  abStack_28[0x19] = 0;
  abStack_28[0x1a] = 0;
  abStack_28[0x1b] = 0;
  abStack_28[0x14] = 0;
  abStack_28[0x15] = 0;
  abStack_28[0x16] = 0;
  abStack_28[0x17] = 0;
  abStack_28[0x10] = 0;
  abStack_28[0x11] = 0;
  abStack_28[0x12] = 0;
  abStack_28[0x13] = 0;
  abStack_28[0xc] = 0;
  abStack_28[0xd] = 0;
  abStack_28[0xe] = 0;
  abStack_28[0xf] = 0;
  abStack_28[8] = 0;
  abStack_28[9] = 0;
  abStack_28[10] = 0;
  abStack_28[0xb] = 0;
  abStack_28[4] = 0;
  abStack_28[5] = 0;
  abStack_28[6] = 0;
  abStack_28[7] = 0;
  abStack_28[0] = 0;
  abStack_28[1] = 0;
  abStack_28[2] = 0;
  abStack_28[3] = 0;
  while( true ) {
    bVar1 = *_Control;
    if (bVar1 == 0) break;
    _Control = _Control + 1;
    abStack_28[(int)(uint)bVar1 >> 3] = abStack_28[(int)(uint)bVar1 >> 3] | '\x01' << (bVar1 & 7);
  }
  do {
    pbVar2 = (byte *)_Str;
    bVar1 = *pbVar2;
    if (bVar1 == 0) {
      return (char *)0x0;
    }
    _Str = (char *)(pbVar2 + 1);
  } while ((abStack_28[(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) == 0);
  return (char *)pbVar2;
}



/* ==== __strrev @ 10007850 ==== 
 * signature: char * __cdecl __strrev(char * _Str)
 * body: 10007850-1000787f
 * note: Library Function - Single Match  __strrev  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __strrev
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl __strrev(char *_Str)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  
  iVar2 = -1;
  pcVar3 = _Str;
  do {
    pcVar4 = pcVar3;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar4 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar4;
  } while (cVar1 != '\0');
  if (iVar2 != -2) {
    pcVar4 = pcVar4 + -2;
    for (pcVar3 = _Str; pcVar3 < pcVar4; pcVar3 = pcVar3 + 1) {
      cVar1 = *pcVar3;
      *pcVar3 = *pcVar4;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + -1;
    }
  }
  return _Str;
}



/* ==== FUN_10007880 @ 10007880 ==== 
 * signature: LPVOID __cdecl FUN_10007880(int param_1, int param_2)
 * body: 10007880-100078d1
 */

LPVOID __cdecl FUN_10007880(int param_1,int param_2)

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
      pvVar1 = HeapAlloc(DAT_1001e4b4,8,dwBytes);
    }
    else {
      pvVar1 = (LPVOID)0x0;
    }
    if (pvVar1 != (LPVOID)0x0) {
      return pvVar1;
    }
    if (DAT_1001a2f4 == 0) {
      return (LPVOID)0x0;
    }
    iVar2 = __callnewh(dwBytes);
  } while (iVar2 != 0);
  return (LPVOID)0x0;
}



/* ==== FUN_100078dc @ 100078dc ==== 
 * signature: undefined4 __cdecl FUN_100078dc(int param_1, PVOID param_2, undefined4 param_3)
 * body: 100078dc-10007998
 */

undefined4 __cdecl FUN_100078dc(int param_1,PVOID param_2,undefined4 param_3)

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
          FUN_10004b72();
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



/* ==== FUN_10007999 @ 10007999 ==== 
 * signature: undefined __stdcall FUN_10007999(int param_1)
 * body: 10007999-100079b3
 */

void FUN_10007999(int param_1)

{
  __local_unwind2(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  return;
}



/* ==== terminate @ 100079c0 ==== 
 * signature: void __cdecl terminate(void)
 * body: 100079c0-10007a08
 * note: Library Function - Single Match  void __cdecl terminate(void)  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10007a25-10007a34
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
  puStack_c = &DAT_10015df0;
  pcStack_10 = FUN_100078dc;
  *unaff_FS_OFFSET = &uStack_14;
  local_8 = 0;
  p_Var1 = __getptd();
  if (p_Var1->_tpxcptinfoptrs != (void *)0x0) {
    local_8 = 1;
    p_Var1 = __getptd();
    (*p_Var1->_tpxcptinfoptrs)();
  }
  local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}



/* ==== FUN_10007a09 @ 10007a09 ==== 
 * signature: undefined4 __stdcall FUN_10007a09(void)
 * body: 10007a09-10007a0e
 */

undefined4 FUN_10007a09(void)

{
  return 1;
}



/* ==== FUN_10007a0f @ 10007a0f ==== 
 * signature: undefined FUN_10007a0f(void)
 * body: 10007a0f-10007a24
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10007a0f(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x10007a25;
  _abort();
}



/* ==== _abort @ 10007a35 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 10007a35-10007a39
 * thunk to: _abort
 */

void __cdecl _abort(void)

{
  FUN_10007550(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}



/* ==== FUN_10007a3a @ 10007a3a ==== 
 * signature: undefined __stdcall FUN_10007a3a(void)
 * body: 10007a3a-10007a3a
 */

void FUN_10007a3a(void)

{
  return;
}



/* ==== FUN_10007a3b @ 10007a3b ==== 
 * signature: undefined FUN_10007a3b(void)
 * body: 10007a3b-10007a3b
 */

void FUN_10007a3b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007a3c @ 10007a3c ==== 
 * signature: undefined FUN_10007a3c(void)
 * body: 10007a3c-10007a3c
 */

void FUN_10007a3c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007a3d @ 10007a3d ==== 
 * signature: undefined FUN_10007a3d(void)
 * body: 10007a3d-10007a3d
 */

void FUN_10007a3d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007a3e @ 10007a3e ==== 
 * signature: undefined FUN_10007a3e(void)
 * body: 10007a3e-10007a3e
 */

void FUN_10007a3e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007a3f @ 10007a3f ==== 
 * signature: undefined FUN_10007a3f(void)
 * body: 10007a3f-10007a3f
 */

void FUN_10007a3f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _inconsistency @ 10007a40 ==== 
 * signature: void __cdecl _inconsistency(void)
 * body: 10007a40-10007a80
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
  puStack_c = &DAT_10015e08;
  pcStack_10 = FUN_100078dc;
  *unaff_FS_OFFSET = &local_14;
  if (PTR_terminate_1001a388 != (undefined *)0x0) {
    local_8 = 1;
    (*(code *)PTR_terminate_1001a388)();
  }
  local_8 = 0xffffffff;
  terminate();
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_10007a81 @ 10007a81 ==== 
 * signature: undefined4 __stdcall FUN_10007a81(void)
 * body: 10007a81-10007a86
 */

undefined4 FUN_10007a81(void)

{
  return 1;
}



/* ==== FUN_10007a87 @ 10007a87 ==== 
 * signature: undefined FUN_10007a87(void)
 * body: 10007a87-10007aac
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10007a87(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x10007a9d;
  terminate();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== terminate @ 10007aad ==== 
 * signature: void __cdecl terminate(void)
 * body: 10007aad-10007ab1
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
  puStack_c = &DAT_10015df0;
  pcStack_10 = FUN_100078dc;
  *unaff_FS_OFFSET = &uStack_14;
  uStack_8 = 0;
  p_Var1 = __getptd();
  if (p_Var1->_tpxcptinfoptrs != (void *)0x0) {
    uStack_8 = 1;
    p_Var1 = __getptd();
    (*p_Var1->_tpxcptinfoptrs)();
  }
  uStack_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}



/* ==== FUN_10007ab2 @ 10007ab2 ==== 
 * signature: undefined __stdcall FUN_10007ab2(void)
 * body: 10007ab2-10007ab2
 */

void FUN_10007ab2(void)

{
  return;
}



/* ==== FUN_10007ab3 @ 10007ab3 ==== 
 * signature: undefined FUN_10007ab3(void)
 * body: 10007ab3-10007ab3
 */

void FUN_10007ab3(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007ab4 @ 10007ab4 ==== 
 * signature: undefined FUN_10007ab4(void)
 * body: 10007ab4-10007ab4
 */

void FUN_10007ab4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007ab5 @ 10007ab5 ==== 
 * signature: undefined FUN_10007ab5(void)
 * body: 10007ab5-10007ab5
 */

void FUN_10007ab5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007ab6 @ 10007ab6 ==== 
 * signature: undefined FUN_10007ab6(void)
 * body: 10007ab6-10007ab6
 */

void FUN_10007ab6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007ab7 @ 10007ab7 ==== 
 * signature: undefined FUN_10007ab7(void)
 * body: 10007ab7-10007ab7
 */

void FUN_10007ab7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007ab8 @ 10007ab8 ==== 
 * signature: undefined FUN_10007ab8(void)
 * body: 10007ab8-10007ab8
 */

void FUN_10007ab8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007ab9 @ 10007ab9 ==== 
 * signature: undefined FUN_10007ab9(void)
 * body: 10007ab9-10007ab9
 */

void FUN_10007ab9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007aba @ 10007aba ==== 
 * signature: undefined FUN_10007aba(void)
 * body: 10007aba-10007aba
 */

void FUN_10007aba(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007abb @ 10007abb ==== 
 * signature: undefined FUN_10007abb(void)
 * body: 10007abb-10007abb
 */

void FUN_10007abb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007abc @ 10007abc ==== 
 * signature: undefined FUN_10007abc(void)
 * body: 10007abc-10007abc
 */

void FUN_10007abc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007abd @ 10007abd ==== 
 * signature: undefined FUN_10007abd(void)
 * body: 10007abd-10007abd
 */

void FUN_10007abd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007abe @ 10007abe ==== 
 * signature: undefined FUN_10007abe(void)
 * body: 10007abe-10007abe
 */

void FUN_10007abe(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007abf @ 10007abf ==== 
 * signature: undefined FUN_10007abf(void)
 * body: 10007abf-10007abf
 */

void FUN_10007abf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007ac0 @ 10007ac0 ==== 
 * signature: undefined4 __stdcall FUN_10007ac0(void)
 * body: 10007ac0-10007ac2
 */

undefined4 FUN_10007ac0(void)

{
  return 0;
}



/* ==== __strcmpi @ 10007ad0 ==== 
 * signature: int __cdecl __strcmpi(char * _Str1, char * _Str2)
 * body: 10007ad0-10007b96
 * note: Library Function - Single Match  __strcmpi  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __strcmpi
   
   Library: Visual Studio 1998 Release */

int __cdecl __strcmpi(char *_Str1,char *_Str2)

{
  char cVar1;
  bool bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  uint uVar8;
  uint uVar9;
  uint uVar7;
  
  if (DAT_1001a398 == 0) {
    bVar5 = 0xff;
    do {
      do {
        cVar6 = '\0';
        if (bVar5 == 0) goto LAB_10007b1e;
        bVar5 = *_Str2;
        _Str2 = _Str2 + 1;
        bVar4 = *_Str1;
        _Str1 = _Str1 + 1;
      } while (bVar4 == bVar5);
      bVar3 = bVar5 + 0xbf + (-((byte)(bVar5 + 0xbf) < 0x1a) & 0x20U) + 0x41;
      bVar4 = bVar4 + 0xbf;
      bVar5 = bVar4 + (-(bVar4 < 0x1a) & 0x20U) + 0x41;
    } while (bVar5 == bVar3);
    cVar6 = (bVar5 < bVar3) * -2 + '\x01';
LAB_10007b1e:
    uVar7 = (uint)cVar6;
  }
  else {
    bVar2 = 0 < DAT_1001e3a4;
    if (bVar2) {
      __lock(0x13);
    }
    else {
      _DAT_1001e3a8 = _DAT_1001e3a8 + 1;
    }
    uVar9 = (uint)bVar2;
    uVar7 = 0xff;
    uVar8 = 0;
    do {
      do {
        if ((char)uVar7 == '\0') goto LAB_10007b77;
        cVar6 = *_Str2;
        uVar7 = CONCAT31((int3)(uVar7 >> 8),cVar6);
        _Str2 = _Str2 + 1;
        cVar1 = *_Str1;
        uVar8 = CONCAT31((int3)(uVar8 >> 8),cVar1);
        _Str1 = _Str1 + 1;
      } while (cVar6 == cVar1);
      uVar8 = __tolower_lk(uVar8);
      uVar7 = __tolower_lk(uVar7);
    } while ((byte)uVar8 == (byte)uVar7);
    uVar8 = (uint)((byte)uVar8 < (byte)uVar7);
    uVar7 = (1 - uVar8) - (uint)(uVar8 != 0);
LAB_10007b77:
    if (uVar9 == 0) {
      _DAT_1001e3a8 = _DAT_1001e3a8 + -1;
    }
    else {
      FUN_10005e60(0x13);
    }
  }
  return uVar7;
}



/* ==== FUN_10007ba0 @ 10007ba0 ==== 
 * signature: undefined __stdcall FUN_10007ba0(void)
 * body: 10007ba0-10007c66
 */

void FUN_10007ba0(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  if (DAT_1001e3a0 == 0) {
    DAT_1001e3a0 = 0x200;
  }
  else if (DAT_1001e3a0 < 0x14) {
    DAT_1001e3a0 = 0x14;
  }
  DAT_1001d398 = FUN_10007880(DAT_1001e3a0,4);
  if (DAT_1001d398 == (LPVOID)0x0) {
    DAT_1001e3a0 = 0x14;
    DAT_1001d398 = FUN_10007880(0x14,4);
    if (DAT_1001d398 == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_1001a650;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_1001d398 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar5 = 0;
  puVar4 = &DAT_1001a660;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_1001e3b0 + ((int)(uVar5 & 0xffffffe7) >> 3)) +
                    (uVar5 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar4 = 0xffffffff;
    }
    puVar4 = puVar4 + 8;
    uVar5 = uVar5 + 1;
  } while (puVar4 < &DAT_1001a6c0);
  return;
}



/* ==== FUN_10007c67 @ 10007c67 ==== 
 * signature: undefined FUN_10007c67(void)
 * body: 10007c67-10007c67
 */

void FUN_10007c67(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007c68 @ 10007c68 ==== 
 * signature: undefined FUN_10007c68(void)
 * body: 10007c68-10007c68
 */

void FUN_10007c68(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007c69 @ 10007c69 ==== 
 * signature: undefined FUN_10007c69(void)
 * body: 10007c69-10007c69
 */

void FUN_10007c69(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007c6a @ 10007c6a ==== 
 * signature: undefined FUN_10007c6a(void)
 * body: 10007c6a-10007c6a
 */

void FUN_10007c6a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007c6b @ 10007c6b ==== 
 * signature: undefined FUN_10007c6b(void)
 * body: 10007c6b-10007c6b
 */

void FUN_10007c6b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007c6c @ 10007c6c ==== 
 * signature: undefined FUN_10007c6c(void)
 * body: 10007c6c-10007c6c
 */

void FUN_10007c6c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007c6d @ 10007c6d ==== 
 * signature: undefined FUN_10007c6d(void)
 * body: 10007c6d-10007c6d
 */

void FUN_10007c6d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007c6e @ 10007c6e ==== 
 * signature: undefined FUN_10007c6e(void)
 * body: 10007c6e-10007c6e
 */

void FUN_10007c6e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007c6f @ 10007c6f ==== 
 * signature: undefined FUN_10007c6f(void)
 * body: 10007c6f-10007c6f
 */

void FUN_10007c6f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007c70 @ 10007c70 ==== 
 * signature: undefined FUN_10007c70(void)
 * body: 10007c70-10007c83
 */

void FUN_10007c70(void)

{
  FUN_10009400();
  if (DAT_10019ac8 != '\0') {
    FUN_100092b0();
    return;
  }
  return;
}



/* ==== FUN_10007c84 @ 10007c84 ==== 
 * signature: undefined FUN_10007c84(void)
 * body: 10007c84-10007c84
 */

void FUN_10007c84(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007c85 @ 10007c85 ==== 
 * signature: undefined FUN_10007c85(void)
 * body: 10007c85-10007c85
 */

void FUN_10007c85(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007c86 @ 10007c86 ==== 
 * signature: undefined FUN_10007c86(void)
 * body: 10007c86-10007c86
 */

void FUN_10007c86(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007c87 @ 10007c87 ==== 
 * signature: undefined FUN_10007c87(void)
 * body: 10007c87-10007c87
 */

void FUN_10007c87(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007c88 @ 10007c88 ==== 
 * signature: undefined FUN_10007c88(void)
 * body: 10007c88-10007c88
 */

void FUN_10007c88(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007c89 @ 10007c89 ==== 
 * signature: undefined FUN_10007c89(void)
 * body: 10007c89-10007c89
 */

void FUN_10007c89(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007c8a @ 10007c8a ==== 
 * signature: undefined FUN_10007c8a(void)
 * body: 10007c8a-10007c8a
 */

void FUN_10007c8a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007c8b @ 10007c8b ==== 
 * signature: undefined FUN_10007c8b(void)
 * body: 10007c8b-10007c8b
 */

void FUN_10007c8b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007c8c @ 10007c8c ==== 
 * signature: undefined FUN_10007c8c(void)
 * body: 10007c8c-10007c8c
 */

void FUN_10007c8c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007c8d @ 10007c8d ==== 
 * signature: undefined FUN_10007c8d(void)
 * body: 10007c8d-10007c8d
 */

void FUN_10007c8d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007c8e @ 10007c8e ==== 
 * signature: undefined FUN_10007c8e(void)
 * body: 10007c8e-10007c8e
 */

void FUN_10007c8e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007c8f @ 10007c8f ==== 
 * signature: undefined FUN_10007c8f(void)
 * body: 10007c8f-10007c8f
 */

void FUN_10007c8f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FID_conflict:_ValidateRead @ 10007c90 ==== 
 * signature: bool __cdecl FID_conflict:_ValidateRead(void * param_1, UINT_PTR param_2)
 * body: 10007c90-10007caf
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



/* ==== FID_conflict:_ValidateRead @ 10007cb0 ==== 
 * signature: bool __cdecl FID_conflict:_ValidateRead(LPVOID param_1, UINT_PTR param_2)
 * body: 10007cb0-10007ccf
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



/* ==== _ValidateExecute @ 10007cd0 ==== 
 * signature: int __cdecl _ValidateExecute(_func_int * param_1)
 * body: 10007cd0-10007cea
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



/* ==== ___crtGetStringTypeW @ 10007cf0 ==== 
 * signature: BOOL __cdecl ___crtGetStringTypeW(DWORD param_1, LPCWSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6)
 * body: 10007cf0-10007ea3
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
  if (DAT_1001a8d4 == 0) {
    local_4 = GetStringTypeW(1,L"",1,(LPWORD)&local_4);
    if (local_4 == 0) {
      local_4 = GetStringTypeA(0,1,"",1,(LPWORD)&local_4);
      if (local_4 == 0) {
        return 0;
      }
      DAT_1001a8d4 = 2;
    }
    else {
      DAT_1001a8d4 = 1;
    }
  }
  if (DAT_1001a8d4 != 1) {
    if (DAT_1001a8d4 == 2) {
      lpCharType = (LPWORD)0x0;
      local_4 = 0;
      if (param_5 == 0) {
        param_5 = DAT_1001a3a8;
      }
      cbMultiByte = WideCharToMultiByte(param_5,0x220,param_2,param_3,(LPSTR)0x0,0,(LPCSTR)0x0,
                                        (LPBOOL)0x0);
      if (cbMultiByte == 0) {
        return 0;
      }
      lpMultiByteStr = FUN_10007880(1,cbMultiByte);
      if (lpMultiByteStr == (LPCSTR)0x0) {
        return 0;
      }
      iVar3 = WideCharToMultiByte(param_5,0x220,param_2,param_3,lpMultiByteStr,cbMultiByte,
                                  (LPCSTR)0x0,(LPBOOL)0x0);
      if ((iVar3 != 0) &&
         (lpCharType = (LPWORD)FUN_100052a0(cbMultiByte * 2 + 2), lpCharType != (LPWORD)0x0)) {
        if (param_6 == 0) {
          param_6 = DAT_1001a398;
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
      FUN_10005320(lpMultiByteStr);
      FUN_10005320(lpCharType);
    }
    return local_4;
  }
  BVar2 = GetStringTypeW(param_1,param_2,param_3,param_4);
  return BVar2;
}



/* ==== ___crtGetStringTypeA @ 10007eb0 ==== 
 * signature: BOOL __cdecl ___crtGetStringTypeA(_locale_t _Plocinfo, DWORD _DWInfoType, LPCSTR _LpSrcStr, int _CchSrc, LPWORD _LpCharType, int _Code_page, BOOL _BError)
 * body: 10007eb0-10007fd2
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
  
  iVar3 = DAT_1001a8d8;
  if (DAT_1001a8d8 == 0) {
    BVar1 = GetStringTypeA(0,1,"",1,&local_2);
    if (BVar1 == 0) {
      BVar1 = GetStringTypeW(1,L"",1,&local_2);
      if (BVar1 == 0) {
        return 0;
      }
      iVar3 = 1;
    }
    else {
      iVar3 = 2;
    }
  }
  DAT_1001a8d8 = iVar3;
  if (iVar3 != 2) {
    if (iVar3 == 1) {
      BVar1 = 0;
      lpWideCharStr = (LPCWSTR)0x0;
      if (_LpCharType == (LPWORD)0x0) {
        _LpCharType = DAT_1001a3a8;
      }
      iVar2 = MultiByteToWideChar((UINT)_LpCharType,9,(LPCSTR)_DWInfoType,(int)_LpSrcStr,(LPWSTR)0x0
                                  ,0);
      iVar3 = BVar1;
      if (((iVar2 != 0) && (lpWideCharStr = FUN_10007880(2,iVar2), lpWideCharStr != (LPCWSTR)0x0))
         && (iVar2 = MultiByteToWideChar((UINT)_LpCharType,1,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                                         lpWideCharStr,iVar2), iVar2 != 0)) {
        iVar3 = GetStringTypeW((DWORD)_Plocinfo,lpWideCharStr,iVar2,(LPWORD)_CchSrc);
      }
      FUN_10005320(lpWideCharStr);
    }
    return iVar3;
  }
  if (_Code_page == 0) {
    _Code_page = DAT_1001a398;
  }
  BVar1 = GetStringTypeA(_Code_page,(DWORD)_Plocinfo,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                         (LPWORD)_CchSrc);
  return BVar1;
}



/* ==== ___crtMessageBoxA @ 10007fe0 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 10007fe0-10008071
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
  if (DAT_1001a8dc != (FARPROC)0x0) {
LAB_1000802f:
    if (DAT_1001a8e0 != (FARPROC)0x0) {
      iVar1 = (*DAT_1001a8e0)();
    }
    if ((iVar1 != 0) && (DAT_1001a8e4 != (FARPROC)0x0)) {
      iVar1 = (*DAT_1001a8e4)(iVar1);
    }
    iVar1 = (*DAT_1001a8dc)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_1001a8dc = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_1001a8dc != (FARPROC)0x0) {
      DAT_1001a8e0 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_1001a8e4 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_1000802f;
    }
  }
  return 0;
}



/* ==== _strncpy @ 10008080 ==== 
 * signature: char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
 * body: 10008080-1000817d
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
        goto joined_r0x100080be;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_100080fb;
        goto LAB_10008169;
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
joined_r0x10008165:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_10008169:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_100080fb;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x10008165;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x10008165;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x10008165;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x100080be:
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
LAB_100080fb:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}



/* ==== _abort @ 10008180 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 10008180-1000819a
 * note: Library Function - Single Match  _abort  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000819b-1000819e
 */

/* Library Function - Single Match
    _abort
   
   Library: Visual Studio 1998 Release */

void __cdecl _abort(void)

{
  FUN_10007550(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}



/* ==== FUN_100081a0 @ 100081a0 ==== 
 * signature: undefined4 __stdcall FUN_100081a0(void)
 * body: 100081a0-1000824b
 */

undefined4 FUN_100081a0(void)

{
  undefined4 *puVar1;
  uint uVar2;
  
  if (DAT_1001a3a4 == 0) {
    PTR_PTR_10019f3c = (undefined *)&PTR_DAT_10019e90;
    FUN_100085d0(DAT_1001a8f0);
    FUN_10005320(DAT_1001a8f0);
    DAT_1001a8f0 = (undefined4 *)0x0;
    return 0;
  }
  puVar1 = FUN_10007880(1,0xac);
  if (puVar1 == (undefined4 *)0x0) {
    return 1;
  }
  uVar2 = __get_lc_time((LCTYPE)puVar1);
  if (uVar2 != 0) {
    FUN_100085d0(puVar1);
    FUN_10005320(puVar1);
    return 1;
  }
  PTR_PTR_10019f3c = (undefined *)puVar1;
  FUN_100085d0(DAT_1001a8f0);
  FUN_10005320(DAT_1001a8f0);
  DAT_1001a8f0 = puVar1;
  return 0;
}



/* ==== __get_lc_time @ 10008250 ==== 
 * signature: uint __cdecl __get_lc_time(LCTYPE param_1)
 * body: 10008250-100085c3
 * note: Library Function - Single Match  __get_lc_time  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __get_lc_time
   
   Library: Visual Studio 1998 Release */

uint __cdecl __get_lc_time(LCTYPE param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  void *unaff_EBP;
  
  uVar43 = (uint)DAT_1001a930;
  uVar40 = (uint)DAT_1001a92e;
  if (param_1 == 0) {
    return 0xffffffff;
  }
  uVar1 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x31,param_1 + 4,unaff_EBP);
  uVar2 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x32,param_1 + 8,unaff_EBP);
  uVar3 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x33,param_1 + 0xc,unaff_EBP);
  uVar4 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x34,param_1 + 0x10,unaff_EBP);
  uVar5 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x35,param_1 + 0x14,unaff_EBP);
  uVar6 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x36,param_1 + 0x18,unaff_EBP);
  uVar7 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x37,param_1,unaff_EBP);
  uVar8 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x2a,param_1 + 0x20,unaff_EBP);
  uVar9 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x2b,param_1 + 0x24,unaff_EBP);
  uVar10 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x2c,param_1 + 0x28,unaff_EBP);
  uVar11 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x2d,param_1 + 0x2c,unaff_EBP);
  uVar12 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x2e,param_1 + 0x30,unaff_EBP);
  uVar13 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x2f,param_1 + 0x34,unaff_EBP);
  uVar14 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x30,param_1 + 0x1c,unaff_EBP);
  uVar15 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x44,param_1 + 0x38,unaff_EBP);
  uVar16 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x45,param_1 + 0x3c,unaff_EBP);
  uVar17 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x46,param_1 + 0x40,unaff_EBP);
  uVar18 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x47,param_1 + 0x44,unaff_EBP);
  uVar19 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x48,param_1 + 0x48,unaff_EBP);
  uVar20 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x49,param_1 + 0x4c,unaff_EBP);
  uVar21 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x4a,param_1 + 0x50,unaff_EBP);
  uVar22 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x4b,param_1 + 0x54,unaff_EBP);
  uVar23 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x4c,param_1 + 0x58,unaff_EBP);
  uVar24 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x4d,param_1 + 0x5c,unaff_EBP);
  uVar25 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x4e,param_1 + 0x60,unaff_EBP);
  uVar26 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x4f,param_1 + 100,unaff_EBP);
  uVar27 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x38,param_1 + 0x68,unaff_EBP);
  uVar28 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x39,param_1 + 0x6c,unaff_EBP);
  uVar29 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x3a,param_1 + 0x70,unaff_EBP);
  uVar30 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x3b,param_1 + 0x74,unaff_EBP);
  uVar31 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x3c,param_1 + 0x78,unaff_EBP);
  uVar32 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x3d,param_1 + 0x7c,unaff_EBP);
  uVar33 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x3e,param_1 + 0x80,unaff_EBP);
  uVar34 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x3f,param_1 + 0x84,unaff_EBP);
  uVar35 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x40,param_1 + 0x88,unaff_EBP);
  uVar36 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x41,param_1 + 0x8c,unaff_EBP);
  uVar37 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x42,param_1 + 0x90,unaff_EBP);
  uVar38 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x43,param_1 + 0x94,unaff_EBP);
  uVar39 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x28,param_1 + 0x98,unaff_EBP);
  uVar40 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x29,param_1 + 0x9c,unaff_EBP);
  uVar41 = ___getlocaleinfo((_locale_t)0x1,uVar43,(LPCWSTR)0x1f,param_1 + 0xa0,unaff_EBP);
  uVar42 = ___getlocaleinfo((_locale_t)0x1,uVar43,(LPCWSTR)0x20,param_1 + 0xa4,unaff_EBP);
  uVar43 = storeTimeFmt(uVar43,param_1);
  return uVar1 | uVar2 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar10 | uVar11 |
         uVar12 | uVar13 | uVar14 | uVar15 | uVar16 | uVar17 | uVar18 | uVar19 | uVar20 | uVar21 |
         uVar22 | uVar23 | uVar24 | uVar25 | uVar26 | uVar27 | uVar28 | uVar29 | uVar30 | uVar31 |
         uVar32 | uVar33 | uVar34 | uVar35 | uVar36 | uVar37 | uVar38 | uVar39 | uVar40 | uVar41 |
         uVar42 | uVar43;
}



/* ==== FUN_100085d0 @ 100085d0 ==== 
 * signature: undefined __cdecl FUN_100085d0(undefined4 * param_1)
 * body: 100085d0-10008802
 */

void __cdecl FUN_100085d0(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_10005320((LPVOID)param_1[1]);
    FUN_10005320((LPVOID)param_1[2]);
    FUN_10005320((LPVOID)param_1[3]);
    FUN_10005320((LPVOID)param_1[4]);
    FUN_10005320((LPVOID)param_1[5]);
    FUN_10005320((LPVOID)param_1[6]);
    FUN_10005320((LPVOID)*param_1);
    FUN_10005320((LPVOID)param_1[8]);
    FUN_10005320((LPVOID)param_1[9]);
    FUN_10005320((LPVOID)param_1[10]);
    FUN_10005320((LPVOID)param_1[0xb]);
    FUN_10005320((LPVOID)param_1[0xc]);
    FUN_10005320((LPVOID)param_1[0xd]);
    FUN_10005320((LPVOID)param_1[7]);
    FUN_10005320((LPVOID)param_1[0xe]);
    FUN_10005320((LPVOID)param_1[0xf]);
    FUN_10005320((LPVOID)param_1[0x10]);
    FUN_10005320((LPVOID)param_1[0x11]);
    FUN_10005320((LPVOID)param_1[0x12]);
    FUN_10005320((LPVOID)param_1[0x13]);
    FUN_10005320((LPVOID)param_1[0x14]);
    FUN_10005320((LPVOID)param_1[0x15]);
    FUN_10005320((LPVOID)param_1[0x16]);
    FUN_10005320((LPVOID)param_1[0x17]);
    FUN_10005320((LPVOID)param_1[0x18]);
    FUN_10005320((LPVOID)param_1[0x19]);
    FUN_10005320((LPVOID)param_1[0x1a]);
    FUN_10005320((LPVOID)param_1[0x1b]);
    FUN_10005320((LPVOID)param_1[0x1c]);
    FUN_10005320((LPVOID)param_1[0x1d]);
    FUN_10005320((LPVOID)param_1[0x1e]);
    FUN_10005320((LPVOID)param_1[0x1f]);
    FUN_10005320((LPVOID)param_1[0x20]);
    FUN_10005320((LPVOID)param_1[0x21]);
    FUN_10005320((LPVOID)param_1[0x22]);
    FUN_10005320((LPVOID)param_1[0x23]);
    FUN_10005320((LPVOID)param_1[0x24]);
    FUN_10005320((LPVOID)param_1[0x25]);
    FUN_10005320((LPVOID)param_1[0x26]);
    FUN_10005320((LPVOID)param_1[0x27]);
    FUN_10005320((LPVOID)param_1[0x28]);
    FUN_10005320((LPVOID)param_1[0x29]);
    FUN_10005320((LPVOID)param_1[0x2a]);
  }
  return;
}



/* ==== storeTimeFmt @ 10008810 ==== 
 * signature: uint __cdecl storeTimeFmt(int param_1, int param_2)
 * body: 10008810-10008902
 * note: Library Function - Single Match  _storeTimeFmt  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _storeTimeFmt
   
   Library: Visual Studio 1998 Release */

uint __cdecl storeTimeFmt(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  char *pcVar6;
  char *pcVar7;
  void *unaff_EDI;
  char *local_c;
  int local_8;
  int local_4;
  
  local_4 = 0;
  local_8 = 0;
  uVar2 = ___getlocaleinfo((_locale_t)0x0,param_1,(LPCWSTR)0x23,(LCTYPE)&local_4,unaff_EDI);
  uVar3 = ___getlocaleinfo((_locale_t)0x0,param_1,(LPCWSTR)0x25,(LCTYPE)&local_8,unaff_EDI);
  uVar4 = ___getlocaleinfo((_locale_t)0x1,param_1,(LPCWSTR)0x1e,(LCTYPE)&local_c,unaff_EDI);
  uVar4 = uVar2 | uVar3 | uVar4;
  if (uVar4 != 0) {
    return uVar4;
  }
  puVar5 = (undefined1 *)FUN_100052a0(0xd);
  *(undefined1 **)(param_2 + 0xa8) = puVar5;
  if (local_4 == 0) {
    *puVar5 = 0x68;
    pcVar7 = puVar5 + 1;
    if (local_8 == 0) goto LAB_100088ab;
    *pcVar7 = 'h';
  }
  else {
    *puVar5 = 0x48;
    pcVar7 = puVar5 + 1;
    if (local_8 == 0) goto LAB_100088ab;
    *pcVar7 = 'H';
  }
  pcVar7 = puVar5 + 2;
LAB_100088ab:
  cVar1 = *local_c;
  pcVar6 = local_c;
  while (cVar1 != '\0') {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    *pcVar7 = cVar1;
    pcVar7 = pcVar7 + 1;
    cVar1 = *pcVar6;
  }
  *pcVar7 = 'm';
  pcVar6 = pcVar7 + 1;
  if (local_8 != 0) {
    *pcVar6 = 'm';
    pcVar6 = pcVar7 + 2;
  }
  cVar1 = *local_c;
  pcVar7 = local_c;
  while (cVar1 != '\0') {
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    *pcVar6 = cVar1;
    pcVar6 = pcVar6 + 1;
    cVar1 = *pcVar7;
  }
  *pcVar6 = 's';
  pcVar6[1] = 's';
  pcVar6[2] = '\0';
  FUN_10005320(local_c);
  return 0;
}



/* ==== ___init_numeric @ 10008910 ==== 
 * signature: int __cdecl ___init_numeric(threadlocinfo * _LocInfo)
 * body: 10008910-10008b25
 * note: Library Function - Single Match  ___init_numeric  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___init_numeric
   
   Library: Visual Studio 1998 Release */

int __cdecl ___init_numeric(threadlocinfo *_LocInfo)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  void *unaff_EDI;
  uint _Lc_type;
  
  _Lc_type = (uint)DAT_1001a92a;
  if (DAT_1001a3a0 != 0) {
    iVar1 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xe,0x1001a8f4,unaff_EDI);
    iVar2 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xf,0x1001a8f8,unaff_EDI);
    iVar3 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0x10,0x1001a8fc,unaff_EDI);
    fix_grouping(DAT_1001a8fc);
    if ((iVar1 != 0 || iVar2 != 0) || iVar3 != 0) {
      FUN_10005320(DAT_1001a8f4);
      FUN_10005320(DAT_1001a8f8);
      FUN_10005320(DAT_1001a8fc);
      DAT_1001a8f4 = (LPVOID)0x0;
      DAT_1001a8f8 = (LPVOID)0x0;
      DAT_1001a8fc = (char *)0x0;
      return -1;
    }
    if (*(undefined **)PTR_PTR_1001b178 != &DAT_1001b140) {
      FUN_10005320(*(undefined **)PTR_PTR_1001b178);
      FUN_10005320(*(LPVOID *)(PTR_PTR_1001b178 + 4));
      FUN_10005320(*(LPVOID *)(PTR_PTR_1001b178 + 8));
    }
    *(LPVOID *)PTR_PTR_1001b178 = DAT_1001a8f4;
    *(LPVOID *)(PTR_PTR_1001b178 + 4) = DAT_1001a8f8;
    *(char **)(PTR_PTR_1001b178 + 8) = DAT_1001a8fc;
    _DAT_1001a22c = 1;
    DAT_1001a228 = **(undefined1 **)PTR_PTR_1001b178;
    return 0;
  }
  FUN_10005320(DAT_1001a8f4);
  FUN_10005320(DAT_1001a8f8);
  FUN_10005320(DAT_1001a8fc);
  DAT_1001a8f4 = (LPVOID)0x0;
  DAT_1001a8f8 = (LPVOID)0x0;
  DAT_1001a8fc = (char *)0x0;
  uVar4 = FUN_100052a0(2);
  *(undefined4 *)PTR_PTR_1001b178 = uVar4;
  if (*(undefined2 **)PTR_PTR_1001b178 == (undefined2 *)0x0) {
    return -1;
  }
  **(undefined2 **)PTR_PTR_1001b178 = 0x2e;
  uVar4 = FUN_100052a0(2);
  *(undefined4 *)(PTR_PTR_1001b178 + 4) = uVar4;
  if (*(undefined1 **)(PTR_PTR_1001b178 + 4) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_1001b178 + 4) = 0;
  uVar4 = FUN_100052a0(2);
  *(undefined4 *)(PTR_PTR_1001b178 + 8) = uVar4;
  if (*(undefined1 **)(PTR_PTR_1001b178 + 8) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_1001b178 + 8) = 0;
  _DAT_1001a22c = 1;
  DAT_1001a228 = **(undefined1 **)PTR_PTR_1001b178;
  return 0;
}



/* ==== fix_grouping @ 10008b30 ==== 
 * signature: undefined __cdecl fix_grouping(char * param_1)
 * body: 10008b30-10008b76
 * note: Library Function - Single Match  _fix_grouping  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _fix_grouping
   
   Library: Visual Studio 1998 Release */

void __cdecl fix_grouping(char *param_1)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  
  cVar2 = *param_1;
  do {
    if (cVar2 == '\0') {
      return;
    }
    while( true ) {
      while ((cVar2 = *param_1, '/' < cVar2 && (cVar2 < ':'))) {
        *param_1 = cVar2 + -0x30;
        param_1 = param_1 + 1;
        if (*param_1 == '\0') {
          return;
        }
      }
      pcVar3 = param_1;
      if (cVar2 != ';') break;
      do {
        pcVar1 = pcVar3 + 1;
        *pcVar3 = *pcVar1;
        pcVar3 = pcVar1;
      } while (*pcVar1 != '\0');
      if (*param_1 == '\0') {
        return;
      }
    }
    param_1 = param_1 + 1;
    cVar2 = *param_1;
  } while( true );
}



/* ==== FUN_10008b80 @ 10008b80 ==== 
 * signature: undefined4 __stdcall FUN_10008b80(void)
 * body: 10008b80-10008c6e
 */

undefined4 FUN_10008b80(void)

{
  undefined4 *puVar1;
  uint uVar2;
  
  if (DAT_1001a39c == 0) {
    PTR_DAT_1001b148 = *(undefined **)PTR_PTR_1001b178;
    PTR_DAT_1001b14c = *(undefined **)(PTR_PTR_1001b178 + 4);
    PTR_DAT_1001b150 = *(undefined **)(PTR_PTR_1001b178 + 8);
    PTR_PTR_1001b178 = (undefined *)&PTR_DAT_1001b148;
    FUN_10008e10((int)DAT_1001a900);
    FUN_10005320(DAT_1001a900);
    DAT_1001a900 = (undefined4 *)0x0;
    return 0;
  }
  puVar1 = FUN_10007880(1,0x30);
  if (puVar1 == (undefined4 *)0x0) {
    return 1;
  }
  uVar2 = FUN_10008c70((int)puVar1);
  if (uVar2 != 0) {
    FUN_10008e10((int)puVar1);
    FUN_10005320(puVar1);
    return 1;
  }
  *puVar1 = *(undefined4 *)PTR_PTR_1001b178;
  puVar1[1] = *(undefined4 *)(PTR_PTR_1001b178 + 4);
  puVar1[2] = *(undefined4 *)(PTR_PTR_1001b178 + 8);
  PTR_PTR_1001b178 = (undefined *)puVar1;
  FUN_10008e10((int)DAT_1001a900);
  FUN_10005320(DAT_1001a900);
  DAT_1001a900 = puVar1;
  return 0;
}



/* ==== FUN_10008c70 @ 10008c70 ==== 
 * signature: uint __cdecl FUN_10008c70(int param_1)
 * body: 10008c70-10008dbe
 */

uint __cdecl FUN_10008c70(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  void *unaff_EBP;
  
  uVar15 = (uint)DAT_1001a924;
  if (param_1 == 0) {
    return 0xffffffff;
  }
  uVar1 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000015,param_1 + 0xc,unaff_EBP);
  uVar2 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000014,param_1 + 0x10,unaff_EBP);
  uVar3 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000016,param_1 + 0x14,unaff_EBP);
  uVar4 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000017,param_1 + 0x18,unaff_EBP);
  uVar5 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000018,param_1 + 0x1cU,unaff_EBP);
  FUN_10008dc0(*(char **)(param_1 + 0x1cU));
  uVar6 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000050,param_1 + 0x20,unaff_EBP);
  uVar7 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000051,param_1 + 0x24,unaff_EBP);
  uVar8 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_0000001a,param_1 + 0x28,unaff_EBP);
  uVar9 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000019,param_1 + 0x29,unaff_EBP);
  uVar10 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000054,param_1 + 0x2a,unaff_EBP);
  uVar11 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000055,param_1 + 0x2b,unaff_EBP);
  uVar12 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000056,param_1 + 0x2c,unaff_EBP);
  uVar13 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000057,param_1 + 0x2d,unaff_EBP);
  uVar14 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000052,param_1 + 0x2e,unaff_EBP);
  uVar15 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000053,param_1 + 0x2f,unaff_EBP);
  return uVar1 | uVar2 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar10 | uVar11 |
         uVar12 | uVar13 | uVar14 | uVar15;
}



/* ==== FUN_10008dc0 @ 10008dc0 ==== 
 * signature: undefined __cdecl FUN_10008dc0(char * param_1)
 * body: 10008dc0-10008e02
 */

void __cdecl FUN_10008dc0(char *param_1)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  
  cVar2 = *param_1;
  do {
    if (cVar2 == '\0') {
      return;
    }
    while( true ) {
      while ((cVar2 = *param_1, '/' < cVar2 && (cVar2 < ':'))) {
        *param_1 = cVar2 + -0x30;
        param_1 = param_1 + 1;
        if (*param_1 == '\0') {
          return;
        }
      }
      pcVar3 = param_1;
      if (cVar2 != ';') break;
      do {
        pcVar1 = pcVar3 + 1;
        *pcVar3 = *pcVar1;
        pcVar3 = pcVar1;
      } while (*pcVar1 != '\0');
      if (*param_1 == '\0') {
        return;
      }
    }
    param_1 = param_1 + 1;
    cVar2 = *param_1;
  } while( true );
}



/* ==== FUN_10008e10 @ 10008e10 ==== 
 * signature: undefined __cdecl FUN_10008e10(int param_1)
 * body: 10008e10-10008e75
 */

void __cdecl FUN_10008e10(int param_1)

{
  if ((param_1 != 0) && (*(undefined **)(param_1 + 0xc) != &DAT_1001b144)) {
    FUN_10005320(*(undefined **)(param_1 + 0xc));
    FUN_10005320(*(LPVOID *)(param_1 + 0x10));
    FUN_10005320(*(LPVOID *)(param_1 + 0x14));
    FUN_10005320(*(LPVOID *)(param_1 + 0x18));
    FUN_10005320(*(LPVOID *)(param_1 + 0x1c));
    FUN_10005320(*(LPVOID *)(param_1 + 0x20));
    FUN_10005320(*(LPVOID *)(param_1 + 0x24));
  }
  return;
}



/* ==== ___init_ctype @ 10008e80 ==== 
 * signature: int __cdecl ___init_ctype(threadlocinfo * _LocInfo)
 * body: 10008e80-1000912b
 * note: Library Function - Single Match  ___init_ctype  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___init_ctype
   
   Library: Visual Studio 1998 Release */

int __cdecl ___init_ctype(threadlocinfo *_LocInfo)

{
  byte bVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  BOOL BVar5;
  uint uVar6;
  undefined1 *puVar7;
  LPCWSTR pWVar8;
  undefined2 *puVar9;
  BYTE *pBVar10;
  void *unaff_EBP;
  undefined1 *_DWInfoType;
  LPCWSTR local_18;
  _cpinfo local_14;
  
  _DWInfoType = (undefined1 *)0x0;
  local_18 = (LPCWSTR)0x0;
  if (DAT_1001a398 == 0) {
    PTR_DAT_1001a018 = &DAT_1001a022;
    PTR_DAT_1001a01c = &DAT_1001a022;
    FUN_10005320(DAT_1001a904);
    FUN_10005320(DAT_1001a908);
    DAT_1001a904 = (undefined2 *)0x0;
    DAT_1001a908 = (undefined2 *)0x0;
    return 0;
  }
  if ((DAT_1001a3a8 != 0) ||
     (iVar2 = ___getlocaleinfo((_locale_t)0x0,(uint)DAT_1001a91c,(LPCWSTR)0xb,0x1001a3a8,unaff_EBP),
     puVar4 = (undefined2 *)local_14.MaxCharSize, puVar3 = (undefined2 *)local_14.MaxCharSize,
     iVar2 == 0)) {
    puVar3 = (undefined2 *)FUN_100052a0(0x202);
    puVar4 = (undefined2 *)FUN_100052a0(0x202);
    _DWInfoType = (undefined1 *)FUN_100052a0(0x101);
    local_18 = (LPCWSTR)FUN_100052a0(0x202);
    if ((puVar3 != (undefined2 *)0x0) &&
       (((puVar4 != (undefined2 *)0x0 && (_DWInfoType != (undefined1 *)0x0)) &&
        (local_18 != (LPCWSTR)0x0)))) {
      iVar2 = 0;
      puVar7 = _DWInfoType;
      do {
        *puVar7 = (char)iVar2;
        puVar7 = puVar7 + 1;
        iVar2 = iVar2 + 1;
      } while (iVar2 < 0x100);
      BVar5 = GetCPInfo(DAT_1001a3a8,&local_14);
      if ((BVar5 != 0) && (local_14.MaxCharSize < (undefined2 *)0x3)) {
        DAT_1001a224 = local_14.MaxCharSize & 0xffff;
        if (1 < DAT_1001a224) {
          pBVar10 = local_14.LeadByte;
          bVar1 = local_14.LeadByte[0];
          while ((bVar1 != 0 && (pBVar10[1] != 0))) {
            uVar6 = (uint)*pBVar10;
            if (uVar6 <= pBVar10[1]) {
              do {
                _DWInfoType[uVar6] = 0;
                uVar6 = uVar6 + 1;
              } while ((int)uVar6 <= (int)(uint)pBVar10[1]);
            }
            pBVar10 = pBVar10 + 2;
            bVar1 = *pBVar10;
          }
        }
        BVar5 = ___crtGetStringTypeA
                          ((_locale_t)0x1,(DWORD)_DWInfoType,(LPCSTR)0x100,(int)(puVar3 + 1),
                           (LPWORD)0x0,0,(BOOL)unaff_EBP);
        if (BVar5 != 0) {
          *puVar3 = 0;
          iVar2 = 0;
          pWVar8 = local_18;
          do {
            *pWVar8 = (WCHAR)iVar2;
            pWVar8 = pWVar8 + 1;
            iVar2 = iVar2 + 1;
          } while (iVar2 < 0x100);
          BVar5 = ___crtGetStringTypeW(1,local_18,0x100,puVar4 + 1,0,0);
          if (BVar5 != 0) {
            *puVar4 = 0;
            if (1 < (int)DAT_1001a224) {
              pBVar10 = local_14.LeadByte;
              while ((local_14.LeadByte[0] != 0 && (pBVar10[1] != 0))) {
                uVar6 = (uint)*pBVar10;
                if (uVar6 <= pBVar10[1]) {
                  puVar9 = puVar3 + uVar6 + 1;
                  do {
                    *puVar9 = 0x8000;
                    puVar9 = puVar9 + 1;
                    uVar6 = uVar6 + 1;
                  } while ((int)uVar6 <= (int)(uint)pBVar10[1]);
                }
                pBVar10 = pBVar10 + 2;
                local_14.LeadByte[0] = *pBVar10;
              }
            }
            PTR_DAT_1001a018 = (undefined *)(puVar3 + 1);
            PTR_DAT_1001a01c = (undefined *)(puVar4 + 1);
            if (DAT_1001a904 != (LPVOID)0x0) {
              FUN_10005320(DAT_1001a904);
            }
            DAT_1001a904 = puVar3;
            if (DAT_1001a908 != (LPVOID)0x0) {
              FUN_10005320(DAT_1001a908);
            }
            DAT_1001a908 = puVar4;
            FUN_10005320(_DWInfoType);
            FUN_10005320(local_18);
            return 0;
          }
        }
      }
    }
  }
  FUN_10005320(puVar3);
  FUN_10005320(puVar4);
  FUN_10005320(_DWInfoType);
  FUN_10005320(local_18);
  return 1;
}



/* ==== FUN_10009130 @ 10009130 ==== 
 * signature: undefined4 __stdcall FUN_10009130(void)
 * body: 10009130-10009132
 */

undefined4 FUN_10009130(void)

{
  return 0;
}



/* ==== _strcspn @ 10009140 ==== 
 * signature: size_t __cdecl _strcspn(char * _Str, char * _Control)
 * body: 10009140-1000917d
 * note: Library Function - Single Match  _strcspn  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strcspn
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

size_t __cdecl _strcspn(char *_Str,char *_Control)

{
  byte bVar1;
  size_t sVar2;
  byte abStack_28 [32];
  
  abStack_28[0x1c] = 0;
  abStack_28[0x1d] = 0;
  abStack_28[0x1e] = 0;
  abStack_28[0x1f] = 0;
  abStack_28[0x18] = 0;
  abStack_28[0x19] = 0;
  abStack_28[0x1a] = 0;
  abStack_28[0x1b] = 0;
  abStack_28[0x14] = 0;
  abStack_28[0x15] = 0;
  abStack_28[0x16] = 0;
  abStack_28[0x17] = 0;
  abStack_28[0x10] = 0;
  abStack_28[0x11] = 0;
  abStack_28[0x12] = 0;
  abStack_28[0x13] = 0;
  abStack_28[0xc] = 0;
  abStack_28[0xd] = 0;
  abStack_28[0xe] = 0;
  abStack_28[0xf] = 0;
  abStack_28[8] = 0;
  abStack_28[9] = 0;
  abStack_28[10] = 0;
  abStack_28[0xb] = 0;
  abStack_28[4] = 0;
  abStack_28[5] = 0;
  abStack_28[6] = 0;
  abStack_28[7] = 0;
  abStack_28[0] = 0;
  abStack_28[1] = 0;
  abStack_28[2] = 0;
  abStack_28[3] = 0;
  while( true ) {
    bVar1 = *_Control;
    if (bVar1 == 0) break;
    _Control = _Control + 1;
    abStack_28[(int)(uint)bVar1 >> 3] = abStack_28[(int)(uint)bVar1 >> 3] | '\x01' << (bVar1 & 7);
  }
  sVar2 = 0xffffffff;
  do {
    sVar2 = sVar2 + 1;
    bVar1 = *_Str;
    if (bVar1 == 0) {
      return sVar2;
    }
    _Str = _Str + 1;
  } while ((abStack_28[(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) == 0);
  return sVar2;
}



/* ==== _strncmp @ 10009180 ==== 
 * signature: int __cdecl _strncmp(char * _Str1, char * _Str2, size_t _MaxCount)
 * body: 10009180-100091b7
 * note: Library Function - Single Match  _strncmp  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strncmp
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

int __cdecl _strncmp(char *_Str1,char *_Str2,size_t _MaxCount)

{
  char cVar1;
  char cVar2;
  size_t sVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  
  uVar5 = 0;
  sVar3 = _MaxCount;
  pcVar6 = _Str1;
  if (_MaxCount != 0) {
    do {
      if (sVar3 == 0) break;
      sVar3 = sVar3 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    iVar4 = _MaxCount - sVar3;
    do {
      pcVar6 = _Str2;
      pcVar7 = _Str1;
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      pcVar7 = _Str1 + 1;
      pcVar6 = _Str2 + 1;
      cVar2 = *_Str1;
      cVar1 = *_Str2;
      _Str2 = pcVar6;
      _Str1 = pcVar7;
    } while (cVar1 == cVar2);
    uVar5 = 0;
    if ((byte)pcVar6[-1] <= (byte)pcVar7[-1]) {
      if (pcVar6[-1] == pcVar7[-1]) {
        return 0;
      }
      uVar5 = 0xfffffffe;
    }
    uVar5 = ~uVar5;
  }
  return uVar5;
}



/* ==== __tolower_lk @ 100091c0 ==== 
 * signature: uint __cdecl __tolower_lk(uint param_1)
 * body: 100091c0-100092a4
 * note: Library Function - Single Match  __tolower_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __tolower_lk
   
   Library: Visual Studio 1998 Release */

uint __cdecl __tolower_lk(uint param_1)

{
  uint uVar1;
  int iVar2;
  WCHAR local_8 [2];
  byte local_4;
  byte local_3;
  undefined1 local_2;
  
  if (DAT_1001a398 == 0) {
    if ((0x40 < (int)param_1) && ((int)param_1 < 0x5b)) {
      param_1 = param_1 + 0x20;
    }
    return param_1;
  }
  if ((int)param_1 < 0x100) {
    if (DAT_1001a224 < 2) {
      uVar1 = *(ushort *)(PTR_DAT_1001a018 + param_1 * 2) & 1;
    }
    else {
      uVar1 = __isctype(param_1,1);
    }
    if (uVar1 == 0) {
      return param_1;
    }
  }
  local_4 = (byte)(param_1 >> 8);
  if ((PTR_DAT_1001a018[(uint)local_4 * 2 + 1] & 0x80) == 0) {
    iVar2 = 1;
    local_3 = 0;
    local_4 = (byte)param_1;
  }
  else {
    iVar2 = 2;
    local_2 = 0;
    local_3 = (byte)param_1;
  }
  iVar2 = FUN_10009b30(DAT_1001a398,0x100,(char *)&local_4,iVar2,local_8,3,0);
  if (iVar2 == 0) {
    return param_1;
  }
  if (iVar2 == 1) {
    return (uint)(byte)local_8[0];
  }
  return (uint)(ushort)local_8[0];
}



/* ==== FUN_100092b0 @ 100092b0 ==== 
 * signature: int __stdcall FUN_100092b0(void)
 * body: 100092b0-10009347
 */

int FUN_100092b0(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = 0;
  iVar3 = 3;
  __lock(2);
  if (3 < DAT_1001e3a0) {
    iVar4 = 0xc;
    do {
      _File = *(FILE **)(DAT_1001d398 + iVar4);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83) != 0) {
          iVar1 = _fclose(_File);
          if (iVar1 != -1) {
            iVar2 = iVar2 + 1;
          }
        }
        if (0x4f < iVar4) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_1001d398 + iVar4) + 0x20));
          FUN_10005320(*(LPVOID *)(DAT_1001d398 + iVar4));
          *(undefined4 *)(DAT_1001d398 + iVar4) = 0;
        }
      }
      iVar4 = iVar4 + 4;
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_1001e3a0);
  }
  FUN_10005e60(2);
  return iVar2;
}



/* ==== __fflush_lk @ 10009350 ==== 
 * signature: int __cdecl __fflush_lk(FILE * param_1)
 * body: 10009350-1000938b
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



/* ==== __flush @ 10009390 ==== 
 * signature: int __cdecl __flush(FILE * _File)
 * body: 10009390-100093f3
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



/* ==== FUN_10009400 @ 10009400 ==== 
 * signature: undefined __stdcall FUN_10009400(void)
 * body: 10009400-10009400
 */

void FUN_10009400(void)

{
  flsall(1);
  return;
}



/* ==== FUN_10009402 @ 10009402 ==== 
 * signature: undefined FUN_10009402(void)
 * body: 10009402-1000940a
 */

void FUN_10009402(void)

{
  int unaff_retaddr;
  
  flsall(unaff_retaddr);
  return;
}



/* ==== FUN_1000940b @ 1000940b ==== 
 * signature: undefined FUN_1000940b(void)
 * body: 1000940b-1000940b
 */

void FUN_1000940b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000940c @ 1000940c ==== 
 * signature: undefined FUN_1000940c(void)
 * body: 1000940c-1000940c
 */

void FUN_1000940c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000940d @ 1000940d ==== 
 * signature: undefined FUN_1000940d(void)
 * body: 1000940d-1000940d
 */

void FUN_1000940d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000940e @ 1000940e ==== 
 * signature: undefined FUN_1000940e(void)
 * body: 1000940e-1000940e
 */

void FUN_1000940e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000940f @ 1000940f ==== 
 * signature: undefined FUN_1000940f(void)
 * body: 1000940f-1000940f
 */

void FUN_1000940f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== flsall @ 10009410 ==== 
 * signature: int __cdecl flsall(int param_1)
 * body: 10009410-100094da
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
  if (0 < DAT_1001e3a0) {
    iVar4 = 0;
    do {
      _File = *(void **)(DAT_1001d398 + iVar4);
      if ((_File != (void *)0x0) && ((*(byte *)((int)_File + 0xc) & 0x83) != 0)) {
        FID_conflict___lock_file2(_Index,_File);
        pFVar1 = *(FILE **)(DAT_1001d398 + iVar4);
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
        FID_conflict___lock_file2(_Index,*(void **)(DAT_1001d398 + iVar4));
      }
      iVar4 = iVar4 + 4;
      _Index = _Index + 1;
    } while (_Index < DAT_1001e3a0);
  }
  FUN_10005e60(2);
  if (param_1 != 1) {
    iVar3 = local_4;
  }
  return iVar3;
}



/* ==== _raise @ 100094e0 ==== 
 * signature: int __cdecl _raise(int _SigNum)
 * body: 100094e0-100095bb;100095bf-10009687
 * note: Library Function - Single Match  _raise  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 100095bc-100095be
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
    local_c = &DAT_1001b12c;
    pcVar6 = DAT_1001b12c;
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
    goto LAB_10009578;
  case 0xf:
    local_c = &DAT_1001b138;
    pcVar6 = DAT_1001b138;
    break;
  case 0x15:
    local_c = &DAT_1001b130;
    pcVar6 = DAT_1001b130;
    break;
  case 0x16:
    local_c = &DAT_1001b134;
    pcVar6 = DAT_1001b134;
  }
  bVar1 = true;
  p_Var2 = local_8;
LAB_10009578:
  if (bVar1) {
    __lock(1);
  }
  if (pcVar6 == (code *)0x1) {
    if (bVar1) {
      FUN_10005e60(1);
    }
    return 0;
  }
  if (pcVar6 == (code *)0x0) {
    if (bVar1) {
      FUN_10005e60(1);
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
      goto LAB_100095ef;
    }
  }
  else {
LAB_100095ef:
    if (_SigNum == 8) {
      if (DAT_1001a378 < DAT_1001a37c + DAT_1001a378) {
        iVar4 = DAT_1001a378 * 0xc;
        iVar5 = DAT_1001a378;
        do {
          iVar4 = iVar4 + 0xc;
          iVar5 = iVar5 + 1;
          *(undefined4 *)(*(int *)(p_Var2->_con_ch_buf + 4) + -4 + iVar4) = 0;
        } while (iVar5 < DAT_1001a378 + DAT_1001a37c);
      }
      goto LAB_10009636;
    }
  }
  *local_c = 0;
LAB_10009636:
  if (bVar1) {
    FUN_10005e60(1);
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



/* ==== siglookup @ 100096c0 ==== 
 * signature: uint __cdecl siglookup(int param_1, uint param_2)
 * body: 100096c0-100096f0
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
  } while (uVar1 < param_2 + DAT_1001a384 * 0xc);
  return -(uint)(*(int *)(uVar1 + 4) == param_1) & uVar1;
}



/* ==== ___getlocaleinfo @ 10009700 ==== 
 * signature: int __cdecl ___getlocaleinfo(_locale_t _Locale, int _Lc_type, LPCWSTR _LocaleName, LCTYPE _FieldType, void * _Address)
 * body: 10009700-100098b5
 * note: Library Function - Single Match  ___getlocaleinfo  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___getlocaleinfo
   
   Library: Visual Studio 1998 Release */

int __cdecl
___getlocaleinfo(_locale_t _Locale,int _Lc_type,LPCWSTR _LocaleName,LCTYPE _FieldType,void *_Address
                )

{
  bool bVar1;
  SIZE_T _Count;
  DWORD DVar2;
  LPSTR _LpLCData;
  byte *pbVar3;
  char *_Dest;
  int iVar4;
  uint uVar5;
  byte local_80 [128];
  
  if (_Locale != (_locale_t)0x1) {
    if (_Locale != (_locale_t)0x0) {
      return -1;
    }
    iVar4 = ___crtGetLocaleInfoW(_Lc_type,(LCTYPE)_LocaleName,(LPWSTR)&DAT_1001d390,4,0);
    if (iVar4 != 0) {
      pbVar3 = &DAT_1001d390;
      *(undefined1 *)_FieldType = 0;
      while( true ) {
        local_80[0] = *pbVar3;
        if (DAT_1001a224 < 2) {
          uVar5 = *(ushort *)(PTR_DAT_1001a018 + (uint)local_80[0] * 2) & 4;
        }
        else {
          uVar5 = __isctype((uint)local_80[0],4);
        }
        if (uVar5 == 0) break;
        pbVar3 = pbVar3 + 2;
        *(byte *)_FieldType = local_80[0] + *(char *)_FieldType * '\n' + -0x30;
        if (&DAT_1001d398 <= pbVar3) {
          return 0;
        }
      }
      return 0;
    }
    return -1;
  }
  pbVar3 = local_80;
  bVar1 = false;
  _Count = ___crtGetLocaleInfoA((_locale_t)_Lc_type,_LocaleName,(LCTYPE)local_80,(LPSTR)0x80,0);
  if (_Count == 0) {
    DVar2 = GetLastError();
    if (((DVar2 != 0x7a) ||
        (_LpLCData = (LPSTR)___crtGetLocaleInfoA((_locale_t)_Lc_type,_LocaleName,0,(LPSTR)0x0,0),
        _LpLCData == (LPSTR)0x0)) ||
       (pbVar3 = (byte *)FUN_100052a0((SIZE_T)_LpLCData), pbVar3 == (byte *)0x0)) goto LAB_100097d7;
    bVar1 = true;
    _Count = ___crtGetLocaleInfoA((_locale_t)_Lc_type,_LocaleName,(LCTYPE)pbVar3,_LpLCData,0);
    if (_Count == 0) goto LAB_100097d7;
  }
  _Dest = (char *)FUN_100052a0(_Count);
  *(char **)_FieldType = _Dest;
  if (_Dest != (char *)0x0) {
    _strncpy(_Dest,(char *)pbVar3,_Count);
    if (bVar1) {
      FUN_10005320(pbVar3);
    }
    return 0;
  }
LAB_100097d7:
  if (bVar1) {
    FUN_10005320(pbVar3);
  }
  return -1;
}



/* ==== ___crtGetLocaleInfoW @ 100098c0 ==== 
 * signature: int __cdecl ___crtGetLocaleInfoW(LCID param_1, LCTYPE param_2, LPWSTR param_3, int param_4, UINT param_5)
 * body: 100098c0-100099ed
 * note: Library Function - Single Match  ___crtGetLocaleInfoW  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtGetLocaleInfoW
   
   Library: Visual Studio 1998 Release */

int __cdecl
___crtGetLocaleInfoW(LCID param_1,LCTYPE param_2,LPWSTR param_3,int param_4,UINT param_5)

{
  int iVar1;
  SIZE_T cchData;
  LPSTR lpLCData;
  
  iVar1 = DAT_1001b17c;
  if (DAT_1001b17c == 0) {
    iVar1 = GetLocaleInfoW(0,1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = GetLocaleInfoA(0,1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = 2;
    }
    else {
      iVar1 = 1;
    }
  }
  DAT_1001b17c = iVar1;
  if (iVar1 == 1) {
    iVar1 = GetLocaleInfoW(param_1,param_2,param_3,param_4);
    return iVar1;
  }
  if (iVar1 == 2) {
    if (param_5 == 0) {
      param_5 = DAT_1001a3a8;
    }
    cchData = GetLocaleInfoA(param_1,param_2,(LPSTR)0x0,0);
    if (cchData == 0) {
      return 0;
    }
    lpLCData = (LPSTR)FUN_100052a0(cchData);
    if (lpLCData == (LPSTR)0x0) {
      return 0;
    }
    iVar1 = GetLocaleInfoA(param_1,param_2,lpLCData,cchData);
    if (iVar1 != 0) {
      if (param_4 == 0) {
        iVar1 = MultiByteToWideChar(param_5,1,lpLCData,-1,(LPWSTR)0x0,0);
      }
      else {
        iVar1 = MultiByteToWideChar(param_5,1,lpLCData,-1,param_3,param_4);
      }
      if (iVar1 != 0) {
        FUN_10005320(lpLCData);
        return iVar1;
      }
    }
    FUN_10005320(lpLCData);
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== ___crtGetLocaleInfoA @ 100099f0 ==== 
 * signature: int __cdecl ___crtGetLocaleInfoA(_locale_t _Plocinfo, LPCWSTR _LocaleName, LCTYPE _LCType, LPSTR _LpLCData, int _CchData)
 * body: 100099f0-10009b2e
 * note: Library Function - Single Match  ___crtGetLocaleInfoA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtGetLocaleInfoA
   
   Library: Visual Studio 1998 Release */

int __cdecl
___crtGetLocaleInfoA
          (_locale_t _Plocinfo,LPCWSTR _LocaleName,LCTYPE _LCType,LPSTR _LpLCData,int _CchData)

{
  int iVar1;
  LPWSTR lpLCData;
  
  iVar1 = DAT_1001b180;
  if (DAT_1001b180 == 0) {
    iVar1 = GetLocaleInfoA(0,1,(LPSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = GetLocaleInfoW(0,1,(LPWSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = 1;
    }
    else {
      iVar1 = 2;
    }
  }
  DAT_1001b180 = iVar1;
  if (iVar1 == 2) {
    iVar1 = GetLocaleInfoA((LCID)_Plocinfo,(LCTYPE)_LocaleName,(LPSTR)_LCType,(int)_LpLCData);
    return iVar1;
  }
  if (iVar1 == 1) {
    if (_CchData == 0) {
      _CchData = DAT_1001a3a8;
    }
    iVar1 = GetLocaleInfoW((LCID)_Plocinfo,(LCTYPE)_LocaleName,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      return 0;
    }
    lpLCData = (LPWSTR)FUN_100052a0(iVar1 * 2);
    if (lpLCData == (LPWSTR)0x0) {
      return 0;
    }
    iVar1 = GetLocaleInfoW((LCID)_Plocinfo,(LCTYPE)_LocaleName,lpLCData,iVar1);
    if (iVar1 != 0) {
      if (_LpLCData == (LPSTR)0x0) {
        iVar1 = WideCharToMultiByte(_CchData,0x220,lpLCData,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0)
        ;
      }
      else {
        iVar1 = WideCharToMultiByte(_CchData,0x220,lpLCData,-1,(LPSTR)_LCType,(int)_LpLCData,
                                    (LPCSTR)0x0,(LPBOOL)0x0);
      }
      if (iVar1 != 0) {
        FUN_10005320(lpLCData);
        return iVar1;
      }
    }
    FUN_10005320(lpLCData);
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== FUN_10009b30 @ 10009b30 ==== 
 * signature: int __cdecl FUN_10009b30(LCID param_1, uint param_2, char * param_3, int param_4, LPWSTR param_5, int param_6, UINT param_7)
 * body: 10009b30-10009d5a
 */

int __cdecl
FUN_10009b30(LCID param_1,uint param_2,char *param_3,int param_4,LPWSTR param_5,int param_6,
            UINT param_7)

{
  int iVar1;
  LPCWSTR lpWideCharStr;
  int iVar2;
  LPCWSTR lpDestStr;
  
  if (DAT_1001b188 == 0) {
    iVar1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_1001b188 = 1;
    }
    else {
      DAT_1001b188 = 2;
    }
  }
  if (0 < param_4) {
    param_4 = FUN_10009d60(param_3,param_4);
  }
  if (DAT_1001b188 == 2) {
    iVar1 = LCMapStringA(param_1,param_2,param_3,param_4,(LPSTR)param_5,param_6);
    return iVar1;
  }
  if (DAT_1001b188 != 1) {
    return DAT_1001b188;
  }
  lpDestStr = (LPCWSTR)0x0;
  if (param_7 == 0) {
    param_7 = DAT_1001a3a8;
  }
  iVar1 = MultiByteToWideChar(param_7,9,param_3,param_4,(LPWSTR)0x0,0);
  if (iVar1 == 0) {
    return 0;
  }
  lpWideCharStr = (LPCWSTR)FUN_100052a0(iVar1 * 2);
  if (lpWideCharStr == (LPCWSTR)0x0) {
    return 0;
  }
  iVar2 = MultiByteToWideChar(param_7,1,param_3,param_4,lpWideCharStr,iVar1);
  if ((iVar2 != 0) &&
     (iVar2 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,(LPWSTR)0x0,0), iVar2 != 0)) {
    if ((param_2 & 0x400) == 0) {
      lpDestStr = (LPCWSTR)FUN_100052a0(iVar2 * 2);
      if ((lpDestStr == (LPCWSTR)0x0) ||
         (iVar1 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,lpDestStr,iVar2), iVar1 == 0))
      goto LAB_10009cab;
      if (param_6 == 0) {
        iVar2 = WideCharToMultiByte(param_7,0x220,lpDestStr,iVar2,(LPSTR)0x0,0,(LPCSTR)0x0,
                                    (LPBOOL)0x0);
        iVar1 = iVar2;
      }
      else {
        iVar2 = WideCharToMultiByte(param_7,0x220,lpDestStr,iVar2,(LPSTR)param_5,param_6,(LPCSTR)0x0
                                    ,(LPBOOL)0x0);
        iVar1 = iVar2;
      }
    }
    else {
      if (param_6 == 0) goto LAB_10009d42;
      if (param_6 < iVar2) goto LAB_10009cab;
      iVar1 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,param_5,param_6);
    }
    if (iVar1 != 0) {
LAB_10009d42:
      FUN_10005320(lpWideCharStr);
      FUN_10005320(lpDestStr);
      return iVar2;
    }
  }
LAB_10009cab:
  FUN_10005320(lpWideCharStr);
  FUN_10005320(lpDestStr);
  return 0;
}



/* ==== FUN_10009d60 @ 10009d60 ==== 
 * signature: int __cdecl FUN_10009d60(char * param_1, int param_2)
 * body: 10009d60-10009d8b
 */

int __cdecl FUN_10009d60(char *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  iVar1 = param_2;
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    if (*pcVar2 == '\0') goto LAB_10009d85;
    pcVar2 = pcVar2 + 1;
  }
  if (*pcVar2 == '\0') {
LAB_10009d85:
    param_2 = (int)pcVar2 - (int)param_1;
  }
  return param_2;
}



/* ==== _fclose @ 10009d90 ==== 
 * signature: int __cdecl _fclose(FILE * _File)
 * body: 10009d90-10009dce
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



/* ==== __fclose_lk @ 10009dd0 ==== 
 * signature: int __cdecl __fclose_lk(FILE * param_1)
 * body: 10009dd0-10009e2e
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
      FUN_10005320(param_1->_tmpfname);
      param_1->_tmpfname = (char *)0x0;
    }
  }
  param_1->_flag = 0;
  return iVar2;
}



/* ==== __commit @ 10009e30 ==== 
 * signature: int __cdecl __commit(int _FileHandle)
 * body: 10009e30-10009ed1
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
  
  if (DAT_1001e4b0 <= (uint)_FileHandle) {
LAB_10009ebe:
    piVar3 = FUN_10005d30();
    *piVar3 = 9;
    return -1;
  }
  piVar3 = (int *)((int)&DAT_1001e3b0 + ((int)(_FileHandle & 0xffffffe7U) >> 3));
  iVar5 = (_FileHandle & 0x1fU) * 0x24;
  if ((*(byte *)(*piVar3 + 4 + iVar5) & 1) == 0) goto LAB_10009ebe;
  __lock_fhandle(_FileHandle);
  if ((*(byte *)(*piVar3 + 4 + iVar5) & 1) != 0) {
    DVar4 = 0;
    hFile = (HANDLE)FUN_1000a340(_FileHandle);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar4 = GetLastError();
    }
    iVar5 = 0;
    if (DVar4 == 0) goto LAB_10009eaf;
    puVar2 = FUN_10005d40();
    *puVar2 = DVar4;
  }
  iVar5 = -1;
  piVar3 = FUN_10005d30();
  *piVar3 = 9;
LAB_10009eaf:
  __unlock_fhandle(_FileHandle);
  return iVar5;
}



/* ==== __write @ 10009ee0 ==== 
 * signature: int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
 * body: 10009ee0-10009f57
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
  
  if (((uint)_FileHandle < DAT_1001e4b0) &&
     ((*(byte *)(*(int *)((int)&DAT_1001e3b0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = FUN_10009f60(_FileHandle,_Buf,_MaxCharCount);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_10005d30();
  *piVar2 = 9;
  puVar3 = FUN_10005d40();
  *puVar3 = 0;
  return -1;
}



/* ==== FUN_10009f60 @ 10009f60 ==== 
 * signature: int __cdecl FUN_10009f60(uint param_1, char * param_2, uint param_3)
 * body: 10009f60-1000a15a
 */

int __cdecl FUN_10009f60(uint param_1,char *param_2,uint param_3)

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
  local_410 = (int *)((int)&DAT_1001e3b0 + ((int)(param_1 & 0xffffffe7) >> 3));
  local_40c = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*local_410 + 4 + local_40c) & 0x20) != 0) {
    __lseek_lk(param_1,0,2);
  }
  if ((*(byte *)((undefined4 *)(local_40c + *local_410) + 1) & 0x80) == 0) {
    BVar2 = WriteFile(*(HANDLE *)(local_40c + *local_410),param_2,param_3,&local_414,
                      (LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
LAB_1000a094:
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
      if (BVar2 == 0) goto LAB_1000a094;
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
    piVar3 = FUN_10005d30();
    *piVar3 = 0x1c;
    puVar4 = FUN_10005d40();
    *puVar4 = 0;
    return -1;
  }
  if (local_418 != 5) {
    __dosmaperr(local_418);
    return -1;
  }
  piVar3 = FUN_10005d30();
  *piVar3 = 9;
  puVar4 = FUN_10005d40();
  *puVar4 = 5;
  return -1;
}



/* ==== __close @ 1000a160 ==== 
 * signature: int __cdecl __close(int _FileHandle)
 * body: 1000a160-1000a1cd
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
  
  if (((uint)_FileHandle < DAT_1001e4b0) &&
     ((*(byte *)(*(int *)((int)&DAT_1001e3b0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __close_lk(_FileHandle);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_10005d30();
  *piVar2 = 9;
  puVar3 = FUN_10005d40();
  *puVar3 = 0;
  return -1;
}



/* ==== __close_lk @ 1000a1d0 ==== 
 * signature: undefined4 __cdecl __close_lk(uint param_1)
 * body: 1000a1d0-1000a258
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
    iVar1 = FUN_1000a340(2);
    iVar2 = FUN_1000a340(1);
    if (iVar1 != iVar2) goto LAB_1000a1fa;
  }
  else {
LAB_1000a1fa:
    hObject = (HANDLE)FUN_1000a340(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_1000a21a;
    }
  }
  DVar4 = 0;
LAB_1000a21a:
  FUN_1000a2a0(param_1);
  if (DVar4 != 0) {
    __dosmaperr(DVar4);
    return 0xffffffff;
  }
  *(undefined1 *)
   (*(int *)((int)&DAT_1001e3b0 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 + (param_1 & 0x1f) * 0x24)
       = 0;
  return 0;
}



/* ==== __freebuf @ 1000a260 ==== 
 * signature: void __cdecl __freebuf(FILE * _File)
 * body: 1000a260-1000a298
 * note: Library Function - Single Match  __freebuf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freebuf
   
   Library: Visual Studio 1998 Release */

void __cdecl __freebuf(FILE *_File)

{
  if (((_File->_flag & 0x83U) != 0) && ((_File->_flag & 8U) != 0)) {
    FUN_10005320(_File->_base);
    _File->_ptr = (char *)0x0;
    _File->_flag = _File->_flag & 0xfffffbf7;
    _File->_base = (char *)0x0;
    _File->_cnt = 0;
  }
  return;
}



/* ==== FUN_1000a2a0 @ 1000a2a0 ==== 
 * signature: undefined4 __cdecl FUN_1000a2a0(uint param_1)
 * body: 1000a2a0-1000a330
 */

undefined4 __cdecl FUN_1000a2a0(uint param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  ulong *puVar4;
  DWORD nStdHandle;
  
  if (param_1 < DAT_1001e4b0) {
    piVar3 = (int *)((int)&DAT_1001e3b0 + ((int)(param_1 & 0xffffffe7) >> 3));
    iVar1 = (param_1 & 0x1f) * 0x24;
    piVar2 = (int *)(*piVar3 + iVar1);
    if (((*(byte *)(piVar2 + 1) & 1) != 0) && (*piVar2 != -1)) {
      if (DAT_10019a84 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_1000a305;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_1000a305:
      *(undefined4 *)(*piVar3 + iVar1) = 0xffffffff;
      return 0;
    }
  }
  piVar3 = FUN_10005d30();
  *piVar3 = 9;
  puVar4 = FUN_10005d40();
  *puVar4 = 0;
  return 0xffffffff;
}



/* ==== FUN_1000a340 @ 1000a340 ==== 
 * signature: undefined4 __cdecl FUN_1000a340(uint param_1)
 * body: 1000a340-1000a389
 */

undefined4 __cdecl FUN_1000a340(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  ulong *puVar3;
  
  if ((param_1 < DAT_1001e4b0) &&
     (puVar1 = (undefined4 *)
               (*(int *)((int)&DAT_1001e3b0 + ((int)(param_1 & 0xffffffe7) >> 3)) +
               (param_1 & 0x1f) * 0x24), (*(byte *)(puVar1 + 1) & 1) != 0)) {
    return *puVar1;
  }
  piVar2 = FUN_10005d30();
  *piVar2 = 9;
  puVar3 = FUN_10005d40();
  *puVar3 = 0;
  return 0xffffffff;
}



/* ==== __lock_fhandle @ 1000a390 ==== 
 * signature: int __cdecl __lock_fhandle(int _Filehandle)
 * body: 1000a390-1000a3f0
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
  
  piVar1 = (int *)((int)&DAT_1001e3b0 + ((int)(_Filehandle & 0xffffffe7U) >> 3));
  iVar2 = (_Filehandle & 0x1fU) * 0x24;
  iVar3 = *piVar1 + iVar2;
  if (*(int *)(iVar3 + 8) == 0) {
    __lock(0x11);
    if (*(int *)(iVar3 + 8) == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0xc));
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
    }
    FUN_10005e60(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(*piVar1 + iVar2 + 0xc));
  return extraout_EAX;
}



/* ==== __unlock_fhandle @ 1000a400 ==== 
 * signature: void __cdecl __unlock_fhandle(int _Filehandle)
 * body: 1000a400-1000a427
 * note: Library Function - Single Match  __unlock_fhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __unlock_fhandle
   
   Library: Visual Studio 1998 Release */

void __cdecl __unlock_fhandle(int _Filehandle)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             (*(int *)((int)&DAT_1001e3b0 + ((int)(_Filehandle & 0xffffffe7U) >> 3)) +
              (_Filehandle & 0x1fU) * 0x24 + 0xc));
  return;
}



/* ==== __lseek_lk @ 1000a430 ==== 
 * signature: DWORD __cdecl __lseek_lk(uint param_1, LONG param_2, DWORD param_3)
 * body: 1000a430-1000a4b1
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
  
  hFile = (HANDLE)FUN_1000a340(param_1);
  if (hFile == (HANDLE)0xffffffff) {
    piVar2 = FUN_10005d30();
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
  pbVar1 = (byte *)(*(int *)((int)&DAT_1001e3b0 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                   (param_1 & 0x1f) * 0x24);
  *pbVar1 = *pbVar1 & 0xfd;
  return DVar3;
}



/* ==== KERNEL32.DLL::RtlUnwind @ 1000a4b2 ==== 
 * signature: void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
 * body: 1000a4b2-1000a4b7
 * thunk to: KERNEL32.DLL::RtlUnwind
 */

void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x1000a4b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}



/* ==== WINSPOOL.DRV::ClosePrinter @ 1000a4b8 ==== 
 * signature: BOOL __stdcall ClosePrinter(HANDLE hPrinter)
 * body: 1000a4b8-1000a4bd
 * thunk to: WINSPOOL.DRV::ClosePrinter
 */

BOOL ClosePrinter(HANDLE hPrinter)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000a4b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ClosePrinter(hPrinter);
  return BVar1;
}



/* ==== WINSPOOL.DRV::DocumentPropertiesA @ 1000a4be ==== 
 * signature: LONG __stdcall DocumentPropertiesA(HWND hWnd, HANDLE hPrinter, LPSTR pDeviceName, PDEVMODEA pDevModeOutput, PDEVMODEA pDevModeInput, DWORD fMode)
 * body: 1000a4be-1000a4c3
 * thunk to: WINSPOOL.DRV::DocumentPropertiesA
 */

LONG DocumentPropertiesA(HWND hWnd,HANDLE hPrinter,LPSTR pDeviceName,PDEVMODEA pDevModeOutput,
                        PDEVMODEA pDevModeInput,DWORD fMode)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000a4be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = DocumentPropertiesA(hWnd,hPrinter,pDeviceName,pDevModeOutput,pDevModeInput,fMode);
  return LVar1;
}



/* ==== WINSPOOL.DRV::OpenPrinterA @ 1000a4c4 ==== 
 * signature: BOOL __stdcall OpenPrinterA(LPSTR pPrinterName, LPHANDLE phPrinter, LPPRINTER_DEFAULTSA pDefault)
 * body: 1000a4c4-1000a4c9
 * thunk to: WINSPOOL.DRV::OpenPrinterA
 */

BOOL OpenPrinterA(LPSTR pPrinterName,LPHANDLE phPrinter,LPPRINTER_DEFAULTSA pDefault)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000a4c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = OpenPrinterA(pPrinterName,phPrinter,pDefault);
  return BVar1;
}



/* ==== CSimpleException::InitString @ 1000a4d0 ==== 
 * signature: void __thiscall InitString(CSimpleException * this)
 * body: 1000a4d0-1000a4f8
 * note: Library Function - Single Match  public: void __thiscall CSimpleException::InitString(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CSimpleException::InitString(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CSimpleException::InitString(CSimpleException *this)

{
  int iVar1;
  
  *(undefined4 *)(this + 0xc) = 1;
  iVar1 = AfxLoadString(*(uint *)(this + 0x94),(char *)(this + 0x14),0x80);
  *(uint *)(this + 0x10) = (uint)(iVar1 != 0);
  return;
}



/* ==== FUN_1000a4f9 @ 1000a4f9 ==== 
 * signature: undefined4 __thiscall FUN_1000a4f9(void * this, LPSTR param_1, int param_2, undefined4 * param_3)
 * body: 1000a4f9-1000a53d
 */

undefined4 __thiscall FUN_1000a4f9(void *this,LPSTR param_1,int param_2,undefined4 *param_3)

{
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  if (*(int *)((int)this + 0xc) == 0) {
    CSimpleException::InitString(this);
  }
  if (*(int *)((int)this + 0x10) == 0) {
    *param_1 = '\0';
  }
  else {
    lstrcpynA(param_1,(LPCSTR)((int)this + 0x14),param_2);
  }
  return *(undefined4 *)((int)this + 0x10);
}



/* ==== FUN_1000a53e @ 1000a53e ==== 
 * signature: undefined __stdcall FUN_1000a53e(void)
 * body: 1000a53e-1000a55b
 */

void FUN_1000a53e(void)

{
  undefined *local_4;
  
  local_4 = &DAT_1001b288;
  __CxxThrowException_8(&local_4,&DAT_100178f8);
  return;
}



/* ==== CPtrList::CPtrList @ 1000a55c ==== 
 * signature: undefined __thiscall CPtrList(CPtrList * this, int param_1)
 * body: 1000a55c-1000a5ae
 * note: Library Function - Single Match  public: __thiscall CPtrList::CPtrList(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CPtrList::CPtrList(int)
   
   Library: Visual Studio 1998 Release */

undefined4 * __thiscall CPtrList::CPtrList(CPtrList *this,int param_1)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_10014a5c;
  *extraout_ECX = &PTR_FUN_10015784;
  extraout_ECX[3] = 0;
  extraout_ECX[4] = 0;
  extraout_ECX[2] = 0;
  extraout_ECX[1] = 0;
  extraout_ECX[5] = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  extraout_ECX[6] = *(undefined4 *)(unaff_EBP + 8);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return extraout_ECX;
}



/* ==== FUN_1000a5af @ 1000a5af ==== 
 * signature: undefined __cdecl FUN_1000a5af(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000a5af-1000a5b8
 */

void __cdecl
FUN_1000a5af(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000a5b9 @ 1000a5b9 ==== 
 * signature: undefined __stdcall FUN_1000a5b9(void)
 * body: 1000a5b9-1000a5c0
 */

void FUN_1000a5b9(void)

{
  int unaff_EBP;
  
  FUN_1000115b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_1000a5c1 @ 1000a5c1 ==== 
 * signature: LPVOID __thiscall FUN_1000a5c1(void * this, byte param_1)
 * body: 1000a5c1-1000a5de
 */

LPVOID __thiscall FUN_1000a5c1(void *this,byte param_1)

{
  FID_conflict__CPtrList();
  if ((param_1 & 1) != 0) {
    FUN_1000adf8(this);
  }
  return this;
}



/* ==== RemoveAll @ 1000a5df ==== 
 * signature: undefined __fastcall RemoveAll(int param_1)
 * body: 1000a5df-1000a5fe
 * note: Library Function - Multiple Matches With Same Base Name  public: void __thiscall CObList::RemoveAll(void)  public: void __thiscall CPtrList::RemoveAll(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: void __thiscall CObList::RemoveAll(void)
    public: void __thiscall CPtrList::RemoveAll(void)
   
   Library: Visual Studio 1998 Release */

void __fastcall RemoveAll(int param_1)

{
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  CPlex::FreeDataChain(*(CPlex **)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ==== FID_conflict:~CPtrList @ 1000a5ff ==== 
 * signature: undefined __stdcall FID_conflict:~CPtrList(void)
 * body: 1000a5ff-1000a639
 * note: Library Function - Multiple Matches With Different Base Names  public: virtual __thiscall CObList::~CObList(void)  public: virtual __thiscall CPtrList::~CPtrList(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual __thiscall CObList::~CObList(void)
    public: virtual __thiscall CPtrList::~CPtrList(void)
   
   Library: Visual Studio 1998 Release */

void FID_conflict__CPtrList(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *extraout_ECX = &PTR_FUN_10015784;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  RemoveAll((int)extraout_ECX);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1000a644();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_1000a63a @ 1000a63a ==== 
 * signature: undefined __cdecl FUN_1000a63a(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000a63a-1000a643
 */

void __cdecl
FUN_1000a63a(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000a644 @ 1000a644 ==== 
 * signature: undefined __stdcall FUN_1000a644(void)
 * body: 1000a644-1000a64b
 */

void FUN_1000a644(void)

{
  int unaff_EBP;
  
  FUN_1000115b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FreeNode @ 1000a64c ==== 
 * signature: undefined __thiscall FreeNode(void * this, undefined4 * param_1)
 * body: 1000a64c-1000a668
 * note: Library Function - Multiple Matches With Same Base Name  protected: void __thiscall CObList::FreeNode(struct CObList::CNode *)  protected: void __thiscall CPtrList::FreeNode(struct CPtrList::CNode *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    protected: void __thiscall CObList::FreeNode(struct CObList::CNode *)
    protected: void __thiscall CPtrList::FreeNode(struct CPtrList::CNode *)
   
   Library: Visual Studio 1998 Release */

void __thiscall FreeNode(void *this,undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = *(undefined4 *)((int)this + 0x10);
  *(undefined4 **)((int)this + 0x10) = param_1;
  iVar1 = *(int *)((int)this + 0xc) + -1;
  *(int *)((int)this + 0xc) = iVar1;
  if (iVar1 == 0) {
    RemoveAll((int)this);
  }
  return;
}



/* ==== RemoveHead @ 1000a669 ==== 
 * signature: int __fastcall RemoveHead(void * param_1)
 * body: 1000a669-1000a692
 * note: Library Function - Multiple Matches With Same Base Name  public: class CObject * __thiscall CObList::RemoveHead(void)  public: void * __thiscall CPtrList::RemoveHead(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: class CObject * __thiscall CObList::RemoveHead(void)
    public: void * __thiscall CPtrList::RemoveHead(void)
   
   Library: Visual Studio 1998 Release */

int __fastcall RemoveHead(void *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = *(int **)((int)param_1 + 4);
  iVar2 = piVar1[2];
  iVar3 = *piVar1;
  *(int *)((int)param_1 + 4) = iVar3;
  if (iVar3 == 0) {
    *(undefined4 *)((int)param_1 + 8) = 0;
  }
  else {
    *(undefined4 *)(iVar3 + 4) = 0;
  }
  FreeNode(param_1,piVar1);
  return iVar2;
}



/* ==== CPlex::Create @ 1000a693 ==== 
 * signature: CPlex * __stdcall Create(CPlex * * param_1, uint param_2, uint param_3)
 * body: 1000a693-1000a6b4
 * note: Library Function - Single Match  public: static struct CPlex * __stdcall CPlex::Create(struct CPlex * &,unsigned int,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static struct CPlex * __stdcall CPlex::Create(struct CPlex * &,unsigned int,unsigned
   int)
   
   Library: Visual Studio 1998 Release */

CPlex * CPlex::Create(CPlex **param_1,uint param_2,uint param_3)

{
  CPlex *pCVar1;
  
  pCVar1 = (CPlex *)FUN_1000adb8(param_3 * param_2 + 4);
  *(CPlex **)pCVar1 = *param_1;
  *param_1 = pCVar1;
  return pCVar1;
}



/* ==== CPlex::FreeDataChain @ 1000a6b5 ==== 
 * signature: void __thiscall FreeDataChain(CPlex * this)
 * body: 1000a6b5-1000a6cc
 * note: Library Function - Single Match  public: void __thiscall CPlex::FreeDataChain(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CPlex::FreeDataChain(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CPlex::FreeDataChain(CPlex *this)

{
  CPlex *pCVar1;
  
  while (this != (CPlex *)0x0) {
    pCVar1 = *(CPlex **)this;
    FUN_1000adf8(this);
    this = pCVar1;
  }
  return;
}



/* ==== CMapPtrToPtr::CMapPtrToPtr @ 1000a6cd ==== 
 * signature: undefined __thiscall CMapPtrToPtr(CMapPtrToPtr * this, int param_1)
 * body: 1000a6cd-1000a723
 * note: Library Function - Single Match  public: __thiscall CMapPtrToPtr::CMapPtrToPtr(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CMapPtrToPtr::CMapPtrToPtr(int)
   
   Library: Visual Studio 1998 Release */

undefined4 * __thiscall CMapPtrToPtr::CMapPtrToPtr(CMapPtrToPtr *this,int param_1)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_10014a5c;
  *extraout_ECX = &PTR_FUN_1001575c;
  extraout_ECX[1] = 0;
  extraout_ECX[3] = 0;
  extraout_ECX[4] = 0;
  extraout_ECX[5] = 0;
  uVar1 = *(undefined4 *)(unaff_EBP + 8);
  extraout_ECX[2] = 0x11;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  extraout_ECX[6] = uVar1;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return extraout_ECX;
}



/* ==== FUN_1000a724 @ 1000a724 ==== 
 * signature: undefined __cdecl FUN_1000a724(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000a724-1000a72d
 */

void __cdecl
FUN_1000a724(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000a72e @ 1000a72e ==== 
 * signature: undefined __stdcall FUN_1000a72e(void)
 * body: 1000a72e-1000a735
 */

void FUN_1000a72e(void)

{
  int unaff_EBP;
  
  FUN_1000115b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_1000a736 @ 1000a736 ==== 
 * signature: LPVOID __thiscall FUN_1000a736(void * this, byte param_1)
 * body: 1000a736-1000a753
 */

LPVOID __thiscall FUN_1000a736(void *this,byte param_1)

{
  FID_conflict__CMapPtrToWord();
  if ((param_1 & 1) != 0) {
    FUN_1000adf8(this);
  }
  return this;
}



/* ==== CMapPtrToPtr::InitHashTable @ 1000a754 ==== 
 * signature: void __thiscall InitHashTable(CMapPtrToPtr * this, uint param_1, int param_2)
 * body: 1000a754-1000a7a2
 * note: Library Function - Single Match  public: void __thiscall CMapPtrToPtr::InitHashTable(unsigned int,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CMapPtrToPtr::InitHashTable(unsigned int,int)
   
   Library: Visual Studio 1998 Release */

void __thiscall CMapPtrToPtr::InitHashTable(CMapPtrToPtr *this,uint param_1,int param_2)

{
  CMapPtrToPtr *pCVar1;
  void *_Dst;
  
  pCVar1 = this + 4;
  if (*(LPVOID *)pCVar1 != (LPVOID)0x0) {
    FUN_1000adf8(*(LPVOID *)pCVar1);
    *(undefined4 *)pCVar1 = 0;
  }
  if (param_2 != 0) {
    _Dst = (void *)FUN_1000adb8(param_1 * 4);
    *(void **)pCVar1 = _Dst;
    _memset(_Dst,0,param_1 * 4);
  }
  *(uint *)(this + 8) = param_1;
  return;
}



/* ==== CMapPtrToPtr::RemoveAll @ 1000a7a3 ==== 
 * signature: void __thiscall RemoveAll(CMapPtrToPtr * this)
 * body: 1000a7a3-1000a7d1
 * note: Library Function - Single Match  public: void __thiscall CMapPtrToPtr::RemoveAll(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CMapPtrToPtr::RemoveAll(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CMapPtrToPtr::RemoveAll(CMapPtrToPtr *this)

{
  if (*(LPVOID *)(this + 4) != (LPVOID)0x0) {
    FUN_1000adf8(*(LPVOID *)(this + 4));
    *(undefined4 *)(this + 4) = 0;
  }
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  CPlex::FreeDataChain(*(CPlex **)(this + 0x14));
  *(undefined4 *)(this + 0x14) = 0;
  return;
}



/* ==== FID_conflict:~CMapPtrToWord @ 1000a7d2 ==== 
 * signature: undefined __stdcall FID_conflict:~CMapPtrToWord(void)
 * body: 1000a7d2-1000a80c
 * note: Library Function - Multiple Matches With Different Base Names  public: virtual __thiscall CMapPtrToPtr::~CMapPtrToPtr(void)  public: virtual __thiscall CMapPtrToWord::~CMapPtrToWord(void)  public: virtual __thiscall CMapWordToOb::~CMapWordToOb(void)  public: virtual __thiscall CMapWordToPtr::~CMapWordToPtr(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual __thiscall CMapPtrToPtr::~CMapPtrToPtr(void)
    public: virtual __thiscall CMapPtrToWord::~CMapPtrToWord(void)
    public: virtual __thiscall CMapWordToOb::~CMapWordToOb(void)
    public: virtual __thiscall CMapWordToPtr::~CMapWordToPtr(void)
   
   Library: Visual Studio 1998 Release */

void FID_conflict__CMapPtrToWord(void)

{
  CMapPtrToPtr *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined ***)this = &PTR_FUN_1001575c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(CMapPtrToPtr **)(unaff_EBP + -0x10) = this;
  CMapPtrToPtr::RemoveAll(this);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1000a817();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_1000a80d @ 1000a80d ==== 
 * signature: undefined __cdecl FUN_1000a80d(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000a80d-1000a816
 */

void __cdecl
FUN_1000a80d(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000a817 @ 1000a817 ==== 
 * signature: undefined __stdcall FUN_1000a817(void)
 * body: 1000a817-1000a81e
 */

void FUN_1000a817(void)

{
  int unaff_EBP;
  
  FUN_1000115b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_1000a81f @ 1000a81f ==== 
 * signature: undefined __fastcall FUN_1000a81f(int param_1)
 * body: 1000a81f-1000a869
 */

void __fastcall FUN_1000a81f(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  CPlex *pCVar4;
  
  piVar1 = (int *)(param_1 + 0x10);
  if (*piVar1 == 0) {
    pCVar4 = CPlex::Create((CPlex **)(param_1 + 0x14),*(uint *)(param_1 + 0x18),0x10);
    iVar2 = *(int *)(param_1 + 0x18);
    pCVar4 = pCVar4 + iVar2 * 0x10 + -0xc;
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      *(int *)pCVar4 = *piVar1;
      *piVar1 = (int)pCVar4;
      pCVar4 = pCVar4 + -0x10;
    }
  }
  piVar3 = (int *)*piVar1;
  *piVar1 = *piVar3;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  piVar3[2] = 0;
  piVar3[3] = 0;
  return;
}



/* ==== FreeAssoc @ 1000a86a ==== 
 * signature: undefined __thiscall FreeAssoc(void * this, undefined4 * param_1)
 * body: 1000a86a-1000a886
 * note: Library Function - Multiple Matches With Same Base Name  protected: void __thiscall CMapPtrToPtr::FreeAssoc(struct CMapPtrToPtr::CAssoc *)  protected: void __thiscall CMapPtrToWord::FreeAssoc(struct CMapPtrToWord::CAssoc *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    protected: void __thiscall CMapPtrToPtr::FreeAssoc(struct CMapPtrToPtr::CAssoc *)
    protected: void __thiscall CMapPtrToWord::FreeAssoc(struct CMapPtrToWord::CAssoc *)
   
   Library: Visual Studio 1998 Release */

void __thiscall FreeAssoc(void *this,undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = *(undefined4 *)((int)this + 0x10);
  *(undefined4 **)((int)this + 0x10) = param_1;
  iVar1 = *(int *)((int)this + 0xc) + -1;
  *(int *)((int)this + 0xc) = iVar1;
  if (iVar1 == 0) {
    CMapPtrToPtr::RemoveAll(this);
  }
  return;
}



/* ==== CMapPtrToPtr::GetAssocAt @ 1000a887 ==== 
 * signature: CAssoc * __thiscall GetAssocAt(CMapPtrToPtr * this, void * param_1, uint * param_2)
 * body: 1000a887-1000a8ba
 * note: Library Function - Single Match  protected: struct CMapPtrToPtr::CAssoc * __thiscall CMapPtrToPtr::GetAssocAt(void *,unsigned int &)const   Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: struct CMapPtrToPtr::CAssoc * __thiscall CMapPtrToPtr::GetAssocAt(void *,unsigned int
   &)const 
   
   Library: Visual Studio 1998 Release */

CAssoc * __thiscall CMapPtrToPtr::GetAssocAt(CMapPtrToPtr *this,void *param_1,uint *param_2)

{
  CAssoc *pCVar1;
  uint uVar2;
  
  uVar2 = ((uint)param_1 >> 4) % *(uint *)(this + 8);
  *param_2 = uVar2;
  if (*(int *)(this + 4) != 0) {
    for (pCVar1 = *(CAssoc **)(*(int *)(this + 4) + uVar2 * 4); pCVar1 != (CAssoc *)0x0;
        pCVar1 = *(CAssoc **)pCVar1) {
      if (*(void **)(pCVar1 + 8) == param_1) {
        return pCVar1;
      }
    }
  }
  return (CAssoc *)0x0;
}



/* ==== CMapPtrToPtr::Lookup @ 1000a8bb ==== 
 * signature: int __thiscall Lookup(CMapPtrToPtr * this, void * param_1, void * * param_2)
 * body: 1000a8bb-1000a8e7
 * note: Library Function - Single Match  public: int __thiscall CMapPtrToPtr::Lookup(void *,void * &)const   Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CMapPtrToPtr::Lookup(void *,void * &)const 
   
   Library: Visual Studio 1998 Release */

int __thiscall CMapPtrToPtr::Lookup(CMapPtrToPtr *this,void *param_1,void **param_2)

{
  CAssoc *pCVar1;
  uint local_4;
  
  pCVar1 = GetAssocAt(this,param_1,&local_4);
  if (pCVar1 != (CAssoc *)0x0) {
    *param_2 = *(void **)(pCVar1 + 0xc);
  }
  return (uint)(pCVar1 != (CAssoc *)0x0);
}



/* ==== FUN_1000a8e8 @ 1000a8e8 ==== 
 * signature: CAssoc * __thiscall FUN_1000a8e8(void * this, void * param_1)
 * body: 1000a8e8-1000a945
 */

CAssoc * __thiscall FUN_1000a8e8(void *this,void *param_1)

{
  int *piVar1;
  CAssoc *pCVar2;
  uint local_8;
  
  pCVar2 = CMapPtrToPtr::GetAssocAt(this,param_1,&local_8);
  if (pCVar2 == (CAssoc *)0x0) {
    piVar1 = (int *)((int)this + 4);
    if (*piVar1 == 0) {
      CMapPtrToPtr::InitHashTable(this,*(uint *)((int)this + 8),1);
    }
    pCVar2 = (CAssoc *)FUN_1000a81f((int)this);
    *(uint *)(pCVar2 + 4) = local_8;
    *(void **)(pCVar2 + 8) = param_1;
    *(undefined4 *)pCVar2 = *(undefined4 *)(*piVar1 + local_8 * 4);
    *(CAssoc **)(*piVar1 + local_8 * 4) = pCVar2;
  }
  return pCVar2 + 0xc;
}



/* ==== CMapPtrToPtr::RemoveKey @ 1000a946 ==== 
 * signature: int __thiscall RemoveKey(CMapPtrToPtr * this, void * param_1)
 * body: 1000a946-1000a98a
 * note: Library Function - Single Match  public: int __thiscall CMapPtrToPtr::RemoveKey(void *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CMapPtrToPtr::RemoveKey(void *)
   
   Library: Visual Studio 1998 Release */

int __thiscall CMapPtrToPtr::RemoveKey(CMapPtrToPtr *this,void *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (*(int *)(this + 4) != 0) {
    puVar1 = (undefined4 *)(*(int *)(this + 4) + (((uint)param_1 >> 4) % *(uint *)(this + 8)) * 4);
    for (puVar2 = (undefined4 *)*puVar1; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)*puVar2
        ) {
      if ((void *)puVar2[2] == param_1) {
        *puVar1 = *puVar2;
        FreeAssoc(this,puVar2);
        return 1;
      }
      puVar1 = puVar2;
    }
  }
  return 0;
}



/* ==== FUN_1000a98b @ 1000a98b ==== 
 * signature: undefined __thiscall FUN_1000a98b(void * this, int * param_1, int * param_2, int * param_3)
 * body: 1000a98b-1000a9f3
 */

void __thiscall FUN_1000a98b(void *this,int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  
  piVar2 = (int *)*param_1;
  if (piVar2 == (int *)0xffffffff) {
    uVar3 = 0;
    if (*(uint *)((int)this + 8) != 0) {
      piVar1 = *(int **)((int)this + 4);
      do {
        piVar2 = (int *)*piVar1;
        if (piVar2 != (int *)0x0) break;
        piVar1 = piVar1 + 1;
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)((int)this + 8));
    }
  }
  iVar4 = *piVar2;
  if (iVar4 == 0) {
    uVar3 = piVar2[1] + 1;
    if (uVar3 < *(uint *)((int)this + 8)) {
      piVar1 = (int *)(*(int *)((int)this + 4) + uVar3 * 4);
      do {
        iVar4 = *piVar1;
        if (iVar4 != 0) break;
        piVar1 = piVar1 + 1;
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)((int)this + 8));
    }
  }
  *param_1 = iVar4;
  *param_2 = piVar2[2];
  *param_3 = piVar2[3];
  return;
}



/* ==== InitHashTable @ 1000a9f4 ==== 
 * signature: undefined __thiscall InitHashTable(void * this, int param_1, int param_2)
 * body: 1000a9f4-1000aa42
 * note: Library Function - Multiple Matches With Same Base Name  public: void __thiscall CMapStringToOb::InitHashTable(unsigned int,int)  public: void __thiscall CMapStringToPtr::InitHashTable(unsigned int,int)  public: void __thiscall CMapStringToString::InitHashTable(unsigned int,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: void __thiscall CMapStringToOb::InitHashTable(unsigned int,int)
    public: void __thiscall CMapStringToPtr::InitHashTable(unsigned int,int)
    public: void __thiscall CMapStringToString::InitHashTable(unsigned int,int)
   
   Library: Visual Studio 1998 Release */

void __thiscall InitHashTable(void *this,int param_1,int param_2)

{
  undefined4 *puVar1;
  void *_Dst;
  
  puVar1 = (undefined4 *)((int)this + 4);
  if ((LPVOID)*puVar1 != (LPVOID)0x0) {
    FUN_1000adf8((LPVOID)*puVar1);
    *puVar1 = 0;
  }
  if (param_2 != 0) {
    _Dst = (void *)FUN_1000adb8(param_1 * 4);
    *puVar1 = _Dst;
    _memset(_Dst,0,param_1 * 4);
  }
  *(int *)((int)this + 8) = param_1;
  return;
}



/* ==== NewAssoc @ 1000aa43 ==== 
 * signature: int * __fastcall NewAssoc(int param_1)
 * body: 1000aa43-1000aaa4
 * note: Library Function - Multiple Matches With Same Base Name  protected: struct CMapStringToOb::CAssoc * __thiscall CMapStringToOb::NewAssoc(void)  protected: struct CMapStringToPtr::CAssoc * __thiscall CMapStringToPtr::NewAssoc(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    protected: struct CMapStringToOb::CAssoc * __thiscall CMapStringToOb::NewAssoc(void)
    protected: struct CMapStringToPtr::CAssoc * __thiscall CMapStringToPtr::NewAssoc(void)
   
   Library: Visual Studio 1998 Release */

int * __fastcall NewAssoc(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  CPlex *pCVar4;
  undefined **_Src;
  size_t _Size;
  
  piVar1 = (int *)(param_1 + 0x10);
  if (*piVar1 == 0) {
    pCVar4 = CPlex::Create((CPlex **)(param_1 + 0x14),*(uint *)(param_1 + 0x18),0x10);
    iVar2 = *(int *)(param_1 + 0x18);
    pCVar4 = pCVar4 + iVar2 * 0x10 + -0xc;
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      *(int *)pCVar4 = *piVar1;
      *piVar1 = (int)pCVar4;
      pCVar4 = pCVar4 + -0x10;
    }
  }
  piVar3 = (int *)*piVar1;
  _Size = 4;
  *piVar1 = *piVar3;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  _Src = FUN_1000f0b2();
  FID_conflict__memcpy(piVar3 + 2,_Src,_Size);
  piVar3[3] = 0;
  return piVar3;
}



/* ==== GetAssocAt @ 1000aaa5 ==== 
 * signature: undefined4 * __thiscall GetAssocAt(void * this, uchar * param_1, uint * param_2)
 * body: 1000aaa5-1000aafa
 * note: Library Function - Multiple Matches With Same Base Name  protected: struct CMapStringToOb::CAssoc * __thiscall CMapStringToOb::GetAssocAt(char const *,unsigned int &)const   protected: struct CMapStringToPtr::CAssoc * __thiscall CMapStringToPtr::GetAssocAt(char const *,unsigned int &)const   protected: struct CMapStringToString::CAssoc * __thiscall CMapStringToString::GetAssocAt(char const *,unsigned int &)const   Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    protected: struct CMapStringToOb::CAssoc * __thiscall CMapStringToOb::GetAssocAt(char const
   *,unsigned int &)const 
    protected: struct CMapStringToPtr::CAssoc * __thiscall CMapStringToPtr::GetAssocAt(char const
   *,unsigned int &)const 
    protected: struct CMapStringToString::CAssoc * __thiscall CMapStringToString::GetAssocAt(char
   const *,unsigned int &)const 
   
   Library: Visual Studio 1998 Release */

undefined4 * __thiscall GetAssocAt(void *this,uchar *param_1,uint *param_2)

{
  uchar uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uchar *puVar5;
  
  uVar3 = 0;
  uVar1 = *param_1;
  puVar5 = param_1;
  while (uVar1 != '\0') {
    uVar3 = uVar3 * 0x21 + (int)(char)*puVar5;
    puVar5 = puVar5 + 1;
    uVar1 = *puVar5;
  }
  uVar3 = uVar3 % *(uint *)((int)this + 8);
  *param_2 = uVar3;
  if (*(int *)((int)this + 4) != 0) {
    for (puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar3 * 4); puVar2 != (undefined4 *)0x0
        ; puVar2 = (undefined4 *)*puVar2) {
      iVar4 = __mbscmp((uchar *)puVar2[2],param_1);
      if (iVar4 == 0) {
        return puVar2;
      }
    }
  }
  return (undefined4 *)0x0;
}



/* ==== CMapStringToPtr::Lookup @ 1000aafb ==== 
 * signature: int __thiscall Lookup(CMapStringToPtr * this, char * param_1, void * * param_2)
 * body: 1000aafb-1000ab27
 * note: Library Function - Single Match  public: int __thiscall CMapStringToPtr::Lookup(char const *,void * &)const   Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CMapStringToPtr::Lookup(char const *,void * &)const 
   
   Library: Visual Studio 1998 Release */

int __thiscall CMapStringToPtr::Lookup(CMapStringToPtr *this,char *param_1,void **param_2)

{
  undefined4 *puVar1;
  uint local_4;
  
  puVar1 = GetAssocAt(this,(uchar *)param_1,&local_4);
  if (puVar1 != (undefined4 *)0x0) {
    *param_2 = (void *)puVar1[3];
  }
  return (uint)(puVar1 != (undefined4 *)0x0);
}



/* ==== CMapStringToPtr::LookupKey @ 1000ab28 ==== 
 * signature: int __thiscall LookupKey(CMapStringToPtr * this, char * param_1, char * * param_2)
 * body: 1000ab28-1000ab54
 * note: Library Function - Single Match  public: int __thiscall CMapStringToPtr::LookupKey(char const *,char const * &)const   Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CMapStringToPtr::LookupKey(char const *,char const * &)const 
   
   Library: Visual Studio 1998 Release */

int __thiscall CMapStringToPtr::LookupKey(CMapStringToPtr *this,char *param_1,char **param_2)

{
  undefined4 *puVar1;
  uint local_4;
  
  puVar1 = GetAssocAt(this,(uchar *)param_1,&local_4);
  if (puVar1 != (undefined4 *)0x0) {
    *param_2 = (char *)puVar1[2];
  }
  return (uint)(puVar1 != (undefined4 *)0x0);
}



/* ==== CMapStringToPtr::operator[] @ 1000ab55 ==== 
 * signature: void * * __thiscall operator[](CMapStringToPtr * this, char * param_1)
 * body: 1000ab55-1000abbd
 * note: Library Function - Single Match  public: void * & __thiscall CMapStringToPtr::operator[](char const *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void * & __thiscall CMapStringToPtr::operator[](char const *)
   
   Library: Visual Studio 1998 Release */

void ** __thiscall CMapStringToPtr::operator[](CMapStringToPtr *this,char *param_1)

{
  CMapStringToPtr *pCVar1;
  int *piVar2;
  uint local_8;
  
  piVar2 = GetAssocAt(this,(uchar *)param_1,&local_8);
  if (piVar2 == (int *)0x0) {
    pCVar1 = this + 4;
    if (*(int *)pCVar1 == 0) {
      InitHashTable(this,*(int *)(this + 8),1);
    }
    piVar2 = NewAssoc((int)this);
    piVar2[1] = local_8;
    CString::operator=((CString *)(piVar2 + 2),param_1);
    *piVar2 = *(int *)(*(int *)pCVar1 + local_8 * 4);
    *(int **)(*(int *)pCVar1 + local_8 * 4) = piVar2;
  }
  return (void **)(piVar2 + 3);
}



/* ==== CException::CException @ 1000abbe ==== 
 * signature: undefined __thiscall CException(CException * this)
 * body: 1000abbe-1000ac02
 * note: Library Function - Single Match  public: __thiscall CException::CException(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CException::CException(void)
   
   Library: Visual Studio 1998 Release */

undefined4 * __thiscall CException::CException(CException *this)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_10014a5c;
  *extraout_ECX = &PTR_FUN_10014a3c;
  uVar1 = *(undefined4 *)(unaff_EBP + -0xc);
  extraout_ECX[1] = 1;
  *unaff_FS_OFFSET = uVar1;
  return extraout_ECX;
}



/* ==== FUN_1000ac03 @ 1000ac03 ==== 
 * signature: undefined __cdecl FUN_1000ac03(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000ac03-1000ac0c
 */

void __cdecl
FUN_1000ac03(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000ac0d @ 1000ac0d ==== 
 * signature: undefined __stdcall FUN_1000ac0d(void)
 * body: 1000ac0d-1000ac14
 */

void FUN_1000ac0d(void)

{
  int unaff_EBP;
  
  FUN_1000115b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== CException::CException @ 1000ac15 ==== 
 * signature: undefined __thiscall CException(CException * this, int param_1)
 * body: 1000ac15-1000ac5a
 * note: Library Function - Single Match  public: __thiscall CException::CException(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CException::CException(int)
   
   Library: Visual Studio 1998 Release */

undefined4 * __thiscall CException::CException(CException *this,int param_1)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_10014a5c;
  *extraout_ECX = &PTR_FUN_10014a3c;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  extraout_ECX[1] = *(undefined4 *)(unaff_EBP + 8);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return extraout_ECX;
}



/* ==== FUN_1000ac5b @ 1000ac5b ==== 
 * signature: undefined __cdecl FUN_1000ac5b(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000ac5b-1000ac64
 */

void __cdecl
FUN_1000ac5b(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000ac65 @ 1000ac65 ==== 
 * signature: undefined __stdcall FUN_1000ac65(void)
 * body: 1000ac65-1000ac6c
 */

void FUN_1000ac65(void)

{
  int unaff_EBP;
  
  FUN_1000115b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_1000ac6d @ 1000ac6d ==== 
 * signature: undefined __fastcall FUN_1000ac6d(int * param_1)
 * body: 1000ac6d-1000ac7e
 */

void __fastcall FUN_1000ac6d(int *param_1)

{
  if ((0 < param_1[1]) && (param_1 != (int *)0x0)) {
    (**(code **)(*param_1 + 4))(1);
  }
  return;
}



/* ==== FUN_1000ac7f @ 1000ac7f ==== 
 * signature: undefined4 __stdcall FUN_1000ac7f(undefined1 * param_1, int param_2, undefined4 * param_3)
 * body: 1000ac7f-1000aca1
 */

undefined4 FUN_1000ac7f(undefined1 *param_1,int param_2,undefined4 *param_3)

{
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  if ((param_2 != 0) && (param_1 != (undefined1 *)0x0)) {
    *param_1 = 0;
  }
  return 0;
}



/* ==== CException::ReportError @ 1000aca2 ==== 
 * signature: int __thiscall ReportError(CException * this, uint param_1, uint param_2)
 * body: 1000aca2-1000acf5
 * note: Library Function - Single Match  public: virtual int __thiscall CException::ReportError(unsigned int,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual int __thiscall CException::ReportError(unsigned int,unsigned int)
   
   Library: Visual Studio 1998 Release */

int __thiscall CException::ReportError(CException *this,uint param_1,uint param_2)

{
  int iVar1;
  char local_88 [128];
  uint local_8;
  
  iVar1 = (**(code **)(*(int *)this + 0x14))(local_88,0x80,&local_8);
  if (iVar1 == 0) {
    if (param_2 == 0) {
      param_2 = 0xf020;
    }
    iVar1 = AfxMessageBox(param_2,param_1,local_8);
  }
  else {
    iVar1 = AfxMessageBox(local_88,param_1,local_8);
  }
  return iVar1;
}



/* ==== AFX_EXCEPTION_LINK::AFX_EXCEPTION_LINK @ 1000acf6 ==== 
 * signature: undefined __thiscall AFX_EXCEPTION_LINK(AFX_EXCEPTION_LINK * this)
 * body: 1000acf6-1000ad30
 * note: Library Function - Single Match  public: __thiscall AFX_EXCEPTION_LINK::AFX_EXCEPTION_LINK(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall AFX_EXCEPTION_LINK::AFX_EXCEPTION_LINK(void)
   
   Library: Visual Studio 1998 Release */

AFX_EXCEPTION_LINK * __thiscall AFX_EXCEPTION_LINK::AFX_EXCEPTION_LINK(AFX_EXCEPTION_LINK *this)

{
  DWORD dwErrCode;
  int iVar1;
  
  *(undefined4 *)(this + 4) = 0;
  dwErrCode = GetLastError();
  iVar1 = FUN_10012b80(&DAT_1001b3b8,CThreadLocal<_AFX_THREAD_STATE>::CreateObject);
  SetLastError(dwErrCode);
  *(undefined4 *)this = *(undefined4 *)(iVar1 + 0x10);
  *(undefined4 *)(iVar1 + 0x10) = this;
  return this;
}



/* ==== FUN_1000ad6b @ 1000ad6b ==== 
 * signature: undefined __stdcall FUN_1000ad6b(void)
 * body: 1000ad6b-1000ad6b
 */

void FUN_1000ad6b(void)

{
  DWORD dwErrCode;
  int iVar1;
  
  dwErrCode = GetLastError();
  iVar1 = FUN_10012b80(&DAT_1001b3b8,CThreadLocal<_AFX_THREAD_STATE>::CreateObject);
  SetLastError(dwErrCode);
  if (*(int *)(iVar1 + 0x10) != 0) {
    *(undefined4 *)(*(int *)(iVar1 + 0x10) + 4) = 0;
  }
  return;
}



/* ==== FUN_1000ad6c @ 1000ad6c ==== 
 * signature: undefined FUN_1000ad6c(void)
 * body: 1000ad6c-1000ad9b
 */

void FUN_1000ad6c(void)

{
  DWORD dwErrCode;
  int iVar1;
  
  dwErrCode = GetLastError();
  iVar1 = FUN_10012b80(&DAT_1001b3b8,CThreadLocal<_AFX_THREAD_STATE>::CreateObject);
  SetLastError(dwErrCode);
  if (*(int *)(iVar1 + 0x10) != 0) {
    *(undefined4 *)(*(int *)(iVar1 + 0x10) + 4) = 0;
  }
  return;
}



/* ==== FUN_1000ad9c @ 1000ad9c ==== 
 * signature: undefined4 __stdcall FUN_1000ad9c(void)
 * body: 1000ad9c-1000ada3
 */

undefined4 FUN_1000ad9c(void)

{
  FUN_1000a53e();
  return 0;
}



/* ==== AfxSetNewHandler @ 1000ada4 ==== 
 * signature: _func_int_uint * __stdcall AfxSetNewHandler(_func_int_uint * param_1)
 * body: 1000ada4-1000adb7
 * note: Library Function - Single Match  int (__cdecl*__stdcall AfxSetNewHandler(int (__cdecl*)(unsigned int)))(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int (__cdecl*__stdcall AfxSetNewHandler(int (__cdecl*)(unsigned int)))(unsigned int)
   
   Library: Visual Studio 1998 Release */

_func_int_uint * AfxSetNewHandler(_func_int_uint *param_1)

{
  _func_int_uint *p_Var1;
  AFX_MODULE_THREAD_STATE *pAVar2;
  
  pAVar2 = AfxGetModuleThreadState();
  p_Var1 = *(_func_int_uint **)(pAVar2 + 0x28);
  *(_func_int_uint **)(pAVar2 + 0x28) = param_1;
  return p_Var1;
}



/* ==== FUN_1000adb8 @ 1000adb8 ==== 
 * signature: int __cdecl FUN_1000adb8(SIZE_T param_1)
 * body: 1000adb8-1000adf7
 */

int __cdecl FUN_1000adb8(SIZE_T param_1)

{
  int iVar1;
  AFX_MODULE_THREAD_STATE *pAVar2;
  code *pcVar3;
  
  pcVar3 = (code *)0xffffffff;
  while( true ) {
    iVar1 = FUN_100052a0(param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (pcVar3 == (code *)0xffffffff) {
      pAVar2 = AfxGetModuleThreadState();
      pcVar3 = *(code **)(pAVar2 + 0x28);
    }
    if (pcVar3 == (code *)0x0) break;
    iVar1 = (*pcVar3)(param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 0;
}



/* ==== FUN_1000adf8 @ 1000adf8 ==== 
 * signature: undefined __cdecl FUN_1000adf8(LPVOID param_1)
 * body: 1000adf8-1000ae04
 */

void __cdecl FUN_1000adf8(LPVOID param_1)

{
  FUN_10005320(param_1);
  return;
}



/* ==== thunk_FUN_1000ae0a @ 1000ae05 ==== 
 * signature: undefined __stdcall thunk_FUN_1000ae0a(void)
 * body: 1000ae05-1000ae09
 * thunk to: FUN_1000ae0a
 */

void thunk_FUN_1000ae0a(void)

{
  FUN_1000aeae(&DAT_1001b3c0,0x10019450);
  return;
}



/* ==== FUN_1000ae0a @ 1000ae0a ==== 
 * signature: undefined __stdcall FUN_1000ae0a(void)
 * body: 1000ae0a-1000ae19
 */

void FUN_1000ae0a(void)

{
  FUN_1000aeae(&DAT_1001b3c0,0x10019450);
  return;
}



/* ==== FUN_1000ae1a @ 1000ae1a ==== 
 * signature: undefined * * __stdcall FUN_1000ae1a(void)
 * body: 1000ae1a-1000ae1f
 */

undefined ** FUN_1000ae1a(void)

{
  return &PTR_s_CObject_10019450;
}



/* ==== CObject::IsKindOf @ 1000ae20 ==== 
 * signature: int __thiscall IsKindOf(CObject * this, CRuntimeClass * param_1)
 * body: 1000ae20-1000ae31
 * note: Library Function - Single Match  public: int __thiscall CObject::IsKindOf(struct CRuntimeClass const *)const   Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CObject::IsKindOf(struct CRuntimeClass const *)const 
   
   Library: Visual Studio 1998 Release */

int __thiscall CObject::IsKindOf(CObject *this,CRuntimeClass *param_1)

{
  CRuntimeClass *this_00;
  int iVar1;
  
  this_00 = (CRuntimeClass *)(*(code *)**(undefined4 **)this)();
  iVar1 = CRuntimeClass::IsDerivedFrom(this_00,param_1);
  return iVar1;
}



/* ==== FUN_1000ae32 @ 1000ae32 ==== 
 * signature: CObject * __cdecl FUN_1000ae32(CRuntimeClass * param_1, CObject * param_2)
 * body: 1000ae32-1000ae4f
 */

CObject * __cdecl FUN_1000ae32(CRuntimeClass *param_1,CObject *param_2)

{
  int iVar1;
  
  if ((param_2 != (CObject *)0x0) && (iVar1 = CObject::IsKindOf(param_2,param_1), iVar1 != 0)) {
    return param_2;
  }
  return (CObject *)0x0;
}



/* ==== CRuntimeClass::CreateObject @ 1000ae50 ==== 
 * signature: CObject * __thiscall CreateObject(CRuntimeClass * this)
 * body: 1000ae50-1000ae95
 * note: Library Function - Single Match  public: class CObject * __thiscall CRuntimeClass::CreateObject(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: class CObject * __thiscall CRuntimeClass::CreateObject(void)
   
   Library: Visual Studio 1998 Release */

CObject * __thiscall CRuntimeClass::CreateObject(CRuntimeClass *this)

{
  code *pcVar1;
  CObject *pCVar2;
  undefined4 uVar3;
  int extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  pcVar1 = *(code **)(extraout_ECX + 0xc);
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffe8;
  if (pcVar1 == (code *)0x0) {
    pCVar2 = (CObject *)0x0;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x14) = 0;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    uVar3 = (*pcVar1)();
    *(undefined4 *)(unaff_EBP + -0x14) = uVar3;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    pCVar2 = *(CObject **)(unaff_EBP + -0x14);
  }
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return pCVar2;
}



/* ==== FUN_1000ae96 @ 1000ae96 ==== 
 * signature: undefined4 __stdcall FUN_1000ae96(void)
 * body: 1000ae96-1000aea3
 */

undefined4 FUN_1000ae96(void)

{
  int unaff_EBP;
  
  FUN_1000ac6d(*(int **)(unaff_EBP + -0x18));
  return 0x1000ae8a;
}



/* ==== FUN_1000aea4 @ 1000aea4 ==== 
 * signature: undefined __cdecl FUN_1000aea4(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000aea4-1000aead
 */

void __cdecl
FUN_1000aea4(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000aeae @ 1000aeae ==== 
 * signature: undefined4 __thiscall FUN_1000aeae(void * this, int param_1)
 * body: 1000aeae-1000aed9
 */

void * __thiscall FUN_1000aeae(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10011bf8();
  AfxLockGlobals(0);
  FUN_100125b0((void *)(iVar1 + 0x1c),param_1);
  AfxUnlockGlobals(0);
  return this;
}



/* ==== CRuntimeClass::IsDerivedFrom @ 1000aeda ==== 
 * signature: int __thiscall IsDerivedFrom(CRuntimeClass * this, CRuntimeClass * param_1)
 * body: 1000aeda-1000aef6
 * note: Library Function - Single Match  public: int __thiscall CRuntimeClass::IsDerivedFrom(struct CRuntimeClass const *)const   Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CRuntimeClass::IsDerivedFrom(struct CRuntimeClass const *)const 
   
   Library: Visual Studio 1998 Release */

int __thiscall CRuntimeClass::IsDerivedFrom(CRuntimeClass *this,CRuntimeClass *param_1)

{
  while( true ) {
    if (this == (CRuntimeClass *)0x0) {
      return 0;
    }
    if (param_1 == this) break;
    this = *(CRuntimeClass **)(this + 0x10);
  }
  return 1;
}



/* ==== thunk_FUN_1000aefc @ 1000aef7 ==== 
 * signature: undefined __stdcall thunk_FUN_1000aefc(void)
 * body: 1000aef7-1000aefb
 * thunk to: FUN_1000aefc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_1000aefc(void)

{
  _DAT_1001ce34 = RegisterWindowMessageA("commctrl_DragListMsg");
  return;
}



/* ==== FUN_1000aefc @ 1000aefc ==== 
 * signature: undefined __stdcall FUN_1000aefc(void)
 * body: 1000aefc-1000af0c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1000aefc(void)

{
  _DAT_1001ce34 = RegisterWindowMessageA("commctrl_DragListMsg");
  return;
}



/* ==== FUN_1000af0d @ 1000af0d ==== 
 * signature: undefined __stdcall FUN_1000af0d(void)
 * body: 1000af0d-1000af16
 */

void FUN_1000af0d(void)

{
  FUN_1000af17();
  FUN_1000af24();
  return;
}



/* ==== FUN_1000af17 @ 1000af17 ==== 
 * signature: undefined __stdcall FUN_1000af17(void)
 * body: 1000af17-1000af23
 */

void FUN_1000af17(void)

{
  FUN_1000b087();
  return;
}



/* ==== FUN_1000af24 @ 1000af24 ==== 
 * signature: undefined __stdcall FUN_1000af24(void)
 * body: 1000af24-1000af31
 */

void FUN_1000af24(void)

{
  FUN_10004f20(FUN_1000af32);
  return;
}



/* ==== FUN_1000af32 @ 1000af32 ==== 
 * signature: undefined __stdcall FUN_1000af32(void)
 * body: 1000af32-1000af4c
 */

void FUN_1000af32(void)

{
  if ((DAT_1001b530 & 1) == 0) {
    DAT_1001b530 = DAT_1001b530 | 1;
    CWnd::~CWnd((CWnd *)&DAT_1001cd38);
    return;
  }
  return;
}



/* ==== FUN_1000af4d @ 1000af4d ==== 
 * signature: undefined __stdcall FUN_1000af4d(void)
 * body: 1000af4d-1000af56
 */

void FUN_1000af4d(void)

{
  FUN_1000af57();
  FUN_1000af64();
  return;
}



/* ==== FUN_1000af57 @ 1000af57 ==== 
 * signature: undefined __stdcall FUN_1000af57(void)
 * body: 1000af57-1000af63
 */

void FUN_1000af57(void)

{
  FUN_1000b087();
  return;
}



/* ==== FUN_1000af64 @ 1000af64 ==== 
 * signature: undefined __stdcall FUN_1000af64(void)
 * body: 1000af64-1000af71
 */

void FUN_1000af64(void)

{
  FUN_10004f20(FUN_1000af72);
  return;
}



/* ==== FUN_1000af72 @ 1000af72 ==== 
 * signature: undefined __stdcall FUN_1000af72(void)
 * body: 1000af72-1000af8c
 */

void FUN_1000af72(void)

{
  if ((DAT_1001b530 & 2) == 0) {
    DAT_1001b530 = DAT_1001b530 | 2;
    CWnd::~CWnd((CWnd *)&DAT_1001cdf8);
    return;
  }
  return;
}



/* ==== FUN_1000af8d @ 1000af8d ==== 
 * signature: undefined __stdcall FUN_1000af8d(void)
 * body: 1000af8d-1000af96
 */

void FUN_1000af8d(void)

{
  FUN_1000af97();
  FUN_1000afa4();
  return;
}



/* ==== FUN_1000af97 @ 1000af97 ==== 
 * signature: undefined __stdcall FUN_1000af97(void)
 * body: 1000af97-1000afa3
 */

void FUN_1000af97(void)

{
  FUN_1000b087();
  return;
}



/* ==== FUN_1000afa4 @ 1000afa4 ==== 
 * signature: undefined __stdcall FUN_1000afa4(void)
 * body: 1000afa4-1000afb1
 */

void FUN_1000afa4(void)

{
  FUN_10004f20(FUN_1000afb2);
  return;
}



/* ==== FUN_1000afb2 @ 1000afb2 ==== 
 * signature: undefined __stdcall FUN_1000afb2(void)
 * body: 1000afb2-1000afcc
 */

void FUN_1000afb2(void)

{
  if ((DAT_1001b530 & 4) == 0) {
    DAT_1001b530 = DAT_1001b530 | 4;
    CWnd::~CWnd((CWnd *)&DAT_1001cd78);
    return;
  }
  return;
}



/* ==== FUN_1000afcd @ 1000afcd ==== 
 * signature: undefined __stdcall FUN_1000afcd(void)
 * body: 1000afcd-1000afd6
 */

void FUN_1000afcd(void)

{
  FUN_1000afd7();
  FUN_1000afe4();
  return;
}



/* ==== FUN_1000afd7 @ 1000afd7 ==== 
 * signature: undefined __stdcall FUN_1000afd7(void)
 * body: 1000afd7-1000afe3
 */

void FUN_1000afd7(void)

{
  FUN_1000b087();
  return;
}



/* ==== FUN_1000afe4 @ 1000afe4 ==== 
 * signature: undefined __stdcall FUN_1000afe4(void)
 * body: 1000afe4-1000aff1
 */

void FUN_1000afe4(void)

{
  FUN_10004f20(FUN_1000aff2);
  return;
}



/* ==== FUN_1000aff2 @ 1000aff2 ==== 
 * signature: undefined __stdcall FUN_1000aff2(void)
 * body: 1000aff2-1000b00c
 */

void FUN_1000aff2(void)

{
  if ((DAT_1001b530 & 8) == 0) {
    DAT_1001b530 = DAT_1001b530 | 8;
    CWnd::~CWnd((CWnd *)&DAT_1001cdb8);
    return;
  }
  return;
}



/* ==== CWnd::CWnd @ 1000b00d ==== 
 * signature: undefined __thiscall CWnd(CWnd * this)
 * body: 1000b00d-1000b056
 * note: Library Function - Single Match  public: __thiscall CWnd::CWnd(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CWnd::CWnd(void)
   
   Library: Visual Studio 1998 Release */

CCmdTarget * __thiscall CWnd::CWnd(CWnd *this)

{
  CCmdTarget *this_00;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(CCmdTarget **)(unaff_EBP + -0x10) = this_00;
  CCmdTarget::CCmdTarget(this_00);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined ***)this_00 = &PTR_FUN_1001500c;
  _memset(this_00 + 0x1c,0,0x20);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return this_00;
}



/* ==== FUN_1000b057 @ 1000b057 ==== 
 * signature: undefined __cdecl FUN_1000b057(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000b057-1000b060
 */

void __cdecl
FUN_1000b057(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000b061 @ 1000b061 ==== 
 * signature: undefined __stdcall FUN_1000b061(void)
 * body: 1000b061-1000b068
 */

void FUN_1000b061(void)

{
  int unaff_EBP;
  
  CCmdTarget::~CCmdTarget(*(CCmdTarget **)(unaff_EBP + -0x10));
  return;
}



/* ==== CWnd::`scalar_deleting_destructor' @ 1000b069 ==== 
 * signature: void * __thiscall `scalar_deleting_destructor'(CWnd * this, uint param_1)
 * body: 1000b069-1000b086
 * note: Library Function - Single Match  public: virtual void * __thiscall CWnd::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall CWnd::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * __thiscall CWnd::_scalar_deleting_destructor_(CWnd *this,uint param_1)

{
  ~CWnd(this);
  if ((param_1 & 1) != 0) {
    FUN_1000adf8(this);
  }
  return this;
}



/* ==== FUN_1000b087 @ 1000b087 ==== 
 * signature: CCmdTarget * __stdcall FUN_1000b087(void)
 * body: 1000b087-1000b0d9
 */

CCmdTarget * FUN_1000b087(void)

{
  undefined4 uVar1;
  CCmdTarget *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(CCmdTarget **)(unaff_EBP + -0x10) = this;
  CCmdTarget::CCmdTarget(this);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined ***)this = &PTR_FUN_1001500c;
  _memset(this + 0x1c,0,0x20);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar1 = *(undefined4 *)(unaff_EBP + -0xc);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(unaff_EBP + 8);
  *unaff_FS_OFFSET = uVar1;
  return this;
}



/* ==== FUN_1000b0da @ 1000b0da ==== 
 * signature: undefined __cdecl FUN_1000b0da(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000b0da-1000b0e3
 */

void __cdecl
FUN_1000b0da(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000b0e4 @ 1000b0e4 ==== 
 * signature: undefined __stdcall FUN_1000b0e4(void)
 * body: 1000b0e4-1000b0eb
 */

void FUN_1000b0e4(void)

{
  int unaff_EBP;
  
  CCmdTarget::~CCmdTarget(*(CCmdTarget **)(unaff_EBP + -0x10));
  return;
}



/* ==== CWnd::ModifyStyle @ 1000b0ec ==== 
 * signature: int __stdcall ModifyStyle(HWND__ * param_1, ulong param_2, ulong param_3, uint param_4)
 * body: 1000b0ec-1000b106
 * note: Library Function - Single Match  public: static int __stdcall CWnd::ModifyStyle(struct HWND__ *,unsigned long,unsigned long,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static int __stdcall CWnd::ModifyStyle(struct HWND__ *,unsigned long,unsigned
   long,unsigned int)
   
   Library: Visual Studio 1998 Release */

int CWnd::ModifyStyle(HWND__ *param_1,ulong param_2,ulong param_3,uint param_4)

{
  int iVar1;
  
  iVar1 = _AfxModifyStyle(param_1,-0x10,param_2,param_3,param_4);
  return iVar1;
}



/* ==== _AfxModifyStyle @ 1000b107 ==== 
 * signature: int __stdcall _AfxModifyStyle(HWND__ * param_1, int param_2, ulong param_3, ulong param_4, uint param_5)
 * body: 1000b107-1000b156
 * note: Library Function - Single Match  int __stdcall _AfxModifyStyle(struct HWND__ *,int,unsigned long,unsigned long,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __stdcall _AfxModifyStyle(struct HWND__ *,int,unsigned long,unsigned long,unsigned int)
   
   Library: Visual Studio 1998 Release */

int _AfxModifyStyle(HWND__ *param_1,int param_2,ulong param_3,ulong param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  uint dwNewLong;
  
  uVar1 = GetWindowLongA(param_1,param_2);
  dwNewLong = ~param_3 & uVar1 | param_4;
  if (dwNewLong == uVar1) {
    iVar2 = 0;
  }
  else {
    SetWindowLongA(param_1,param_2,dwNewLong);
    if (param_5 != 0) {
      SetWindowPos(param_1,(HWND)0x0,0,0,0,0,param_5 | 0x17);
    }
    iVar2 = 1;
  }
  return iVar2;
}



/* ==== FUN_1000b157 @ 1000b157 ==== 
 * signature: undefined4 __stdcall FUN_1000b157(void)
 * body: 1000b157-1000b21b
 */

undefined4 FUN_1000b157(void)

{
  undefined4 uVar1;
  CWnd *pCVar2;
  _AFX_THREAD_STATE *p_Var3;
  undefined4 uVar4;
  int iVar5;
  int unaff_EBP;
  _AFX_THREAD_STATE *p_Var6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffb4;
  p_Var3 = AfxGetThreadState();
  *(_AFX_THREAD_STATE **)(unaff_EBP + -0x14) = p_Var3 + 0x38;
  p_Var6 = p_Var3 + 0x38;
  puVar7 = (undefined4 *)(unaff_EBP + -0x4c);
  for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *(undefined4 *)p_Var6;
    p_Var6 = p_Var6 + 4;
    puVar7 = puVar7 + 1;
  }
  iVar5 = *(int *)(unaff_EBP + 0x10);
  uVar4 = *(undefined4 *)(unaff_EBP + 0x18);
  **(undefined4 **)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + 0xc);
  uVar1 = *(undefined4 *)(unaff_EBP + 0x14);
  *(int *)(p_Var3 + 0x3c) = iVar5;
  *(undefined4 *)(p_Var3 + 0x40) = uVar1;
  *(undefined4 *)(p_Var3 + 0x44) = uVar4;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  pCVar2 = *(CWnd **)(unaff_EBP + 8);
  if ((iVar5 == 2) && (*(int **)(pCVar2 + 0x34) != (int *)0x0)) {
    (**(code **)(**(int **)(pCVar2 + 0x34) + 0x60))(0);
  }
  if (iVar5 == 0x110) {
    _AfxPreInitDialog(pCVar2,(tagRECT *)(unaff_EBP + -0x30),(ulong *)(unaff_EBP + -0x20));
  }
  uVar4 = (**(code **)(*(int *)pCVar2 + 0x9c))(iVar5,uVar1,*(undefined4 *)(unaff_EBP + 0x18));
  *(undefined4 *)(unaff_EBP + -0x18) = uVar4;
  if (iVar5 == 0x110) {
    _AfxPostInitDialog(pCVar2,(tagRECT *)(unaff_EBP + -0x30),*(ulong *)(unaff_EBP + -0x20));
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  puVar7 = (undefined4 *)(unaff_EBP + -0x4c);
  puVar8 = *(undefined4 **)(unaff_EBP + -0x14);
  for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  uVar4 = *(undefined4 *)(unaff_EBP + -0x18);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar4;
}



/* ==== FUN_1000b21c @ 1000b21c ==== 
 * signature: undefined4 __stdcall FUN_1000b21c(void)
 * body: 1000b21c-1000b23e
 */

undefined4 FUN_1000b21c(void)

{
  int *piVar1;
  undefined4 uVar2;
  int unaff_EBP;
  
  piVar1 = (int *)FUN_1000f49d();
  uVar2 = (**(code **)(*piVar1 + 0x70))
                    (*(undefined4 *)(unaff_EBP + -0x1c),*(undefined4 *)(unaff_EBP + -0x14));
  *(undefined4 *)(unaff_EBP + -0x18) = uVar2;
  FUN_1000ac6d(*(int **)(unaff_EBP + -0x1c));
  return 0x1000b1f2;
}



/* ==== FUN_1000b23f @ 1000b23f ==== 
 * signature: undefined __cdecl FUN_1000b23f(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000b23f-1000b248
 */

void __cdecl
FUN_1000b23f(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== _AfxPreInitDialog @ 1000b249 ==== 
 * signature: void __stdcall _AfxPreInitDialog(CWnd * param_1, tagRECT * param_2, ulong * param_3)
 * body: 1000b249-1000b26b
 * note: Library Function - Single Match  void __stdcall _AfxPreInitDialog(class CWnd *,struct tagRECT *,unsigned long *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall _AfxPreInitDialog(class CWnd *,struct tagRECT *,unsigned long *)
   
   Library: Visual Studio 1998 Release */

void _AfxPreInitDialog(CWnd *param_1,tagRECT *param_2,ulong *param_3)

{
  ulong uVar1;
  
  GetWindowRect(*(HWND *)(param_1 + 0x1c),param_2);
  uVar1 = CWnd::GetExStyle(param_1);
  *param_3 = uVar1;
  return;
}



/* ==== _AfxPostInitDialog @ 1000b26c ==== 
 * signature: void __stdcall _AfxPostInitDialog(CWnd * param_1, tagRECT * param_2, ulong param_3)
 * body: 1000b26c-1000b2e6
 * note: Library Function - Single Match  void __stdcall _AfxPostInitDialog(class CWnd *,struct tagRECT const &,unsigned long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall _AfxPostInitDialog(class CWnd *,struct tagRECT const &,unsigned long)
   
   Library: Visual Studio 1998 Release */

void _AfxPostInitDialog(CWnd *param_1,tagRECT *param_2,ulong param_3)

{
  ulong uVar1;
  HWND pHVar2;
  CWnd *this;
  int iVar3;
  tagRECT local_14;
  
  if (((((param_3 & 0x10000000) == 0) &&
       (uVar1 = CWnd::GetExStyle(param_1), (uVar1 & 0x50000000) == 0)) &&
      (GetWindowRect(*(HWND *)(param_1 + 0x1c),&local_14), param_2->left == local_14.left)) &&
     (param_2->top == local_14.top)) {
    pHVar2 = GetWindow(*(HWND *)(param_1 + 0x1c),4);
    this = CWnd::FromHandle(pHVar2);
    if ((this != (CWnd *)0x0) && (iVar3 = CWnd::IsWindowEnabled(this), iVar3 != 0)) {
      return;
    }
    iVar3 = (**(code **)(*(int *)param_1 + 0xb0))();
    if (iVar3 != 0) {
      FUN_1000d68d(param_1,0);
    }
  }
  return;
}



/* ==== FUN_1000b2e7 @ 1000b2e7 ==== 
 * signature: _AFX_THREAD_STATE * __stdcall FUN_1000b2e7(void)
 * body: 1000b2e7-1000b322
 */

_AFX_THREAD_STATE * FUN_1000b2e7(void)

{
  _AFX_THREAD_STATE *p_Var1;
  LONG LVar2;
  DWORD DVar3;
  
  p_Var1 = AfxGetThreadState();
  LVar2 = GetMessageTime();
  *(LONG *)(p_Var1 + 0x48) = LVar2;
  DVar3 = GetMessagePos();
  *(int *)(p_Var1 + 0x4c) = (int)(short)DVar3;
  *(int *)(p_Var1 + 0x50) = (int)(short)(DVar3 >> 0x10);
  return p_Var1 + 0x38;
}



/* ==== FUN_1000b323 @ 1000b323 ==== 
 * signature: undefined __fastcall FUN_1000b323(int * param_1)
 * body: 1000b323-1000b33f
 */

void __fastcall FUN_1000b323(int *param_1)

{
  _AFX_THREAD_STATE *p_Var1;
  
  p_Var1 = AfxGetThreadState();
  (**(code **)(*param_1 + 0xa4))
            (*(undefined4 *)(p_Var1 + 0x3c),*(undefined4 *)(p_Var1 + 0x40),
             *(undefined4 *)(p_Var1 + 0x44));
  return;
}



/* ==== DeleteTempMap @ 1000b340 ==== 
 * signature: undefined __stdcall DeleteTempMap(void)
 * body: 1000b340-1000b355
 * note: Library Function - Multiple Matches With Same Base Name  public: static void __stdcall CDC::DeleteTempMap(void)  public: static void __stdcall CGdiObject::DeleteTempMap(void)  public: static void __stdcall CImageList::DeleteTempMap(void)  public: static void __stdcall CMenu::DeleteTempMap(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: static void __stdcall CDC::DeleteTempMap(void)
    public: static void __stdcall CGdiObject::DeleteTempMap(void)
    public: static void __stdcall CImageList::DeleteTempMap(void)
    public: static void __stdcall CMenu::DeleteTempMap(void)
   
   Library: Visual Studio 1998 Release */

void DeleteTempMap(void)

{
  CHandleMap *this;
  
  this = (CHandleMap *)FID_conflict_afxMapHGDIOBJ();
  if (this != (CHandleMap *)0x0) {
    CHandleMap::DeleteTemp(this);
    return;
  }
  return;
}



/* ==== FID_conflict:afxMapHGDIOBJ @ 1000b356 ==== 
 * signature: undefined4 __stdcall FID_conflict:afxMapHGDIOBJ(void)
 * body: 1000b356-1000b3d0
 * note: Library Function - Multiple Matches With Different Base Names  class CHandleMap * __cdecl afxMapHDC(int)  class CHandleMap * __cdecl afxMapHGDIOBJ(int)  class CHandleMap * __cdecl afxMapHIMAGELIST(int)  class CHandleMap * __cdecl afxMapHMENU(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    class CHandleMap * __cdecl afxMapHDC(int)
    class CHandleMap * __cdecl afxMapHGDIOBJ(int)
    class CHandleMap * __cdecl afxMapHIMAGELIST(int)
    class CHandleMap * __cdecl afxMapHMENU(int)
   
   Library: Visual Studio 1998 Release */

undefined4 FID_conflict_afxMapHGDIOBJ(void)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  _func_int_uint *p_Var2;
  CHandleMap *this;
  undefined4 uVar3;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  pAVar1 = AfxGetModuleThreadState();
  if ((*(int *)(pAVar1 + 0x14) == 0) && (*(int *)(unaff_EBP + 8) != 0)) {
    p_Var2 = AfxSetNewHandler(FUN_10010d03);
    this = (CHandleMap *)FUN_1000adb8(0x44);
    *(CHandleMap **)(unaff_EBP + -0x10) = this;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    if (this == (CHandleMap *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = CHandleMap::CHandleMap(this,(CRuntimeClass *)&PTR_DAT_10019680,0x1c,1);
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *(undefined4 *)(pAVar1 + 0x14) = uVar3;
    AfxSetNewHandler(p_Var2);
  }
  uVar3 = *(undefined4 *)(pAVar1 + 0x14);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar3;
}



/* ==== FUN_1000b3d1 @ 1000b3d1 ==== 
 * signature: undefined __cdecl FUN_1000b3d1(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000b3d1-1000b3da
 */

void __cdecl
FUN_1000b3d1(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000b3db @ 1000b3db ==== 
 * signature: undefined __stdcall FUN_1000b3db(void)
 * body: 1000b3db-1000b3e6
 */

void FUN_1000b3db(void)

{
  int unaff_EBP;
  
  FUN_1000adf8(*(LPVOID *)(unaff_EBP + -0x10));
  return;
}



/* ==== CWnd::FromHandle @ 1000b3e7 ==== 
 * signature: CWnd * __stdcall FromHandle(HWND__ * param_1)
 * body: 1000b3e7-1000b410
 * note: Library Function - Single Match  public: static class CWnd * __stdcall CWnd::FromHandle(struct HWND__ *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static class CWnd * __stdcall CWnd::FromHandle(struct HWND__ *)
   
   Library: Visual Studio 1998 Release */

CWnd * CWnd::FromHandle(HWND__ *param_1)

{
  CMapPtrToPtr *this;
  CObject *this_00;
  
  this = (CMapPtrToPtr *)FID_conflict_afxMapHGDIOBJ();
  this_00 = FUN_1000dd93(this,param_1);
  FUN_1000eaef(this_00,this);
  return (CWnd *)this_00;
}



/* ==== FUN_1000b411 @ 1000b411 ==== 
 * signature: void * __stdcall FUN_1000b411(void * param_1)
 * body: 1000b411-1000b441
 */

void * FUN_1000b411(void *param_1)

{
  CMapPtrToPtr *this;
  void *local_8;
  
  this = (CMapPtrToPtr *)FID_conflict_afxMapHGDIOBJ();
  local_8 = (void *)0x0;
  if (this != (CMapPtrToPtr *)0x0) {
    CMapPtrToPtr::Lookup(this,param_1,&local_8);
  }
  return local_8;
}



/* ==== CWnd::Attach @ 1000b442 ==== 
 * signature: int __thiscall Attach(CWnd * this, HWND__ * param_1)
 * body: 1000b442-1000b47f
 * note: Library Function - Single Match  public: int __thiscall CWnd::Attach(struct HWND__ *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CWnd::Attach(struct HWND__ *)
   
   Library: Visual Studio 1998 Release */

int __thiscall CWnd::Attach(CWnd *this,HWND__ *param_1)

{
  CMapPtrToPtr *this_00;
  CAssoc *pCVar1;
  
  if (param_1 != (HWND__ *)0x0) {
    this_00 = (CMapPtrToPtr *)FID_conflict_afxMapHGDIOBJ();
    *(HWND__ **)(this + 0x1c) = param_1;
    pCVar1 = FUN_1000a8e8(this_00,param_1);
    *(CWnd **)pCVar1 = this;
    FUN_1000eaef(this,this_00);
  }
  return (uint)(param_1 != (HWND__ *)0x0);
}



/* ==== CWnd::Detach @ 1000b480 ==== 
 * signature: HWND__ * __thiscall Detach(CWnd * this)
 * body: 1000b480-1000b4b7
 * note: Library Function - Single Match  public: struct HWND__ * __thiscall CWnd::Detach(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: struct HWND__ * __thiscall CWnd::Detach(void)
   
   Library: Visual Studio 1998 Release */

HWND__ * __thiscall CWnd::Detach(CWnd *this)

{
  CWnd *pCVar1;
  HWND__ *pHVar2;
  CMapPtrToPtr *this_00;
  
  pCVar1 = this + 0x1c;
  pHVar2 = *(HWND__ **)pCVar1;
  if (pHVar2 != (HWND__ *)0x0) {
    this_00 = (CMapPtrToPtr *)FID_conflict_afxMapHGDIOBJ();
    if (this_00 != (CMapPtrToPtr *)0x0) {
      CMapPtrToPtr::RemoveKey(this_00,*(void **)pCVar1);
    }
    *(int *)pCVar1 = 0;
  }
  *(undefined4 *)(this + 0x38) = 0;
  return pHVar2;
}



/* ==== FUN_1000b4b8 @ 1000b4b8 ==== 
 * signature: undefined __stdcall FUN_1000b4b8(void)
 * body: 1000b4b8-1000b4b8
 */

void FUN_1000b4b8(void)

{
  return;
}



/* ==== FUN_1000b4b9 @ 1000b4b9 ==== 
 * signature: undefined4 __stdcall FUN_1000b4b9(void * param_1, int param_2)
 * body: 1000b4b9-1000b4e8
 */

undefined4 FUN_1000b4b9(void *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if (param_2 != 0x360) {
    FUN_1000b411(param_1);
    uVar1 = FUN_1000b157();
  }
  return uVar1;
}



/* ==== FUN_1000b4e9 @ 1000b4e9 ==== 
 * signature: undefined1 * __stdcall FUN_1000b4e9(void)
 * body: 1000b4e9-1000b4ee
 */

undefined1 * FUN_1000b4e9(void)

{
  return FUN_1000b4b9;
}



/* ==== _AfxActivationWndProc @ 1000b4ef ==== 
 * signature: long __stdcall _AfxActivationWndProc(HWND__ * param_1, uint param_2, uint param_3, long param_4)
 * body: 1000b4ef-1000b61f
 * note: Library Function - Single Match  long __stdcall _AfxActivationWndProc(struct HWND__ *,unsigned int,unsigned int,long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    long __stdcall _AfxActivationWndProc(struct HWND__ *,unsigned int,unsigned int,long)
   
   Library: Visual Studio 1998 Release */

long _AfxActivationWndProc(HWND__ *param_1,uint param_2,uint param_3,long param_4)

{
  long lVar1;
  WNDPROC lpPrevWndFunc;
  CWnd *pCVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  CWnd *pCVar6;
  LRESULT LVar7;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffb0;
  lpPrevWndFunc = GetPropA(*(HWND *)(unaff_EBP + 8),"AfxOldWndProc");
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -0x18) = 1;
  iVar5 = *(int *)(unaff_EBP + 0xc);
  if (iVar5 == 6) {
    pCVar6 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0x14));
    uVar3 = *(uint *)(unaff_EBP + 0x10);
    pCVar2 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 8));
    _AfxHandleActivate(pCVar2,uVar3,pCVar6);
  }
  else if (iVar5 == 0x20) {
    uVar3 = *(uint *)(unaff_EBP + 0x14) >> 0x10;
    uVar4 = (uint)*(short *)(unaff_EBP + 0x14);
    pCVar6 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 8));
    iVar5 = _AfxHandleSetCursor(pCVar6,uVar4,uVar3);
    *(uint *)(unaff_EBP + -0x18) = (uint)(iVar5 == 0);
  }
  else if (iVar5 == 0x82) {
    SetWindowLongA(*(HWND *)(unaff_EBP + 8),-4,(LONG)lpPrevWndFunc);
    RemovePropA(*(HWND *)(unaff_EBP + 8),"AfxOldWndProc");
  }
  else if (iVar5 == 0x110) {
    pCVar6 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 8));
    _AfxPreInitDialog(pCVar6,(tagRECT *)(unaff_EBP + -0x34),(ulong *)(unaff_EBP + -0x20));
    *(undefined4 *)(unaff_EBP + -0x18) = 0;
    LVar7 = CallWindowProcA(lpPrevWndFunc,*(HWND *)(unaff_EBP + 8),*(UINT *)(unaff_EBP + 0xc),
                            *(WPARAM *)(unaff_EBP + 0x10),*(LPARAM *)(unaff_EBP + 0x14));
    *(LRESULT *)(unaff_EBP + -0x14) = LVar7;
    _AfxPostInitDialog(pCVar6,(tagRECT *)(unaff_EBP + -0x34),*(ulong *)(unaff_EBP + -0x20));
  }
  if (*(int *)(unaff_EBP + -0x18) != 0) {
    LVar7 = CallWindowProcA(lpPrevWndFunc,*(HWND *)(unaff_EBP + 8),*(UINT *)(unaff_EBP + 0xc),
                            *(WPARAM *)(unaff_EBP + 0x10),*(LPARAM *)(unaff_EBP + 0x14));
    *(LRESULT *)(unaff_EBP + -0x14) = LVar7;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  lVar1 = *(long *)(unaff_EBP + -0x14);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return lVar1;
}



/* ==== FUN_1000b620 @ 1000b620 ==== 
 * signature: undefined4 __stdcall FUN_1000b620(void)
 * body: 1000b620-1000b65b
 */

undefined4 FUN_1000b620(void)

{
  int *piVar1;
  undefined4 uVar2;
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x50) = *(undefined4 *)(unaff_EBP + 8);
  *(undefined4 *)(unaff_EBP + -0x4c) = *(undefined4 *)(unaff_EBP + 0xc);
  *(undefined4 *)(unaff_EBP + -0x48) = *(undefined4 *)(unaff_EBP + 0x10);
  *(undefined4 *)(unaff_EBP + -0x44) = *(undefined4 *)(unaff_EBP + 0x14);
  piVar1 = (int *)FUN_1000f49d();
  uVar2 = (**(code **)(*piVar1 + 0x70))(*(undefined4 *)(unaff_EBP + -0x1c),unaff_EBP + -0x50);
  *(undefined4 *)(unaff_EBP + -0x14) = uVar2;
  FUN_1000ac6d(*(int **)(unaff_EBP + -0x1c));
  return 0x1000b603;
}



/* ==== FUN_1000b65c @ 1000b65c ==== 
 * signature: undefined __cdecl FUN_1000b65c(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000b65c-1000b665
 */

void __cdecl
FUN_1000b65c(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== _AfxHandleActivate @ 1000b666 ==== 
 * signature: void __stdcall _AfxHandleActivate(CWnd * param_1, uint param_2, CWnd * param_3)
 * body: 1000b666-1000b6c6
 * note: Library Function - Single Match  void __stdcall _AfxHandleActivate(class CWnd *,unsigned int,class CWnd *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall _AfxHandleActivate(class CWnd *,unsigned int,class CWnd *)
   
   Library: Visual Studio 1998 Release */

void _AfxHandleActivate(CWnd *param_1,uint param_2,CWnd *param_3)

{
  ulong uVar1;
  CWnd *pCVar2;
  CWnd *pCVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = CWnd::GetExStyle(param_1);
  if ((uVar1 & 0x40000000) == 0) {
    pCVar2 = CWnd::GetTopLevelParent(param_1);
    pCVar3 = CWnd::GetTopLevelParent(param_3);
    if (pCVar3 != pCVar2) {
      local_c = *(undefined4 *)(param_1 + 0x1c);
      local_8 = 0;
      if (param_3 != (CWnd *)0x0) {
        local_8 = *(undefined4 *)(param_3 + 0x1c);
      }
      SendMessageA(*(HWND *)(pCVar2 + 0x1c),0x36e,param_2,(LPARAM)&local_c);
    }
  }
  return;
}



/* ==== _AfxHandleSetCursor @ 1000b6c7 ==== 
 * signature: int __stdcall _AfxHandleSetCursor(CWnd * param_1, uint param_2, uint param_3)
 * body: 1000b6c7-1000b73c
 * note: Library Function - Single Match  int __stdcall _AfxHandleSetCursor(class CWnd *,unsigned int,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __stdcall _AfxHandleSetCursor(class CWnd *,unsigned int,unsigned int)
   
   Library: Visual Studio 1998 Release */

int _AfxHandleSetCursor(CWnd *param_1,uint param_2,uint param_3)

{
  CWnd *pCVar1;
  HWND pHVar2;
  CWnd *pCVar3;
  int iVar4;
  
  if (((param_2 == 0xfffffffe) && (((param_3 == 0x201 || (param_3 == 0x207)) || (param_3 == 0x204)))
      ) && (pCVar1 = CWnd::GetTopLevelParent(param_1), pCVar1 != (CWnd *)0x0)) {
    pHVar2 = GetLastActivePopup(*(HWND *)(pCVar1 + 0x1c));
    pCVar1 = CWnd::FromHandle(pHVar2);
    if (pCVar1 != (CWnd *)0x0) {
      pHVar2 = GetForegroundWindow();
      pCVar3 = CWnd::FromHandle(pHVar2);
      if ((pCVar3 != pCVar1) && (iVar4 = CWnd::IsWindowEnabled(pCVar1), iVar4 != 0)) {
        SetForegroundWindow(*(HWND *)(pCVar1 + 0x1c));
        return 1;
      }
    }
  }
  return 0;
}



/* ==== FUN_1000b73d @ 1000b73d ==== 
 * signature: long __stdcall FUN_1000b73d(HWND__ * param_1, uint param_2, HDC__ * param_3, HWND__ * param_4)
 * body: 1000b73d-1000b7b8
 */

long FUN_1000b73d(HWND__ *param_1,uint param_2,HDC__ *param_3,HWND__ *param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  
  iVar1 = FUN_10012c27();
  if (((*(HBRUSH__ **)(iVar1 + 4) != (HBRUSH__ *)0x0) &&
      ((((param_2 == 0x135 || (param_2 == 0x136)) || (param_2 == 0x138)) ||
       ((param_2 == 0x137 || (param_2 == 0x134)))))) &&
     (iVar2 = CWnd::GrayCtlColor(param_3,param_4,param_2 - 0x132,*(HBRUSH__ **)(iVar1 + 4),
                                 *(ulong *)(iVar1 + 8)), iVar2 != 0)) {
    return *(long *)(iVar1 + 4);
  }
  lVar3 = _AfxActivationWndProc(param_1,param_2,(uint)param_3,(long)param_4);
  return lVar3;
}



/* ==== FUN_1000b7b9 @ 1000b7b9 ==== 
 * signature: undefined __stdcall FUN_1000b7b9(HWND__ * param_1)
 * body: 1000b7b9-1000b8be
 */

void FUN_1000b7b9(HWND__ *param_1)

{
  CWnd *this;
  _AFX_THREAD_STATE *p_Var1;
  LONG *pLVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  LONG LVar7;
  HANDLE hData;
  HANDLE pvVar8;
  code *dwNewLong;
  
  p_Var1 = AfxGetThreadState();
  this = *(CWnd **)(p_Var1 + 0x14);
  if (this == (CWnd *)0x0) {
    hData = (HANDLE)GetWindowLongA(param_1,-4);
    if (hData != (HANDLE)0x0) {
      SetPropA(param_1,"AfxOldWndProc",hData);
      pvVar8 = GetPropA(param_1,"AfxOldWndProc");
      if (pvVar8 == hData) {
        dwNewLong = FUN_1000b73d;
        if (*(int *)(p_Var1 + 0x28) == 0) {
          dwNewLong = _AfxActivationWndProc;
        }
        SetWindowLongA(param_1,-4,(LONG)dwNewLong);
      }
    }
  }
  else {
    CWnd::Attach(this,param_1);
    iVar5 = *(int *)this;
    (**(code **)(iVar5 + 0x54))();
    pLVar2 = (LONG *)(**(code **)(iVar5 + 0x84))();
    puVar3 = (undefined1 *)GetWindowLongA(param_1,-4);
    puVar4 = FUN_1000b4e9();
    iVar5 = FUN_10011bf8();
    if (*(char *)(iVar5 + 0x14) == '\0') {
      iVar5 = FUN_10012c27();
      if (*(int *)(iVar5 + 0x20) != 0) {
        iVar6 = FUN_1000b157();
        if (iVar6 != 0) {
          (**(code **)(iVar5 + 0x20))(param_1,iVar6);
        }
      }
    }
    if (puVar3 != puVar4) {
      puVar3 = FUN_1000b4e9();
      LVar7 = SetWindowLongA(param_1,-4,(LONG)puVar3);
      *pLVar2 = LVar7;
    }
    *(undefined4 *)(p_Var1 + 0x14) = 0;
  }
  return;
}



/* ==== FUN_1000b8bf @ 1000b8bf ==== 
 * signature: LRESULT __stdcall FUN_1000b8bf(int param_1, HWND__ * param_2, int * param_3)
 * body: 1000b8bf-1000b981
 */

LRESULT FUN_1000b8bf(int param_1,HWND__ *param_2,int *param_3)

{
  _AFX_THREAD_STATE *p_Var1;
  LRESULT LVar2;
  int iVar3;
  int iVar4;
  DWORD dwThreadId;
  HHOOK pHVar5;
  
  p_Var1 = AfxGetThreadState();
  if (param_1 == 3) {
    iVar4 = *param_3;
    if ((*(int *)(p_Var1 + 0x14) != 0) ||
       (((*(byte *)(iVar4 + 0x23) & 0x40) == 0 &&
        (iVar3 = FUN_10011bf8(), *(char *)(iVar3 + 0x14) == '\0')))) {
      *(uint *)(p_Var1 + 0x28) = (uint)(*(int *)(iVar4 + 0x28) == 0x8002);
      if (DAT_1001d12c == 0) {
        FUN_1000b7b9(param_2);
      }
      else {
        *(HWND__ **)(p_Var1 + 0x24) = param_2;
        dwThreadId = GetCurrentThreadId();
        pHVar5 = SetWindowsHookExA(4,FUN_1000b982,(HINSTANCE)0x0,dwThreadId);
        *(HHOOK *)(p_Var1 + 0x2c) = pHVar5;
        if (pHVar5 == (HHOOK)0x0) {
          return 1;
        }
      }
    }
    p_Var1 = p_Var1 + 0x30;
    LVar2 = CallNextHookEx(*(HHOOK *)p_Var1,3,(WPARAM)param_2,(LPARAM)param_3);
    iVar4 = FUN_10011bf8();
    if (*(char *)(iVar4 + 0x14) != '\0') {
      UnhookWindowsHookEx(*(HHOOK *)p_Var1);
      *(undefined4 *)p_Var1 = 0;
    }
  }
  else {
    LVar2 = CallNextHookEx(*(HHOOK *)(p_Var1 + 0x30),param_1,(WPARAM)param_2,(LPARAM)param_3);
  }
  return LVar2;
}



/* ==== FUN_1000b982 @ 1000b982 ==== 
 * signature: LRESULT __stdcall FUN_1000b982(int param_1, WPARAM param_2, int param_3)
 * body: 1000b982-1000b9d4
 */

LRESULT FUN_1000b982(int param_1,WPARAM param_2,int param_3)

{
  _AFX_THREAD_STATE *p_Var1;
  LRESULT LVar2;
  
  p_Var1 = AfxGetThreadState();
  if ((param_1 < 0) || (*(int *)(p_Var1 + 0x24) != *(int *)(param_3 + 0xc))) {
    LVar2 = CallNextHookEx(*(HHOOK *)(p_Var1 + 0x2c),param_1,param_2,param_3);
  }
  else {
    UnhookWindowsHookEx(*(HHOOK *)(p_Var1 + 0x2c));
    *(undefined4 *)(p_Var1 + 0x2c) = 0;
    FUN_1000b7b9(*(HWND__ **)(param_3 + 0xc));
    LVar2 = 0;
    *(undefined4 *)(p_Var1 + 0x24) = 0;
  }
  return LVar2;
}



/* ==== FUN_1000b9d5 @ 1000b9d5 ==== 
 * signature: undefined __stdcall FUN_1000b9d5(int param_1)
 * body: 1000b9d5-1000ba19
 */

void FUN_1000b9d5(int param_1)

{
  _AFX_THREAD_STATE *p_Var1;
  DWORD dwThreadId;
  HHOOK pHVar2;
  
  p_Var1 = AfxGetThreadState();
  if (*(int *)(p_Var1 + 0x14) != param_1) {
    if (*(int *)(p_Var1 + 0x30) == 0) {
      dwThreadId = GetCurrentThreadId();
      pHVar2 = SetWindowsHookExA(5,FUN_1000b8bf,(HINSTANCE)0x0,dwThreadId);
      *(HHOOK *)(p_Var1 + 0x30) = pHVar2;
      if (pHVar2 == (HHOOK)0x0) {
        FUN_1000a53e();
      }
    }
    *(int *)(p_Var1 + 0x14) = param_1;
  }
  return;
}



/* ==== FUN_1000ba1a @ 1000ba1a ==== 
 * signature: bool __stdcall FUN_1000ba1a(void)
 * body: 1000ba1a-1000ba68
 */

bool FUN_1000ba1a(void)

{
  _AFX_THREAD_STATE *p_Var1;
  int iVar2;
  
  p_Var1 = AfxGetThreadState();
  iVar2 = FUN_10011bf8();
  if ((*(char *)(iVar2 + 0x14) != '\0') && (*(HHOOK *)(p_Var1 + 0x30) != (HHOOK)0x0)) {
    UnhookWindowsHookEx(*(HHOOK *)(p_Var1 + 0x30));
    *(undefined4 *)(p_Var1 + 0x30) = 0;
  }
  if (*(HHOOK *)(p_Var1 + 0x2c) != (HHOOK)0x0) {
    UnhookWindowsHookEx(*(HHOOK *)(p_Var1 + 0x2c));
    *(undefined4 *)(p_Var1 + 0x2c) = 0;
  }
  iVar2 = *(int *)(p_Var1 + 0x14);
  if (iVar2 != 0) {
    *(undefined4 *)(p_Var1 + 0x14) = 0;
  }
  return iVar2 == 0;
}



/* ==== CWnd::CreateEx @ 1000ba69 ==== 
 * signature: int __thiscall CreateEx(CWnd * this, ulong param_1, char * param_2, char * param_3, ulong param_4, int param_5, int param_6, int param_7, int param_8, HWND__ * param_9, HMENU__ * param_10, void * param_11)
 * body: 1000ba69-1000bb2e
 * note: Library Function - Single Match  public: int __thiscall CWnd::CreateEx(unsigned long,char const *,char const *,unsigned long,int,int,int,int,struct HWND__ *,struct HMENU__ *,void *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CWnd::CreateEx(unsigned long,char const *,char const *,unsigned
   long,int,int,int,int,struct HWND__ *,struct HMENU__ *,void *)
   
   Library: Visual Studio 1998 Release */

int __thiscall
CWnd::CreateEx(CWnd *this,ulong param_1,char *param_2,char *param_3,ulong param_4,int param_5,
              int param_6,int param_7,int param_8,HWND__ *param_9,HMENU__ *param_10,void *param_11)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  HWND pHVar5;
  undefined3 extraout_var;
  void *local_34;
  HINSTANCE local_30;
  HMENU__ *local_2c;
  HWND__ *local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  ulong local_14;
  char *local_10;
  char *local_c;
  ulong local_8;
  
  local_8 = param_1;
  local_c = param_2;
  local_10 = param_3;
  local_14 = param_4;
  local_18 = param_5;
  local_1c = param_6;
  local_20 = param_7;
  local_24 = param_8;
  local_28 = param_9;
  local_2c = param_10;
  iVar2 = FUN_10011bf8();
  local_30 = *(HINSTANCE *)(iVar2 + 8);
  local_34 = param_11;
  iVar2 = *(int *)this;
  iVar3 = (**(code **)(iVar2 + 0x60))(&local_34);
  if (iVar3 == 0) {
    (**(code **)(iVar2 + 0xa8))();
    uVar4 = 0;
  }
  else {
    FUN_1000b9d5((int)this);
    pHVar5 = CreateWindowExA(local_8,local_c,local_10,local_14,local_18,local_1c,local_20,local_24,
                             local_28,local_2c,local_30,local_34);
    bVar1 = FUN_1000ba1a();
    if (CONCAT31(extraout_var,bVar1) == 0) {
      (**(code **)(iVar2 + 0xa8))();
    }
    uVar4 = (uint)(pHVar5 != (HWND)0x0);
  }
  return uVar4;
}



/* ==== FUN_1000bb2f @ 1000bb2f ==== 
 * signature: undefined4 __stdcall FUN_1000bb2f(int param_1)
 * body: 1000bb2f-1000bb68
 */

undefined4 FUN_1000bb2f(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x28) == 0) {
    iVar1 = FUN_10011bf8();
    iVar2 = 1;
    if ((*(byte *)(iVar1 + 0x18) & 1) == 0) {
      iVar2 = FUN_1000dac0(1);
    }
    if (iVar2 == 0) {
      return 0;
    }
    *(char **)(param_1 + 0x28) = "AfxWnd40s";
  }
  return 1;
}



/* ==== FUN_1000bb69 @ 1000bb69 ==== 
 * signature: undefined __thiscall FUN_1000bb69(void * this, char * param_1, char * param_2, uint param_3, int * param_4, int param_5, HMENU__ * param_6, void * param_7)
 * body: 1000bb69-1000bbb7
 */

void __thiscall
FUN_1000bb69(void *this,char *param_1,char *param_2,uint param_3,int *param_4,int param_5,
            HMENU__ *param_6,void *param_7)

{
  HWND__ *pHVar1;
  
  if (param_5 == 0) {
    pHVar1 = (HWND__ *)0x0;
  }
  else {
    pHVar1 = *(HWND__ **)(param_5 + 0x1c);
  }
  CWnd::CreateEx(this,0,param_1,param_2,param_3 | 0x40000000,*param_4,param_4[1],
                 param_4[2] - *param_4,param_4[3] - param_4[1],pHVar1,param_6,param_7);
  return;
}



/* ==== CWnd::~CWnd @ 1000bbb8 ==== 
 * signature: void __thiscall ~CWnd(CWnd * this)
 * body: 1000bbb8-1000bc3a
 * note: Library Function - Single Match  public: virtual __thiscall CWnd::~CWnd(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall CWnd::~CWnd(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWnd::~CWnd(CWnd *this)

{
  int *piVar1;
  int iVar2;
  CWnd *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(CWnd **)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined ***)extraout_ECX = &PTR_FUN_1001500c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if ((((*(int *)(extraout_ECX + 0x1c) != 0) && (extraout_ECX != (CWnd *)&DAT_1001cd38)) &&
      (extraout_ECX != (CWnd *)&DAT_1001cdf8)) &&
     ((extraout_ECX != (CWnd *)&DAT_1001cd78 && (extraout_ECX != (CWnd *)&DAT_1001cdb8)))) {
    FUN_1000bd83(extraout_ECX);
  }
  piVar1 = *(int **)(*(int *)(unaff_EBP + -0x10) + 0x34);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(1);
  }
  iVar2 = *(int *)(*(int *)(unaff_EBP + -0x10) + 0x38);
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0x24) == *(int *)(unaff_EBP + -0x10))) {
    *(undefined4 *)(iVar2 + 0x24) = 0;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1000bc45();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_1000bc3b @ 1000bc3b ==== 
 * signature: undefined __cdecl FUN_1000bc3b(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000bc3b-1000bc44
 */

void __cdecl
FUN_1000bc3b(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000bc45 @ 1000bc45 ==== 
 * signature: undefined __stdcall FUN_1000bc45(void)
 * body: 1000bc45-1000bc4c
 */

void FUN_1000bc45(void)

{
  int unaff_EBP;
  
  CCmdTarget::~CCmdTarget(*(CCmdTarget **)(unaff_EBP + -0x10));
  return;
}



/* ==== CWnd::OnNcDestroy @ 1000bc4d ==== 
 * signature: void __thiscall OnNcDestroy(CWnd * this)
 * body: 1000bc4d-1000bd6d
 * note: Library Function - Single Match  protected: void __thiscall CWnd::OnNcDestroy(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CWnd::OnNcDestroy(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWnd::OnNcDestroy(CWnd *this)

{
  CWnd *pCVar1;
  int iVar2;
  int iVar3;
  _AFX_THREAD_STATE *p_Var4;
  LONG LVar5;
  LONG LVar6;
  int *piVar7;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  iVar2 = FUN_1000f49d();
  if (iVar2 == 0) goto LAB_1000bca0;
  if (*(CWnd **)(iVar2 + 0x1c) == this) {
    iVar3 = FUN_10011bf8();
    if (*(char *)(iVar3 + 0x14) == '\0') {
      iVar3 = FUN_10011bf8();
      if (*(int *)(iVar3 + 4) == iVar2) {
        iVar3 = AfxOleCanExitApp();
        if (iVar3 == 0) goto LAB_1000bc8d;
      }
      FUN_100137bc(0);
    }
LAB_1000bc8d:
    *(undefined4 *)(iVar2 + 0x1c) = 0;
  }
  if (*(CWnd **)(iVar2 + 0x20) == this) {
    *(undefined4 *)(iVar2 + 0x20) = 0;
  }
LAB_1000bca0:
  if (*(int **)(this + 0x30) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x30) + 0x54))();
    *(undefined4 *)(this + 0x30) = 0;
  }
  if (*(int **)(this + 0x34) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x34) + 4))(1);
  }
  *(undefined4 *)(this + 0x34) = 0;
  if (((byte)this[0x24] & 1) != 0) {
    p_Var4 = AfxGetThreadState();
    iVar2 = *(int *)(p_Var4 + 0xd0);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x1c) != 0)) {
      _memset(&local_2c,0,0x28);
      local_24 = *(undefined4 *)(this + 0x1c);
      local_2c = 0x28;
      local_28 = 1;
      local_20 = local_24;
      SendMessageA(*(HWND *)(iVar2 + 0x1c),0x405,0,(LPARAM)&local_2c);
    }
  }
  pCVar1 = this + 0x1c;
  LVar5 = GetWindowLongA(*(HWND *)pCVar1,-4);
  FUN_1000b323((int *)this);
  LVar6 = GetWindowLongA(*(HWND *)pCVar1,-4);
  if (LVar6 == LVar5) {
    piVar7 = (int *)(**(code **)(*(int *)this + 0x84))();
    if (*piVar7 != 0) {
      SetWindowLongA(*(HWND *)pCVar1,-4,*piVar7);
    }
  }
  Detach(this);
  (**(code **)(*(int *)this + 0xa8))();
  return;
}



/* ==== FUN_1000bd6e @ 1000bd6e ==== 
 * signature: undefined __stdcall FUN_1000bd6e(void)
 * body: 1000bd6e-1000bd6e
 */

void FUN_1000bd6e(void)

{
  return;
}



/* ==== FUN_1000bd6f @ 1000bd6f ==== 
 * signature: undefined __fastcall FUN_1000bd6f(int * param_1)
 * body: 1000bd6f-1000bd82
 */

void __fastcall FUN_1000bd6f(int *param_1)

{
  if (param_1[7] != 0) {
    (**(code **)(*param_1 + 0x5c))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x1000bd7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xa8))();
  return;
}



/* ==== FUN_1000bd83 @ 1000bd83 ==== 
 * signature: BOOL __fastcall FUN_1000bd83(CWnd * param_1)
 * body: 1000bd83-1000bddc
 */

BOOL __fastcall FUN_1000bd83(CWnd *param_1)

{
  CWnd *pCVar1;
  BOOL BVar2;
  CMapPtrToPtr *this;
  int iVar3;
  void *local_4;
  
  pCVar1 = param_1 + 0x1c;
  if (*(int *)pCVar1 == 0) {
    BVar2 = 0;
  }
  else {
    this = (CMapPtrToPtr *)FID_conflict_afxMapHGDIOBJ();
    iVar3 = CMapPtrToPtr::Lookup(this,*(void **)pCVar1,&local_4);
    if (*(int **)(param_1 + 0x38) == (int *)0x0) {
      BVar2 = DestroyWindow(*(HWND *)pCVar1);
    }
    else {
      BVar2 = (**(code **)(**(int **)(param_1 + 0x38) + 0x54))();
    }
    if (iVar3 == 0) {
      CWnd::Detach(param_1);
    }
  }
  return BVar2;
}



/* ==== CWnd::DefWindowProcA @ 1000bddd ==== 
 * signature: long __thiscall DefWindowProcA(CWnd * this, uint param_1, uint param_2, long param_3)
 * body: 1000bddd-1000be25
 * note: Library Function - Single Match  protected: virtual long __thiscall CWnd::DefWindowProcA(unsigned int,unsigned int,long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: virtual long __thiscall CWnd::DefWindowProcA(unsigned int,unsigned int,long)
   
   Library: Visual Studio 1998 Release */

long __thiscall CWnd::DefWindowProcA(CWnd *this,uint param_1,uint param_2,long param_3)

{
  int *piVar1;
  LRESULT LVar2;
  WNDPROC lpPrevWndFunc;
  
  lpPrevWndFunc = *(WNDPROC *)(this + 0x28);
  if (lpPrevWndFunc == (WNDPROC)0x0) {
    piVar1 = (int *)(**(code **)(*(int *)this + 0x84))();
    lpPrevWndFunc = (WNDPROC)*piVar1;
    if (lpPrevWndFunc == (WNDPROC)0x0) {
      LVar2 = ::DefWindowProcA(*(HWND *)(this + 0x1c),param_1,param_2,param_3);
      return LVar2;
    }
  }
  LVar2 = CallWindowProcA(lpPrevWndFunc,*(HWND *)(this + 0x1c),param_1,param_2,param_3);
  return LVar2;
}



/* ==== FUN_1000be26 @ 1000be26 ==== 
 * signature: int __fastcall FUN_1000be26(int param_1)
 * body: 1000be26-1000be29
 */

int __fastcall FUN_1000be26(int param_1)

{
  return param_1 + 0x28;
}



/* ==== FUN_1000be2a @ 1000be2a ==== 
 * signature: undefined4 __thiscall FUN_1000be2a(void * this, undefined4 param_1)
 * body: 1000be2a-1000be45
 */

undefined4 __thiscall FUN_1000be2a(void *this,undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_10011c14();
  if (*(code **)(iVar1 + 4) != (code *)0x0) {
    (**(code **)(iVar1 + 4))(param_1,this);
  }
  return 0;
}



/* ==== CWnd::CancelToolTips @ 1000be46 ==== 
 * signature: void __stdcall CancelToolTips(int param_1)
 * body: 1000be46-1000be9c
 * note: Library Function - Single Match  public: static void __stdcall CWnd::CancelToolTips(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static void __stdcall CWnd::CancelToolTips(int)
   
   Library: Visual Studio 1998 Release */

void CWnd::CancelToolTips(int param_1)

{
  HWND hWnd;
  int *piVar1;
  SHORT SVar2;
  _AFX_THREAD_STATE *p_Var3;
  
  p_Var3 = AfxGetThreadState();
  if ((*(int *)(p_Var3 + 0xd0) != 0) &&
     (hWnd = *(HWND *)(*(int *)(p_Var3 + 0xd0) + 0x1c), hWnd != (HWND)0x0)) {
    SendMessageA(hWnd,0x401,0,0);
  }
  piVar1 = *(int **)(p_Var3 + 0x108);
  if ((param_1 != 0) && (piVar1 != (int *)0x0)) {
    SVar2 = GetKeyState(1);
    if (-1 < SVar2) {
      (**(code **)(*piVar1 + 0xe0))(0xffffffff);
    }
  }
  return;
}



/* ==== FUN_1000be9d @ 1000be9d ==== 
 * signature: uint __thiscall FUN_1000be9d(void * this, LONG param_1, LONG param_2, int param_3)
 * body: 1000be9d-1000bf0b
 */

uint __thiscall FUN_1000be9d(void *this,LONG param_1,LONG param_2,int param_3)

{
  tagPOINT tVar1;
  HWND__ *hWnd;
  uint uVar2;
  uint uVar3;
  
  tVar1.y = param_2;
  tVar1.x = param_1;
  hWnd = _AfxChildWindowFromPoint(*(HWND__ **)((int)this + 0x1c),tVar1);
  if (hWnd == (HWND__ *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = GetDlgCtrlID(hWnd);
    uVar2 = uVar2 & 0xffff;
    if (param_3 != 0) {
      *(undefined4 *)(param_3 + 8) = *(undefined4 *)((int)this + 0x1c);
      *(HWND__ **)(param_3 + 0xc) = hWnd;
      *(byte *)(param_3 + 4) = *(byte *)(param_3 + 4) | 1;
      *(undefined4 *)(param_3 + 0x24) = 0xffffffff;
      uVar3 = SendMessageA(hWnd,0x87,0,0);
      if ((uVar3 & 0x2000) == 0) {
        *(uint *)(param_3 + 4) = *(uint *)(param_3 + 4) | 0x80000002;
      }
    }
  }
  return uVar2;
}



/* ==== CWnd::GetWindowTextA @ 1000bf0c ==== 
 * signature: void __thiscall GetWindowTextA(CWnd * this, CString * param_1)
 * body: 1000bf0c-1000bf53
 * note: Library Function - Single Match  public: void __thiscall CWnd::GetWindowTextA(class CString &)const   Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CWnd::GetWindowTextA(class CString &)const 
   
   Library: Visual Studio 1998 Release */

void __thiscall CWnd::GetWindowTextA(CWnd *this,CString *param_1)

{
  int iVar1;
  char *lpString;
  int nMaxCount;
  
  if (*(int **)(this + 0x38) == (int *)0x0) {
    iVar1 = GetWindowTextLengthA(*(HWND *)(this + 0x1c));
    nMaxCount = iVar1 + 1;
    lpString = CString::GetBufferSetLength(param_1,iVar1);
    ::GetWindowTextA(*(HWND *)(this + 0x1c),lpString,nMaxCount);
    CString::ReleaseBuffer(param_1,-1);
  }
  else {
    (**(code **)(**(int **)(this + 0x38) + 0x8c))(param_1);
  }
  return;
}



/* ==== CWnd::OnDrawItem @ 1000bf54 ==== 
 * signature: void __thiscall OnDrawItem(CWnd * this, int param_1, tagDRAWITEMSTRUCT * param_2)
 * body: 1000bf54-1000bf90
 * note: Library Function - Single Match  protected: void __thiscall CWnd::OnDrawItem(int,struct tagDRAWITEMSTRUCT *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CWnd::OnDrawItem(int,struct tagDRAWITEMSTRUCT *)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWnd::OnDrawItem(CWnd *this,int param_1,tagDRAWITEMSTRUCT *param_2)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)param_2 == 1) {
    piVar1 = FUN_1000fc90(*(void **)(param_2 + 0x14));
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))(param_2);
      return;
    }
  }
  else {
    iVar2 = FUN_1000cf33();
    if (iVar2 != 0) {
      return;
    }
  }
  FUN_1000b323((int *)this);
  return;
}



/* ==== CWnd::OnCompareItem @ 1000bf91 ==== 
 * signature: int __thiscall OnCompareItem(CWnd * this, int param_1, tagCOMPAREITEMSTRUCT * param_2)
 * body: 1000bf91-1000bfbf
 * note: Library Function - Single Match  protected: int __thiscall CWnd::OnCompareItem(int,struct tagCOMPAREITEMSTRUCT *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: int __thiscall CWnd::OnCompareItem(int,struct tagCOMPAREITEMSTRUCT *)
   
   Library: Visual Studio 1998 Release */

int __thiscall CWnd::OnCompareItem(CWnd *this,int param_1,tagCOMPAREITEMSTRUCT *param_2)

{
  int iVar1;
  undefined4 local_4;
  
  iVar1 = FUN_1000cf33();
  if (iVar1 == 0) {
    local_4 = FUN_1000b323((int *)this);
  }
  return local_4;
}



/* ==== FUN_1000bfc0 @ 1000bfc0 ==== 
 * signature: undefined __fastcall FUN_1000bfc0(int * param_1)
 * body: 1000bfc0-1000bfdf
 */

void __fastcall FUN_1000bfc0(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_1000cf33();
  if (iVar1 == 0) {
    FUN_1000b323(param_1);
  }
  return;
}



/* ==== FUN_1000bfe0 @ 1000bfe0 ==== 
 * signature: undefined4 __thiscall FUN_1000bfe0(void * this, undefined4 param_1, void * param_2)
 * body: 1000bfe0-1000c00f
 */

undefined4 __thiscall FUN_1000bfe0(void *this,undefined4 param_1,void *param_2)

{
  int iVar1;
  undefined4 local_4;
  
  if ((param_2 == (void *)0x0) || (iVar1 = FUN_1000cf10(param_2,&local_4), iVar1 == 0)) {
    local_4 = FUN_1000b323(this);
  }
  return local_4;
}



/* ==== FUN_1000c010 @ 1000c010 ==== 
 * signature: undefined4 __thiscall FUN_1000c010(void * this, undefined4 param_1, void * param_2)
 * body: 1000c010-1000c03f
 */

undefined4 __thiscall FUN_1000c010(void *this,undefined4 param_1,void *param_2)

{
  int iVar1;
  undefined4 local_4;
  
  if ((param_2 == (void *)0x0) || (iVar1 = FUN_1000cf10(param_2,&local_4), iVar1 == 0)) {
    local_4 = FUN_1000b323(this);
  }
  return local_4;
}



/* ==== FUN_1000c040 @ 1000c040 ==== 
 * signature: undefined __thiscall FUN_1000c040(void * this, undefined4 param_1, int * param_2)
 * body: 1000c040-1000c0af
 */

void __thiscall FUN_1000c040(void *this,undefined4 param_1,int *param_2)

{
  _AFX_THREAD_STATE *p_Var1;
  HMENU pHVar2;
  int iVar3;
  int *piVar4;
  CWnd *this_00;
  
  if (*param_2 == 1) {
    p_Var1 = AfxGetThreadState();
    if (*(HWND *)(p_Var1 + 0x54) == *(HWND *)((int)this + 0x1c)) {
      pHVar2 = *(HMENU *)(p_Var1 + 0x58);
    }
    else {
      pHVar2 = GetMenu(*(HWND *)((int)this + 0x1c));
    }
    iVar3 = FromHandle(pHVar2);
    piVar4 = FUN_1000c0b0(iVar3,param_2[2]);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x18))(param_2);
    }
  }
  else {
    this_00 = CWnd::GetDescendantWindow(*(HWND__ **)((int)this + 0x1c),param_2[1],1);
    if ((this_00 != (CWnd *)0x0) && (iVar3 = FUN_1000cf10(this_00,0), iVar3 != 0)) {
      return;
    }
  }
  FUN_1000b323(this);
  return;
}



/* ==== FUN_1000c0b0 @ 1000c0b0 ==== 
 * signature: void * __cdecl FUN_1000c0b0(int param_1, UINT param_2)
 * body: 1000c0b0-1000c110
 */

void * __cdecl FUN_1000c0b0(int param_1,UINT param_2)

{
  int iVar1;
  HMENU pHVar2;
  int iVar3;
  void *pvVar4;
  UINT UVar5;
  int nPos;
  undefined4 *puVar6;
  
  nPos = 0;
  puVar6 = (undefined4 *)(param_1 + 4);
  iVar1 = GetMenuItemCount((HMENU)*puVar6);
  do {
    if (iVar1 <= nPos) {
      return (void *)0x0;
    }
    pHVar2 = GetSubMenu((HMENU)*puVar6,nPos);
    iVar3 = FromHandle(pHVar2);
    if (iVar3 == 0) {
      UVar5 = GetMenuItemID((HMENU)*puVar6,nPos);
      if (UVar5 == param_2) {
        pvVar4 = FUN_1000fc90((void *)*puVar6);
        return pvVar4;
      }
    }
    else {
      pvVar4 = FUN_1000c0b0(iVar3,param_2);
      if (pvVar4 != (void *)0x0) {
        return pvVar4;
      }
    }
    nPos = nPos + 1;
  } while( true );
}



/* ==== AfxRegisterClass @ 1000c111 ==== 
 * signature: int __stdcall AfxRegisterClass(tagWNDCLASSA * param_1)
 * body: 1000c111-1000c1aa
 * note: Library Function - Single Match  int __stdcall AfxRegisterClass(struct tagWNDCLASSA *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __stdcall AfxRegisterClass(struct tagWNDCLASSA *)
   
   Library: Visual Studio 1998 Release */

int AfxRegisterClass(tagWNDCLASSA *param_1)

{
  WNDCLASSA *lpWndClass;
  ATOM AVar1;
  BOOL BVar2;
  int iVar3;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  lpWndClass = *(WNDCLASSA **)(unaff_EBP + 8);
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffb8;
  BVar2 = GetClassInfoA(lpWndClass->hInstance,lpWndClass->lpszClassName,
                        (LPWNDCLASSA)(unaff_EBP + -0x48));
  if (BVar2 == 0) {
    AVar1 = RegisterClassA(lpWndClass);
    if (AVar1 == 0) {
      iVar3 = 0;
      goto LAB_1000c198;
    }
    iVar3 = FUN_10011bf8();
    if (*(char *)(iVar3 + 0x14) != '\0') {
      AfxLockGlobals(1);
      *(undefined4 *)(unaff_EBP + -4) = 0;
      iVar3 = FUN_10011bf8();
      lstrcatA((LPSTR)(iVar3 + 0x34),lpWndClass->lpszClassName);
      *(undefined1 *)(unaff_EBP + -0x12) = 10;
      *(undefined1 *)(unaff_EBP + -0x11) = 0;
      lstrcatA((LPSTR)(iVar3 + 0x34),(LPCSTR)(unaff_EBP + -0x12));
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      AfxUnlockGlobals(1);
    }
  }
  iVar3 = 1;
LAB_1000c198:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return iVar3;
}



/* ==== FUN_1000c1ab @ 1000c1ab ==== 
 * signature: undefined4 __stdcall FUN_1000c1ab(void)
 * body: 1000c1ab-1000c1c0
 */

undefined4 FUN_1000c1ab(void)

{
  AfxUnlockGlobals(1);
  __CxxThrowException_8(0,0);
  return 0x1000c185;
}



/* ==== FUN_1000c1c1 @ 1000c1c1 ==== 
 * signature: undefined __cdecl FUN_1000c1c1(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000c1c1-1000c1ca
 */

void __cdecl
FUN_1000c1c1(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000c1cb @ 1000c1cb ==== 
 * signature: undefined __thiscall FUN_1000c1cb(void * this, undefined4 param_1, undefined4 param_2)
 * body: 1000c1cb-1000c209
 */

void __thiscall FUN_1000c1cb(void *this,undefined4 param_1,undefined4 param_2)

{
  _AFX_THREAD_STATE *p_Var1;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  local_c = param_1;
  local_10 = param_2;
  p_Var1 = FUN_1000b2e7();
  local_8 = *(int *)(p_Var1 + 4) + -0x132;
  (**(code **)(*(int *)this + 0x9c))(0x19,0,&local_10);
  return;
}



/* ==== CWnd::WinHelpA @ 1000c20a ==== 
 * signature: void __thiscall WinHelpA(CWnd * this, ulong param_1, uint param_2)
 * body: 1000c20a-1000c2ea
 * note: Library Function - Single Match  public: virtual void __thiscall CWnd::WinHelpA(unsigned long,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void __thiscall CWnd::WinHelpA(unsigned long,unsigned int)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWnd::WinHelpA(CWnd *this,ulong param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  CWnd *pCVar4;
  HWND hWnd;
  BOOL BVar5;
  CWnd *this_00;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  iVar1 = FUN_10011bf8();
  iVar1 = *(int *)(iVar1 + 4);
  iVar2 = FUN_10011bf8();
  CCmdTarget::BeginWaitCursor(*(CCmdTarget **)(iVar2 + 4));
  *(undefined4 *)(unaff_EBP + -4) = 0;
  iVar2 = *(int *)this_00;
  iVar3 = (**(code **)(iVar2 + 0xb4))();
  if (iVar3 != 0) {
    (**(code **)(iVar2 + 0xf4))();
  }
  SendMessageA(*(HWND *)(this_00 + 0x1c),0x1f,0,0);
  SendMessageToDescendants(*(HWND__ **)(this_00 + 0x1c),0x1f,0,0,1,1);
  pCVar4 = GetTopLevelParent(this_00);
  pCVar4 = pCVar4 + 0x1c;
  SendMessageA(*(HWND *)pCVar4,0x1f,0,0);
  SendMessageToDescendants(*(HWND__ **)pCVar4,0x1f,0,0,1,1);
  hWnd = GetCapture();
  if (hWnd != (HWND)0x0) {
    SendMessageA(hWnd,0x1f,0,0);
  }
  BVar5 = ::WinHelpA(*(HWND *)pCVar4,*(LPCSTR *)(iVar1 + 0x84),*(UINT *)(unaff_EBP + 0xc),
                     *(ULONG_PTR *)(unaff_EBP + 8));
  if (BVar5 == 0) {
    AfxMessageBox(0xf107,0,0xffffffff);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1000c2f5();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_1000c2eb @ 1000c2eb ==== 
 * signature: undefined __cdecl FUN_1000c2eb(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000c2eb-1000c2f4
 */

void __cdecl
FUN_1000c2eb(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000c2f5 @ 1000c2f5 ==== 
 * signature: undefined __stdcall FUN_1000c2f5(void)
 * body: 1000c2f5-1000c2fc
 */

void FUN_1000c2f5(void)

{
  FUN_10004278();
  return;
}



/* ==== FUN_1000c2fd @ 1000c2fd ==== 
 * signature: undefined * * __stdcall FUN_1000c2fd(void)
 * body: 1000c2fd-1000c302
 */

undefined ** FUN_1000c2fd(void)

{
  return &PTR_DAT_10014d60;
}



/* ==== AfxFindMessageEntry @ 1000c303 ==== 
 * signature: AFX_MSGMAP_ENTRY * __stdcall AfxFindMessageEntry(AFX_MSGMAP_ENTRY * param_1, uint param_2, uint param_3, uint param_4)
 * body: 1000c303-1000c342
 * note: Library Function - Single Match  struct AFX_MSGMAP_ENTRY const * __stdcall AfxFindMessageEntry(struct AFX_MSGMAP_ENTRY const *,unsigned int,unsigned int,unsigned int)  Library: Visual Studio
 */

/* Library Function - Single Match
    struct AFX_MSGMAP_ENTRY const * __stdcall AfxFindMessageEntry(struct AFX_MSGMAP_ENTRY const
   *,unsigned int,unsigned int,unsigned int)
   
   Library: Visual Studio */

AFX_MSGMAP_ENTRY *
AfxFindMessageEntry(AFX_MSGMAP_ENTRY *param_1,uint param_2,uint param_3,uint param_4)

{
  while( true ) {
    if (*(int *)(param_1 + 0x10) == 0) {
      return (AFX_MSGMAP_ENTRY *)0x0;
    }
    if ((((param_2 == *(uint *)param_1) && (param_3 == *(uint *)(param_1 + 4))) &&
        (*(uint *)(param_1 + 8) <= param_4)) && (param_4 <= *(uint *)(param_1 + 0xc))) break;
    param_1 = param_1 + 0x18;
  }
  return param_1;
}



/* ==== CWnd::WindowProc @ 1000c343 ==== 
 * signature: long __thiscall WindowProc(CWnd * this, uint param_1, uint param_2, long param_3)
 * body: 1000c343-1000c38b
 * note: Library Function - Single Match  protected: virtual long __thiscall CWnd::WindowProc(unsigned int,unsigned int,long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: virtual long __thiscall CWnd::WindowProc(unsigned int,unsigned int,long)
   
   Library: Visual Studio 1998 Release */

long __thiscall CWnd::WindowProc(CWnd *this,uint param_1,uint param_2,long param_3)

{
  int iVar1;
  int iVar2;
  long local_8;
  
  local_8 = 0;
  iVar1 = *(int *)this;
  iVar2 = (**(code **)(iVar1 + 0xa0))(param_1,param_2,param_3,&local_8);
  if (iVar2 == 0) {
    local_8 = (**(code **)(iVar1 + 0xa4))(param_1,param_2,param_3);
  }
  return local_8;
}



/* ==== FUN_1000c38c @ 1000c38c ==== 
 * signature: undefined4 __stdcall FUN_1000c38c(void)
 * body: 1000c38c-1000c621;1000c632-1000c66d;1000c680-1000c9c7
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */

undefined4 FUN_1000c38c(void)

{
  undefined4 *puVar1;
  code *pcVar2;
  int iVar3;
  CWnd *pCVar4;
  AFX_MSGMAP_ENTRY *pAVar5;
  void *pvVar6;
  int iVar7;
  CWnd *pCVar8;
  uint uVar9;
  undefined4 uVar10;
  CWnd *extraout_ECX;
  uint uVar11;
  int unaff_EBP;
  short sVar12;
  short sVar13;
  undefined4 *unaff_FS_OFFSET;
  HWND__ *pHVar14;
  
  FUN_10004bd8();
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  if (*(int *)(unaff_EBP + 8) == 0x111) {
    iVar3 = (**(code **)(*(int *)extraout_ECX + 0x7c))
                      (*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10));
    if (iVar3 == 0) goto LAB_1000c54a;
    *(undefined4 *)(unaff_EBP + -0x14) = 1;
    goto switchD_1000c4f4_caseD_26;
  }
  if (*(int *)(unaff_EBP + 8) == 0x4e) {
    if ((**(int **)(unaff_EBP + 0x10) == 0) ||
       (iVar3 = (**(code **)(*(int *)extraout_ECX + 0x80))
                          (*(undefined4 *)(unaff_EBP + 0xc),*(int **)(unaff_EBP + 0x10),
                           unaff_EBP + -0x14), iVar3 == 0)) goto LAB_1000c54a;
    goto switchD_1000c4f4_caseD_26;
  }
  pHVar14 = *(HWND__ **)(unaff_EBP + 0x10);
  if (*(int *)(unaff_EBP + 8) == 6) {
    pCVar4 = CWnd::FromHandle(pHVar14);
    _AfxHandleActivate(extraout_ECX,*(uint *)(unaff_EBP + 0xc),pCVar4);
  }
  sVar12 = (short)pHVar14;
  if ((*(int *)(unaff_EBP + 8) == 0x20) &&
     (iVar3 = _AfxHandleSetCursor(extraout_ECX,(int)sVar12,(uint)pHVar14 >> 0x10), iVar3 != 0)) {
    *(undefined4 *)(unaff_EBP + -0x14) = 1;
    goto switchD_1000c4f4_caseD_26;
  }
  uVar10 = (**(code **)(*(int *)extraout_ECX + 0x30))();
  *(undefined4 *)(unaff_EBP + -0x10) = uVar10;
  AfxLockGlobals(7);
  *(undefined **)(unaff_EBP + -0x18) =
       &DAT_1001b538 +
       (((uint)*(ushort *)(unaff_EBP + -0x10) ^ *(uint *)(unaff_EBP + 8)) & 0x1ff) * 0xc;
  if ((*(int *)(&DAT_1001b538 +
               (((uint)*(ushort *)(unaff_EBP + -0x10) ^ *(uint *)(unaff_EBP + 8)) & 0x1ff) * 0xc) !=
       *(int *)(unaff_EBP + 8)) ||
     (*(int *)(*(int *)(unaff_EBP + -0x18) + 8) != *(int *)(unaff_EBP + -0x10))) {
    puVar1 = *(undefined4 **)(unaff_EBP + -0x18);
    iVar3 = *(int *)(unaff_EBP + -0x10);
    *puVar1 = *(undefined4 *)(unaff_EBP + 8);
    puVar1[2] = iVar3;
    while (iVar3 != 0) {
      if (*(uint *)(unaff_EBP + 8) < 0xc000) {
        pAVar5 = AfxFindMessageEntry(*(AFX_MSGMAP_ENTRY **)(*(int *)(unaff_EBP + -0x10) + 4),
                                     *(uint *)(unaff_EBP + 8),0,0);
        if (pAVar5 != (AFX_MSGMAP_ENTRY *)0x0) {
          *(AFX_MSGMAP_ENTRY **)(*(int *)(unaff_EBP + -0x18) + 4) = pAVar5;
          AfxUnlockGlobals(7);
          goto LAB_1000c4df;
        }
      }
      else {
        pAVar5 = *(AFX_MSGMAP_ENTRY **)(*(int *)(unaff_EBP + -0x10) + 4);
        while (pAVar5 = AfxFindMessageEntry(pAVar5,0xc000,0,0), pAVar5 != (AFX_MSGMAP_ENTRY *)0x0) {
          if (**(int **)(pAVar5 + 0x10) == *(int *)(unaff_EBP + 8)) {
            *(AFX_MSGMAP_ENTRY **)(*(int *)(unaff_EBP + -0x18) + 4) = pAVar5;
            AfxUnlockGlobals(7);
            goto LAB_1000c9a1;
          }
          pAVar5 = pAVar5 + 0x18;
        }
      }
      iVar3 = **(int **)(unaff_EBP + -0x10);
      *(int *)(unaff_EBP + -0x10) = iVar3;
    }
    *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + 4) = 0;
    AfxUnlockGlobals(7);
LAB_1000c54a:
    uVar10 = 0;
    goto LAB_1000c54c;
  }
  pAVar5 = *(AFX_MSGMAP_ENTRY **)(*(int *)(unaff_EBP + -0x18) + 4);
  AfxUnlockGlobals(7);
  if (pAVar5 == (AFX_MSGMAP_ENTRY *)0x0) goto LAB_1000c54a;
  if (0xbfff < *(uint *)(unaff_EBP + 8)) {
LAB_1000c9a1:
    pcVar2 = *(code **)(pAVar5 + 0x14);
    *(code **)(unaff_EBP + -0x10) = pcVar2;
    uVar10 = (*pcVar2)(*(undefined4 *)(unaff_EBP + 0xc),pHVar14);
    goto LAB_1000c9af;
  }
LAB_1000c4df:
  iVar3 = *(int *)(pAVar5 + 0x10);
  *(undefined4 *)(unaff_EBP + -0x10) = *(undefined4 *)(pAVar5 + 0x14);
  sVar13 = (short)((uint)pHVar14 >> 0x10);
  switch(iVar3) {
  case 1:
    uVar10 = FUN_10010413(*(void **)(unaff_EBP + 0xc));
    uVar10 = (**(code **)(unaff_EBP + -0x10))(uVar10);
    goto LAB_1000c9af;
  case 2:
    uVar10 = (**(code **)(unaff_EBP + -0x10))(*(undefined4 *)(unaff_EBP + 0xc));
    goto LAB_1000c9af;
  case 3:
    uVar9 = (uint)pHVar14 >> 0x10;
    iVar3 = (int)sVar12;
    pCVar4 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0xc));
    uVar10 = (**(code **)(unaff_EBP + -0x10))(pCVar4,iVar3,uVar9);
    goto LAB_1000c9af;
  case 4:
    CDC::CDC((CDC *)(unaff_EBP + -0x34));
    *(undefined4 *)(unaff_EBP + -4) = 0;
    *(int *)(unaff_EBP + -0x30) = pHVar14[1].unused;
    CWnd::CWnd((CWnd *)(unaff_EBP + -0x70));
    *(undefined1 *)(unaff_EBP + -4) = 1;
    pvVar6 = (void *)pHVar14->unused;
    *(void **)(unaff_EBP + -0x54) = pvVar6;
    iVar3 = pHVar14[2].unused;
    pvVar6 = FUN_1000b411(pvVar6);
    if (pvVar6 == (void *)0x0) {
      if ((*(int *)(extraout_ECX + 0x34) != 0) &&
         (iVar7 = CMapPtrToPtr::Lookup
                            ((CMapPtrToPtr *)(*(int *)(extraout_ECX + 0x34) + 0x20),
                             *(void **)(unaff_EBP + -0x54),(void **)(unaff_EBP + -0x18)), iVar7 != 0
         )) {
        *(undefined4 *)(unaff_EBP + -0x38) = *(undefined4 *)(unaff_EBP + -0x18);
      }
      pvVar6 = (void *)(unaff_EBP + -0x70);
    }
    uVar10 = (**(code **)(unaff_EBP + -0x10))(unaff_EBP + -0x34,pvVar6,iVar3);
    *(undefined4 *)(unaff_EBP + -0x14) = uVar10;
    *(undefined4 *)(unaff_EBP + -0x30) = 0;
    *(undefined4 *)(unaff_EBP + -0x54) = 0;
    *(undefined1 *)(unaff_EBP + -4) = 0;
    FUN_1000c622();
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_1000c62a();
    break;
  case 5:
    CDC::CDC((CDC *)(unaff_EBP + -0x24));
    *(undefined4 *)(unaff_EBP + -4) = 2;
    *(int *)(unaff_EBP + -0x20) = pHVar14[1].unused;
    uVar10 = (**(code **)(unaff_EBP + -0x10))(unaff_EBP + -0x24,pHVar14[2].unused);
    *(undefined4 *)(unaff_EBP + -0x20) = 0;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *(undefined4 *)(unaff_EBP + -0x14) = uVar10;
    FUN_1000c678();
    break;
  case 6:
    uVar9 = *(uint *)(unaff_EBP + 0xc) >> 0x10;
    pCVar4 = CWnd::FromHandle(pHVar14);
    uVar10 = (**(code **)(unaff_EBP + -0x10))(*(undefined2 *)(unaff_EBP + 0xc),pCVar4,uVar9);
    goto LAB_1000c9af;
  case 7:
    uVar10 = (**(code **)(unaff_EBP + -0x10))
                       (*(undefined2 *)(unaff_EBP + 0xc),*(uint *)(unaff_EBP + 0xc) >> 0x10);
    goto LAB_1000c9af;
  case 8:
    uVar9 = (uint)pHVar14 >> 0x10;
    iVar3 = (int)sVar12;
    pCVar4 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0xc));
    uVar10 = (**(code **)(unaff_EBP + -0x10))(pCVar4,iVar3,uVar9);
    goto LAB_1000c9af;
  case 9:
    uVar10 = (**(code **)(unaff_EBP + -0x10))(pHVar14);
    goto LAB_1000c9af;
  case 10:
    uVar10 = (**(code **)(unaff_EBP + -0x10))(*(undefined4 *)(unaff_EBP + 0xc),pHVar14);
    goto LAB_1000c9af;
  case 0xb:
    uVar10 = FromHandle(pHVar14);
    uVar10 = (**(code **)(unaff_EBP + -0x10))
                       (*(undefined2 *)(unaff_EBP + 0xc),*(uint *)(unaff_EBP + 0xc) >> 0x10,uVar10);
    goto LAB_1000c9af;
  case 0xc:
    (**(code **)(unaff_EBP + -0x10))();
    break;
  case 0xd:
    (**(code **)(unaff_EBP + -0x10))(*(undefined4 *)(unaff_EBP + 0xc));
    break;
  case 0xe:
    (**(code **)(unaff_EBP + -0x10))(*(undefined4 *)(unaff_EBP + 0xc),pHVar14);
    break;
  case 0xf:
    (**(code **)(unaff_EBP + -0x10))((uint)pHVar14 & 0xffff,(uint)pHVar14 >> 0x10);
    break;
  case 0x10:
    (**(code **)(unaff_EBP + -0x10))
              (*(undefined4 *)(unaff_EBP + 0xc),(uint)pHVar14 & 0xffff,(uint)pHVar14 >> 0x10);
    break;
  case 0x11:
    (**(code **)(unaff_EBP + -0x10))
              (*(undefined4 *)(unaff_EBP + 0xc),(uint)pHVar14 & 0xffff,(uint)pHVar14 >> 0x10);
    break;
  case 0x12:
    (**(code **)(unaff_EBP + -0x10))(*(undefined4 *)(unaff_EBP + 0xc),pHVar14);
    break;
  case 0x13:
    pCVar4 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0xc));
    pCVar8 = CWnd::FromHandle(pHVar14);
    (**(code **)(unaff_EBP + -0x10))(*(HWND__ **)(extraout_ECX + 0x1c) == pHVar14,pCVar8,pCVar4);
    break;
  case 0x14:
    uVar10 = FUN_10010413(*(void **)(unaff_EBP + 0xc));
    (**(code **)(unaff_EBP + -0x10))(uVar10);
    break;
  case 0x15:
    uVar10 = FromHandle(*(void **)(unaff_EBP + 0xc));
    (**(code **)(unaff_EBP + -0x10))(uVar10);
    break;
  case 0x16:
    uVar9 = (uint)pHVar14 >> 0x10;
    uVar11 = (uint)pHVar14 & 0xffff;
    uVar10 = FromHandle(*(void **)(unaff_EBP + 0xc));
    (**(code **)(unaff_EBP + -0x10))(uVar10,uVar11,uVar9);
    break;
  case 0x17:
    pCVar4 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0xc));
    (**(code **)(unaff_EBP + -0x10))(pCVar4);
    break;
  case 0x18:
    uVar9 = (uint)pHVar14 >> 0x10;
    uVar11 = (uint)pHVar14 & 0xffff;
    pCVar4 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0xc));
    (**(code **)(unaff_EBP + -0x10))(pCVar4,uVar11,uVar9);
    break;
  case 0x19:
    *(int *)(unaff_EBP + -0x1c) = (int)sVar12;
    iVar3 = (int)sVar13;
    uVar10 = *(undefined4 *)(unaff_EBP + -0x1c);
    pCVar4 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0xc));
    (**(code **)(unaff_EBP + -0x10))(pCVar4,uVar10,iVar3);
    break;
  case 0x1a:
    pCVar4 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0xc));
    (**(code **)(unaff_EBP + -0x10))(pCVar4,pHVar14);
    break;
  case 0x1b:
    pCVar4 = CWnd::FromHandle(pHVar14);
    (**(code **)(unaff_EBP + -0x10))(*(undefined4 *)(unaff_EBP + 0xc),pCVar4);
    break;
  case 0x1c:
    uVar9 = *(uint *)(unaff_EBP + 0xc) >> 0x10;
    pCVar4 = CWnd::FromHandle(pHVar14);
    (**(code **)(unaff_EBP + -0x10))(*(undefined2 *)(unaff_EBP + 0xc),pCVar4,uVar9);
    break;
  case 0x1d:
  case 0x1e:
    sVar12 = *(short *)(unaff_EBP + 0xc);
    *(int *)(unaff_EBP + -0x18) = (int)(short)((uint)*(undefined4 *)(unaff_EBP + 0xc) >> 0x10);
    if (iVar3 == 0x1d) {
      pCVar4 = CWnd::FromHandle(pHVar14);
      (**(code **)(unaff_EBP + -0x10))((int)sVar12,*(undefined4 *)(unaff_EBP + -0x18),pCVar4);
    }
    else {
      (**(code **)(unaff_EBP + -0x10))((int)sVar12,*(undefined4 *)(unaff_EBP + -0x18));
    }
    break;
  case 0x1f:
    (**(code **)(unaff_EBP + -0x10))(pHVar14);
    break;
  case 0x20:
    (**(code **)(unaff_EBP + -0x10))(*(undefined4 *)(unaff_EBP + 0xc),pHVar14);
    *(undefined4 *)(unaff_EBP + -0x14) = 1;
    break;
  case 0x21:
    uVar10 = (**(code **)(unaff_EBP + -0x10))(*(undefined4 *)(unaff_EBP + 0xc),pHVar14);
    goto LAB_1000c9af;
  case 0x22:
    *(int *)(unaff_EBP + -0x1c) = (int)sVar12;
    uVar10 = (**(code **)(unaff_EBP + -0x10))(*(undefined4 *)(unaff_EBP + -0x1c),(int)sVar13);
    goto LAB_1000c9af;
  case 0x23:
    uVar10 = (**(code **)(unaff_EBP + -0x10))();
    goto LAB_1000c9af;
  case 0x24:
    (**(code **)(unaff_EBP + -0x10))(pHVar14);
    break;
  case 0x25:
    (**(code **)(unaff_EBP + -0x10))(*(undefined4 *)(unaff_EBP + 0xc),pHVar14);
    break;
  case 0x2a:
    uVar10 = (**(code **)(unaff_EBP + -0x10))(pHVar14);
LAB_1000c9af:
    *(undefined4 *)(unaff_EBP + -0x14) = uVar10;
    break;
  case 0x2b:
    (**(code **)(unaff_EBP + -0x10))(*(undefined4 *)(unaff_EBP + 0xc),pHVar14);
    *(undefined4 *)(unaff_EBP + -0x14) = 1;
    break;
  case 0x2c:
    pCVar4 = CWnd::FromHandle(pHVar14);
    (**(code **)(unaff_EBP + -0x10))(pCVar4);
    break;
  case 0x30:
    (**(code **)(unaff_EBP + -0x10))
              (*(undefined2 *)(unaff_EBP + 0xc),*(uint *)(unaff_EBP + 0xc) >> 0x10,pHVar14);
    break;
  case 0x31:
    *(int *)(unaff_EBP + -0x1c) = (int)sVar12;
    (**(code **)(unaff_EBP + -0x10))
              (*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + -0x1c),(int)sVar13);
  }
switchD_1000c4f4_caseD_26:
  if (*(undefined4 **)(unaff_EBP + 0x14) != (undefined4 *)0x0) {
    **(undefined4 **)(unaff_EBP + 0x14) = *(undefined4 *)(unaff_EBP + -0x14);
  }
  uVar10 = 1;
LAB_1000c54c:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar10;
}



/* ==== FUN_1000c622 @ 1000c622 ==== 
 * signature: undefined __stdcall FUN_1000c622(void)
 * body: 1000c622-1000c629
 */

void FUN_1000c622(void)

{
  int unaff_EBP;
  
  CWnd::~CWnd((CWnd *)(unaff_EBP + -0x70));
  return;
}



/* ==== FUN_1000c62a @ 1000c62a ==== 
 * signature: undefined __stdcall FUN_1000c62a(void)
 * body: 1000c62a-1000c631
 */

void FUN_1000c62a(void)

{
  int unaff_EBP;
  
  CDC::~CDC((CDC *)(unaff_EBP + -0x34));
  return;
}



/* ==== FUN_1000c66e @ 1000c66e ==== 
 * signature: undefined __cdecl FUN_1000c66e(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000c66e-1000c677
 */

void __cdecl
FUN_1000c66e(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000c678 @ 1000c678 ==== 
 * signature: undefined __stdcall FUN_1000c678(void)
 * body: 1000c678-1000c67f
 */

void FUN_1000c678(void)

{
  int unaff_EBP;
  
  CDC::~CDC((CDC *)(unaff_EBP + -0x24));
  return;
}



/* ==== CTestCmdUI::CTestCmdUI @ 1000ca8c ==== 
 * signature: undefined __thiscall CTestCmdUI(CTestCmdUI * this)
 * body: 1000ca8c-1000caa4
 * note: Library Function - Single Match  public: __thiscall CTestCmdUI::CTestCmdUI(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CTestCmdUI::CTestCmdUI(void)
   
   Library: Visual Studio 1998 Release */

CTestCmdUI * __thiscall CTestCmdUI::CTestCmdUI(CTestCmdUI *this)

{
  CCmdUI::CCmdUI((CCmdUI *)this);
  *(undefined ***)this = &PTR_FUN_100150cc;
  *(undefined4 *)(this + 0x28) = 1;
  return this;
}



/* ==== FUN_1000caa5 @ 1000caa5 ==== 
 * signature: undefined __thiscall FUN_1000caa5(void * this, undefined4 param_1)
 * body: 1000caa5-1000cab5
 */

void __thiscall FUN_1000caa5(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0x18) = 1;
  *(undefined4 *)((int)this + 0x28) = param_1;
  return;
}



/* ==== FUN_1000cab6 @ 1000cab6 ==== 
 * signature: undefined __stdcall FUN_1000cab6(void)
 * body: 1000cab6-1000cab8
 */

void FUN_1000cab6(void)

{
  return;
}



/* ==== FUN_1000cab9 @ 1000cab9 ==== 
 * signature: undefined __stdcall FUN_1000cab9(void)
 * body: 1000cab9-1000cabb
 */

void FUN_1000cab9(void)

{
  return;
}



/* ==== FUN_1000cabc @ 1000cabc ==== 
 * signature: undefined __stdcall FUN_1000cabc(void)
 * body: 1000cabc-1000cabe
 */

void FUN_1000cabc(void)

{
  return;
}



/* ==== FUN_1000cabf @ 1000cabf ==== 
 * signature: undefined4 __thiscall FUN_1000cabf(void * this, uint param_1, int param_2)
 * body: 1000cabf-1000cb5e
 */

undefined4 __thiscall FUN_1000cabf(void *this,uint param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  _AFX_THREAD_STATE *p_Var3;
  int iVar4;
  uint uVar5;
  CTestCmdUI local_30 [4];
  uint local_2c;
  int local_8;
  
  local_8 = param_2;
  uVar5 = param_1 & 0xffff;
  uVar1 = param_1 >> 0x10;
  if (param_2 == 0) {
    if (uVar5 == 0) {
      return 0;
    }
    CTestCmdUI::CTestCmdUI(local_30);
    local_2c = uVar5;
    (**(code **)(*(int *)this + 0x14))(uVar5,0xffffffff,local_30,0);
    if (local_8 == 0) {
      return 1;
    }
    uVar1 = 0;
  }
  else {
    p_Var3 = AfxGetThreadState();
    if (*(int *)(p_Var3 + 0xbc) == *(int *)((int)this + 0x1c)) {
      return 1;
    }
    iVar4 = FUN_1000cf33();
    if (iVar4 != 0) {
      return 1;
    }
    if (uVar5 == 0) {
      return 0;
    }
  }
  uVar2 = (**(code **)(*(int *)this + 0x14))(uVar5,uVar1,0,0);
  return uVar2;
}



/* ==== FUN_1000cb5f @ 1000cb5f ==== 
 * signature: undefined4 __thiscall FUN_1000cb5f(void * this, undefined4 param_1, undefined4 * param_2, undefined4 param_3)
 * body: 1000cb5f-1000cbd6
 */

undefined4 __thiscall
FUN_1000cb5f(void *this,undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  _AFX_THREAD_STATE *p_Var1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_14;
  undefined4 *local_10;
  uint local_c;
  uint local_8;
  
  local_8 = GetDlgCtrlID((HWND)*param_2);
  local_8 = local_8 & 0xffff;
  local_c = param_2[2];
  p_Var1 = AfxGetThreadState();
  if (*(int *)(p_Var1 + 0xbc) == *(int *)((int)this + 0x1c)) {
    uVar2 = 1;
  }
  else {
    iVar3 = FUN_1000cf33();
    uVar2 = 1;
    if (iVar3 == 0) {
      local_14 = param_3;
      local_10 = param_2;
      uVar2 = (**(code **)(*(int *)this + 0x14))(local_8,local_c & 0xffff | 0x4e0000,&local_14,0);
    }
  }
  return uVar2;
}



/* ==== CWnd::GetParentFrame @ 1000cbd7 ==== 
 * signature: CFrameWnd * __thiscall GetParentFrame(CWnd * this)
 * body: 1000cbd7-1000cc22
 * note: Library Function - Single Match  public: class CFrameWnd * __thiscall CWnd::GetParentFrame(void)const   Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: class CFrameWnd * __thiscall CWnd::GetParentFrame(void)const 
   
   Library: Visual Studio 1998 Release */

CFrameWnd * __thiscall CWnd::GetParentFrame(CWnd *this)

{
  HWND pHVar1;
  CWnd *pCVar2;
  int iVar3;
  
  if ((this != (CWnd *)0x0) && (*(HWND *)(this + 0x1c) != (HWND)0x0)) {
    pHVar1 = GetParent(*(HWND *)(this + 0x1c));
    pCVar2 = FromHandle(pHVar1);
    while (pCVar2 != (CWnd *)0x0) {
      iVar3 = (**(code **)(*(int *)pCVar2 + 0xb4))();
      if (iVar3 != 0) {
        return (CFrameWnd *)pCVar2;
      }
      pHVar1 = GetParent(*(HWND *)(pCVar2 + 0x1c));
      pCVar2 = FromHandle(pHVar1);
    }
  }
  return (CFrameWnd *)0x0;
}



/* ==== AfxGetParentOwner @ 1000cc23 ==== 
 * signature: HWND__ * __stdcall AfxGetParentOwner(HWND__ * param_1)
 * body: 1000cc23-1000cc7d
 * note: Library Function - Single Match  struct HWND__ * __stdcall AfxGetParentOwner(struct HWND__ *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    struct HWND__ * __stdcall AfxGetParentOwner(struct HWND__ *)
   
   Library: Visual Studio 1998 Release */

HWND__ * AfxGetParentOwner(HWND__ *param_1)

{
  void *pvVar1;
  CWnd *pCVar2;
  HWND__ *pHVar3;
  uint uVar4;
  
  pvVar1 = FUN_1000b411(param_1);
  if (pvVar1 == (void *)0x0) {
    uVar4 = GetWindowLongA(param_1,-0x10);
    if ((uVar4 & 0x40000000) == 0) {
      pHVar3 = GetWindow(param_1,4);
    }
    else {
      pHVar3 = GetParent(param_1);
    }
  }
  else {
    pHVar3 = *(HWND__ **)((int)pvVar1 + 0x20);
    if (pHVar3 == (HWND__ *)0x0) {
      pHVar3 = GetParent(*(HWND *)((int)pvVar1 + 0x1c));
    }
    pCVar2 = CWnd::FromHandle(pHVar3);
    if (pCVar2 == (CWnd *)0x0) {
      pHVar3 = (HWND__ *)0x0;
    }
    else {
      pHVar3 = *(HWND__ **)(pCVar2 + 0x1c);
    }
  }
  return pHVar3;
}



/* ==== CWnd::GetTopLevelParent @ 1000cc7e ==== 
 * signature: CWnd * __thiscall GetTopLevelParent(CWnd * this)
 * body: 1000cc7e-1000cca3
 * note: Library Function - Single Match  public: class CWnd * __thiscall CWnd::GetTopLevelParent(void)const   Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: class CWnd * __thiscall CWnd::GetTopLevelParent(void)const 
   
   Library: Visual Studio 1998 Release */

CWnd * __thiscall CWnd::GetTopLevelParent(CWnd *this)

{
  HWND__ *pHVar1;
  CWnd *pCVar2;
  HWND__ *pHVar3;
  
  if ((this == (CWnd *)0x0) ||
     (pHVar1 = *(HWND__ **)(this + 0x1c), *(HWND__ **)(this + 0x1c) == (HWND__ *)0x0)) {
    pCVar2 = (CWnd *)0x0;
  }
  else {
    do {
      pHVar3 = pHVar1;
      pHVar1 = AfxGetParentOwner(pHVar3);
    } while (pHVar1 != (HWND__ *)0x0);
    pCVar2 = FromHandle(pHVar3);
  }
  return pCVar2;
}



/* ==== CWnd::GetTopLevelFrame @ 1000cca4 ==== 
 * signature: CFrameWnd * __thiscall GetTopLevelFrame(CWnd * this)
 * body: 1000cca4-1000cce0
 * note: Library Function - Single Match  public: class CFrameWnd * __thiscall CWnd::GetTopLevelFrame(void)const   Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: class CFrameWnd * __thiscall CWnd::GetTopLevelFrame(void)const 
   
   Library: Visual Studio 1998 Release */

CFrameWnd * __thiscall CWnd::GetTopLevelFrame(CWnd *this)

{
  CWnd *this_00;
  int iVar1;
  CFrameWnd *pCVar2;
  
  if ((this == (CWnd *)0x0) || (*(int *)(this + 0x1c) == 0)) {
    this = (CWnd *)0x0;
  }
  else {
    iVar1 = (**(code **)(*(int *)this + 0xb4))();
    pCVar2 = (CFrameWnd *)this;
    if (iVar1 == 0) {
      this = (CWnd *)GetParentFrame(this);
      pCVar2 = (CFrameWnd *)this;
    }
    while (this_00 = (CWnd *)pCVar2, this_00 != (CWnd *)0x0) {
      pCVar2 = GetParentFrame(this_00);
      this = this_00;
    }
  }
  return (CFrameWnd *)this;
}



/* ==== FUN_1000cce1 @ 1000cce1 ==== 
 * signature: undefined __stdcall FUN_1000cce1(int param_1, undefined4 * param_2)
 * body: 1000cce1-1000cd9e
 */

void FUN_1000cce1(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  HWND hWnd;
  HWND pHVar5;
  BOOL BVar6;
  HWND hWnd_00;
  HWND hWnd_01;
  
  hWnd_01 = (HWND)0x0;
  if (param_1 != 0) {
    hWnd_01 = *(HWND *)(param_1 + 0x1c);
  }
  if (hWnd_01 != (HWND)0x0) goto LAB_1000cd23;
  iVar1 = FUN_1000f49d();
  iVar2 = 0;
  if (iVar1 != 0) {
    piVar3 = (int *)FUN_1000f49d();
    iVar2 = (**(code **)(*piVar3 + 0x78))();
  }
  hWnd_01 = (HWND)0x0;
  if (iVar2 != 0) {
    hWnd_01 = *(HWND *)(iVar2 + 0x1c);
  }
  for (; pHVar5 = hWnd_01, hWnd_00 = hWnd_01, hWnd_01 != (HWND)0x0; hWnd_01 = GetParent(hWnd_01)) {
LAB_1000cd23:
    uVar4 = GetWindowLongA(hWnd_01,-0x10);
    pHVar5 = hWnd_01;
    hWnd_00 = hWnd_01;
    if ((uVar4 & 0x40000000) == 0) break;
  }
  while (hWnd = pHVar5, hWnd != (HWND)0x0) {
    pHVar5 = GetParent(hWnd);
    hWnd_01 = hWnd;
  }
  if (param_2 != (undefined4 *)0x0) {
    if (((hWnd_01 == (HWND)0x0) || (BVar6 = IsWindowEnabled(hWnd_01), BVar6 == 0)) ||
       (hWnd_01 == hWnd_00)) {
      *param_2 = 0;
    }
    else {
      *param_2 = hWnd_01;
      EnableWindow(hWnd_01,0);
    }
  }
  if ((param_1 == 0) && (hWnd_00 != (HWND)0x0)) {
    hWnd_00 = GetLastActivePopup(hWnd_00);
  }
  CWnd::FromHandle(hWnd_00);
  return;
}



/* ==== CWnd::GetDescendantWindow @ 1000cd9f ==== 
 * signature: CWnd * __stdcall GetDescendantWindow(HWND__ * param_1, int param_2, int param_3)
 * body: 1000cd9f-1000ce1a
 * note: Library Function - Single Match  public: static class CWnd * __stdcall CWnd::GetDescendantWindow(struct HWND__ *,int,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static class CWnd * __stdcall CWnd::GetDescendantWindow(struct HWND__ *,int,int)
   
   Library: Visual Studio 1998 Release */

CWnd * CWnd::GetDescendantWindow(HWND__ *param_1,int param_2,int param_3)

{
  HWND hWnd;
  HWND pHVar1;
  CWnd *pCVar2;
  HWND__ *hWnd_00;
  
  hWnd = GetDlgItem(param_1,param_2);
  if (hWnd != (HWND)0x0) {
    pHVar1 = GetTopWindow(hWnd);
    if ((pHVar1 != (HWND)0x0) &&
       (pCVar2 = GetDescendantWindow(hWnd,param_2,param_3), pCVar2 != (CWnd *)0x0)) {
      return pCVar2;
    }
    if (param_3 == 0) {
      pCVar2 = FromHandle(hWnd);
      return pCVar2;
    }
    pCVar2 = FUN_1000b411(hWnd);
    if (pCVar2 != (CWnd *)0x0) {
      return pCVar2;
    }
  }
  hWnd_00 = GetTopWindow(param_1);
  while( true ) {
    if (hWnd_00 == (HWND__ *)0x0) {
      return (CWnd *)0x0;
    }
    pCVar2 = GetDescendantWindow(hWnd_00,param_2,param_3);
    if (pCVar2 != (CWnd *)0x0) break;
    hWnd_00 = GetWindow(hWnd_00,2);
  }
  return pCVar2;
}



/* ==== CWnd::SendMessageToDescendants @ 1000ce1b ==== 
 * signature: void __stdcall SendMessageToDescendants(HWND__ * param_1, uint param_2, uint param_3, long param_4, int param_5, int param_6)
 * body: 1000ce1b-1000ce99
 * note: Library Function - Single Match  public: static void __stdcall CWnd::SendMessageToDescendants(struct HWND__ *,unsigned int,unsigned int,long,int,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static void __stdcall CWnd::SendMessageToDescendants(struct HWND__ *,unsigned
   int,unsigned int,long,int,int)
   
   Library: Visual Studio 1998 Release */

void CWnd::SendMessageToDescendants
               (HWND__ *param_1,uint param_2,uint param_3,long param_4,int param_5,int param_6)

{
  HWND hWnd;
  void *pvVar1;
  HWND pHVar2;
  
  for (hWnd = GetTopWindow(param_1); hWnd != (HWND)0x0; hWnd = GetWindow(hWnd,2)) {
    if (param_6 == 0) {
      SendMessageA(hWnd,param_2,param_3,param_4);
    }
    else {
      pvVar1 = FUN_1000b411(hWnd);
      if (pvVar1 != (void *)0x0) {
        FUN_1000b157();
      }
    }
    if ((param_5 != 0) && (pHVar2 = GetTopWindow(hWnd), pHVar2 != (HWND)0x0)) {
      SendMessageToDescendants(hWnd,param_2,param_3,param_4,param_5,param_6);
    }
  }
  return;
}



/* ==== FUN_1000ce9a @ 1000ce9a ==== 
 * signature: undefined4 __stdcall FUN_1000ce9a(void)
 * body: 1000ce9a-1000ce9e
 */

undefined4 FUN_1000ce9a(void)

{
  return 0;
}



/* ==== CWnd::CalcWindowRect @ 1000ce9f ==== 
 * signature: void __thiscall CalcWindowRect(CWnd * this, tagRECT * param_1, uint param_2)
 * body: 1000ce9f-1000cec9
 * note: Library Function - Single Match  public: virtual void __thiscall CWnd::CalcWindowRect(struct tagRECT *,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void __thiscall CWnd::CalcWindowRect(struct tagRECT *,unsigned int)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWnd::CalcWindowRect(CWnd *this,tagRECT *param_1,uint param_2)

{
  ulong dwExStyle;
  ulong dwStyle;
  BOOL bMenu;
  
  dwExStyle = GetExStyle(this);
  if (param_2 == 0) {
    dwExStyle = dwExStyle & 0xfffffdff;
  }
  bMenu = 0;
  dwStyle = GetExStyle(this);
  AdjustWindowRectEx(param_1,dwStyle,bMenu,dwExStyle);
  return;
}



/* ==== CWnd::WalkPreTranslateTree @ 1000ceca ==== 
 * signature: int __stdcall WalkPreTranslateTree(HWND__ * param_1, tagMSG * param_2)
 * body: 1000ceca-1000cf0f
 * note: Library Function - Single Match  public: static int __stdcall CWnd::WalkPreTranslateTree(struct HWND__ *,struct tagMSG *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static int __stdcall CWnd::WalkPreTranslateTree(struct HWND__ *,struct tagMSG *)
   
   Library: Visual Studio 1998 Release */

int CWnd::WalkPreTranslateTree(HWND__ *param_1,tagMSG *param_2)

{
  int *piVar1;
  int iVar2;
  HWND hWnd;
  
  hWnd = param_2->hwnd;
  while( true ) {
    if (hWnd == (HWND)0x0) {
      return 0;
    }
    piVar1 = FUN_1000b411(hWnd);
    if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 0x94))(param_2), iVar2 != 0))
    break;
    if (hWnd == param_1) {
      return 0;
    }
    hWnd = GetParent(hWnd);
  }
  return 1;
}



/* ==== FUN_1000cf10 @ 1000cf10 ==== 
 * signature: undefined __thiscall FUN_1000cf10(void * this, undefined4 param_1)
 * body: 1000cf10-1000cf32
 */

void __thiscall FUN_1000cf10(void *this,undefined4 param_1)

{
  _AFX_THREAD_STATE *p_Var1;
  
  p_Var1 = AfxGetThreadState();
  (**(code **)(*(int *)this + 0xac))
            (*(undefined4 *)(p_Var1 + 0x3c),*(undefined4 *)(p_Var1 + 0x40),
             *(undefined4 *)(p_Var1 + 0x44),param_1);
  return;
}



/* ==== FUN_1000cf33 @ 1000cf33 ==== 
 * signature: undefined4 __stdcall FUN_1000cf33(void)
 * body: 1000cf33-1000cfe1;1000cff4-1000d015
 */

undefined4 FUN_1000cf33(void)

{
  HWND hWnd;
  CMapPtrToPtr *this;
  undefined4 uVar1;
  HWND pHVar2;
  int iVar3;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  this = (CMapPtrToPtr *)FID_conflict_afxMapHGDIOBJ();
  if (this == (CMapPtrToPtr *)0x0) {
    uVar1 = 0;
  }
  else {
    hWnd = *(HWND *)(unaff_EBP + 8);
    *(undefined4 *)(unaff_EBP + -0x10) = 0;
    CMapPtrToPtr::Lookup(this,hWnd,(void **)(unaff_EBP + -0x10));
    if (*(int *)(unaff_EBP + -0x10) == 0) {
      pHVar2 = GetParent(hWnd);
      iVar3 = CMapPtrToPtr::Lookup(this,pHVar2,(void **)(unaff_EBP + -0x14));
      if (((iVar3 != 0) && (*(int *)(unaff_EBP + -0x14) != 0)) &&
         (iVar3 = *(int *)(*(int *)(unaff_EBP + -0x14) + 0x34), iVar3 != 0)) {
        iVar3 = CMapPtrToPtr::Lookup
                          ((CMapPtrToPtr *)(iVar3 + 0x20),hWnd,(void **)(unaff_EBP + -0x1c));
        if (iVar3 != 0) {
          FUN_1000b087();
          *(undefined4 *)(unaff_EBP + -4) = 0;
          *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x1c);
          uVar1 = FUN_1000cf10((void *)(unaff_EBP + -0x58),*(undefined4 *)(unaff_EBP + 0xc));
          *(undefined4 *)(unaff_EBP + -0x18) = uVar1;
          *(undefined4 *)(unaff_EBP + -0x3c) = 0;
          *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
          FUN_1000cfec();
          uVar1 = *(undefined4 *)(unaff_EBP + -0x18);
          goto LAB_1000d003;
        }
      }
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_1000cf10(*(void **)(unaff_EBP + -0x10),*(undefined4 *)(unaff_EBP + 0xc));
    }
  }
LAB_1000d003:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_1000cfe2 @ 1000cfe2 ==== 
 * signature: undefined __cdecl FUN_1000cfe2(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000cfe2-1000cfeb
 */

void __cdecl
FUN_1000cfe2(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000cfec @ 1000cfec ==== 
 * signature: undefined __stdcall FUN_1000cfec(void)
 * body: 1000cfec-1000cff3
 */

void FUN_1000cfec(void)

{
  int unaff_EBP;
  
  CWnd::~CWnd((CWnd *)(unaff_EBP + -0x58));
  return;
}



/* ==== FUN_1000d016 @ 1000d016 ==== 
 * signature: int __thiscall FUN_1000d016(void * this, uint param_1, uint param_2, long param_3, long * param_4)
 * body: 1000d016-1000d0a7
 */

int __thiscall FUN_1000d016(void *this,uint param_1,uint param_2,long param_3,long *param_4)

{
  code *pcVar1;
  int iVar2;
  
  if (*(int *)((int)this + 0x38) == 0) {
    iVar2 = CWnd::ReflectChildNotify(this,param_1,param_2,param_3,param_4);
  }
  else {
    if (DAT_1001d12c == 0) {
      iVar2 = SendMessageA(*(HWND *)((int)this + 0x1c),param_1 + 0x2000,param_2,param_3);
    }
    else {
      pcVar1 = (code *)GetWindowLongA(*(HWND *)((int)this + 0x1c),-4);
      iVar2 = (*pcVar1)(*(undefined4 *)((int)this + 0x1c),param_1 + 0x2000,param_2,param_3);
    }
    if (((param_1 < 0x132) || (0x138 < param_1)) || (iVar2 != 0)) {
      if (param_4 != (long *)0x0) {
        *param_4 = iVar2;
      }
      iVar2 = 1;
    }
    else {
      iVar2 = 0;
    }
  }
  return iVar2;
}



/* ==== CWnd::ReflectChildNotify @ 1000d0a8 ==== 
 * signature: int __thiscall ReflectChildNotify(CWnd * this, uint param_1, uint param_2, long param_3, long * param_4)
 * body: 1000d0a8-1000d1ab
 * note: Library Function - Single Match  protected: int __thiscall CWnd::ReflectChildNotify(unsigned int,unsigned int,long,long *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: int __thiscall CWnd::ReflectChildNotify(unsigned int,unsigned int,long,long *)
   
   Library: Visual Studio 1998 Release */

int __thiscall
CWnd::ReflectChildNotify(CWnd *this,uint param_1,uint param_2,long param_3,long *param_4)

{
  int iVar1;
  long *local_c;
  int local_8;
  
  if (param_1 < 0x3a) {
    if ((param_1 == 0x39) || ((0x2a < param_1 && (param_1 < 0x30)))) {
LAB_1000d132:
      iVar1 = FUN_1000c38c();
      return iVar1;
    }
  }
  else {
    if (param_1 == 0x4e) {
      local_c = param_4;
      local_8 = param_3;
      iVar1 = FUN_1000ec5e(this,0,*(uint *)(param_3 + 8) & 0xffff | 0xbc4e0000,&local_c,
                           (AFX_CMDHANDLERINFO *)0x0);
      return iVar1;
    }
    if (param_1 == 0x111) {
      iVar1 = FUN_1000ec5e(this,0,param_2 >> 0x10 | 0xbd110000,(void *)0x0,(AFX_CMDHANDLERINFO *)0x0
                          );
      if (iVar1 == 0) {
        return 0;
      }
      if (param_4 != (long *)0x0) {
        *param_4 = 1;
      }
      return 1;
    }
    if ((0x113 < param_1) && ((param_1 < 0x116 || (param_1 == 0x210)))) goto LAB_1000d132;
  }
  if ((0x131 < param_1) && (param_1 < 0x139)) {
    local_8 = param_1 - 0x132;
    local_c = (long *)param_2;
    iVar1 = FUN_1000c38c();
    if (*param_4 != 0) {
      return iVar1;
    }
  }
  return 0;
}



/* ==== FUN_1000d1ac @ 1000d1ac ==== 
 * signature: undefined __thiscall FUN_1000d1ac(void * this, short param_1)
 * body: 1000d1ac-1000d1d9
 */

void __thiscall FUN_1000d1ac(void *this,short param_1)

{
  int iVar1;
  
  if (((param_1 == 1) || (param_1 == 2)) && (iVar1 = FUN_1000cf33(), iVar1 != 0)) {
    return;
  }
  FUN_1000b323(this);
  return;
}



/* ==== FUN_1000d1da @ 1000d1da ==== 
 * signature: undefined FUN_1000d1da(void)
 * body: 1000d1da-1000d1fb
 */

undefined4 FUN_1000d1da(short param_1)

{
  _AFX_THREAD_STATE *p_Var1;
  
  if (param_1 == 0) {
    p_Var1 = AfxGetThreadState();
    if (((byte)p_Var1[0xe3] & 0x40) == 0) {
      CWnd::CancelToolTips(1);
    }
  }
  return 0;
}



/* ==== CWnd::OnSysColorChange @ 1000d1fc ==== 
 * signature: void __thiscall OnSysColorChange(CWnd * this)
 * body: 1000d1fc-1000d285
 * note: Library Function - Single Match  protected: void __thiscall CWnd::OnSysColorChange(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CWnd::OnSysColorChange(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWnd::OnSysColorChange(CWnd *this)

{
  int iVar1;
  ulong uVar2;
  
  iVar1 = FUN_10011bf8();
  iVar1 = *(int *)(iVar1 + 4);
  FUN_10012c27();
  if (*(CWnd **)(iVar1 + 0x1c) == this) {
    FUN_1000fab7(0x1001d0a8);
  }
  iVar1 = FUN_10011bf8();
  if (*(char *)(iVar1 + 0x14) == '\0') {
    iVar1 = FUN_1000f49d();
    if (iVar1 != 0) {
      iVar1 = FUN_1000f49d();
      if (*(CWnd **)(iVar1 + 0x1c) == this) {
        iVar1 = FUN_10012c27();
        if (*(code **)(iVar1 + 0x1c) != (code *)0x0) {
          (**(code **)(iVar1 + 0x1c))();
        }
      }
    }
  }
  uVar2 = GetExStyle(this);
  if ((uVar2 & 0x40000000) == 0) {
    SendMessageToDescendants(*(HWND__ **)(this + 0x1c),0x15,0,0,1,1);
  }
  FUN_1000b323((int *)this);
  return;
}



/* ==== CWnd::OnWinIniChange @ 1000d286 ==== 
 * signature: void __thiscall OnWinIniChange(CWnd * this, char * param_1)
 * body: 1000d286-1000d2d1
 * note: Library Function - Single Match  protected: void __thiscall CWnd::OnWinIniChange(char const *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CWnd::OnWinIniChange(char const *)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWnd::OnWinIniChange(CWnd *this,char *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_10011bf8();
  if (*(char *)(iVar1 + 0x14) == '\0') {
    iVar1 = FUN_10012c27();
    iVar2 = FUN_1000f49d();
    if (iVar2 != 0) {
      iVar2 = FUN_1000f49d();
      if ((*(CWnd **)(iVar2 + 0x1c) == this) && (*(code **)(iVar1 + 0x24) != (code *)0x0)) {
        (**(code **)(iVar1 + 0x24))();
      }
    }
  }
  OnDisplayChange(this,0,0);
  return;
}



/* ==== CWnd::OnDevModeChange @ 1000d2d2 ==== 
 * signature: void __thiscall OnDevModeChange(CWnd * this, char * param_1)
 * body: 1000d2d2-1000d324
 * note: Library Function - Single Match  protected: void __thiscall CWnd::OnDevModeChange(char *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CWnd::OnDevModeChange(char *)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWnd::OnDevModeChange(CWnd *this,char *param_1)

{
  int iVar1;
  ulong uVar2;
  _AFX_THREAD_STATE *p_Var3;
  
  iVar1 = FUN_1000f49d();
  if (iVar1 != 0) {
    iVar1 = FUN_1000f49d();
    if (*(CWnd **)(iVar1 + 0x1c) == this) {
      iVar1 = FUN_10011bf8();
      CWinApp::DevModeChange(*(CWinApp **)(iVar1 + 4),param_1);
    }
  }
  uVar2 = GetExStyle(this);
  if ((uVar2 & 0x40000000) == 0) {
    p_Var3 = FUN_1000b2e7();
    SendMessageToDescendants
              (*(HWND__ **)(this + 0x1c),*(uint *)(p_Var3 + 4),*(uint *)(p_Var3 + 8),
               *(long *)(p_Var3 + 0xc),1,1);
  }
  return;
}



/* ==== FUN_1000d325 @ 1000d325 ==== 
 * signature: undefined4 __fastcall FUN_1000d325(CWnd * param_1)
 * body: 1000d325-1000d39f
 */

undefined4 __fastcall FUN_1000d325(CWnd *param_1)

{
  SHORT SVar1;
  ulong uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  
  uVar2 = CWnd::GetExStyle(param_1);
  if ((uVar2 & 0x40000000) == 0) {
    iVar6 = 0;
    iVar3 = FUN_1000f49d();
    if (iVar3 != 0) {
      piVar4 = (int *)FUN_1000f49d();
      iVar6 = (**(code **)(*piVar4 + 0x78))();
    }
    if ((((iVar6 != 0) && (SVar1 = GetKeyState(0x10), -1 < SVar1)) &&
        (SVar1 = GetKeyState(0x11), -1 < SVar1)) && (SVar1 = GetKeyState(0x12), -1 < SVar1)) {
      SendMessageA(*(HWND *)(iVar6 + 0x1c),0x111,0xe146,0);
      return 1;
    }
  }
  uVar5 = FUN_1000b323((int *)param_1);
  return uVar5;
}



/* ==== CWnd::OnDisplayChange @ 1000d3a0 ==== 
 * signature: long __thiscall OnDisplayChange(CWnd * this, uint param_1, long param_2)
 * body: 1000d3a0-1000d3ec
 * note: Library Function - Single Match  protected: long __thiscall CWnd::OnDisplayChange(unsigned int,long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: long __thiscall CWnd::OnDisplayChange(unsigned int,long)
   
   Library: Visual Studio 1998 Release */

long __thiscall CWnd::OnDisplayChange(CWnd *this,uint param_1,long param_2)

{
  int iVar1;
  ulong uVar2;
  _AFX_THREAD_STATE *p_Var3;
  long lVar4;
  
  iVar1 = FUN_10011bf8();
  if (*(CWnd **)(*(int *)(iVar1 + 4) + 0x1c) == this) {
    FUN_1000fb74(0x1001d0a8);
  }
  uVar2 = GetExStyle(this);
  if ((uVar2 & 0x40000000) == 0) {
    p_Var3 = FUN_1000b2e7();
    SendMessageToDescendants
              (*(HWND__ **)(this + 0x1c),*(uint *)(p_Var3 + 4),*(uint *)(p_Var3 + 8),
               *(long *)(p_Var3 + 0xc),1,1);
  }
  lVar4 = FUN_1000b323((int *)this);
  return lVar4;
}



/* ==== FUN_1000d3ed @ 1000d3ed ==== 
 * signature: undefined4 __fastcall FUN_1000d3ed(int * param_1)
 * body: 1000d3ed-1000d41b
 */

undefined4 __fastcall FUN_1000d3ed(int *param_1)

{
  int iVar1;
  undefined4 local_4;
  
  iVar1 = FUN_1000cf33();
  if (iVar1 == 0) {
    local_4 = FUN_1000b323(param_1);
  }
  return local_4;
}



/* ==== FUN_1000d41c @ 1000d41c ==== 
 * signature: undefined __thiscall FUN_1000d41c(void * this, undefined4 param_1, undefined4 param_2, void * param_3)
 * body: 1000d41c-1000d43c
 */

void __thiscall FUN_1000d41c(void *this,undefined4 param_1,undefined4 param_2,void *param_3)

{
  int iVar1;
  
  if ((param_3 != (void *)0x0) && (iVar1 = FUN_1000cf10(param_3,0), iVar1 != 0)) {
    return;
  }
  FUN_1000b323(this);
  return;
}



/* ==== FUN_1000d43d @ 1000d43d ==== 
 * signature: undefined __thiscall FUN_1000d43d(void * this, undefined4 param_1, undefined4 param_2, void * param_3)
 * body: 1000d43d-1000d45d
 */

void __thiscall FUN_1000d43d(void *this,undefined4 param_1,undefined4 param_2,void *param_3)

{
  int iVar1;
  
  if ((param_3 != (void *)0x0) && (iVar1 = FUN_1000cf10(param_3,0), iVar1 != 0)) {
    return;
  }
  FUN_1000b323(this);
  return;
}



/* ==== CWnd::OnEnterIdle @ 1000d45e ==== 
 * signature: void __thiscall OnEnterIdle(CWnd * this, uint param_1, CWnd * param_2)
 * body: 1000d45e-1000d4ad
 * note: Library Function - Single Match  protected: void __thiscall CWnd::OnEnterIdle(unsigned int,class CWnd *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CWnd::OnEnterIdle(unsigned int,class CWnd *)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWnd::OnEnterIdle(CWnd *this,uint param_1,CWnd *param_2)

{
  int iVar1;
  tagMSG local_1c;
  
  iVar1 = PeekMessageA(&local_1c,(HWND)0x0,0x121,0x121,1);
  while (iVar1 != 0) {
    DispatchMessageA(&local_1c);
    iVar1 = PeekMessageA(&local_1c,(HWND)0x0,0x121,0x121,1);
  }
  FUN_1000b323((int *)this);
  return;
}



/* ==== CWnd::OnCtlColor @ 1000d4ae ==== 
 * signature: HBRUSH__ * __thiscall OnCtlColor(CWnd * this, CDC * param_1, CWnd * param_2, uint param_3)
 * body: 1000d4ae-1000d4d9
 * note: Library Function - Single Match  protected: struct HBRUSH__ * __thiscall CWnd::OnCtlColor(class CDC *,class CWnd *,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: struct HBRUSH__ * __thiscall CWnd::OnCtlColor(class CDC *,class CWnd *,unsigned int)
   
   Library: Visual Studio 1998 Release */

HBRUSH__ * __thiscall CWnd::OnCtlColor(CWnd *this,CDC *param_1,CWnd *param_2,uint param_3)

{
  int iVar1;
  HBRUSH__ *local_4;
  
  iVar1 = FUN_1000cf10(param_2,&local_4);
  if (iVar1 == 0) {
    local_4 = (HBRUSH__ *)FUN_1000b323((int *)this);
  }
  return local_4;
}



/* ==== CWnd::OnGrayCtlColor @ 1000d4da ==== 
 * signature: HBRUSH__ * __thiscall OnGrayCtlColor(CWnd * this, CDC * param_1, CWnd * param_2, uint param_3)
 * body: 1000d4da-1000d546
 * note: Library Function - Single Match  public: struct HBRUSH__ * __thiscall CWnd::OnGrayCtlColor(class CDC *,class CWnd *,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: struct HBRUSH__ * __thiscall CWnd::OnGrayCtlColor(class CDC *,class CWnd *,unsigned int)
   
   Library: Visual Studio 1998 Release */

HBRUSH__ * __thiscall CWnd::OnGrayCtlColor(CWnd *this,CDC *param_1,CWnd *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  HWND__ *pHVar3;
  HBRUSH__ *local_8;
  
  iVar1 = FUN_1000cf10(param_2,&local_8);
  if (iVar1 == 0) {
    iVar1 = FUN_10012c27();
    pHVar3 = (HWND__ *)0x0;
    if (param_2 != (CWnd *)0x0) {
      pHVar3 = *(HWND__ **)(param_2 + 0x1c);
    }
    iVar2 = GrayCtlColor(*(HDC__ **)(param_1 + 4),pHVar3,param_3,*(HBRUSH__ **)(iVar1 + 4),
                         *(ulong *)(iVar1 + 8));
    if (iVar2 == 0) {
      local_8 = (HBRUSH__ *)FUN_1000b323((int *)this);
    }
    else {
      local_8 = *(HBRUSH__ **)(iVar1 + 4);
    }
  }
  return local_8;
}



/* ==== CWnd::GrayCtlColor @ 1000d547 ==== 
 * signature: int __stdcall GrayCtlColor(HDC__ * param_1, HWND__ * param_2, uint param_3, HBRUSH__ * param_4, ulong param_5)
 * body: 1000d547-1000d5c3
 * note: Library Function - Single Match  public: static int __stdcall CWnd::GrayCtlColor(struct HDC__ *,struct HWND__ *,unsigned int,struct HBRUSH__ *,unsigned long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static int __stdcall CWnd::GrayCtlColor(struct HDC__ *,struct HWND__ *,unsigned
   int,struct HBRUSH__ *,unsigned long)
   
   Library: Visual Studio 1998 Release */

int CWnd::GrayCtlColor(HDC__ *param_1,HWND__ *param_2,uint param_3,HBRUSH__ *param_4,ulong param_5)

{
  int iVar1;
  undefined1 local_10 [4];
  COLORREF local_c;
  
  if ((((param_1 == (HDC__ *)0x0) || (param_4 == (HBRUSH__ *)0x0)) || (param_3 == 1)) ||
     ((param_3 == 0 || (param_3 == 5)))) {
LAB_1000d5ba:
    iVar1 = 0;
  }
  else {
    if (param_3 == 2) {
      iVar1 = _AfxIsComboBoxControl(param_2,2);
      if (iVar1 == 0) goto LAB_1000d5ba;
    }
    GetObjectA(param_4,0xc,local_10);
    SetBkColor(param_1,local_c);
    if (param_5 == 0xffffffff) {
      param_5 = GetSysColor(8);
    }
    SetTextColor(param_1,param_5);
    iVar1 = 1;
  }
  return iVar1;
}



/* ==== FUN_1000d5c4 @ 1000d5c4 ==== 
 * signature: undefined4 __stdcall FUN_1000d5c4(void)
 * body: 1000d5c4-1000d5cb
 */

undefined4 FUN_1000d5c4(void)

{
  return 0xffff;
}



/* ==== CWnd::UpdateData @ 1000d5cc ==== 
 * signature: int __thiscall UpdateData(CWnd * this, int param_1)
 * body: 1000d5cc-1000d645
 * note: Library Function - Single Match  public: int __thiscall CWnd::UpdateData(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CWnd::UpdateData(int)
   
   Library: Visual Studio 1998 Release */

int __thiscall CWnd::UpdateData(CWnd *this,int param_1)

{
  undefined4 uVar1;
  int iVar2;
  _AFX_THREAD_STATE *p_Var3;
  CWnd *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffcc;
  CDataExchange::CDataExchange
            ((CDataExchange *)(unaff_EBP + -0x34),extraout_ECX,*(int *)(unaff_EBP + 8));
  p_Var3 = AfxGetThreadState();
  p_Var3 = p_Var3 + 0xbc;
  uVar1 = *(undefined4 *)(extraout_ECX + 0x1c);
  *(_AFX_THREAD_STATE **)(unaff_EBP + -0x14) = p_Var3;
  *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)p_Var3;
  *(undefined4 *)p_Var3 = uVar1;
  *(undefined4 *)(unaff_EBP + -0x18) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  (**(code **)(*(int *)extraout_ECX + 0x88))(unaff_EBP + -0x34);
  *(undefined4 *)(unaff_EBP + -0x18) = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  **(undefined4 **)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x1c);
  iVar2 = *(int *)(unaff_EBP + -0x18);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return iVar2;
}



/* ==== FUN_1000d646 @ 1000d646 ==== 
 * signature: undefined4 __stdcall FUN_1000d646(void)
 * body: 1000d646-1000d663
 */

undefined4 FUN_1000d646(void)

{
  int *piVar1;
  int unaff_EBP;
  
  piVar1 = *(int **)(unaff_EBP + -0x20);
  (**(code **)(*piVar1 + 0x18))(0x30,0xf108);
  FUN_1000ac6d(piVar1);
  return 0x1000d621;
}



/* ==== FUN_1000d664 @ 1000d664 ==== 
 * signature: undefined FUN_1000d664(void)
 * body: 1000d664-1000d669
 */

undefined4 FUN_1000d664(void)

{
  return 0x1000d621;
}



/* ==== FUN_1000d66a @ 1000d66a ==== 
 * signature: undefined __cdecl FUN_1000d66a(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000d66a-1000d673
 */

void __cdecl
FUN_1000d66a(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== CDataExchange::CDataExchange @ 1000d674 ==== 
 * signature: undefined __thiscall CDataExchange(CDataExchange * this, CWnd * param_1, int param_2)
 * body: 1000d674-1000d68c
 * note: Library Function - Single Match  public: __thiscall CDataExchange::CDataExchange(class CWnd *,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CDataExchange::CDataExchange(class CWnd *,int)
   
   Library: Visual Studio 1998 Release */

CDataExchange * __thiscall
CDataExchange::CDataExchange(CDataExchange *this,CWnd *param_1,int param_2)

{
  *(int *)this = param_2;
  *(CWnd **)(this + 4) = param_1;
  *(undefined4 *)(this + 8) = 0;
  return this;
}



/* ==== FUN_1000d68d @ 1000d68d ==== 
 * signature: undefined __thiscall FUN_1000d68d(void * this, int param_1)
 * body: 1000d68d-1000d807
 */

void __thiscall FUN_1000d68d(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  HWND hWnd;
  HWND pHVar4;
  uint uVar5;
  tagRECT local_34;
  tagRECT local_24;
  tagRECT local_14;
  
  uVar3 = CWnd::GetExStyle(this);
  if (param_1 == 0) {
    if ((uVar3 & 0x40000000) == 0) {
      hWnd = GetWindow(*(HWND *)((int)this + 0x1c),4);
    }
    else {
      hWnd = GetParent(*(HWND *)((int)this + 0x1c));
    }
    if ((hWnd != (HWND)0x0) && (pHVar4 = (HWND)SendMessageA(hWnd,0x36b,0,0), pHVar4 != (HWND)0x0)) {
      hWnd = pHVar4;
    }
  }
  else {
    hWnd = *(HWND *)(param_1 + 0x1c);
  }
  GetWindowRect(*(HWND *)((int)this + 0x1c),&local_24);
  if ((uVar3 & 0x40000000) == 0) {
    if ((hWnd != (HWND)0x0) &&
       ((uVar5 = GetWindowLongA(hWnd,-0x10), (uVar5 & 0x10000000) == 0 ||
        ((uVar5 & 0x20000000) != 0)))) {
      hWnd = (HWND)0x0;
    }
    SystemParametersInfoA(0x30,0,&local_14,0);
    if (hWnd == (HWND)0x0) {
      local_34.left = local_14.left;
      local_34.top = local_14.top;
      local_34.right = local_14.right;
      local_34.bottom = local_14.bottom;
    }
    else {
      GetWindowRect(hWnd,&local_34);
    }
  }
  else {
    pHVar4 = GetParent(*(HWND *)((int)this + 0x1c));
    GetClientRect(pHVar4,&local_14);
    GetClientRect(hWnd,&local_34);
    MapWindowPoints(hWnd,pHVar4,(LPPOINT)&local_34,2);
  }
  iVar1 = (local_24.left - local_24.right) / 2 + (local_34.right + local_34.left) / 2;
  iVar2 = (local_34.top + local_34.bottom) / 2 + (local_24.top - local_24.bottom) / 2;
  if ((local_14.left <= iVar1) &&
     (local_14.left = iVar1, local_14.right < (local_24.right - local_24.left) + iVar1)) {
    local_14.left = (local_14.right - local_24.right) + local_24.left;
  }
  if ((local_14.top <= iVar2) &&
     (local_14.top = iVar2, local_14.bottom < (local_24.bottom - local_24.top) + iVar2)) {
    local_14.top = local_14.bottom + (local_24.top - local_24.bottom);
  }
  CWnd::SetWindowPos(this,(CWnd *)0x0,local_14.left,local_14.top,-1,-1,0x15);
  return;
}



/* ==== FUN_1000d808 @ 1000d808 ==== 
 * signature: undefined4 __stdcall FUN_1000d808(void)
 * body: 1000d808-1000d80d
 */

undefined4 FUN_1000d808(void)

{
  return 1;
}



/* ==== CWnd::ExecuteDlgInit @ 1000d80e ==== 
 * signature: int __thiscall ExecuteDlgInit(CWnd * this, char * param_1)
 * body: 1000d80e-1000d85e
 * note: Library Function - Single Match  public: int __thiscall CWnd::ExecuteDlgInit(char const *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CWnd::ExecuteDlgInit(char const *)
   
   Library: Visual Studio 1998 Release */

int __thiscall CWnd::ExecuteDlgInit(CWnd *this,char *param_1)

{
  HMODULE hModule;
  int iVar1;
  HRSRC hResInfo;
  HGLOBAL hResData;
  LPVOID pvVar2;
  
  pvVar2 = (void *)0x0;
  if (param_1 != (char *)0x0) {
    iVar1 = FUN_10011bf8();
    hModule = *(HMODULE *)(iVar1 + 0xc);
    hResInfo = FindResourceA(hModule,param_1,(LPCSTR)0xf0);
    if (hResInfo != (HRSRC)0x0) {
      hResData = LoadResource(hModule,hResInfo);
      if (hResData == (HGLOBAL)0x0) {
        return 0;
      }
      pvVar2 = LockResource(hResData);
    }
  }
  iVar1 = ExecuteDlgInit(this,pvVar2);
  return iVar1;
}



/* ==== CWnd::ExecuteDlgInit @ 1000d85f ==== 
 * signature: int __thiscall ExecuteDlgInit(CWnd * this, void * param_1)
 * body: 1000d85f-1000d906
 * note: Library Function - Single Match  public: int __thiscall CWnd::ExecuteDlgInit(void *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CWnd::ExecuteDlgInit(void *)
   
   Library: Visual Studio 1998 Release */

int __thiscall CWnd::ExecuteDlgInit(CWnd *this,void *param_1)

{
  int iVar1;
  LRESULT LVar2;
  ushort uVar3;
  int iVar4;
  ushort *local_8;
  
  iVar4 = 1;
  if (param_1 != (void *)0x0) {
    local_8 = param_1;
    do {
      if (*local_8 == 0) break;
      uVar3 = local_8[1];
      iVar1 = *(int *)(local_8 + 2);
      if (uVar3 == 0x401) {
        uVar3 = 0x180;
      }
      else if (uVar3 == 0x403) {
        uVar3 = 0x143;
      }
      if ((uVar3 == 0x180) || (uVar3 == 0x143)) {
        LVar2 = SendDlgItemMessageA(*(HWND *)(this + 0x1c),(uint)*local_8,(uint)uVar3,0,
                                    (LPARAM)(local_8 + 4));
        if (LVar2 == -1) {
          iVar4 = 0;
        }
      }
      local_8 = (ushort *)((int)(local_8 + 4) + iVar1);
    } while (iVar4 != 0);
  }
  if (iVar4 != 0) {
    SendMessageToDescendants(*(HWND__ **)(this + 0x1c),0x364,0,0,0,0);
  }
  return iVar4;
}



/* ==== FUN_1000d907 @ 1000d907 ==== 
 * signature: undefined4 __thiscall FUN_1000d907(void * this, LPMSG param_1)
 * body: 1000d907-1000d936
 */

undefined4 __thiscall FUN_1000d907(void *this,LPMSG param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = param_1->message;
  if (((uVar1 < 0x100) || (0x108 < uVar1)) && ((uVar1 < 0x200 || (0x209 < uVar1)))) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_1000e987(this,param_1);
  }
  return uVar2;
}



/* ==== CWnd::RunModalLoop @ 1000d937 ==== 
 * signature: int __thiscall RunModalLoop(CWnd * this, ulong param_1)
 * body: 1000d937-1000da94
 * note: Library Function - Single Match  public: int __thiscall CWnd::RunModalLoop(unsigned long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CWnd::RunModalLoop(unsigned long)
   
   Library: Visual Studio 1998 Release */

int __thiscall CWnd::RunModalLoop(CWnd *this,ulong param_1)

{
  bool bVar1;
  bool bVar2;
  ulong uVar3;
  HWND hWnd;
  int iVar4;
  LPMSG lpMsg;
  BOOL BVar5;
  LRESULT LVar6;
  int *piVar7;
  int iVar8;
  int local_c;
  
  local_c = 0;
  bVar1 = true;
  bVar2 = true;
  if (((param_1 & 4) == 0) || (uVar3 = GetExStyle(this), (uVar3 & 0x10000000) != 0)) {
    bVar1 = false;
  }
  hWnd = GetParent(*(HWND *)(this + 0x1c));
  this[0x24] = (CWnd)((byte)this[0x24] | 0x18);
  iVar4 = FUN_1000f49d();
  lpMsg = (LPMSG)(iVar4 + 0x30);
  do {
    if (bVar2) {
      do {
        BVar5 = PeekMessageA(lpMsg,(HWND)0x0,0,0,0);
        if (BVar5 != 0) break;
        if (bVar1) {
          bVar1 = false;
          ShowWindow(this,1);
          UpdateWindow(*(HWND *)(this + 0x1c));
        }
        if ((((param_1 & 1) == 0) && (hWnd != (HWND)0x0)) && (local_c == 0)) {
          SendMessageA(hWnd,0x121,0,*(LPARAM *)(this + 0x1c));
        }
        if ((param_1 & 2) == 0) {
          iVar8 = local_c + 1;
          LVar6 = SendMessageA(*(HWND *)(this + 0x1c),0x36a,0,local_c);
          local_c = iVar8;
          if (LVar6 == 0) goto LAB_1000d9f3;
        }
        else {
LAB_1000d9f3:
          bVar2 = false;
        }
      } while (bVar2);
    }
    do {
      piVar7 = (int *)FUN_1000f49d();
      iVar8 = (**(code **)(*piVar7 + 0x60))();
      if (iVar8 == 0) {
        FUN_100137bc(0);
        return -1;
      }
      if ((bVar1) && ((*(int *)(iVar4 + 0x34) == 0x118 || (*(int *)(iVar4 + 0x34) == 0x104)))) {
        bVar1 = false;
        ShowWindow(this,1);
        UpdateWindow(*(HWND *)(this + 0x1c));
      }
      iVar8 = (**(code **)(*(int *)this + 0x74))();
      if (iVar8 == 0) {
        this[0x24] = (CWnd)((byte)this[0x24] & 0xe7);
        return *(int *)(this + 0x2c);
      }
      piVar7 = (int *)FUN_1000f49d();
      iVar8 = (**(code **)(*piVar7 + 0x68))(lpMsg);
      if (iVar8 != 0) {
        bVar2 = true;
        local_c = 0;
      }
      BVar5 = PeekMessageA(lpMsg,(HWND)0x0,0,0,0);
    } while (BVar5 != 0);
  } while( true );
}



/* ==== FUN_1000da95 @ 1000da95 ==== 
 * signature: uint __fastcall FUN_1000da95(int param_1)
 * body: 1000da95-1000da9b
 */

uint __fastcall FUN_1000da95(int param_1)

{
  return *(uint *)(param_1 + 0x24) & 0x10;
}



/* ==== FUN_1000da9c @ 1000da9c ==== 
 * signature: undefined __thiscall FUN_1000da9c(void * this, undefined4 param_1)
 * body: 1000da9c-1000dabf
 */

void __thiscall FUN_1000da9c(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0x2c) = param_1;
  if ((*(uint *)((int)this + 0x24) & 0x10) != 0) {
    *(uint *)((int)this + 0x24) = *(uint *)((int)this + 0x24) & 0xffffffef;
    PostMessageA(*(HWND *)((int)this + 0x1c),0,0,0);
  }
  return;
}



/* ==== FUN_1000dac0 @ 1000dac0 ==== 
 * signature: int __stdcall FUN_1000dac0(ushort param_1)
 * body: 1000dac0-1000dbdc
 */

int FUN_1000dac0(ushort param_1)

{
  int iVar1;
  int iVar2;
  tagWNDCLASSA local_2c;
  
  iVar2 = 0;
  _memset(&local_2c,0,0x28);
  local_2c.lpfnWndProc = DefWindowProcA_exref;
  iVar1 = FUN_10011bf8();
  local_2c.hInstance = *(HINSTANCE *)(iVar1 + 8);
  local_2c.hCursor = DAT_1001d104;
  iVar1 = FUN_10011bf8();
  if ((param_1 & 1) == 0) {
    if ((param_1 & 2) == 0) {
      if ((param_1 & 4) == 0) {
        if ((param_1 & 8) == 0) {
          if ((param_1 & 0x10) != 0) {
            iVar2 = 1;
            InitCommonControls();
            *(byte *)(iVar1 + 0x18) = *(byte *)(iVar1 + 0x18) | 0x10;
          }
        }
        else {
          local_2c.style = 0xb;
          local_2c.hbrBackground = (HBRUSH)0x6;
          iVar2 = RegisterWithIcon(&local_2c,"AfxFrameOrView40s",0x7a02);
          if (iVar2 != 0) {
            *(byte *)(iVar1 + 0x18) = *(byte *)(iVar1 + 0x18) | 8;
          }
        }
      }
      else {
        local_2c.style = 8;
        local_2c.hbrBackground = (HBRUSH)0x0;
        iVar2 = RegisterWithIcon(&local_2c,"AfxMDIFrame40s",0x7a01);
        if (iVar2 != 0) {
          *(byte *)(iVar1 + 0x18) = *(byte *)(iVar1 + 0x18) | 4;
        }
      }
    }
    else {
      local_2c.style = 0;
      local_2c.lpszClassName = "AfxControlBar40s";
      local_2c.hbrBackground = (HBRUSH)0x10;
      iVar2 = AfxRegisterClass(&local_2c);
      if (iVar2 != 0) {
        *(byte *)(iVar1 + 0x18) = *(byte *)(iVar1 + 0x18) | 2;
      }
    }
  }
  else {
    local_2c.style = 0xb;
    local_2c.lpszClassName = "AfxWnd40s";
    iVar2 = AfxRegisterClass(&local_2c);
    if (iVar2 != 0) {
      *(byte *)(iVar1 + 0x18) = *(byte *)(iVar1 + 0x18) | 1;
    }
  }
  return iVar2;
}



/* ==== RegisterWithIcon @ 1000dbdd ==== 
 * signature: int __stdcall RegisterWithIcon(tagWNDCLASSA * param_1, char * param_2, uint param_3)
 * body: 1000dbdd-1000dc20
 * note: Library Function - Single Match  int __stdcall RegisterWithIcon(struct tagWNDCLASSA *,char const *,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __stdcall RegisterWithIcon(struct tagWNDCLASSA *,char const *,unsigned int)
   
   Library: Visual Studio 1998 Release */

int RegisterWithIcon(tagWNDCLASSA *param_1,char *param_2,uint param_3)

{
  int iVar1;
  HICON pHVar2;
  
  param_1->lpszClassName = param_2;
  iVar1 = FUN_10011bf8();
  pHVar2 = LoadIconA(*(HINSTANCE *)(iVar1 + 0xc),(LPCSTR)(param_3 & 0xffff));
  param_1->hIcon = pHVar2;
  if (pHVar2 == (HICON)0x0) {
    pHVar2 = LoadIconA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    param_1->hIcon = pHVar2;
  }
  iVar1 = AfxRegisterClass(param_1);
  return iVar1;
}



/* ==== FUN_1000dc21 @ 1000dc21 ==== 
 * signature: undefined4 __stdcall FUN_1000dc21(void)
 * body: 1000dc21-1000dc23
 */

undefined4 FUN_1000dc21(void)

{
  return 0;
}



/* ==== FUN_1000dc24 @ 1000dc24 ==== 
 * signature: undefined4 __fastcall FUN_1000dc24(int param_1)
 * body: 1000dc24-1000dc43
 */

undefined4 __fastcall FUN_1000dc24(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x90);
  if (((iVar1 == 0) || (iVar1 == 0xe002)) || (uVar2 = 1, iVar1 == 0xe001)) {
    uVar2 = 0;
  }
  return uVar2;
}



/* ==== FUN_1000dc44 @ 1000dc44 ==== 
 * signature: undefined __stdcall FUN_1000dc44(void)
 * body: 1000dc44-1000dc4c
 */

void FUN_1000dc44(void)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  
  pAVar1 = AfxGetModuleThreadState();
  *(int *)(pAVar1 + 0x10) = *(int *)(pAVar1 + 0x10) + 1;
  return;
}



/* ==== FUN_1000dc4d @ 1000dc4d ==== 
 * signature: bool __stdcall FUN_1000dc4d(void)
 * body: 1000dc4d-1000dd0c
 */

bool FUN_1000dc4d(void)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  int iVar2;
  _AFX_THREAD_STATE *p_Var3;
  uint uVar4;
  undefined4 uVar5;
  SIZE_T SVar6;
  
  pAVar1 = AfxGetModuleThreadState();
  pAVar1 = pAVar1 + 0x10;
  if ((*(int *)pAVar1 != 0) && (iVar2 = *(int *)pAVar1 + -1, *(int *)pAVar1 = iVar2, iVar2 == 0)) {
    iVar2 = FUN_10011bf8();
    iVar2 = *(int *)(iVar2 + 4);
    if ((iVar2 != 0) && (*(code **)(iVar2 + 0xb8) != (code *)0x0)) {
      (**(code **)(iVar2 + 0xb8))(0,0);
    }
    DeleteTempMap();
    CWnd::DeleteTempMap();
    DeleteTempMap();
    DeleteTempMap();
    p_Var3 = AfxGetThreadState();
    p_Var3 = p_Var3 + 0xc;
    if (*(LPCVOID *)p_Var3 != (LPCVOID)0x0) {
      uVar4 = FUN_100053a0(*(LPCVOID *)p_Var3);
      if (*(uint *)(iVar2 + 0xb0) <= uVar4) goto LAB_1000dd02;
    }
    if (*(SIZE_T *)(iVar2 + 0xb0) != 0) {
      SVar6 = 0;
      if (*(LPCVOID *)p_Var3 != (LPCVOID)0x0) {
        SVar6 = FUN_100053a0(*(LPCVOID *)p_Var3);
        FUN_10005320(*(LPVOID *)p_Var3);
      }
      iVar2 = FUN_100052a0(*(SIZE_T *)(iVar2 + 0xb0));
      *(int *)p_Var3 = iVar2;
      if ((iVar2 == 0) && (SVar6 != 0)) {
        uVar5 = FUN_100052a0(SVar6);
        *(undefined4 *)p_Var3 = uVar5;
      }
    }
  }
LAB_1000dd02:
  return (bool)('\x01' - (*(int *)pAVar1 == 0));
}



/* ==== CHandleMap::CHandleMap @ 1000dd0d ==== 
 * signature: undefined __thiscall CHandleMap(CHandleMap * this, CRuntimeClass * param_1, uint param_2, int param_3)
 * body: 1000dd0d-1000dd75
 * note: Library Function - Single Match  public: __thiscall CHandleMap::CHandleMap(struct CRuntimeClass *,unsigned int,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CHandleMap::CHandleMap(struct CRuntimeClass *,unsigned int,int)
   
   Library: Visual Studio 1998 Release */

CMapPtrToPtr * __thiscall
CHandleMap::CHandleMap(CHandleMap *this,CRuntimeClass *param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  CMapPtrToPtr *this_00;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(CMapPtrToPtr **)(unaff_EBP + -0x10) = this_00;
  CMapPtrToPtr::CMapPtrToPtr(this_00,10);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  CMapPtrToPtr::CMapPtrToPtr(this_00 + 0x1c,4);
  *(undefined1 *)(unaff_EBP + -4) = 1;
  CMapPtrToPtr::InitHashTable(this_00 + 0x1c,7,0);
  uVar1 = *(undefined4 *)(unaff_EBP + 0xc);
  uVar2 = *(undefined4 *)(unaff_EBP + 0x10);
  *(undefined4 *)(this_00 + 0x38) = *(undefined4 *)(unaff_EBP + 8);
  *(undefined4 *)(this_00 + 0x3c) = uVar1;
  *(undefined4 *)(this_00 + 0x40) = uVar2;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return this_00;
}



/* ==== FUN_1000dd76 @ 1000dd76 ==== 
 * signature: undefined __stdcall FUN_1000dd76(void)
 * body: 1000dd76-1000dd80
 */

void FUN_1000dd76(void)

{
  FID_conflict__CMapPtrToWord();
  return;
}



/* ==== FUN_1000dd81 @ 1000dd81 ==== 
 * signature: undefined __cdecl FUN_1000dd81(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000dd81-1000dd8a
 */

void __cdecl
FUN_1000dd81(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000dd8b @ 1000dd8b ==== 
 * signature: undefined __stdcall FUN_1000dd8b(void)
 * body: 1000dd8b-1000dd92
 */

void FUN_1000dd8b(void)

{
  FID_conflict__CMapPtrToWord();
  return;
}



/* ==== FUN_1000dd93 @ 1000dd93 ==== 
 * signature: CObject * __thiscall FUN_1000dd93(void * this, void * param_1)
 * body: 1000dd93-1000de29
 */

CObject * __thiscall FUN_1000dd93(void *this,void *param_1)

{
  int iVar1;
  _func_int_uint *p_Var2;
  CObject *pCVar3;
  CAssoc *pCVar4;
  CObject *local_8;
  
  if (param_1 == (void *)0x0) {
    local_8 = (CObject *)0x0;
  }
  else {
    iVar1 = CMapPtrToPtr::Lookup(this,param_1,&local_8);
    if (iVar1 == 0) {
      iVar1 = CMapPtrToPtr::Lookup((CMapPtrToPtr *)((int)this + 0x1c),param_1,&local_8);
      if (iVar1 == 0) {
        p_Var2 = AfxSetNewHandler(FUN_10010d03);
        pCVar3 = CRuntimeClass::CreateObject(*(CRuntimeClass **)((int)this + 0x38));
        pCVar4 = FUN_1000a8e8((void *)((int)this + 0x1c),param_1);
        *(CObject **)pCVar4 = pCVar3;
        AfxSetNewHandler(p_Var2);
        iVar1 = *(int *)((int)this + 0x3c);
        *(void **)(pCVar3 + iVar1) = param_1;
        local_8 = pCVar3;
        if (*(int *)((int)this + 0x40) == 2) {
          *(void **)(pCVar3 + iVar1 + 4) = param_1;
        }
      }
      else {
        iVar1 = *(int *)((int)this + 0x3c);
        *(void **)(local_8 + iVar1) = param_1;
        if (*(int *)((int)this + 0x40) == 2) {
          *(void **)(local_8 + iVar1 + 4) = param_1;
        }
      }
    }
  }
  return local_8;
}



/* ==== CHandleMap::DeleteTemp @ 1000de2a ==== 
 * signature: void __thiscall DeleteTemp(CHandleMap * this)
 * body: 1000de2a-1000de90
 * note: Library Function - Single Match  public: void __thiscall CHandleMap::DeleteTemp(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CHandleMap::DeleteTemp(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CHandleMap::DeleteTemp(CHandleMap *this)

{
  int iVar1;
  int local_10;
  int *local_c;
  int local_8;
  
  local_8 = (*(int *)(this + 0x28) == 0) - 1;
  if (local_8 != 0) {
    do {
      FUN_1000a98b(this + 0x1c,&local_8,&local_10,(int *)&local_c);
      iVar1 = *(int *)(this + 0x3c);
      *(undefined4 *)(iVar1 + (int)local_c) = 0;
      if (*(int *)(this + 0x40) == 2) {
        ((undefined4 *)(iVar1 + (int)local_c))[1] = 0;
      }
      if (local_c != (int *)0x0) {
        (**(code **)(*local_c + 4))(1);
      }
    } while (local_8 != 0);
  }
  CMapPtrToPtr::RemoveAll((CMapPtrToPtr *)(this + 0x1c));
  return;
}



/* ==== FUN_1000de91 @ 1000de91 ==== 
 * signature: undefined * * __stdcall FUN_1000de91(void)
 * body: 1000de91-1000de96
 */

undefined ** FUN_1000de91(void)

{
  return &PTR_DAT_10015130;
}



/* ==== FUN_1000de97 @ 1000de97 ==== 
 * signature: undefined __fastcall FUN_1000de97(int * param_1)
 * body: 1000de97-1000deb8
 */

void __fastcall FUN_1000de97(int *param_1)

{
  int iVar1;
  
  if (param_1[7] == 0) {
    iVar1 = FUN_1001125a();
    if (iVar1 != 0) {
      FUN_100137bc(0);
    }
  }
  FUN_1000f52d(param_1);
  return;
}



/* ==== FUN_1000deb9 @ 1000deb9 ==== 
 * signature: undefined __thiscall FUN_1000deb9(void * this, undefined4 param_1, undefined4 param_2)
 * body: 1000deb9-1000df01
 */

void __thiscall FUN_1000deb9(void *this,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)0x0;
  iVar1 = FUN_1000f49d();
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_1000f49d();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x78))();
  }
  *(undefined4 *)((int)this + 0x7c) = 0;
  PostMessageA((HWND)piVar2[7],0x36a,0,0);
  (**(code **)(*piVar2 + 0x70))(param_1,param_2);
  return;
}



/* ==== FUN_1000df02 @ 1000df02 ==== 
 * signature: long __thiscall FUN_1000df02(void * this, CObject * param_1, tagMSG * param_2)
 * body: 1000df02-1000df7c
 */

long __thiscall FUN_1000df02(void *this,CObject *param_1,tagMSG *param_2)

{
  UINT UVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  undefined4 uVar5;
  
  UVar1 = param_2->message;
  if ((UVar1 == 1) || (UVar1 == 0xf)) {
    lVar4 = CWinThread::ProcessWndProcException(this,(CException *)param_1,param_2);
  }
  else {
    uVar3 = 0xf108;
    lVar4 = 0;
    if (UVar1 == 0x111) {
      if (param_2->lParam == 0) {
        uVar3 = 0xf109;
      }
      lVar4 = 1;
    }
    iVar2 = CObject::IsKindOf(param_1,(CRuntimeClass *)&PTR_s_CMemoryException_10019268);
    if (iVar2 == 0) {
      iVar2 = CObject::IsKindOf(param_1,(CRuntimeClass *)&PTR_s_CUserException_10019480);
      if (iVar2 != 0) {
        return lVar4;
      }
      uVar5 = 0x10;
    }
    else {
      uVar5 = 0x1030;
    }
    (**(code **)(*(int *)param_1 + 0x18))(uVar5,uVar3);
  }
  return lVar4;
}



/* ==== FUN_1000df7d @ 1000df7d ==== 
 * signature: bool __thiscall FUN_1000df7d(void * this, int param_1)
 * body: 1000df7d-1000e020
 */

bool __thiscall FUN_1000df7d(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int local_8;
  
  piVar3 = (int *)0x0;
  if (DAT_1001d12c != 0) {
    iVar1 = FUN_10011bf8();
    piVar3 = *(int **)(*(int *)(iVar1 + 4) + 0xbc);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x54))();
    }
  }
  if (param_1 < 1) {
    FUN_1000f618(this,param_1);
    local_8 = 0;
    if (*(int **)((int)this + 0x78) != (int *)0x0) {
      local_8 = (**(code **)(**(int **)((int)this + 0x78) + 0x18))();
    }
    while (local_8 != 0) {
      piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x78) + 0x1c))(&local_8);
      (**(code **)(*piVar2 + 0x8c))();
    }
  }
  else if (param_1 == 1) {
    FUN_1000f618(this,1);
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x58))();
  }
  return param_1 < 1;
}



/* ==== CWinApp::DevModeChange @ 1000e021 ==== 
 * signature: void __thiscall DevModeChange(CWinApp * this, char * param_1)
 * body: 1000e021-1000e0c5
 * note: Library Function - Single Match  public: void __thiscall CWinApp::DevModeChange(char *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CWinApp::DevModeChange(char *)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWinApp::DevModeChange(CWinApp *this,char *param_1)

{
  LPVOID pvVar1;
  int iVar2;
  BOOL BVar3;
  SIZE_T dwBytes;
  HGLOBAL hMem;
  PDEVMODEA pDevModeOutput;
  LONG LVar4;
  CWinApp *pCVar5;
  HANDLE local_8;
  
  if (*(HGLOBAL *)(this + 0x90) != (HGLOBAL)0x0) {
    pvVar1 = GlobalLock(*(HGLOBAL *)(this + 0x90));
    iVar2 = lstrcmpA((LPCSTR)((uint)*(ushort *)((int)pvVar1 + 2) + (int)pvVar1),param_1);
    if (iVar2 == 0) {
      BVar3 = OpenPrinterA(param_1,&local_8,(LPPRINTER_DEFAULTSA)0x0);
      if (BVar3 != 0) {
        pCVar5 = this + 0x8c;
        if (*(HGLOBAL *)pCVar5 != (HGLOBAL)0x0) {
          FUN_10010cca(*(HGLOBAL *)pCVar5);
        }
        dwBytes = DocumentPropertiesA((HWND)0x0,local_8,param_1,(PDEVMODEA)0x0,(PDEVMODEA)0x0,0);
        hMem = GlobalAlloc(0x42,dwBytes);
        *(HGLOBAL *)pCVar5 = hMem;
        pDevModeOutput = GlobalLock(hMem);
        LVar4 = DocumentPropertiesA((HWND)0x0,local_8,param_1,pDevModeOutput,(PDEVMODEA)0x0,2);
        if (LVar4 != 1) {
          FUN_10010cca(*(HGLOBAL *)pCVar5);
          *(undefined4 *)pCVar5 = 0;
        }
        ClosePrinter(local_8);
      }
    }
  }
  return;
}



/* ==== FUN_1000e0c6 @ 1000e0c6 ==== 
 * signature: undefined4 __stdcall FUN_1000e0c6(void * param_1, int param_2)
 * body: 1000e0c6-1000e102
 */

undefined4 FUN_1000e0c6(void *param_1,int param_2)

{
  CObject *pCVar1;
  undefined4 uVar2;
  
  if (param_2 == 0x110) {
    pCVar1 = FUN_1000b411(param_1);
    pCVar1 = FUN_1000ae32((CRuntimeClass *)&PTR_s_CDialog_100197a8,pCVar1);
    if (pCVar1 == (CObject *)0x0) {
      uVar2 = 1;
    }
    else {
      uVar2 = (**(code **)(*(int *)pCVar1 + 0xc0))();
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* ==== FUN_1000e103 @ 1000e103 ==== 
 * signature: undefined * * __stdcall FUN_1000e103(void)
 * body: 1000e103-1000e108
 */

undefined ** FUN_1000e103(void)

{
  return &PTR_PTR_10015250;
}



/* ==== FUN_1000e109 @ 1000e109 ==== 
 * signature: undefined4 __thiscall FUN_1000e109(void * this, LPMSG param_1)
 * body: 1000e109-1000e144
 */

undefined4 __thiscall FUN_1000e109(void *this,LPMSG param_1)

{
  int iVar1;
  undefined4 uVar2;
  CFrameWnd *pCVar3;
  
  iVar1 = FUN_1000be2a(this,param_1);
  if (iVar1 == 0) {
    pCVar3 = CWnd::GetTopLevelFrame(this);
    if ((pCVar3 == (CFrameWnd *)0x0) || (uVar2 = 0, *(int *)(pCVar3 + 0x50) == 0)) {
      uVar2 = FUN_1000d907(this,param_1);
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}



/* ==== CDialog::OnCmdMsg @ 1000e145 ==== 
 * signature: int __thiscall OnCmdMsg(CDialog * this, uint param_1, int param_2, void * param_3, AFX_CMDHANDLERINFO * param_4)
 * body: 1000e145-1000e1dc
 * note: Library Function - Single Match  public: virtual int __thiscall CDialog::OnCmdMsg(unsigned int,int,void *,struct AFX_CMDHANDLERINFO *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual int __thiscall CDialog::OnCmdMsg(unsigned int,int,void *,struct
   AFX_CMDHANDLERINFO *)
   
   Library: Visual Studio 1998 Release */

int __thiscall
CDialog::OnCmdMsg(CDialog *this,uint param_1,int param_2,void *param_3,AFX_CMDHANDLERINFO *param_4)

{
  int iVar1;
  HWND pHVar2;
  CWnd *pCVar3;
  int *piVar4;
  
  iVar1 = FUN_1000ec5e(this,param_1,param_2,param_3,param_4);
  if (iVar1 == 0) {
    if ((((param_2 == 0) || (param_2 == -1)) && ((param_1 & 0x8000) != 0)) && (param_1 < 0xf000)) {
      pHVar2 = GetParent(*(HWND *)(this + 0x1c));
      pCVar3 = CWnd::FromHandle(pHVar2);
      if ((pCVar3 != (CWnd *)0x0) &&
         (iVar1 = (**(code **)(*(int *)pCVar3 + 0x14))(param_1,param_2,param_3,param_4), iVar1 != 0)
         ) {
        return 1;
      }
      piVar4 = (int *)FUN_1000f49d();
      if ((piVar4 != (int *)0x0) &&
         (iVar1 = (**(code **)(*piVar4 + 0x14))(param_1,param_2,param_3,param_4), iVar1 != 0)) {
        return 1;
      }
    }
    iVar1 = 0;
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}



/* ==== FUN_1000e1dd @ 1000e1dd ==== 
 * signature: LPVOID __thiscall FUN_1000e1dd(void * this, byte param_1)
 * body: 1000e1dd-1000e1fa
 */

LPVOID __thiscall FUN_1000e1dd(void *this,byte param_1)

{
  FUN_1000e1fb();
  if ((param_1 & 1) != 0) {
    FUN_1000adf8(this);
  }
  return this;
}



/* ==== FUN_1000e1fb @ 1000e1fb ==== 
 * signature: undefined __stdcall FUN_1000e1fb(void)
 * body: 1000e1fb-1000e23d
 */

void FUN_1000e1fb(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *extraout_ECX = &PTR_FUN_10015334;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (*(int *)(*(CWnd **)(unaff_EBP + -0x10) + 0x1c) != 0) {
    FUN_1000bd83(*(CWnd **)(unaff_EBP + -0x10));
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1000e248();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_1000e23e @ 1000e23e ==== 
 * signature: undefined __cdecl FUN_1000e23e(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000e23e-1000e247
 */

void __cdecl
FUN_1000e23e(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000e248 @ 1000e248 ==== 
 * signature: undefined __stdcall FUN_1000e248(void)
 * body: 1000e248-1000e24f
 */

void FUN_1000e248(void)

{
  int unaff_EBP;
  
  CWnd::~CWnd(*(CWnd **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_1000e250 @ 1000e250 ==== 
 * signature: undefined4 __stdcall FUN_1000e250(void)
 * body: 1000e250-1000e3b8;1000e3c1-1000e45b
 */

undefined4 FUN_1000e250(void)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  LPVOID pvVar4;
  HWND pHVar5;
  undefined3 extraout_var;
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined4 *)(unaff_EBP + -0x14) = extraout_ECX;
  if (*(int *)(unaff_EBP + 0x10) == 0) {
    iVar2 = FUN_10011bf8();
    *(undefined4 *)(unaff_EBP + 0x10) = *(undefined4 *)(iVar2 + 8);
  }
  iVar2 = FUN_10011bf8();
  if ((*(byte *)(iVar2 + 0x18) & 0x10) == 0) {
    FUN_1000dac0(0x10);
  }
  iVar2 = FUN_10011c14();
  iVar2 = *(int *)(iVar2 + 8);
  *(int *)(unaff_EBP + -0x1c) = iVar2;
  if (iVar2 == 0) {
LAB_1000e2cf:
    if (*(int *)(unaff_EBP + 8) != 0) {
      *(undefined4 *)(unaff_EBP + -0x18) = 0;
      FUN_1000f0b8((undefined4 *)(unaff_EBP + -0x20));
      *(undefined4 *)(unaff_EBP + -4) = 0;
      *(undefined2 *)(unaff_EBP + -0xe) = 0;
      iVar2 = CDialogTemplate::GetFont
                        (*(DLGTEMPLATE **)(unaff_EBP + 8),(CString *)(unaff_EBP + -0x20),
                         (ushort *)(unaff_EBP + -0xe));
      if (iVar2 == 0) {
LAB_1000e35a:
        CDialogTemplate::CDialogTemplate
                  ((CDialogTemplate *)(unaff_EBP + -0x34),*(DLGTEMPLATE **)(unaff_EBP + 8));
        *(undefined1 *)(unaff_EBP + -4) = 1;
        FUN_10010084((short)*(undefined4 *)(unaff_EBP + -0xe));
        uVar3 = FUN_1000fdb3((undefined4 *)(unaff_EBP + -0x34));
        *(undefined1 *)(unaff_EBP + -4) = 0;
        *(undefined4 *)(unaff_EBP + -0x18) = uVar3;
        FUN_1000e3b9();
      }
      else {
        iVar2 = GetSystemMetrics(0x2a);
        bVar1 = false;
        if (iVar2 == 0) {
LAB_1000e356:
          if (bVar1) goto LAB_1000e35a;
        }
        else {
          iVar2 = __mbscmp(*(uchar **)(unaff_EBP + -0x20),(uchar *)"MS Sans Serif");
          if (iVar2 == 0) {
LAB_1000e340:
            bVar1 = true;
          }
          else {
            bVar1 = false;
            iVar2 = __mbscmp(*(uchar **)(unaff_EBP + -0x20),"Helv");
            if (iVar2 == 0) goto LAB_1000e340;
          }
          if (bVar1) {
            bVar1 = true;
            if (*(short *)(unaff_EBP + -0xe) == 8) {
              *(undefined2 *)(unaff_EBP + -0xe) = 0;
            }
            goto LAB_1000e356;
          }
        }
      }
      if (*(int *)(unaff_EBP + -0x18) != 0) {
        pvVar4 = GlobalLock(*(HGLOBAL *)(unaff_EBP + -0x18));
        *(LPVOID *)(unaff_EBP + 8) = pvVar4;
      }
      iVar2 = *(int *)(unaff_EBP + -0x14);
      *(undefined4 *)(iVar2 + 0x2c) = 0xffffffff;
      *(byte *)(iVar2 + 0x24) = *(byte *)(iVar2 + 0x24) | 0x10;
      FUN_1000b9d5(iVar2);
      if (*(int *)(unaff_EBP + 0xc) == 0) {
        pHVar5 = (HWND)0x0;
      }
      else {
        pHVar5 = *(HWND *)(*(int *)(unaff_EBP + 0xc) + 0x1c);
      }
      pHVar5 = CreateDialogIndirectParamA
                         (*(HINSTANCE *)(unaff_EBP + 0x10),*(LPCDLGTEMPLATEA *)(unaff_EBP + 8),
                          pHVar5,FUN_1000e0c6,0);
      if (*(int *)(unaff_EBP + -0x1c) != 0) {
        (**(code **)(**(int **)(unaff_EBP + -0x1c) + 0xc))(unaff_EBP + -0x28);
        (**(code **)(**(int **)(unaff_EBP + -0x14) + 0xb8))(0);
      }
      bVar1 = FUN_1000ba1a();
      if (CONCAT31(extraout_var,bVar1) == 0) {
        (**(code **)(**(int **)(unaff_EBP + -0x14) + 0xa8))();
      }
      if ((*(byte *)(*(int *)(unaff_EBP + -0x14) + 0x24) & 0x10) == 0) {
        DestroyWindow(pHVar5);
        pHVar5 = (HWND)0x0;
      }
      if (*(int *)(unaff_EBP + -0x18) != 0) {
        GlobalUnlock(*(HGLOBAL *)(unaff_EBP + -0x18));
        GlobalFree(*(HGLOBAL *)(unaff_EBP + -0x18));
      }
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      if (pHVar5 != (HWND)0x0) {
        FUN_1000e466();
        uVar3 = 1;
        goto LAB_1000e2a9;
      }
      FUN_1000e466();
    }
  }
  else {
    iVar2 = (**(code **)(**(int **)(unaff_EBP + -0x14) + 0xb8))(unaff_EBP + -0x28);
    if (iVar2 != 0) {
      uVar3 = (**(code **)(**(int **)(unaff_EBP + -0x1c) + 8))
                        (unaff_EBP + -0x28,*(undefined4 *)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + 8) = uVar3;
      goto LAB_1000e2cf;
    }
  }
  uVar3 = 0;
LAB_1000e2a9:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar3;
}



/* ==== FUN_1000e3b9 @ 1000e3b9 ==== 
 * signature: undefined __stdcall FUN_1000e3b9(void)
 * body: 1000e3b9-1000e3c0
 */

void FUN_1000e3b9(void)

{
  int unaff_EBP;
  
  FUN_1000fda5((undefined4 *)(unaff_EBP + -0x34));
  return;
}



/* ==== FUN_1000e45c @ 1000e45c ==== 
 * signature: undefined __cdecl FUN_1000e45c(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000e45c-1000e465
 */

void __cdecl
FUN_1000e45c(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000e466 @ 1000e466 ==== 
 * signature: undefined __stdcall FUN_1000e466(void)
 * body: 1000e466-1000e46d
 */

void FUN_1000e466(void)

{
  int unaff_EBP;
  
  CString::~CString((CString *)(unaff_EBP + -0x20));
  return;
}



/* ==== FUN_1000e46e @ 1000e46e ==== 
 * signature: undefined4 __stdcall FUN_1000e46e(void)
 * body: 1000e46e-1000e472
 */

undefined4 FUN_1000e46e(void)

{
  return 0;
}



/* ==== FUN_1000e473 @ 1000e473 ==== 
 * signature: undefined4 __thiscall FUN_1000e473(void * this, undefined4 param_1)
 * body: 1000e473-1000e481
 */

undefined4 __thiscall FUN_1000e473(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0x58) = param_1;
  return 1;
}



/* ==== CDialog::CDialog @ 1000e482 ==== 
 * signature: undefined __thiscall CDialog(CDialog * this, char * param_1, CWnd * param_2)
 * body: 1000e482-1000e4ea
 * note: Library Function - Single Match  public: __thiscall CDialog::CDialog(char const *,class CWnd *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CDialog::CDialog(char const *,class CWnd *)
   
   Library: Visual Studio 1998 Release */

CWnd * __thiscall CDialog::CDialog(CDialog *this,char *param_1,CWnd *param_2)

{
  uint uVar1;
  CWnd *this_00;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(CWnd **)(unaff_EBP + -0x10) = this_00;
  CWnd::CWnd(this_00);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined ***)this_00 = &PTR_FUN_10015334;
  _memset(this_00 + 0x3c,0,0x20);
  *(undefined4 *)(this_00 + 0x50) = *(undefined4 *)(unaff_EBP + 0xc);
  uVar1 = *(uint *)(unaff_EBP + 8);
  *(uint *)(this_00 + 0x40) = uVar1;
  if ((short)(uVar1 >> 0x10) == 0) {
    *(uint *)(this_00 + 0x3c) = uVar1 & 0xffff;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return this_00;
}



/* ==== FUN_1000e4eb @ 1000e4eb ==== 
 * signature: undefined __cdecl FUN_1000e4eb(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000e4eb-1000e4f4
 */

void __cdecl
FUN_1000e4eb(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000e4f5 @ 1000e4f5 ==== 
 * signature: undefined __stdcall FUN_1000e4f5(void)
 * body: 1000e4f5-1000e4fc
 */

void FUN_1000e4f5(void)

{
  int unaff_EBP;
  
  CWnd::~CWnd(*(CWnd **)(unaff_EBP + -0x10));
  return;
}



/* ==== CDialog::PreModal @ 1000e4fd ==== 
 * signature: HWND__ * __thiscall PreModal(CDialog * this)
 * body: 1000e4fd-1000e532
 * note: Library Function - Single Match  protected: struct HWND__ * __thiscall CDialog::PreModal(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: struct HWND__ * __thiscall CDialog::PreModal(void)
   
   Library: Visual Studio 1998 Release */

HWND__ * __thiscall CDialog::PreModal(CDialog *this)

{
  int iVar1;
  HWND__ *pHVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = FUN_10011bf8();
  CWinApp::EnableModeless(*(CWinApp **)(iVar1 + 4),iVar3);
  iVar1 = FUN_1000cce1(*(int *)(this + 0x50),(undefined4 *)(this + 0x54));
  FUN_1000b9d5((int)this);
  pHVar2 = (HWND__ *)0x0;
  if (iVar1 != 0) {
    pHVar2 = *(HWND__ **)(iVar1 + 0x1c);
  }
  return pHVar2;
}



/* ==== CDialog::PostModal @ 1000e533 ==== 
 * signature: void __thiscall PostModal(CDialog * this)
 * body: 1000e533-1000e571
 * note: Library Function - Single Match  protected: void __thiscall CDialog::PostModal(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CDialog::PostModal(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CDialog::PostModal(CDialog *this)

{
  BOOL BVar1;
  int iVar2;
  CDialog *pCVar3;
  int iVar4;
  
  FUN_1000ba1a();
  pCVar3 = this + 0x54;
  CWnd::Detach((CWnd *)this);
  BVar1 = IsWindow(*(HWND *)pCVar3);
  if (BVar1 != 0) {
    EnableWindow(*(HWND *)pCVar3,1);
  }
  iVar4 = 1;
  *(undefined4 *)pCVar3 = 0;
  iVar2 = FUN_10011bf8();
  CWinApp::EnableModeless(*(CWinApp **)(iVar2 + 4),iVar4);
  return;
}



/* ==== FUN_1000e572 @ 1000e572 ==== 
 * signature: undefined4 __fastcall FUN_1000e572(CDialog * param_1)
 * body: 1000e572-1000e692
 */

undefined4 __fastcall FUN_1000e572(CDialog *param_1)

{
  HMODULE hModule;
  bool bVar1;
  int iVar2;
  HRSRC hResInfo;
  HGLOBAL hResData;
  undefined4 uVar3;
  HWND__ *hWnd;
  BOOL BVar4;
  ulong uVar5;
  HWND pHVar6;
  ulong uVar7;
  LPVOID local_4;
  
  local_4 = *(LPVOID *)(param_1 + 0x48);
  hResData = *(HGLOBAL *)(param_1 + 0x44);
  FUN_10011bf8();
  if (*(int *)(param_1 + 0x40) != 0) {
    iVar2 = FUN_10011bf8();
    hModule = *(HMODULE *)(iVar2 + 0xc);
    hResInfo = FindResourceA(hModule,*(LPCSTR *)(param_1 + 0x40),(LPCSTR)0x5);
    hResData = LoadResource(hModule,hResInfo);
  }
  if (hResData != (HGLOBAL)0x0) {
    local_4 = LockResource(hResData);
  }
  if (local_4 == (LPVOID)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    bVar1 = false;
    hWnd = CDialog::PreModal(param_1);
    FUN_1000ba1a();
    CWnd::FromHandle(hWnd);
    if (hWnd != (HWND__ *)0x0) {
      BVar4 = IsWindowEnabled(hWnd);
      if (BVar4 != 0) {
        bVar1 = true;
        EnableWindow(hWnd,0);
      }
    }
    FUN_1000b9d5((int)param_1);
    CWnd::FromHandle(hWnd);
    iVar2 = FUN_1000e250();
    if (iVar2 != 0) {
      if (((byte)param_1[0x24] & 0x10) != 0) {
        uVar7 = 4;
        uVar5 = CWnd::GetExStyle((CWnd *)param_1);
        if ((uVar5 & 0x100) != 0) {
          uVar7 = 5;
        }
        CWnd::RunModalLoop((CWnd *)param_1,uVar7);
      }
      CWnd::SetWindowPos((CWnd *)param_1,(CWnd *)0x0,0,0,0,0,0x97);
    }
    if (bVar1) {
      EnableWindow(hWnd,1);
    }
    if (hWnd != (HWND__ *)0x0) {
      pHVar6 = GetActiveWindow();
      if (pHVar6 == *(HWND *)(param_1 + 0x1c)) {
        SetActiveWindow(hWnd);
      }
    }
    (**(code **)(*(int *)param_1 + 0x5c))();
    CDialog::PostModal(param_1);
    uVar3 = *(undefined4 *)(param_1 + 0x2c);
  }
  return uVar3;
}



/* ==== FUN_1000e693 @ 1000e693 ==== 
 * signature: undefined __thiscall FUN_1000e693(void * this, INT_PTR param_1)
 * body: 1000e693-1000e6b5
 */

void __thiscall FUN_1000e693(void *this,INT_PTR param_1)

{
  if ((*(byte *)((int)this + 0x24) & 0x18) != 0) {
    (**(code **)(*(int *)this + 0x78))(param_1);
  }
  EndDialog(*(HWND *)((int)this + 0x1c),param_1);
  return;
}



/* ==== FUN_1000e6b6 @ 1000e6b6 ==== 
 * signature: undefined __thiscall FUN_1000e6b6(void * this, void * param_1)
 * body: 1000e6b6-1000e6d7
 */

void __thiscall FUN_1000e6b6(void *this,void *param_1)

{
  CGdiObject *pCVar1;
  
  pCVar1 = CGdiObject::FromHandle(param_1);
  (**(code **)(*(int *)this + 0xc4))(pCVar1);
  FUN_1000b323(this);
  return;
}



/* ==== FUN_1000e6d8 @ 1000e6d8 ==== 
 * signature: undefined __stdcall FUN_1000e6d8(void)
 * body: 1000e6d8-1000e6d8
 */

void FUN_1000e6d8(void)

{
  return;
}



/* ==== FUN_1000e6d9 @ 1000e6d9 ==== 
 * signature: int __fastcall FUN_1000e6d9(int * param_1)
 * body: 1000e6d9-1000e75e
 */

int __fastcall FUN_1000e6d9(int *param_1)

{
  int *piVar1;
  int iVar2;
  HWND pHVar3;
  CWnd *pCVar4;
  
  (**(code **)(*param_1 + 0xd0))();
  iVar2 = FUN_10011c14();
  piVar1 = *(int **)(iVar2 + 8);
  if ((piVar1 != (int *)0x0) && (param_1[0x16] != 0)) {
    if (param_1[0x13] == 0) {
      iVar2 = (**(code **)(*piVar1 + 0x18))(param_1,param_1[0x10],param_1[0x16]);
    }
    else {
      iVar2 = (**(code **)(*piVar1 + 0x14))(param_1,param_1[0x13]);
    }
    if (iVar2 == 0) {
      FUN_1000e693(param_1,-1);
      return 0;
    }
  }
  iVar2 = FUN_1000b323(param_1);
  if ((iVar2 != 0) && ((*(byte *)((int)param_1 + 0x25) & 1) != 0)) {
    pHVar3 = GetNextDlgTabItem((HWND)param_1[7],(HWND)0x0,0);
    pCVar4 = CWnd::FromHandle(pHVar3);
    if (pCVar4 != (CWnd *)0x0) {
      iVar2 = 0;
      FUN_1000eacc((int)pCVar4);
    }
  }
  return iVar2;
}



/* ==== AfxHelpEnabled @ 1000e75f ==== 
 * signature: int __stdcall AfxHelpEnabled(void)
 * body: 1000e75f-1000e7cb
 * note: Library Function - Single Match  int __stdcall AfxHelpEnabled(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __stdcall AfxHelpEnabled(void)
   
   Library: Visual Studio 1998 Release */

int AfxHelpEnabled(void)

{
  int iVar1;
  int *piVar2;
  undefined1 local_8 [8];
  
  iVar1 = FUN_10011bf8();
  if (*(int *)(iVar1 + 4) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_1000f49d();
    piVar2 = (int *)0x0;
    if (iVar1 != 0) {
      piVar2 = (int *)FUN_1000f49d();
      piVar2 = (int *)(**(code **)(*piVar2 + 0x78))();
    }
    if ((piVar2 != (int *)0x0) &&
       (iVar1 = (**(code **)(*piVar2 + 0x14))(0xe146,0,0,local_8), iVar1 != 0)) {
      return 1;
    }
    iVar1 = FUN_10011bf8();
    iVar1 = (**(code **)(**(int **)(iVar1 + 4) + 0x14))(0xe146,0,0,local_8);
  }
  return iVar1;
}



/* ==== FUN_1000e7cc @ 1000e7cc ==== 
 * signature: undefined __stdcall FUN_1000e7cc(void)
 * body: 1000e7cc-1000e7ce
 */

void FUN_1000e7cc(void)

{
  return;
}



/* ==== FUN_1000e7cf @ 1000e7cf ==== 
 * signature: undefined4 __fastcall FUN_1000e7cf(CWnd * param_1)
 * body: 1000e7cf-1000e849
 */

undefined4 __fastcall FUN_1000e7cf(CWnd *param_1)

{
  int iVar1;
  undefined4 uVar2;
  CWnd *this;
  
  if (*(void **)(param_1 + 0x4c) == (void *)0x0) {
    iVar1 = CWnd::ExecuteDlgInit(param_1,*(char **)(param_1 + 0x40));
  }
  else {
    iVar1 = CWnd::ExecuteDlgInit(param_1,*(void **)(param_1 + 0x4c));
  }
  if (iVar1 == 0) {
    FUN_1000e693(param_1,-1);
    uVar2 = 0;
  }
  else {
    iVar1 = CWnd::UpdateData(param_1,0);
    if (iVar1 == 0) {
      FUN_1000e693(param_1,-1);
      uVar2 = 0;
    }
    else {
      this = (CWnd *)FUN_1000e961(param_1,0xe146);
      if (this != (CWnd *)0x0) {
        iVar1 = AfxHelpEnabled();
        CWnd::ShowWindow(this,(iVar1 == 0) - 1 & 5);
      }
      uVar2 = 1;
    }
  }
  return uVar2;
}



/* ==== FUN_1000e84a @ 1000e84a ==== 
 * signature: undefined __fastcall FUN_1000e84a(CWnd * param_1)
 * body: 1000e84a-1000e862
 */

void __fastcall FUN_1000e84a(CWnd *param_1)

{
  int iVar1;
  
  iVar1 = CWnd::UpdateData(param_1,1);
  if (iVar1 != 0) {
    FUN_1000e693(param_1,1);
  }
  return;
}



/* ==== FUN_1000e863 @ 1000e863 ==== 
 * signature: undefined __fastcall FUN_1000e863(void * param_1)
 * body: 1000e863-1000e86a
 */

void __fastcall FUN_1000e863(void *param_1)

{
  FUN_1000e693(param_1,2);
  return;
}



/* ==== CDialog::CheckAutoCenter @ 1000e86b ==== 
 * signature: int __thiscall CheckAutoCenter(CDialog * this)
 * body: 1000e86b-1000e8e8
 * note: Library Function - Single Match  public: virtual int __thiscall CDialog::CheckAutoCenter(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual int __thiscall CDialog::CheckAutoCenter(void)
   
   Library: Visual Studio 1998 Release */

int __thiscall CDialog::CheckAutoCenter(CDialog *this)

{
  HMODULE hModule;
  int iVar1;
  HRSRC hResInfo;
  HGLOBAL hResData;
  uint *puVar2;
  uint uVar3;
  short sVar4;
  short sVar5;
  
  puVar2 = *(uint **)(this + 0x48);
  hResData = *(HGLOBAL *)(this + 0x44);
  if (*(int *)(this + 0x40) != 0) {
    iVar1 = FUN_10011bf8();
    hModule = *(HMODULE *)(iVar1 + 0xc);
    hResInfo = FindResourceA(hModule,*(LPCSTR *)(this + 0x40),(LPCSTR)0x5);
    hResData = LoadResource(hModule,hResInfo);
  }
  if (hResData != (HGLOBAL)0x0) {
    puVar2 = LockResource(hResData);
  }
  iVar1 = 1;
  if (puVar2 != (uint *)0x0) {
    uVar3 = *puVar2;
    if (*(short *)((int)puVar2 + 2) == -1) {
      sVar4 = *(short *)((int)puVar2 + 0x12);
      uVar3 = puVar2[3];
      sVar5 = (short)puVar2[5];
    }
    else {
      sVar4 = *(short *)((int)puVar2 + 10);
      sVar5 = (short)puVar2[3];
    }
    if ((((uVar3 & 0x1801) != 0) || (sVar4 != 0)) || (iVar1 = 1, sVar5 != 0)) {
      iVar1 = 0;
    }
  }
  return iVar1;
}



/* ==== FUN_1000e8e9 @ 1000e8e9 ==== 
 * signature: undefined __thiscall FUN_1000e8e9(void * this, CDC * param_1, CWnd * param_2, uint param_3)
 * body: 1000e8e9-1000e8fc
 */

void __thiscall FUN_1000e8e9(void *this,CDC *param_1,CWnd *param_2,uint param_3)

{
  CWnd::OnGrayCtlColor(this,param_1,param_2,param_3);
  return;
}



/* ==== FUN_1000e8fd @ 1000e8fd ==== 
 * signature: undefined4 __thiscall FUN_1000e8fd(void * this, undefined4 param_1, int param_2)
 * body: 1000e8fd-1000e930
 */

undefined4 __thiscall FUN_1000e8fd(void *this,undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    if (*(int *)((int)this + 0x3c) != 0) {
      param_2 = *(int *)((int)this + 0x3c) + 0x20000;
    }
    if (param_2 == 0) {
      return 0;
    }
  }
  iVar1 = FUN_10011bf8();
  (**(code **)(**(int **)(iVar1 + 4) + 0x9c))(param_2,1);
  return 1;
}



/* ==== FUN_1000e931 @ 1000e931 ==== 
 * signature: undefined FUN_1000e931(void)
 * body: 1000e931-1000e936
 */

undefined4 FUN_1000e931(void)

{
  return 0;
}



/* ==== FUN_1000e937 @ 1000e937 ==== 
 * signature: undefined FUN_1000e937(void)
 * body: 1000e937-1000e949
 */

int __fastcall FUN_1000e937(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x3c) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x3c) + 0x20000;
  }
  return iVar1;
}



/* ==== FUN_1000e94a @ 1000e94a ==== 
 * signature: undefined __thiscall FUN_1000e94a(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000e94a-1000e960
 */

void __thiscall FUN_1000e94a(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)(**(int **)((int)this + 0x34) + 0x58))(param_1,param_2,param_3);
  return;
}



/* ==== FUN_1000e961 @ 1000e961 ==== 
 * signature: undefined __thiscall FUN_1000e961(void * this, int param_1)
 * body: 1000e961-1000e986
 */

void __thiscall FUN_1000e961(void *this,int param_1)

{
  HWND pHVar1;
  
  if (*(int **)((int)this + 0x34) == (int *)0x0) {
    pHVar1 = GetDlgItem(*(HWND *)((int)this + 0x1c),param_1);
    CWnd::FromHandle(pHVar1);
  }
  else {
    (**(code **)(**(int **)((int)this + 0x34) + 0x74))();
  }
  return;
}



/* ==== FUN_1000e987 @ 1000e987 ==== 
 * signature: undefined __thiscall FUN_1000e987(void * this, LPMSG param_1)
 * body: 1000e987-1000e9b4
 */

void __thiscall FUN_1000e987(void *this,LPMSG param_1)

{
  int iVar1;
  
  if ((*(byte *)((int)this + 0x25) & 1) == 0) {
    IsDialogMessageA(*(HWND *)((int)this + 0x1c),param_1);
  }
  else {
    iVar1 = FUN_10011c14();
    (**(code **)(**(int **)(iVar1 + 8) + 0x1c))(this,param_1);
  }
  return;
}



/* ==== CWnd::GetExStyle @ 1000e9b5 ==== 
 * signature: ulong __thiscall GetExStyle(CWnd * this)
 * body: 1000e9b5-1000e9d0
 * note: Library Function - Single Match  public: unsigned long __thiscall CWnd::GetExStyle(void)const   Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: unsigned long __thiscall CWnd::GetExStyle(void)const 
   
   Library: Visual Studio 1998 Release */

ulong __thiscall CWnd::GetExStyle(CWnd *this)

{
  ulong uVar1;
  
  if (*(int **)(this + 0x38) == (int *)0x0) {
    uVar1 = GetWindowLongA(*(HWND *)(this + 0x1c),-0x10);
    return uVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x1000e9cd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 0x38) + 0x74))();
  return uVar1;
}



/* ==== CWnd::GetExStyle @ 1000e9d1 ==== 
 * signature: ulong __thiscall GetExStyle(CWnd * this)
 * body: 1000e9d1-1000e9ec
 * note: Library Function - Single Match  public: unsigned long __thiscall CWnd::GetExStyle(void)const   Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: unsigned long __thiscall CWnd::GetExStyle(void)const 
   
   Library: Visual Studio 1998 Release */

ulong __thiscall CWnd::GetExStyle(CWnd *this)

{
  ulong uVar1;
  
  if (*(int **)(this + 0x38) == (int *)0x0) {
    uVar1 = GetWindowLongA(*(HWND *)(this + 0x1c),-0x14);
    return uVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x1000e9e9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 0x38) + 0x78))();
  return uVar1;
}



/* ==== FUN_1000e9ed @ 1000e9ed ==== 
 * signature: undefined __thiscall FUN_1000e9ed(void * this, ulong param_1, ulong param_2, uint param_3)
 * body: 1000e9ed-1000ea14
 */

void __thiscall FUN_1000e9ed(void *this,ulong param_1,ulong param_2,uint param_3)

{
  if (*(int **)((int)this + 0x38) == (int *)0x0) {
    CWnd::ModifyStyle(*(HWND__ **)((int)this + 0x1c),param_1,param_2,param_3);
  }
  else {
    (**(code **)(**(int **)((int)this + 0x38) + 0x7c))();
  }
  return;
}



/* ==== CWnd::SetWindowPos @ 1000ea15 ==== 
 * signature: int __thiscall SetWindowPos(CWnd * this, CWnd * param_1, int param_2, int param_3, int param_4, int param_5, uint param_6)
 * body: 1000ea15-1000ea68
 * note: Library Function - Single Match  public: int __thiscall CWnd::SetWindowPos(class CWnd const *,int,int,int,int,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CWnd::SetWindowPos(class CWnd const *,int,int,int,int,unsigned int)
   
   Library: Visual Studio 1998 Release */

int __thiscall
CWnd::SetWindowPos(CWnd *this,CWnd *param_1,int param_2,int param_3,int param_4,int param_5,
                  uint param_6)

{
  int iVar1;
  HWND hWndInsertAfter;
  
  if (*(int **)(this + 0x38) == (int *)0x0) {
    hWndInsertAfter = (HWND)0x0;
    if (param_1 != (CWnd *)0x0) {
      hWndInsertAfter = *(HWND *)(param_1 + 0x1c);
    }
    iVar1 = ::SetWindowPos(*(HWND *)(this + 0x1c),hWndInsertAfter,param_2,param_3,param_4,param_5,
                           param_6);
  }
  else {
    iVar1 = (**(code **)(**(int **)(this + 0x38) + 0xa0))
                      (param_1,param_2,param_3,param_4,param_5,param_6);
  }
  return iVar1;
}



/* ==== CWnd::ShowWindow @ 1000ea69 ==== 
 * signature: int __thiscall ShowWindow(CWnd * this, int param_1)
 * body: 1000ea69-1000ea8b
 * note: Library Function - Single Match  public: int __thiscall CWnd::ShowWindow(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CWnd::ShowWindow(int)
   
   Library: Visual Studio 1998 Release */

int __thiscall CWnd::ShowWindow(CWnd *this,int param_1)

{
  int iVar1;
  
  if (*(int **)(this + 0x38) == (int *)0x0) {
    iVar1 = ::ShowWindow(*(HWND *)(this + 0x1c),param_1);
  }
  else {
    iVar1 = (**(code **)(**(int **)(this + 0x38) + 0xa4))();
  }
  return iVar1;
}



/* ==== CWnd::IsWindowEnabled @ 1000ea8c ==== 
 * signature: int __thiscall IsWindowEnabled(CWnd * this)
 * body: 1000ea8c-1000eaa8
 * note: Library Function - Single Match  public: int __thiscall CWnd::IsWindowEnabled(void)const   Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CWnd::IsWindowEnabled(void)const 
   
   Library: Visual Studio 1998 Release */

int __thiscall CWnd::IsWindowEnabled(CWnd *this)

{
  BOOL BVar1;
  int iVar2;
  
  if (*(int **)(this + 0x38) == (int *)0x0) {
    BVar1 = ::IsWindowEnabled(*(HWND *)(this + 0x1c));
    return BVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x1000eaa2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar2 = (**(code **)(**(int **)(this + 0x38) + 0xa8))();
  return iVar2;
}



/* ==== FUN_1000eaa9 @ 1000eaa9 ==== 
 * signature: undefined __thiscall FUN_1000eaa9(void * this, BOOL param_1)
 * body: 1000eaa9-1000eacb
 */

void __thiscall FUN_1000eaa9(void *this,BOOL param_1)

{
  if (*(int **)((int)this + 0x38) == (int *)0x0) {
    EnableWindow(*(HWND *)((int)this + 0x1c),param_1);
  }
  else {
    (**(code **)(**(int **)((int)this + 0x38) + 0xac))();
  }
  return;
}



/* ==== FUN_1000eacc @ 1000eacc ==== 
 * signature: undefined __fastcall FUN_1000eacc(int param_1)
 * body: 1000eacc-1000eaee
 */

void __fastcall FUN_1000eacc(int param_1)

{
  HWND pHVar1;
  
  if (*(int **)(param_1 + 0x38) == (int *)0x0) {
    pHVar1 = SetFocus(*(HWND *)(param_1 + 0x1c));
    CWnd::FromHandle(pHVar1);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x1000eae8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x38) + 0xb0))();
  return;
}



/* ==== FUN_1000eaef @ 1000eaef ==== 
 * signature: undefined __thiscall FUN_1000eaef(void * this, CMapPtrToPtr * param_1)
 * body: 1000eaef-1000eb2c
 */

void __thiscall FUN_1000eaef(void *this,CMapPtrToPtr *param_1)

{
  HWND pHVar1;
  int iVar2;
  void *local_4;
  
  if ((this != (void *)0x0) && (*(int *)((int)this + 0x38) == 0)) {
    pHVar1 = GetParent(*(HWND *)((int)this + 0x1c));
    iVar2 = CMapPtrToPtr::Lookup(param_1,pHVar1,&local_4);
    if (iVar2 != 0) {
      FUN_1000eb2d(this,(int)local_4);
    }
  }
  return;
}



/* ==== FUN_1000eb2d @ 1000eb2d ==== 
 * signature: undefined __thiscall FUN_1000eb2d(void * this, int param_1)
 * body: 1000eb2d-1000eb88
 */

void __thiscall FUN_1000eb2d(void *this,int param_1)

{
  int iVar1;
  void *local_8;
  
  if ((((this != (void *)0x0) && (*(int *)((int)this + 0x38) == 0)) && (param_1 != 0)) &&
     (*(int *)(param_1 + 0x34) != 0)) {
    iVar1 = CMapPtrToPtr::Lookup
                      ((CMapPtrToPtr *)(*(int *)(param_1 + 0x34) + 0x20),
                       *(void **)((int)this + 0x1c),&local_8);
    if (iVar1 != 0) {
      iVar1 = *(int *)((int)local_8 + 0x24);
      if ((iVar1 != 0) && (*(void **)(iVar1 + 0x38) == local_8)) {
        *(undefined4 *)(iVar1 + 0x38) = 0;
      }
      *(void **)((int)this + 0x38) = local_8;
      *(void **)((int)local_8 + 0x24) = this;
    }
  }
  return;
}



/* ==== CCmdTarget::CCmdTarget @ 1000eb89 ==== 
 * signature: undefined __thiscall CCmdTarget(CCmdTarget * this)
 * body: 1000eb89-1000ebdb
 * note: Library Function - Single Match  public: __thiscall CCmdTarget::CCmdTarget(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CCmdTarget::CCmdTarget(void)
   
   Library: Visual Studio 1998 Release */

undefined4 * __thiscall CCmdTarget::CCmdTarget(CCmdTarget *this)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_10014a5c;
  *extraout_ECX = &PTR_FUN_100154fc;
  extraout_ECX[2] = 0;
  extraout_ECX[3] = 0;
  extraout_ECX[4] = 0;
  extraout_ECX[6] = 0;
  extraout_ECX[1] = 1;
  extraout_ECX[5] = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return extraout_ECX;
}



/* ==== FUN_1000ebdc @ 1000ebdc ==== 
 * signature: undefined __cdecl FUN_1000ebdc(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000ebdc-1000ebe5
 */

void __cdecl
FUN_1000ebdc(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000ebe6 @ 1000ebe6 ==== 
 * signature: undefined __stdcall FUN_1000ebe6(void)
 * body: 1000ebe6-1000ebed
 */

void FUN_1000ebe6(void)

{
  int unaff_EBP;
  
  FUN_1000115b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== CCmdTarget::`scalar_deleting_destructor' @ 1000ebee ==== 
 * signature: void * __thiscall `scalar_deleting_destructor'(CCmdTarget * this, uint param_1)
 * body: 1000ebee-1000ec0b
 * note: Library Function - Single Match  public: virtual void * __thiscall CCmdTarget::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall CCmdTarget::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * __thiscall CCmdTarget::_scalar_deleting_destructor_(CCmdTarget *this,uint param_1)

{
  ~CCmdTarget(this);
  if ((param_1 & 1) != 0) {
    FUN_1000adf8(this);
  }
  return this;
}



/* ==== CCmdTarget::~CCmdTarget @ 1000ec0c ==== 
 * signature: void __thiscall ~CCmdTarget(CCmdTarget * this)
 * body: 1000ec0c-1000ec4b
 * note: Library Function - Single Match  public: virtual __thiscall CCmdTarget::~CCmdTarget(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall CCmdTarget::~CCmdTarget(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CCmdTarget::~CCmdTarget(CCmdTarget *this)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_100154fc;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (extraout_ECX[4] != 0) {
    (**(code **)(extraout_ECX[4] + 0x1c))();
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1000ec56();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_1000ec4c @ 1000ec4c ==== 
 * signature: undefined __cdecl FUN_1000ec4c(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000ec4c-1000ec55
 */

void __cdecl
FUN_1000ec4c(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000ec56 @ 1000ec56 ==== 
 * signature: undefined __stdcall FUN_1000ec56(void)
 * body: 1000ec56-1000ec5d
 */

void FUN_1000ec56(void)

{
  int unaff_EBP;
  
  FUN_1000115b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_1000ec5e @ 1000ec5e ==== 
 * signature: int __thiscall FUN_1000ec5e(void * this, uint param_1, uint param_2, void * param_3, AFX_CMDHANDLERINFO * param_4)
 * body: 1000ec5e-1000ecf1
 */

int __thiscall
FUN_1000ec5e(void *this,uint param_1,uint param_2,void *param_3,AFX_CMDHANDLERINFO *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  AFX_MSGMAP_ENTRY *pAVar3;
  uint uVar4;
  
  if (param_2 == 0xfffffffe) {
    iVar1 = FUN_10011c14();
    iVar1 = (**(code **)(**(int **)(iVar1 + 8) + 4))(this,param_1,param_3,param_4);
  }
  else {
    uVar4 = 0;
    if (param_2 != 0xffffffff) {
      uVar4 = param_2 >> 0x10;
      param_2 = param_2 & 0xffff;
    }
    if (uVar4 == 0) {
      uVar4 = 0x111;
    }
    for (puVar2 = (undefined4 *)(**(code **)(*(int *)this + 0x30))(); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)*puVar2) {
      pAVar3 = AfxFindMessageEntry((AFX_MSGMAP_ENTRY *)puVar2[1],uVar4,param_2,param_1);
      if (pAVar3 != (AFX_MSGMAP_ENTRY *)0x0) {
        iVar1 = DispatchCmdMsg(this,param_1,param_2,*(_func_void **)(pAVar3 + 0x14),param_3,
                               *(uint *)(pAVar3 + 0x10),param_4);
        return iVar1;
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== DispatchCmdMsg @ 1000ecf2 ==== 
 * signature: int __cdecl DispatchCmdMsg(CCmdTarget * param_1, uint param_2, int param_3, _func_void * param_4, void * param_5, uint param_6, AFX_CMDHANDLERINFO * param_7)
 * body: 1000ecf2-1000ede3
 * note: Library Function - Single Match  int __cdecl DispatchCmdMsg(class CCmdTarget *,unsigned int,int,void (__thiscall CCmdTarget::*)(void),void *,unsigned int,struct AFX_CMDHANDLERINFO *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __cdecl DispatchCmdMsg(class CCmdTarget *,unsigned int,int,void (__thiscall
   CCmdTarget::*)(void),void *,unsigned int,struct AFX_CMDHANDLERINFO *)
   
   Library: Visual Studio 1998 Release */

int __cdecl
DispatchCmdMsg(CCmdTarget *param_1,uint param_2,int param_3,_func_void *param_4,void *param_5,
              uint param_6,AFX_CMDHANDLERINFO *param_7)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 1;
  if (param_7 != (AFX_CMDHANDLERINFO *)0x0) {
    *(CCmdTarget **)param_7 = param_1;
    *(_func_void **)(param_7 + 4) = param_4;
    return 1;
  }
  switch(param_6) {
  case 2:
    goto switchD_1000ed26_caseD_23;
  default:
    uVar2 = 0;
    break;
  case 0xc:
    (*param_4)();
    break;
  case 0xd:
    (*param_4)(param_2);
    break;
  case 0x23:
    goto switchD_1000ed26_caseD_23;
  case 0x26:
    (*param_4)(*(undefined4 *)((int)param_5 + 4),*(undefined4 *)param_5);
    break;
  case 0x27:
    goto switchD_1000ed26_caseD_23;
  case 0x28:
    (*param_4)(param_2,*(undefined4 *)((int)param_5 + 4),*(undefined4 *)param_5);
    break;
  case 0x29:
    goto switchD_1000ed26_caseD_23;
  case 0x2c:
    (*param_4)(param_5);
    iVar1 = *(int *)((int)param_5 + 0x1c);
    *(undefined4 *)((int)param_5 + 0x1c) = 0;
    uVar2 = (uint)(iVar1 == 0);
    break;
  case 0x2d:
    (*param_4)(param_5,param_2);
    iVar1 = *(int *)((int)param_5 + 0x1c);
    *(undefined4 *)((int)param_5 + 0x1c) = 0;
    uVar2 = (uint)(iVar1 == 0);
    break;
  case 0x2e:
    (*param_4)(param_5);
    break;
  case 0x2f:
switchD_1000ed26_caseD_23:
    uVar2 = (*param_4)();
  }
  return uVar2;
}



/* ==== FUN_1000ee46 @ 1000ee46 ==== 
 * signature: undefined4 __stdcall FUN_1000ee46(void)
 * body: 1000ee46-1000ee4d
 */

undefined4 FUN_1000ee46(void)

{
  return 1;
}



/* ==== FUN_1000ee4e @ 1000ee4e ==== 
 * signature: undefined4 __stdcall FUN_1000ee4e(void)
 * body: 1000ee4e-1000ee52
 */

undefined4 FUN_1000ee4e(void)

{
  return 0;
}



/* ==== FUN_1000ee53 @ 1000ee53 ==== 
 * signature: undefined4 __stdcall FUN_1000ee53(void)
 * body: 1000ee53-1000ee55
 */

undefined4 FUN_1000ee53(void)

{
  return 0;
}



/* ==== FUN_1000ee56 @ 1000ee56 ==== 
 * signature: undefined4 __stdcall FUN_1000ee56(void)
 * body: 1000ee56-1000ee58
 */

undefined4 FUN_1000ee56(void)

{
  return 0;
}



/* ==== FUN_1000ee59 @ 1000ee59 ==== 
 * signature: undefined4 __stdcall FUN_1000ee59(void)
 * body: 1000ee59-1000ee60
 */

undefined4 FUN_1000ee59(void)

{
  return 0x80029c4a;
}



/* ==== CCmdTarget::BeginWaitCursor @ 1000ee61 ==== 
 * signature: void __thiscall BeginWaitCursor(CCmdTarget * this)
 * body: 1000ee61-1000ee73
 * note: Library Function - Single Match  public: void __thiscall CCmdTarget::BeginWaitCursor(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CCmdTarget::BeginWaitCursor(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CCmdTarget::BeginWaitCursor(CCmdTarget *this)

{
  int iVar1;
  
  iVar1 = FUN_10011bf8();
  (**(code **)(**(int **)(iVar1 + 4) + 0x94))(1);
  return;
}



/* ==== FUN_1000ee74 @ 1000ee74 ==== 
 * signature: undefined __stdcall FUN_1000ee74(void)
 * body: 1000ee74-1000ee86
 */

void FUN_1000ee74(void)

{
  int iVar1;
  
  iVar1 = FUN_10011bf8();
  (**(code **)(**(int **)(iVar1 + 4) + 0x94))(0xffffffff);
  return;
}



/* ==== FUN_1000ee87 @ 1000ee87 ==== 
 * signature: undefined * __stdcall FUN_1000ee87(void)
 * body: 1000ee87-1000ee8c
 */

undefined * FUN_1000ee87(void)

{
  return &DAT_10015430;
}



/* ==== FUN_1000ee8d @ 1000ee8d ==== 
 * signature: undefined * __stdcall FUN_1000ee8d(void)
 * body: 1000ee8d-1000ee92
 */

undefined * FUN_1000ee8d(void)

{
  return &DAT_10015450;
}



/* ==== FUN_1000ee93 @ 1000ee93 ==== 
 * signature: undefined * __stdcall FUN_1000ee93(void)
 * body: 1000ee93-1000ee98
 */

undefined * FUN_1000ee93(void)

{
  return &DAT_10015480;
}



/* ==== FUN_1000ee99 @ 1000ee99 ==== 
 * signature: undefined * __stdcall FUN_1000ee99(void)
 * body: 1000ee99-1000ee9e
 */

undefined * FUN_1000ee99(void)

{
  return &DAT_100154b8;
}



/* ==== FUN_1000ee9f @ 1000ee9f ==== 
 * signature: undefined __fastcall FUN_1000ee9f(int * param_1)
 * body: 1000ee9f-1000eecf
 */

void __fastcall FUN_1000ee9f(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  AfxLockGlobals(0xd);
  iVar1 = *param_1;
  puVar2 = (undefined4 *)(**(code **)(iVar1 + 0x28))();
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)();
  }
  AfxUnlockGlobals(0xd);
  if (param_1 != (int *)0x0) {
    (**(code **)(iVar1 + 4))(1);
  }
  return;
}



/* ==== FUN_1000eed0 @ 1000eed0 ==== 
 * signature: undefined4 __stdcall FUN_1000eed0(void)
 * body: 1000eed0-1000eed5
 */

undefined4 FUN_1000eed0(void)

{
  return 1;
}



/* ==== FUN_1000eed6 @ 1000eed6 ==== 
 * signature: undefined4 __stdcall FUN_1000eed6(void)
 * body: 1000eed6-1000eeda
 */

undefined4 FUN_1000eed6(void)

{
  return 0;
}



/* ==== FUN_1000eedb @ 1000eedb ==== 
 * signature: undefined * __stdcall FUN_1000eedb(void)
 * body: 1000eedb-1000eee0
 */

undefined * FUN_1000eedb(void)

{
  return &DAT_100154e0;
}



/* ==== FUN_1000eee1 @ 1000eee1 ==== 
 * signature: undefined4 __stdcall FUN_1000eee1(void)
 * body: 1000eee1-1000eee5
 */

undefined4 FUN_1000eee1(void)

{
  return 0;
}



/* ==== FUN_1000eee6 @ 1000eee6 ==== 
 * signature: undefined4 __stdcall FUN_1000eee6(void)
 * body: 1000eee6-1000eeea
 */

undefined4 FUN_1000eee6(void)

{
  return 0;
}



/* ==== CCmdUI::CCmdUI @ 1000eeeb ==== 
 * signature: undefined __thiscall CCmdUI(CCmdUI * this)
 * body: 1000eeeb-1000ef10
 * note: Library Function - Single Match  public: __thiscall CCmdUI::CCmdUI(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CCmdUI::CCmdUI(void)
   
   Library: Visual Studio 1998 Release */

CCmdUI * __thiscall CCmdUI::CCmdUI(CCmdUI *this)

{
  *(undefined ***)this = &PTR_FUN_10015554;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  return this;
}



/* ==== FUN_1000ef11 @ 1000ef11 ==== 
 * signature: undefined __thiscall FUN_1000ef11(void * this, int param_1)
 * body: 1000ef11-1000efa1
 */

void __thiscall FUN_1000ef11(void *this,int param_1)

{
  int iVar1;
  HWND pHVar2;
  CWnd *pCVar3;
  
  if (*(int *)((int)this + 0xc) == 0) {
    if (param_1 == 0) {
      pHVar2 = GetFocus();
      iVar1 = *(int *)((int)this + 0x14);
      if (pHVar2 == *(HWND *)(iVar1 + 0x1c)) {
        pHVar2 = GetParent(*(HWND *)(iVar1 + 0x1c));
        pCVar3 = CWnd::FromHandle(pHVar2);
        pHVar2 = (HWND)0x0;
        if (iVar1 != 0) {
          pHVar2 = *(HWND *)(iVar1 + 0x1c);
        }
        pHVar2 = GetNextDlgTabItem(*(HWND *)(pCVar3 + 0x1c),pHVar2,0);
        pCVar3 = CWnd::FromHandle(pHVar2);
        FUN_1000eacc((int)pCVar3);
      }
    }
    FUN_1000eaa9(*(void **)((int)this + 0x14),param_1);
  }
  else {
    if (*(int *)((int)this + 0x10) != 0) {
      return;
    }
    EnableMenuItem(*(HMENU *)(*(int *)((int)this + 0xc) + 4),*(UINT *)((int)this + 8),
                   (uint)CONCAT11(4,-(param_1 == 0) & 3));
  }
  *(undefined4 *)((int)this + 0x18) = 1;
  return;
}



/* ==== CCmdUI::SetCheck @ 1000efa2 ==== 
 * signature: void __thiscall SetCheck(CCmdUI * this, int param_1)
 * body: 1000efa2-1000f007
 * note: Library Function - Single Match  public: virtual void __thiscall CCmdUI::SetCheck(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void __thiscall CCmdUI::SetCheck(int)
   
   Library: Visual Studio 1998 Release */

void __thiscall CCmdUI::SetCheck(CCmdUI *this,int param_1)

{
  uint uVar1;
  
  if (*(int *)(this + 0xc) == 0) {
    uVar1 = SendMessageA(*(HWND *)(*(int *)(this + 0x14) + 0x1c),0x87,0,0);
    if ((uVar1 & 0x2000) != 0) {
      SendMessageA(*(HWND *)(*(int *)(this + 0x14) + 0x1c),0xf1,param_1,0);
    }
  }
  else if (*(int *)(this + 0x10) == 0) {
    CheckMenuItem(*(HMENU *)(*(int *)(this + 0xc) + 4),*(UINT *)(this + 8),
                  (uint)CONCAT11(4,(param_1 == 0) - 1U & 8));
  }
  return;
}



/* ==== FUN_1000f008 @ 1000f008 ==== 
 * signature: undefined __thiscall FUN_1000f008(void * this, int param_1)
 * body: 1000f008-1000f05a
 */

void __thiscall FUN_1000f008(void *this,int param_1)

{
  (**(code **)(*(int *)this + 4))(param_1 != 0);
  if ((*(int *)((int)this + 0xc) != 0) && (*(int *)((int)this + 0x10) == 0)) {
    if (DAT_1001d114 == (HBITMAP)0x0) {
      FUN_1001242b();
    }
    if (DAT_1001d114 != (HBITMAP)0x0) {
      SetMenuItemBitmaps(*(HMENU *)(*(int *)((int)this + 0xc) + 4),*(UINT *)((int)this + 8),0x400,
                         (HBITMAP)0x0,DAT_1001d114);
    }
  }
  return;
}



/* ==== FUN_1000f05b @ 1000f05b ==== 
 * signature: undefined __thiscall FUN_1000f05b(void * this, char * param_1)
 * body: 1000f05b-1000f0b1
 */

void __thiscall FUN_1000f05b(void *this,char *param_1)

{
  UINT UVar1;
  
  if (*(int *)((int)this + 0xc) == 0) {
    AfxSetWindowText(*(HWND__ **)(*(int *)((int)this + 0x14) + 0x1c),param_1);
  }
  else if (*(int *)((int)this + 0x10) == 0) {
    UVar1 = GetMenuState(*(HMENU *)(*(int *)((int)this + 0xc) + 4),*(UINT *)((int)this + 8),0x400);
    ModifyMenuA(*(HMENU *)(*(int *)((int)this + 0xc) + 4),*(UINT *)((int)this + 8),
                UVar1 & 0xfffff6fb | 0x400,*(UINT_PTR *)((int)this + 4),param_1);
  }
  return;
}



/* ==== FUN_1000f0b2 @ 1000f0b2 ==== 
 * signature: undefined * * __stdcall FUN_1000f0b2(void)
 * body: 1000f0b2-1000f0b7
 */

undefined ** FUN_1000f0b2(void)

{
  return &PTR_DAT_100198d4;
}



/* ==== FUN_1000f0b8 @ 1000f0b8 ==== 
 * signature: undefined4 * __fastcall FUN_1000f0b8(undefined4 * param_1)
 * body: 1000f0b8-1000f0c7
 */

undefined4 * __fastcall FUN_1000f0b8(undefined4 *param_1)

{
  undefined **ppuVar1;
  
  ppuVar1 = FUN_1000f0b2();
  *param_1 = *ppuVar1;
  return param_1;
}



/* ==== CString::CString @ 1000f0c8 ==== 
 * signature: undefined __thiscall CString(CString * this, CString * param_1)
 * body: 1000f0c8-1000f0fd
 * note: Library Function - Single Match  public: __thiscall CString::CString(class CString const &)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CString::CString(class CString const &)
   
   Library: Visual Studio 1998 Release */

CString * __thiscall CString::CString(CString *this,CString *param_1)

{
  LONG *lpAddend;
  undefined **ppuVar1;
  
  lpAddend = (LONG *)(*(int *)param_1 + -0xc);
  if (*lpAddend < 0) {
    ppuVar1 = FUN_1000f0b2();
    *(undefined **)this = *ppuVar1;
    operator=(this,*(char **)param_1);
  }
  else {
    *(int *)this = *(int *)param_1;
    InterlockedIncrement(lpAddend);
  }
  return this;
}



/* ==== CString::AllocBuffer @ 1000f0fe ==== 
 * signature: void __thiscall AllocBuffer(CString * this, int param_1)
 * body: 1000f0fe-1000f139
 * note: Library Function - Single Match  protected: void __thiscall CString::AllocBuffer(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CString::AllocBuffer(int)
   
   Library: Visual Studio 1998 Release */

void __thiscall CString::AllocBuffer(CString *this,int param_1)

{
  undefined **ppuVar1;
  undefined4 *puVar2;
  
  if (param_1 == 0) {
    ppuVar1 = FUN_1000f0b2();
    puVar2 = (undefined4 *)*ppuVar1;
  }
  else {
    puVar2 = (undefined4 *)FUN_1000adb8(param_1 + 0xd);
    *puVar2 = 1;
    *(undefined1 *)((int)puVar2 + param_1 + 0xc) = 0;
    puVar2[1] = param_1;
    puVar2[2] = param_1;
    puVar2 = puVar2 + 3;
  }
  *(undefined4 **)this = puVar2;
  return;
}



/* ==== CString::Release @ 1000f13a ==== 
 * signature: void __thiscall Release(CString * this)
 * body: 1000f13a-1000f172
 * note: Library Function - Single Match  protected: void __thiscall CString::Release(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CString::Release(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CString::Release(CString *this)

{
  LONG LVar1;
  undefined **ppuVar2;
  
  if (*(int *)this - (int)PTR_DAT_100198d0 != 0xc) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)this + -0xc));
    if (LVar1 < 1) {
      FUN_1000adf8((LPVOID)(*(int *)this + -0xc));
    }
    ppuVar2 = FUN_1000f0b2();
    *(undefined **)this = *ppuVar2;
  }
  return;
}



/* ==== FUN_1000f173 @ 1000f173 ==== 
 * signature: undefined __stdcall FUN_1000f173(LONG * param_1)
 * body: 1000f173-1000f197
 */

void FUN_1000f173(LONG *param_1)

{
  LONG LVar1;
  
  if (param_1 != (LONG *)PTR_DAT_100198d0) {
    LVar1 = InterlockedDecrement(param_1);
    if (LVar1 < 1) {
      FUN_1000adf8(param_1);
    }
  }
  return;
}



/* ==== CString::CopyBeforeWrite @ 1000f198 ==== 
 * signature: void __thiscall CopyBeforeWrite(CString * this)
 * body: 1000f198-1000f1ca
 * note: Library Function - Single Match  protected: void __thiscall CString::CopyBeforeWrite(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CString::CopyBeforeWrite(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CString::CopyBeforeWrite(CString *this)

{
  void *_Src;
  
  _Src = *(void **)this;
  if (1 < *(int *)((int)_Src + -0xc)) {
    Release(this);
    AllocBuffer(this,*(int *)((int)_Src + -8));
    FID_conflict__memcpy(*(void **)this,_Src,*(int *)((int)_Src + -8) + 1);
  }
  return;
}



/* ==== CString::AllocBeforeWrite @ 1000f1cb ==== 
 * signature: void __thiscall AllocBeforeWrite(CString * this, int param_1)
 * body: 1000f1cb-1000f1f6
 * note: Library Function - Single Match  protected: void __thiscall CString::AllocBeforeWrite(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CString::AllocBeforeWrite(int)
   
   Library: Visual Studio 1998 Release */

void __thiscall CString::AllocBeforeWrite(CString *this,int param_1)

{
  if ((1 < *(int *)(*(int *)this + -0xc)) || (*(int *)(*(int *)this + -4) < param_1)) {
    Release(this);
    AllocBuffer(this,param_1);
  }
  return;
}



/* ==== CString::~CString @ 1000f1f7 ==== 
 * signature: void __thiscall ~CString(CString * this)
 * body: 1000f1f7-1000f226
 * note: Library Function - Single Match  public: __thiscall CString::~CString(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CString::~CString(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CString::~CString(CString *this)

{
  LONG LVar1;
  
  if (*(int *)this - (int)PTR_DAT_100198d0 != 0xc) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)this + -0xc));
    if (LVar1 < 1) {
      FUN_1000adf8((LPVOID)(*(int *)this + -0xc));
    }
  }
  return;
}



/* ==== CString::AssignCopy @ 1000f227 ==== 
 * signature: void __thiscall AssignCopy(CString * this, int param_1, char * param_2)
 * body: 1000f227-1000f253
 * note: Library Function - Single Match  protected: void __thiscall CString::AssignCopy(int,char const *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CString::AssignCopy(int,char const *)
   
   Library: Visual Studio 1998 Release */

void __thiscall CString::AssignCopy(CString *this,int param_1,char *param_2)

{
  AllocBeforeWrite(this,param_1);
  FID_conflict__memcpy(*(void **)this,param_2,param_1);
  *(int *)(*(int *)this + -8) = param_1;
  *(undefined1 *)(*(int *)this + param_1) = 0;
  return;
}



/* ==== CString::operator= @ 1000f254 ==== 
 * signature: CString * __thiscall operator=(CString * this, char * param_1)
 * body: 1000f254-1000f27b
 * note: Library Function - Single Match  public: class CString const & __thiscall CString::operator=(char const *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: class CString const & __thiscall CString::operator=(char const *)
   
   Library: Visual Studio 1998 Release */

CString * __thiscall CString::operator=(CString *this,char *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_1 != (char *)0x0) {
    iVar1 = lstrlenA(param_1);
  }
  AssignCopy(this,iVar1,param_1);
  return this;
}



/* ==== CString::ConcatCopy @ 1000f27c ==== 
 * signature: void __thiscall ConcatCopy(CString * this, int param_1, char * param_2, int param_3, char * param_4)
 * body: 1000f27c-1000f2bc
 * note: Library Function - Single Match  protected: void __thiscall CString::ConcatCopy(int,char const *,int,char const *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CString::ConcatCopy(int,char const *,int,char const *)
   
   Library: Visual Studio 1998 Release */

void __thiscall
CString::ConcatCopy(CString *this,int param_1,char *param_2,int param_3,char *param_4)

{
  if (param_1 + param_3 != 0) {
    AllocBuffer(this,param_1 + param_3);
    FID_conflict__memcpy(*(void **)this,param_2,param_1);
    FID_conflict__memcpy((void *)(*(int *)this + param_1),param_4,param_3);
  }
  return;
}



/* ==== FUN_1000f2bd @ 1000f2bd ==== 
 * signature: undefined4 __stdcall FUN_1000f2bd(void)
 * body: 1000f2bd-1000f330
 */

undefined4 FUN_1000f2bd(void)

{
  LPCSTR lpString;
  undefined4 uVar1;
  int unaff_EBP;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  iVar2 = 0;
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  FUN_1000f0b8((undefined4 *)(unaff_EBP + -0x10));
  *(undefined4 *)(unaff_EBP + -4) = 1;
  lpString = *(LPCSTR *)(unaff_EBP + 0x10);
  if (lpString != (LPCSTR)0x0) {
    iVar2 = lstrlenA(lpString);
  }
  CString::ConcatCopy((CString *)(unaff_EBP + -0x10),
                      *(int *)((char *)**(undefined4 **)(unaff_EBP + 0xc) + -8),
                      (char *)**(undefined4 **)(unaff_EBP + 0xc),iVar2,lpString);
  CString::CString(*(CString **)(unaff_EBP + 8),(CString *)(unaff_EBP + -0x10));
  *(byte *)(unaff_EBP + -0x14) = *(byte *)(unaff_EBP + -0x14) | 1;
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_1000f34a();
  uVar1 = *(undefined4 *)(unaff_EBP + 8);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_1000f331 @ 1000f331 ==== 
 * signature: undefined __stdcall FUN_1000f331(void)
 * body: 1000f331-1000f33f
 */

void FUN_1000f331(void)

{
  int unaff_EBP;
  
  if ((*(byte *)(unaff_EBP + -0x14) & 1) != 0) {
    CString::~CString(*(CString **)(unaff_EBP + 8));
    return;
  }
  return;
}



/* ==== FUN_1000f340 @ 1000f340 ==== 
 * signature: undefined __cdecl FUN_1000f340(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000f340-1000f349
 */

void __cdecl
FUN_1000f340(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000f34a @ 1000f34a ==== 
 * signature: undefined __stdcall FUN_1000f34a(void)
 * body: 1000f34a-1000f351
 */

void FUN_1000f34a(void)

{
  int unaff_EBP;
  
  CString::~CString((CString *)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_1000f352 @ 1000f352 ==== 
 * signature: undefined4 __thiscall FUN_1000f352(void * this, int param_1)
 * body: 1000f352-1000f3a6
 */

undefined4 __thiscall FUN_1000f352(void *this,int param_1)

{
  void *_Src;
  int iVar1;
  
  _Src = *(void **)this;
  if ((1 < *(LONG *)((int)_Src + -0xc)) || (*(int *)((int)_Src + -4) < param_1)) {
    iVar1 = *(int *)((int)_Src + -8);
    if (param_1 < iVar1) {
      param_1 = iVar1;
    }
    CString::AllocBuffer(this,param_1);
    FID_conflict__memcpy(*(void **)this,_Src,iVar1 + 1);
    *(int *)(*(int *)this + -8) = iVar1;
    FUN_1000f173((LONG *)((int)_Src + -0xc));
  }
  return *(undefined4 *)this;
}



/* ==== CString::ReleaseBuffer @ 1000f3a7 ==== 
 * signature: void __thiscall ReleaseBuffer(CString * this, int param_1)
 * body: 1000f3a7-1000f3ce
 * note: Library Function - Single Match  public: void __thiscall CString::ReleaseBuffer(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CString::ReleaseBuffer(int)
   
   Library: Visual Studio 1998 Release */

void __thiscall CString::ReleaseBuffer(CString *this,int param_1)

{
  CopyBeforeWrite(this);
  if (param_1 == -1) {
    param_1 = lstrlenA(*(LPCSTR *)this);
  }
  *(int *)(*(int *)this + -8) = param_1;
  *(undefined1 *)(*(int *)this + param_1) = 0;
  return;
}



/* ==== CString::GetBufferSetLength @ 1000f3cf ==== 
 * signature: char * __thiscall GetBufferSetLength(CString * this, int param_1)
 * body: 1000f3cf-1000f3ee
 * note: Library Function - Single Match  public: char * __thiscall CString::GetBufferSetLength(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: char * __thiscall CString::GetBufferSetLength(int)
   
   Library: Visual Studio 1998 Release */

char * __thiscall CString::GetBufferSetLength(CString *this,int param_1)

{
  FUN_1000f352(this,param_1);
  *(int *)(*(int *)this + -8) = param_1;
  *(undefined1 *)(*(int *)this + param_1) = 0;
  return *(char **)this;
}



/* ==== CString::LoadStringA @ 1000f3ef ==== 
 * signature: int __thiscall LoadStringA(CString * this, uint param_1)
 * body: 1000f3ef-1000f475
 * note: Library Function - Single Match  public: int __thiscall CString::LoadStringA(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CString::LoadStringA(unsigned int)
   
   Library: Visual Studio 1998 Release */

int __thiscall CString::LoadStringA(CString *this,uint param_1)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  char local_104 [256];
  
  iVar1 = AfxLoadString(param_1,local_104,0x100);
  if (0x100U - iVar1 < 3) {
    uVar3 = 0x100;
    do {
      iVar1 = uVar3 + 0xff;
      uVar3 = uVar3 + 0x100;
      uVar4 = uVar3;
      pcVar2 = (char *)FUN_1000f352(this,iVar1);
      iVar1 = AfxLoadString(param_1,pcVar2,uVar4);
    } while ((int)(uVar3 - iVar1) < 3);
    ReleaseBuffer(this,-1);
  }
  else {
    operator=(this,local_104);
  }
  return (uint)(0 < iVar1);
}



/* ==== AfxLoadString @ 1000f476 ==== 
 * signature: int __stdcall AfxLoadString(uint param_1, char * param_2, uint param_3)
 * body: 1000f476-1000f49c
 * note: Library Function - Single Match  int __stdcall AfxLoadString(unsigned int,char *,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __stdcall AfxLoadString(unsigned int,char *,unsigned int)
   
   Library: Visual Studio 1998 Release */

int AfxLoadString(uint param_1,char *param_2,uint param_3)

{
  int iVar1;
  char *lpBuffer;
  
  lpBuffer = param_2;
  iVar1 = FUN_10011bf8();
  iVar1 = LoadStringA(*(HINSTANCE *)(iVar1 + 0xc),param_1,lpBuffer,param_3);
  if (iVar1 == 0) {
    *param_2 = '\0';
  }
  return iVar1;
}



/* ==== FUN_1000f49d @ 1000f49d ==== 
 * signature: undefined4 __stdcall FUN_1000f49d(void)
 * body: 1000f49d-1000f4a5
 */

undefined4 FUN_1000f49d(void)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  
  pAVar1 = AfxGetModuleThreadState();
  return *(undefined4 *)(pAVar1 + 4);
}



/* ==== FUN_1000f4a6 @ 1000f4a6 ==== 
 * signature: undefined __stdcall FUN_1000f4a6(void)
 * body: 1000f4a6-1000f517
 */

void FUN_1000f4a6(void)

{
  code *pcVar1;
  int iVar2;
  BOOL BVar3;
  _AFX_THREAD_STATE *p_Var4;
  DWORD dwThreadId;
  HHOOK pHVar5;
  
  iVar2 = FUN_10011bf8();
  if (*(char *)(iVar2 + 0x14) == '\0') {
    iVar2 = 0x60;
    do {
      BVar3 = SetMessageQueue(iVar2);
      if (BVar3 != 0) break;
      iVar2 = iVar2 + -8;
    } while (iVar2 != 0);
    p_Var4 = AfxGetThreadState();
    dwThreadId = GetCurrentThreadId();
    pHVar5 = SetWindowsHookExA(-1,FUN_1000f82e,(HINSTANCE)0x0,dwThreadId);
    *(HHOOK *)(p_Var4 + 0x34) = pHVar5;
    iVar2 = FUN_10012c27();
    pcVar1 = *(code **)(iVar2 + 0x14);
    if (pcVar1 != (code *)0x0) {
      iVar2 = FUN_10011bf8();
      (*pcVar1)(*(undefined4 *)(iVar2 + 8));
    }
    FUN_10012b80(&DAT_1001d0a0,FUN_1000431d);
  }
  return;
}



/* ==== FUN_1000f518 @ 1000f518 ==== 
 * signature: undefined __fastcall FUN_1000f518(int * param_1)
 * body: 1000f518-1000f529
 */

void __fastcall FUN_1000f518(int *param_1)

{
  if ((param_1[9] != 0) && (param_1 != (int *)0x0)) {
    (**(code **)(*param_1 + 4))(1);
  }
  return;
}



/* ==== FUN_1000f52a @ 1000f52a ==== 
 * signature: undefined4 __stdcall FUN_1000f52a(void)
 * body: 1000f52a-1000f52c
 */

undefined4 FUN_1000f52a(void)

{
  return 0;
}



/* ==== FUN_1000f52d @ 1000f52d ==== 
 * signature: undefined __fastcall FUN_1000f52d(int * param_1)
 * body: 1000f52d-1000f5af
 */

void __fastcall FUN_1000f52d(int *param_1)

{
  bool bVar1;
  BOOL BVar2;
  int iVar3;
  int iVar4;
  
  bVar1 = true;
  iVar4 = 0;
  do {
    iVar3 = iVar4;
    if (bVar1) {
      do {
        BVar2 = PeekMessageA((LPMSG)(param_1 + 0xc),(HWND)0x0,0,0,0);
        iVar4 = iVar3;
        if (BVar2 != 0) break;
        iVar4 = iVar3 + 1;
        iVar3 = (**(code **)(*param_1 + 100))(iVar3);
        if (iVar3 == 0) {
          bVar1 = false;
        }
        iVar3 = iVar4;
      } while (bVar1);
    }
    do {
      iVar3 = (**(code **)(*param_1 + 0x60))();
      if (iVar3 == 0) {
        (**(code **)(*param_1 + 0x6c))();
        return;
      }
      iVar3 = (**(code **)(*param_1 + 0x68))(param_1 + 0xc);
      if (iVar3 != 0) {
        bVar1 = true;
        iVar4 = 0;
      }
      BVar2 = PeekMessageA((LPMSG)(param_1 + 0xc),(HWND)0x0,0,0,0);
    } while (BVar2 != 0);
  } while( true );
}



/* ==== FUN_1000f5b0 @ 1000f5b0 ==== 
 * signature: undefined4 __thiscall FUN_1000f5b0(void * this, int param_1)
 * body: 1000f5b0-1000f613
 */

undefined4 __thiscall FUN_1000f5b0(void *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((iVar1 == 0x200) || (iVar1 == 0xa0)) {
    if ((*(int *)(param_1 + 0x14) == *(int *)((int)this + 0x54)) &&
       ((*(int *)((int)this + 0x58) == *(int *)(param_1 + 0x18) &&
        (*(int *)((int)this + 0x5c) == iVar1)))) {
      return 0;
    }
    uVar2 = *(undefined4 *)(param_1 + 0x18);
    *(int *)((int)this + 0x54) = *(int *)(param_1 + 0x14);
    *(undefined4 *)((int)this + 0x58) = uVar2;
    *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)(param_1 + 4);
  }
  else if ((iVar1 == 0xf) || (iVar1 == 0x118)) {
    return 0;
  }
  return 1;
}



/* ==== FUN_1000f614 @ 1000f614 ==== 
 * signature: undefined4 __fastcall FUN_1000f614(int param_1)
 * body: 1000f614-1000f617
 */

undefined4 __fastcall FUN_1000f614(int param_1)

{
  return *(undefined4 *)(param_1 + 0x38);
}



/* ==== FUN_1000f618 @ 1000f618 ==== 
 * signature: bool __thiscall FUN_1000f618(void * this, int param_1)
 * body: 1000f618-1000f716
 */

bool __thiscall FUN_1000f618(void *this,int param_1)

{
  CWnd *pCVar1;
  CWnd *pCVar2;
  CWnd *this_00;
  BOOL BVar3;
  AFX_MODULE_THREAD_STATE *pAVar4;
  
  if (param_1 < 1) {
    pCVar2 = *(CWnd **)((int)this + 0x1c);
    if (((pCVar2 != (CWnd *)0x0) && (*(HWND *)(pCVar2 + 0x1c) != (HWND)0x0)) &&
       (BVar3 = IsWindowVisible(*(HWND *)(pCVar2 + 0x1c)), BVar3 != 0)) {
      FUN_1000b157();
      CWnd::SendMessageToDescendants(*(HWND__ **)(pCVar2 + 0x1c),0x363,1,0,1,1);
    }
    pAVar4 = AfxGetModuleThreadState();
    for (this_00 = *(CWnd **)(pAVar4 + 8); this_00 != (CWnd *)0x0;
        this_00 = *(CWnd **)(this_00 + 0x54)) {
      if ((*(int *)(this_00 + 0x1c) != 0) && (this_00 != pCVar2)) {
        pCVar1 = this_00 + 0x88;
        if (*(int *)pCVar1 == 0) {
          CWnd::ShowWindow(this_00,0);
        }
        BVar3 = IsWindowVisible(*(HWND *)(this_00 + 0x1c));
        if ((BVar3 != 0) || (-1 < *(int *)pCVar1)) {
          FUN_1000b157();
          CWnd::SendMessageToDescendants(*(HWND__ **)(this_00 + 0x1c),0x363,1,0,1,1);
        }
        if (0 < *(int *)pCVar1) {
          CWnd::ShowWindow(this_00,*(int *)pCVar1);
        }
        *(int *)pCVar1 = -1;
      }
    }
  }
  else if ((-1 < param_1) && (pAVar4 = AfxGetModuleThreadState(), *(int *)(pAVar4 + 0x10) == 0)) {
    FUN_1000dc44();
    FUN_1000dc4d();
  }
  return param_1 < 0;
}



/* ==== FUN_1000f717 @ 1000f717 ==== 
 * signature: undefined4 __stdcall FUN_1000f717(tagMSG * param_1)
 * body: 1000f717-1000f806
 */

undefined4 FUN_1000f717(tagMSG *param_1)

{
  uint uVar1;
  int *piVar2;
  HWND__ *pHVar3;
  undefined4 uVar4;
  CWnd *pCVar5;
  int iVar6;
  CWnd *pCVar7;
  
  uVar1 = param_1->message;
  if (((uVar1 < 0x100) || (0x108 < uVar1)) && ((uVar1 < 0x104 || (0x107 < uVar1)))) {
    iVar6 = 0;
  }
  else {
    iVar6 = 1;
  }
  if (((((((iVar6 != 0) || (uVar1 == 0x201)) || (uVar1 == 0x203)) ||
        ((uVar1 == 0x204 || (uVar1 == 0x206)))) ||
       ((uVar1 == 0x207 || ((uVar1 == 0x209 || (uVar1 == 0xa1)))))) ||
      ((uVar1 == 0xa3 || (((uVar1 == 0xa4 || (uVar1 == 0xa6)) || (uVar1 == 0xa7)))))) ||
     (uVar1 == 0xa9)) {
    CWnd::CancelToolTips(iVar6);
  }
  pCVar7 = (CWnd *)0x0;
  iVar6 = FUN_1000f49d();
  if (iVar6 != 0) {
    piVar2 = (int *)FUN_1000f49d();
    pCVar7 = (CWnd *)(**(code **)(*piVar2 + 0x78))();
  }
  pHVar3 = (HWND__ *)0x0;
  if (pCVar7 != (CWnd *)0x0) {
    pHVar3 = *(HWND__ **)(pCVar7 + 0x1c);
  }
  iVar6 = CWnd::WalkPreTranslateTree(pHVar3,param_1);
  if (iVar6 == 0) {
    if (pCVar7 != (CWnd *)0x0) {
      pCVar5 = CWnd::FromHandle(param_1->hwnd);
      pCVar5 = CWnd::GetTopLevelParent(pCVar5);
      if (pCVar5 != pCVar7) {
        uVar4 = (**(code **)(*(int *)pCVar7 + 0x94))(param_1);
        return uVar4;
      }
    }
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}



/* ==== CWinThread::ProcessWndProcException @ 1000f807 ==== 
 * signature: long __thiscall ProcessWndProcException(CWinThread * this, CException * param_1, tagMSG * param_2)
 * body: 1000f807-1000f82d
 * note: Library Function - Single Match  public: virtual long __thiscall CWinThread::ProcessWndProcException(class CException *,struct tagMSG const *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual long __thiscall CWinThread::ProcessWndProcException(class CException *,struct
   tagMSG const *)
   
   Library: Visual Studio 1998 Release */

long __thiscall
CWinThread::ProcessWndProcException(CWinThread *this,CException *param_1,tagMSG *param_2)

{
  long lVar1;
  
  if (param_2->message == 1) {
    lVar1 = -1;
  }
  else {
    if (param_2->message == 0xf) {
      ValidateRect(param_2->hwnd,(RECT *)0x0);
    }
    lVar1 = 0;
  }
  return lVar1;
}



/* ==== FUN_1000f82e @ 1000f82e ==== 
 * signature: undefined __stdcall FUN_1000f82e(int param_1, WPARAM param_2, LPARAM param_3)
 * body: 1000f82e-1000f879
 */

void FUN_1000f82e(int param_1,WPARAM param_2,LPARAM param_3)

{
  int iVar1;
  int *piVar2;
  _AFX_THREAD_STATE *p_Var3;
  
  iVar1 = FUN_10011bf8();
  if ((*(char *)(iVar1 + 0x14) == '\0') && ((-1 < param_1 || (param_1 == 0x8001)))) {
    piVar2 = (int *)FUN_1000f49d();
    (**(code **)(*piVar2 + 0x74))(param_1,param_3);
  }
  else {
    p_Var3 = AfxGetThreadState();
    CallNextHookEx(*(HHOOK *)(p_Var3 + 0x34),param_1,param_2,param_3);
  }
  return;
}



/* ==== FUN_1000f87a @ 1000f87a ==== 
 * signature: undefined4 __thiscall FUN_1000f87a(void * this, int param_1, tagMSG * param_2)
 * body: 1000f87a-1000fa0a
 */

undefined4 __thiscall FUN_1000f87a(void *this,int param_1,tagMSG *param_2)

{
  CWnd *this_00;
  CFrameWnd *pCVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 local_24 [7];
  _AFX_THREAD_STATE *local_8;
  
  if (param_2 != (tagMSG *)0x0) {
    if (param_1 != 0) {
      if (param_1 != 2) {
        return 0;
      }
      this_00 = CWnd::FromHandle(param_2->hwnd);
      if ((((this_00 != (CWnd *)0x0) &&
           (pCVar1 = CWnd::GetTopLevelFrame(this_00), pCVar1 != (CFrameWnd *)0x0)) &&
          (iVar2 = FUN_1000dc24((int)pCVar1), iVar2 != 0)) && (*(int *)(pCVar1 + 0x50) != 0)) {
        iVar2 = FUN_1000f49d();
        iVar3 = 0;
        if (iVar2 != 0) {
          piVar4 = (int *)FUN_1000f49d();
          iVar3 = (**(code **)(*piVar4 + 0x78))();
        }
        if ((*(int *)((int)this + 0x1c) != 0) &&
           (((param_2->message == 0x100 && (param_2->wParam == 0xd)) || (param_2->message == 0x202))
           )) {
          SendMessageA(*(HWND *)(iVar3 + 0x1c),0x111,0xe146,0);
          return 1;
        }
      }
    }
    iVar3 = 0;
    iVar2 = FUN_1000f49d();
    if (iVar2 != 0) {
      piVar4 = (int *)FUN_1000f49d();
      iVar3 = (**(code **)(*piVar4 + 0x78))();
    }
    if (((DAT_1001d118 < 0x333) && (iVar3 != 0)) && (iVar2 = IsHelpKey(param_2), iVar2 != 0)) {
      SendMessageA(*(HWND *)(iVar3 + 0x1c),0x111,0xe146,0);
      return 1;
    }
    if ((((param_1 == 0) && (*(int *)((int)this + 0x20) != 0)) && (0xff < param_2->message)) &&
       ((param_2->message < 0x109 && (local_8 = AfxGetThreadState(), *(int *)(local_8 + 0xc0) == 0))
       )) {
      *(undefined4 *)(local_8 + 0xc0) = 1;
      puVar5 = local_24;
      for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = param_2->hwnd;
        param_2 = (tagMSG *)&param_2->message;
        puVar5 = puVar5 + 1;
      }
      iVar2 = CWnd::IsWindowEnabled(*(CWnd **)((int)this + 0x20));
      if ((iVar2 != 0) && (iVar2 = (**(code **)(*(int *)this + 0x5c))(local_24), iVar2 != 0)) {
        *(undefined4 *)(local_8 + 0xc0) = 0;
        return 1;
      }
      *(undefined4 *)(local_8 + 0xc0) = 0;
    }
  }
  return 0;
}



/* ==== IsHelpKey @ 1000fa0b ==== 
 * signature: int __stdcall IsHelpKey(tagMSG * param_1)
 * body: 1000fa0b-1000fa55
 * note: Library Function - Single Match  int __stdcall IsHelpKey(struct tagMSG *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __stdcall IsHelpKey(struct tagMSG *)
   
   Library: Visual Studio 1998 Release */

int IsHelpKey(tagMSG *param_1)

{
  SHORT SVar1;
  
  if ((((param_1->message == 0x100) && (param_1->wParam == 0x70)) &&
      (((uint)param_1->lParam >> 0x10 & 0x4000) == 0)) &&
     (((SVar1 = GetKeyState(0x10), -1 < SVar1 && (SVar1 = GetKeyState(0x11), -1 < SVar1)) &&
      (SVar1 = GetKeyState(0x12), -1 < SVar1)))) {
    return 1;
  }
  return 0;
}



/* ==== FUN_1000fa56 @ 1000fa56 ==== 
 * signature: undefined __fastcall FUN_1000fa56(int param_1)
 * body: 1000fa56-1000fa70
 */

void __fastcall FUN_1000fa56(int param_1)

{
  HWND pHVar1;
  
  if ((*(int *)(param_1 + 0x20) == 0) && (*(int *)(param_1 + 0x1c) == 0)) {
    pHVar1 = GetActiveWindow();
    CWnd::FromHandle(pHVar1);
  }
  return;
}



/* ==== FUN_1000fa71 @ 1000fa71 ==== 
 * signature: undefined4 __fastcall FUN_1000fa71(int * param_1)
 * body: 1000fa71-1000fab6
 */

undefined4 __fastcall FUN_1000fa71(int *param_1)

{
  LPMSG lpMsg;
  BOOL BVar1;
  undefined4 uVar2;
  int iVar3;
  
  lpMsg = (LPMSG)(param_1 + 0xc);
  BVar1 = GetMessageA(lpMsg,(HWND)0x0,0,0);
  if (BVar1 == 0) {
    uVar2 = 0;
  }
  else {
    if (param_1[0xd] != 0x36a) {
      iVar3 = (**(code **)(*param_1 + 0x5c))(lpMsg);
      if (iVar3 == 0) {
        TranslateMessage(lpMsg);
        DispatchMessageA(lpMsg);
      }
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ==== FUN_1000fab7 @ 1000fab7 ==== 
 * signature: undefined __fastcall FUN_1000fab7(int param_1)
 * body: 1000fab7-1000fb73
 */

void __fastcall FUN_1000fab7(int param_1)

{
  DWORD DVar1;
  HBRUSH pHVar2;
  HPEN pHVar3;
  
  DVar1 = GetSysColor(0xf);
  *(DWORD *)(param_1 + 0x44) = DVar1;
  DVar1 = GetSysColor(0x10);
  *(DWORD *)(param_1 + 0x48) = DVar1;
  DVar1 = GetSysColor(0x14);
  *(DWORD *)(param_1 + 0x4c) = DVar1;
  DVar1 = GetSysColor(0x12);
  *(DWORD *)(param_1 + 0x50) = DVar1;
  DVar1 = GetSysColor(6);
  *(DWORD *)(param_1 + 0x54) = DVar1;
  AfxDeleteObject((void **)(param_1 + 0x2c));
  AfxDeleteObject((void **)(param_1 + 0x30));
  AfxDeleteObject((void **)(param_1 + 0x28));
  AfxDeleteObject((void **)(param_1 + 0x34));
  pHVar2 = CreateSolidBrush(*(COLORREF *)(param_1 + 0x44));
  *(void **)(param_1 + 0x2c) = pHVar2;
  pHVar2 = CreateSolidBrush(*(COLORREF *)(param_1 + 0x48));
  *(void **)(param_1 + 0x30) = pHVar2;
  pHVar2 = CreateSolidBrush(*(COLORREF *)(param_1 + 0x4c));
  *(HBRUSH *)(param_1 + 0x28) = pHVar2;
  pHVar2 = CreateSolidBrush(*(COLORREF *)(param_1 + 0x54));
  *(HBRUSH *)(param_1 + 0x34) = pHVar2;
  AfxDeleteObject((void **)(param_1 + 0x3c));
  AfxDeleteObject((void **)(param_1 + 0x38));
  AfxDeleteObject((void **)(param_1 + 0x40));
  pHVar3 = CreatePen(0,0,*(COLORREF *)(param_1 + 0x48));
  *(void **)(param_1 + 0x3c) = pHVar3;
  pHVar3 = CreatePen(0,0,*(COLORREF *)(param_1 + 0x4c));
  *(HPEN *)(param_1 + 0x38) = pHVar3;
  pHVar3 = CreatePen(0,0,*(COLORREF *)(param_1 + 0x50));
  *(HPEN *)(param_1 + 0x40) = pHVar3;
  return;
}



/* ==== FUN_1000fb74 @ 1000fb74 ==== 
 * signature: undefined __fastcall FUN_1000fb74(int param_1)
 * body: 1000fb74-1000fbd0
 */

void __fastcall FUN_1000fb74(int param_1)

{
  int iVar1;
  HDC hdc;
  
  iVar1 = GetSystemMetrics(0xb);
  *(int *)(param_1 + 8) = iVar1;
  iVar1 = GetSystemMetrics(0xc);
  *(int *)(param_1 + 0xc) = iVar1;
  if (*(int *)(param_1 + 0x88) == 0) {
    FUN_10013479();
  }
  else {
    FUN_10013449();
  }
  hdc = GetDC((HWND)0x0);
  iVar1 = GetDeviceCaps(hdc,0x58);
  *(int *)(param_1 + 0x18) = iVar1;
  iVar1 = GetDeviceCaps(hdc,0x5a);
  *(int *)(param_1 + 0x1c) = iVar1;
  ReleaseDC((HWND)0x0,hdc);
  return;
}



/* ==== DeleteTempMap @ 1000fbd1 ==== 
 * signature: undefined __stdcall DeleteTempMap(void)
 * body: 1000fbd1-1000fbe6
 * note: Library Function - Multiple Matches With Same Base Name  public: static void __stdcall CDC::DeleteTempMap(void)  public: static void __stdcall CGdiObject::DeleteTempMap(void)  public: static void __stdcall CImageList::DeleteTempMap(void)  public: static void __stdcall CMenu::DeleteTempMap(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: static void __stdcall CDC::DeleteTempMap(void)
    public: static void __stdcall CGdiObject::DeleteTempMap(void)
    public: static void __stdcall CImageList::DeleteTempMap(void)
    public: static void __stdcall CMenu::DeleteTempMap(void)
   
   Library: Visual Studio 1998 Release */

void DeleteTempMap(void)

{
  CHandleMap *this;
  
  this = afxMapHIMAGELIST(0);
  if (this != (CHandleMap *)0x0) {
    CHandleMap::DeleteTemp(this);
    return;
  }
  return;
}



/* ==== afxMapHIMAGELIST @ 1000fbe7 ==== 
 * signature: CHandleMap * __cdecl afxMapHIMAGELIST(int param_1)
 * body: 1000fbe7-1000fc61
 * note: Library Function - Single Match  class CHandleMap * __cdecl afxMapHIMAGELIST(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    class CHandleMap * __cdecl afxMapHIMAGELIST(int)
   
   Library: Visual Studio 1998 Release */

CHandleMap * __cdecl afxMapHIMAGELIST(int param_1)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  _func_int_uint *p_Var2;
  CHandleMap *pCVar3;
  undefined4 uVar4;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  pAVar1 = AfxGetModuleThreadState();
  if ((*(int *)(pAVar1 + 0x18) == 0) && (*(int *)(unaff_EBP + 8) != 0)) {
    p_Var2 = AfxSetNewHandler(FUN_10010d03);
    pCVar3 = (CHandleMap *)FUN_1000adb8(0x44);
    *(CHandleMap **)(unaff_EBP + -0x10) = pCVar3;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    if (pCVar3 == (CHandleMap *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = CHandleMap::CHandleMap(pCVar3,(CRuntimeClass *)&PTR_s_CMenu_10019998,4,1);
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *(undefined4 *)(pAVar1 + 0x18) = uVar4;
    AfxSetNewHandler(p_Var2);
  }
  pCVar3 = *(CHandleMap **)(pAVar1 + 0x18);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return pCVar3;
}



/* ==== FUN_1000fc62 @ 1000fc62 ==== 
 * signature: undefined __cdecl FUN_1000fc62(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000fc62-1000fc6b
 */

void __cdecl
FUN_1000fc62(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000fc6c @ 1000fc6c ==== 
 * signature: undefined __stdcall FUN_1000fc6c(void)
 * body: 1000fc6c-1000fc77
 */

void FUN_1000fc6c(void)

{
  int unaff_EBP;
  
  FUN_1000adf8(*(LPVOID *)(unaff_EBP + -0x10));
  return;
}



/* ==== FromHandle @ 1000fc78 ==== 
 * signature: undefined __stdcall FromHandle(void * param_1)
 * body: 1000fc78-1000fc8f
 * note: Library Function - Multiple Matches With Same Base Name  public: static class CDC * __stdcall CDC::FromHandle(struct HDC__ *)  public: static class CGdiObject * __stdcall CGdiObject::FromHandle(void *)  public: static class CImageList * __stdcall CImageList::FromHandle(struct _IMAGELIST *)  public: static class CMenu * __stdcall CMenu::FromHandle(struct HMENU__ *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: static class CDC * __stdcall CDC::FromHandle(struct HDC__ *)
    public: static class CGdiObject * __stdcall CGdiObject::FromHandle(void *)
    public: static class CImageList * __stdcall CImageList::FromHandle(struct _IMAGELIST *)
    public: static class CMenu * __stdcall CMenu::FromHandle(struct HMENU__ *)
   
   Library: Visual Studio 1998 Release */

void FromHandle(void *param_1)

{
  CHandleMap *this;
  
  this = afxMapHIMAGELIST(1);
  FUN_1000dd93(this,param_1);
  return;
}



/* ==== FUN_1000fc90 @ 1000fc90 ==== 
 * signature: void * __stdcall FUN_1000fc90(void * param_1)
 * body: 1000fc90-1000fcc0
 */

void * FUN_1000fc90(void *param_1)

{
  CHandleMap *this;
  void *local_8;
  
  this = afxMapHIMAGELIST(0);
  local_8 = (void *)0x0;
  if (this != (CHandleMap *)0x0) {
    CMapPtrToPtr::Lookup((CMapPtrToPtr *)this,param_1,&local_8);
  }
  return local_8;
}



/* ==== CImageList::Detach @ 1000fcc1 ==== 
 * signature: _IMAGELIST * __thiscall Detach(CImageList * this)
 * body: 1000fcc1-1000fced
 * note: Library Function - Single Match  public: struct _IMAGELIST * __thiscall CImageList::Detach(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: struct _IMAGELIST * __thiscall CImageList::Detach(void)
   
   Library: Visual Studio 1998 Release */

_IMAGELIST * __thiscall CImageList::Detach(CImageList *this)

{
  CImageList *pCVar1;
  _IMAGELIST *p_Var2;
  CHandleMap *this_00;
  
  pCVar1 = this + 4;
  p_Var2 = *(_IMAGELIST **)pCVar1;
  if (p_Var2 != (_IMAGELIST *)0x0) {
    this_00 = afxMapHIMAGELIST(0);
    if (this_00 != (CHandleMap *)0x0) {
      CMapPtrToPtr::RemoveKey((CMapPtrToPtr *)this_00,*(void **)pCVar1);
    }
  }
  *(int *)pCVar1 = 0;
  return p_Var2;
}



/* ==== CImageList::DeleteImageList @ 1000fcee ==== 
 * signature: int __thiscall DeleteImageList(CImageList * this)
 * body: 1000fcee-1000fd05
 * note: Library Function - Single Match  public: int __thiscall CImageList::DeleteImageList(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CImageList::DeleteImageList(void)
   
   Library: Visual Studio 1998 Release */

int __thiscall CImageList::DeleteImageList(CImageList *this)

{
  int iVar1;
  _IMAGELIST *hMenu;
  
  iVar1 = 0;
  if (*(int *)(this + 4) != 0) {
    hMenu = Detach(this);
    iVar1 = DestroyMenu((HMENU)hMenu);
  }
  return iVar1;
}



/* ==== FUN_1000fd06 @ 1000fd06 ==== 
 * signature: undefined __stdcall FUN_1000fd06(void)
 * body: 1000fd06-1000fd08
 */

void FUN_1000fd06(void)

{
  return;
}



/* ==== FUN_1000fd09 @ 1000fd09 ==== 
 * signature: undefined __stdcall FUN_1000fd09(void)
 * body: 1000fd09-1000fd0b
 */

void FUN_1000fd09(void)

{
  return;
}



/* ==== CDialogTemplate::CDialogTemplate @ 1000fd0c ==== 
 * signature: undefined __thiscall CDialogTemplate(CDialogTemplate * this, DLGTEMPLATE * param_1)
 * body: 1000fd0c-1000fd3c
 * note: Library Function - Single Match  public: __thiscall CDialogTemplate::CDialogTemplate(struct DLGTEMPLATE const *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CDialogTemplate::CDialogTemplate(struct DLGTEMPLATE const *)
   
   Library: Visual Studio 1998 Release */

CDialogTemplate * __thiscall
CDialogTemplate::CDialogTemplate(CDialogTemplate *this,DLGTEMPLATE *param_1)

{
  uint uVar1;
  
  if (param_1 == (DLGTEMPLATE *)0x0) {
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 8) = 0;
  }
  else {
    uVar1 = GetTemplateSize(param_1);
    SetTemplate(this,param_1,uVar1);
  }
  return this;
}



/* ==== CDialogTemplate::SetTemplate @ 1000fd3d ==== 
 * signature: int __thiscall SetTemplate(CDialogTemplate * this, DLGTEMPLATE * param_1, uint param_2)
 * body: 1000fd3d-1000fda4
 * note: Library Function - Single Match  protected: int __thiscall CDialogTemplate::SetTemplate(struct DLGTEMPLATE const *,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: int __thiscall CDialogTemplate::SetTemplate(struct DLGTEMPLATE const *,unsigned int)
   
   Library: Visual Studio 1998 Release */

int __thiscall CDialogTemplate::SetTemplate(CDialogTemplate *this,DLGTEMPLATE *param_1,uint param_2)

{
  HGLOBAL hMem;
  int iVar1;
  uint *_Dst;
  uint uVar2;
  
  *(uint *)(this + 4) = param_2;
  hMem = GlobalAlloc(0x40,param_2 + 0x40);
  *(HGLOBAL *)this = hMem;
  if (hMem == (HGLOBAL)0x0) {
    iVar1 = 0;
  }
  else {
    _Dst = GlobalLock(hMem);
    FID_conflict__memcpy(_Dst,param_1,*(size_t *)(this + 4));
    if (*(short *)((int)_Dst + 2) == -1) {
      uVar2 = _Dst[3];
    }
    else {
      uVar2 = *_Dst;
    }
    *(uint *)(this + 8) = (uint)((uVar2 & 0x40) == 0);
    GlobalUnlock(*(HGLOBAL *)this);
    iVar1 = 1;
  }
  return iVar1;
}



/* ==== FUN_1000fda5 @ 1000fda5 ==== 
 * signature: undefined __fastcall FUN_1000fda5(undefined4 * param_1)
 * body: 1000fda5-1000fdb2
 */

void __fastcall FUN_1000fda5(undefined4 *param_1)

{
  if ((HGLOBAL)*param_1 != (HGLOBAL)0x0) {
    GlobalFree((HGLOBAL)*param_1);
  }
  return;
}



/* ==== FUN_1000fdb3 @ 1000fdb3 ==== 
 * signature: undefined4 __fastcall FUN_1000fdb3(undefined4 * param_1)
 * body: 1000fdb3-1000fdbb
 */

undefined4 __fastcall FUN_1000fdb3(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *param_1;
  *param_1 = 0;
  return uVar1;
}



/* ==== CDialogTemplate::GetFontSizeField @ 1000fdbc ==== 
 * signature: uchar * __cdecl GetFontSizeField(DLGTEMPLATE * param_1)
 * body: 1000fdbc-1000fe09
 * note: Library Function - Single Match  protected: static unsigned char * __cdecl CDialogTemplate::GetFontSizeField(struct DLGTEMPLATE const *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: static unsigned char * __cdecl CDialogTemplate::GetFontSizeField(struct DLGTEMPLATE
   const *)
   
   Library: Visual Studio 1998 Release */

uchar * __cdecl CDialogTemplate::GetFontSizeField(DLGTEMPLATE *param_1)

{
  DWORD *pDVar1;
  DLGTEMPLATE *pDVar2;
  DLGTEMPLATE *pDVar3;
  
  if (*(short *)((int)&param_1->style + 2) == -1) {
    pDVar3 = (DLGTEMPLATE *)&param_1[1].cdit;
  }
  else {
    pDVar3 = param_1 + 1;
  }
  if ((WORD)pDVar3->style == 0xffff) {
    pDVar2 = (DLGTEMPLATE *)&pDVar3->dwExtendedStyle;
  }
  else {
    do {
      pDVar2 = (DLGTEMPLATE *)((int)&pDVar3->style + 2);
      pDVar1 = &pDVar3->style;
      pDVar3 = pDVar2;
    } while ((WORD)*pDVar1 != 0);
  }
  if ((WORD)pDVar2->style == 0xffff) {
    pDVar3 = (DLGTEMPLATE *)&pDVar2->dwExtendedStyle;
  }
  else {
    do {
      pDVar3 = (DLGTEMPLATE *)((int)&pDVar2->style + 2);
      pDVar1 = &pDVar2->style;
      pDVar2 = pDVar3;
    } while ((WORD)*pDVar1 != 0);
  }
  do {
    pDVar2 = (DLGTEMPLATE *)((int)&pDVar3->style + 2);
    pDVar1 = &pDVar3->style;
    pDVar3 = pDVar2;
  } while ((WORD)*pDVar1 != 0);
  return (uchar *)pDVar2;
}



/* ==== CDialogTemplate::GetTemplateSize @ 1000fe0a ==== 
 * signature: uint __cdecl GetTemplateSize(DLGTEMPLATE * param_1)
 * body: 1000fe0a-1000febc
 * note: Library Function - Single Match  protected: static unsigned int __cdecl CDialogTemplate::GetTemplateSize(struct DLGTEMPLATE const *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: static unsigned int __cdecl CDialogTemplate::GetTemplateSize(struct DLGTEMPLATE const
   *)
   
   Library: Visual Studio 1998 Release */

uint __cdecl CDialogTemplate::GetTemplateSize(DLGTEMPLATE *param_1)

{
  ushort uVar1;
  short *psVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  ushort *puVar6;
  ushort *puVar7;
  bool bVar8;
  
  bVar8 = *(short *)((int)&param_1->style + 2) != -1;
  psVar2 = (short *)GetFontSizeField(param_1);
  if (*(short *)((int)&param_1->style + 2) == -1) {
    uVar3._0_2_ = param_1->y;
    uVar3._2_2_ = param_1->cx;
  }
  else {
    uVar3 = param_1->style;
  }
  if ((uVar3 & 0x40) != 0) {
    iVar4 = FUN_10005620(psVar2 + (-(uint)bVar8 & 0xfffffffe) + 3);
    psVar2 = psVar2 + (-(uint)bVar8 & 0xfffffffe) + 3 + iVar4 + 1;
  }
  if (bVar8) {
    cVar5 = (char)param_1->cdit;
  }
  else {
    cVar5 = (char)param_1->cy;
  }
  if (cVar5 != '\0') {
    do {
      puVar6 = (ushort *)(((int)psVar2 + 3U & 0xfffffffc) + (-(uint)bVar8 & 0xfffffffa) + 0x18);
      if (*puVar6 == 0xffff) {
        puVar7 = puVar6 + 2;
      }
      else {
        do {
          puVar7 = puVar6 + 1;
          uVar1 = *puVar6;
          puVar6 = puVar7;
        } while (uVar1 != 0);
      }
      if (*puVar7 == 0xffff) {
        puVar6 = puVar7 + 2;
      }
      else {
        do {
          puVar6 = puVar7 + 1;
          uVar1 = *puVar7;
          puVar7 = puVar6;
        } while (uVar1 != 0);
      }
      psVar2 = (short *)((int)puVar6 + *puVar6 + 2);
      cVar5 = cVar5 + -1;
    } while (cVar5 != '\0');
  }
  return (int)psVar2 - (int)param_1;
}



/* ==== CDialogTemplate::GetFont @ 1000febd ==== 
 * signature: int __cdecl GetFont(DLGTEMPLATE * param_1, CString * param_2, ushort * param_3)
 * body: 1000febd-1000ff3f
 * note: Library Function - Single Match  public: static int __cdecl CDialogTemplate::GetFont(struct DLGTEMPLATE const *,class CString &,unsigned short &)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static int __cdecl CDialogTemplate::GetFont(struct DLGTEMPLATE const *,class CString
   &,unsigned short &)
   
   Library: Visual Studio 1998 Release */

int __cdecl CDialogTemplate::GetFont(DLGTEMPLATE *param_1,CString *param_2,ushort *param_3)

{
  short sVar1;
  uint uVar2;
  ushort *puVar3;
  char *lpMultiByteStr;
  bool bVar4;
  int cbMultiByte;
  LPCSTR lpDefaultChar;
  LPBOOL lpUsedDefaultChar;
  
  if (*(short *)((int)&param_1->style + 2) == -1) {
    uVar2._0_2_ = param_1->y;
    uVar2._2_2_ = param_1->cx;
  }
  else {
    uVar2 = param_1->style;
  }
  bVar4 = (uVar2 & 0x40) != 0;
  if (bVar4) {
    puVar3 = (ushort *)GetFontSizeField(param_1);
    *param_3 = *puVar3;
    sVar1 = *(short *)((int)&param_1->style + 2);
    lpUsedDefaultChar = (LPBOOL)0x0;
    lpDefaultChar = (LPCSTR)0x0;
    cbMultiByte = 0x20;
    lpMultiByteStr = CString::GetBufferSetLength(param_2,0x20);
    WideCharToMultiByte(0,0,(LPCWSTR)(puVar3 + (-(uint)(sVar1 != -1) & 0xfffffffe) + 3),-1,
                        lpMultiByteStr,cbMultiByte,lpDefaultChar,lpUsedDefaultChar);
    CString::ReleaseBuffer(param_2,-1);
  }
  return (uint)bVar4;
}



/* ==== FUN_1000ff40 @ 1000ff40 ==== 
 * signature: undefined4 __thiscall FUN_1000ff40(void * this, LPCSTR param_1, undefined2 param_2)
 * body: 1000ff40-10010083
 */

undefined4 __thiscall FUN_1000ff40(void *this,LPCSTR param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  short sVar3;
  char cVar4;
  undefined4 uVar5;
  DLGTEMPLATE *pDVar6;
  uint uVar7;
  int iVar8;
  uchar *puVar9;
  WCHAR local_5c [32];
  void *local_1c;
  uint local_18;
  int local_14;
  int *local_10;
  undefined4 *local_c;
  void *local_8;
  
  local_10 = (int *)((int)this + 4);
  if (*local_10 == 0) {
    uVar5 = 0;
  }
  else {
    local_c = this;
    pDVar6 = GlobalLock(*(HGLOBAL *)this);
    sVar3 = *(short *)((int)&pDVar6->style + 2);
    local_18 = (uint)(sVar3 == -1);
    if (sVar3 == -1) {
      uVar7._0_2_ = pDVar6->y;
      uVar7._2_2_ = pDVar6->cx;
    }
    else {
      uVar7 = pDVar6->style;
    }
    local_8 = (void *)(uVar7 & 0x40);
    iVar1 = (-(uint)(local_18 == 0) & 0xfffffffe) * 2;
    iVar2 = iVar1 + 6;
    if (local_18 == 0) {
      *(byte *)&pDVar6->style = (byte)pDVar6->style | 0x40;
    }
    else {
      *(byte *)&pDVar6->y = (byte)pDVar6->y | 0x40;
    }
    iVar8 = MultiByteToWideChar(0,0,param_1,-1,local_5c,0x20);
    local_14 = iVar2 + iVar8 * 2;
    puVar9 = CDialogTemplate::GetFontSizeField(pDVar6);
    iVar8 = 0;
    if (local_8 != (void *)0x0) {
      iVar8 = FUN_10005620((short *)(puVar9 + iVar2));
      iVar8 = iVar1 + 8 + iVar8 * 2;
    }
    local_8 = (void *)((uint)(puVar9 + iVar8 + 3) & 0xfffffffc);
    local_1c = (void *)((uint)(puVar9 + local_14 + 3) & 0xfffffffc);
    if (local_18 == 0) {
      cVar4 = (char)pDVar6->cdit;
    }
    else {
      cVar4 = (char)pDVar6->cy;
    }
    if ((local_14 != iVar8) && (cVar4 != '\0')) {
      FID_conflict__memcpy(local_1c,local_8,(int)pDVar6 + (*local_10 - (int)local_8));
    }
    *(undefined2 *)puVar9 = param_2;
    FID_conflict__memcpy(puVar9 + iVar2,local_5c,local_14 - iVar2);
    *local_10 = (int)local_1c + (*local_10 - (int)local_8);
    GlobalUnlock((HGLOBAL)*local_c);
    uVar5 = 1;
    local_c[2] = 0;
  }
  return uVar5;
}



/* ==== FUN_10010084 @ 10010084 ==== 
 * signature: undefined __stdcall FUN_10010084(short param_1)
 * body: 10010084-1001011c
 */

void FUN_10010084(short param_1)

{
  HANDLE h;
  int iVar1;
  HDC hdc;
  short sVar2;
  char *pcVar3;
  int local_44 [7];
  CHAR local_28 [32];
  void *local_8;
  
  sVar2 = 10;
  pcVar3 = "System";
  h = GetStockObject(0x11);
  if (h == (HGDIOBJ)0x0) {
    h = GetStockObject(0xd);
    if (h == (HGDIOBJ)0x0) goto LAB_100100fe;
  }
  iVar1 = GetObjectA(h,0x3c,local_44);
  if (iVar1 != 0) {
    pcVar3 = local_28;
    hdc = GetDC((HWND)0x0);
    if (local_44[0] < 0) {
      local_44[0] = -local_44[0];
    }
    iVar1 = GetDeviceCaps(hdc,0x5a);
    iVar1 = MulDiv(local_44[0],0x48,iVar1);
    ReleaseDC((HWND)0x0,hdc);
    sVar2 = (short)iVar1;
  }
LAB_100100fe:
  if (param_1 == 0) {
    param_1 = sVar2;
  }
  FUN_1000ff40(local_8,pcVar3,param_1);
  return;
}



/* ==== AfxFullPath @ 1001011d ==== 
 * signature: int __stdcall AfxFullPath(char * param_1, char * param_2)
 * body: 1001011d-100101fb
 * note: Library Function - Single Match  int __stdcall AfxFullPath(char *,char const *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __stdcall AfxFullPath(char *,char const *)
   
   Library: Visual Studio 1998 Release */

int AfxFullPath(char *param_1,char *param_2)

{
  LPSTR lpBuffer;
  LPCSTR lpFileName;
  DWORD DVar1;
  int iVar2;
  BOOL BVar3;
  HANDLE hFindFile;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  lpBuffer = *(LPSTR *)(unaff_EBP + 8);
  lpFileName = *(LPCSTR *)(unaff_EBP + 0xc);
  DVar1 = GetFullPathNameA(lpFileName,0x104,lpBuffer,(LPSTR *)(unaff_EBP + -0x18));
  if (DVar1 == 0) {
    lstrcpynA(lpBuffer,lpFileName,0x104);
  }
  else {
    FUN_1000f0b8((undefined4 *)(unaff_EBP + -0x10));
    *(undefined4 *)(unaff_EBP + -4) = 0;
    AfxGetRoot(lpBuffer,(CString *)(unaff_EBP + -0x10));
    BVar3 = GetVolumeInformationA
                      (*(LPCSTR *)(unaff_EBP + -0x10),(LPSTR)0x0,0,(LPDWORD)0x0,
                       (LPDWORD)(unaff_EBP + -0x1c),(LPDWORD)(unaff_EBP + -0x14),(LPSTR)0x0,0);
    if (BVar3 != 0) {
      if ((*(byte *)(unaff_EBP + -0x14) & 2) == 0) {
        CharUpperA(lpBuffer);
      }
      if ((*(byte *)(unaff_EBP + -0x14) & 4) == 0) {
        hFindFile = FindFirstFileA(lpFileName,(LPWIN32_FIND_DATAA)(unaff_EBP + -0x15c));
        if (hFindFile != (HANDLE)0xffffffff) {
          FindClose(hFindFile);
          lstrcpyA(*(LPSTR *)(unaff_EBP + -0x18),(LPCSTR)(unaff_EBP + -0x130));
        }
      }
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      FUN_10010206();
      iVar2 = 1;
      goto LAB_10010157;
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_10010206();
  }
  iVar2 = 0;
LAB_10010157:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return iVar2;
}



/* ==== FUN_100101fc @ 100101fc ==== 
 * signature: undefined __cdecl FUN_100101fc(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100101fc-10010205
 */

void __cdecl
FUN_100101fc(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10010206 @ 10010206 ==== 
 * signature: undefined __stdcall FUN_10010206(void)
 * body: 10010206-1001020d
 */

void FUN_10010206(void)

{
  int unaff_EBP;
  
  CString::~CString((CString *)(unaff_EBP + -0x10));
  return;
}



/* ==== AfxGetRoot @ 1001020e ==== 
 * signature: void __stdcall AfxGetRoot(char * param_1, CString * param_2)
 * body: 1001020e-100102f6
 * note: Library Function - Single Match  void __stdcall AfxGetRoot(char const *,class CString &)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall AfxGetRoot(char const *,class CString &)
   
   Library: Visual Studio 1998 Release */

void AfxGetRoot(char *param_1,CString *param_2)

{
  uchar uVar1;
  uchar *_Ptr;
  uchar *_Ptr_00;
  
  _Ptr = (uchar *)FUN_1000f352(param_2,0x104);
  _memset(_Ptr,0,0x104);
  lstrcpynA((LPSTR)_Ptr,param_1,0x104);
  uVar1 = *_Ptr;
  _Ptr_00 = _Ptr;
  while ((uVar1 != '\0' &&
         (((*_Ptr_00 != '\\' && (*_Ptr_00 != '/')) || ((_Ptr_00[1] != '\\' && (_Ptr_00[1] != '/'))))
         ))) {
    _Ptr_00 = __mbsinc(_Ptr_00);
    uVar1 = *_Ptr_00;
  }
  if (*_Ptr_00 == '\0') {
    uVar1 = *_Ptr;
    while (((uVar1 != '\0' && (*_Ptr != '\\')) && (*_Ptr != '/'))) {
      _Ptr = __mbsinc(_Ptr);
      uVar1 = *_Ptr;
    }
  }
  else {
    _Ptr = _Ptr_00 + 2;
    if (*_Ptr != '\0') {
      do {
        if ((*_Ptr == '\\') || (*_Ptr == '/')) break;
        _Ptr = __mbsinc(_Ptr);
      } while (*_Ptr != '\0');
      if (*_Ptr == '\0') goto LAB_100102de;
      _Ptr = __mbsinc(_Ptr);
    }
    if (*_Ptr == '\0') goto LAB_100102e7;
    do {
      if ((*_Ptr == '\\') || (*_Ptr == '/')) break;
      _Ptr = __mbsinc(_Ptr);
    } while (*_Ptr != '\0');
  }
LAB_100102de:
  if (*_Ptr != '\0') {
    _Ptr[1] = '\0';
  }
LAB_100102e7:
  CString::ReleaseBuffer(param_2,-1);
  return;
}



/* ==== CDC::CDC @ 100102f7 ==== 
 * signature: undefined __thiscall CDC(CDC * this)
 * body: 100102f7-1001033b
 * note: Library Function - Single Match  public: __thiscall CDC::CDC(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CDC::CDC(void)
   
   Library: Visual Studio 1998 Release */

undefined4 * __thiscall CDC::CDC(CDC *this)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_10014a5c;
  *extraout_ECX = &PTR_FUN_10014ba4;
  extraout_ECX[1] = 0;
  extraout_ECX[2] = 0;
  extraout_ECX[3] = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return extraout_ECX;
}



/* ==== FUN_1001033c @ 1001033c ==== 
 * signature: undefined __cdecl FUN_1001033c(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1001033c-10010345
 */

void __cdecl
FUN_1001033c(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10010346 @ 10010346 ==== 
 * signature: undefined __stdcall FUN_10010346(void)
 * body: 10010346-1001034d
 */

void FUN_10010346(void)

{
  int unaff_EBP;
  
  FUN_1000115b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== CDC::`scalar_deleting_destructor' @ 1001034e ==== 
 * signature: void * __thiscall `scalar_deleting_destructor'(CDC * this, uint param_1)
 * body: 1001034e-1001036b
 * note: Library Function - Single Match  public: virtual void * __thiscall CDC::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall CDC::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * __thiscall CDC::_scalar_deleting_destructor_(CDC *this,uint param_1)

{
  ~CDC(this);
  if ((param_1 & 1) != 0) {
    FUN_1000adf8(this);
  }
  return this;
}



/* ==== CWnd::DeleteTempMap @ 1001036c ==== 
 * signature: void __stdcall DeleteTempMap(void)
 * body: 1001036c-10010381
 * note: Library Function - Single Match  public: static void __stdcall CWnd::DeleteTempMap(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static void __stdcall CWnd::DeleteTempMap(void)
   
   Library: Visual Studio 1998 Release */

void CWnd::DeleteTempMap(void)

{
  CHandleMap *this;
  
  this = afxMapHWND(0);
  if (this != (CHandleMap *)0x0) {
    CHandleMap::DeleteTemp(this);
    return;
  }
  return;
}



/* ==== afxMapHWND @ 10010382 ==== 
 * signature: CHandleMap * __cdecl afxMapHWND(int param_1)
 * body: 10010382-100103fc
 * note: Library Function - Single Match  class CHandleMap * __cdecl afxMapHWND(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    class CHandleMap * __cdecl afxMapHWND(int)
   
   Library: Visual Studio 1998 Release */

CHandleMap * __cdecl afxMapHWND(int param_1)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  _func_int_uint *p_Var2;
  CHandleMap *pCVar3;
  undefined4 uVar4;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  pAVar1 = AfxGetModuleThreadState();
  if ((*(int *)(pAVar1 + 0x1c) == 0) && (*(int *)(unaff_EBP + 8) != 0)) {
    p_Var2 = AfxSetNewHandler(FUN_10010d03);
    pCVar3 = (CHandleMap *)FUN_1000adb8(0x44);
    *(CHandleMap **)(unaff_EBP + -0x10) = pCVar3;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    if (pCVar3 == (CHandleMap *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = CHandleMap::CHandleMap(pCVar3,(CRuntimeClass *)&PTR_DAT_10019498,4,2);
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *(undefined4 *)(pAVar1 + 0x1c) = uVar4;
    AfxSetNewHandler(p_Var2);
  }
  pCVar3 = *(CHandleMap **)(pAVar1 + 0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return pCVar3;
}



/* ==== FUN_100103fd @ 100103fd ==== 
 * signature: undefined __cdecl FUN_100103fd(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100103fd-10010406
 */

void __cdecl
FUN_100103fd(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10010407 @ 10010407 ==== 
 * signature: undefined __stdcall FUN_10010407(void)
 * body: 10010407-10010412
 */

void FUN_10010407(void)

{
  int unaff_EBP;
  
  FUN_1000adf8(*(LPVOID *)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_10010413 @ 10010413 ==== 
 * signature: undefined __stdcall FUN_10010413(void * param_1)
 * body: 10010413-1001042a
 */

void FUN_10010413(void *param_1)

{
  CHandleMap *this;
  
  this = afxMapHWND(1);
  FUN_1000dd93(this,param_1);
  return;
}



/* ==== CDC::Attach @ 1001042b ==== 
 * signature: int __thiscall Attach(CDC * this, HDC__ * param_1)
 * body: 1001042b-10010466
 * note: Library Function - Single Match  public: int __thiscall CDC::Attach(struct HDC__ *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CDC::Attach(struct HDC__ *)
   
   Library: Visual Studio 1998 Release */

int __thiscall CDC::Attach(CDC *this,HDC__ *param_1)

{
  CHandleMap *this_00;
  CAssoc *pCVar1;
  
  if (param_1 != (HDC__ *)0x0) {
    this_00 = afxMapHWND(1);
    *(HDC__ **)(this + 4) = param_1;
    pCVar1 = FUN_1000a8e8(this_00,param_1);
    *(CDC **)pCVar1 = this;
    (**(code **)(*(int *)this + 0x14))(*(undefined4 *)(this + 4));
  }
  return (uint)(param_1 != (HDC__ *)0x0);
}



/* ==== FUN_10010467 @ 10010467 ==== 
 * signature: int __fastcall FUN_10010467(int * param_1)
 * body: 10010467-1001049e
 */

int __fastcall FUN_10010467(int *param_1)

{
  int *piVar1;
  int iVar2;
  CHandleMap *this;
  
  piVar1 = param_1 + 1;
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    this = afxMapHWND(0);
    if (this != (CHandleMap *)0x0) {
      CMapPtrToPtr::RemoveKey((CMapPtrToPtr *)this,(void *)*piVar1);
    }
  }
  (**(code **)(*param_1 + 0x1c))();
  *piVar1 = 0;
  return iVar2;
}



/* ==== CDC::~CDC @ 1001049f ==== 
 * signature: void __thiscall ~CDC(CDC * this)
 * body: 1001049f-100104e8
 * note: Library Function - Single Match  public: virtual __thiscall CDC::~CDC(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall CDC::~CDC(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CDC::~CDC(CDC *this)

{
  HDC hdc;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *extraout_ECX = &PTR_FUN_10014ba4;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if ((*(int **)(unaff_EBP + -0x10))[1] != 0) {
    hdc = (HDC)FUN_10010467(*(int **)(unaff_EBP + -0x10));
    DeleteDC(hdc);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_100104f3();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_100104e9 @ 100104e9 ==== 
 * signature: undefined __cdecl FUN_100104e9(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100104e9-100104f2
 */

void __cdecl
FUN_100104e9(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100104f3 @ 100104f3 ==== 
 * signature: undefined __stdcall FUN_100104f3(void)
 * body: 100104f3-100104fa
 */

void FUN_100104f3(void)

{
  int unaff_EBP;
  
  FUN_1000115b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_100104fb @ 100104fb ==== 
 * signature: undefined __thiscall FUN_100104fb(void * this, undefined4 param_1)
 * body: 100104fb-10010504
 */

void __thiscall FUN_100104fb(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 8) = param_1;
  return;
}



/* ==== FUN_10010505 @ 10010505 ==== 
 * signature: undefined __thiscall FUN_10010505(void * this, undefined4 param_1)
 * body: 10010505-1001050e
 */

void __thiscall FUN_10010505(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 4) = param_1;
  return;
}



/* ==== FUN_1001050f @ 1001050f ==== 
 * signature: undefined __fastcall FUN_1001050f(int param_1)
 * body: 1001050f-10010516
 */

void __fastcall FUN_1001050f(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}



/* ==== FUN_10010517 @ 10010517 ==== 
 * signature: undefined __fastcall FUN_10010517(int param_1)
 * body: 10010517-1001051e
 */

void __fastcall FUN_10010517(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}



/* ==== FUN_1001051f @ 1001051f ==== 
 * signature: int __fastcall FUN_1001051f(int param_1)
 * body: 1001051f-1001055a
 */

int __fastcall FUN_1001051f(int param_1)

{
  int iVar1;
  undefined4 local_4;
  
  if (*(HDC *)(param_1 + 8) != (HDC)0x0) {
    local_4 = SaveDC(*(HDC *)(param_1 + 8));
  }
  if (*(HDC *)(param_1 + 8) != *(HDC *)(param_1 + 4)) {
    iVar1 = SaveDC(*(HDC *)(param_1 + 4));
    if (iVar1 != 0) {
      local_4 = -1;
    }
  }
  return local_4;
}



/* ==== FUN_1001055b @ 1001055b ==== 
 * signature: int __thiscall FUN_1001055b(void * this, int param_1)
 * body: 1001055b-1001059a
 */

int __thiscall FUN_1001055b(void *this,int param_1)

{
  int iVar1;
  BOOL BVar2;
  
  iVar1 = 1;
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    iVar1 = RestoreDC(*(HDC *)((int)this + 4),param_1);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    if ((iVar1 != 0) && (BVar2 = RestoreDC(*(HDC *)((int)this + 8),param_1), BVar2 != 0)) {
      return 1;
    }
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== CDC::SelectStockObject @ 1001059b ==== 
 * signature: CGdiObject * __thiscall SelectStockObject(CDC * this, int param_1)
 * body: 1001059b-100105e4
 * note: Library Function - Single Match  public: virtual class CGdiObject * __thiscall CDC::SelectStockObject(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual class CGdiObject * __thiscall CDC::SelectStockObject(int)
   
   Library: Visual Studio 1998 Release */

CGdiObject * __thiscall CDC::SelectStockObject(CDC *this,int param_1)

{
  HGDIOBJ h;
  CGdiObject *pCVar1;
  HGDIOBJ local_8;
  
  h = GetStockObject(param_1);
  if (*(HDC *)(this + 8) != *(HDC *)(this + 4)) {
    local_8 = ::SelectObject(*(HDC *)(this + 4),h);
  }
  if (*(HDC *)(this + 8) != (HDC)0x0) {
    local_8 = ::SelectObject(*(HDC *)(this + 8),h);
  }
  pCVar1 = CGdiObject::FromHandle(local_8);
  return pCVar1;
}



/* ==== CDC::SelectObject @ 100105e5 ==== 
 * signature: CFont * __thiscall SelectObject(CDC * this, CFont * param_1)
 * body: 100105e5-1001063e
 * note: Library Function - Single Match  public: virtual class CFont * __thiscall CDC::SelectObject(class CFont *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual class CFont * __thiscall CDC::SelectObject(class CFont *)
   
   Library: Visual Studio 1998 Release */

CFont * __thiscall CDC::SelectObject(CDC *this,CFont *param_1)

{
  HGDIOBJ pvVar1;
  CGdiObject *pCVar2;
  HGDIOBJ local_8;
  
  if (*(HDC *)(this + 8) != *(HDC *)(this + 4)) {
    pvVar1 = (HGDIOBJ)0x0;
    if (param_1 != (CFont *)0x0) {
      pvVar1 = *(HGDIOBJ *)(param_1 + 4);
    }
    local_8 = ::SelectObject(*(HDC *)(this + 4),pvVar1);
  }
  if (*(HDC *)(this + 8) != (HDC)0x0) {
    pvVar1 = (HGDIOBJ)0x0;
    if (param_1 != (CFont *)0x0) {
      pvVar1 = *(HGDIOBJ *)(param_1 + 4);
    }
    local_8 = ::SelectObject(*(HDC *)(this + 8),pvVar1);
  }
  pCVar2 = CGdiObject::FromHandle(local_8);
  return (CFont *)pCVar2;
}



/* ==== CDC::SelectPalette @ 1001063f ==== 
 * signature: CPalette * __thiscall SelectPalette(CDC * this, CPalette * param_1, int param_2)
 * body: 1001063f-10010664
 * note: Library Function - Single Match  public: class CPalette * __thiscall CDC::SelectPalette(class CPalette *,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: class CPalette * __thiscall CDC::SelectPalette(class CPalette *,int)
   
   Library: Visual Studio 1998 Release */

CPalette * __thiscall CDC::SelectPalette(CDC *this,CPalette *param_1,int param_2)

{
  HPALETTE pHVar1;
  CGdiObject *pCVar2;
  
  if (param_1 == (CPalette *)0x0) {
    pHVar1 = (HPALETTE)0x0;
  }
  else {
    pHVar1 = *(HPALETTE *)(param_1 + 4);
  }
  pHVar1 = ::SelectPalette(*(HDC *)(this + 4),pHVar1,param_2);
  pCVar2 = CGdiObject::FromHandle(pHVar1);
  return (CPalette *)pCVar2;
}



/* ==== FUN_10010665 @ 10010665 ==== 
 * signature: COLORREF __thiscall FUN_10010665(void * this, COLORREF param_1)
 * body: 10010665-100106a0
 */

COLORREF __thiscall FUN_10010665(void *this,COLORREF param_1)

{
  undefined4 local_8;
  
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    local_8 = SetBkColor(*(HDC *)((int)this + 4),param_1);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    local_8 = SetBkColor(*(HDC *)((int)this + 8),param_1);
  }
  return local_8;
}



/* ==== FUN_100106a1 @ 100106a1 ==== 
 * signature: COLORREF __thiscall FUN_100106a1(void * this, COLORREF param_1)
 * body: 100106a1-100106dc
 */

COLORREF __thiscall FUN_100106a1(void *this,COLORREF param_1)

{
  undefined4 local_8;
  
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    local_8 = SetTextColor(*(HDC *)((int)this + 4),param_1);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    local_8 = SetTextColor(*(HDC *)((int)this + 8),param_1);
  }
  return local_8;
}



/* ==== FUN_100106dd @ 100106dd ==== 
 * signature: int __thiscall FUN_100106dd(void * this, int param_1)
 * body: 100106dd-10010718
 */

int __thiscall FUN_100106dd(void *this,int param_1)

{
  undefined4 local_8;
  
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    local_8 = SetMapMode(*(HDC *)((int)this + 4),param_1);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    local_8 = SetMapMode(*(HDC *)((int)this + 8),param_1);
  }
  return local_8;
}



/* ==== FID_conflict:OffsetWindowOrg @ 10010719 ==== 
 * signature: LONG * __thiscall FID_conflict:OffsetWindowOrg(void * this, LONG * param_1, int param_2, int param_3)
 * body: 10010719-10010769
 * note: Library Function - Multiple Matches With Different Base Names  public: class CPoint __thiscall CDC::MoveTo(int,int)  public: virtual class CPoint __thiscall CDC::OffsetViewportOrg(int,int)  public: class CPoint __thiscall CDC::OffsetWindowOrg(int,int)  public: virtual class CSize __thiscall CDC::SetViewportExt(int,int)   7 names - too many to list  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    public: class CPoint __thiscall CDC::MoveTo(int,int)
    public: virtual class CPoint __thiscall CDC::OffsetViewportOrg(int,int)
    public: class CPoint __thiscall CDC::OffsetWindowOrg(int,int)
    public: virtual class CSize __thiscall CDC::SetViewportExt(int,int)
     7 names - too many to list
   
   Library: Visual Studio 1998 Release */

LONG * __thiscall FID_conflict_OffsetWindowOrg(void *this,LONG *param_1,int param_2,int param_3)

{
  tagPOINT local_c;
  
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    SetViewportOrgEx(*(HDC *)((int)this + 4),param_2,param_3,&local_c);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    SetViewportOrgEx(*(HDC *)((int)this + 8),param_2,param_3,&local_c);
  }
  *param_1 = local_c.x;
  param_1[1] = local_c.y;
  return param_1;
}



/* ==== FID_conflict:OffsetWindowOrg @ 1001076a ==== 
 * signature: LONG * __thiscall FID_conflict:OffsetWindowOrg(void * this, LONG * param_1, int param_2, int param_3)
 * body: 1001076a-100107ba
 * note: Library Function - Multiple Matches With Different Base Names  public: class CPoint __thiscall CDC::MoveTo(int,int)  public: virtual class CPoint __thiscall CDC::OffsetViewportOrg(int,int)  public: class CPoint __thiscall CDC::OffsetWindowOrg(int,int)  public: virtual class CSize __thiscall CDC::SetViewportExt(int,int)   7 names - too many to list  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    public: class CPoint __thiscall CDC::MoveTo(int,int)
    public: virtual class CPoint __thiscall CDC::OffsetViewportOrg(int,int)
    public: class CPoint __thiscall CDC::OffsetWindowOrg(int,int)
    public: virtual class CSize __thiscall CDC::SetViewportExt(int,int)
     7 names - too many to list
   
   Library: Visual Studio 1998 Release */

LONG * __thiscall FID_conflict_OffsetWindowOrg(void *this,LONG *param_1,int param_2,int param_3)

{
  tagPOINT local_c;
  
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    OffsetViewportOrgEx(*(HDC *)((int)this + 4),param_2,param_3,&local_c);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    OffsetViewportOrgEx(*(HDC *)((int)this + 8),param_2,param_3,&local_c);
  }
  *param_1 = local_c.x;
  param_1[1] = local_c.y;
  return param_1;
}



/* ==== FID_conflict:OffsetWindowOrg @ 100107bb ==== 
 * signature: LONG * __thiscall FID_conflict:OffsetWindowOrg(void * this, LONG * param_1, int param_2, int param_3)
 * body: 100107bb-1001080b
 * note: Library Function - Multiple Matches With Different Base Names  public: class CPoint __thiscall CDC::MoveTo(int,int)  public: virtual class CPoint __thiscall CDC::OffsetViewportOrg(int,int)  public: class CPoint __thiscall CDC::OffsetWindowOrg(int,int)  public: virtual class CSize __thiscall CDC::SetViewportExt(int,int)   7 names - too many to list  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    public: class CPoint __thiscall CDC::MoveTo(int,int)
    public: virtual class CPoint __thiscall CDC::OffsetViewportOrg(int,int)
    public: class CPoint __thiscall CDC::OffsetWindowOrg(int,int)
    public: virtual class CSize __thiscall CDC::SetViewportExt(int,int)
     7 names - too many to list
   
   Library: Visual Studio 1998 Release */

LONG * __thiscall FID_conflict_OffsetWindowOrg(void *this,LONG *param_1,int param_2,int param_3)

{
  tagSIZE local_c;
  
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    SetViewportExtEx(*(HDC *)((int)this + 4),param_2,param_3,&local_c);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    SetViewportExtEx(*(HDC *)((int)this + 8),param_2,param_3,&local_c);
  }
  *param_1 = local_c.cx;
  param_1[1] = local_c.cy;
  return param_1;
}



/* ==== FID_conflict:ScaleWindowExt @ 1001080c ==== 
 * signature: LONG * __thiscall FID_conflict:ScaleWindowExt(void * this, LONG * param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 1001080c-10010868
 * note: Library Function - Multiple Matches With Different Base Names  public: virtual class CSize __thiscall CDC::ScaleViewportExt(int,int,int,int)  public: virtual class CSize __thiscall CDC::ScaleWindowExt(int,int,int,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual class CSize __thiscall CDC::ScaleViewportExt(int,int,int,int)
    public: virtual class CSize __thiscall CDC::ScaleWindowExt(int,int,int,int)
   
   Library: Visual Studio 1998 Release */

LONG * __thiscall
FID_conflict_ScaleWindowExt
          (void *this,LONG *param_1,int param_2,int param_3,int param_4,int param_5)

{
  tagSIZE local_c;
  
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    ScaleViewportExtEx(*(HDC *)((int)this + 4),param_2,param_3,param_4,param_5,&local_c);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    ScaleViewportExtEx(*(HDC *)((int)this + 8),param_2,param_3,param_4,param_5,&local_c);
  }
  *param_1 = local_c.cx;
  param_1[1] = local_c.cy;
  return param_1;
}



/* ==== FID_conflict:OffsetWindowOrg @ 10010869 ==== 
 * signature: LONG * __thiscall FID_conflict:OffsetWindowOrg(void * this, LONG * param_1, int param_2, int param_3)
 * body: 10010869-100108b9
 * note: Library Function - Multiple Matches With Different Base Names  public: class CPoint __thiscall CDC::MoveTo(int,int)  public: virtual class CPoint __thiscall CDC::OffsetViewportOrg(int,int)  public: class CPoint __thiscall CDC::OffsetWindowOrg(int,int)  public: virtual class CSize __thiscall CDC::SetViewportExt(int,int)   7 names - too many to list  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    public: class CPoint __thiscall CDC::MoveTo(int,int)
    public: virtual class CPoint __thiscall CDC::OffsetViewportOrg(int,int)
    public: class CPoint __thiscall CDC::OffsetWindowOrg(int,int)
    public: virtual class CSize __thiscall CDC::SetViewportExt(int,int)
     7 names - too many to list
   
   Library: Visual Studio 1998 Release */

LONG * __thiscall FID_conflict_OffsetWindowOrg(void *this,LONG *param_1,int param_2,int param_3)

{
  tagSIZE local_c;
  
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    SetWindowExtEx(*(HDC *)((int)this + 4),param_2,param_3,&local_c);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    SetWindowExtEx(*(HDC *)((int)this + 8),param_2,param_3,&local_c);
  }
  *param_1 = local_c.cx;
  param_1[1] = local_c.cy;
  return param_1;
}



/* ==== FID_conflict:ScaleWindowExt @ 100108ba ==== 
 * signature: LONG * __thiscall FID_conflict:ScaleWindowExt(void * this, LONG * param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 100108ba-10010916
 * note: Library Function - Multiple Matches With Different Base Names  public: virtual class CSize __thiscall CDC::ScaleViewportExt(int,int,int,int)  public: virtual class CSize __thiscall CDC::ScaleWindowExt(int,int,int,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual class CSize __thiscall CDC::ScaleViewportExt(int,int,int,int)
    public: virtual class CSize __thiscall CDC::ScaleWindowExt(int,int,int,int)
   
   Library: Visual Studio 1998 Release */

LONG * __thiscall
FID_conflict_ScaleWindowExt
          (void *this,LONG *param_1,int param_2,int param_3,int param_4,int param_5)

{
  tagSIZE local_c;
  
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    ScaleWindowExtEx(*(HDC *)((int)this + 4),param_2,param_3,param_4,param_5,&local_c);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    ScaleWindowExtEx(*(HDC *)((int)this + 8),param_2,param_3,param_4,param_5,&local_c);
  }
  *param_1 = local_c.cx;
  param_1[1] = local_c.cy;
  return param_1;
}



/* ==== FUN_10010917 @ 10010917 ==== 
 * signature: undefined __thiscall FUN_10010917(void * this, LPRECT param_1)
 * body: 10010917-10010926
 */

void __thiscall FUN_10010917(void *this,LPRECT param_1)

{
  GetClipBox(*(HDC *)((int)this + 4),param_1);
  return;
}



/* ==== CPaintDC::CPaintDC @ 10010927 ==== 
 * signature: undefined __thiscall CPaintDC(CPaintDC * this, CWnd * param_1)
 * body: 10010927-1001098a
 * note: Library Function - Single Match  public: __thiscall CPaintDC::CPaintDC(class CWnd *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CPaintDC::CPaintDC(class CWnd *)
   
   Library: Visual Studio 1998 Release */

CDC * __thiscall CPaintDC::CPaintDC(CPaintDC *this,CWnd *param_1)

{
  HWND hWnd;
  HDC pHVar1;
  int iVar2;
  CDC *this_00;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(CDC **)(unaff_EBP + -0x10) = this_00;
  CDC::CDC(this_00);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  iVar2 = *(int *)(unaff_EBP + 8);
  *(undefined ***)this_00 = &PTR_FUN_10014c24;
  hWnd = *(HWND *)(iVar2 + 0x1c);
  *(HWND *)(this_00 + 0x10) = hWnd;
  pHVar1 = BeginPaint(hWnd,(LPPAINTSTRUCT)(this_00 + 0x14));
  iVar2 = CDC::Attach(this_00,pHVar1);
  if (iVar2 == 0) {
    AfxThrowResourceException();
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return this_00;
}



/* ==== FUN_1001098b @ 1001098b ==== 
 * signature: undefined __cdecl FUN_1001098b(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1001098b-10010994
 */

void __cdecl
FUN_1001098b(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10010995 @ 10010995 ==== 
 * signature: undefined __stdcall FUN_10010995(void)
 * body: 10010995-1001099c
 */

void FUN_10010995(void)

{
  int unaff_EBP;
  
  CDC::~CDC(*(CDC **)(unaff_EBP + -0x10));
  return;
}



/* ==== CPaintDC::`scalar_deleting_destructor' @ 1001099d ==== 
 * signature: void * __thiscall `scalar_deleting_destructor'(CPaintDC * this, uint param_1)
 * body: 1001099d-100109ba
 * note: Library Function - Single Match  public: virtual void * __thiscall CPaintDC::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall CPaintDC::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * __thiscall CPaintDC::_scalar_deleting_destructor_(CPaintDC *this,uint param_1)

{
  ~CPaintDC(this);
  if ((param_1 & 1) != 0) {
    FUN_1000adf8(this);
  }
  return this;
}



/* ==== CPaintDC::~CPaintDC @ 100109bb ==== 
 * signature: void __thiscall ~CPaintDC(CPaintDC * this)
 * body: 100109bb-10010a05
 * note: Library Function - Single Match  public: virtual __thiscall CPaintDC::~CPaintDC(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall CPaintDC::~CPaintDC(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CPaintDC::~CPaintDC(CPaintDC *this)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_10014c24;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  EndPaint((HWND)extraout_ECX[4],(PAINTSTRUCT *)(extraout_ECX + 5));
  FUN_10010467(*(int **)(unaff_EBP + -0x10));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10010a10();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_10010a06 @ 10010a06 ==== 
 * signature: undefined __cdecl FUN_10010a06(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10010a06-10010a0f
 */

void __cdecl
FUN_10010a06(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10010a10 @ 10010a10 ==== 
 * signature: undefined __stdcall FUN_10010a10(void)
 * body: 10010a10-10010a17
 */

void FUN_10010a10(void)

{
  int unaff_EBP;
  
  CDC::~CDC(*(CDC **)(unaff_EBP + -0x10));
  return;
}



/* ==== DeleteTempMap @ 10010a18 ==== 
 * signature: undefined __stdcall DeleteTempMap(void)
 * body: 10010a18-10010a2d
 * note: Library Function - Multiple Matches With Same Base Name  public: static void __stdcall CDC::DeleteTempMap(void)  public: static void __stdcall CGdiObject::DeleteTempMap(void)  public: static void __stdcall CImageList::DeleteTempMap(void)  public: static void __stdcall CMenu::DeleteTempMap(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: static void __stdcall CDC::DeleteTempMap(void)
    public: static void __stdcall CGdiObject::DeleteTempMap(void)
    public: static void __stdcall CImageList::DeleteTempMap(void)
    public: static void __stdcall CMenu::DeleteTempMap(void)
   
   Library: Visual Studio 1998 Release */

void DeleteTempMap(void)

{
  CHandleMap *this;
  
  this = afxMapHIMAGELIST(0);
  if (this != (CHandleMap *)0x0) {
    CHandleMap::DeleteTemp(this);
    return;
  }
  return;
}



/* ==== afxMapHIMAGELIST @ 10010a2e ==== 
 * signature: CHandleMap * __cdecl afxMapHIMAGELIST(int param_1)
 * body: 10010a2e-10010aa8
 * note: Library Function - Single Match  class CHandleMap * __cdecl afxMapHIMAGELIST(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    class CHandleMap * __cdecl afxMapHIMAGELIST(int)
   
   Library: Visual Studio 1998 Release */

CHandleMap * __cdecl afxMapHIMAGELIST(int param_1)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  _func_int_uint *p_Var2;
  CHandleMap *pCVar3;
  undefined4 uVar4;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  pAVar1 = AfxGetModuleThreadState();
  if ((*(int *)(pAVar1 + 0x20) == 0) && (*(int *)(unaff_EBP + 8) != 0)) {
    p_Var2 = AfxSetNewHandler(FUN_10010d03);
    pCVar3 = (CHandleMap *)FUN_1000adb8(0x44);
    *(CHandleMap **)(unaff_EBP + -0x10) = pCVar3;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    if (pCVar3 == (CHandleMap *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = CHandleMap::CHandleMap(pCVar3,(CRuntimeClass *)&PTR_s_CGdiObject_100194f8,4,1);
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *(undefined4 *)(pAVar1 + 0x20) = uVar4;
    AfxSetNewHandler(p_Var2);
  }
  pCVar3 = *(CHandleMap **)(pAVar1 + 0x20);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return pCVar3;
}



/* ==== FUN_10010aa9 @ 10010aa9 ==== 
 * signature: undefined __cdecl FUN_10010aa9(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10010aa9-10010ab2
 */

void __cdecl
FUN_10010aa9(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10010ab3 @ 10010ab3 ==== 
 * signature: undefined __stdcall FUN_10010ab3(void)
 * body: 10010ab3-10010abe
 */

void FUN_10010ab3(void)

{
  int unaff_EBP;
  
  FUN_1000adf8(*(LPVOID *)(unaff_EBP + -0x10));
  return;
}



/* ==== CGdiObject::FromHandle @ 10010abf ==== 
 * signature: CGdiObject * __stdcall FromHandle(void * param_1)
 * body: 10010abf-10010ad6
 * note: Library Function - Single Match  public: static class CGdiObject * __stdcall CGdiObject::FromHandle(void *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static class CGdiObject * __stdcall CGdiObject::FromHandle(void *)
   
   Library: Visual Studio 1998 Release */

CGdiObject * CGdiObject::FromHandle(void *param_1)

{
  CHandleMap *this;
  CObject *pCVar1;
  
  this = afxMapHIMAGELIST(1);
  pCVar1 = FUN_1000dd93(this,param_1);
  return (CGdiObject *)pCVar1;
}



/* ==== Attach @ 10010ad7 ==== 
 * signature: bool __thiscall Attach(void * this, void * param_1)
 * body: 10010ad7-10010b08
 * note: Library Function - Multiple Matches With Same Base Name  public: int __thiscall CGdiObject::Attach(void *)  public: int __thiscall CImageList::Attach(struct _IMAGELIST *)  public: int __thiscall CMenu::Attach(struct HMENU__ *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: int __thiscall CGdiObject::Attach(void *)
    public: int __thiscall CImageList::Attach(struct _IMAGELIST *)
    public: int __thiscall CMenu::Attach(struct HMENU__ *)
   
   Library: Visual Studio 1998 Release */

bool __thiscall Attach(void *this,void *param_1)

{
  CHandleMap *this_00;
  CAssoc *pCVar1;
  
  if (param_1 != (void *)0x0) {
    this_00 = afxMapHIMAGELIST(1);
    *(void **)((int)this + 4) = param_1;
    pCVar1 = FUN_1000a8e8(this_00,param_1);
    *(void **)pCVar1 = this;
  }
  return param_1 != (void *)0x0;
}



/* ==== CImageList::Detach @ 10010b09 ==== 
 * signature: _IMAGELIST * __thiscall Detach(CImageList * this)
 * body: 10010b09-10010b35
 * note: Library Function - Single Match  public: struct _IMAGELIST * __thiscall CImageList::Detach(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: struct _IMAGELIST * __thiscall CImageList::Detach(void)
   
   Library: Visual Studio 1998 Release */

_IMAGELIST * __thiscall CImageList::Detach(CImageList *this)

{
  CImageList *pCVar1;
  _IMAGELIST *p_Var2;
  CHandleMap *this_00;
  
  pCVar1 = this + 4;
  p_Var2 = *(_IMAGELIST **)pCVar1;
  if (p_Var2 != (_IMAGELIST *)0x0) {
    this_00 = afxMapHIMAGELIST(0);
    if (this_00 != (CHandleMap *)0x0) {
      CMapPtrToPtr::RemoveKey((CMapPtrToPtr *)this_00,*(void **)pCVar1);
    }
  }
  *(int *)pCVar1 = 0;
  return p_Var2;
}



/* ==== CImageList::DeleteImageList @ 10010b36 ==== 
 * signature: int __thiscall DeleteImageList(CImageList * this)
 * body: 10010b36-10010b4d
 * note: Library Function - Single Match  public: int __thiscall CImageList::DeleteImageList(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CImageList::DeleteImageList(void)
   
   Library: Visual Studio 1998 Release */

int __thiscall CImageList::DeleteImageList(CImageList *this)

{
  int iVar1;
  _IMAGELIST *ho;
  
  iVar1 = 0;
  if (*(int *)(this + 4) != 0) {
    ho = Detach(this);
    iVar1 = DeleteObject(ho);
  }
  return iVar1;
}



/* ==== AfxThrowResourceException @ 10010b4e ==== 
 * signature: void __stdcall AfxThrowResourceException(void)
 * body: 10010b4e-10010b6b
 * note: Library Function - Single Match  void __stdcall AfxThrowResourceException(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall AfxThrowResourceException(void)
   
   Library: Visual Studio 1998 Release */

void AfxThrowResourceException(void)

{
  undefined *local_4;
  
  local_4 = &DAT_1001b478;
  __CxxThrowException_8(&local_4,&DAT_10017fb8);
  return;
}



/* ==== FUN_10010b6c @ 10010b6c ==== 
 * signature: undefined __fastcall FUN_10010b6c(int param_1)
 * body: 10010b6c-10010b7e
 */

void __fastcall FUN_10010b6c(int param_1)

{
  SendMessageA(*(HWND *)(*(int *)(param_1 + 0x1c) + 0x1c),0x10,0,0);
  return;
}



/* ==== _AfxIsComboBoxControl @ 10010b7f ==== 
 * signature: int __stdcall _AfxIsComboBoxControl(HWND__ * param_1, uint param_2)
 * body: 10010b7f-10010bd0
 * note: Library Function - Single Match  int __stdcall _AfxIsComboBoxControl(struct HWND__ *,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __stdcall _AfxIsComboBoxControl(struct HWND__ *,unsigned int)
   
   Library: Visual Studio 1998 Release */

int _AfxIsComboBoxControl(HWND__ *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  CHAR local_10 [12];
  
  if (param_1 == (HWND__ *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar2 = GetWindowLongA(param_1,-0x10);
    uVar1 = 0;
    if ((uVar2 & 0xf) == param_2) {
      GetClassNameA(param_1,local_10,10);
      iVar3 = lstrcmpiA(local_10,"combobox");
      uVar1 = (uint)(iVar3 == 0);
    }
  }
  return uVar1;
}



/* ==== _AfxChildWindowFromPoint @ 10010bd1 ==== 
 * signature: HWND__ * __stdcall _AfxChildWindowFromPoint(HWND__ * param_1, tagPOINT param_2)
 * body: 10010bd1-10010c54
 * note: Library Function - Single Match  struct HWND__ * __stdcall _AfxChildWindowFromPoint(struct HWND__ *,struct tagPOINT)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    struct HWND__ * __stdcall _AfxChildWindowFromPoint(struct HWND__ *,struct tagPOINT)
   
   Library: Visual Studio 1998 Release */

HWND__ * _AfxChildWindowFromPoint(HWND__ *param_1,tagPOINT param_2)

{
  POINT pt;
  HWND hWnd;
  int iVar1;
  uint uVar2;
  BOOL BVar3;
  tagRECT local_1c;
  LONG local_c;
  
  ClientToScreen(param_1,&param_2);
  hWnd = GetWindow(param_1,5);
  do {
    if (hWnd == (HWND)0x0) {
      return (HWND__ *)0x0;
    }
    iVar1 = GetDlgCtrlID(hWnd);
    if (((short)iVar1 != -1) && (uVar2 = GetWindowLongA(hWnd,-0x10), (uVar2 & 0x10000000) != 0)) {
      GetWindowRect(hWnd,&local_1c);
      local_c = param_2.x;
      pt.y = param_2.y;
      pt.x = param_2.x;
      BVar3 = PtInRect(&local_1c,pt);
      if (BVar3 != 0) {
        return hWnd;
      }
    }
    hWnd = GetWindow(hWnd,2);
  } while( true );
}



/* ==== AfxSetWindowText @ 10010c55 ==== 
 * signature: void __stdcall AfxSetWindowText(HWND__ * param_1, char * param_2)
 * body: 10010c55-10010cad
 * note: Library Function - Single Match  void __stdcall AfxSetWindowText(struct HWND__ *,char const *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall AfxSetWindowText(struct HWND__ *,char const *)
   
   Library: Visual Studio 1998 Release */

void AfxSetWindowText(HWND__ *param_1,char *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  CHAR local_104 [256];
  
  uVar1 = lstrlenA(param_2);
  if (((uVar1 < 0x101) && (uVar2 = GetWindowTextA(param_1,local_104,0x100), uVar2 == uVar1)) &&
     (iVar3 = lstrcmpA(local_104,param_2), iVar3 == 0)) {
    return;
  }
  SetWindowTextA(param_1,param_2);
  return;
}



/* ==== AfxDeleteObject @ 10010cae ==== 
 * signature: void __stdcall AfxDeleteObject(void * * param_1)
 * body: 10010cae-10010cc9
 * note: Library Function - Single Match  void __stdcall AfxDeleteObject(void * *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall AfxDeleteObject(void * *)
   
   Library: Visual Studio 1998 Release */

void AfxDeleteObject(void **param_1)

{
  if (*param_1 != (HGDIOBJ)0x0) {
    DeleteObject(*param_1);
    *param_1 = (void *)0x0;
  }
  return;
}



/* ==== FUN_10010cca @ 10010cca ==== 
 * signature: undefined __stdcall FUN_10010cca(HGLOBAL param_1)
 * body: 10010cca-10010d02
 */

void FUN_10010cca(HGLOBAL param_1)

{
  UINT UVar1;
  uint uVar2;
  
  if (param_1 != (HGLOBAL)0x0) {
    UVar1 = GlobalFlags(param_1);
    for (uVar2 = UVar1 & 0xff; uVar2 != 0; uVar2 = uVar2 - 1) {
      GlobalUnlock(param_1);
    }
    GlobalFree(param_1);
  }
  return;
}



/* ==== FUN_10010d03 @ 10010d03 ==== 
 * signature: undefined4 __cdecl FUN_10010d03(int param_1)
 * body: 10010d03-10010d5b
 */

undefined4 __cdecl FUN_10010d03(int param_1)

{
  _AFX_THREAD_STATE *p_Var1;
  uint uVar2;
  
  p_Var1 = AfxGetThreadState();
  if (p_Var1 != (_AFX_THREAD_STATE *)0x0) {
    p_Var1 = p_Var1 + 0xc;
    if (*(LPCVOID *)p_Var1 != (LPCVOID)0x0) {
      uVar2 = FUN_100053a0(*(LPCVOID *)p_Var1);
      if (param_1 + 4U < uVar2) {
        FUN_100057e0(*(LPVOID *)p_Var1,(uVar2 - param_1) - 4);
      }
      else {
        FUN_10005320(*(LPVOID *)p_Var1);
        *(undefined4 *)p_Var1 = 0;
      }
      return 1;
    }
  }
  FUN_1000a53e();
  return 0;
}



/* ==== FUN_10010d5c @ 10010d5c ==== 
 * signature: undefined __thiscall FUN_10010d5c(void * this, int param_1)
 * body: 10010d5c-10010db7
 */

void __thiscall FUN_10010d5c(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  HCURSOR pHVar3;
  
  piVar1 = (int *)((int)this + 0x98);
  AfxLockGlobals(2);
  iVar2 = *piVar1;
  *piVar1 = iVar2 + param_1;
  if (iVar2 + param_1 < 1) {
    *piVar1 = 0;
    SetCursor(*(HCURSOR *)((int)this + 0x9c));
  }
  else {
    pHVar3 = SetCursor(DAT_1001d100);
    if ((0 < param_1) && (*piVar1 == 1)) {
      *(HCURSOR *)((int)this + 0x9c) = pHVar3;
    }
  }
  AfxUnlockGlobals(2);
  return;
}



/* ==== CWinApp::EnableModeless @ 10010db8 ==== 
 * signature: void __thiscall EnableModeless(CWinApp * this, int param_1)
 * body: 10010db8-10010dfa
 * note: Library Function - Single Match  public: void __thiscall CWinApp::EnableModeless(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CWinApp::EnableModeless(int)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWinApp::EnableModeless(CWinApp *this,int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_1000f49d();
  piVar2 = (int *)0x0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_1000f49d();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x78))();
  }
  if (piVar2 != (int *)0x0) {
    iVar1 = (**(code **)(*piVar2 + 0xb4))();
    if ((iVar1 != 0) && ((int *)piVar2[0x1a] != (int *)0x0)) {
      (**(code **)(*(int *)piVar2[0x1a] + 0x68))(param_1);
    }
  }
  return;
}



/* ==== CWinApp::DoMessageBox @ 10010dfb ==== 
 * signature: int __thiscall DoMessageBox(CWinApp * this, char * param_1, uint param_2, uint param_3)
 * body: 10010dfb-10010ebe
 * note: Library Function - Single Match  public: virtual int __thiscall CWinApp::DoMessageBox(char const *,unsigned int,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual int __thiscall CWinApp::DoMessageBox(char const *,unsigned int,unsigned int)
   
   Library: Visual Studio 1998 Release */

int __thiscall CWinApp::DoMessageBox(CWinApp *this,char *param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  CWnd *this_00;
  CWnd *pCVar2;
  int iVar3;
  uint uVar4;
  HWND hWnd;
  CWnd *pCVar5;
  HWND local_c;
  CWinApp *local_8;
  
  local_8 = this;
  EnableModeless(this,0);
  this_00 = (CWnd *)FUN_1000cce1(0,&local_c);
  pCVar5 = (CWnd *)(local_8 + 0x94);
  if (this_00 != (CWnd *)0x0) {
    pCVar2 = CWnd::GetTopLevelParent(this_00);
    iVar3 = (**(code **)(*(int *)pCVar2 + 0xb4))();
    if (iVar3 != 0) {
      pCVar5 = pCVar2 + 0x4c;
    }
  }
  uVar1 = *(undefined4 *)pCVar5;
  if (param_3 != 0) {
    *(uint *)pCVar5 = param_3 + 0x30000;
  }
  if (((param_2 & 0xf0) == 0) &&
     ((uVar4 = param_2 & 0xf, uVar4 < 2 || ((2 < uVar4 && (uVar4 < 5)))))) {
    param_2 = param_2 | 0x30;
  }
  AfxGetThreadState();
  hWnd = (HWND)0x0;
  if (this_00 != (CWnd *)0x0) {
    hWnd = *(HWND *)(this_00 + 0x1c);
  }
  iVar3 = MessageBoxA(hWnd,param_1,*(LPCSTR *)(local_8 + 0x70),param_2);
  *(undefined4 *)pCVar5 = uVar1;
  if (local_c != (HWND)0x0) {
    EnableWindow(local_c,1);
  }
  EnableModeless(local_8,1);
  return iVar3;
}



/* ==== AfxMessageBox @ 10010ebf ==== 
 * signature: int __stdcall AfxMessageBox(char * param_1, uint param_2, uint param_3)
 * body: 10010ebf-10010edd
 * note: Library Function - Single Match  int __stdcall AfxMessageBox(char const *,unsigned int,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __stdcall AfxMessageBox(char const *,unsigned int,unsigned int)
   
   Library: Visual Studio 1998 Release */

int AfxMessageBox(char *param_1,uint param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = FUN_10011bf8();
  iVar1 = (**(code **)(**(int **)(iVar1 + 4) + 0x90))(param_1,param_2,param_3);
  return iVar1;
}



/* ==== AfxMessageBox @ 10010ede ==== 
 * signature: int __stdcall AfxMessageBox(uint param_1, uint param_2, uint param_3)
 * body: 10010ede-10010f4a
 * note: Library Function - Single Match  int __stdcall AfxMessageBox(unsigned int,unsigned int,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __stdcall AfxMessageBox(unsigned int,unsigned int,unsigned int)
   
   Library: Visual Studio 1998 Release */

int AfxMessageBox(uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  FUN_1000f0b8((undefined4 *)(unaff_EBP + -0x10));
  *(undefined4 *)(unaff_EBP + -4) = 0;
  CString::LoadStringA((CString *)(unaff_EBP + -0x10),*(uint *)(unaff_EBP + 8));
  iVar3 = *(int *)(unaff_EBP + 0x10);
  if (iVar3 == -1) {
    iVar3 = *(int *)(unaff_EBP + 8);
  }
  iVar1 = FUN_10011bf8();
  uVar2 = (**(code **)(**(int **)(iVar1 + 4) + 0x90))
                    (*(undefined4 *)(unaff_EBP + -0x10),*(undefined4 *)(unaff_EBP + 0xc),iVar3);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(unaff_EBP + -0x14) = uVar2;
  FUN_10010f55();
  iVar3 = *(int *)(unaff_EBP + -0x14);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return iVar3;
}



/* ==== FUN_10010f4b @ 10010f4b ==== 
 * signature: undefined __cdecl FUN_10010f4b(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10010f4b-10010f54
 */

void __cdecl
FUN_10010f4b(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10010f55 @ 10010f55 ==== 
 * signature: undefined __stdcall FUN_10010f55(void)
 * body: 10010f55-10010f5c
 */

void FUN_10010f55(void)

{
  int unaff_EBP;
  
  CString::~CString((CString *)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_10010f5d @ 10010f5d ==== 
 * signature: undefined4 __fastcall FUN_10010f5d(int param_1)
 * body: 10010f5d-10010f6e
 */

undefined4 __fastcall FUN_10010f5d(int param_1)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 0x78) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x10010f6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(int **)(param_1 + 0x78) + 0x28))();
    return uVar1;
  }
  return 1;
}



/* ==== FUN_10010f6f @ 10010f6f ==== 
 * signature: undefined __thiscall FUN_10010f6f(void * this, char * param_1)
 * body: 10010f6f-10010fa9
 */

void __thiscall FUN_10010f6f(void *this,char *param_1)

{
  char local_104 [260];
  
  if (*(int *)((int)this + 0xa0) != 0) {
    AfxFullPath(local_104,param_1);
    (**(code **)(**(int **)((int)this + 0xa0) + 4))(param_1);
  }
  return;
}



/* ==== FUN_10010faa @ 10010faa ==== 
 * signature: undefined __thiscall FUN_10010faa(void * this, undefined4 param_1)
 * body: 10010faa-10010fb8
 */

void __thiscall FUN_10010faa(void *this,undefined4 param_1)

{
  (**(code **)(**(int **)((int)this + 0x78) + 0x24))(param_1);
  return;
}



/* ==== FUN_10010fb9 @ 10010fb9 ==== 
 * signature: undefined __thiscall FUN_10010fb9(void * this, undefined4 * param_1)
 * body: 10010fb9-10010fdf
 */

void __thiscall FUN_10010fb9(void *this,undefined4 *param_1)

{
  if (*(int **)((int)this + 0xa0) == (int *)0x0) {
    (**(code **)*param_1)(0);
  }
  else {
    (**(code **)(**(int **)((int)this + 0xa0) + 8))(param_1);
  }
  return;
}



/* ==== FUN_10010fe0 @ 10010fe0 ==== 
 * signature: undefined4 __thiscall FUN_10010fe0(void * this, undefined4 param_1)
 * body: 10010fe0-10010ff7
 */

undefined4 __thiscall FUN_10010fe0(void *this,undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int **)((int)this + 0x78) != (int *)0x0) {
    uVar1 = (**(code **)(**(int **)((int)this + 0x78) + 0x38))(param_1);
  }
  return uVar1;
}



/* ==== FUN_10010ff8 @ 10010ff8 ==== 
 * signature: undefined4 __thiscall FUN_10010ff8(void * this, int param_1)
 * body: 10010ff8-1001102e
 */

undefined4 __thiscall FUN_10010ff8(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0x80))
                    (*(undefined4 *)
                      (*(int *)(*(int *)((int)this + 0xa0) + 8) + (param_1 + -0xe110) * 4));
  if (iVar1 == 0) {
    (**(code **)**(undefined4 **)((int)this + 0xa0))(param_1 + -0xe110);
  }
  return 1;
}



/* ==== CWinApp::WriteProfileInt @ 1001102f ==== 
 * signature: int __thiscall WriteProfileInt(CWinApp * this, char * param_1, char * param_2, int param_3)
 * body: 1001102f-100110a9
 * note: Library Function - Single Match  public: int __thiscall CWinApp::WriteProfileInt(char const *,char const *,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CWinApp::WriteProfileInt(char const *,char const *,int)
   
   Library: Visual Studio 1998 Release */

int __thiscall CWinApp::WriteProfileInt(CWinApp *this,char *param_1,char *param_2,int param_3)

{
  HKEY__ *hKey;
  uint uVar1;
  LSTATUS LVar2;
  CHAR local_14 [16];
  
  if (*(int *)(this + 0x74) == 0) {
    wsprintfA(local_14,"%d",param_3);
    uVar1 = WritePrivateProfileStringA(param_1,param_2,local_14,*(LPCSTR *)(this + 0x88));
  }
  else {
    hKey = GetSectionKey(this,param_1);
    if (hKey == (HKEY__ *)0x0) {
      uVar1 = 0;
    }
    else {
      LVar2 = RegSetValueExA(hKey,param_2,0,4,(BYTE *)&param_3,4);
      RegCloseKey(hKey);
      uVar1 = (uint)(LVar2 == 0);
    }
  }
  return uVar1;
}



/* ==== FUN_100110aa @ 100110aa ==== 
 * signature: undefined __thiscall FUN_100110aa(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 100110aa-100110cb
 */

void __thiscall
FUN_100110aa(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  (**(code **)(*(int *)this + 0x58))("STATIC",param_1,param_2,param_3,param_4,param_5,0);
  return;
}



/* ==== FUN_100110cc @ 100110cc ==== 
 * signature: undefined __stdcall FUN_100110cc(void)
 * body: 100110cc-10011106
 */

void FUN_100110cc(void)

{
  CWnd *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined ***)extraout_ECX = &PTR_FUN_100155ac;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(CWnd **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_1000bd83(extraout_ECX);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10011111();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_10011107 @ 10011107 ==== 
 * signature: undefined __cdecl FUN_10011107(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10011107-10011110
 */

void __cdecl
FUN_10011107(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10011111 @ 10011111 ==== 
 * signature: undefined __stdcall FUN_10011111(void)
 * body: 10011111-10011118
 */

void FUN_10011111(void)

{
  int unaff_EBP;
  
  CWnd::~CWnd(*(CWnd **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_10011119 @ 10011119 ==== 
 * signature: undefined __stdcall FUN_10011119(void)
 * body: 10011119-10011153
 */

void FUN_10011119(void)

{
  CWnd *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined ***)extraout_ECX = &PTR_FUN_1001566c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(CWnd **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_1000bd83(extraout_ECX);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1001115e();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_10011154 @ 10011154 ==== 
 * signature: undefined __cdecl FUN_10011154(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10011154-1001115d
 */

void __cdecl
FUN_10011154(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1001115e @ 1001115e ==== 
 * signature: undefined __stdcall FUN_1001115e(void)
 * body: 1001115e-10011165
 */

void FUN_1001115e(void)

{
  int unaff_EBP;
  
  CWnd::~CWnd(*(CWnd **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_10011166 @ 10011166 ==== 
 * signature: undefined __stdcall FUN_10011166(void)
 * body: 10011166-10011168
 */

void FUN_10011166(void)

{
  return;
}



/* ==== FUN_10011169 @ 10011169 ==== 
 * signature: int __thiscall FUN_10011169(void * this, uint param_1, uint param_2, long param_3, long * param_4)
 * body: 10011169-10011199
 */

int __thiscall FUN_10011169(void *this,uint param_1,uint param_2,long param_3,long *param_4)

{
  int iVar1;
  
  if (param_1 == 0x2b) {
    (**(code **)(*(int *)this + 0xbc))(param_3);
    iVar1 = 1;
  }
  else {
    iVar1 = FUN_1000d016(this,param_1,param_2,param_3,param_4);
  }
  return iVar1;
}



/* ==== CWnd::SubclassWindow @ 1001119a ==== 
 * signature: int __thiscall SubclassWindow(CWnd * this, HWND__ * param_1)
 * body: 1001119a-100111e2
 * note: Library Function - Single Match  public: int __thiscall CWnd::SubclassWindow(struct HWND__ *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CWnd::SubclassWindow(struct HWND__ *)
   
   Library: Visual Studio 1998 Release */

int __thiscall CWnd::SubclassWindow(CWnd *this,HWND__ *param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 *dwNewLong;
  LONG LVar3;
  
  iVar1 = Attach(this,param_1);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)this;
    (**(code **)(iVar1 + 0x54))();
    piVar2 = (int *)(**(code **)(iVar1 + 0x84))();
    dwNewLong = FUN_1000b4e9();
    LVar3 = SetWindowLongA(param_1,-4,(LONG)dwNewLong);
    if (*piVar2 == 0) {
      *piVar2 = LVar3;
    }
    iVar1 = 1;
  }
  return iVar1;
}



/* ==== FUN_100111e3 @ 100111e3 ==== 
 * signature: int __thiscall FUN_100111e3(void * this, int param_1, int param_2)
 * body: 100111e3-1001124b
 */

int __thiscall FUN_100111e3(void *this,int param_1,int param_2)

{
  HWND pHVar1;
  int iVar2;
  
  pHVar1 = GetDlgItem(*(HWND *)(param_2 + 0x1c),param_1);
  if (pHVar1 == (HWND)0x0) {
    if ((*(int **)(param_2 + 0x34) != (int *)0x0) &&
       (iVar2 = (**(code **)(**(int **)(param_2 + 0x34) + 0x54))(param_1), iVar2 != 0)) {
      CWnd::SubclassWindow(this,*(HWND__ **)(iVar2 + 0x20));
      pHVar1 = GetParent(*(HWND *)(iVar2 + 0x20));
      if (pHVar1 != *(HWND *)(param_2 + 0x1c)) {
        FUN_1000eb2d(this,param_2);
      }
      return 1;
    }
    iVar2 = 0;
  }
  else {
    iVar2 = CWnd::SubclassWindow(this,pHVar1);
  }
  return iVar2;
}



/* ==== AfxOleCanExitApp @ 1001124c ==== 
 * signature: int __stdcall AfxOleCanExitApp(void)
 * body: 1001124c-10011259
 * note: Library Function - Single Match  int __stdcall AfxOleCanExitApp(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __stdcall AfxOleCanExitApp(void)
   
   Library: Visual Studio 1998 Release */

int AfxOleCanExitApp(void)

{
  int iVar1;
  
  iVar1 = FUN_10011bf8();
  return (uint)(*(int *)(iVar1 + 0x2c) == 0);
}



/* ==== FUN_1001125a @ 1001125a ==== 
 * signature: undefined4 __stdcall FUN_1001125a(void)
 * body: 1001125a-10011262
 */

undefined4 FUN_1001125a(void)

{
  int iVar1;
  
  iVar1 = FUN_10011bf8();
  return *(undefined4 *)(iVar1 + 0x30);
}



/* ==== thunk_FUN_10011268 @ 10011263 ==== 
 * signature: undefined __stdcall thunk_FUN_10011268(void)
 * body: 10011263-10011267
 * thunk to: FUN_10011268
 */

void thunk_FUN_10011268(void)

{
  FUN_1000aeae(&DAT_1001b278,0x10019250);
  return;
}



/* ==== FUN_10011268 @ 10011268 ==== 
 * signature: undefined __stdcall FUN_10011268(void)
 * body: 10011268-10011277
 */

void FUN_10011268(void)

{
  FUN_1000aeae(&DAT_1001b278,0x10019250);
  return;
}



/* ==== FUN_10011278 @ 10011278 ==== 
 * signature: undefined * * __stdcall FUN_10011278(void)
 * body: 10011278-1001127d
 */

undefined ** FUN_10011278(void)

{
  return &PTR_s_CException_10019250;
}



/* ==== thunk_FUN_10011283 @ 1001127e ==== 
 * signature: undefined __stdcall thunk_FUN_10011283(void)
 * body: 1001127e-10011282
 * thunk to: FUN_10011283
 */

void thunk_FUN_10011283(void)

{
  FUN_1000aeae(&DAT_1001b280,0x10019268);
  return;
}



/* ==== FUN_10011283 @ 10011283 ==== 
 * signature: undefined __stdcall FUN_10011283(void)
 * body: 10011283-10011292
 */

void FUN_10011283(void)

{
  FUN_1000aeae(&DAT_1001b280,0x10019268);
  return;
}



/* ==== FUN_10011293 @ 10011293 ==== 
 * signature: undefined * * __stdcall FUN_10011293(void)
 * body: 10011293-10011298
 */

undefined ** FUN_10011293(void)

{
  return &PTR_s_CMemoryException_10019268;
}



/* ==== FUN_10011299 @ 10011299 ==== 
 * signature: undefined __stdcall FUN_10011299(void)
 * body: 10011299-100112a2
 */

void FUN_10011299(void)

{
  FUN_100112a3();
  FUN_10011323();
  return;
}



/* ==== FUN_100112a3 @ 100112a3 ==== 
 * signature: undefined __stdcall FUN_100112a3(void)
 * body: 100112a3-10011304
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100112a3(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  CException::CException((CException *)&DAT_1001b288,0);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  _DAT_1001b294 = 0;
  _DAT_1001b298 = 0;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  _DAT_1001b288 = &PTR_FUN_10014a74;
  _DAT_1001b31c = 0xf023;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_10011305 @ 10011305 ==== 
 * signature: undefined __stdcall FUN_10011305(void)
 * body: 10011305-1001130e
 */

void FUN_10011305(void)

{
  FUN_1000111a();
  return;
}



/* ==== FUN_1001130f @ 1001130f ==== 
 * signature: undefined __cdecl FUN_1001130f(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1001130f-10011318
 */

void __cdecl
FUN_1001130f(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10011319 @ 10011319 ==== 
 * signature: undefined __stdcall FUN_10011319(void)
 * body: 10011319-10011322
 */

void FUN_10011319(void)

{
  FUN_10003e1e();
  return;
}



/* ==== FUN_10011323 @ 10011323 ==== 
 * signature: undefined __stdcall FUN_10011323(void)
 * body: 10011323-10011330
 */

void FUN_10011323(void)

{
  FUN_10004f20(FUN_10011331);
  return;
}



/* ==== FUN_10011331 @ 10011331 ==== 
 * signature: undefined __stdcall FUN_10011331(void)
 * body: 10011331-1001135d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10011331(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  _DAT_1001b288 = &PTR_FUN_10014a74;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10011368();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_1001135e @ 1001135e ==== 
 * signature: undefined __cdecl FUN_1001135e(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1001135e-10011367
 */

void __cdecl
FUN_1001135e(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10011368 @ 10011368 ==== 
 * signature: undefined __stdcall FUN_10011368(void)
 * body: 10011368-10011371
 */

void FUN_10011368(void)

{
  FUN_10003e1e();
  return;
}



/* ==== thunk_FUN_10011377 @ 10011372 ==== 
 * signature: undefined __stdcall thunk_FUN_10011377(void)
 * body: 10011372-10011376
 * thunk to: FUN_10011377
 */

void thunk_FUN_10011377(void)

{
  FUN_1000aeae(&DAT_1001b27c,0x10019280);
  return;
}



/* ==== FUN_10011377 @ 10011377 ==== 
 * signature: undefined __stdcall FUN_10011377(void)
 * body: 10011377-10011386
 */

void FUN_10011377(void)

{
  FUN_1000aeae(&DAT_1001b27c,0x10019280);
  return;
}



/* ==== FUN_10011387 @ 10011387 ==== 
 * signature: undefined * * __stdcall FUN_10011387(void)
 * body: 10011387-1001138c
 */

undefined ** FUN_10011387(void)

{
  return &PTR_s_CNotSupportedException_10019280;
}



/* ==== FUN_1001138d @ 1001138d ==== 
 * signature: undefined __stdcall FUN_1001138d(void)
 * body: 1001138d-10011396
 */

void FUN_1001138d(void)

{
  FUN_10011397();
  FUN_10011417();
  return;
}



/* ==== FUN_10011397 @ 10011397 ==== 
 * signature: undefined __stdcall FUN_10011397(void)
 * body: 10011397-100113f8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10011397(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  CException::CException((CException *)&DAT_1001b320,0);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  _DAT_1001b32c = 0;
  _DAT_1001b330 = 0;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  _DAT_1001b320 = &PTR_FUN_10014ab4;
  _DAT_1001b3b4 = 0xf021;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_100113f9 @ 100113f9 ==== 
 * signature: undefined __stdcall FUN_100113f9(void)
 * body: 100113f9-10011402
 */

void FUN_100113f9(void)

{
  FUN_1000111a();
  return;
}



/* ==== FUN_10011403 @ 10011403 ==== 
 * signature: undefined __cdecl FUN_10011403(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10011403-1001140c
 */

void __cdecl
FUN_10011403(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1001140d @ 1001140d ==== 
 * signature: undefined __stdcall FUN_1001140d(void)
 * body: 1001140d-10011416
 */

void FUN_1001140d(void)

{
  FUN_10003e1e();
  return;
}



/* ==== FUN_10011417 @ 10011417 ==== 
 * signature: undefined __stdcall FUN_10011417(void)
 * body: 10011417-10011424
 */

void FUN_10011417(void)

{
  FUN_10004f20(FUN_10011425);
  return;
}



/* ==== FUN_10011425 @ 10011425 ==== 
 * signature: undefined __stdcall FUN_10011425(void)
 * body: 10011425-10011451
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10011425(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  _DAT_1001b320 = &PTR_FUN_10014ab4;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1001145c();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_10011452 @ 10011452 ==== 
 * signature: undefined __cdecl FUN_10011452(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10011452-1001145b
 */

void __cdecl
FUN_10011452(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1001145c @ 1001145c ==== 
 * signature: undefined __stdcall FUN_1001145c(void)
 * body: 1001145c-10011465
 */

void FUN_1001145c(void)

{
  FUN_10003e1e();
  return;
}



/* ==== _AFX_THREAD_STATE::_AFX_THREAD_STATE @ 10011466 ==== 
 * signature: undefined __thiscall _AFX_THREAD_STATE(_AFX_THREAD_STATE * this)
 * body: 10011466-100114b0
 * note: Library Function - Single Match  public: __thiscall _AFX_THREAD_STATE::_AFX_THREAD_STATE(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall _AFX_THREAD_STATE::_AFX_THREAD_STATE(void)
   
   Library: Visual Studio 1998 Release */

undefined4 * __thiscall _AFX_THREAD_STATE::_AFX_THREAD_STATE(_AFX_THREAD_STATE *this)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_10014ae4;
  extraout_ECX[0x36] = 0xffffffff;
  *extraout_ECX = &PTR__scalar_deleting_destructor__10014adc;
  extraout_ECX[0x41] = 0xffffffff;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return extraout_ECX;
}



/* ==== FUN_100114b1 @ 100114b1 ==== 
 * signature: undefined __cdecl FUN_100114b1(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100114b1-100114ba
 */

void __cdecl
FUN_100114b1(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100114bb @ 100114bb ==== 
 * signature: undefined __stdcall FUN_100114bb(void)
 * body: 100114bb-100114c2
 */

void FUN_100114bb(void)

{
  int unaff_EBP;
  
  FUN_10003f84(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== _AFX_THREAD_STATE::`scalar_deleting_destructor' @ 100114c3 ==== 
 * signature: void * __thiscall `scalar_deleting_destructor'(_AFX_THREAD_STATE * this, uint param_1)
 * body: 100114c3-100114dd
 * note: Library Function - Single Match  public: virtual void * __thiscall _AFX_THREAD_STATE::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall _AFX_THREAD_STATE::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * __thiscall
_AFX_THREAD_STATE::_scalar_deleting_destructor_(_AFX_THREAD_STATE *this,uint param_1)

{
  ~_AFX_THREAD_STATE(this);
  if ((param_1 & 1) != 0) {
    CNoTrackObject::operator_delete(this);
  }
  return this;
}



/* ==== _AFX_THREAD_STATE::~_AFX_THREAD_STATE @ 100114de ==== 
 * signature: void __thiscall ~_AFX_THREAD_STATE(_AFX_THREAD_STATE * this)
 * body: 100114de-10011568
 * note: Library Function - Single Match  public: virtual __thiscall _AFX_THREAD_STATE::~_AFX_THREAD_STATE(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall _AFX_THREAD_STATE::~_AFX_THREAD_STATE(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall _AFX_THREAD_STATE::~_AFX_THREAD_STATE(_AFX_THREAD_STATE *this)

{
  int *piVar1;
  HHOOK pHVar2;
  LPVOID pvVar3;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *extraout_ECX = &PTR__scalar_deleting_destructor__10014adc;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  piVar1 = (int *)extraout_ECX[0x34];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x5c))();
    piVar1 = (int *)extraout_ECX[0x34];
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(1);
    }
  }
  pHVar2 = *(HHOOK *)(*(int *)(unaff_EBP + -0x10) + 0x34);
  if (pHVar2 != (HHOOK)0x0) {
    UnhookWindowsHookEx(pHVar2);
  }
  pHVar2 = *(HHOOK *)(*(int *)(unaff_EBP + -0x10) + 0x30);
  if (pHVar2 != (HHOOK)0x0) {
    UnhookWindowsHookEx(pHVar2);
  }
  pvVar3 = *(LPVOID *)(*(int *)(unaff_EBP + -0x10) + 0xc);
  if (pvVar3 != (LPVOID)0x0) {
    FUN_10005320(pvVar3);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10011573();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_10011569 @ 10011569 ==== 
 * signature: undefined __cdecl FUN_10011569(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10011569-10011572
 */

void __cdecl
FUN_10011569(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10011573 @ 10011573 ==== 
 * signature: undefined __stdcall FUN_10011573(void)
 * body: 10011573-1001157a
 */

void FUN_10011573(void)

{
  int unaff_EBP;
  
  FUN_10003f84(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== AfxGetThreadState @ 1001157b ==== 
 * signature: _AFX_THREAD_STATE * __stdcall AfxGetThreadState(void)
 * body: 1001157b-1001158a
 * note: Library Function - Single Match  class _AFX_THREAD_STATE * __stdcall AfxGetThreadState(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    class _AFX_THREAD_STATE * __stdcall AfxGetThreadState(void)
   
   Library: Visual Studio 1998 Release */

_AFX_THREAD_STATE * AfxGetThreadState(void)

{
  _AFX_THREAD_STATE *p_Var1;
  
  p_Var1 = (_AFX_THREAD_STATE *)
           FUN_10012b80(&DAT_1001b3b8,CThreadLocal<_AFX_THREAD_STATE>::CreateObject);
  return p_Var1;
}



/* ==== FUN_1001158b @ 1001158b ==== 
 * signature: undefined __stdcall FUN_1001158b(void)
 * body: 1001158b-10011594
 */

void FUN_1001158b(void)

{
  FUN_10011595();
  FUN_10011596();
  return;
}



/* ==== FUN_10011595 @ 10011595 ==== 
 * signature: undefined __stdcall FUN_10011595(void)
 * body: 10011595-10011595
 */

void FUN_10011595(void)

{
  return;
}



/* ==== FUN_10011596 @ 10011596 ==== 
 * signature: undefined __stdcall FUN_10011596(void)
 * body: 10011596-100115a3
 */

void FUN_10011596(void)

{
  FUN_10004f20(FUN_100115a4);
  return;
}



/* ==== FUN_100115a4 @ 100115a4 ==== 
 * signature: undefined __stdcall FUN_100115a4(void)
 * body: 100115a4-100115c6
 */

void FUN_100115a4(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_100115d1();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_100115c7 @ 100115c7 ==== 
 * signature: undefined __cdecl FUN_100115c7(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100115c7-100115d0
 */

void __cdecl
FUN_100115c7(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100115d1 @ 100115d1 ==== 
 * signature: undefined __stdcall FUN_100115d1(void)
 * body: 100115d1-100115da
 */

void FUN_100115d1(void)

{
  FUN_10012c01((int *)&DAT_1001b3b8);
  return;
}



/* ==== FUN_100115db @ 100115db ==== 
 * signature: undefined4 * __stdcall FUN_100115db(void)
 * body: 100115db-10011647
 */

undefined4 * FUN_100115db(void)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_10014ae4;
  extraout_ECX[7] = 0;
  extraout_ECX[8] = 0;
  extraout_ECX[9] = 0;
  extraout_ECX[10] = 0;
  *(undefined1 *)(unaff_EBP + -4) = 2;
  *(undefined2 *)(extraout_ECX + 6) = 0;
  *extraout_ECX = &PTR_FUN_10014aec;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar1 = *(undefined4 *)(unaff_EBP + -0xc);
  *(undefined1 *)(extraout_ECX + 5) = *(undefined1 *)(unaff_EBP + 8);
  *unaff_FS_OFFSET = uVar1;
  extraout_ECX[10] = 0x1c;
  extraout_ECX[8] = 0x14;
  extraout_ECX[0xc] = 1;
  return extraout_ECX;
}



/* ==== FUN_10011648 @ 10011648 ==== 
 * signature: undefined __stdcall FUN_10011648(void)
 * body: 10011648-10011655
 */

void FUN_10011648(void)

{
  FUN_10011731();
  return;
}



/* ==== FUN_10011656 @ 10011656 ==== 
 * signature: undefined FUN_10011656(void)
 * body: 10011656-10011663
 */

void FUN_10011656(void)

{
  FUN_100116f6();
  return;
}



/* ==== FUN_10011664 @ 10011664 ==== 
 * signature: undefined __cdecl FUN_10011664(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10011664-1001166d
 */

void __cdecl
FUN_10011664(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1001166e @ 1001166e ==== 
 * signature: undefined __stdcall FUN_1001166e(void)
 * body: 1001166e-10011675
 */

void FUN_1001166e(void)

{
  int unaff_EBP;
  
  FUN_10003f84(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_10011676 @ 10011676 ==== 
 * signature: undefined4 __stdcall FUN_10011676(void)
 * body: 10011676-100116c7
 */

undefined4 FUN_10011676(void)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  FUN_100116c8();
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_100116d6();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_100116ee();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    CNoTrackObject::operator_delete(*(void **)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_100116c8 @ 100116c8 ==== 
 * signature: undefined __stdcall FUN_100116c8(void)
 * body: 100116c8-100116d5
 */

void FUN_100116c8(void)

{
  FUN_10011731();
  return;
}



/* ==== FUN_100116d6 @ 100116d6 ==== 
 * signature: undefined __stdcall FUN_100116d6(void)
 * body: 100116d6-100116e3
 */

void FUN_100116d6(void)

{
  FUN_100116f6();
  return;
}



/* ==== FUN_100116e4 @ 100116e4 ==== 
 * signature: undefined __cdecl FUN_100116e4(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100116e4-100116ed
 */

void __cdecl
FUN_100116e4(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100116ee @ 100116ee ==== 
 * signature: undefined __stdcall FUN_100116ee(void)
 * body: 100116ee-100116f5
 */

void FUN_100116ee(void)

{
  int unaff_EBP;
  
  FUN_10003f84(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_100116f6 @ 100116f6 ==== 
 * signature: undefined __stdcall FUN_100116f6(void)
 * body: 100116f6-1001171e
 */

void FUN_100116f6(void)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10011729();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_1001171f @ 1001171f ==== 
 * signature: undefined __cdecl FUN_1001171f(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1001171f-10011728
 */

void __cdecl
FUN_1001171f(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10011729 @ 10011729 ==== 
 * signature: undefined __stdcall FUN_10011729(void)
 * body: 10011729-10011730
 */

void FUN_10011729(void)

{
  int unaff_EBP;
  
  FUN_10012d3e(*(int **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_10011731 @ 10011731 ==== 
 * signature: undefined __stdcall FUN_10011731(void)
 * body: 10011731-10011759
 */

void FUN_10011731(void)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10011764();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_1001175a @ 1001175a ==== 
 * signature: undefined __cdecl FUN_1001175a(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1001175a-10011763
 */

void __cdecl
FUN_1001175a(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10011764 @ 10011764 ==== 
 * signature: undefined __stdcall FUN_10011764(void)
 * body: 10011764-1001176b
 */

void FUN_10011764(void)

{
  int unaff_EBP;
  
  FUN_10012c01(*(int **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_1001176c @ 1001176c ==== 
 * signature: undefined4 * __stdcall FUN_1001176c(void)
 * body: 1001176c-100117b4
 */

undefined4 * FUN_1001176c(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_10014ae4;
  extraout_ECX[3] = 0;
  extraout_ECX[4] = 0;
  *extraout_ECX = &PTR_FUN_10014af4;
  extraout_ECX[4] = 0x18;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return extraout_ECX;
}



/* ==== FUN_100117b5 @ 100117b5 ==== 
 * signature: undefined __cdecl FUN_100117b5(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100117b5-100117be
 */

void __cdecl
FUN_100117b5(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100117bf @ 100117bf ==== 
 * signature: undefined __stdcall FUN_100117bf(void)
 * body: 100117bf-100117c6
 */

void FUN_100117bf(void)

{
  int unaff_EBP;
  
  FUN_10003f84(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_100117c7 @ 100117c7 ==== 
 * signature: void * __thiscall FUN_100117c7(void * this, byte param_1)
 * body: 100117c7-100117e1
 */

void * __thiscall FUN_100117c7(void *this,byte param_1)

{
  FUN_100117e2();
  if ((param_1 & 1) != 0) {
    CNoTrackObject::operator_delete(this);
  }
  return this;
}



/* ==== FUN_100117e2 @ 100117e2 ==== 
 * signature: undefined __stdcall FUN_100117e2(void)
 * body: 100117e2-10011824
 */

void FUN_100117e2(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *extraout_ECX = &PTR_FUN_10014af4;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  if ((undefined4 *)extraout_ECX[5] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)extraout_ECX[5])(1);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1001182f();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_10011825 @ 10011825 ==== 
 * signature: undefined __cdecl FUN_10011825(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10011825-1001182e
 */

void __cdecl
FUN_10011825(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1001182f @ 1001182f ==== 
 * signature: undefined __stdcall FUN_1001182f(void)
 * body: 1001182f-10011836
 */

void FUN_1001182f(void)

{
  int unaff_EBP;
  
  FUN_10003f84(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== AFX_MODULE_THREAD_STATE::AFX_MODULE_THREAD_STATE @ 10011837 ==== 
 * signature: undefined __thiscall AFX_MODULE_THREAD_STATE(AFX_MODULE_THREAD_STATE * this)
 * body: 10011837-100118b0
 * note: Library Function - Single Match  public: __thiscall AFX_MODULE_THREAD_STATE::AFX_MODULE_THREAD_STATE(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall AFX_MODULE_THREAD_STATE::AFX_MODULE_THREAD_STATE(void)
   
   Library: Visual Studio 1998 Release */

undefined4 * __thiscall
AFX_MODULE_THREAD_STATE::AFX_MODULE_THREAD_STATE(AFX_MODULE_THREAD_STATE *this)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_10014ae4;
  extraout_ECX[2] = 0;
  extraout_ECX[3] = 0;
  CMapPtrToPtr::CMapPtrToPtr((CMapPtrToPtr *)(extraout_ECX + 0xc),10);
  *(undefined1 *)(unaff_EBP + -4) = 1;
  CMapPtrToPtr::CMapPtrToPtr((CMapPtrToPtr *)(extraout_ECX + 0x13),10);
  *(undefined1 *)(unaff_EBP + -4) = 2;
  CPtrList::CPtrList((CPtrList *)(extraout_ECX + 0x1a),10);
  *(undefined1 *)(unaff_EBP + -4) = 3;
  *extraout_ECX = &PTR_FUN_10014afc;
  extraout_ECX[3] = 0x54;
  extraout_ECX[10] = FUN_1000ad9c;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return extraout_ECX;
}



/* ==== FUN_100118b1 @ 100118b1 ==== 
 * signature: undefined FUN_100118b1(void)
 * body: 100118b1-100118bb
 */

void FUN_100118b1(void)

{
  FID_conflict__CPtrList();
  return;
}



/* ==== FUN_100118bc @ 100118bc ==== 
 * signature: undefined FUN_100118bc(void)
 * body: 100118bc-100118c6
 */

void FUN_100118bc(void)

{
  FID_conflict__CMapPtrToWord();
  return;
}



/* ==== FUN_100118c7 @ 100118c7 ==== 
 * signature: undefined FUN_100118c7(void)
 * body: 100118c7-100118d1
 */

void FUN_100118c7(void)

{
  CMapPtrToPtr *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined ***)this = &PTR_FUN_1001575c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(CMapPtrToPtr **)(unaff_EBP + -0x10) = this;
  CMapPtrToPtr::RemoveAll(this);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1000a817();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_100118d2 @ 100118d2 ==== 
 * signature: undefined __cdecl FUN_100118d2(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100118d2-100118db
 */

void __cdecl
FUN_100118d2(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100118dc @ 100118dc ==== 
 * signature: undefined FUN_100118dc(void)
 * body: 100118dc-100118e3
 */

void FUN_100118dc(void)

{
  int unaff_EBP;
  
  **(undefined4 **)(unaff_EBP + -0x10) = &PTR_FUN_10014ae4;
  return;
}



/* ==== FUN_100118e4 @ 100118e4 ==== 
 * signature: void * __thiscall FUN_100118e4(void * this, byte param_1)
 * body: 100118e4-100118fe
 */

void * __thiscall FUN_100118e4(void *this,byte param_1)

{
  FUN_100118ff();
  if ((param_1 & 1) != 0) {
    CNoTrackObject::operator_delete(this);
  }
  return this;
}



/* ==== FUN_100118ff @ 100118ff ==== 
 * signature: undefined __stdcall FUN_100118ff(void)
 * body: 100118ff-10011a4a
 */

void FUN_100118ff(void)

{
  int iVar1;
  LPVOID pvVar2;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *extraout_ECX = &PTR_FUN_10014afc;
  *(undefined4 **)(unaff_EBP + -0x14) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined1 *)(unaff_EBP + -4) = 3;
  iVar1 = *(int *)(*(int *)(unaff_EBP + -0x14) + 0x14);
  *(int *)(unaff_EBP + -0x10) = iVar1;
  if (iVar1 != 0) {
    *(undefined1 *)(unaff_EBP + -4) = 4;
    FUN_10011a4b();
    *(undefined1 *)(unaff_EBP + -4) = 3;
    FUN_10011a56();
    FUN_1000adf8(*(LPVOID *)(unaff_EBP + -0x10));
  }
  iVar1 = *(int *)(*(int *)(unaff_EBP + -0x14) + 0x18);
  *(int *)(unaff_EBP + -0x10) = iVar1;
  if (iVar1 != 0) {
    *(undefined1 *)(unaff_EBP + -4) = 6;
    FUN_10011a5e();
    *(undefined1 *)(unaff_EBP + -4) = 3;
    FUN_10011a69();
    FUN_1000adf8(*(LPVOID *)(unaff_EBP + -0x10));
  }
  iVar1 = *(int *)(*(int *)(unaff_EBP + -0x14) + 0x1c);
  *(int *)(unaff_EBP + -0x10) = iVar1;
  if (iVar1 != 0) {
    *(undefined1 *)(unaff_EBP + -4) = 8;
    FUN_10011a71();
    *(undefined1 *)(unaff_EBP + -4) = 3;
    FUN_10011a7c();
    FUN_1000adf8(*(LPVOID *)(unaff_EBP + -0x10));
  }
  iVar1 = *(int *)(*(int *)(unaff_EBP + -0x14) + 0x20);
  *(int *)(unaff_EBP + -0x10) = iVar1;
  if (iVar1 != 0) {
    *(undefined1 *)(unaff_EBP + -4) = 10;
    FUN_10011a84();
    *(undefined1 *)(unaff_EBP + -4) = 3;
    FUN_10011a8f();
    FUN_1000adf8(*(LPVOID *)(unaff_EBP + -0x10));
  }
  iVar1 = *(int *)(*(int *)(unaff_EBP + -0x14) + 0x24);
  *(int *)(unaff_EBP + -0x10) = iVar1;
  if (iVar1 != 0) {
    *(undefined1 *)(unaff_EBP + -4) = 0xc;
    FUN_10011a97();
    *(undefined1 *)(unaff_EBP + -4) = 3;
    FUN_10011aa2();
    FUN_1000adf8(*(LPVOID *)(unaff_EBP + -0x10));
  }
  iVar1 = *(int *)(unaff_EBP + -0x14);
  if (*(int *)(iVar1 + 0x74) != 0) {
    do {
      pvVar2 = (LPVOID)RemoveHead((void *)(iVar1 + 0x68));
      FUN_1000adf8(pvVar2);
    } while (*(int *)(*(int *)(unaff_EBP + -0x14) + 0x74) != 0);
  }
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_10011aaa();
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_10011ab5();
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_10011ac0();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10011ad5();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_10011a4b @ 10011a4b ==== 
 * signature: undefined __stdcall FUN_10011a4b(void)
 * body: 10011a4b-10011a55
 */

void FUN_10011a4b(void)

{
  FID_conflict__CMapPtrToWord();
  return;
}



/* ==== FUN_10011a56 @ 10011a56 ==== 
 * signature: undefined __stdcall FUN_10011a56(void)
 * body: 10011a56-10011a5d
 */

void FUN_10011a56(void)

{
  FID_conflict__CMapPtrToWord();
  return;
}



/* ==== FUN_10011a5e @ 10011a5e ==== 
 * signature: undefined __stdcall FUN_10011a5e(void)
 * body: 10011a5e-10011a68
 */

void FUN_10011a5e(void)

{
  FID_conflict__CMapPtrToWord();
  return;
}



/* ==== FUN_10011a69 @ 10011a69 ==== 
 * signature: undefined __stdcall FUN_10011a69(void)
 * body: 10011a69-10011a70
 */

void FUN_10011a69(void)

{
  FID_conflict__CMapPtrToWord();
  return;
}



/* ==== FUN_10011a71 @ 10011a71 ==== 
 * signature: undefined __stdcall FUN_10011a71(void)
 * body: 10011a71-10011a7b
 */

void FUN_10011a71(void)

{
  FID_conflict__CMapPtrToWord();
  return;
}



/* ==== FUN_10011a7c @ 10011a7c ==== 
 * signature: undefined __stdcall FUN_10011a7c(void)
 * body: 10011a7c-10011a83
 */

void FUN_10011a7c(void)

{
  FID_conflict__CMapPtrToWord();
  return;
}



/* ==== FUN_10011a84 @ 10011a84 ==== 
 * signature: undefined __stdcall FUN_10011a84(void)
 * body: 10011a84-10011a8e
 */

void FUN_10011a84(void)

{
  FID_conflict__CMapPtrToWord();
  return;
}



/* ==== FUN_10011a8f @ 10011a8f ==== 
 * signature: undefined __stdcall FUN_10011a8f(void)
 * body: 10011a8f-10011a96
 */

void FUN_10011a8f(void)

{
  FID_conflict__CMapPtrToWord();
  return;
}



/* ==== FUN_10011a97 @ 10011a97 ==== 
 * signature: undefined __stdcall FUN_10011a97(void)
 * body: 10011a97-10011aa1
 */

void FUN_10011a97(void)

{
  FID_conflict__CMapPtrToWord();
  return;
}



/* ==== FUN_10011aa2 @ 10011aa2 ==== 
 * signature: undefined __stdcall FUN_10011aa2(void)
 * body: 10011aa2-10011aa9
 */

void FUN_10011aa2(void)

{
  FID_conflict__CMapPtrToWord();
  return;
}



/* ==== FUN_10011aaa @ 10011aaa ==== 
 * signature: undefined __stdcall FUN_10011aaa(void)
 * body: 10011aaa-10011ab4
 */

void FUN_10011aaa(void)

{
  FID_conflict__CPtrList();
  return;
}



/* ==== FUN_10011ab5 @ 10011ab5 ==== 
 * signature: undefined __stdcall FUN_10011ab5(void)
 * body: 10011ab5-10011abf
 */

void FUN_10011ab5(void)

{
  FID_conflict__CMapPtrToWord();
  return;
}



/* ==== FUN_10011ac0 @ 10011ac0 ==== 
 * signature: undefined __stdcall FUN_10011ac0(void)
 * body: 10011ac0-10011aca
 */

void FUN_10011ac0(void)

{
  FID_conflict__CMapPtrToWord();
  return;
}



/* ==== FUN_10011acb @ 10011acb ==== 
 * signature: undefined __cdecl FUN_10011acb(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10011acb-10011ad4
 */

void __cdecl
FUN_10011acb(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10011ad5 @ 10011ad5 ==== 
 * signature: undefined __stdcall FUN_10011ad5(void)
 * body: 10011ad5-10011adc
 */

void FUN_10011ad5(void)

{
  int unaff_EBP;
  
  FUN_10003f84(*(undefined4 **)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_10011add @ 10011add ==== 
 * signature: undefined __stdcall FUN_10011add(void)
 * body: 10011add-10011ae6
 */

void FUN_10011add(void)

{
  FUN_10011ae7();
  FUN_10011ae8();
  return;
}



/* ==== FUN_10011ae7 @ 10011ae7 ==== 
 * signature: undefined __stdcall FUN_10011ae7(void)
 * body: 10011ae7-10011ae7
 */

void FUN_10011ae7(void)

{
  return;
}



/* ==== FUN_10011ae8 @ 10011ae8 ==== 
 * signature: undefined __stdcall FUN_10011ae8(void)
 * body: 10011ae8-10011af5
 */

void FUN_10011ae8(void)

{
  FUN_10004f20(FUN_10011af6);
  return;
}



/* ==== FUN_10011af6 @ 10011af6 ==== 
 * signature: undefined __stdcall FUN_10011af6(void)
 * body: 10011af6-10011b18
 */

void FUN_10011af6(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10011b23();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_10011b19 @ 10011b19 ==== 
 * signature: undefined __cdecl FUN_10011b19(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10011b19-10011b22
 */

void __cdecl
FUN_10011b19(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10011b23 @ 10011b23 ==== 
 * signature: undefined __stdcall FUN_10011b23(void)
 * body: 10011b23-10011b2c
 */

void FUN_10011b23(void)

{
  FUN_10012d3e((int *)&DAT_1001b3bc);
  return;
}



/* ==== FUN_10011b2d @ 10011b2d ==== 
 * signature: undefined __stdcall FUN_10011b2d(void)
 * body: 10011b2d-10011b3c
 */

void FUN_10011b2d(void)

{
  FUN_10012c27();
  return;
}



/* ==== FUN_10011b3d @ 10011b3d ==== 
 * signature: undefined __stdcall FUN_10011b3d(void)
 * body: 10011b3d-10011b7a
 */

void FUN_10011b3d(void)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  FUN_10011b7b();
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_10011b89();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10011ba1();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_10011b7b @ 10011b7b ==== 
 * signature: undefined __stdcall FUN_10011b7b(void)
 * body: 10011b7b-10011b88
 */

void FUN_10011b7b(void)

{
  FUN_10011731();
  return;
}



/* ==== FUN_10011b89 @ 10011b89 ==== 
 * signature: undefined __stdcall FUN_10011b89(void)
 * body: 10011b89-10011b96
 */

void FUN_10011b89(void)

{
  FUN_100116f6();
  return;
}



/* ==== FUN_10011b97 @ 10011b97 ==== 
 * signature: undefined __cdecl FUN_10011b97(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10011b97-10011ba0
 */

void __cdecl
FUN_10011b97(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10011ba1 @ 10011ba1 ==== 
 * signature: undefined __stdcall FUN_10011ba1(void)
 * body: 10011ba1-10011ba8
 */

void FUN_10011ba1(void)

{
  int unaff_EBP;
  
  FUN_10003f84(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_10011ba9 @ 10011ba9 ==== 
 * signature: undefined4 __stdcall FUN_10011ba9(void)
 * body: 10011ba9-10011be5
 */

undefined4 FUN_10011ba9(void)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10011bf0();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    CNoTrackObject::operator_delete(*(void **)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_10011be6 @ 10011be6 ==== 
 * signature: undefined __cdecl FUN_10011be6(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10011be6-10011bef
 */

void __cdecl
FUN_10011be6(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10011bf0 @ 10011bf0 ==== 
 * signature: undefined __stdcall FUN_10011bf0(void)
 * body: 10011bf0-10011bf7
 */

void FUN_10011bf0(void)

{
  FUN_10011b3d();
  return;
}



/* ==== FUN_10011bf8 @ 10011bf8 ==== 
 * signature: undefined __stdcall FUN_10011bf8(void)
 * body: 10011bf8-10011c13
 */

void FUN_10011bf8(void)

{
  int iVar1;
  
  iVar1 = FUN_10012b80(&DAT_1001b3b8,CThreadLocal<_AFX_THREAD_STATE>::CreateObject);
  if (*(int *)(iVar1 + 4) == 0) {
    FUN_10011b2d();
    return;
  }
  return;
}



/* ==== FUN_10011c14 @ 10011c14 ==== 
 * signature: undefined __stdcall FUN_10011c14(void)
 * body: 10011c14-10011c29
 */

void FUN_10011c14(void)

{
  FUN_10011bf8();
  FUN_10012c27();
  return;
}



/* ==== AfxGetModuleThreadState @ 10011c2a ==== 
 * signature: AFX_MODULE_THREAD_STATE * __stdcall AfxGetModuleThreadState(void)
 * body: 10011c2a-10011c3f
 * note: Library Function - Single Match  class AFX_MODULE_THREAD_STATE * __stdcall AfxGetModuleThreadState(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    class AFX_MODULE_THREAD_STATE * __stdcall AfxGetModuleThreadState(void)
   
   Library: Visual Studio 1998 Release */

AFX_MODULE_THREAD_STATE * AfxGetModuleThreadState(void)

{
  int iVar1;
  AFX_MODULE_THREAD_STATE *pAVar2;
  
  iVar1 = FUN_10011bf8();
  pAVar2 = (AFX_MODULE_THREAD_STATE *)
           FUN_10012b80((void *)(iVar1 + 0x1038),CThreadLocal<AFX_MODULE_THREAD_STATE>::CreateObject
                       );
  return pAVar2;
}



/* ==== thunk_FUN_10011c45 @ 10011c40 ==== 
 * signature: undefined __stdcall thunk_FUN_10011c45(void)
 * body: 10011c40-10011c44
 * thunk to: FUN_10011c45
 */

void thunk_FUN_10011c45(void)

{
  FUN_1000aeae(&DAT_1001b510,0x10019468);
  return;
}



/* ==== FUN_10011c45 @ 10011c45 ==== 
 * signature: undefined __stdcall FUN_10011c45(void)
 * body: 10011c45-10011c54
 */

void FUN_10011c45(void)

{
  FUN_1000aeae(&DAT_1001b510,0x10019468);
  return;
}



/* ==== FUN_10011c55 @ 10011c55 ==== 
 * signature: undefined * * __stdcall FUN_10011c55(void)
 * body: 10011c55-10011c5a
 */

undefined ** FUN_10011c55(void)

{
  return &PTR_s_CResourceException_10019468;
}



/* ==== FUN_10011c5b @ 10011c5b ==== 
 * signature: undefined __stdcall FUN_10011c5b(void)
 * body: 10011c5b-10011c64
 */

void FUN_10011c5b(void)

{
  FUN_10011c65();
  FUN_10011ce5();
  return;
}



/* ==== FUN_10011c65 @ 10011c65 ==== 
 * signature: undefined __stdcall FUN_10011c65(void)
 * body: 10011c65-10011cc6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10011c65(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  CException::CException((CException *)&DAT_1001b478,0);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  _DAT_1001b484 = 0;
  _DAT_1001b488 = 0;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  _DAT_1001b478 = &PTR_FUN_10014cbc;
  _DAT_1001b50c = 0xf022;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_10011cc7 @ 10011cc7 ==== 
 * signature: undefined FUN_10011cc7(void)
 * body: 10011cc7-10011cd0
 */

void FUN_10011cc7(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *extraout_ECX = &PTR_FUN_10014a3c;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_10001153();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_10011cd1 @ 10011cd1 ==== 
 * signature: undefined __cdecl FUN_10011cd1(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10011cd1-10011cda
 */

void __cdecl
FUN_10011cd1(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10011cdb @ 10011cdb ==== 
 * signature: undefined FUN_10011cdb(void)
 * body: 10011cdb-10011ce4
 */

void FUN_10011cdb(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *extraout_ECX = &PTR_FUN_10014a94;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_10003e57();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_10011ce5 @ 10011ce5 ==== 
 * signature: undefined __stdcall FUN_10011ce5(void)
 * body: 10011ce5-10011cf2
 */

void FUN_10011ce5(void)

{
  FUN_10004f20(FUN_10011cf3);
  return;
}



/* ==== FUN_10011cf3 @ 10011cf3 ==== 
 * signature: undefined __stdcall FUN_10011cf3(void)
 * body: 10011cf3-10011d1f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10011cf3(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  _DAT_1001b478 = &PTR_FUN_10014cbc;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10011d2a();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_10011d20 @ 10011d20 ==== 
 * signature: undefined __cdecl FUN_10011d20(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10011d20-10011d29
 */

void __cdecl
FUN_10011d20(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10011d2a @ 10011d2a ==== 
 * signature: undefined __stdcall FUN_10011d2a(void)
 * body: 10011d2a-10011d33
 */

void FUN_10011d2a(void)

{
  FUN_10003e1e();
  return;
}



/* ==== thunk_FUN_10011d39 @ 10011d34 ==== 
 * signature: undefined __stdcall thunk_FUN_10011d39(void)
 * body: 10011d34-10011d38
 * thunk to: FUN_10011d39
 */

void thunk_FUN_10011d39(void)

{
  FUN_1000aeae(&DAT_1001b474,0x10019480);
  return;
}



/* ==== FUN_10011d39 @ 10011d39 ==== 
 * signature: undefined __stdcall FUN_10011d39(void)
 * body: 10011d39-10011d48
 */

void FUN_10011d39(void)

{
  FUN_1000aeae(&DAT_1001b474,0x10019480);
  return;
}



/* ==== FUN_10011d49 @ 10011d49 ==== 
 * signature: undefined * * __stdcall FUN_10011d49(void)
 * body: 10011d49-10011d4e
 */

undefined ** FUN_10011d49(void)

{
  return &PTR_s_CUserException_10019480;
}



/* ==== FUN_10011d4f @ 10011d4f ==== 
 * signature: undefined __stdcall FUN_10011d4f(void)
 * body: 10011d4f-10011d58
 */

void FUN_10011d4f(void)

{
  FUN_10011d59();
  FUN_10011dd9();
  return;
}



/* ==== FUN_10011d59 @ 10011d59 ==== 
 * signature: undefined __stdcall FUN_10011d59(void)
 * body: 10011d59-10011dba
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10011d59(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  CException::CException((CException *)&DAT_1001b3c8,0);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  _DAT_1001b3d4 = 0;
  _DAT_1001b3d8 = 0;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  _DAT_1001b3c8 = &PTR_FUN_10014cdc;
  _DAT_1001b45c = 0xf024;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_10011dbb @ 10011dbb ==== 
 * signature: undefined FUN_10011dbb(void)
 * body: 10011dbb-10011dc4
 */

void FUN_10011dbb(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *extraout_ECX = &PTR_FUN_10014a3c;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_10001153();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_10011dc5 @ 10011dc5 ==== 
 * signature: undefined __cdecl FUN_10011dc5(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10011dc5-10011dce
 */

void __cdecl
FUN_10011dc5(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10011dcf @ 10011dcf ==== 
 * signature: undefined FUN_10011dcf(void)
 * body: 10011dcf-10011dd8
 */

void FUN_10011dcf(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *extraout_ECX = &PTR_FUN_10014a94;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_10003e57();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_10011dd9 @ 10011dd9 ==== 
 * signature: undefined __stdcall FUN_10011dd9(void)
 * body: 10011dd9-10011de6
 */

void FUN_10011dd9(void)

{
  FUN_10004f20(FUN_10011de7);
  return;
}



/* ==== FUN_10011de7 @ 10011de7 ==== 
 * signature: undefined __stdcall FUN_10011de7(void)
 * body: 10011de7-10011e13
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10011de7(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  _DAT_1001b3c8 = &PTR_FUN_10014cdc;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10011e1e();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_10011e14 @ 10011e14 ==== 
 * signature: undefined __cdecl FUN_10011e14(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10011e14-10011e1d
 */

void __cdecl
FUN_10011e14(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10011e1e @ 10011e1e ==== 
 * signature: undefined __stdcall FUN_10011e1e(void)
 * body: 10011e1e-10011e27
 */

void FUN_10011e1e(void)

{
  FUN_10003e1e();
  return;
}



/* ==== CDC::CreateObject @ 10011e28 ==== 
 * signature: CObject * __stdcall CreateObject(void)
 * body: 10011e28-10011e71
 * note: Library Function - Single Match  public: static class CObject * __stdcall CDC::CreateObject(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static class CObject * __stdcall CDC::CreateObject(void)
   
   Library: Visual Studio 1998 Release */

CObject * CDC::CreateObject(void)

{
  CDC *this;
  CObject *pCVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  this = (CDC *)FUN_1000adb8(0x10);
  *(CDC **)(unaff_EBP + -0x10) = this;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  pCVar1 = (CObject *)0x0;
  if (this != (CDC *)0x0) {
    pCVar1 = (CObject *)CDC(this);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return pCVar1;
}



/* ==== FUN_10011e72 @ 10011e72 ==== 
 * signature: undefined __cdecl FUN_10011e72(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10011e72-10011e7b
 */

void __cdecl
FUN_10011e72(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10011e7c @ 10011e7c ==== 
 * signature: undefined FUN_10011e7c(void)
 * body: 10011e7c-10011e84
 */

void FUN_10011e7c(void)

{
  int unaff_EBP;
  
  FUN_10001107(*(LPVOID *)(unaff_EBP + -0x10));
  return;
}



/* ==== thunk_FUN_10011e8a @ 10011e85 ==== 
 * signature: undefined __stdcall thunk_FUN_10011e8a(void)
 * body: 10011e85-10011e89
 * thunk to: FUN_10011e8a
 */

void thunk_FUN_10011e8a(void)

{
  FUN_1000aeae(&DAT_1001b46c,0x10019498);
  return;
}



/* ==== FUN_10011e8a @ 10011e8a ==== 
 * signature: undefined __stdcall FUN_10011e8a(void)
 * body: 10011e8a-10011e99
 */

void FUN_10011e8a(void)

{
  FUN_1000aeae(&DAT_1001b46c,0x10019498);
  return;
}



/* ==== FUN_10011e9a @ 10011e9a ==== 
 * signature: undefined * * __stdcall FUN_10011e9a(void)
 * body: 10011e9a-10011e9f
 */

undefined ** FUN_10011e9a(void)

{
  return &PTR_DAT_10019498;
}



/* ==== thunk_FUN_10011ea5 @ 10011ea0 ==== 
 * signature: undefined __stdcall thunk_FUN_10011ea5(void)
 * body: 10011ea0-10011ea4
 * thunk to: FUN_10011ea5
 */

void thunk_FUN_10011ea5(void)

{
  FUN_1000aeae(&DAT_1001b514,0x100194b0);
  return;
}



/* ==== FUN_10011ea5 @ 10011ea5 ==== 
 * signature: undefined __stdcall FUN_10011ea5(void)
 * body: 10011ea5-10011eb4
 */

void FUN_10011ea5(void)

{
  FUN_1000aeae(&DAT_1001b514,0x100194b0);
  return;
}



/* ==== thunk_FUN_10011eba @ 10011eb5 ==== 
 * signature: undefined __stdcall thunk_FUN_10011eba(void)
 * body: 10011eb5-10011eb9
 * thunk to: FUN_10011eba
 */

void thunk_FUN_10011eba(void)

{
  FUN_1000aeae(&DAT_1001b470,0x100194c8);
  return;
}



/* ==== FUN_10011eba @ 10011eba ==== 
 * signature: undefined __stdcall FUN_10011eba(void)
 * body: 10011eba-10011ec9
 */

void FUN_10011eba(void)

{
  FUN_1000aeae(&DAT_1001b470,0x100194c8);
  return;
}



/* ==== thunk_FUN_10011ecf @ 10011eca ==== 
 * signature: undefined __stdcall thunk_FUN_10011ecf(void)
 * body: 10011eca-10011ece
 * thunk to: FUN_10011ecf
 */

void thunk_FUN_10011ecf(void)

{
  FUN_1000aeae(&DAT_1001b468,0x100194e0);
  return;
}



/* ==== FUN_10011ecf @ 10011ecf ==== 
 * signature: undefined __stdcall FUN_10011ecf(void)
 * body: 10011ecf-10011ede
 */

void FUN_10011ecf(void)

{
  FUN_1000aeae(&DAT_1001b468,0x100194e0);
  return;
}



/* ==== FUN_10011edf @ 10011edf ==== 
 * signature: undefined * * __stdcall FUN_10011edf(void)
 * body: 10011edf-10011ee4
 */

undefined ** FUN_10011edf(void)

{
  return &PTR_s_CPaintDC_100194e0;
}



/* ==== CreateObject @ 10011ee5 ==== 
 * signature: undefined4 * __stdcall CreateObject(void)
 * body: 10011ee5-10011f24;10011f2d-10011f44
 * note: Library Function - Multiple Matches With Same Base Name  public: static class CObject * __stdcall CGdiObject::CreateObject(void)  public: static class CObject * __stdcall CMenu::CreateObject(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: static class CObject * __stdcall CGdiObject::CreateObject(void)
    public: static class CObject * __stdcall CMenu::CreateObject(void)
   
   Library: Visual Studio 1998 Release */

undefined4 * CreateObject(void)

{
  undefined4 *puVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  puVar1 = (undefined4 *)FUN_1000adb8(8);
  *(undefined4 **)(unaff_EBP + -0x10) = puVar1;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *(undefined1 *)(unaff_EBP + -4) = 1;
    *puVar1 = &PTR_FUN_10014a5c;
    *(undefined1 *)(unaff_EBP + -4) = 0;
    *puVar1 = &PTR_FUN_10014ca4;
    puVar1[1] = 0;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return puVar1;
}



/* ==== FUN_10011f25 @ 10011f25 ==== 
 * signature: undefined FUN_10011f25(void)
 * body: 10011f25-10011f2c
 */

void FUN_10011f25(void)

{
  int unaff_EBP;
  
  **(undefined4 **)(unaff_EBP + -0x10) = &PTR_FUN_10014a5c;
  return;
}



/* ==== FUN_10011f45 @ 10011f45 ==== 
 * signature: undefined __cdecl FUN_10011f45(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10011f45-10011f4e
 */

void __cdecl
FUN_10011f45(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10011f4f @ 10011f4f ==== 
 * signature: undefined FUN_10011f4f(void)
 * body: 10011f4f-10011f57
 */

void FUN_10011f4f(void)

{
  int unaff_EBP;
  
  FUN_10001107(*(LPVOID *)(unaff_EBP + -0x10));
  return;
}



/* ==== thunk_FUN_10011f5d @ 10011f58 ==== 
 * signature: undefined __stdcall thunk_FUN_10011f5d(void)
 * body: 10011f58-10011f5c
 * thunk to: FUN_10011f5d
 */

void thunk_FUN_10011f5d(void)

{
  FUN_1000aeae(&DAT_1001b524,0x100194f8);
  return;
}



/* ==== FUN_10011f5d @ 10011f5d ==== 
 * signature: undefined __stdcall FUN_10011f5d(void)
 * body: 10011f5d-10011f6c
 */

void FUN_10011f5d(void)

{
  FUN_1000aeae(&DAT_1001b524,0x100194f8);
  return;
}



/* ==== FUN_10011f6d @ 10011f6d ==== 
 * signature: undefined * * __stdcall FUN_10011f6d(void)
 * body: 10011f6d-10011f72
 */

undefined ** FUN_10011f6d(void)

{
  return &PTR_s_CGdiObject_100194f8;
}



/* ==== thunk_FUN_10011f78 @ 10011f73 ==== 
 * signature: undefined __stdcall thunk_FUN_10011f78(void)
 * body: 10011f73-10011f77
 * thunk to: FUN_10011f78
 */

void thunk_FUN_10011f78(void)

{
  FUN_1000aeae(&DAT_1001b520,0x10019510);
  return;
}



/* ==== FUN_10011f78 @ 10011f78 ==== 
 * signature: undefined __stdcall FUN_10011f78(void)
 * body: 10011f78-10011f87
 */

void FUN_10011f78(void)

{
  FUN_1000aeae(&DAT_1001b520,0x10019510);
  return;
}



/* ==== thunk_FUN_10011f8d @ 10011f88 ==== 
 * signature: undefined __stdcall thunk_FUN_10011f8d(void)
 * body: 10011f88-10011f8c
 * thunk to: FUN_10011f8d
 */

void thunk_FUN_10011f8d(void)

{
  FUN_1000aeae(&DAT_1001b518,0x10019528);
  return;
}



/* ==== FUN_10011f8d @ 10011f8d ==== 
 * signature: undefined __stdcall FUN_10011f8d(void)
 * body: 10011f8d-10011f9c
 */

void FUN_10011f8d(void)

{
  FUN_1000aeae(&DAT_1001b518,0x10019528);
  return;
}



/* ==== thunk_FUN_10011fa2 @ 10011f9d ==== 
 * signature: undefined __stdcall thunk_FUN_10011fa2(void)
 * body: 10011f9d-10011fa1
 * thunk to: FUN_10011fa2
 */

void thunk_FUN_10011fa2(void)

{
  FUN_1000aeae(&DAT_1001b460,0x10019540);
  return;
}



/* ==== FUN_10011fa2 @ 10011fa2 ==== 
 * signature: undefined __stdcall FUN_10011fa2(void)
 * body: 10011fa2-10011fb1
 */

void FUN_10011fa2(void)

{
  FUN_1000aeae(&DAT_1001b460,0x10019540);
  return;
}



/* ==== thunk_FUN_10011fb7 @ 10011fb2 ==== 
 * signature: undefined __stdcall thunk_FUN_10011fb7(void)
 * body: 10011fb2-10011fb6
 * thunk to: FUN_10011fb7
 */

void thunk_FUN_10011fb7(void)

{
  FUN_1000aeae(&DAT_1001b464,0x10019558);
  return;
}



/* ==== FUN_10011fb7 @ 10011fb7 ==== 
 * signature: undefined __stdcall FUN_10011fb7(void)
 * body: 10011fb7-10011fc6
 */

void FUN_10011fb7(void)

{
  FUN_1000aeae(&DAT_1001b464,0x10019558);
  return;
}



/* ==== thunk_FUN_10011fcc @ 10011fc7 ==== 
 * signature: undefined __stdcall thunk_FUN_10011fcc(void)
 * body: 10011fc7-10011fcb
 * thunk to: FUN_10011fcc
 */

void thunk_FUN_10011fcc(void)

{
  FUN_1000aeae(&DAT_1001b51c,0x10019570);
  return;
}



/* ==== FUN_10011fcc @ 10011fcc ==== 
 * signature: undefined __stdcall FUN_10011fcc(void)
 * body: 10011fcc-10011fdb
 */

void FUN_10011fcc(void)

{
  FUN_1000aeae(&DAT_1001b51c,0x10019570);
  return;
}



/* ==== FUN_10011fdc @ 10011fdc ==== 
 * signature: undefined * * __stdcall FUN_10011fdc(void)
 * body: 10011fdc-10011fe1
 */

undefined ** FUN_10011fdc(void)

{
  return &PTR_s_CPalette_10019570;
}



/* ==== thunk_FUN_10011fe7 @ 10011fe2 ==== 
 * signature: undefined __stdcall thunk_FUN_10011fe7(void)
 * body: 10011fe2-10011fe6
 * thunk to: FUN_10011fe7
 */

void thunk_FUN_10011fe7(void)

{
  FUN_1000aeae(&DAT_1001b528,0x10019588);
  return;
}



/* ==== FUN_10011fe7 @ 10011fe7 ==== 
 * signature: undefined __stdcall FUN_10011fe7(void)
 * body: 10011fe7-10011ff6
 */

void FUN_10011fe7(void)

{
  FUN_1000aeae(&DAT_1001b528,0x10019588);
  return;
}



/* ==== CWnd::CreateObject @ 10011ff7 ==== 
 * signature: CObject * __stdcall CreateObject(void)
 * body: 10011ff7-10012040
 * note: Library Function - Single Match  public: static class CObject * __stdcall CWnd::CreateObject(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static class CObject * __stdcall CWnd::CreateObject(void)
   
   Library: Visual Studio 1998 Release */

CObject * CWnd::CreateObject(void)

{
  CWnd *this;
  CObject *pCVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  this = (CWnd *)FUN_1000adb8(0x3c);
  *(CWnd **)(unaff_EBP + -0x10) = this;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  pCVar1 = (CObject *)0x0;
  if (this != (CWnd *)0x0) {
    pCVar1 = (CObject *)CWnd(this);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return pCVar1;
}



/* ==== FUN_10012041 @ 10012041 ==== 
 * signature: undefined __cdecl FUN_10012041(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10012041-1001204a
 */

void __cdecl
FUN_10012041(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1001204b @ 1001204b ==== 
 * signature: undefined FUN_1001204b(void)
 * body: 1001204b-10012053
 */

void FUN_1001204b(void)

{
  int unaff_EBP;
  
  FUN_10001107(*(LPVOID *)(unaff_EBP + -0x10));
  return;
}



/* ==== thunk_FUN_10012059 @ 10012054 ==== 
 * signature: undefined __stdcall thunk_FUN_10012059(void)
 * body: 10012054-10012058
 * thunk to: FUN_10012059
 */

void thunk_FUN_10012059(void)

{
  FUN_1000aeae(&DAT_1001b534,0x10019680);
  return;
}



/* ==== FUN_10012059 @ 10012059 ==== 
 * signature: undefined __stdcall FUN_10012059(void)
 * body: 10012059-10012068
 */

void FUN_10012059(void)

{
  FUN_1000aeae(&DAT_1001b534,0x10019680);
  return;
}



/* ==== FUN_10012069 @ 10012069 ==== 
 * signature: undefined * * __stdcall FUN_10012069(void)
 * body: 10012069-1001206e
 */

undefined ** FUN_10012069(void)

{
  return &PTR_DAT_10019680;
}



/* ==== FID_conflict:_AFX_WIN_STATE @ 1001206f ==== 
 * signature: undefined4 * __stdcall FID_conflict:_AFX_WIN_STATE(void)
 * body: 1001206f-100120ac
 * note: Library Function - Multiple Matches With Different Base Names  public: __thiscall _AFX_OLE_STATE::_AFX_OLE_STATE(void)  public: __thiscall _AFX_WIN_STATE::_AFX_WIN_STATE(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    public: __thiscall _AFX_OLE_STATE::_AFX_OLE_STATE(void)
    public: __thiscall _AFX_WIN_STATE::_AFX_WIN_STATE(void)
   
   Library: Visual Studio 1998 Release */

undefined4 * FID_conflict__AFX_WIN_STATE(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_10014ae4;
  *extraout_ECX = &PTR__scalar_deleting_destructor__1001519c;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return extraout_ECX;
}



/* ==== FUN_100120ad @ 100120ad ==== 
 * signature: undefined __cdecl FUN_100120ad(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100120ad-100120b6
 */

void __cdecl
FUN_100120ad(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100120b7 @ 100120b7 ==== 
 * signature: undefined FUN_100120b7(void)
 * body: 100120b7-100120be
 */

void FUN_100120b7(void)

{
  int unaff_EBP;
  
  **(undefined4 **)(unaff_EBP + -0x10) = &PTR_FUN_10014ae4;
  return;
}



/* ==== _AFX_WIN_STATE::`scalar_deleting_destructor' @ 100120bf ==== 
 * signature: void * __thiscall `scalar_deleting_destructor'(_AFX_WIN_STATE * this, uint param_1)
 * body: 100120bf-100120d9
 * note: Library Function - Single Match  public: virtual void * __thiscall _AFX_WIN_STATE::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall _AFX_WIN_STATE::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * __thiscall _AFX_WIN_STATE::_scalar_deleting_destructor_(_AFX_WIN_STATE *this,uint param_1)

{
  ~_AFX_WIN_STATE(this);
  if ((param_1 & 1) != 0) {
    CNoTrackObject::operator_delete(this);
  }
  return this;
}



/* ==== FUN_100120da @ 100120da ==== 
 * signature: CWinThread * __stdcall FUN_100120da(void)
 * body: 100120da-100121b5
 */

CWinThread * FUN_100120da(void)

{
  undefined4 uVar1;
  AFX_MODULE_THREAD_STATE *pAVar2;
  HANDLE pvVar3;
  DWORD DVar4;
  int iVar5;
  CWinThread *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(CWinThread **)(unaff_EBP + -0x10) = this;
  CWinThread::CWinThread(this);
  uVar1 = *(undefined4 *)(unaff_EBP + 8);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined ***)this = &PTR_FUN_100151a4;
  *(undefined4 *)(this + 0x70) = uVar1;
  pAVar2 = AfxGetModuleThreadState();
  *(CWinThread **)(pAVar2 + 4) = this;
  pvVar3 = GetCurrentThread();
  *(HANDLE *)(this + 0x28) = pvVar3;
  DVar4 = GetCurrentThreadId();
  *(DWORD *)(this + 0x2c) = DVar4;
  iVar5 = FUN_10011bf8();
  *(CWinThread **)(iVar5 + 4) = this;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined2 *)(this + 0xaa) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined2 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb0) = 0x200;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar1 = *(undefined4 *)(unaff_EBP + -0xc);
  *(undefined4 *)(this + 0x7c) = 0;
  *unaff_FS_OFFSET = uVar1;
  return this;
}



/* ==== FUN_100121b6 @ 100121b6 ==== 
 * signature: undefined __cdecl FUN_100121b6(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100121b6-100121bf
 */

void __cdecl
FUN_100121b6(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100121c0 @ 100121c0 ==== 
 * signature: undefined FUN_100121c0(void)
 * body: 100121c0-100121c7
 */

void FUN_100121c0(void)

{
  HANDLE hObject;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *extraout_ECX = &PTR_FUN_100157b4;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  hObject = (HANDLE)extraout_ECX[10];
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  if (hObject != (HANDLE)0x0) {
    CloseHandle(hObject);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_100138f5();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_100121c8 @ 100121c8 ==== 
 * signature: LPVOID __thiscall FUN_100121c8(void * this, byte param_1)
 * body: 100121c8-100121e5
 */

LPVOID __thiscall FUN_100121c8(void *this,byte param_1)

{
  FUN_1001222d();
  if ((param_1 & 1) != 0) {
    FUN_1000adf8(this);
  }
  return this;
}



/* ==== FUN_100121e6 @ 100121e6 ==== 
 * signature: undefined4 __fastcall FUN_100121e6(int param_1)
 * body: 100121e6-10012226
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_100121e6(int param_1)

{
  if (DAT_1001972c != 0) {
    if (*(int *)(param_1 + 0x78) == 0) {
      *(int *)(param_1 + 0x78) = DAT_1001972c;
    }
    DAT_1001972c = 0;
  }
  if (*(int **)(param_1 + 0x78) == (int *)0x0) {
    _DAT_10019728 = 0;
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x78) + 0x14))(0);
  }
  return 1;
}



/* ==== FUN_10012227 @ 10012227 ==== 
 * signature: undefined4 __stdcall FUN_10012227(void)
 * body: 10012227-1001222c
 */

undefined4 FUN_10012227(void)

{
  return 1;
}



/* ==== FUN_1001222d @ 1001222d ==== 
 * signature: undefined __stdcall FUN_1001222d(void)
 * body: 1001222d-10012330
 */

void FUN_1001222d(void)

{
  ATOM AVar1;
  int *piVar2;
  HGLOBAL pvVar3;
  int iVar4;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_100151a4;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if ((int *)extraout_ECX[0x1e] != (int *)0x0) {
    (**(code **)(*(int *)extraout_ECX[0x1e] + 4))(1);
  }
  piVar2 = *(int **)(*(int *)(unaff_EBP + -0x10) + 0xa0);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x14))(1);
  }
  iVar4 = FUN_10011bf8();
  if (*(char *)(iVar4 + 0x14) == '\0') {
    if (DAT_10019730 != (int *)0x0) {
      (**(code **)(*DAT_10019730 + 4))(1);
      DAT_10019730 = (int *)0x0;
    }
    if (DAT_1001972c != (int *)0x0) {
      (**(code **)(*DAT_1001972c + 4))(1);
      DAT_1001972c = (int *)0x0;
    }
  }
  pvVar3 = *(HGLOBAL *)(*(int *)(unaff_EBP + -0x10) + 0x8c);
  if (pvVar3 != (HGLOBAL)0x0) {
    FUN_10010cca(pvVar3);
  }
  pvVar3 = *(HGLOBAL *)(*(int *)(unaff_EBP + -0x10) + 0x90);
  if (pvVar3 != (HGLOBAL)0x0) {
    FUN_10010cca(pvVar3);
  }
  AVar1 = *(ATOM *)(*(int *)(unaff_EBP + -0x10) + 0xa8);
  if (AVar1 != 0) {
    GlobalDeleteAtom(AVar1);
  }
  AVar1 = *(ATOM *)(*(int *)(unaff_EBP + -0x10) + 0xaa);
  if (AVar1 != 0) {
    GlobalDeleteAtom(AVar1);
  }
  piVar2 = *(int **)(*(int *)(unaff_EBP + -0x10) + 0xa4);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))(1);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1001233b();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_10012331 @ 10012331 ==== 
 * signature: undefined __cdecl FUN_10012331(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10012331-1001233a
 */

void __cdecl
FUN_10012331(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1001233b @ 1001233b ==== 
 * signature: undefined __stdcall FUN_1001233b(void)
 * body: 1001233b-10012342
 */

void FUN_1001233b(void)

{
  FUN_100138a7();
  return;
}



/* ==== CWinApp::SaveStdProfileSettings @ 10012343 ==== 
 * signature: void __thiscall SaveStdProfileSettings(CWinApp * this)
 * body: 10012343-1001237e
 * note: Library Function - Single Match  protected: void __thiscall CWinApp::SaveStdProfileSettings(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CWinApp::SaveStdProfileSettings(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWinApp::SaveStdProfileSettings(CWinApp *this)

{
  int iVar1;
  
  if (*(int **)(this + 0xa0) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xa0) + 0x10))();
  }
  if (*(int *)(this + 0xac) != 0) {
    iVar1 = FUN_10011bf8();
    WriteProfileInt(this,"Settings","PreviewPages",*(int *)(*(int *)(iVar1 + 4) + 0xac));
  }
  return;
}



/* ==== CWinApp::ExitInstance @ 1001237f ==== 
 * signature: int __thiscall ExitInstance(CWinApp * this)
 * body: 1001237f-100123a4
 * note: Library Function - Single Match  public: virtual int __thiscall CWinApp::ExitInstance(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual int __thiscall CWinApp::ExitInstance(void)
   
   Library: Visual Studio 1998 Release */

int __thiscall CWinApp::ExitInstance(CWinApp *this)

{
  int iVar1;
  
  iVar1 = FUN_10011bf8();
  if (*(char *)(iVar1 + 0x14) == '\0') {
    SaveStdProfileSettings(this);
  }
  if (*(code **)(this + 0xb4) != (code *)0x0) {
    (**(code **)(this + 0xb4))();
  }
  return *(int *)(this + 0x38);
}



/* ==== thunk_FUN_100123aa @ 100123a5 ==== 
 * signature: undefined __stdcall thunk_FUN_100123aa(void)
 * body: 100123a5-100123a9
 * thunk to: FUN_100123aa
 */

void thunk_FUN_100123aa(void)

{
  FUN_1000aeae(&DAT_1001ce38,0x10019738);
  return;
}



/* ==== FUN_100123aa @ 100123aa ==== 
 * signature: undefined __stdcall FUN_100123aa(void)
 * body: 100123aa-100123b9
 */

void FUN_100123aa(void)

{
  FUN_1000aeae(&DAT_1001ce38,0x10019738);
  return;
}



/* ==== FUN_100123ba @ 100123ba ==== 
 * signature: undefined * * __stdcall FUN_100123ba(void)
 * body: 100123ba-100123bf
 */

undefined ** FUN_100123ba(void)

{
  return &PTR_s_CWinApp_10019738;
}



/* ==== FUN_100123c0 @ 100123c0 ==== 
 * signature: undefined __stdcall FUN_100123c0(void)
 * body: 100123c0-100123c9
 */

void FUN_100123c0(void)

{
  FUN_100123ca();
  FUN_100123cb();
  return;
}



/* ==== FUN_100123ca @ 100123ca ==== 
 * signature: undefined __stdcall FUN_100123ca(void)
 * body: 100123ca-100123ca
 */

void FUN_100123ca(void)

{
  return;
}



/* ==== FUN_100123cb @ 100123cb ==== 
 * signature: undefined __stdcall FUN_100123cb(void)
 * body: 100123cb-100123d8
 */

void FUN_100123cb(void)

{
  FUN_10004f20(FUN_100123d9);
  return;
}



/* ==== FUN_100123d9 @ 100123d9 ==== 
 * signature: undefined __stdcall FUN_100123d9(void)
 * body: 100123d9-100123fb
 */

void FUN_100123d9(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10012406();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_100123fc @ 100123fc ==== 
 * signature: undefined __cdecl FUN_100123fc(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100123fc-10012405
 */

void __cdecl
FUN_100123fc(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10012406 @ 10012406 ==== 
 * signature: undefined __stdcall FUN_10012406(void)
 * body: 10012406-1001240f
 */

void FUN_10012406(void)

{
  FUN_10012d3e((int *)&DAT_1001ce3c);
  return;
}



/* ==== thunk_FUN_10012415 @ 10012410 ==== 
 * signature: undefined __stdcall thunk_FUN_10012415(void)
 * body: 10012410-10012414
 * thunk to: FUN_10012415
 */

void thunk_FUN_10012415(void)

{
  FUN_1000aeae(&DAT_1001ce40,0x100197a8);
  return;
}



/* ==== FUN_10012415 @ 10012415 ==== 
 * signature: undefined __stdcall FUN_10012415(void)
 * body: 10012415-10012424
 */

void FUN_10012415(void)

{
  FUN_1000aeae(&DAT_1001ce40,0x100197a8);
  return;
}



/* ==== FUN_10012425 @ 10012425 ==== 
 * signature: undefined * * __stdcall FUN_10012425(void)
 * body: 10012425-1001242a
 */

undefined ** FUN_10012425(void)

{
  return &PTR_s_CDialog_100197a8;
}



/* ==== FUN_1001242b @ 1001242b ==== 
 * signature: undefined __stdcall FUN_1001242b(void)
 * body: 1001242b-1001250a
 */

void FUN_1001242b(void)

{
  byte bVar1;
  ushort uVar2;
  LONG LVar3;
  undefined1 *puVar4;
  int iVar5;
  int nWidth;
  int nHeight;
  undefined1 local_8c [128];
  byte *local_c;
  int local_8;
  
  LVar3 = GetMenuCheckMarkDimensions();
  nWidth = (int)(short)LVar3;
  nHeight = (int)(short)((uint)LVar3 >> 0x10);
  if (0x20 < nWidth) {
    nWidth = 0x20;
  }
  iVar5 = nWidth + 0xf >> 4;
  local_8 = ((nWidth + -4) / 2 + iVar5 * 0x10) - nWidth;
  if (0xc < local_8) {
    local_8 = 0xc;
  }
  if (0x20 < nHeight) {
    nHeight = 0x20;
  }
  _memset(local_8c,0xff,0x80);
  bVar1 = (byte)local_8;
  local_c = &DAT_100154f0;
  local_8 = 5;
  puVar4 = local_8c + (nHeight + -6 >> 1) * iVar5 * 2;
  do {
    uVar2 = ~((ushort)*local_c << (bVar1 & 0x1f));
    local_c = local_c + 1;
    *puVar4 = (char)(uVar2 >> 8);
    puVar4[1] = (char)uVar2;
    local_8 = local_8 + -1;
    puVar4 = puVar4 + iVar5 * 2;
  } while (local_8 != 0);
  DAT_1001d114 = CreateBitmap(nWidth,nHeight,1,1,local_8c);
  if (DAT_1001d114 == (HBITMAP)0x0) {
    DAT_1001d114 = LoadBitmapA((HINSTANCE)0x0,(LPCSTR)0x7fe3);
  }
  return;
}



/* ==== thunk_FUN_10012510 @ 1001250b ==== 
 * signature: undefined __stdcall thunk_FUN_10012510(void)
 * body: 1001250b-1001250f
 * thunk to: FUN_10012510
 */

void thunk_FUN_10012510(void)

{
  FUN_1000aeae(&DAT_1001ce44,0x100197e0);
  return;
}



/* ==== FUN_10012510 @ 10012510 ==== 
 * signature: undefined __stdcall FUN_10012510(void)
 * body: 10012510-1001251f
 */

void FUN_10012510(void)

{
  FUN_1000aeae(&DAT_1001ce44,0x100197e0);
  return;
}



/* ==== FUN_10012520 @ 10012520 ==== 
 * signature: undefined * * __stdcall FUN_10012520(void)
 * body: 10012520-10012525
 */

undefined ** FUN_10012520(void)

{
  return &PTR_s_CCmdTarget_100197e0;
}



/* ==== thunk_FUN_1001252b @ 10012526 ==== 
 * signature: undefined __stdcall thunk_FUN_1001252b(void)
 * body: 10012526-1001252a
 * thunk to: FUN_1001252b
 */

void thunk_FUN_1001252b(void)

{
  FUN_1000aeae(&DAT_1001ce48,0x100197f8);
  return;
}



/* ==== FUN_1001252b @ 1001252b ==== 
 * signature: undefined __stdcall FUN_1001252b(void)
 * body: 1001252b-1001253a
 */

void FUN_1001252b(void)

{
  FUN_1000aeae(&DAT_1001ce48,0x100197f8);
  return;
}



/* ==== FUN_1001253b @ 1001253b ==== 
 * signature: undefined * * __stdcall FUN_1001253b(void)
 * body: 1001253b-10012540
 */

undefined ** FUN_1001253b(void)

{
  return &PTR_s_CStatic_100197f8;
}



/* ==== thunk_FUN_10012546 @ 10012541 ==== 
 * signature: undefined __stdcall thunk_FUN_10012546(void)
 * body: 10012541-10012545
 * thunk to: FUN_10012546
 */

void thunk_FUN_10012546(void)

{
  FUN_1000aeae(&DAT_1001ce5c,0x10019810);
  return;
}



/* ==== FUN_10012546 @ 10012546 ==== 
 * signature: undefined __stdcall FUN_10012546(void)
 * body: 10012546-10012555
 */

void FUN_10012546(void)

{
  FUN_1000aeae(&DAT_1001ce5c,0x10019810);
  return;
}



/* ==== FUN_10012556 @ 10012556 ==== 
 * signature: undefined * * __stdcall FUN_10012556(void)
 * body: 10012556-1001255b
 */

undefined ** FUN_10012556(void)

{
  return &PTR_s_CButton_10019810;
}



/* ==== thunk_FUN_10012561 @ 1001255c ==== 
 * signature: undefined __stdcall thunk_FUN_10012561(void)
 * body: 1001255c-10012560
 * thunk to: FUN_10012561
 */

void thunk_FUN_10012561(void)

{
  FUN_1000aeae(&DAT_1001ce50,0x10019828);
  return;
}



/* ==== FUN_10012561 @ 10012561 ==== 
 * signature: undefined __stdcall FUN_10012561(void)
 * body: 10012561-10012570
 */

void FUN_10012561(void)

{
  FUN_1000aeae(&DAT_1001ce50,0x10019828);
  return;
}



/* ==== thunk_FUN_10012576 @ 10012571 ==== 
 * signature: undefined __stdcall thunk_FUN_10012576(void)
 * body: 10012571-10012575
 * thunk to: FUN_10012576
 */

void thunk_FUN_10012576(void)

{
  FUN_1000aeae(&DAT_1001ce58,0x10019840);
  return;
}



/* ==== FUN_10012576 @ 10012576 ==== 
 * signature: undefined __stdcall FUN_10012576(void)
 * body: 10012576-10012585
 */

void FUN_10012576(void)

{
  FUN_1000aeae(&DAT_1001ce58,0x10019840);
  return;
}



/* ==== thunk_FUN_1001258b @ 10012586 ==== 
 * signature: undefined __stdcall thunk_FUN_1001258b(void)
 * body: 10012586-1001258a
 * thunk to: FUN_1001258b
 */

void thunk_FUN_1001258b(void)

{
  FUN_1000aeae(&DAT_1001ce54,0x10019858);
  return;
}



/* ==== FUN_1001258b @ 1001258b ==== 
 * signature: undefined __stdcall FUN_1001258b(void)
 * body: 1001258b-1001259a
 */

void FUN_1001258b(void)

{
  FUN_1000aeae(&DAT_1001ce54,0x10019858);
  return;
}



/* ==== thunk_FUN_100125a0 @ 1001259b ==== 
 * signature: undefined __stdcall thunk_FUN_100125a0(void)
 * body: 1001259b-1001259f
 * thunk to: FUN_100125a0
 */

void thunk_FUN_100125a0(void)

{
  FUN_1000aeae(&DAT_1001ce4c,0x10019870);
  return;
}



/* ==== FUN_100125a0 @ 100125a0 ==== 
 * signature: undefined __stdcall FUN_100125a0(void)
 * body: 100125a0-100125af
 */

void FUN_100125a0(void)

{
  FUN_1000aeae(&DAT_1001ce4c,0x10019870);
  return;
}



/* ==== FUN_100125b0 @ 100125b0 ==== 
 * signature: undefined __thiscall FUN_100125b0(void * this, int param_1)
 * body: 100125b0-100125c2
 */

void __thiscall FUN_100125b0(void *this,int param_1)

{
  *(undefined4 *)(*(int *)((int)this + 4) + param_1) = *(undefined4 *)this;
  *(int *)this = param_1;
  return;
}



/* ==== FUN_100125c3 @ 100125c3 ==== 
 * signature: undefined4 __thiscall FUN_100125c3(void * this, int param_1)
 * body: 100125c3-1001260f
 */

undefined4 __thiscall FUN_100125c3(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)this;
  if (iVar2 == 0) {
    return 0;
  }
  if (param_1 == iVar2) {
    *(undefined4 *)this = *(undefined4 *)(*(int *)((int)this + 4) + param_1);
  }
  else {
    if (iVar2 == 0) {
      return 0;
    }
    do {
      iVar1 = *(int *)(*(int *)((int)this + 4) + iVar2);
      if (param_1 == iVar1) break;
      iVar2 = iVar1;
    } while (iVar1 != 0);
    if (iVar2 == 0) {
      return 0;
    }
    *(undefined4 *)(*(int *)((int)this + 4) + iVar2) =
         *(undefined4 *)(*(int *)((int)this + 4) + param_1);
  }
  return 1;
}



/* ==== CNoTrackObject::operator_new @ 10012610 ==== 
 * signature: void * __stdcall operator_new(uint param_1)
 * body: 10012610-1001262d
 * note: Library Function - Single Match  public: static void * __stdcall CNoTrackObject::operator new(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static void * __stdcall CNoTrackObject::operator new(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * CNoTrackObject::operator_new(uint param_1)

{
  HLOCAL pvVar1;
  
  pvVar1 = LocalAlloc(0x40,param_1);
  if (pvVar1 == (HLOCAL)0x0) {
    FUN_1000a53e();
  }
  return pvVar1;
}



/* ==== CNoTrackObject::operator_delete @ 1001262e ==== 
 * signature: void __stdcall operator_delete(void * param_1)
 * body: 1001262e-1001263f
 * note: Library Function - Single Match  public: static void __stdcall CNoTrackObject::operator delete(void *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static void __stdcall CNoTrackObject::operator delete(void *)
   
   Library: Visual Studio 1998 Release */

void CNoTrackObject::operator_delete(void *param_1)

{
  if (param_1 != (void *)0x0) {
    LocalFree(param_1);
  }
  return;
}



/* ==== FUN_10012640 @ 10012640 ==== 
 * signature: DWORD * __thiscall FUN_10012640(void * this, int param_1)
 * body: 10012640-10012691
 */

DWORD * __thiscall FUN_10012640(void *this,int param_1)

{
  DWORD DVar1;
  
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 0x1c) = 4;
  *(undefined4 *)((int)this + 0xc) = 1;
  if (param_1 == 0) {
    *(undefined4 *)this = 0xffffffff;
  }
  else {
    DVar1 = TlsAlloc();
    *(DWORD *)this = DVar1;
    if (DVar1 == 0xffffffff) {
      FUN_1000a53e();
    }
  }
  InitializeCriticalSection((LPCRITICAL_SECTION)((int)this + 0x20));
  return this;
}



/* ==== FUN_10012692 @ 10012692 ==== 
 * signature: undefined __fastcall FUN_10012692(DWORD * param_1)
 * body: 10012692-100126ce
 */

void __fastcall FUN_10012692(DWORD *param_1)

{
  HGLOBAL hMem;
  
  if (*param_1 != 0xffffffff) {
    TlsFree(*param_1);
  }
  if ((LPCVOID)param_1[5] != (LPCVOID)0x0) {
    hMem = GlobalHandle((LPCVOID)param_1[5]);
    GlobalUnlock(hMem);
    GlobalFree(hMem);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
  return;
}



/* ==== FUN_100126cf @ 100126cf ==== 
 * signature: int __fastcall FUN_100126cf(int param_1)
 * body: 100126cf-100127d3
 */

int __fastcall FUN_100126cf(int param_1)

{
  byte *pbVar1;
  HGLOBAL pvVar2;
  HGLOBAL hMem;
  LPVOID pvVar3;
  int iVar4;
  int iVar5;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
  iVar4 = *(int *)(param_1 + 8);
  iVar5 = *(int *)(param_1 + 0xc);
  if ((iVar4 <= iVar5) || ((*(byte *)(*(int *)(param_1 + 0x14) + iVar5 * 8) & 1) != 0)) {
    iVar5 = 1;
    if (1 < iVar4) {
      pbVar1 = *(byte **)(param_1 + 0x14);
      do {
        pbVar1 = pbVar1 + 8;
        if ((*pbVar1 & 1) == 0) break;
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar4);
      if (iVar5 < iVar4) goto LAB_100127ab;
    }
    iVar4 = iVar4 + 0x20;
    if (*(LPCVOID *)(param_1 + 0x14) == (LPCVOID)0x0) {
      pvVar2 = GlobalAlloc(0x2002,iVar4 * 8);
    }
    else {
      pvVar2 = GlobalHandle(*(LPCVOID *)(param_1 + 0x14));
      GlobalUnlock(pvVar2);
      pvVar2 = GlobalReAlloc(pvVar2,iVar4 * 8,0x2002);
    }
    if (pvVar2 == (HGLOBAL)0x0) {
      hMem = GlobalHandle(*(LPCVOID *)(param_1 + 0x14));
      GlobalLock(hMem);
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
      FUN_1000a53e();
    }
    pvVar3 = GlobalLock(pvVar2);
    _memset((void *)((int)pvVar3 + *(int *)(param_1 + 8) * 8),0,(iVar4 - *(int *)(param_1 + 8)) * 8)
    ;
    *(int *)(param_1 + 8) = iVar4;
    *(LPVOID *)(param_1 + 0x14) = pvVar3;
  }
LAB_100127ab:
  if (*(int *)(param_1 + 0x10) <= iVar5) {
    *(int *)(param_1 + 0x10) = iVar5 + 1;
  }
  pbVar1 = (byte *)(*(int *)(param_1 + 0x14) + iVar5 * 8);
  *pbVar1 = *pbVar1 | 1;
  *(int *)(param_1 + 0xc) = iVar5 + 1;
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
  return iVar5;
}



/* ==== FUN_100127d4 @ 100127d4 ==== 
 * signature: undefined __thiscall FUN_100127d4(void * this, int param_1)
 * body: 100127d4-10012829
 */

void __thiscall FUN_100127d4(void *this,int param_1)

{
  byte *pbVar1;
  int iVar2;
  undefined4 *puVar3;
  
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x20));
  for (iVar2 = *(int *)((int)this + 0x18); iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
    if (param_1 < *(int *)(iVar2 + 8)) {
      puVar3 = *(undefined4 **)(*(int *)(iVar2 + 0xc) + param_1 * 4);
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)(1);
      }
      *(undefined4 *)(*(int *)(iVar2 + 0xc) + param_1 * 4) = 0;
    }
  }
  pbVar1 = (byte *)(*(int *)((int)this + 0x14) + param_1 * 8);
  *pbVar1 = *pbVar1 & 0xfe;
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x20));
  return;
}



/* ==== FUN_1001282a @ 1001282a ==== 
 * signature: undefined4 __thiscall FUN_1001282a(void * this, int param_1)
 * body: 1001282a-10012877
 */

undefined4 __thiscall FUN_1001282a(void *this,int param_1)

{
  LPVOID pvVar1;
  undefined4 uVar2;
  
  if (*(DWORD *)this == 0xffffffff) {
    EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x20));
    pvVar1 = *(LPVOID *)((int)this + 4);
  }
  else {
    pvVar1 = TlsGetValue(*(DWORD *)this);
  }
  if ((pvVar1 == (LPVOID)0x0) || (*(int *)((int)pvVar1 + 8) <= param_1)) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)((int)pvVar1 + 0xc) + param_1 * 4);
  }
  if (*(int *)this == -1) {
    LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x20));
  }
  return uVar2;
}



/* ==== FUN_10012878 @ 10012878 ==== 
 * signature: undefined __stdcall FUN_10012878(void)
 * body: 10012878-100128f5;100128fe-1001294f;10012963-100129f0
 */

void FUN_10012878(void)

{
  DWORD *pDVar1;
  undefined4 *lpTlsValue;
  HLOCAL pvVar2;
  DWORD *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  if (*extraout_ECX == 0xffffffff) {
    EnterCriticalSection((LPCRITICAL_SECTION)(extraout_ECX + 8));
    lpTlsValue = (undefined4 *)extraout_ECX[1];
  }
  else {
    lpTlsValue = TlsGetValue(*extraout_ECX);
  }
  if ((lpTlsValue == (undefined4 *)0x0) || ((int)lpTlsValue[2] <= *(int *)(unaff_EBP + 8))) {
    if (*(int *)(unaff_EBP + 0xc) == 0) goto LAB_100129d0;
    if (lpTlsValue == (undefined4 *)0x0) {
      lpTlsValue = CNoTrackObject::operator_new(0x10);
      *(undefined4 **)(unaff_EBP + -0x10) = lpTlsValue;
      *(undefined4 *)(unaff_EBP + -4) = 0;
      if (lpTlsValue == (undefined4 *)0x0) {
        lpTlsValue = (undefined4 *)0x0;
      }
      else {
        *lpTlsValue = &PTR_FUN_10014ae4;
        *(undefined1 *)(unaff_EBP + -4) = 1;
        *(undefined1 *)(unaff_EBP + -4) = 0;
        *lpTlsValue = &PTR_FUN_10015734;
      }
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      lpTlsValue[2] = 0;
      lpTlsValue[3] = 0;
      if (*extraout_ECX == 0xffffffff) {
        EnterCriticalSection((LPCRITICAL_SECTION)(extraout_ECX + 8));
      }
      FUN_100125b0(extraout_ECX + 6,(int)lpTlsValue);
      if (*extraout_ECX == 0xffffffff) {
        LeaveCriticalSection((LPCRITICAL_SECTION)(extraout_ECX + 8));
      }
    }
    pDVar1 = extraout_ECX + 4;
    if ((HLOCAL)lpTlsValue[3] == (HLOCAL)0x0) {
      pvVar2 = LocalAlloc(0,*pDVar1 << 2);
    }
    else {
      pvVar2 = LocalReAlloc((HLOCAL)lpTlsValue[3],*pDVar1 << 2,2);
    }
    lpTlsValue[3] = pvVar2;
    if (lpTlsValue[3] == 0) {
      if (*extraout_ECX == 0xffffffff) {
        LeaveCriticalSection((LPCRITICAL_SECTION)(extraout_ECX + 8));
      }
      FUN_1000a53e();
    }
    _memset((void *)(lpTlsValue[2] * 4 + lpTlsValue[3]),0,(*pDVar1 - lpTlsValue[2]) * 4);
    lpTlsValue[2] = *pDVar1;
    if (*extraout_ECX == 0xffffffff) {
      extraout_ECX[1] = (DWORD)lpTlsValue;
    }
    else {
      TlsSetValue(*extraout_ECX,lpTlsValue);
    }
  }
  *(undefined4 *)(lpTlsValue[3] + *(int *)(unaff_EBP + 8) * 4) = *(undefined4 *)(unaff_EBP + 0xc);
LAB_100129d0:
  if (*extraout_ECX == 0xffffffff) {
    LeaveCriticalSection((LPCRITICAL_SECTION)(extraout_ECX + 8));
  }
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_100128f6 @ 100128f6 ==== 
 * signature: undefined FUN_100128f6(void)
 * body: 100128f6-100128fd
 */

void FUN_100128f6(void)

{
  int unaff_EBP;
  
  **(undefined4 **)(unaff_EBP + -0x10) = &PTR_FUN_10014ae4;
  return;
}



/* ==== FUN_10012950 @ 10012950 ==== 
 * signature: undefined __cdecl FUN_10012950(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10012950-10012959
 */

void __cdecl
FUN_10012950(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1001295a @ 1001295a ==== 
 * signature: undefined FUN_1001295a(void)
 * body: 1001295a-10012962
 */

void FUN_1001295a(void)

{
  int unaff_EBP;
  
  CNoTrackObject::operator_delete(*(void **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_100129f1 @ 100129f1 ==== 
 * signature: undefined4 __stdcall FUN_100129f1(void)
 * body: 100129f1-10012a2d
 */

undefined4 FUN_100129f1(void)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10012a38();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    CNoTrackObject::operator_delete(*(void **)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_10012a2e @ 10012a2e ==== 
 * signature: undefined __cdecl FUN_10012a2e(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10012a2e-10012a37
 */

void __cdecl
FUN_10012a2e(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10012a38 @ 10012a38 ==== 
 * signature: undefined __stdcall FUN_10012a38(void)
 * body: 10012a38-10012a3f
 */

void FUN_10012a38(void)

{
  int unaff_EBP;
  
  FUN_10003f84(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_10012a40 @ 10012a40 ==== 
 * signature: undefined __thiscall FUN_10012a40(void * this, undefined4 param_1)
 * body: 10012a40-10012a8a
 */

void __thiscall FUN_10012a40(void *this,undefined4 param_1)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x20));
  iVar2 = 1;
  if (1 < *(int *)((int)this + 0x10)) {
    iVar3 = 8;
    do {
      pbVar1 = (byte *)(*(int *)((int)this + 0x14) + iVar3);
      if ((*(int *)(pbVar1 + 4) == 0) && ((*pbVar1 & 1) != 0)) {
        *(undefined4 *)(pbVar1 + 4) = param_1;
      }
      iVar3 = iVar3 + 8;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)((int)this + 0x10));
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x20));
  return;
}



/* ==== FUN_10012a8b @ 10012a8b ==== 
 * signature: undefined __thiscall FUN_10012a8b(void * this, int param_1)
 * body: 10012a8b-10012b7f
 */

void __thiscall FUN_10012a8b(void *this,int param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_10;
  int local_c;
  
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x20));
  if (*(DWORD *)this == 0xffffffff) {
    puVar2 = *(undefined4 **)((int)this + 4);
  }
  else {
    puVar2 = TlsGetValue(*(DWORD *)this);
  }
  if (puVar2 != (undefined4 *)0x0) {
    bVar1 = true;
    local_c = 1;
    if (1 < (int)puVar2[2]) {
      local_10 = 8;
      iVar3 = 4;
      do {
        if ((param_1 == 0) || (*(int *)(*(int *)((int)this + 0x14) + 4 + local_10) == param_1)) {
          if (*(undefined4 **)(puVar2[3] + iVar3) != (undefined4 *)0x0) {
            (**(code **)**(undefined4 **)(puVar2[3] + iVar3))(1);
          }
          *(undefined4 *)(puVar2[3] + iVar3) = 0;
        }
        else if (*(int *)(puVar2[3] + iVar3) != 0) {
          bVar1 = false;
        }
        iVar3 = iVar3 + 4;
        local_c = local_c + 1;
        local_10 = local_10 + 8;
      } while (local_c < (int)puVar2[2]);
    }
    if (bVar1) {
      FUN_100125c3((void *)((int)this + 0x18),(int)puVar2);
      LocalFree((HLOCAL)puVar2[3]);
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(1);
      }
      if (*(DWORD *)this == 0xffffffff) {
        *(undefined4 *)((int)this + 4) = 0;
      }
      else {
        TlsSetValue(*(DWORD *)this,(LPVOID)0x0);
      }
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x20));
  return;
}



/* ==== FUN_10012b80 @ 10012b80 ==== 
 * signature: int __thiscall FUN_10012b80(void * this, undefined * param_1)
 * body: 10012b80-10012c00
 */

/* WARNING: Removing unreachable block (ram,0x10012ba9) */

int __thiscall FUN_10012b80(void *this,undefined *param_1)

{
  int iVar1;
  LPVOID pvVar2;
  
  if (*(int *)this == 0) {
    if (DAT_1001ce60 == (DWORD *)0x0) {
      DAT_1001ce60 = FUN_10012640(&DAT_1001ce68,1);
    }
    iVar1 = FUN_100126cf((int)DAT_1001ce60);
    *(int *)this = iVar1;
  }
  iVar1 = *(int *)this;
  pvVar2 = TlsGetValue(*DAT_1001ce60);
  if ((pvVar2 == (LPVOID)0x0) || (*(int *)((int)pvVar2 + 8) <= iVar1)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)((int)pvVar2 + 0xc) + iVar1 * 4);
  }
  if (iVar1 == 0) {
    iVar1 = (*(code *)param_1)();
    FUN_10012878();
  }
  return iVar1;
}



/* ==== FUN_10012c01 @ 10012c01 ==== 
 * signature: undefined __fastcall FUN_10012c01(int * param_1)
 * body: 10012c01-10012c26
 */

void __fastcall FUN_10012c01(int *param_1)

{
  if ((*param_1 != 0) && (DAT_1001ce60 != (void *)0x0)) {
    FUN_100127d4(DAT_1001ce60,*param_1);
  }
  *param_1 = 0;
  return;
}



/* ==== FUN_10012c27 @ 10012c27 ==== 
 * signature: undefined4 __stdcall FUN_10012c27(void)
 * body: 10012c27-10012cf5
 */

/* WARNING: Removing unreachable block (ram,0x10012c73) */

undefined4 FUN_10012c27(void)

{
  DWORD DVar1;
  int iVar2;
  undefined4 uVar3;
  int *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  bool bVar4;
  
  FUN_10004bd8();
  bVar4 = DAT_1001ce64 == (DWORD *)0x0;
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffe8;
  if (bVar4) {
    DVar1 = GetVersion();
    if (((DVar1 & 0x80000000) == 0) || (iVar2 = 1, 3 < (byte)DVar1)) {
      iVar2 = 0;
    }
    DAT_1001ce64 = FUN_10012640(&DAT_1001cea0,iVar2);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(DAT_1001ce64 + 8));
  if (*extraout_ECX == 0) {
    iVar2 = FUN_100126cf((int)DAT_1001ce64);
    *extraout_ECX = iVar2;
  }
  iVar2 = FUN_1001282a(DAT_1001ce64,*extraout_ECX);
  *(int *)(unaff_EBP + -0x14) = iVar2;
  if (iVar2 == 0) {
    uVar3 = (**(code **)(unaff_EBP + 8))();
    *(undefined4 *)(unaff_EBP + -0x14) = uVar3;
    FUN_10012878();
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(DAT_1001ce64 + 8));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar3 = *(undefined4 *)(unaff_EBP + -0x14);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar3;
}



/* ==== FUN_10012cf6 @ 10012cf6 ==== 
 * signature: undefined FUN_10012cf6(void)
 * body: 10012cf6-10012d13
 */

undefined4 FUN_10012cf6(void)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(DAT_1001ce64 + 0x20));
  __CxxThrowException_8(0,0);
  return 0x10012cd9;
}



/* ==== FUN_10012d14 @ 10012d14 ==== 
 * signature: undefined __cdecl FUN_10012d14(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10012d14-10012d1d
 */

void __cdecl
FUN_10012d14(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10012d1e @ 10012d1e ==== 
 * signature: undefined4 __fastcall FUN_10012d1e(int * param_1)
 * body: 10012d1e-10012d3d
 */

undefined4 __fastcall FUN_10012d1e(int *param_1)

{
  undefined4 uVar1;
  
  if ((*param_1 == 0) || (DAT_1001ce64 == (void *)0x0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_1001282a(DAT_1001ce64,*param_1);
  }
  return uVar1;
}



/* ==== FUN_10012d3e @ 10012d3e ==== 
 * signature: undefined __fastcall FUN_10012d3e(int * param_1)
 * body: 10012d3e-10012d63
 */

void __fastcall FUN_10012d3e(int *param_1)

{
  if ((*param_1 != 0) && (DAT_1001ce64 != (void *)0x0)) {
    FUN_100127d4(DAT_1001ce64,*param_1);
  }
  *param_1 = 0;
  return;
}



/* ==== FUN_10012d64 @ 10012d64 ==== 
 * signature: undefined __stdcall FUN_10012d64(undefined4 param_1)
 * body: 10012d64-10012d8c
 */

void FUN_10012d64(undefined4 param_1)

{
  if (DAT_1001ce60 != (void *)0x0) {
    FUN_10012a40(DAT_1001ce60,param_1);
  }
  if (DAT_1001ce64 != (void *)0x0) {
    FUN_10012a40(DAT_1001ce64,param_1);
  }
  return;
}



/* ==== FUN_10012d8d @ 10012d8d ==== 
 * signature: undefined __stdcall FUN_10012d8d(int param_1)
 * body: 10012d8d-10012db5
 */

void FUN_10012d8d(int param_1)

{
  if (DAT_1001ce60 != (void *)0x0) {
    FUN_10012a8b(DAT_1001ce60,param_1);
  }
  if (DAT_1001ce64 != (void *)0x0) {
    FUN_10012a8b(DAT_1001ce64,param_1);
  }
  return;
}



/* ==== FUN_10012db6 @ 10012db6 ==== 
 * signature: undefined __stdcall FUN_10012db6(void)
 * body: 10012db6-10012dbc
 */

void FUN_10012db6(void)

{
  DAT_1001ced8 = DAT_1001ced8 + 1;
  return;
}



/* ==== FUN_10012dbd @ 10012dbd ==== 
 * signature: undefined __stdcall FUN_10012dbd(void)
 * body: 10012dbd-10012dfe
 */

void FUN_10012dbd(void)

{
  if ((DAT_1001ced8 == 0) || (DAT_1001ced8 = DAT_1001ced8 + -1, DAT_1001ced8 == 0)) {
    if (DAT_1001ce60 != (DWORD *)0x0) {
      FUN_10012692(DAT_1001ce60);
      DAT_1001ce60 = (DWORD *)0x0;
    }
    if (DAT_1001ce64 != (DWORD *)0x0) {
      FUN_10012692(DAT_1001ce64);
      DAT_1001ce64 = (DWORD *)0x0;
    }
  }
  return;
}



/* ==== FUN_10012dff @ 10012dff ==== 
 * signature: undefined4 __stdcall FUN_10012dff(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10012dff-10012e5b
 */

undefined4 FUN_10012dff(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  SetErrorMode(0x8001);
  iVar1 = FUN_10011bf8();
  *(undefined4 *)(iVar1 + 8) = param_1;
  *(undefined4 *)(iVar1 + 0xc) = param_1;
  iVar1 = FUN_10011bf8();
  iVar1 = *(int *)(iVar1 + 4);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x60) = param_1;
    *(undefined4 *)(iVar1 + 100) = param_2;
    *(undefined4 *)(iVar1 + 0x68) = param_3;
    *(undefined4 *)(iVar1 + 0x6c) = param_4;
    FUN_10012e8c(iVar1);
  }
  iVar1 = FUN_10011bf8();
  if (*(char *)(iVar1 + 0x14) == '\0') {
    FUN_1000f4a6();
  }
  return 1;
}



/* ==== FUN_10012e5c @ 10012e5c ==== 
 * signature: HGLOBAL __cdecl FUN_10012e5c(LPCSTR param_1)
 * body: 10012e5c-10012e8b
 */

HGLOBAL __cdecl FUN_10012e5c(LPCSTR param_1)

{
  int iVar1;
  HGLOBAL _Dst;
  
  iVar1 = lstrlenA(param_1);
  _Dst = GlobalAlloc(0x2000,iVar1 + 1U);
  FID_conflict__memcpy(_Dst,param_1,iVar1 + 1U);
  return _Dst;
}



/* ==== FUN_10012e8c @ 10012e8c ==== 
 * signature: undefined __fastcall FUN_10012e8c(int param_1)
 * body: 10012e8c-10013051
 */

void __fastcall FUN_10012e8c(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  HGLOBAL pvVar4;
  uint *puVar5;
  uint local_314 [64];
  uint local_214 [65];
  uint local_110 [65];
  int local_c;
  uchar *local_8;
  
  local_c = FUN_10011bf8();
  puVar1 = (undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(local_c + 8) = *puVar1;
  *(undefined4 *)(local_c + 0xc) = *puVar1;
  GetModuleFileNameA((HMODULE)*puVar1,(LPSTR)local_214,0x104);
  local_8 = __mbsrchr((uchar *)local_214,0x2e);
  *local_8 = '\0';
  iVar3 = FUN_10011bf8();
  if (*(char *)(iVar3 + 0x14) == '\0') {
    piVar2 = (int *)(param_1 + 0x80);
    AfxGetFileName((char *)local_214,(char *)local_110,0x104);
    if (*piVar2 == 0) {
      iVar3 = FUN_10005700(local_110);
      *piVar2 = iVar3;
    }
    if (*(int *)(param_1 + 0x70) != 0) goto LAB_10012fc1;
    iVar3 = AfxLoadString(0xe000,(char *)local_314,0x100);
    if (iVar3 == 0) {
      pvVar4 = (HGLOBAL)FUN_10005700((uint *)*piVar2);
    }
    else {
      pvVar4 = (HGLOBAL)FUN_10005700(local_314);
    }
  }
  else {
    piVar2 = (int *)(param_1 + 0x80);
    AfxGetFileName((char *)local_214,(char *)local_110,0x104);
    if (*piVar2 == 0) {
      pvVar4 = FUN_10012e5c((LPCSTR)local_110);
      *piVar2 = (int)pvVar4;
    }
    if (*(int *)(param_1 + 0x70) != 0) goto LAB_10012fc1;
    iVar3 = AfxLoadString(0xe000,(char *)local_314,0x100);
    if (iVar3 == 0) {
      puVar5 = (uint *)*piVar2;
    }
    else {
      puVar5 = local_314;
    }
    pvVar4 = FUN_10012e5c((LPCSTR)puVar5);
  }
  *(HGLOBAL *)(param_1 + 0x70) = pvVar4;
LAB_10012fc1:
  *(undefined4 *)(local_c + 0x10) = *(undefined4 *)(param_1 + 0x70);
  if (*(int *)(param_1 + 0x84) == 0) {
    lstrcpyA((LPSTR)local_8,".HLP");
    iVar3 = FUN_10011bf8();
    if (*(char *)(iVar3 + 0x14) == '\0') {
      pvVar4 = (HGLOBAL)FUN_10005700(local_214);
    }
    else {
      pvVar4 = FUN_10012e5c((LPCSTR)local_214);
    }
    *(int *)(param_1 + 0x84) = (int)pvVar4;
    *local_8 = '\0';
  }
  if (*(int *)(param_1 + 0x88) == 0) {
    lstrcatA((LPSTR)local_110,".INI");
    iVar3 = FUN_10011bf8();
    if (*(char *)(iVar3 + 0x14) == '\0') {
      pvVar4 = (HGLOBAL)FUN_10005700(local_110);
    }
    else {
      pvVar4 = FUN_10012e5c((LPCSTR)local_110);
    }
    *(int *)(param_1 + 0x88) = (int)pvVar4;
  }
  return;
}



/* ==== AfxGetFileName @ 10013052 ==== 
 * signature: uint __stdcall AfxGetFileName(char * param_1, char * param_2, uint param_3)
 * body: 10013052-100130ac
 * note: Library Function - Single Match  unsigned int __stdcall AfxGetFileName(char const *,char *,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    unsigned int __stdcall AfxGetFileName(char const *,char *,unsigned int)
   
   Library: Visual Studio 1998 Release */

uint AfxGetFileName(char *param_1,char *param_2,uint param_3)

{
  uchar uVar1;
  uchar *lpString2;
  int iVar2;
  uint uVar3;
  
  uVar1 = *param_1;
  lpString2 = (uchar *)param_1;
  while (uVar1 != '\0') {
    uVar1 = *param_1;
    if (((uVar1 == '\\') || (uVar1 == '/')) || (uVar1 == ':')) {
      lpString2 = __mbsinc((uchar *)param_1);
    }
    param_1 = (char *)__mbsinc((uchar *)param_1);
    uVar1 = *param_1;
  }
  if (param_2 == (char *)0x0) {
    iVar2 = lstrlenA((LPCSTR)lpString2);
    uVar3 = iVar2 + 1;
  }
  else {
    lstrcpynA(param_2,(LPCSTR)lpString2,param_3);
    uVar3 = 0;
  }
  return uVar3;
}



/* ==== AfxCriticalInit @ 100130ad ==== 
 * signature: int __stdcall AfxCriticalInit(void)
 * body: 100130ad-100130ed
 * note: Library Function - Single Match  int __stdcall AfxCriticalInit(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __stdcall AfxCriticalInit(void)
   
   Library: Visual Studio 1998 Release */

int AfxCriticalInit(void)

{
  DWORD DVar1;
  
  if (DAT_1001cee0 == 0) {
    DAT_1001cee0 = 1;
    DVar1 = GetVersion();
    if ((3 < (byte)DVar1) || (DAT_1001d038 = 1, (DVar1 & 0x80000000) == 0)) {
      DAT_1001d038 = 0;
    }
    if (DAT_1001d038 == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_1001d040);
    }
  }
  return DAT_1001cee0;
}



/* ==== FUN_100130ee @ 100130ee ==== 
 * signature: undefined __stdcall FUN_100130ee(void)
 * body: 100130ee-1001313b
 */

void FUN_100130ee(void)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  if ((DAT_1001cee0 != 0) && (DAT_1001cee0 = DAT_1001cee0 + -1, DAT_1001d038 == 0)) {
    lpCriticalSection = (LPCRITICAL_SECTION)&DAT_1001cee8;
    piVar1 = &DAT_1001d058;
    DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_1001d040);
    do {
      if (*piVar1 != 0) {
        DeleteCriticalSection(lpCriticalSection);
        *piVar1 = *piVar1 + -1;
      }
      lpCriticalSection = lpCriticalSection + 1;
      piVar1 = piVar1 + 1;
    } while (piVar1 < &DAT_1001d090);
  }
  return;
}



/* ==== AfxLockGlobals @ 1001313c ==== 
 * signature: void __stdcall AfxLockGlobals(int param_1)
 * body: 1001313c-100131a7
 * note: Library Function - Single Match  void __stdcall AfxLockGlobals(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall AfxLockGlobals(int)
   
   Library: Visual Studio 1998 Release */

void AfxLockGlobals(int param_1)

{
  int *piVar1;
  
  if (DAT_1001cee0 == 0) {
    AfxCriticalInit();
  }
  if (DAT_1001d038 == 0) {
    piVar1 = &DAT_1001d058 + param_1;
    if (*piVar1 == 0) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001d040);
      if (*piVar1 == 0) {
        InitializeCriticalSection((LPCRITICAL_SECTION)(&DAT_1001cee8 + param_1 * 0x18));
        *piVar1 = *piVar1 + 1;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001d040);
    }
    EnterCriticalSection((LPCRITICAL_SECTION)(&DAT_1001cee8 + param_1 * 0x18));
  }
  return;
}



/* ==== AfxUnlockGlobals @ 100131a8 ==== 
 * signature: void __stdcall AfxUnlockGlobals(int param_1)
 * body: 100131a8-100131c6
 * note: Library Function - Single Match  void __stdcall AfxUnlockGlobals(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall AfxUnlockGlobals(int)
   
   Library: Visual Studio 1998 Release */

void AfxUnlockGlobals(int param_1)

{
  if (DAT_1001d038 == 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_1001cee8 + param_1 * 0x18));
  }
  return;
}



/* ==== thunk_FUN_100131cc @ 100131c7 ==== 
 * signature: undefined __stdcall thunk_FUN_100131cc(void)
 * body: 100131c7-100131cb
 * thunk to: FUN_100131cc
 */

void thunk_FUN_100131cc(void)

{
  FUN_1000aeae(&DAT_1001d090,0x100198f8);
  return;
}



/* ==== FUN_100131cc @ 100131cc ==== 
 * signature: undefined __stdcall FUN_100131cc(void)
 * body: 100131cc-100131db
 */

void FUN_100131cc(void)

{
  FUN_1000aeae(&DAT_1001d090,0x100198f8);
  return;
}



/* ==== FUN_100131dc @ 100131dc ==== 
 * signature: undefined * * __stdcall FUN_100131dc(void)
 * body: 100131dc-100131e1
 */

undefined ** FUN_100131dc(void)

{
  return &PTR_s_CMapPtrToPtr_100198f8;
}



/* ==== thunk_FUN_100131e7 @ 100131e2 ==== 
 * signature: undefined __stdcall thunk_FUN_100131e7(void)
 * body: 100131e2-100131e6
 * thunk to: FUN_100131e7
 */

void thunk_FUN_100131e7(void)

{
  FUN_1000aeae(&DAT_1001d094,0x10019930);
  return;
}



/* ==== FUN_100131e7 @ 100131e7 ==== 
 * signature: undefined __stdcall FUN_100131e7(void)
 * body: 100131e7-100131f6
 */

void FUN_100131e7(void)

{
  FUN_1000aeae(&DAT_1001d094,0x10019930);
  return;
}



/* ==== FUN_100131f7 @ 100131f7 ==== 
 * signature: undefined * * __stdcall FUN_100131f7(void)
 * body: 100131f7-100131fc
 */

undefined ** FUN_100131f7(void)

{
  return &PTR_s_CPtrList_10019930;
}



/* ==== FUN_100131fd @ 100131fd ==== 
 * signature: LPVOID __thiscall FUN_100131fd(void * this, byte param_1)
 * body: 100131fd-1001321a
 */

LPVOID __thiscall FUN_100131fd(void *this,byte param_1)

{
  FUN_100138a7();
  if ((param_1 & 1) != 0) {
    FUN_1000adf8(this);
  }
  return this;
}



/* ==== CWinThread::CWinThread @ 1001321b ==== 
 * signature: undefined __thiscall CWinThread(CWinThread * this)
 * body: 1001321b-10013262
 * note: Library Function - Single Match  public: __thiscall CWinThread::CWinThread(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CWinThread::CWinThread(void)
   
   Library: Visual Studio 1998 Release */

CCmdTarget * __thiscall CWinThread::CWinThread(CWinThread *this)

{
  CCmdTarget *this_00;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(CCmdTarget **)(unaff_EBP + -0x10) = this_00;
  CCmdTarget::CCmdTarget(this_00);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined ***)this_00 = &PTR_FUN_100157b4;
  *(undefined4 *)(this_00 + 0x4c) = 0;
  *(undefined4 *)(this_00 + 0x50) = 0;
  FUN_10013275((int)this_00);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return this_00;
}



/* ==== FUN_10013263 @ 10013263 ==== 
 * signature: undefined __cdecl FUN_10013263(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10013263-1001326c
 */

void __cdecl
FUN_10013263(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1001326d @ 1001326d ==== 
 * signature: undefined FUN_1001326d(void)
 * body: 1001326d-10013274
 */

void FUN_1001326d(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_100154fc;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (extraout_ECX[4] != 0) {
    (**(code **)(extraout_ECX[4] + 0x1c))();
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1000ec56();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_10013275 @ 10013275 ==== 
 * signature: undefined __fastcall FUN_10013275(int param_1)
 * body: 10013275-1001329e
 */

void __fastcall FUN_10013275(int param_1)

{
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  GetCursorPos((LPPOINT)(param_1 + 0x54));
  *(undefined4 *)(param_1 + 0x24) = 1;
  return;
}



/* ==== thunk_FUN_100132a4 @ 1001329f ==== 
 * signature: undefined __stdcall thunk_FUN_100132a4(void)
 * body: 1001329f-100132a3
 * thunk to: FUN_100132a4
 */

void thunk_FUN_100132a4(void)

{
  FUN_1000aeae(&DAT_1001d098,0x10019960);
  return;
}



/* ==== FUN_100132a4 @ 100132a4 ==== 
 * signature: undefined __stdcall FUN_100132a4(void)
 * body: 100132a4-100132b3
 */

void FUN_100132a4(void)

{
  FUN_1000aeae(&DAT_1001d098,0x10019960);
  return;
}



/* ==== FUN_100132b4 @ 100132b4 ==== 
 * signature: undefined * * __stdcall FUN_100132b4(void)
 * body: 100132b4-100132b9
 */

undefined ** FUN_100132b4(void)

{
  return &PTR_s_CWinThread_10019960;
}



/* ==== _AFX_CTL3D_STATE::~_AFX_CTL3D_STATE @ 100132ba ==== 
 * signature: void __thiscall ~_AFX_CTL3D_STATE(_AFX_CTL3D_STATE * this)
 * body: 100132ba-1001330b
 * note: Library Function - Single Match  public: virtual __thiscall _AFX_CTL3D_STATE::~_AFX_CTL3D_STATE(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall _AFX_CTL3D_STATE::~_AFX_CTL3D_STATE(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall _AFX_CTL3D_STATE::~_AFX_CTL3D_STATE(_AFX_CTL3D_STATE *this)

{
  code *pcVar1;
  HMODULE hLibModule;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *extraout_ECX = &PTR__scalar_deleting_destructor__100150e4;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  pcVar1 = *(code **)(*(int *)(unaff_EBP + -0x10) + 0x10);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(0);
  }
  hLibModule = *(HMODULE *)(*(int *)(unaff_EBP + -0x10) + 8);
  if (hLibModule != (HMODULE)0x0) {
    FreeLibrary(hLibModule);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10013316();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_1001330c @ 1001330c ==== 
 * signature: undefined __cdecl FUN_1001330c(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1001330c-10013315
 */

void __cdecl
FUN_1001330c(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10013316 @ 10013316 ==== 
 * signature: undefined __stdcall FUN_10013316(void)
 * body: 10013316-1001331d
 */

void FUN_10013316(void)

{
  int unaff_EBP;
  
  FUN_10003f84(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_1001331e @ 1001331e ==== 
 * signature: undefined __stdcall FUN_1001331e(void)
 * body: 1001331e-1001336a
 */

void FUN_1001331e(void)

{
  int iVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *extraout_ECX = &PTR_FUN_1001583c;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  iVar1 = FUN_10012d1e((int *)&DAT_1001d09c);
  if ((iVar1 != 0) && (*(code **)(iVar1 + 0x18) != (code *)0x0)) {
    (**(code **)(iVar1 + 0x18))();
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10013375();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_1001336b @ 1001336b ==== 
 * signature: undefined __cdecl FUN_1001336b(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1001336b-10013374
 */

void __cdecl
FUN_1001336b(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10013375 @ 10013375 ==== 
 * signature: undefined __stdcall FUN_10013375(void)
 * body: 10013375-1001337c
 */

void FUN_10013375(void)

{
  int unaff_EBP;
  
  FUN_10003f84(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_1001337d @ 1001337d ==== 
 * signature: undefined __stdcall FUN_1001337d(void)
 * body: 1001337d-10013386
 */

void FUN_1001337d(void)

{
  FUN_10013387();
  FUN_10013388();
  return;
}



/* ==== FUN_10013387 @ 10013387 ==== 
 * signature: undefined __stdcall FUN_10013387(void)
 * body: 10013387-10013387
 */

void FUN_10013387(void)

{
  return;
}



/* ==== FUN_10013388 @ 10013388 ==== 
 * signature: undefined __stdcall FUN_10013388(void)
 * body: 10013388-10013395
 */

void FUN_10013388(void)

{
  FUN_10004f20(FUN_10013396);
  return;
}



/* ==== FUN_10013396 @ 10013396 ==== 
 * signature: undefined __stdcall FUN_10013396(void)
 * body: 10013396-100133b8
 */

void FUN_10013396(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_100133c3();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_100133b9 @ 100133b9 ==== 
 * signature: undefined __cdecl FUN_100133b9(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100133b9-100133c2
 */

void __cdecl
FUN_100133b9(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100133c3 @ 100133c3 ==== 
 * signature: undefined __stdcall FUN_100133c3(void)
 * body: 100133c3-100133cc
 */

void FUN_100133c3(void)

{
  FUN_10012c01((int *)&DAT_1001d0a0);
  return;
}



/* ==== FUN_100133cd @ 100133cd ==== 
 * signature: undefined __stdcall FUN_100133cd(void)
 * body: 100133cd-100133d6
 */

void FUN_100133cd(void)

{
  FUN_100133d7();
  FUN_100133d8();
  return;
}



/* ==== FUN_100133d7 @ 100133d7 ==== 
 * signature: undefined __stdcall FUN_100133d7(void)
 * body: 100133d7-100133d7
 */

void FUN_100133d7(void)

{
  return;
}



/* ==== FUN_100133d8 @ 100133d8 ==== 
 * signature: undefined __stdcall FUN_100133d8(void)
 * body: 100133d8-100133e5
 */

void FUN_100133d8(void)

{
  FUN_10004f20(FUN_100133e6);
  return;
}



/* ==== FUN_100133e6 @ 100133e6 ==== 
 * signature: undefined __stdcall FUN_100133e6(void)
 * body: 100133e6-10013408
 */

void FUN_100133e6(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10013413();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_10013409 @ 10013409 ==== 
 * signature: undefined __cdecl FUN_10013409(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10013409-10013412
 */

void __cdecl
FUN_10013409(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10013413 @ 10013413 ==== 
 * signature: undefined __stdcall FUN_10013413(void)
 * body: 10013413-1001341c
 */

void FUN_10013413(void)

{
  FUN_10012d3e((int *)&DAT_1001d09c);
  return;
}



/* ==== FUN_1001341d @ 1001341d ==== 
 * signature: undefined __stdcall FUN_1001341d(void)
 * body: 1001341d-10013426
 */

void FUN_1001341d(void)

{
  FUN_10013427();
  FUN_10013431();
  return;
}



/* ==== FUN_10013427 @ 10013427 ==== 
 * signature: undefined __stdcall FUN_10013427(void)
 * body: 10013427-10013430
 */

void FUN_10013427(void)

{
  FUN_1001349e(0x1001d0a8);
  return;
}



/* ==== FUN_10013431 @ 10013431 ==== 
 * signature: undefined __stdcall FUN_10013431(void)
 * body: 10013431-1001343e
 */

void FUN_10013431(void)

{
  FUN_10004f20(FUN_1001343f);
  return;
}



/* ==== FUN_1001343f @ 1001343f ==== 
 * signature: undefined __stdcall FUN_1001343f(void)
 * body: 1001343f-10013448
 */

void FUN_1001343f(void)

{
  FUN_100138fd(0x1001d0a8);
  return;
}



/* ==== FUN_10013449 @ 10013449 ==== 
 * signature: undefined __stdcall FUN_10013449(void)
 * body: 10013449-10013478
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10013449(void)

{
  if (DAT_1001d120 != 0) {
    _DAT_1001d0a8 = GetSystemMetrics(2);
    _DAT_1001d0a8 = _DAT_1001d0a8 + 1;
    _DAT_1001d0ac = GetSystemMetrics(3);
    _DAT_1001d130 = 1;
    _DAT_1001d0ac = _DAT_1001d0ac + 1;
  }
  return;
}



/* ==== FUN_10013479 @ 10013479 ==== 
 * signature: undefined __stdcall FUN_10013479(void)
 * body: 10013479-1001349d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10013479(void)

{
  _DAT_1001d0a8 = GetSystemMetrics(2);
  _DAT_1001d0ac = GetSystemMetrics(3);
  _DAT_1001d130 = 0;
  return;
}



/* ==== FUN_1001349e @ 1001349e ==== 
 * signature: int __fastcall FUN_1001349e(int param_1)
 * body: 1001349e-1001358f
 */

int __fastcall FUN_1001349e(int param_1)

{
  uint uVar1;
  DWORD DVar2;
  HBRUSH pHVar3;
  HCURSOR pHVar4;
  int iVar5;
  
  DVar2 = GetVersion();
  *(DWORD *)(param_1 + 0x70) = (DVar2 & 0xff) * 0x100 + (DVar2 >> 8 & 0xff);
  *(int *)(param_1 + 0x74) = -((int)DVar2 >> 0x1f);
  uVar1 = (uint)(3 < (byte)DVar2);
  *(uint *)(param_1 + 0x78) = uVar1;
  *(uint *)(param_1 + 0x7c) = 1 - uVar1;
  *(uint *)(param_1 + 0x80) = uVar1;
  if ((-((int)DVar2 >> 0x1f) == 0) || (uVar1 != 0)) {
    *(undefined4 *)(param_1 + 0x84) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x84) = 1;
  }
  *(uint *)(param_1 + 0x88) = 0;
  if (uVar1 != 0) {
    DVar2 = GetProcessVersion(0);
    *(uint *)(param_1 + 0x88) = (uint)(0x3ffff < DVar2);
  }
  FUN_1000fb74(param_1);
  pHVar3 = CreateSolidBrush(0xc0c0c0);
  *(HBRUSH *)(param_1 + 0x20) = pHVar3;
  pHVar3 = CreateSolidBrush(0x808080);
  *(HBRUSH *)(param_1 + 0x24) = pHVar3;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  FUN_1000fab7(param_1);
  pHVar4 = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f02);
  *(HCURSOR *)(param_1 + 0x58) = pHVar4;
  pHVar4 = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
  *(HCURSOR *)(param_1 + 0x5c) = pHVar4;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  iVar5 = 2 - (uint)(*(int *)(param_1 + 0x78) == 0);
  *(int *)(param_1 + 0x10) = iVar5;
  *(int *)(param_1 + 0x14) = iVar5;
  return param_1;
}



/* ==== CreateObject @ 10013590 ==== 
 * signature: undefined4 * __stdcall CreateObject(void)
 * body: 10013590-100135cf;100135d8-100135ef
 * note: Library Function - Multiple Matches With Same Base Name  public: static class CObject * __stdcall CGdiObject::CreateObject(void)  public: static class CObject * __stdcall CMenu::CreateObject(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: static class CObject * __stdcall CGdiObject::CreateObject(void)
    public: static class CObject * __stdcall CMenu::CreateObject(void)
   
   Library: Visual Studio 1998 Release */

undefined4 * CreateObject(void)

{
  undefined4 *puVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  puVar1 = (undefined4 *)FUN_1000adb8(8);
  *(undefined4 **)(unaff_EBP + -0x10) = puVar1;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *(undefined1 *)(unaff_EBP + -4) = 1;
    *puVar1 = &PTR_FUN_10014a5c;
    *(undefined1 *)(unaff_EBP + -4) = 0;
    *puVar1 = &PTR_FUN_1001584c;
    puVar1[1] = 0;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return puVar1;
}



/* ==== FUN_100135d0 @ 100135d0 ==== 
 * signature: undefined FUN_100135d0(void)
 * body: 100135d0-100135d7
 */

void FUN_100135d0(void)

{
  int unaff_EBP;
  
  **(undefined4 **)(unaff_EBP + -0x10) = &PTR_FUN_10014a5c;
  return;
}



/* ==== FUN_100135f0 @ 100135f0 ==== 
 * signature: undefined __cdecl FUN_100135f0(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100135f0-100135f9
 */

void __cdecl
FUN_100135f0(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100135fa @ 100135fa ==== 
 * signature: undefined FUN_100135fa(void)
 * body: 100135fa-10013602
 */

void FUN_100135fa(void)

{
  int unaff_EBP;
  
  FUN_10001107(*(LPVOID *)(unaff_EBP + -0x10));
  return;
}



/* ==== thunk_FUN_10013608 @ 10013603 ==== 
 * signature: undefined __stdcall thunk_FUN_10013608(void)
 * body: 10013603-10013607
 * thunk to: FUN_10013608
 */

void thunk_FUN_10013608(void)

{
  FUN_1000aeae(&DAT_1001d134,0x10019998);
  return;
}



/* ==== FUN_10013608 @ 10013608 ==== 
 * signature: undefined __stdcall FUN_10013608(void)
 * body: 10013608-10013617
 */

void FUN_10013608(void)

{
  FUN_1000aeae(&DAT_1001d134,0x10019998);
  return;
}



/* ==== FUN_10013618 @ 10013618 ==== 
 * signature: undefined * * __stdcall FUN_10013618(void)
 * body: 10013618-1001361d
 */

undefined ** FUN_10013618(void)

{
  return &PTR_s_CMenu_10019998;
}



/* ==== CWinApp::GetAppRegistryKey @ 1001361e ==== 
 * signature: HKEY__ * __thiscall GetAppRegistryKey(CWinApp * this)
 * body: 1001361e-100136b3
 * note: Library Function - Single Match  public: struct HKEY__ * __thiscall CWinApp::GetAppRegistryKey(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: struct HKEY__ * __thiscall CWinApp::GetAppRegistryKey(void)
   
   Library: Visual Studio 1998 Release */

HKEY__ * __thiscall CWinApp::GetAppRegistryKey(CWinApp *this)

{
  LSTATUS LVar1;
  DWORD local_14;
  HKEY local_10;
  HKEY local_c;
  HKEY local_8;
  
  local_10 = (HKEY__ *)0x0;
  local_c = (HKEY)0x0;
  local_8 = (HKEY)0x0;
  LVar1 = RegOpenKeyExA((HKEY)0x80000001,"Software",0,0x2001f,&local_c);
  if (LVar1 == 0) {
    LVar1 = RegCreateKeyExA(local_c,*(LPCSTR *)(this + 0x74),0,(LPSTR)0x0,0,0x2001f,
                            (LPSECURITY_ATTRIBUTES)0x0,&local_8,&local_14);
    if (LVar1 == 0) {
      RegCreateKeyExA(local_8,*(LPCSTR *)(this + 0x88),0,(LPSTR)0x0,0,0x2001f,
                      (LPSECURITY_ATTRIBUTES)0x0,&local_10,&local_14);
    }
  }
  if (local_c != (HKEY)0x0) {
    RegCloseKey(local_c);
  }
  if (local_8 != (HKEY)0x0) {
    RegCloseKey(local_8);
  }
  return local_10;
}



/* ==== CWinApp::GetSectionKey @ 100136b4 ==== 
 * signature: HKEY__ * __thiscall GetSectionKey(CWinApp * this, char * param_1)
 * body: 100136b4-10013701
 * note: Library Function - Single Match  public: struct HKEY__ * __thiscall CWinApp::GetSectionKey(char const *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: struct HKEY__ * __thiscall CWinApp::GetSectionKey(char const *)
   
   Library: Visual Studio 1998 Release */

HKEY__ * __thiscall CWinApp::GetSectionKey(CWinApp *this,char *param_1)

{
  HKEY__ *hKey;
  HKEY__ *pHVar1;
  DWORD local_c;
  HKEY local_8;
  
  local_8 = (HKEY__ *)0x0;
  hKey = GetAppRegistryKey(this);
  pHVar1 = (HKEY__ *)0x0;
  if (hKey != (HKEY__ *)0x0) {
    RegCreateKeyExA(hKey,param_1,0,(LPSTR)0x0,0,0x2001f,(LPSECURITY_ATTRIBUTES)0x0,&local_8,&local_c
                   );
    RegCloseKey(hKey);
    pHVar1 = local_8;
  }
  return pHVar1;
}



/* ==== thunk_FUN_10013707 @ 10013702 ==== 
 * signature: undefined __stdcall thunk_FUN_10013707(void)
 * body: 10013702-10013706
 * thunk to: FUN_10013707
 */

void thunk_FUN_10013707(void)

{
  FUN_1000aeae(&DAT_1001d138,0x100199c8);
  return;
}



/* ==== FUN_10013707 @ 10013707 ==== 
 * signature: undefined __stdcall FUN_10013707(void)
 * body: 10013707-10013716
 */

void FUN_10013707(void)

{
  FUN_1000aeae(&DAT_1001d138,0x100199c8);
  return;
}



/* ==== thunk_FUN_1001371c @ 10013717 ==== 
 * signature: undefined __stdcall thunk_FUN_1001371c(void)
 * body: 10013717-1001371b
 * thunk to: FUN_1001371c
 */

void thunk_FUN_1001371c(void)

{
  FUN_1000aeae(&DAT_1001d13c,0x100199e0);
  return;
}



/* ==== FUN_1001371c @ 1001371c ==== 
 * signature: undefined __stdcall FUN_1001371c(void)
 * body: 1001371c-1001372b
 */

void FUN_1001371c(void)

{
  FUN_1000aeae(&DAT_1001d13c,0x100199e0);
  return;
}



/* ==== thunk_FUN_10013731 @ 1001372c ==== 
 * signature: undefined __stdcall thunk_FUN_10013731(void)
 * body: 1001372c-10013730
 * thunk to: FUN_10013731
 */

void thunk_FUN_10013731(void)

{
  FUN_1000aeae(&DAT_1001d140,0x100199f8);
  return;
}



/* ==== FUN_10013731 @ 10013731 ==== 
 * signature: undefined __stdcall FUN_10013731(void)
 * body: 10013731-10013740
 */

void FUN_10013731(void)

{
  FUN_1000aeae(&DAT_1001d140,0x100199f8);
  return;
}



/* ==== thunk_FUN_10013746 @ 10013741 ==== 
 * signature: undefined __stdcall thunk_FUN_10013746(void)
 * body: 10013741-10013745
 * thunk to: FUN_10013746
 */

void thunk_FUN_10013746(void)

{
  FUN_1000aeae(&DAT_1001d144,0x10019a10);
  return;
}



/* ==== FUN_10013746 @ 10013746 ==== 
 * signature: undefined __stdcall FUN_10013746(void)
 * body: 10013746-10013755
 */

void FUN_10013746(void)

{
  FUN_1000aeae(&DAT_1001d144,0x10019a10);
  return;
}



/* ==== thunk_FUN_1001375b @ 10013756 ==== 
 * signature: undefined __stdcall thunk_FUN_1001375b(void)
 * body: 10013756-1001375a
 * thunk to: FUN_1001375b
 */

void thunk_FUN_1001375b(void)

{
  FUN_1000aeae(&DAT_1001d148,0x10019a28);
  return;
}



/* ==== FUN_1001375b @ 1001375b ==== 
 * signature: undefined __stdcall FUN_1001375b(void)
 * body: 1001375b-1001376a
 */

void FUN_1001375b(void)

{
  FUN_1000aeae(&DAT_1001d148,0x10019a28);
  return;
}



/* ==== _AFX_WIN_STATE::~_AFX_WIN_STATE @ 1001376b ==== 
 * signature: void __thiscall ~_AFX_WIN_STATE(_AFX_WIN_STATE * this)
 * body: 1001376b-100137a9
 * note: Library Function - Single Match  public: virtual __thiscall _AFX_WIN_STATE::~_AFX_WIN_STATE(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall _AFX_WIN_STATE::~_AFX_WIN_STATE(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall _AFX_WIN_STATE::~_AFX_WIN_STATE(_AFX_WIN_STATE *this)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR__scalar_deleting_destructor__1001519c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  AfxDeleteObject((void **)(extraout_ECX + 1));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_100137b4();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_100137aa @ 100137aa ==== 
 * signature: undefined __cdecl FUN_100137aa(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100137aa-100137b3
 */

void __cdecl
FUN_100137aa(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100137b4 @ 100137b4 ==== 
 * signature: undefined __stdcall FUN_100137b4(void)
 * body: 100137b4-100137bb
 */

void FUN_100137b4(void)

{
  int unaff_EBP;
  
  FUN_10003f84(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_100137bc @ 100137bc ==== 
 * signature: undefined __stdcall FUN_100137bc(int param_1)
 * body: 100137bc-100137eb
 */

void FUN_100137bc(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_10011bf8();
  iVar2 = *(int *)(iVar2 + 4);
  iVar3 = FUN_1000f49d();
  if ((iVar3 == iVar2) && (pcVar1 = *(code **)(iVar2 + 0xb8), pcVar1 != (code *)0x0)) {
    (*pcVar1)(1,1);
  }
  PostQuitMessage(param_1);
  return;
}



/* ==== FUN_100137ec @ 100137ec ==== 
 * signature: undefined __stdcall FUN_100137ec(void)
 * body: 100137ec-100138a6
 */

void FUN_100137ec(void)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  uchar *puVar4;
  int iVar5;
  _AFX_THREAD_STATE *p_Var6;
  uchar *_Str;
  
  iVar3 = FUN_10011bf8();
  AfxLockGlobals(1);
  _Str = (uchar *)(iVar3 + 0x34);
  while (*_Str != '\0') {
    puVar4 = __mbschr(_Str,10);
    *puVar4 = '\0';
    iVar5 = FUN_10011bf8();
    UnregisterClassA((LPCSTR)_Str,*(HINSTANCE *)(iVar5 + 8));
    _Str = puVar4 + 1;
  }
  *(uchar *)(iVar3 + 0x34) = '\0';
  AfxUnlockGlobals(1);
  iVar3 = FUN_10011bf8();
  if ((*(int *)(iVar3 + 4) != 0) &&
     (pcVar1 = *(code **)(*(int *)(iVar3 + 4) + 0xb8), pcVar1 != (code *)0x0)) {
    (*pcVar1)(1,0);
  }
  p_Var6 = AfxGetThreadState();
  piVar2 = *(int **)(p_Var6 + 0xd0);
  if (piVar2 != (int *)0x0) {
    iVar3 = FUN_10004409(piVar2);
    if (iVar3 != 0) {
      *(undefined4 *)(p_Var6 + 0xd0) = 0;
    }
  }
  iVar3 = FUN_10011bf8();
  if (*(char *)(iVar3 + 0x14) == '\0') {
    if (*(HHOOK *)(p_Var6 + 0x34) != (HHOOK)0x0) {
      UnhookWindowsHookEx(*(HHOOK *)(p_Var6 + 0x34));
      *(undefined4 *)(p_Var6 + 0x34) = 0;
    }
    if (*(HHOOK *)(p_Var6 + 0x30) != (HHOOK)0x0) {
      UnhookWindowsHookEx(*(HHOOK *)(p_Var6 + 0x30));
      *(undefined4 *)(p_Var6 + 0x30) = 0;
    }
  }
  return;
}



/* ==== FUN_100138a7 @ 100138a7 ==== 
 * signature: undefined __stdcall FUN_100138a7(void)
 * body: 100138a7-100138ea
 */

void FUN_100138a7(void)

{
  HANDLE hObject;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *extraout_ECX = &PTR_FUN_100157b4;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  hObject = (HANDLE)extraout_ECX[10];
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  if (hObject != (HANDLE)0x0) {
    CloseHandle(hObject);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_100138f5();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_100138eb @ 100138eb ==== 
 * signature: undefined __cdecl FUN_100138eb(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100138eb-100138f4
 */

void __cdecl
FUN_100138eb(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100138f5 @ 100138f5 ==== 
 * signature: undefined __stdcall FUN_100138f5(void)
 * body: 100138f5-100138fc
 */

void FUN_100138f5(void)

{
  int unaff_EBP;
  
  CCmdTarget::~CCmdTarget(*(CCmdTarget **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_100138fd @ 100138fd ==== 
 * signature: undefined __fastcall FUN_100138fd(int param_1)
 * body: 100138fd-1001395b
 */

void __fastcall FUN_100138fd(int param_1)

{
  AfxDeleteObject((void **)(param_1 + 0x20));
  AfxDeleteObject((void **)(param_1 + 0x24));
  AfxDeleteObject((void **)(param_1 + 0x2c));
  AfxDeleteObject((void **)(param_1 + 0x30));
  AfxDeleteObject((void **)(param_1 + 0x28));
  AfxDeleteObject((void **)(param_1 + 0x34));
  AfxDeleteObject((void **)(param_1 + 0x3c));
  AfxDeleteObject((void **)(param_1 + 0x38));
  AfxDeleteObject((void **)(param_1 + 0x40));
  AfxDeleteObject((void **)(param_1 + 0x6c));
  return;
}


