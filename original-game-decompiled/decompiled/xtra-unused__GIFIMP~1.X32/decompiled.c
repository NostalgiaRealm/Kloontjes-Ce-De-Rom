/* Ghidra 12.1.4 generated C-like pseudocode for GIFIMP~1.X32.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_10001000 @ 10001000 ==== 
 * signature: undefined __stdcall FUN_10001000(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001000-10001016
 */

void FUN_10001000(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10001017 @ 10001017 ==== 
 * signature: undefined __stdcall FUN_10001017(int param_1)
 * body: 10001017-1000102f
 */

void FUN_10001017(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10001030 @ 10001030 ==== 
 * signature: int __stdcall FUN_10001030(undefined4 * param_1)
 * body: 10001030-10001070
 */

int FUN_10001030(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_1[2] + -1;
  piVar1 = (int *)param_1[1];
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = &PTR_FUN_1000d000;
    }
    FUN_1000199c(param_1,(int *)piVar1[3]);
    DAT_1000f11c = DAT_1000f11c + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10001071 @ 10001071 ==== 
 * signature: undefined4 __stdcall FUN_10001071(int * param_1, undefined4 * param_2)
 * body: 10001071-100010ce
 */

undefined4 FUN_10001071(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  puVar2 = (undefined4 *)FUN_1000195b(0xc,(int *)param_1[3]);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[1] = param_1;
    puVar2[2] = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_1000f11c = DAT_1000f11c + 1;
    *puVar2 = &PTR_FUN_1000d000;
  }
  if (puVar2 == (undefined4 *)0x0) {
    uVar3 = 0x80040002;
  }
  *param_2 = puVar2;
  return uVar3;
}



/* ==== FUN_100010cf @ 100010cf ==== 
 * signature: undefined __stdcall FUN_100010cf(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100010cf-100010e5
 */

void FUN_100010cf(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_100010e6 @ 100010e6 ==== 
 * signature: undefined __stdcall FUN_100010e6(int param_1)
 * body: 100010e6-100010fe
 */

void FUN_100010e6(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_100010ff @ 100010ff ==== 
 * signature: int __stdcall FUN_100010ff(undefined4 * param_1)
 * body: 100010ff-1000116c
 */

int FUN_100010ff(undefined4 *param_1)

{
  int *piVar1;
  LPVOID pvVar2;
  int iVar3;
  
  iVar3 = param_1[2] + -1;
  piVar1 = (int *)param_1[1];
  param_1[2] = iVar3;
  if (iVar3 == 0) {
    if ((param_1 != (undefined4 *)0x0) &&
       (*param_1 = &PTR_FUN_1000d010, pvVar2 = DAT_10010188, DAT_10010188 != (LPVOID)0x0)) {
      FUN_10001e63((int)DAT_10010188);
      FUN_10004610(pvVar2);
      DAT_10010188 = (LPVOID)0x0;
    }
    FUN_1000199c(param_1,(int *)piVar1[3]);
    DAT_1000f11c = DAT_1000f11c + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar3;
}



/* ==== FUN_1000116d @ 1000116d ==== 
 * signature: undefined4 __stdcall FUN_1000116d(int * param_1, undefined4 * param_2)
 * body: 1000116d-100011db
 */

undefined4 FUN_1000116d(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  puVar2 = (undefined4 *)FUN_1000195b(0xc,(int *)param_1[3]);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[1] = param_1;
    puVar2[2] = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_1000f11c = DAT_1000f11c + 1;
    *puVar2 = &PTR_FUN_1000d010;
    DAT_10010184 = 0;
    DAT_10010180 = 0;
    DAT_10010188 = 0;
  }
  if (puVar2 == (undefined4 *)0x0) {
    uVar3 = 0x80040002;
  }
  *param_2 = puVar2;
  return uVar3;
}



/* ==== FUN_100011dc @ 100011dc ==== 
 * signature: undefined __stdcall FUN_100011dc(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100011dc-100011f2
 */

void FUN_100011dc(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_100011f3 @ 100011f3 ==== 
 * signature: undefined __stdcall FUN_100011f3(int param_1)
 * body: 100011f3-1000120b
 */

void FUN_100011f3(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_1000120c @ 1000120c ==== 
 * signature: int __stdcall FUN_1000120c(undefined4 * param_1)
 * body: 1000120c-1000124c
 */

int FUN_1000120c(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_1[2] + -1;
  piVar1 = (int *)param_1[1];
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = &PTR_FUN_1000d050;
    }
    FUN_1000199c(param_1,(int *)piVar1[3]);
    DAT_1000f11c = DAT_1000f11c + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_1000124d @ 1000124d ==== 
 * signature: undefined4 __stdcall FUN_1000124d(int * param_1, undefined4 * param_2)
 * body: 1000124d-100012aa
 */

undefined4 FUN_1000124d(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  puVar2 = (undefined4 *)FUN_1000195b(0xc,(int *)param_1[3]);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[1] = param_1;
    puVar2[2] = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_1000f11c = DAT_1000f11c + 1;
    *puVar2 = &PTR_FUN_1000d050;
  }
  if (puVar2 == (undefined4 *)0x0) {
    uVar3 = 0x80040002;
  }
  *param_2 = puVar2;
  return uVar3;
}



/* ==== FUN_100012ab @ 100012ab ==== 
 * signature: undefined4 __stdcall FUN_100012ab(int param_1)
 * body: 100012ab-10001303
 */

undefined4 FUN_100012ab(int param_1)

{
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0xbec) = 0;
  *(undefined4 *)(param_1 + 0xbe0) = 0;
  *(undefined1 *)(param_1 + 0xbe4) = 0;
  *(undefined1 *)(param_1 + 0x1d) = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0xbfc) = 0;
  *(undefined4 *)(param_1 + 0xc00) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0xc04) = 0;
  *(undefined4 *)(param_1 + 0x840) = 0x20;
  *(undefined1 *)(param_1 + 0x1e) = 1;
  *(undefined4 *)(param_1 + 0xbf4) = 5;
  *(undefined4 *)(param_1 + 0xc08) = 0;
  return 0;
}



/* ==== FUN_10001304 @ 10001304 ==== 
 * signature: undefined __stdcall FUN_10001304(int param_1)
 * body: 10001304-10001333
 */

void FUN_10001304(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xbe0);
  if ((piVar1 != (int *)0x0) && (*(char *)(param_1 + 0xbe4) != '\0')) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(int *)(param_1 + 0xbe0) = 0;
  *(undefined1 *)(param_1 + 0xbe4) = 0;
  return;
}



/* ==== FUN_10001334 @ 10001334 ==== 
 * signature: undefined __stdcall FUN_10001334(void)
 * body: 10001334-100013c8
 */

void FUN_10001334(void)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004a20();
  iVar1 = *(int *)(unaff_EBP + 8);
  *(undefined4 *)(*(int *)(iVar1 + 4) + 0x18) = *(undefined4 *)(unaff_EBP + 0xc);
  if (DAT_10010188 == (void *)0x0) {
    iVar2 = FUN_10004a10(0xa08);
    *(int *)(unaff_EBP + -0x10) = iVar2;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    pvVar3 = (void *)0x0;
    if (iVar2 != 0) {
      pvVar3 = (void *)FUN_10001de3(iVar2);
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    DAT_10010188 = pvVar3;
  }
  FUN_10001dfd(DAT_10010188,*(int *)(*(int *)(iVar1 + 4) + 8));
  FUN_10001eb1(DAT_10010188,*(undefined4 *)(unaff_EBP + 0xc));
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  DAT_10010184 = 0;
  DAT_10010180 = 0;
  return;
}



/* ==== FUN_100013c9 @ 100013c9 ==== 
 * signature: undefined __cdecl FUN_100013c9(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100013c9-100013d2
 */

void __cdecl
FUN_100013c9(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100013d3 @ 100013d3 ==== 
 * signature: undefined __stdcall FUN_100013d3(void)
 * body: 100013d3-100013de
 */

void FUN_100013d3(void)

{
  int unaff_EBP;
  
  FUN_10004610(*(LPVOID *)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_100013df @ 100013df ==== 
 * signature: int __stdcall FUN_100013df(int param_1, undefined4 param_2)
 * body: 100013df-100014d3
 */

int FUN_100013df(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_18;
  char local_14;
  char local_13;
  char local_12;
  char local_11;
  char local_10;
  char local_f;
  int *local_c;
  int *local_8;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_1000d240,&DAT_1000d2e0,&local_c);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*local_c + 0x28))(local_c,param_2,&local_8);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(*local_8 + 0xc))(local_8,0,2);
      if (iVar2 == 0) {
        iVar2 = (**(code **)(*local_8 + 0x14))(local_8,&local_14,6,&local_18);
        if (local_18 != 6) {
          iVar2 = -0x7ffbffff;
        }
        if ((iVar2 == 0) &&
           (((((local_14 != 'G' || (local_13 != 'I')) || (local_12 != 'F')) ||
             ((local_11 != '8' || ((local_10 != '7' && (local_10 != '9')))))) ||
            (iVar2 = 0, local_f != 'a')))) {
          iVar2 = 1;
        }
        (**(code **)(*local_8 + 0x10))(local_8);
        iVar3 = *local_8;
      }
      else {
        iVar3 = *local_8;
      }
      (**(code **)(iVar3 + 8))(local_8);
      iVar3 = *local_c;
    }
    else {
      iVar3 = *local_c;
    }
    (**(code **)(iVar3 + 8))(local_c);
  }
  return iVar2;
}



/* ==== FUN_100014d4 @ 100014d4 ==== 
 * signature: undefined4 __stdcall FUN_100014d4(void)
 * body: 100014d4-100014d8
 */

undefined4 FUN_100014d4(void)

{
  return 0;
}



/* ==== FUN_100014d9 @ 100014d9 ==== 
 * signature: undefined4 __stdcall FUN_100014d9(undefined4 param_1, undefined4 * param_2)
 * body: 100014d9-100014e9
 */

undefined4 FUN_100014d9(undefined4 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  return 0;
}



/* ==== FUN_100014ea @ 100014ea ==== 
 * signature: undefined4 __stdcall FUN_100014ea(undefined4 param_1, undefined4 * param_2)
 * body: 100014ea-100014fa
 */

undefined4 FUN_100014ea(undefined4 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  return 0;
}



/* ==== FUN_100014fb @ 100014fb ==== 
 * signature: undefined4 __stdcall FUN_100014fb(undefined4 param_1, undefined4 param_2, undefined4 * param_3)
 * body: 100014fb-1000150b
 */

undefined4 FUN_100014fb(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  return 0;
}



/* ==== FUN_1000150c @ 1000150c ==== 
 * signature: undefined4 __stdcall FUN_1000150c(void)
 * body: 1000150c-10001513
 */

undefined4 FUN_1000150c(void)

{
  return 0x800412cc;
}



/* ==== FUN_10001514 @ 10001514 ==== 
 * signature: uint __stdcall FUN_10001514(void)
 * body: 10001514-100015ce;100015e5-100016dd
 */

uint FUN_10001514(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004a20();
  piVar1 = *(int **)(unaff_EBP + 0x14);
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  if ((((piVar1 == (int *)0x0) || (DAT_10010184 != '\0')) || (*(int *)(unaff_EBP + 0x10) == 0)) ||
     (DAT_10010180 != *(int *)(unaff_EBP + 0xc))) {
    uVar5 = 0x80040001;
  }
  else {
    DAT_1000f120 = 0;
    if (DAT_10010188 == (undefined4 *)0x0) {
      iVar3 = FUN_10004a10(0xa08);
      *(int *)(unaff_EBP + -0x18) = iVar3;
      *(undefined4 *)(unaff_EBP + -4) = 0;
      puVar4 = (undefined4 *)0x0;
      if (iVar3 != 0) {
        puVar4 = (undefined4 *)FUN_10001de3(iVar3);
      }
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      DAT_10010188 = puVar4;
    }
    uVar5 = FUN_10001ec0(DAT_10010188);
    if (uVar5 == 0) {
      FUN_100020da(DAT_10010188);
      DAT_10010184 = '\x01';
      if (DAT_1000f120 == 0) {
        FID_conflict___mbscpy(*(char **)(unaff_EBP + 0x10),s_Frame_0_1000f070);
        piVar6 = (int *)(*(int *)(unaff_EBP + 8) + 4);
        uVar5 = (**(code **)(**(int **)(*piVar6 + 8) + 0xc))
                          (*(int **)(*piVar6 + 8),&DAT_1000d240,&DAT_1000d300,unaff_EBP + -0x10);
        if (uVar5 == 0) {
          if (*piVar1 == 0) {
            uVar5 = (**(code **)(**(int **)(unaff_EBP + -0x10) + 0xc))
                              (*(undefined4 *)(unaff_EBP + -0x10),piVar1);
            if (uVar5 != 0) {
              (**(code **)(**(int **)(unaff_EBP + -0x10) + 8))(*(undefined4 *)(unaff_EBP + -0x10));
              goto LAB_100016cb;
            }
          }
          (**(code **)(**(int **)(unaff_EBP + -0x10) + 8))(*(undefined4 *)(unaff_EBP + -0x10));
          *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(*piVar6 + 0xa9c);
          uVar5 = (**(code **)(*(int *)*piVar1 + 0x18))
                            ((int *)*piVar1,3,unaff_EBP + -0x14,4,s_PixelFormat_XOffset_1000f05c);
          if (uVar5 == 0) {
            piVar2 = (int *)*piVar1;
            *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(*piVar6 + 0xaa0);
            uVar5 = (**(code **)(*piVar2 + 0x18))
                              (piVar2,3,unaff_EBP + -0x14,4,s_PixelFormat_YOffset_1000f048);
            if (uVar5 == 0) {
              *(int *)(unaff_EBP + -0x14) = DAT_10010180;
              uVar5 = (**(code **)(*(int *)*piVar1 + 0x18))
                                ((int *)*piVar1,3,unaff_EBP + -0x14,4,
                                 s_PixelFormat_FrameNumber_1000f030);
              uVar5 = (uVar5 == 0) - 1 & uVar5;
            }
          }
        }
      }
      else {
        uVar5 = 0x800412ca;
      }
    }
  }
LAB_100016cb:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar5;
}



/* ==== FUN_100015cf @ 100015cf ==== 
 * signature: undefined __cdecl FUN_100015cf(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100015cf-100015d8
 */

void __cdecl
FUN_100015cf(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100015d9 @ 100015d9 ==== 
 * signature: undefined __stdcall FUN_100015d9(void)
 * body: 100015d9-100015e4
 */

void FUN_100015d9(void)

{
  int unaff_EBP;
  
  FUN_10004610(*(LPVOID *)(unaff_EBP + -0x18));
  return;
}



/* ==== FUN_100016de @ 100016de ==== 
 * signature: uint __stdcall FUN_100016de(undefined4 param_1, int * param_2)
 * body: 100016de-1000171b
 */

uint FUN_100016de(undefined4 param_1,int *param_2)

{
  uint uVar1;
  undefined1 local_4 [4];
  
  uVar1 = (**(code **)(*param_2 + 0x14))(param_2,3,local_4,4,s_PixelFormat_FrameNumber_1000f030);
  if (uVar1 == 0) {
    uVar1 = (DAT_10010180 == param_2) - 1 & 0x80040001;
  }
  return uVar1;
}



/* ==== FUN_1000171c @ 1000171c ==== 
 * signature: undefined4 __stdcall FUN_1000171c(undefined4 param_1, undefined4 * param_2)
 * body: 1000171c-1000172e
 */

undefined4 FUN_1000171c(undefined4 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 1;
  }
  return 0;
}



/* ==== FUN_1000172f @ 1000172f ==== 
 * signature: undefined4 __stdcall FUN_1000172f(undefined4 param_1, int param_2, undefined4 * param_3)
 * body: 1000172f-10001756
 */

undefined4 FUN_1000172f(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if ((param_2 == 0) && (param_3 != (undefined4 *)0x0)) {
    uVar1 = 0;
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



/* ==== FUN_10001757 @ 10001757 ==== 
 * signature: int __stdcall FUN_10001757(undefined4 param_1, int * param_2, int * param_3)
 * body: 10001757-100017bc
 */

int FUN_10001757(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = FUN_1000192b(param_3,&DAT_1000d380);
  if ((iVar1 == 0) || (param_2 == (int *)0x0)) {
    iVar1 = -0x7ffbffff;
  }
  else {
    iVar1 = FUN_10001ec0(DAT_10010188);
    if (iVar1 == 0) {
      if (DAT_10010184 == '\0') {
        iVar1 = FUN_100020da(DAT_10010188);
      }
      if (iVar1 == 0) {
        iVar1 = FUN_10002168(DAT_10010188,param_2);
        DAT_10010184 = '\0';
        DAT_10010180 = DAT_10010180 + 1;
      }
    }
  }
  return iVar1;
}



/* ==== FUN_100017bd @ 100017bd ==== 
 * signature: uint __stdcall FUN_100017bd(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 100017bd-10001919
 */

uint FUN_100017bd(undefined4 param_1,int *param_2,undefined4 param_3)

{
  code *pcVar1;
  uint uVar2;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int *local_c;
  undefined1 local_5;
  
  local_1c = 0xbcc00e6a;
  uStack_18 = 0x11cfb303;
  uStack_14 = 0x83294;
  uStack_10 = 0xc30d1607;
  pcVar1 = *(code **)(*param_2 + 0x1c);
  uVar2 = (*pcVar1)(param_2,param_3,&DAT_1000d3c0,&DAT_1000d1f0,&local_c);
  if (uVar2 == 0) {
    uVar2 = (**(code **)(*local_c + 0x18))(local_c,9,&DAT_1000f10c,0,&DAT_1000f110);
    if (uVar2 == 0) {
      uVar2 = (**(code **)(*local_c + 0x18))(local_c,9,s___gif_1000f0f8,0,s_FileExts_1000f100);
      if (uVar2 == 0) {
        uVar2 = (**(code **)(*local_c + 0x18))(local_c,9,s_GIFfGIF_1000f0e0,0,s_FileTypes_1000f0ec);
        if (uVar2 == 0) {
          uVar2 = (**(code **)(*local_c + 0x18))
                            (local_c,9,s_image_gif_1000f0c8,0,s_MimeType_1000f0d4);
          if (uVar2 == 0) {
            uVar2 = (**(code **)(*local_c + 0x18))
                              (local_c,9,s_GIFfGIF_1000f0e0,0,s_MacScrapTypes_1000f0b8);
            if (uVar2 == 0) {
              uVar2 = (**(code **)(*local_c + 0x18))
                                (local_c,9,s_kMoaCfFormat_GIF_1000f09c,0,s_Format_1000f0b0);
              if (uVar2 == 0) {
                uVar2 = (*pcVar1)(param_2,param_3,&DAT_1000d3c0,&DAT_1000d200,&local_c);
                if (uVar2 == 0) {
                  uVar2 = (**(code **)(*local_c + 0x18))
                                    (local_c,8,&local_1c,0x10,s_UnderstoodReceptors_1000f088);
                  if (uVar2 == 0) {
                    local_5 = 1;
                    uVar2 = (**(code **)(*local_c + 0x18))
                                      (local_c,6,&local_5,1,s_Agent_Animation_1000f078);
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
  return uVar2;
}



/* ==== FUN_1000191a @ 1000191a ==== 
 * signature: undefined4 __stdcall FUN_1000191a(undefined4 param_1)
 * body: 1000191a-1000192a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1000191a(undefined4 param_1)

{
  _DAT_1000f118 = param_1;
  return 1;
}



/* ==== FUN_1000192b @ 1000192b ==== 
 * signature: undefined4 __stdcall FUN_1000192b(int * param_1, int * param_2)
 * body: 1000192b-1000195a
 */

undefined4 FUN_1000192b(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if ((((*param_1 != *param_2) || (param_1[1] != param_2[1])) || (param_1[2] != param_2[2])) ||
     (uVar1 = 1, param_1[3] != param_2[3])) {
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_1000195b @ 1000195b ==== 
 * signature: int __cdecl FUN_1000195b(undefined4 param_1, int * param_2)
 * body: 1000195b-1000199b
 */

int __cdecl FUN_1000195b(undefined4 param_1,int *param_2)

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
    pcVar3 = (code *)FUN_10004b30(0);
    FUN_10004b30(pcVar3);
    if (pcVar3 == (code *)0x0) break;
    (*pcVar3)(unaff_EBX);
  }
  return 0;
}



/* ==== FUN_1000199c @ 1000199c ==== 
 * signature: undefined __cdecl FUN_1000199c(undefined4 param_1, int * param_2)
 * body: 1000199c-100019aa
 */

void __cdecl FUN_1000199c(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x10))(param_2,param_1);
  return;
}



/* ==== DllGetClassObject @ 100019ab ==== 
 * signature: HRESULT __stdcall DllGetClassObject(IID * rclsid, IID * riid, LPVOID * ppv)
 * body: 100019ab-100019b2
 */

HRESULT DllGetClassObject(IID *rclsid,IID *riid,LPVOID *ppv)

{
                    /* 0x19ab  4  DllGetClassObject */
  return -0x7ffbfffb;
}



/* ==== DllCanUnloadNow @ 100019b3 ==== 
 * signature: HRESULT __stdcall DllCanUnloadNow(void)
 * body: 100019b3-100019c7
 */

HRESULT DllCanUnloadNow(void)

{
                    /* 0x19b3  1  DllCanUnloadNow */
  return (DAT_1000f11c == 0) - 1 & 0x80040003;
}



/* ==== FUN_100019c8 @ 100019c8 ==== 
 * signature: undefined4 __stdcall FUN_100019c8(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 100019c8-100019f2
 */

undefined4
FUN_100019c8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  *(undefined4 *)*param_6 = param_3;
  *(undefined4 *)param_6[1] = param_4;
  *(undefined4 *)param_6[2] = param_5;
  *(undefined1 *)(param_6 + 3) = 1;
  return 1;
}



/* ==== DllGetClassForm @ 100019f3 ==== 
 * signature: uint __stdcall DllGetClassForm(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 100019f3-10001a36
 */

uint DllGetClassForm(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  char local_8;
  
                    /* 0x19f3  2  DllGetClassForm */
  local_14 = param_2;
  local_10 = param_3;
  local_c = param_4;
  local_8 = '\0';
  FUN_10001a37(param_1,FUN_100019c8,(undefined *)0x0,&local_14);
  return -(uint)(local_8 == '\0') & 0x80040005;
}



/* ==== FUN_10001a37 @ 10001a37 ==== 
 * signature: undefined __cdecl FUN_10001a37(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 10001a37-10001afa
 */

void __cdecl FUN_10001a37(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((param_1 == (int *)0x0) ||
     ((((*param_1 == 0x4ae48c03 && (param_1[1] == 0x11cf703f)) && (param_1[2] == -0x55ff455f)) &&
      (param_1[3] == -0x5a35a000)))) {
    if (param_2 == (undefined *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(code *)param_2)(&DAT_1000d3c0,1,0xc10,FUN_100012ab,FUN_10001304,param_4);
    }
    if (((iVar1 == 0) && (param_3 != (undefined *)0x0)) &&
       ((iVar1 = (*(code *)param_3)(&DAT_1000d3c0,1,&DAT_1000d1f0,1,FUN_10001071,param_4),
        iVar1 == 0 &&
        (iVar1 = (*(code *)param_3)(&DAT_1000d3c0,1,&DAT_1000d200,1,FUN_1000116d,param_4),
        iVar1 == 0)))) {
      (*(code *)param_3)(&DAT_1000d3c0,1,&DAT_1000d100,1,FUN_1000124d,param_4);
    }
  }
  return;
}



/* ==== FUN_10001afb @ 10001afb ==== 
 * signature: undefined4 __stdcall FUN_10001afb(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 param_4, int param_5, int * param_6)
 * body: 10001afb-10001b37
 */

undefined4
FUN_10001afb(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5,
            int *param_6)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_6;
  if ((((*param_3 == *piVar1) && (param_3[1] == piVar1[1])) && (param_3[2] == piVar1[2])) &&
     (param_3[3] == piVar1[3])) {
    param_6[1] = param_5;
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* ==== DllGetInterface @ 10001b38 ==== 
 * signature: undefined4 __stdcall DllGetInterface(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4)
 * body: 10001b38-10001b79
 */

undefined4 DllGetInterface(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_c;
  code *local_8;
  
                    /* 0x1b38  5  DllGetInterface */
  local_c = param_3;
  local_8 = (code *)0x0;
  FUN_10001a37(param_2,(undefined *)0x0,FUN_10001afb,&local_c);
  uVar1 = 0x80040004;
  if (local_8 != (code *)0x0) {
    uVar1 = (*local_8)(param_1,param_4);
  }
  return uVar1;
}



/* ==== FUN_10001b7a @ 10001b7a ==== 
 * signature: undefined4 __stdcall FUN_10001b7a(undefined4 * param_1, undefined4 param_2)
 * body: 10001b7a-10001bbc
 */

undefined4 FUN_10001b7a(undefined4 *param_1,undefined4 param_2)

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



/* ==== FUN_10001bbd @ 10001bbd ==== 
 * signature: undefined4 __stdcall FUN_10001bbd(undefined4 * param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5, int * param_6)
 * body: 10001bbd-10001bfe
 */

undefined4
FUN_10001bbd(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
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



/* ==== DllGetClassInfo @ 10001bff ==== 
 * signature: undefined4 __stdcall DllGetClassInfo(int * param_1, undefined4 * param_2)
 * body: 10001bff-10001c85
 */

undefined4 DllGetClassInfo(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int local_c;
  undefined4 *local_8;
  
                    /* 0x1bff  3  DllGetClassInfo */
  local_c = 0;
  local_8 = (undefined4 *)0x0;
  FUN_10001a37((int *)0x0,FUN_10001b7a,FUN_10001bbd,&local_c);
  local_8 = (undefined4 *)(**(code **)(*param_1 + 0xc))(param_1,(local_c + 1) * 0x28);
  *param_2 = local_8;
  if (local_8 == (undefined4 *)0x0) {
    uVar1 = 0x80040002;
  }
  else {
    FUN_10001a37((int *)0x0,FUN_10001b7a,FUN_10001bbd,&local_c);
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



/* ==== FUN_10001c86 @ 10001c86 ==== 
 * signature: int * __cdecl FUN_10001c86(int * param_1, undefined4 * param_2)
 * body: 10001c86-10001d6f
 */

int * __cdecl FUN_10001c86(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int *local_c;
  int *local_8;
  
  *param_2 = 0;
  iVar1 = (**(code **)(*param_1 + 0xc))(param_1,&DAT_1000d370,&DAT_1000d360,&local_8);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*local_8 + 0x10))(local_8,0);
    if (((iVar1 == 0) &&
        (iVar1 = (**(code **)(*local_8 + 0x60))(local_8,0x1000,&local_c), iVar1 == 0)) &&
       (local_c != (int *)0x0)) {
      iVar1 = (**(code **)(*local_8 + 0x24))(local_8);
      if (iVar1 != 0) {
        (**(code **)(*local_8 + 0x2c))(local_8);
        iVar1 = (**(code **)(*local_8 + 0x24))(local_8);
        if (iVar1 != 0) {
          (**(code **)(*local_8 + 8))(local_8);
          (**(code **)(*local_c + 8))(local_c);
          return (int *)0x0;
        }
      }
      iVar1 = (**(code **)(*local_c + 0xc))(local_c,1,2);
      if (iVar1 == 0) {
        *param_2 = local_8;
        return local_c;
      }
      (**(code **)(*local_c + 8))(local_c);
      (**(code **)(*local_8 + 8))(local_8);
    }
    else {
      (**(code **)(*local_8 + 8))(local_8);
    }
  }
  return (int *)0x0;
}



/* ==== FUN_10001d70 @ 10001d70 ==== 
 * signature: undefined __cdecl FUN_10001d70(int * param_1)
 * body: 10001d70-10001d86
 */

void __cdecl FUN_10001d70(int *param_1)

{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    (**(code **)(iVar1 + 0x2c))(param_1);
    (**(code **)(iVar1 + 8))(param_1);
  }
  return;
}



/* ==== FUN_10001d87 @ 10001d87 ==== 
 * signature: undefined __stdcall FUN_10001d87(int * param_1)
 * body: 10001d87-10001da9
 */

void FUN_10001d87(int *param_1)

{
  (**(code **)(*param_1 + 8))(param_1);
  DAT_1000f120 = 0x80040001;
                    /* WARNING: Subroutine does not return */
  _longjmp((int *)&DAT_100101d0,1);
}



/* ==== FUN_10001dae @ 10001dae ==== 
 * signature: undefined __cdecl FUN_10001dae(int param_1)
 * body: 10001dae-10001dde;10001de2-10001de2
 */

void __cdecl FUN_10001dae(int param_1)

{
  FUN_10002498(param_1);
  DAT_1000f120 = 0x800412c3;
  if (DAT_1000f124 != 0) {
    DAT_1000f124 = 0;
                    /* WARNING: Subroutine does not return */
    _longjmp((int *)&DAT_10010190,-1);
  }
  return;
}



/* ==== FUN_10001de3 @ 10001de3 ==== 
 * signature: int __fastcall FUN_10001de3(int param_1)
 * body: 10001de3-10001dfc
 */

int __fastcall FUN_10001de3(int param_1)

{
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 500) = 0;
  *(undefined4 *)(param_1 + 0x1f8) = 0;
  *(undefined4 *)(param_1 + 0xa04) = 0;
  return param_1;
}



/* ==== FUN_10001dfd @ 10001dfd ==== 
 * signature: undefined __thiscall FUN_10001dfd(void * this, int param_1)
 * body: 10001dfd-10001e62
 */

void __thiscall FUN_10001dfd(void *this,int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (*(int *)((int)this + 0x14) == 0) {
    *(undefined1 *)((int)this + 500) = 0;
    *(undefined4 *)((int)this + 0x1f8) = 0;
    *(undefined4 *)((int)this + 0xa04) = 0;
    puVar1 = (undefined4 *)FUN_10003780((undefined4 *)((int)this + 0x168));
    *(undefined4 **)this = puVar1;
    *puVar1 = FUN_10001dae;
    FUN_1000370d(this);
    *(undefined4 *)((int)this + 0x30) = 2;
    FUN_1000320a(this);
    uVar2 = FUN_100024d1((int)this);
    *(undefined4 *)((int)this + 0x1ec) = uVar2;
    *(int *)((int)this + 0x14) = param_1;
  }
  return;
}



/* ==== FUN_10001e63 @ 10001e63 ==== 
 * signature: undefined __fastcall FUN_10001e63(int param_1)
 * body: 10001e63-10001eb0
 */

void __fastcall FUN_10001e63(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    if (*(char *)(param_1 + 500) != '\0') {
      (**(code **)(*(int *)(param_1 + 0x1ec) + 0xc))(param_1,*(int *)(param_1 + 0x1ec));
    }
    FUN_10003773(param_1);
    piVar1 = *(int **)(param_1 + 0xa04);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x10))(piVar1);
      piVar1 = *(int **)(param_1 + 0xa04);
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}



/* ==== FUN_10001eb1 @ 10001eb1 ==== 
 * signature: undefined4 __thiscall FUN_10001eb1(void * this, undefined4 param_1)
 * body: 10001eb1-10001ebf
 */

undefined4 __thiscall FUN_10001eb1(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0x1f0) = param_1;
  return 0;
}



/* ==== FUN_10001ec0 @ 10001ec0 ==== 
 * signature: undefined4 __fastcall FUN_10001ec0(undefined4 * param_1)
 * body: 10001ec0-100020d9
 */

undefined4 __fastcall FUN_10001ec0(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 local_30 [2];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int *local_14;
  int *local_10;
  undefined4 *local_c;
  undefined2 local_6;
  
  if (*(char *)(param_1 + 0x7d) == '\0') {
    local_c = param_1;
    iVar2 = (**(code **)(*(int *)param_1[5] + 0xc))
                      ((int *)param_1[5],&DAT_1000d240,&DAT_1000d2e0,&local_10);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(*(int *)local_c[5] + 0xc))
                        ((int *)local_c[5],&DAT_1000d240,&DAT_1000d2a0,&local_14);
      if (iVar2 == 0) {
        local_c[0x281] = 0;
        iVar2 = (**(code **)(*local_14 + 0xc))(local_14,s_kMoaCfFormat_GIF_1000f09c,&local_6);
        if (iVar2 == 0) {
          local_30[0] = local_6;
          local_2c = 0;
          local_28 = 1;
          local_24 = 0xffffffff;
          local_20 = 2;
          iVar2 = (**(code **)(*local_10 + 0x24))(local_10,local_c[0x7c],local_30,local_c + 0x281);
          if (iVar2 == 0) {
            iVar2 = (**(code **)(*(int *)local_c[0x281] + 0xc))((int *)local_c[0x281],0,2);
            if (iVar2 == 0) {
              *(undefined4 *)(local_c[0x7b] + 0x10) = local_c[0x281];
              (**(code **)(*local_10 + 8))();
              (**(code **)(*local_14 + 8))();
              *(code **)*local_c = FUN_10001d87;
              iVar2 = __setjmp3((undefined4 *)&DAT_100101d0,0,(int)local_14,local_10);
              if (iVar2 == 0) {
                (**(code **)local_c[0x7b])(local_c,(undefined4 *)local_c[0x7b]);
                uVar1 = 0;
                *(code **)*local_c = FUN_10001dae;
                *(undefined1 *)(local_c + 0x7d) = 1;
              }
              else {
                *(code **)*local_c = FUN_10001dae;
                (**(code **)(*(int *)local_c[0x281] + 0x10))((int *)local_c[0x281]);
                (**(code **)(*(int *)local_c[0x281] + 8))((int *)local_c[0x281]);
                uVar1 = 0x800412c3;
                local_c[0x281] = 0;
              }
            }
            else {
              (**(code **)(*(int *)local_c[0x281] + 8))((int *)local_c[0x281]);
              local_c[0x281] = 0;
              (**(code **)(*local_14 + 8))(local_14);
              (**(code **)(*local_10 + 8))(local_10);
              uVar1 = 0x80040001;
            }
          }
          else {
            (**(code **)(*local_14 + 8))(local_14);
            (**(code **)(*local_10 + 8))(local_10);
            uVar1 = 0x80040001;
          }
        }
        else {
          (**(code **)(*local_14 + 8))(local_14);
          (**(code **)(*local_10 + 8))(local_10);
          uVar1 = 0x80040001;
        }
      }
      else {
        (**(code **)(*local_10 + 8))(local_10);
        uVar1 = 0x80040001;
      }
    }
    else {
      uVar1 = 0x80040001;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_100020da @ 100020da ==== 
 * signature: undefined4 __fastcall FUN_100020da(undefined4 * param_1)
 * body: 100020da-10002167
 */

undefined4 __fastcall FUN_100020da(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_ESI;
  undefined4 in_stack_fffffff4;
  
  DAT_1000f120 = 0;
  *(code **)*param_1 = FUN_10001d87;
  iVar1 = __setjmp3((undefined4 *)&DAT_100101d0,0,unaff_ESI,in_stack_fffffff4);
  if (iVar1 == 0) {
    (**(code **)(param_1[0x7b] + 4))(param_1,param_1[0x7b]);
    *(code **)*param_1 = FUN_10001dae;
    uVar2 = DAT_1000f120;
  }
  else {
    *(code **)*param_1 = FUN_10001dae;
    (**(code **)(*(int *)param_1[0x281] + 0x10))((int *)param_1[0x281]);
    (**(code **)(*(int *)param_1[0x281] + 8))((int *)param_1[0x281]);
    uVar2 = 0x800412ca;
    param_1[0x281] = 0;
  }
  return uVar2;
}



/* ==== FUN_10002168 @ 10002168 ==== 
 * signature: int __thiscall FUN_10002168(void * this, int * param_1)
 * body: 10002168-10002497
 */

int __thiscall FUN_10002168(void *this,int *param_1)

{
  undefined1 *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 local_874;
  undefined4 local_870;
  undefined4 local_86c;
  undefined4 local_868;
  undefined4 local_864;
  int local_860;
  undefined2 local_85c;
  undefined2 local_85a;
  undefined2 local_858;
  undefined2 local_856;
  undefined4 local_854;
  undefined4 local_850;
  undefined4 local_84c;
  undefined2 local_848 [1022];
  undefined4 local_4c [4];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  uint local_28;
  undefined4 local_24;
  int *local_20;
  int local_1c;
  int local_18;
  uint local_14;
  int local_10;
  undefined4 *local_c;
  undefined2 local_8;
  char local_6;
  
  if (param_1 == (int *)0x0) {
    local_10 = -0x7ffbffff;
  }
  else {
    local_2c = 2;
    local_c = this;
    local_6 = FUN_100031f4(*(int *)((int)this + 0x1ec));
    if (local_6 == '\0') {
      local_34 = 2;
    }
    else {
      local_34 = 3;
      local_24 = 0;
    }
    local_28 = (uint)(local_6 != '\0');
    local_4c[0] = 0;
    local_38 = local_c[7];
    local_3c = local_c[8];
    local_10 = (**(code **)(*param_1 + 0x14))(param_1,local_34,&local_2c,1,&local_3c,0,1,local_4c);
    if (local_10 == 0) {
      *(int *)(local_c[0x7b] + 0x14) = local_2c;
      local_874 = local_3c;
      local_868 = 0x48;
      local_870 = local_38;
      local_86c = 0x48;
      local_864 = 0;
      local_860 = local_2c;
      if (local_2c == 2) {
        local_854 = 0x100;
        local_850 = 0x100;
        local_85c = 1;
        local_20 = (int *)FUN_100031ec(local_c[0x7b]);
        local_1c = 0;
        puVar5 = &local_84c;
        do {
          *(undefined2 *)puVar5 = 0;
          puVar6 = puVar5 + 2;
          *(ushort *)((int)puVar5 + 2) =
               CONCAT11(*(undefined1 *)(*local_20 + local_1c),*(undefined1 *)(*local_20 + local_1c))
          ;
          *(ushort *)(puVar5 + 1) =
               CONCAT11(*(undefined1 *)(local_20[1] + local_1c),
                        *(undefined1 *)(local_20[1] + local_1c));
          puVar1 = (undefined1 *)(local_20[2] + local_1c);
          local_1c = local_1c + 1;
          local_8 = CONCAT11(*puVar1,*puVar1);
          *(undefined2 *)((int)puVar5 + 6) = local_8;
          puVar5 = puVar6;
        } while (puVar6 < local_4c);
      }
      else {
        local_85c = 3;
        if (local_2c != 0) {
          local_85c = 4;
        }
      }
      local_85a = 8;
      cVar2 = FUN_100031f4(local_c[0x7b]);
      if (cVar2 == '\0') {
        local_856 = 0;
      }
      else {
        local_856 = 1;
        uVar3 = FUN_100031ff(local_c[0x7b]);
        local_858 = (undefined2)uVar3;
      }
      puVar5 = &local_874;
      piVar7 = param_1;
      local_10 = (**(code **)(*param_1 + 0x18))();
      if (local_10 == 0) {
        local_14 = 0;
        local_10 = 0;
        if (local_c[8] != 0) {
          do {
            *(code **)*local_c = FUN_10001d87;
            iVar4 = __setjmp3((undefined4 *)&DAT_100101d0,0,(int)piVar7,puVar5);
            if (iVar4 != 0) {
              *(code **)*local_c = FUN_10001dae;
              return -0x7ffbed3d;
            }
            local_30 = (**(code **)(local_c[0x7b] + 8))(local_c,local_c[0x7b]);
            *(code **)*local_c = FUN_10001dae;
            local_18 = 0;
            if (0 < local_30) {
              do {
                if (local_2c == 0) {
                  iVar4 = local_c[7] * 3;
                  uVar3 = *(undefined4 *)(*(int *)(local_c[0x7b] + 0x18) + local_18 * 4);
                }
                else if (local_2c == 1) {
                  iVar4 = local_c[7] << 2;
                  uVar3 = *(undefined4 *)(*(int *)(local_c[0x7b] + 0x18) + local_18 * 4);
                }
                else {
                  iVar4 = local_c[7];
                  uVar3 = *(undefined4 *)(*(int *)(local_c[0x7b] + 0x18) + local_18 * 4);
                }
                iVar4 = (**(code **)(*param_1 + 0x1c))(param_1,local_14,uVar3,iVar4);
                if (iVar4 != 0) {
                  return iVar4;
                }
                local_18 = local_18 + 1;
                local_10 = 0;
              } while (local_18 < local_30);
            }
            local_14 = local_14 + 1;
          } while (local_14 < (uint)local_c[8]);
        }
        local_10 = (**(code **)(*param_1 + 0x20))(param_1);
        local_c[0x7e] = local_c[0x7e] + 1;
      }
    }
  }
  return local_10;
}



/* ==== FUN_10002498 @ 10002498 ==== 
 * signature: undefined __cdecl FUN_10002498(int param_1)
 * body: 10002498-100024b4
 */

void __cdecl FUN_10002498(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    (**(code **)(*(int *)(param_1 + 4) + 0x28))(param_1);
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}



/* ==== FUN_100024b5 @ 100024b5 ==== 
 * signature: undefined __cdecl FUN_100024b5(int param_1)
 * body: 100024b5-100024d0
 */

void __cdecl FUN_100024b5(int param_1)

{
  int iVar1;
  
  iVar1 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,0,0x112);
  *(undefined1 *)(iVar1 + 0x111) = 0;
  return;
}



/* ==== FUN_100024d1 @ 100024d1 ==== 
 * signature: undefined __cdecl FUN_100024d1(int param_1)
 * body: 100024d1-1000250c
 */

void __cdecl FUN_100024d1(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x18c);
  *(undefined1 *)((int)puVar1 + 0x155) = 0;
  puVar1[0x56] = 0;
  puVar1[8] = param_1;
  *puVar1 = FUN_1000250d;
  puVar1[1] = FUN_1000275b;
  puVar1[3] = FUN_100031eb;
  return;
}



/* ==== FUN_1000250d @ 1000250d ==== 
 * signature: undefined __cdecl FUN_1000250d(int * param_1, int param_2)
 * body: 1000250d-1000275a
 */

void __cdecl FUN_1000250d(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int local_2c;
  int local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  undefined2 local_14;
  undefined2 local_12;
  byte local_10;
  char local_f;
  char local_e;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  
  uVar2 = (**(code **)(param_1[1] + 8))(param_1,1,0x100,3);
  *(undefined4 *)(param_2 + 0x24) = uVar2;
  iVar3 = FUN_10003909(*(int **)(param_2 + 0x10),&local_14,6);
  if (iVar3 != 6) {
    *(undefined4 *)(*param_1 + 0x14) = 0x3f8;
    (**(code **)*param_1)(param_1);
  }
  if ((((char)local_14 != 'G') || (local_14._1_1_ != 'I')) || ((char)local_12 != 'F')) {
    *(undefined4 *)(*param_1 + 0x14) = 0x3f8;
    (**(code **)*param_1)(param_1);
  }
  if ((local_12._1_1_ != '8') ||
     (((local_10 != 0x37 || (local_f != 'a')) && ((local_10 != 0x39 || (local_f != 'a')))))) {
    iVar3 = *param_1;
    *(int *)(iVar3 + 0x18) = (int)local_12._1_1_;
    *(int *)(iVar3 + 0x1c) = (int)(char)local_10;
    *(int *)(iVar3 + 0x20) = (int)local_f;
    *(undefined4 *)(*param_1 + 0x14) = 0x3fa;
    (**(code **)(*param_1 + 4))(param_1,1);
  }
  iVar3 = FUN_10003909(*(int **)(param_2 + 0x10),&local_14,7);
  if (iVar3 != 7) {
    *(undefined4 *)(*param_1 + 0x14) = 10;
    (**(code **)*param_1)(param_1);
  }
  local_20 = (uint)local_14;
  local_1c = (uint)local_12;
  local_18 = 2 << (local_10 & 7);
  if ((local_e != '\0') && (local_e != '1')) {
    *(undefined4 *)(*param_1 + 0x14) = 0x3fc;
    (**(code **)(*param_1 + 4))(param_1,1);
  }
  if ((local_10 & 0x80) != 0) {
    iVar3 = 0;
    piVar1 = *(int **)(param_2 + 0x24);
    if (0 < local_18) {
      do {
        local_7 = 0;
        (**(code **)(**(int **)(param_2 + 0x10) + 0x14))
                  (*(int **)(param_2 + 0x10),&local_7,1,&local_2c);
        if (local_2c == 1) {
          *(undefined1 *)(*piVar1 + iVar3) = local_7;
        }
        else {
          *(undefined1 *)(*piVar1 + iVar3) = 0;
        }
        local_6 = 0;
        (**(code **)(**(int **)(param_2 + 0x10) + 0x14))
                  (*(int **)(param_2 + 0x10),&local_6,1,&local_28);
        if (local_28 == 1) {
          *(undefined1 *)(piVar1[1] + iVar3) = local_6;
        }
        else {
          *(undefined1 *)(piVar1[1] + iVar3) = 0;
        }
        local_5 = 0;
        (**(code **)(**(int **)(param_2 + 0x10) + 0x14))
                  (*(int **)(param_2 + 0x10),&local_5,1,&local_24);
        if (local_24 == 1) {
          *(undefined1 *)(piVar1[2] + iVar3) = local_5;
        }
        else {
          *(undefined1 *)(piVar1[2] + iVar3) = 0;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < local_18);
    }
  }
  param_1[7] = local_20;
  param_1[8] = local_1c;
  iVar3 = *param_1;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xc] = 2;
  param_1[0xb] = 3;
  param_1[0x10] = 8;
  *(uint *)(iVar3 + 0x18) = local_20;
  *(uint *)(iVar3 + 0x1c) = local_1c;
  *(int *)(iVar3 + 0x20) = local_18;
  *(undefined4 *)(*param_1 + 0x14) = 0x3f9;
  (**(code **)(*param_1 + 4))(param_1,1);
  return;
}



/* ==== FUN_1000275b @ 1000275b ==== 
 * signature: undefined __cdecl FUN_1000275b(int * param_1, int param_2)
 * body: 1000275b-10002bf0
 */

void __cdecl FUN_1000275b(int *param_1,int param_2)

{
  undefined4 *puVar1;
  uint *puVar2;
  int *piVar3;
  byte bVar4;
  undefined1 uVar5;
  int3 extraout_var;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined1 local_150 [256];
  undefined1 local_50 [4];
  undefined1 local_4c [4];
  undefined1 local_48 [4];
  undefined1 local_44 [4];
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  ushort local_28;
  undefined1 local_26;
  undefined1 local_25;
  ushort local_24;
  ushort local_22;
  byte local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  byte local_6;
  byte local_5;
  
LAB_1000276d:
  do {
    while( true ) {
      while( true ) {
        local_14 = local_14 & 0xffffff;
        uVar9 = 0;
        (**(code **)(**(int **)(param_2 + 0x10) + 0x14))
                  (*(int **)(param_2 + 0x10),(int)&local_14 + 3,1,&local_40);
        if (local_40 == 1) {
          uVar9 = local_14 >> 0x18;
        }
        if (uVar9 == 0x3b) {
          *(undefined4 *)(*param_1 + 0x14) = 0x3f7;
          (**(code **)*param_1)(param_1);
        }
        if (uVar9 == 0x21) break;
        if (uVar9 == 0x2c) {
          iVar7 = FUN_10003909(*(int **)(param_2 + 0x10),&local_28,9);
          if (iVar7 != 9) {
            *(undefined4 *)(*param_1 + 0x14) = 10;
            (**(code **)*param_1)(param_1);
          }
          local_30 = (uint)local_28;
          local_2c = (uint)CONCAT11(local_25,local_26);
          local_14 = (uint)local_24;
          local_18 = (uint)local_22;
          *(byte *)(param_2 + 0x174) = local_20 & 0x40;
          if ((local_20 & 0x80) != 0) {
            local_c = *(int **)(param_2 + 0x24);
            iVar7 = 0;
            local_1c = 2 << (local_20 & 7);
            if (0 < (int)local_1c) {
              do {
                local_6 = 0;
                (**(code **)(**(int **)(param_2 + 0x10) + 0x14))
                          (*(int **)(param_2 + 0x10),&local_6,1,&local_3c);
                if (local_3c == 1) {
                  *(byte *)(*local_c + iVar7) = local_6;
                }
                else {
                  *(undefined1 *)(*local_c + iVar7) = 0;
                }
                local_10 = local_10 & 0xffffff;
                (**(code **)(**(int **)(param_2 + 0x10) + 0x14))
                          (*(int **)(param_2 + 0x10),(int)&local_10 + 3,1,&local_38);
                if (local_38 == 1) {
                  *(undefined1 *)(local_c[1] + iVar7) = local_10._3_1_;
                }
                else {
                  *(undefined1 *)(local_c[1] + iVar7) = 0;
                }
                local_5 = 0;
                (**(code **)(**(int **)(param_2 + 0x10) + 0x14))
                          (*(int **)(param_2 + 0x10),&local_5,1,&local_34);
                if (local_34 == 1) {
                  *(byte *)(local_c[2] + iVar7) = local_5;
                }
                else {
                  *(undefined1 *)(local_c[2] + iVar7) = 0;
                }
                iVar7 = iVar7 + 1;
              } while (iVar7 < (int)local_1c);
            }
          }
          local_5 = 0;
          puVar2 = (uint *)(param_2 + 0x13c);
          (**(code **)(**(int **)(param_2 + 0x10) + 0x14))
                    (*(int **)(param_2 + 0x10),&local_5,1,&local_10);
          if (local_10 == 1) {
            *puVar2 = (uint)local_5;
          }
          else {
            *puVar2 = 0;
          }
          if (((int)*puVar2 < 2) || (0xb < (int)*puVar2)) {
            *(undefined4 *)(*param_1 + 0x14) = 0x3f5;
            *(uint *)(*param_1 + 0x18) = *puVar2;
            (**(code **)*param_1)(param_1);
          }
          uVar8 = (**(code **)(param_1[1] + 4))(param_1,1,0x2000);
          *(undefined4 *)(param_2 + 0x164) = uVar8;
          uVar8 = (**(code **)(param_1[1] + 4))(param_1,1,0x1000);
          *(undefined4 *)(param_2 + 0x168) = uVar8;
          uVar8 = (**(code **)(param_1[1] + 4))(param_1,1,0x1000);
          piVar3 = (int *)(param_2 + 0x140);
          *(undefined4 *)(param_2 + 0x16c) = uVar8;
          *(undefined4 *)(param_2 + 300) = 2;
          *(undefined4 *)(param_2 + 0x130) = 0;
          *(undefined4 *)(param_2 + 0x134) = 0;
          *(undefined1 *)(param_2 + 0x138) = 0;
          iVar7 = 1 << (*(byte *)puVar2 & 0x1f);
          *piVar3 = iVar7;
          *(int *)(param_2 + 0x144) = iVar7 + 1;
          *(undefined1 *)(param_2 + 0x154) = 1;
          *(uint *)(param_2 + 0x148) = *puVar2 + 1;
          *(int *)(param_2 + 0x14c) = *piVar3 * 2;
          *(int *)(param_2 + 0x150) = *piVar3 + 2;
          *(undefined4 *)(param_2 + 0x170) = *(undefined4 *)(param_2 + 0x16c);
          if (*(char *)(param_2 + 0x174) == '\0') {
            *(code **)(param_2 + 8) = FUN_10002c25;
          }
          else {
            uVar8 = (**(code **)(param_1[1] + 0x10))(param_1,1,0,local_14,local_18,1);
            *(undefined4 *)(param_2 + 0x178) = uVar8;
            if (param_1[2] != 0) {
              piVar3 = (int *)(param_1[2] + 0x18);
              *piVar3 = *piVar3 + 1;
            }
            *(code **)(param_2 + 8) = FUN_10003024;
          }
          uVar8 = (**(code **)(param_1[1] + 8))(param_1,1,local_14 << 2,1);
          *(undefined4 *)(param_2 + 0x18) = uVar8;
          *(undefined4 *)(param_2 + 0x1c) = 1;
          param_1[7] = local_14;
          param_1[8] = local_18;
          param_1[9] = local_30;
          param_1[10] = local_2c;
          return;
        }
        *(undefined4 *)(*param_1 + 0x14) = 0x3fe;
        *(uint *)(*param_1 + 0x18) = uVar9;
        (**(code **)(*param_1 + 4))(param_1,0xffffffff);
      }
      local_c = (int *)((uint)local_c & 0xffffff);
      (**(code **)(**(int **)(param_2 + 0x10) + 0x14))
                (*(int **)(param_2 + 0x10),(int)&local_c + 3,1,&local_3c);
      bVar4 = 0;
      if (local_3c == 1) {
        bVar4 = local_c._3_1_;
      }
      if (bVar4 != 0xf9) break;
      local_30 = local_30 & 0xffffff;
      (**(code **)(**(int **)(param_2 + 0x10) + 0x14))
                (*(int **)(param_2 + 0x10),(int)&local_30 + 3,1,local_44);
      local_6 = 0;
      (**(code **)(**(int **)(param_2 + 0x10) + 0x14))
                (*(int **)(param_2 + 0x10),&local_6,1,&local_38);
      if (local_38 == 1) {
        local_5 = local_6;
      }
      else {
        local_5 = 0;
      }
      local_2c = local_2c & 0xffffff;
      (**(code **)(**(int **)(param_2 + 0x10) + 0x14))
                (*(int **)(param_2 + 0x10),(int)&local_2c + 3,1,local_48);
      local_1c = local_1c & 0xffffff;
      (**(code **)(**(int **)(param_2 + 0x10) + 0x14))
                (*(int **)(param_2 + 0x10),(int)&local_1c + 3,1,local_4c);
      local_10 = local_10 & 0xffffff;
      (**(code **)(**(int **)(param_2 + 0x10) + 0x14))
                (*(int **)(param_2 + 0x10),(int)&local_10 + 3,1,&local_34);
      if (local_34 == 1) {
        *(uint *)(param_2 + 0x158) = local_10 >> 0x18;
      }
      else {
        *(undefined4 *)(param_2 + 0x158) = 0;
      }
      local_18 = local_18 & 0xffffff;
      (**(code **)(**(int **)(param_2 + 0x10) + 0x14))
                (*(int **)(param_2 + 0x10),(int)&local_18 + 3,1,local_50);
      *(byte *)(param_2 + 0x155) = local_5 & 1;
    }
    puVar1 = (undefined4 *)(param_2 + 0x20);
    *(undefined4 *)(*(int *)*puVar1 + 0x14) = 0x3fb;
    *(uint *)(*(int *)*puVar1 + 0x18) = (uint)bVar4;
    (**(code **)(*(int *)*puVar1 + 4))((int *)*puVar1,1);
    do {
      while( true ) {
        uVar5 = FUN_10002bf1(param_2);
        iVar7 = CONCAT31(extraout_var,uVar5);
        if (iVar7 == 0 || extraout_var < 0) goto LAB_1000276d;
        iVar6 = FUN_10003909(*(int **)(param_2 + 0x10),local_150,iVar7);
        if (iVar6 == iVar7) break;
        if (iVar7 == 0 || extraout_var < 0) goto LAB_1000276d;
      }
    } while (iVar7 != 0 && -1 < extraout_var);
  } while( true );
}



/* ==== FUN_10002bf1 @ 10002bf1 ==== 
 * signature: undefined1 __cdecl FUN_10002bf1(int param_1)
 * body: 10002bf1-10002c24
 */

undefined1 __cdecl FUN_10002bf1(int param_1)

{
  undefined1 uVar1;
  int local_c;
  undefined1 local_5;
  
  local_5 = 0;
  (**(code **)(**(int **)(param_1 + 0x10) + 0x14))(*(int **)(param_1 + 0x10),&local_5,1,&local_c);
  uVar1 = 0;
  if (local_c == 1) {
    uVar1 = local_5;
  }
  return uVar1;
}



/* ==== FUN_10002c25 @ 10002c25 ==== 
 * signature: undefined4 __cdecl FUN_10002c25(int param_1, int param_2)
 * body: 10002c25-10002cb7
 */

undefined4 __cdecl FUN_10002c25(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  
  piVar1 = *(int **)(param_2 + 0x24);
  iVar3 = *(int *)(param_1 + 0x1c);
  puVar4 = (undefined1 *)**(undefined4 **)(param_2 + 0x18);
  do {
    if (iVar3 == 0) {
      return 1;
    }
    uVar2 = FUN_10002cb8(param_2);
    if (*(int *)(param_2 + 0x14) == 0) {
      *puVar4 = *(undefined1 *)(*piVar1 + uVar2);
      puVar4[1] = *(undefined1 *)(piVar1[1] + uVar2);
      puVar4 = puVar4 + 2;
      uVar2 = (uint)*(byte *)(piVar1[2] + uVar2);
LAB_10002ca8:
      *puVar4 = (char)uVar2;
    }
    else {
      if (*(int *)(param_2 + 0x14) != 1) goto LAB_10002ca8;
      *puVar4 = *(undefined1 *)(*piVar1 + uVar2);
      puVar4[1] = *(undefined1 *)(piVar1[1] + uVar2);
      puVar4[2] = *(undefined1 *)(piVar1[2] + uVar2);
      puVar4 = puVar4 + 3;
      if (*(char *)(param_2 + 0x155) == '\0') {
        *puVar4 = 0xff;
      }
      else if (*(uint *)(param_2 + 0x158) == uVar2) {
        *puVar4 = 0;
      }
      else {
        *puVar4 = 0xff;
      }
    }
    puVar4 = puVar4 + 1;
    iVar3 = iVar3 + -1;
  } while( true );
}



/* ==== FUN_10002cb8 @ 10002cb8 ==== 
 * signature: uint __cdecl FUN_10002cb8(int param_1)
 * body: 10002cb8-10002ed6
 */

uint __cdecl FUN_10002cb8(int param_1)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  byte local_105;
  int local_104;
  undefined1 auStack_100 [256];
  
  if (*(char *)(param_1 + 0x154) == '\0') {
    uVar6 = *(uint *)(param_1 + 0x170);
    if (*(uint *)(param_1 + 0x16c) < uVar6) {
      pbVar8 = (byte *)(uVar6 - 1);
      *(uint *)(param_1 + 0x170) = (uint)pbVar8;
      return (uint)*pbVar8;
    }
    uVar6 = FUN_10002ed7(param_1);
  }
  else {
    *(char *)(param_1 + 0x154) = '\0';
    uVar6 = *(uint *)(param_1 + 0x140);
  }
  puVar1 = (uint *)(param_1 + 0x140);
  uVar7 = *puVar1;
  if (uVar6 == uVar7) {
    *(int *)(param_1 + 0x148) = *(int *)(param_1 + 0x13c) + 1;
    *(uint *)(param_1 + 0x14c) = uVar7 * 2;
    *(uint *)(param_1 + 0x150) = uVar7 + 2;
    *(undefined4 *)(param_1 + 0x170) = *(undefined4 *)(param_1 + 0x16c);
    do {
      uVar6 = FUN_10002ed7(param_1);
    } while (*puVar1 == uVar6);
    if ((int)*puVar1 < (int)uVar6) {
      *(undefined4 *)(**(int **)(param_1 + 0x20) + 0x14) = 0x3fd;
      (**(code **)(**(int **)(param_1 + 0x20) + 4))(*(int **)(param_1 + 0x20),0xffffffff);
      uVar6 = 0;
    }
    *(uint *)(param_1 + 0x15c) = uVar6;
    *(uint *)(param_1 + 0x160) = uVar6;
  }
  else if (*(uint *)(param_1 + 0x144) == uVar6) {
    if (*(char *)(param_1 + 0x138) == '\0') {
      do {
        while( true ) {
          uVar6 = 0;
          local_105 = 0;
          (**(code **)(**(int **)(param_1 + 0x10) + 0x14))
                    (*(int **)(param_1 + 0x10),&local_105,1,&local_104);
          if (local_104 == 1) {
            uVar6 = (uint)local_105;
          }
          if (uVar6 == 0) goto LAB_10002ddd;
          uVar7 = FUN_10003909(*(int **)(param_1 + 0x10),auStack_100,uVar6);
          if (uVar7 == uVar6) break;
          if (uVar6 == 0) goto LAB_10002ddd;
        }
      } while (uVar6 != 0);
LAB_10002ddd:
      *(char *)(param_1 + 0x138) = '\x01';
    }
    *(undefined4 *)(**(int **)(param_1 + 0x20) + 0x14) = 0x3ff;
    (**(code **)(**(int **)(param_1 + 0x20) + 4))(*(int **)(param_1 + 0x20),0xffffffff);
    uVar6 = 0;
  }
  else {
    piVar2 = (int *)(param_1 + 0x150);
    uVar7 = uVar6;
    if (*piVar2 <= (int)uVar6) {
      if (*piVar2 < (int)uVar6) {
        *(undefined4 *)(**(int **)(param_1 + 0x20) + 0x14) = 0x3fd;
        (**(code **)(**(int **)(param_1 + 0x20) + 4))(*(int **)(param_1 + 0x20),0xffffffff);
        uVar7 = 0;
      }
      piVar3 = (int *)(param_1 + 0x170);
      *(undefined1 *)*piVar3 = *(undefined1 *)(param_1 + 0x160);
      uVar6 = *(uint *)(param_1 + 0x15c);
      *piVar3 = *piVar3 + 1;
    }
    if ((int)*puVar1 <= (int)uVar6) {
      do {
        **(undefined1 **)(param_1 + 0x170) = *(undefined1 *)(*(int *)(param_1 + 0x168) + uVar6);
        *(int *)(param_1 + 0x170) = *(int *)(param_1 + 0x170) + 1;
        uVar6 = (uint)*(ushort *)(*(int *)(param_1 + 0x164) + uVar6 * 2);
      } while ((int)*puVar1 <= (int)uVar6);
    }
    puVar1 = (uint *)(param_1 + 0x160);
    iVar4 = *piVar2;
    *puVar1 = uVar6;
    if (iVar4 < 0x1000) {
      *(short *)(*(int *)(param_1 + 0x164) + iVar4 * 2) = (short)*(undefined4 *)(param_1 + 0x15c);
      *(undefined1 *)(*(int *)(param_1 + 0x168) + iVar4) = *(undefined1 *)puVar1;
      iVar4 = *piVar2;
      *piVar2 = iVar4 + 1;
      iVar5 = *(int *)(param_1 + 0x14c);
      if (iVar5 <= iVar4 + 1) {
        iVar4 = *(int *)(param_1 + 0x148);
        if (iVar4 < 0xc) {
          *(int *)(param_1 + 0x148) = iVar4 + 1;
          *(int *)(param_1 + 0x14c) = iVar5 * 2;
        }
      }
    }
    uVar6 = *puVar1;
    *(uint *)(param_1 + 0x15c) = uVar7;
  }
  return uVar6;
}



/* ==== FUN_10002ed7 @ 10002ed7 ==== 
 * signature: uint __cdecl FUN_10002ed7(int param_1)
 * body: 10002ed7-10003023
 */

uint __cdecl FUN_10002ed7(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  byte local_5;
  int local_4;
  
  piVar1 = (int *)(param_1 + 0x134);
  piVar2 = (int *)(param_1 + 0x130);
  if (*piVar2 < *(int *)(param_1 + 0x148) + *piVar1) {
    do {
      if (*(char *)(param_1 + 0x138) != '\0') {
        *(undefined4 *)(**(int **)(param_1 + 0x20) + 0x14) = 0x400;
        (**(code **)(**(int **)(param_1 + 0x20) + 4))(*(int **)(param_1 + 0x20),0xffffffff);
        return *(uint *)(param_1 + 0x144);
      }
      local_5 = 0;
      *(undefined1 *)(param_1 + 0x28) = *(undefined1 *)(*(int *)(param_1 + 300) + 0x26 + param_1);
      *(undefined1 *)(param_1 + 0x29) = *(undefined1 *)(*(int *)(param_1 + 300) + param_1 + 0x27);
      (**(code **)(**(int **)(param_1 + 0x10) + 0x14))
                (*(int **)(param_1 + 0x10),&local_5,1,&local_4);
      uVar8 = 0;
      if (local_4 == 1) {
        uVar8 = (uint)local_5;
      }
      if (uVar8 == 0) {
        *(undefined1 *)(param_1 + 0x138) = 1;
        *(undefined4 *)(**(int **)(param_1 + 0x20) + 0x14) = 0x400;
        (**(code **)(**(int **)(param_1 + 0x20) + 4))(*(int **)(param_1 + 0x20),0xffffffff);
        return *(uint *)(param_1 + 0x144);
      }
      FUN_10003909(*(int **)(param_1 + 0x10),param_1 + 0x2a,uVar8);
      iVar7 = (*piVar1 - *piVar2) + 0x10;
      iVar3 = (uVar8 + 2) * 8;
      *piVar1 = iVar7;
      *(uint *)(param_1 + 300) = uVar8 + 2;
      *piVar2 = iVar3;
    } while (iVar3 < *(int *)(param_1 + 0x148) + iVar7);
  }
  iVar7 = *piVar1;
  bVar4 = *(byte *)(param_1 + 0x2a + (iVar7 >> 3));
  iVar3 = param_1 + (iVar7 >> 3);
  bVar5 = *(byte *)(iVar3 + 0x29);
  bVar6 = *(byte *)(iVar3 + 0x28);
  *piVar1 = iVar7 + *(int *)(param_1 + 0x148);
  return (int)((uint)bVar5 << 8 | (uint)bVar4 << 0x10 | (uint)bVar6) >> ((byte)iVar7 & 7) &
         (1 << ((byte)*(int *)(param_1 + 0x148) & 0x1f)) - 1U;
}



/* ==== FUN_10003024 @ 10003024 ==== 
 * signature: undefined __cdecl FUN_10003024(int param_1, int param_2)
 * body: 10003024-100030f7
 */

void __cdecl FUN_10003024(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  uVar6 = 0;
  (**(code **)(*(int *)(param_1 + 4) + 0x18))(param_1);
  if (*(int *)(param_1 + 0x20) != 0) {
    do {
      if (puVar1 != (undefined4 *)0x0) {
        puVar1[1] = uVar6;
        puVar1[2] = *(undefined4 *)(param_1 + 0x20);
        (*(code *)*puVar1)(param_1);
      }
      piVar3 = (int *)(**(code **)(*(int *)(param_1 + 4) + 0x1c))
                                (param_1,*(undefined4 *)(param_2 + 0x178),uVar6,1,1);
      puVar2 = (undefined1 *)*piVar3;
      for (iVar5 = *(int *)(param_1 + 0x1c); iVar5 != 0; iVar5 = iVar5 + -1) {
        uVar4 = FUN_10002cb8(param_2);
        *puVar2 = (char)uVar4;
        puVar2 = puVar2 + 1;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(param_1 + 0x20));
  }
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[5] = puVar1[5] + 1;
  }
  *(code **)(param_2 + 8) = FUN_100030f8;
  *(undefined4 *)(param_2 + 0x17c) = 0;
  uVar6 = *(int *)(param_1 + 0x20) + 7U >> 3;
  *(uint *)(param_2 + 0x180) = uVar6;
  iVar5 = uVar6 + (*(int *)(param_1 + 0x20) + 3U >> 3);
  *(int *)(param_2 + 0x184) = iVar5;
  *(uint *)(param_2 + 0x188) = (*(int *)(param_1 + 0x20) + 1U >> 2) + iVar5;
  FUN_100030f8(param_1,param_2);
  return;
}



/* ==== FUN_100030f8 @ 100030f8 ==== 
 * signature: undefined4 __cdecl FUN_100030f8(int param_1, int param_2)
 * body: 100030f8-100031ea
 */

undefined4 __cdecl FUN_100030f8(int param_1,int param_2)

{
  int *piVar1;
  byte bVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  
  piVar1 = *(int **)(param_2 + 0x24);
  uVar5 = *(uint *)(param_2 + 0x17c);
  uVar3 = uVar5 & 7;
  if (uVar3 == 0) {
    uVar5 = uVar5 >> 3;
    goto LAB_10003142;
  }
  if (uVar3 != 2) {
    if (uVar3 == 4) {
      uVar5 = (uVar5 >> 3) + *(int *)(param_2 + 0x180);
      goto LAB_10003142;
    }
    if (uVar3 != 6) {
      uVar5 = (uVar5 >> 1) + *(int *)(param_2 + 0x188);
      goto LAB_10003142;
    }
  }
  uVar5 = (uVar5 >> 2) + *(int *)(param_2 + 0x184);
LAB_10003142:
  puVar4 = (undefined4 *)
           (**(code **)(*(int *)(param_1 + 4) + 0x1c))
                     (param_1,*(undefined4 *)(param_2 + 0x178),uVar5,1,0);
  pbVar6 = (byte *)*puVar4;
  iVar7 = *(int *)(param_1 + 0x1c);
  pbVar8 = (byte *)**(undefined4 **)(param_2 + 0x18);
  do {
    if (iVar7 == 0) {
      *(int *)(param_2 + 0x17c) = *(int *)(param_2 + 0x17c) + 1;
      return 1;
    }
    bVar2 = *pbVar6;
    uVar5 = (uint)bVar2;
    pbVar6 = pbVar6 + 1;
    if (*(int *)(param_2 + 0x14) == 0) {
      *pbVar8 = *(byte *)(*piVar1 + uVar5);
      pbVar8[1] = *(byte *)(piVar1[1] + uVar5);
      pbVar8 = pbVar8 + 2;
      bVar2 = *(byte *)(piVar1[2] + uVar5);
LAB_100031d4:
      *pbVar8 = bVar2;
    }
    else {
      if (*(int *)(param_2 + 0x14) != 1) goto LAB_100031d4;
      *pbVar8 = *(byte *)(*piVar1 + uVar5);
      pbVar8[1] = *(byte *)(piVar1[1] + uVar5);
      pbVar8[2] = *(byte *)(piVar1[2] + uVar5);
      pbVar8 = pbVar8 + 3;
      if (*(char *)(param_2 + 0x155) == '\0') {
        *pbVar8 = 0xff;
      }
      else if (*(uint *)(param_2 + 0x158) == uVar5) {
        *pbVar8 = 0;
      }
      else {
        *pbVar8 = 0xff;
      }
    }
    pbVar8 = pbVar8 + 1;
    iVar7 = iVar7 + -1;
  } while( true );
}



/* ==== FUN_100031eb @ 100031eb ==== 
 * signature: undefined __stdcall FUN_100031eb(void)
 * body: 100031eb-100031eb
 */

void FUN_100031eb(void)

{
  return;
}



/* ==== FUN_100031ec @ 100031ec ==== 
 * signature: undefined4 __cdecl FUN_100031ec(int param_1)
 * body: 100031ec-100031f3
 */

undefined4 __cdecl FUN_100031ec(int param_1)

{
  return *(undefined4 *)(param_1 + 0x24);
}



/* ==== FUN_100031f4 @ 100031f4 ==== 
 * signature: undefined1 __cdecl FUN_100031f4(int param_1)
 * body: 100031f4-100031fe
 */

undefined1 __cdecl FUN_100031f4(int param_1)

{
  return *(undefined1 *)(param_1 + 0x155);
}



/* ==== FUN_100031ff @ 100031ff ==== 
 * signature: undefined4 __cdecl FUN_100031ff(int param_1)
 * body: 100031ff-10003209
 */

undefined4 __cdecl FUN_100031ff(int param_1)

{
  return *(undefined4 *)(param_1 + 0x158);
}



/* ==== FUN_1000320a @ 1000320a ==== 
 * signature: undefined __cdecl FUN_1000320a(int * param_1)
 * body: 1000320a-1000343a
 */

void __cdecl FUN_1000320a(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if (param_1[4] != 100) {
    *(undefined4 *)(*param_1 + 0x14) = 5;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)(param_1);
  }
  if (param_1[0x13] == 0) {
    iVar3 = (**(code **)param_1[1])(param_1,0,0x348);
    param_1[0x13] = iVar3;
  }
  piVar1 = param_1 + 0x18;
  param_1[0x10] = 8;
  if (*piVar1 == 0) {
    iVar3 = FUN_100024b5((int)param_1);
    *piVar1 = iVar3;
  }
  FID_conflict__memcpy((void *)*piVar1,&DAT_1000d5e0,0x11);
  FID_conflict__memcpy((void *)(*piVar1 + 0x11),&DAT_1000d5f8,0x100);
  piVar2 = param_1 + 0x1c;
  *(undefined1 *)(*piVar1 + 0x111) = 0;
  if (*piVar2 == 0) {
    iVar3 = FUN_100024b5((int)param_1);
    *piVar2 = iVar3;
  }
  FID_conflict__memcpy((void *)*piVar2,&DAT_1000d630,0x11);
  FID_conflict__memcpy((void *)(*piVar2 + 0x11),&DAT_1000d648,0x100);
  piVar1 = param_1 + 0x19;
  *(undefined1 *)(*piVar2 + 0x111) = 0;
  if (*piVar1 == 0) {
    iVar3 = FUN_100024b5((int)param_1);
    *piVar1 = iVar3;
  }
  FID_conflict__memcpy((void *)*piVar1,&DAT_1000d608,0x11);
  FID_conflict__memcpy((void *)(*piVar1 + 0x11),&DAT_1000d620,0x100);
  piVar2 = param_1 + 0x1d;
  *(undefined1 *)(*piVar1 + 0x111) = 0;
  if (*piVar2 == 0) {
    iVar3 = FUN_100024b5((int)param_1);
    *piVar2 = iVar3;
  }
  FID_conflict__memcpy((void *)*piVar2,&DAT_1000d6f0,0x11);
  FID_conflict__memcpy((void *)(*piVar2 + 0x11),&DAT_1000d708,0x100);
  *(undefined1 *)(*piVar2 + 0x111) = 0;
  iVar3 = 0;
  do {
    iVar4 = iVar3 + 1;
    *(undefined1 *)((int)param_1 + iVar3 + 0x80) = 0;
    *(undefined1 *)((int)param_1 + iVar3 + 0x90) = 1;
    *(undefined1 *)((int)param_1 + iVar3 + 0xa0) = 5;
    iVar3 = iVar4;
  } while (iVar4 < 0x10);
  param_1[0x2d] = 0;
  param_1[0x2c] = 0;
  *(undefined1 *)(param_1 + 0x2e) = 0;
  *(undefined1 *)((int)param_1 + 0xb9) = 0;
  *(undefined1 *)((int)param_1 + 0xba) = 0;
  if (8 < param_1[0x10]) {
    *(undefined1 *)((int)param_1 + 0xba) = 1;
  }
  *(undefined1 *)((int)param_1 + 0xbb) = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  iVar3 = param_1[0xc];
  param_1[0x32] = 0;
  *(undefined1 *)((int)param_1 + 0xcd) = 0;
  *(undefined2 *)((int)param_1 + 0xce) = 1;
  *(undefined2 *)(param_1 + 0x34) = 1;
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else if (iVar3 == 1) {
    iVar3 = 1;
  }
  else if (iVar3 == 2) {
    iVar3 = 3;
  }
  else if (iVar3 == 3) {
    iVar3 = 3;
  }
  else if (iVar3 == 4) {
    iVar3 = 4;
  }
  else {
    if (iVar3 != 5) {
      *(undefined4 *)(*param_1 + 0x14) = 2;
      (**(code **)*param_1)(param_1);
      return;
    }
    iVar3 = 5;
  }
  FUN_1000343b(param_1,iVar3);
  return;
}



/* ==== FUN_1000343b @ 1000343b ==== 
 * signature: undefined __cdecl FUN_1000343b(int * param_1, int param_2)
 * body: 1000343b-1000370c
 */

void __cdecl FUN_1000343b(int *param_1,int param_2)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  if (param_1[4] != 100) {
    *(undefined4 *)(*param_1 + 0x14) = 5;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)(param_1);
  }
  piVar6 = param_1 + 0x33;
  puVar1 = (undefined1 *)((int)param_1 + 0xd2);
  param_1[0x12] = param_2;
  *(undefined1 *)piVar6 = 0;
  *puVar1 = 0;
  if (param_2 == 0) {
    piVar6 = param_1 + 0x11;
    iVar4 = param_1[0xb];
    *piVar6 = iVar4;
    if ((iVar4 < 1) || (10 < iVar4)) {
      *(undefined4 *)(*param_1 + 0x14) = 8;
      *(int *)(*param_1 + 0x18) = *piVar6;
      *(undefined4 *)(*param_1 + 0x1c) = 10;
      (**(code **)*param_1)(param_1);
    }
    iVar4 = 0;
    if (0 < *piVar6) {
      iVar5 = 0;
      do {
        piVar3 = (int *)(param_1[0x13] + iVar5);
        iVar5 = iVar5 + 0x54;
        *piVar3 = iVar4;
        iVar4 = iVar4 + 1;
        piVar3[2] = 1;
        piVar3[3] = 1;
        piVar3[4] = 0;
        piVar3[5] = 0;
        piVar3[6] = 0;
      } while (iVar4 < *piVar6);
    }
  }
  else if (param_2 == 1) {
    puVar2 = (undefined4 *)param_1[0x13];
    *(undefined1 *)piVar6 = 1;
    param_1[0x11] = 1;
    *puVar2 = 1;
    puVar2[2] = 1;
    puVar2[3] = 1;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
  }
  else if (param_2 == 2) {
    piVar6 = param_1 + 0x13;
    *puVar1 = 1;
    puVar2 = (undefined4 *)*piVar6;
    param_1[0x11] = 3;
    *puVar2 = 0x52;
    puVar2[2] = 1;
    puVar2[3] = 1;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    iVar4 = *piVar6;
    *(undefined4 *)(iVar4 + 0x54) = 0x47;
    *(undefined4 *)(iVar4 + 0x5c) = 1;
    *(undefined4 *)(iVar4 + 0x60) = 1;
    *(undefined4 *)(iVar4 + 100) = 0;
    *(undefined4 *)(iVar4 + 0x68) = 0;
    *(undefined4 *)(iVar4 + 0x6c) = 0;
    iVar4 = *piVar6;
    *(undefined4 *)(iVar4 + 0xa8) = 0x42;
    *(undefined4 *)(iVar4 + 0xb0) = 1;
    *(undefined4 *)(iVar4 + 0xb4) = 1;
    *(undefined4 *)(iVar4 + 0xb8) = 0;
    *(undefined4 *)(iVar4 + 0xbc) = 0;
    *(undefined4 *)(iVar4 + 0xc0) = 0;
  }
  else if (param_2 == 3) {
    param_1[0x11] = 3;
    piVar3 = param_1 + 0x13;
    *(undefined1 *)piVar6 = 1;
    puVar2 = (undefined4 *)*piVar3;
    *puVar2 = 1;
    puVar2[2] = 2;
    puVar2[3] = 2;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    iVar4 = *piVar3;
    *(undefined4 *)(iVar4 + 0x54) = 2;
    *(undefined4 *)(iVar4 + 0x5c) = 1;
    *(undefined4 *)(iVar4 + 0x60) = 1;
    *(undefined4 *)(iVar4 + 100) = 1;
    *(undefined4 *)(iVar4 + 0x68) = 1;
    *(undefined4 *)(iVar4 + 0x6c) = 1;
    iVar4 = *piVar3;
    *(undefined4 *)(iVar4 + 0xa8) = 3;
    *(undefined4 *)(iVar4 + 0xb0) = 1;
    *(undefined4 *)(iVar4 + 0xb4) = 1;
    *(undefined4 *)(iVar4 + 0xb8) = 1;
    *(undefined4 *)(iVar4 + 0xbc) = 1;
    *(undefined4 *)(iVar4 + 0xc0) = 1;
  }
  else if (param_2 == 4) {
    piVar6 = param_1 + 0x13;
    *puVar1 = 1;
    puVar2 = (undefined4 *)*piVar6;
    param_1[0x11] = 4;
    *puVar2 = 0x43;
    puVar2[2] = 1;
    puVar2[3] = 1;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    iVar4 = *piVar6;
    *(undefined4 *)(iVar4 + 0x54) = 0x4d;
    *(undefined4 *)(iVar4 + 0x5c) = 1;
    *(undefined4 *)(iVar4 + 0x60) = 1;
    *(undefined4 *)(iVar4 + 100) = 0;
    *(undefined4 *)(iVar4 + 0x68) = 0;
    *(undefined4 *)(iVar4 + 0x6c) = 0;
    iVar4 = *piVar6;
    *(undefined4 *)(iVar4 + 0xa8) = 0x59;
    *(undefined4 *)(iVar4 + 0xb0) = 1;
    *(undefined4 *)(iVar4 + 0xb4) = 1;
    *(undefined4 *)(iVar4 + 0xb8) = 0;
    *(undefined4 *)(iVar4 + 0xbc) = 0;
    *(undefined4 *)(iVar4 + 0xc0) = 0;
    iVar4 = *piVar6;
    *(undefined4 *)(iVar4 + 0xfc) = 0x4b;
    *(undefined4 *)(iVar4 + 0x104) = 1;
    *(undefined4 *)(iVar4 + 0x108) = 1;
    *(undefined4 *)(iVar4 + 0x10c) = 0;
    *(undefined4 *)(iVar4 + 0x110) = 0;
    *(undefined4 *)(iVar4 + 0x114) = 0;
  }
  else if (param_2 == 5) {
    param_1[0x11] = 4;
    piVar6 = param_1 + 0x13;
    *puVar1 = 1;
    puVar2 = (undefined4 *)*piVar6;
    *puVar2 = 1;
    puVar2[2] = 2;
    puVar2[3] = 2;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    iVar4 = *piVar6;
    *(undefined4 *)(iVar4 + 0x54) = 2;
    *(undefined4 *)(iVar4 + 0x5c) = 1;
    *(undefined4 *)(iVar4 + 0x60) = 1;
    *(undefined4 *)(iVar4 + 100) = 1;
    *(undefined4 *)(iVar4 + 0x68) = 1;
    *(undefined4 *)(iVar4 + 0x6c) = 1;
    iVar4 = *piVar6;
    *(undefined4 *)(iVar4 + 0xa8) = 3;
    *(undefined4 *)(iVar4 + 0xb0) = 1;
    *(undefined4 *)(iVar4 + 0xb4) = 1;
    *(undefined4 *)(iVar4 + 0xb8) = 1;
    *(undefined4 *)(iVar4 + 0xbc) = 1;
    *(undefined4 *)(iVar4 + 0xc0) = 1;
    iVar4 = *piVar6;
    *(undefined4 *)(iVar4 + 0xfc) = 4;
    *(undefined4 *)(iVar4 + 0x104) = 2;
    *(undefined4 *)(iVar4 + 0x108) = 2;
    *(undefined4 *)(iVar4 + 0x10c) = 0;
    *(undefined4 *)(iVar4 + 0x110) = 0;
    *(undefined4 *)(iVar4 + 0x114) = 0;
  }
  else {
    *(undefined4 *)(*param_1 + 0x14) = 3;
    (**(code **)*param_1)(param_1);
  }
  return;
}



/* ==== FUN_1000370d @ 1000370d ==== 
 * signature: undefined __cdecl FUN_1000370d(int * param_1)
 * body: 1000370d-10003772
 */

void __cdecl FUN_1000370d(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *param_1;
  _memset(param_1,0,0x168);
  *param_1 = iVar1;
  *(undefined1 *)(param_1 + 3) = 0;
  FUN_10003949(param_1);
  param_1[2] = 0;
  param_1[6] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  iVar1 = 4;
  piVar2 = param_1 + 0x18;
  do {
    *piVar2 = 0;
    iVar1 = iVar1 + -1;
    piVar2[4] = 0;
    piVar2 = piVar2 + 1;
  } while (iVar1 != 0);
  param_1[0xe] = 0;
  param_1[0xf] = 0x3ff00000;
  param_1[4] = 100;
  return;
}



/* ==== FUN_10003773 @ 10003773 ==== 
 * signature: undefined __cdecl FUN_10003773(int param_1)
 * body: 10003773-1000377f
 */

void __cdecl FUN_10003773(int param_1)

{
  FUN_10002498(param_1);
  return;
}



/* ==== FUN_10003780 @ 10003780 ==== 
 * signature: undefined __cdecl FUN_10003780(undefined4 * param_1)
 * body: 10003780-100037cb
 */

void __cdecl FUN_10003780(undefined4 *param_1)

{
  param_1[1] = FUN_10003825;
  *param_1 = FUN_100037cc;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[5] = 0;
  param_1[2] = FUN_100037ef;
  param_1[3] = FUN_1000385a;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[4] = FUN_100038f8;
  param_1[0x1c] = &PTR_s_ALIGN_TYPE_is_wrong__please_fix_1000d7b8;
  param_1[0x1d] = 0x12;
  param_1[0x20] = 0;
  return;
}



/* ==== FUN_100037cc @ 100037cc ==== 
 * signature: undefined __cdecl FUN_100037cc(int * param_1)
 * body: 100037cc-100037ee
 */

void __cdecl FUN_100037cc(int *param_1)

{
  (**(code **)(*param_1 + 8))(param_1);
  FUN_10002498((int)param_1);
  FUN_100050e0(1);
  return;
}



/* ==== FUN_100037ef @ 100037ef ==== 
 * signature: undefined __cdecl FUN_100037ef(int * param_1)
 * body: 100037ef-10003824
 */

void __cdecl FUN_100037ef(int *param_1)

{
  undefined1 local_c8 [200];
  
  (**(code **)(*param_1 + 0xc))(param_1,local_c8);
  FID_conflict__fwprintf((FILE *)&DAT_1000f498,(wchar_t *)&DAT_1000f3a4,local_c8);
  return;
}



/* ==== FUN_10003825 @ 10003825 ==== 
 * signature: undefined __cdecl FUN_10003825(int * param_1, int param_2)
 * body: 10003825-10003859
 */

void __cdecl FUN_10003825(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (param_2 < 0) {
    if ((*(int *)(iVar1 + 0x6c) == 0) || (2 < *(int *)(iVar1 + 0x68))) {
      (**(code **)(iVar1 + 8))(param_1);
    }
    *(int *)(iVar1 + 0x6c) = *(int *)(iVar1 + 0x6c) + 1;
  }
  else if (param_2 <= *(int *)(iVar1 + 0x68)) {
    (**(code **)(iVar1 + 8))(param_1);
  }
  return;
}



/* ==== FUN_1000385a @ 1000385a ==== 
 * signature: undefined __cdecl FUN_1000385a(int * param_1, char * param_2)
 * body: 1000385a-100038f7
 */

void __cdecl FUN_1000385a(int *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  char *_Format;
  char *pcVar5;
  
  _Format = (char *)0x0;
  iVar2 = *param_1;
  iVar3 = *(int *)(iVar2 + 0x14);
  if ((iVar3 < 1) || (*(int *)(iVar2 + 0x74) < iVar3)) {
    if ((*(int *)(iVar2 + 0x78) != 0) &&
       ((*(int *)(iVar2 + 0x7c) <= iVar3 && (iVar3 <= *(int *)(iVar2 + 0x80))))) {
      _Format = *(char **)(*(int *)(iVar2 + 0x78) + (iVar3 - *(int *)(iVar2 + 0x7c)) * 4);
    }
  }
  else {
    _Format = *(char **)(*(int *)(iVar2 + 0x70) + iVar3 * 4);
  }
  if (_Format == (char *)0x0) {
    *(int *)(iVar2 + 0x18) = iVar3;
    _Format = (char *)**(undefined4 **)(iVar2 + 0x70);
  }
  bVar4 = false;
  pcVar5 = _Format;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    if (cVar1 == '\0') goto LAB_100038b8;
  } while (cVar1 != '%');
  if (*pcVar5 == 's') {
    bVar4 = true;
  }
LAB_100038b8:
  if (bVar4) {
    _sprintf(param_2,_Format,iVar2 + 0x18);
  }
  else {
    _sprintf(param_2,_Format,*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x1c),
             *(undefined4 *)(iVar2 + 0x20),*(undefined4 *)(iVar2 + 0x24),
             *(undefined4 *)(iVar2 + 0x28),*(undefined4 *)(iVar2 + 0x2c),
             *(undefined4 *)(iVar2 + 0x30),*(undefined4 *)(iVar2 + 0x34));
  }
  return;
}



/* ==== FUN_100038f8 @ 100038f8 ==== 
 * signature: undefined __cdecl FUN_100038f8(int * param_1)
 * body: 100038f8-10003908
 */

void __cdecl FUN_100038f8(int *param_1)

{
  *(undefined4 *)(*param_1 + 0x6c) = 0;
  *(undefined4 *)(*param_1 + 0x14) = 0;
  return;
}



/* ==== FUN_10003909 @ 10003909 ==== 
 * signature: undefined4 __cdecl FUN_10003909(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 10003909-10003928
 */

undefined4 __cdecl FUN_10003909(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_8;
  
  (**(code **)(*param_1 + 0x14))(param_1,param_2,param_3,&local_8);
  return local_8;
}



/* ==== FUN_10003929 @ 10003929 ==== 
 * signature: undefined4 __cdecl FUN_10003929(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 10003929-10003948
 */

undefined4 __cdecl FUN_10003929(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_8;
  
  (**(code **)(*param_1 + 0x1c))(param_1,param_2,param_3,&local_8);
  return local_8;
}



/* ==== FUN_10003949 @ 10003949 ==== 
 * signature: undefined __cdecl FUN_10003949(int * param_1)
 * body: 10003949-10003a68
 */

void __cdecl FUN_10003949(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  char *_Src;
  undefined4 *puVar3;
  int local_c;
  char local_5;
  
  param_1[1] = 0;
  local_c = FUN_100045f0();
  puVar1 = (undefined4 *)FUN_100044a6(param_1,0x50);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_100045f6();
    *(undefined4 *)(*param_1 + 0x14) = 0xb;
    *(undefined4 *)(*param_1 + 0x18) = 0;
    (**(code **)*param_1)(param_1);
  }
  *puVar1 = FUN_10003a69;
  puVar1[1] = FUN_10003b9b;
  puVar1[2] = FUN_10003c53;
  puVar1[3] = FUN_10003cf3;
  puVar1[4] = FUN_10003d9d;
  puVar1[5] = FUN_10003e00;
  puVar1[6] = FUN_10003e63;
  puVar1[7] = FUN_10003fee;
  puVar1[8] = FUN_100041ae;
  puVar1[9] = FUN_10004373;
  puVar1[10] = FUN_1000446d;
  puVar1[0xb] = local_c;
  iVar2 = 1;
  puVar3 = puVar1 + 0xd;
  do {
    *puVar3 = 0;
    iVar2 = iVar2 + -1;
    puVar3[2] = 0;
    puVar3 = puVar3 + -1;
  } while (-1 < iVar2);
  puVar1[0x10] = 0;
  puVar1[0x11] = 0;
  puVar1[0x12] = 0x50;
  param_1[1] = (int)puVar1;
  _Src = FID_conflict___getenv_lk(s_JPEGMEM_1000f3b0);
  if (_Src != (char *)0x0) {
    local_5 = 'x';
    iVar2 = _sscanf(_Src,s__ld_c_1000f3a8,&local_c,&local_5);
    if (0 < iVar2) {
      if ((local_5 == 'm') || (local_5 == 'M')) {
        local_c = local_c * 1000;
      }
      puVar1[0xb] = local_c * 1000;
    }
  }
  return;
}



/* ==== FUN_10003a69 @ 10003a69 ==== 
 * signature: int __cdecl FUN_10003a69(int * param_1, int param_2, uint param_3)
 * body: 10003a69-10003b9a
 */

int __cdecl FUN_10003a69(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  
  iVar4 = param_1[1];
  if (0xffe0 < param_3) {
    *(undefined4 *)(*param_1 + 0x14) = 0xb;
    *(undefined4 *)(*param_1 + 0x18) = 1;
    (**(code **)*param_1)(param_1);
  }
  if ((param_3 & 7) != 0) {
    param_3 = (param_3 - (param_3 & 7)) + 8;
  }
  if ((param_2 < 0) || (1 < param_2)) {
    *(undefined4 *)(*param_1 + 0x14) = 4;
    *(int *)(*param_1 + 0x18) = param_2;
    (**(code **)*param_1)(param_1);
  }
  puVar8 = (undefined4 *)0x0;
  puVar3 = (undefined4 *)(iVar4 + 0x30 + param_2 * 4);
  puVar5 = (undefined4 *)*puVar3;
  if (puVar5 != (undefined4 *)0x0) {
    do {
      puVar6 = puVar5;
      puVar5 = puVar6;
      if (param_3 <= (uint)puVar6[2]) break;
      puVar5 = (undefined4 *)*puVar6;
      puVar8 = puVar6;
    } while (puVar5 != (undefined4 *)0x0);
    if (puVar5 != (undefined4 *)0x0) goto LAB_10003b84;
  }
  iVar1 = param_3 + 0x10;
  if (puVar8 == (undefined4 *)0x0) {
    uVar7 = *(uint *)(&DAT_1000d808 + param_2 * 4);
  }
  else {
    uVar7 = *(uint *)(&DAT_1000d810 + param_2 * 4);
  }
  if (0xfff0U - iVar1 < uVar7) {
    uVar7 = 0xfff0U - iVar1;
  }
  while( true ) {
    puVar5 = (undefined4 *)FUN_100044a6(param_1,iVar1 + uVar7);
    if (puVar5 != (undefined4 *)0x0) break;
    uVar7 = uVar7 >> 1;
    if (uVar7 < 0x32) {
      *(undefined4 *)(*param_1 + 0x14) = 0xb;
      *(undefined4 *)(*param_1 + 0x18) = 2;
      (**(code **)*param_1)(param_1);
    }
  }
  piVar2 = (int *)(iVar4 + 0x48);
  *piVar2 = *piVar2 + iVar1 + uVar7;
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[2] = uVar7 + param_3;
  if (puVar8 == (undefined4 *)0x0) {
    *puVar3 = puVar5;
  }
  else {
    *puVar8 = puVar5;
  }
LAB_10003b84:
  iVar4 = puVar5[1];
  puVar5[1] = iVar4 + param_3;
  puVar5[2] = puVar5[2] - param_3;
  return iVar4 + 0x10 + (int)puVar5;
}



/* ==== FUN_10003b9b @ 10003b9b ==== 
 * signature: undefined4 * __cdecl FUN_10003b9b(int * param_1, int param_2, uint param_3)
 * body: 10003b9b-10003c52
 */

undefined4 * __cdecl FUN_10003b9b(int *param_1,int param_2,uint param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = param_1[1];
  if (0xffe0 < param_3) {
    *(undefined4 *)(*param_1 + 0x14) = 0xb;
    *(undefined4 *)(*param_1 + 0x18) = 3;
    (**(code **)*param_1)(param_1);
  }
  if ((param_3 & 7) != 0) {
    param_3 = (param_3 - (param_3 & 7)) + 8;
  }
  if ((param_2 < 0) || (1 < param_2)) {
    *(undefined4 *)(*param_1 + 0x14) = 4;
    *(int *)(*param_1 + 0x18) = param_2;
    (**(code **)*param_1)(param_1);
  }
  puVar4 = (undefined4 *)FUN_100044c0(param_1,param_3 + 0x10);
  if (puVar4 == (undefined4 *)0x0) {
    *(undefined4 *)(*param_1 + 0x14) = 0xb;
    *(undefined4 *)(*param_1 + 0x18) = 4;
    (**(code **)*param_1)(param_1);
  }
  piVar1 = (int *)(iVar3 + 0x48);
  *piVar1 = *piVar1 + param_3 + 0x10;
  puVar2 = (undefined4 *)(iVar3 + 0x38 + param_2 * 4);
  *puVar4 = *puVar2;
  puVar4[1] = param_3;
  puVar4[2] = 0;
  *puVar2 = puVar4;
  return puVar4 + 4;
}



/* ==== FUN_10003c53 @ 10003c53 ==== 
 * signature: int __cdecl FUN_10003c53(int * param_1, int param_2, uint param_3, uint param_4)
 * body: 10003c53-10003cf2
 */

int __cdecl FUN_10003c53(int *param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  uVar1 = (uint)(0xffe0 / (ulonglong)param_3);
  iVar2 = param_1[1];
  if (uVar1 == 0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x11;
    (**(code **)*param_1)(param_1);
  }
  if ((int)param_4 <= (int)uVar1) {
    uVar1 = param_4;
  }
  *(uint *)(iVar2 + 0x4c) = uVar1;
  uVar6 = 0;
  iVar2 = FUN_10003a69(param_1,param_2,param_4 << 2);
  if (param_4 != 0) {
    do {
      uVar3 = param_4 - uVar6;
      if (uVar1 <= param_4 - uVar6) {
        uVar3 = uVar1;
      }
      puVar4 = FUN_10003b9b(param_1,param_2,param_3 * uVar3);
      if (uVar3 != 0) {
        puVar5 = (undefined4 *)(iVar2 + uVar6 * 4);
        uVar6 = uVar6 + uVar3;
        uVar1 = uVar3;
        do {
          *puVar5 = puVar4;
          puVar5 = puVar5 + 1;
          puVar4 = (undefined4 *)((int)puVar4 + param_3);
          uVar1 = uVar1 - 1;
        } while (uVar1 != 0);
      }
      uVar1 = uVar3;
    } while (uVar6 < param_4);
  }
  return iVar2;
}



/* ==== FUN_10003cf3 @ 10003cf3 ==== 
 * signature: int __cdecl FUN_10003cf3(int * param_1, int param_2, int param_3, uint param_4)
 * body: 10003cf3-10003d9c
 */

int __cdecl FUN_10003cf3(int *param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  iVar2 = param_1[1];
  uVar1 = (uint)(0xffe0 / (ulonglong)(uint)(param_3 * 0x80));
  if (uVar1 == 0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x11;
    (**(code **)*param_1)(param_1);
  }
  if ((int)param_4 <= (int)uVar1) {
    uVar1 = param_4;
  }
  *(uint *)(iVar2 + 0x4c) = uVar1;
  uVar6 = 0;
  iVar2 = FUN_10003a69(param_1,param_2,param_4 << 2);
  if (param_4 != 0) {
    do {
      uVar3 = param_4 - uVar6;
      if (uVar1 <= param_4 - uVar6) {
        uVar3 = uVar1;
      }
      puVar4 = FUN_10003b9b(param_1,param_2,uVar3 * param_3 * 0x80);
      if (uVar3 != 0) {
        puVar5 = (undefined4 *)(iVar2 + uVar6 * 4);
        uVar6 = uVar6 + uVar3;
        uVar1 = uVar3;
        do {
          *puVar5 = puVar4;
          puVar5 = puVar5 + 1;
          puVar4 = puVar4 + param_3 * 0x20;
          uVar1 = uVar1 - 1;
        } while (uVar1 != 0);
      }
      uVar1 = uVar3;
    } while (uVar6 < param_4);
  }
  return iVar2;
}



/* ==== FUN_10003d9d @ 10003d9d ==== 
 * signature: undefined __cdecl FUN_10003d9d(int * param_1, int param_2, undefined1 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 10003d9d-10003dff
 */

void __cdecl
FUN_10003d9d(int *param_1,int param_2,undefined1 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = param_1[1];
  if (param_2 != 1) {
    *(undefined4 *)(*param_1 + 0x14) = 4;
    *(int *)(*param_1 + 0x18) = param_2;
    (**(code **)*param_1)(param_1);
  }
  puVar2 = (undefined4 *)FUN_10003a69(param_1,param_2,0x7c);
  *puVar2 = 0;
  puVar2[1] = param_5;
  puVar2[2] = param_4;
  puVar2[3] = param_6;
  *(undefined1 *)(puVar2 + 8) = param_3;
  *(undefined1 *)((int)puVar2 + 0x22) = 0;
  puVar2[9] = *(undefined4 *)(iVar1 + 0x40);
  *(undefined4 **)(iVar1 + 0x40) = puVar2;
  return;
}



/* ==== FUN_10003e00 @ 10003e00 ==== 
 * signature: undefined __cdecl FUN_10003e00(int * param_1, int param_2, undefined1 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 10003e00-10003e62
 */

void __cdecl
FUN_10003e00(int *param_1,int param_2,undefined1 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = param_1[1];
  if (param_2 != 1) {
    *(undefined4 *)(*param_1 + 0x14) = 4;
    *(int *)(*param_1 + 0x18) = param_2;
    (**(code **)*param_1)(param_1);
  }
  puVar2 = (undefined4 *)FUN_10003a69(param_1,param_2,0x7c);
  *puVar2 = 0;
  puVar2[1] = param_5;
  puVar2[2] = param_4;
  puVar2[3] = param_6;
  *(undefined1 *)(puVar2 + 8) = param_3;
  *(undefined1 *)((int)puVar2 + 0x22) = 0;
  puVar2[9] = *(undefined4 *)(iVar1 + 0x44);
  *(undefined4 **)(iVar1 + 0x44) = puVar2;
  return;
}



/* ==== FUN_10003e63 @ 10003e63 ==== 
 * signature: undefined __cdecl FUN_10003e63(int * param_1)
 * body: 10003e63-10003fed
 */

void __cdecl FUN_10003e63(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = param_1[1];
  iVar5 = 0;
  iVar4 = 0;
  for (piVar2 = *(int **)(iVar1 + 0x40); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[9]) {
    if (*piVar2 == 0) {
      iVar5 = iVar5 + piVar2[3] * piVar2[2];
      iVar4 = iVar4 + piVar2[1] * piVar2[2];
    }
  }
  for (piVar2 = *(int **)(iVar1 + 0x44); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[9]) {
    if (*piVar2 == 0) {
      iVar5 = iVar5 + piVar2[3] * piVar2[2] * 0x80;
      iVar4 = iVar4 + piVar2[1] * piVar2[2] * 0x80;
    }
  }
  if (0 < iVar5) {
    iVar3 = FUN_100044da((int)param_1,iVar5,iVar4,*(int *)(iVar1 + 0x48));
    if (iVar3 < iVar4) {
      iVar3 = iVar3 / iVar5;
      if (iVar3 < 1) {
        iVar3 = 1;
      }
    }
    else {
      iVar3 = 1000000000;
    }
    for (piVar2 = *(int **)(iVar1 + 0x40); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[9]) {
      if (*piVar2 == 0) {
        if (iVar3 < (int)((piVar2[1] - 1U) / (uint)piVar2[3] + 1)) {
          piVar2[4] = piVar2[3] * iVar3;
          FUN_100044e9((int)param_1,piVar2 + 10);
          *(undefined1 *)((int)piVar2 + 0x22) = 1;
        }
        else {
          piVar2[4] = piVar2[1];
        }
        iVar5 = FUN_10003c53(param_1,1,piVar2[2],piVar2[4]);
        *piVar2 = iVar5;
        piVar2[5] = *(int *)(iVar1 + 0x4c);
        piVar2[6] = 0;
        piVar2[7] = 0;
        *(undefined1 *)((int)piVar2 + 0x21) = 0;
      }
    }
    for (piVar2 = *(int **)(iVar1 + 0x44); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[9]) {
      if (*piVar2 == 0) {
        if (iVar3 < (int)((piVar2[1] - 1U) / (uint)piVar2[3] + 1)) {
          piVar2[4] = piVar2[3] * iVar3;
          FUN_100044e9((int)param_1,piVar2 + 10);
          *(undefined1 *)((int)piVar2 + 0x22) = 1;
        }
        else {
          piVar2[4] = piVar2[1];
        }
        iVar5 = FUN_10003cf3(param_1,1,piVar2[2],piVar2[4]);
        *piVar2 = iVar5;
        piVar2[5] = *(int *)(iVar1 + 0x4c);
        piVar2[6] = 0;
        piVar2[7] = 0;
        *(undefined1 *)((int)piVar2 + 0x21) = 0;
      }
    }
  }
  return;
}



/* ==== FUN_10003fee @ 10003fee ==== 
 * signature: int __cdecl FUN_10003fee(int * param_1, int * param_2, uint param_3, uint param_4, char param_5)
 * body: 10003fee-10004127
 */

int __cdecl FUN_10003fee(int *param_1,int *param_2,uint param_3,uint param_4,char param_5)

{
  size_t sVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = param_3 + param_4;
  if ((((uint)param_2[1] < uVar4) || ((uint)param_2[3] < param_4)) || (*param_2 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 6;
    (**(code **)*param_1)(param_1);
  }
  if ((param_3 < (uint)param_2[6]) || ((uint)(param_2[4] + param_2[6]) < uVar4)) {
    if (*(char *)((int)param_2 + 0x22) == '\0') {
      *(undefined4 *)(*param_1 + 0x14) = 0x10;
      (**(code **)*param_1)(param_1);
    }
    if (*(char *)((int)param_2 + 0x21) != '\0') {
      FUN_10004128(param_1,param_2,'\x01');
      *(undefined1 *)((int)param_2 + 0x21) = 0;
    }
    if ((uint)param_2[6] < param_3) {
      param_2[6] = param_3;
    }
    else {
      iVar3 = uVar4 - param_2[4];
      if (iVar3 < 0) {
        iVar3 = 0;
      }
      param_2[6] = iVar3;
    }
    FUN_10004128(param_1,param_2,'\0');
  }
  uVar2 = param_2[7];
  if (uVar2 < uVar4) {
    if ((uVar2 < param_3) && (uVar2 = param_3, param_5 != '\0')) {
      *(undefined4 *)(*param_1 + 0x14) = 6;
      (**(code **)*param_1)(param_1);
    }
    if (param_5 != '\0') {
      param_2[7] = uVar4;
    }
    if ((char)param_2[8] != '\0') {
      sVar1 = param_2[2];
      uVar2 = uVar2 - param_2[6];
      uVar4 = uVar4 - param_2[6];
      if (uVar2 < uVar4) {
        iVar3 = uVar2 * 4;
        iVar5 = uVar4 - uVar2;
        do {
          FUN_100045f7(*(void **)(*param_2 + iVar3),sVar1);
          iVar3 = iVar3 + 4;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      goto LAB_1000410c;
    }
    if (param_5 == '\0') {
      *(undefined4 *)(*param_1 + 0x14) = 6;
      (**(code **)*param_1)(param_1);
      goto LAB_1000410c;
    }
  }
  else {
LAB_1000410c:
    if (param_5 == '\0') goto LAB_10004116;
  }
  *(undefined1 *)((int)param_2 + 0x21) = 1;
LAB_10004116:
  return (param_3 - param_2[6]) * 4 + *param_2;
}



/* ==== FUN_10004128 @ 10004128 ==== 
 * signature: undefined __cdecl FUN_10004128(undefined4 param_1, int * param_2, char param_3)
 * body: 10004128-100041ad
 */

void __cdecl FUN_10004128(undefined4 param_1,int *param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_8;
  
  iVar4 = 0;
  iVar1 = param_2[2];
  local_8 = param_2[6] * iVar1;
  if (0 < param_2[4]) {
    do {
      iVar3 = param_2[4] - iVar4;
      if (param_2[5] <= param_2[4] - iVar4) {
        iVar3 = param_2[5];
      }
      iVar2 = param_2[7] - (param_2[6] + iVar4);
      if (iVar2 <= iVar3) {
        iVar3 = iVar2;
      }
      iVar2 = param_2[1] - (param_2[6] + iVar4);
      if (iVar2 <= iVar3) {
        iVar3 = iVar2;
      }
      if (iVar3 < 1) {
        return;
      }
      iVar3 = iVar3 * iVar1;
      if (param_3 == '\0') {
        (*(code *)param_2[10])
                  (param_1,param_2 + 10,*(undefined4 *)(*param_2 + iVar4 * 4),local_8,iVar3);
      }
      else {
        (*(code *)param_2[0xb])();
      }
      iVar4 = iVar4 + param_2[5];
      local_8 = local_8 + iVar3;
    } while (iVar4 < param_2[4]);
  }
  return;
}



/* ==== FUN_100041ae @ 100041ae ==== 
 * signature: int __cdecl FUN_100041ae(int * param_1, int * param_2, uint param_3, uint param_4, char param_5)
 * body: 100041ae-100042ea
 */

int __cdecl FUN_100041ae(int *param_1,int *param_2,uint param_3,uint param_4,char param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = param_3 + param_4;
  if ((((uint)param_2[1] < uVar4) || ((uint)param_2[3] < param_4)) || (*param_2 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 6;
    (**(code **)*param_1)(param_1);
  }
  if ((param_3 < (uint)param_2[6]) || ((uint)(param_2[4] + param_2[6]) < uVar4)) {
    if (*(char *)((int)param_2 + 0x22) == '\0') {
      *(undefined4 *)(*param_1 + 0x14) = 0x10;
      (**(code **)*param_1)(param_1);
    }
    if (*(char *)((int)param_2 + 0x21) != '\0') {
      FUN_100042eb(param_1,param_2,'\x01');
      *(undefined1 *)((int)param_2 + 0x21) = 0;
    }
    if ((uint)param_2[6] < param_3) {
      param_2[6] = param_3;
    }
    else {
      iVar1 = uVar4 - param_2[4];
      if (iVar1 < 0) {
        iVar1 = 0;
      }
      param_2[6] = iVar1;
    }
    FUN_100042eb(param_1,param_2,'\0');
  }
  uVar2 = param_2[7];
  if (uVar2 < uVar4) {
    if ((uVar2 < param_3) && (uVar2 = param_3, param_5 != '\0')) {
      *(undefined4 *)(*param_1 + 0x14) = 6;
      (**(code **)*param_1)(param_1);
    }
    if (param_5 != '\0') {
      param_2[7] = uVar4;
    }
    if ((char)param_2[8] != '\0') {
      iVar1 = param_2[2];
      uVar2 = uVar2 - param_2[6];
      uVar4 = uVar4 - param_2[6];
      if (uVar2 < uVar4) {
        iVar3 = uVar2 * 4;
        iVar5 = uVar4 - uVar2;
        do {
          FUN_100045f7(*(void **)(*param_2 + iVar3),iVar1 << 7);
          iVar3 = iVar3 + 4;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      goto LAB_100042cf;
    }
    if (param_5 == '\0') {
      *(undefined4 *)(*param_1 + 0x14) = 6;
      (**(code **)*param_1)(param_1);
      goto LAB_100042cf;
    }
  }
  else {
LAB_100042cf:
    if (param_5 == '\0') goto LAB_100042d9;
  }
  *(undefined1 *)((int)param_2 + 0x21) = 1;
LAB_100042d9:
  return (param_3 - param_2[6]) * 4 + *param_2;
}



/* ==== FUN_100042eb @ 100042eb ==== 
 * signature: undefined __cdecl FUN_100042eb(undefined4 param_1, int * param_2, char param_3)
 * body: 100042eb-10004372
 */

void __cdecl FUN_100042eb(undefined4 param_1,int *param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = 0;
  iVar1 = param_2[2];
  iVar5 = param_2[6] * iVar1 * 0x80;
  if (0 < param_2[4]) {
    do {
      iVar4 = param_2[4] - iVar3;
      if (param_2[5] <= param_2[4] - iVar3) {
        iVar4 = param_2[5];
      }
      iVar2 = param_2[7] - (param_2[6] + iVar3);
      if (iVar2 <= iVar4) {
        iVar4 = iVar2;
      }
      iVar2 = param_2[1] - (param_2[6] + iVar3);
      if (iVar2 <= iVar4) {
        iVar4 = iVar2;
      }
      if (iVar4 < 1) {
        return;
      }
      iVar4 = iVar1 * 0x80 * iVar4;
      if (param_3 == '\0') {
        (*(code *)param_2[10])
                  (param_1,param_2 + 10,*(undefined4 *)(*param_2 + iVar3 * 4),iVar5,iVar4);
      }
      else {
        (*(code *)param_2[0xb])();
      }
      iVar5 = iVar5 + iVar4;
      iVar3 = iVar3 + param_2[5];
    } while (iVar3 < param_2[4]);
  }
  return;
}



/* ==== FUN_10004373 @ 10004373 ==== 
 * signature: undefined __cdecl FUN_10004373(int * param_1, int param_2)
 * body: 10004373-1000446c
 */

void __cdecl FUN_10004373(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar1 = param_1[1];
  if ((param_2 < 0) || (1 < param_2)) {
    *(undefined4 *)(*param_1 + 0x14) = 4;
    *(int *)(*param_1 + 0x18) = param_2;
    (**(code **)*param_1)(param_1);
  }
  if (param_2 == 1) {
    for (iVar2 = *(int *)(iVar1 + 0x40); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x24)) {
      if (*(char *)(iVar2 + 0x22) != '\0') {
        *(undefined1 *)(iVar2 + 0x22) = 0;
        (**(code **)(iVar2 + 0x30))(param_1,iVar2 + 0x28);
      }
    }
    *(undefined4 *)(iVar1 + 0x40) = 0;
    for (iVar2 = *(int *)(iVar1 + 0x44); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x24)) {
      if (*(char *)(iVar2 + 0x22) != '\0') {
        *(undefined1 *)(iVar2 + 0x22) = 0;
        (**(code **)(iVar2 + 0x30))(param_1,iVar2 + 0x28);
      }
    }
    *(undefined4 *)(iVar1 + 0x44) = 0;
  }
  puVar3 = *(undefined4 **)(iVar1 + 0x38 + param_2 * 4);
  *(undefined4 *)(iVar1 + 0x38 + param_2 * 4) = 0;
  while (puVar3 != (undefined4 *)0x0) {
    iVar2 = puVar3[2];
    puVar4 = (undefined4 *)*puVar3;
    iVar5 = puVar3[1];
    FUN_100044cd(param_1,puVar3);
    *(int *)(iVar1 + 0x48) = *(int *)(iVar1 + 0x48) - (iVar5 + 0x10 + iVar2);
    puVar3 = puVar4;
  }
  puVar3 = *(undefined4 **)(iVar1 + 0x30 + param_2 * 4);
  *(undefined4 *)(iVar1 + 0x30 + param_2 * 4) = 0;
  while (puVar3 != (undefined4 *)0x0) {
    iVar2 = puVar3[2];
    puVar4 = (undefined4 *)*puVar3;
    iVar5 = puVar3[1];
    FUN_100044b3(param_1,puVar3);
    *(int *)(iVar1 + 0x48) = *(int *)(iVar1 + 0x48) - (iVar5 + 0x10 + iVar2);
    puVar3 = puVar4;
  }
  return;
}



/* ==== FUN_1000446d @ 1000446d ==== 
 * signature: undefined __cdecl FUN_1000446d(int * param_1)
 * body: 1000446d-100044a5
 */

void __cdecl FUN_1000446d(int *param_1)

{
  int iVar1;
  
  iVar1 = 1;
  do {
    FUN_10004373(param_1,iVar1);
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  FUN_100044b3(param_1,(LPVOID)param_1[1]);
  param_1[1] = 0;
  FUN_100045f6();
  return;
}



/* ==== FUN_100044a6 @ 100044a6 ==== 
 * signature: undefined __cdecl FUN_100044a6(undefined4 param_1, SIZE_T param_2)
 * body: 100044a6-100044b2
 */

void __cdecl FUN_100044a6(undefined4 param_1,SIZE_T param_2)

{
  FUN_10005490(param_2);
  return;
}



/* ==== FUN_100044b3 @ 100044b3 ==== 
 * signature: undefined __cdecl FUN_100044b3(undefined4 param_1, LPVOID param_2)
 * body: 100044b3-100044bf
 */

void __cdecl FUN_100044b3(undefined4 param_1,LPVOID param_2)

{
  FUN_10005510(param_2);
  return;
}



/* ==== FUN_100044c0 @ 100044c0 ==== 
 * signature: undefined __cdecl FUN_100044c0(undefined4 param_1, SIZE_T param_2)
 * body: 100044c0-100044cc
 */

void __cdecl FUN_100044c0(undefined4 param_1,SIZE_T param_2)

{
  FUN_10005490(param_2);
  return;
}



/* ==== FUN_100044cd @ 100044cd ==== 
 * signature: undefined __cdecl FUN_100044cd(undefined4 param_1, LPVOID param_2)
 * body: 100044cd-100044d9
 */

void __cdecl FUN_100044cd(undefined4 param_1,LPVOID param_2)

{
  FUN_10005510(param_2);
  return;
}



/* ==== FUN_100044da @ 100044da ==== 
 * signature: int __cdecl FUN_100044da(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 100044da-100044e8
 */

int __cdecl FUN_100044da(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  return *(int *)(*(int *)(param_1 + 4) + 0x2c) - param_4;
}



/* ==== FUN_100044e9 @ 100044e9 ==== 
 * signature: undefined __cdecl FUN_100044e9(int param_1, undefined4 * param_2)
 * body: 100044e9-10004519
 */

void __cdecl FUN_100044e9(int param_1,undefined4 *param_2)

{
  int *piVar1;
  
  piVar1 = FUN_10001c86(*(int **)(param_1 + 0x14),param_2 + 3);
  param_2[4] = piVar1;
  param_2[1] = FUN_10004573;
  param_2[2] = FUN_100045cc;
  *param_2 = FUN_1000451a;
  return;
}



/* ==== FUN_1000451a @ 1000451a ==== 
 * signature: undefined __cdecl FUN_1000451a(int * param_1, int param_2, undefined4 param_3, undefined4 param_4, int param_5)
 * body: 1000451a-10004572
 */

void __cdecl
FUN_1000451a(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_2 + 0x10) + 0x24))(*(int **)(param_2 + 0x10),param_4);
  if (iVar1 != 0) {
    *(undefined4 *)(*param_1 + 0x14) = 0xd;
    (**(code **)*param_1)(param_1);
  }
  iVar1 = FUN_10003909(*(int **)(param_2 + 0x10),param_3,param_5);
  if (iVar1 != param_5) {
    *(undefined4 *)(*param_1 + 0x14) = 0xc;
    (**(code **)*param_1)(param_1);
  }
  return;
}



/* ==== FUN_10004573 @ 10004573 ==== 
 * signature: undefined __cdecl FUN_10004573(int * param_1, int param_2, undefined4 param_3, undefined4 param_4, int param_5)
 * body: 10004573-100045cb
 */

void __cdecl
FUN_10004573(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_2 + 0x10) + 0x24))(*(int **)(param_2 + 0x10),param_4);
  if (iVar1 != 0) {
    *(undefined4 *)(*param_1 + 0x14) = 0xd;
    (**(code **)*param_1)(param_1);
  }
  iVar1 = FUN_10003929(*(int **)(param_2 + 0x10),param_3,param_5);
  if (iVar1 != param_5) {
    *(undefined4 *)(*param_1 + 0x14) = 0xe;
    (**(code **)*param_1)(param_1);
  }
  return;
}



/* ==== FUN_100045cc @ 100045cc ==== 
 * signature: undefined __cdecl FUN_100045cc(undefined4 param_1, int param_2)
 * body: 100045cc-100045ef
 */

void __cdecl FUN_100045cc(undefined4 param_1,int param_2)

{
  (**(code **)(**(int **)(param_2 + 0x10) + 0x10))(*(int **)(param_2 + 0x10));
  (**(code **)(**(int **)(param_2 + 0x10) + 8))(*(int **)(param_2 + 0x10));
  FUN_10001d70(*(int **)(param_2 + 0xc));
  return;
}



/* ==== FUN_100045f0 @ 100045f0 ==== 
 * signature: undefined4 __stdcall FUN_100045f0(void)
 * body: 100045f0-100045f5
 */

undefined4 FUN_100045f0(void)

{
  return 1000000;
}



/* ==== FUN_100045f6 @ 100045f6 ==== 
 * signature: undefined __stdcall FUN_100045f6(void)
 * body: 100045f6-100045f6
 */

void FUN_100045f6(void)

{
  return;
}



/* ==== FUN_100045f7 @ 100045f7 ==== 
 * signature: undefined __cdecl FUN_100045f7(void * param_1, size_t param_2)
 * body: 100045f7-10004609
 */

void __cdecl FUN_100045f7(void *param_1,size_t param_2)

{
  _memset(param_1,0,param_2);
  return;
}



/* ==== FUN_10004610 @ 10004610 ==== 
 * signature: undefined __cdecl FUN_10004610(LPVOID param_1)
 * body: 10004610-1000461d
 */

void __cdecl FUN_10004610(LPVOID param_1)

{
  FUN_10005510(param_1);
  return;
}



/* ==== _JumpToContinuation @ 10004620 ==== 
 * signature: void __stdcall _JumpToContinuation(void * param_1, EHRegistrationNode * param_2)
 * body: 10004620-1000464d
 * note: Library Function - Single Match  void __stdcall _JumpToContinuation(void *,struct EHRegistrationNode *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall _JumpToContinuation(void *,struct EHRegistrationNode *)
   
   Library: Visual Studio 1998 Release */

void _JumpToContinuation(void *param_1,EHRegistrationNode *param_2)

{
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)*unaff_FS_OFFSET;
                    /* WARNING: Could not recover jumptable at 0x1000464c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*param_1)();
  return;
}



/* ==== FUN_1000464e @ 1000464e ==== 
 * signature: undefined __stdcall FUN_1000464e(void)
 * body: 1000464e-10004654
 */

void FUN_1000464e(void)

{
  return;
}



/* ==== FUN_10004655 @ 10004655 ==== 
 * signature: undefined FUN_10004655(void)
 * body: 10004655-10004655
 */

void FUN_10004655(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004656 @ 10004656 ==== 
 * signature: undefined FUN_10004656(void)
 * body: 10004656-10004656
 */

void FUN_10004656(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004657 @ 10004657 ==== 
 * signature: undefined FUN_10004657(void)
 * body: 10004657-10004657
 */

void FUN_10004657(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004658 @ 10004658 ==== 
 * signature: undefined FUN_10004658(void)
 * body: 10004658-10004658
 */

void FUN_10004658(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004659 @ 10004659 ==== 
 * signature: undefined FUN_10004659(void)
 * body: 10004659-10004659
 */

void FUN_10004659(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000465a @ 1000465a ==== 
 * signature: undefined FUN_1000465a(void)
 * body: 1000465a-1000465a
 */

void FUN_1000465a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000465b @ 1000465b ==== 
 * signature: undefined FUN_1000465b(void)
 * body: 1000465b-1000465b
 */

void FUN_1000465b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000465c @ 1000465c ==== 
 * signature: undefined FUN_1000465c(void)
 * body: 1000465c-1000465c
 */

void FUN_1000465c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000465d @ 1000465d ==== 
 * signature: undefined FUN_1000465d(void)
 * body: 1000465d-1000465d
 */

void FUN_1000465d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000465e @ 1000465e ==== 
 * signature: undefined FUN_1000465e(void)
 * body: 1000465e-1000465e
 */

void FUN_1000465e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000465f @ 1000465f ==== 
 * signature: undefined FUN_1000465f(void)
 * body: 1000465f-1000465f
 */

void FUN_1000465f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _CallMemberFunction0 @ 10004660 ==== 
 * signature: void __stdcall _CallMemberFunction0(void * param_1, void * param_2)
 * body: 10004660-10004666
 * note: Library Function - Single Match  void __stdcall _CallMemberFunction0(void *,void *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall _CallMemberFunction0(void *,void *)
   
   Library: Visual Studio 1998 Release */

void _CallMemberFunction0(void *param_1,void *param_2)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x10004665. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*param_2)();
  return;
}



/* ==== FID_conflict:_CallMemberFunction1 @ 10004670 ==== 
 * signature: undefined __stdcall FID_conflict:_CallMemberFunction1(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 10004670-10004676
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
                    /* WARNING: Could not recover jumptable at 0x10004675. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== FID_conflict:_CallMemberFunction1 @ 10004680 ==== 
 * signature: undefined __stdcall FID_conflict:_CallMemberFunction1(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 10004680-10004686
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
                    /* WARNING: Could not recover jumptable at 0x10004685. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== _UnwindNestedFrames @ 10004690 ==== 
 * signature: void __stdcall _UnwindNestedFrames(EHRegistrationNode * param_1, EHExceptionRecord * param_2)
 * body: 10004690-100046e0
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
  RtlUnwind(param_1,(PVOID)0x100046bc,(PEXCEPTION_RECORD)param_2,(PVOID)0x0);
  *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) & 0xfffffffd;
  *puVar1 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = puVar1;
  return;
}



/* ==== ___CxxFrameHandler @ 100046f0 ==== 
 * signature: undefined4 __cdecl ___CxxFrameHandler(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100046f0-1000472b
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



/* ==== _CallCatchBlock2 @ 10004730 ==== 
 * signature: void * __cdecl _CallCatchBlock2(EHRegistrationNode * param_1, _s_FuncInfo * param_2, void * param_3, int param_4, ulong param_5)
 * body: 10004730-10004791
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
  local_10 = FUN_100047a0;
  local_4 = param_4 + 1;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  pvVar1 = (void *)__CallSettingFrame_12(param_3,param_1,param_5);
  *unaff_FS_OFFSET = local_14;
  return pvVar1;
}



/* ==== FUN_100047a0 @ 100047a0 ==== 
 * signature: undefined __cdecl FUN_100047a0(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3)
 * body: 100047a0-100047c8
 */

void __cdecl FUN_100047a0(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3)

{
  ___InternalCxxFrameHandler
            (param_1,*(EHRegistrationNode **)(param_2 + 0xc),param_3,(void *)0x0,
             *(_s_FuncInfo **)(param_2 + 8),*(int *)(param_2 + 0x10),param_2,0);
  return;
}



/* ==== _CallSETranslator @ 100047d0 ==== 
 * signature: int __cdecl _CallSETranslator(EHExceptionRecord * param_1, EHRegistrationNode * param_2, void * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, EHRegistrationNode * param_7)
 * body: 100047d0-100048a0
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
  local_14 = 0x10004867;
  local_2c = (undefined4 *)*unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_2c;
  local_34 = param_1;
  local_30 = param_3;
  (*DAT_1000f6f0)(*(undefined4 *)param_1,&local_34);
  if (local_8 == 0) {
    *unaff_FS_OFFSET = (int)local_2c;
  }
  else {
    *local_2c = *(undefined4 *)*unaff_FS_OFFSET;
    *unaff_FS_OFFSET = (int)local_2c;
  }
  return 0;
}



/* ==== TranslatorGuardHandler @ 100048b0 ==== 
 * signature: _EXCEPTION_DISPOSITION __cdecl TranslatorGuardHandler(EHExceptionRecord * param_1, TranslatorGuardRN * param_2, void * param_3, void * param_4)
 * body: 100048b0-10004911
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
                    /* WARNING: Could not recover jumptable at 0x1000490f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Var1 = (**(code **)(param_2 + 0x18))();
  return _Var1;
}



/* ==== FUN_10004912 @ 10004912 ==== 
 * signature: undefined4 __stdcall FUN_10004912(void)
 * body: 10004912-1000491a
 */

undefined4 FUN_10004912(void)

{
  return 1;
}



/* ==== FUN_1000491b @ 1000491b ==== 
 * signature: undefined FUN_1000491b(void)
 * body: 1000491b-1000491b
 */

void FUN_1000491b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __global_unwind2 @ 1000491c ==== 
 * signature: undefined __cdecl __global_unwind2(PVOID param_1)
 * body: 1000491c-1000493b
 * note: Library Function - Single Match  __global_unwind2  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __global_unwind2
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual
   Studio 2003 Release */

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x10004934,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}



/* ==== FUN_1000493c @ 1000493c ==== 
 * signature: undefined4 __cdecl FUN_1000493c(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 1000493c-1000495d
 */

undefined4 __cdecl
FUN_1000493c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}



/* ==== __local_unwind2 @ 1000495e ==== 
 * signature: undefined __cdecl __local_unwind2(int param_1, int param_2)
 * body: 1000495e-100049c5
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
  pcStack_18 = FUN_1000493c;
  uStack_1c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_1c;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == -1) || (iVar2 == param_2)) break;
    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_14;
    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {
      FUN_100049f2();
      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();
    }
  }
  *unaff_FS_OFFSET = uStack_1c;
  return;
}



/* ==== __abnormal_termination @ 100049c6 ==== 
 * signature: int __cdecl __abnormal_termination(void)
 * body: 100049c6-100049e8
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
  if ((*(code **)(iVar1 + 4) == FUN_1000493c) &&
     (*(int *)(iVar1 + 8) == *(int *)(*(int *)(iVar1 + 0xc) + 0xc))) {
    iVar2 = 1;
  }
  return iVar2;
}



/* ==== FUN_100049e9 @ 100049e9 ==== 
 * signature: undefined __fastcall FUN_100049e9(undefined4 param_1)
 * body: 100049e9-100049f1
 */

void __fastcall FUN_100049e9(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_1000f3c0 = param_1;
  DAT_1000f3bc = in_EAX;
  DAT_1000f3c4 = unaff_EBP;
  return;
}



/* ==== FUN_100049f2 @ 100049f2 ==== 
 * signature: undefined __stdcall FUN_100049f2(void)
 * body: 100049f2-10004a09
 */

void FUN_100049f2(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
  DAT_1000f3c0 = *(undefined4 *)(unaff_EBP + 8);
  DAT_1000f3bc = in_EAX;
  DAT_1000f3c4 = unaff_EBP;
  return;
}



/* ==== FUN_10004a10 @ 10004a10 ==== 
 * signature: undefined __cdecl FUN_10004a10(SIZE_T param_1)
 * body: 10004a10-10004a1f
 */

void __cdecl FUN_10004a10(SIZE_T param_1)

{
  FUN_100054b0(param_1,1);
  return;
}



/* ==== FUN_10004a20 @ 10004a20 ==== 
 * signature: undefined __stdcall FUN_10004a20(void)
 * body: 10004a20-10004a3e
 */

void FUN_10004a20(void)

{
  undefined4 unaff_FS_OFFSET;
  undefined1 auStack_c [12];
  
  *(undefined1 **)unaff_FS_OFFSET = auStack_c;
  return;
}



/* ==== FID_conflict:__mbscpy @ 10004a40 ==== 
 * signature: char * __cdecl FID_conflict:__mbscpy(char * _Dest, char * _Source)
 * body: 10004a40-10004a46
 * note: Library Function - Multiple Matches With Different Base Names  __mbscpy  _strcpy  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __mbscpy
    _strcpy
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl FID_conflict___mbscpy(char *_Dest,char *_Source)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  
  puVar4 = (uint *)_Dest;
  while (((uint)_Source & 3) != 0) {
    bVar1 = (byte)*(uint *)_Source;
    uVar3 = (uint)bVar1;
    _Source = (char *)((int)_Source + 1);
    if (bVar1 == 0) goto LAB_10004b28;
    *(byte *)puVar4 = bVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
  }
  do {
    uVar2 = *(uint *)_Source;
    uVar3 = *(uint *)_Source;
    _Source = (char *)((int)_Source + 4);
    if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
      if ((char)uVar3 == '\0') {
LAB_10004b28:
        *(byte *)puVar4 = (byte)uVar3;
        return _Dest;
      }
      if ((char)(uVar3 >> 8) == '\0') {
        *(short *)puVar4 = (short)uVar3;
        return _Dest;
      }
      if ((uVar3 & 0xff0000) == 0) {
        *(short *)puVar4 = (short)uVar3;
        *(byte *)((int)puVar4 + 2) = 0;
        return _Dest;
      }
      if ((uVar3 & 0xff000000) == 0) {
        *puVar4 = uVar3;
        return _Dest;
      }
    }
    *puVar4 = uVar3;
    puVar4 = puVar4 + 1;
  } while( true );
}



/* ==== FUN_10004a47 @ 10004a47 ==== 
 * signature: uint * __cdecl FUN_10004a47(uint * param_1, uint * param_2)
 * body: 10004a47-10004b2f
 */

uint * __cdecl FUN_10004a47(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar3 = param_1;
  do {
    if (((uint)puVar3 & 3) == 0) goto LAB_10004a6c;
    uVar4 = *puVar3;
    puVar3 = (uint *)((int)puVar3 + 1);
  } while ((byte)uVar4 != 0);
  goto LAB_10004a9f;
  while( true ) {
    if ((uVar4 & 0xff0000) == 0) {
      puVar5 = (uint *)((int)puVar5 + 2);
      goto joined_r0x10004abb;
    }
    if ((uVar4 & 0xff000000) == 0) break;
LAB_10004a6c:
    do {
      puVar5 = puVar3;
      puVar3 = puVar5 + 1;
    } while (((*puVar5 ^ 0xffffffff ^ *puVar5 + 0x7efefeff) & 0x81010100) == 0);
    uVar4 = *puVar5;
    if ((char)uVar4 == '\0') goto joined_r0x10004abb;
    if ((char)(uVar4 >> 8) == '\0') {
      puVar5 = (uint *)((int)puVar5 + 1);
      goto joined_r0x10004abb;
    }
  }
LAB_10004a9f:
  puVar5 = (uint *)((int)puVar3 + -1);
joined_r0x10004abb:
  do {
    if (((uint)param_2 & 3) == 0) {
      do {
        uVar2 = *param_2;
        uVar4 = *param_2;
        param_2 = param_2 + 1;
        if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
          if ((char)uVar4 == '\0') {
LAB_10004b28:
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
    if (bVar1 == 0) goto LAB_10004b28;
    *(byte *)puVar5 = bVar1;
    puVar5 = (uint *)((int)puVar5 + 1);
  } while( true );
}



/* ==== FUN_10004b30 @ 10004b30 ==== 
 * signature: undefined4 __cdecl FUN_10004b30(undefined4 param_1)
 * body: 10004b30-10004b3f
 */

undefined4 __cdecl FUN_10004b30(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_10010210;
  DAT_10010210 = param_1;
  return uVar1;
}



/* ==== FUN_10004b40 @ 10004b40 ==== 
 * signature: undefined4 __cdecl FUN_10004b40(undefined4 param_1)
 * body: 10004b40-10004b5f
 */

undefined4 __cdecl FUN_10004b40(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_10010210 != (code *)0x0) {
    iVar1 = (*DAT_10010210)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}



/* ==== _longjmp @ 10004b60 ==== 
 * signature: noreturn void __cdecl _longjmp(int * _Buf, int _Value)
 * body: 10004b60-10004bd7
 * note: Library Function - Single Match  _longjmp  Library: Visual Studio 1998 Release
 */

/* WARNING: Unable to track spacebase fully for stack */
/* Library Function - Single Match
    _longjmp
   
   Library: Visual Studio 1998 Release */

void __cdecl _longjmp(int *_Buf,int _Value)

{
  PVOID pvVar1;
  int iVar2;
  int *unaff_FS_OFFSET;
  
  pvVar1 = (PVOID)_Buf[6];
  if (pvVar1 != (PVOID)*unaff_FS_OFFSET) {
    __global_unwind2(pvVar1);
  }
  if (pvVar1 != (PVOID)0x0) {
    iVar2 = __rt_probe_read4_4();
    if ((iVar2 == 0) || (_Buf[8] != 0x56433230)) {
      __local_unwind2((int)pvVar1,_Buf[7]);
    }
    else if ((code *)_Buf[9] != (code *)0x0) {
      (*(code *)_Buf[9])(_Buf);
    }
  }
  FUN_100049f2();
                    /* WARNING: Could not recover jumptable at 0x10004bd5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)_Buf[5])();
  return;
}



/* ==== FUN_10004bd8 @ 10004bd8 ==== 
 * signature: undefined __stdcall FUN_10004bd8(void)
 * body: 10004bd8-10004bd8
 */

void FUN_10004bd8(void)

{
  return;
}



/* ==== FUN_10004bd9 @ 10004bd9 ==== 
 * signature: undefined FUN_10004bd9(void)
 * body: 10004bd9-10004bd9
 */

void FUN_10004bd9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004bda @ 10004bda ==== 
 * signature: undefined FUN_10004bda(void)
 * body: 10004bda-10004bda
 */

void FUN_10004bda(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004bdb @ 10004bdb ==== 
 * signature: undefined FUN_10004bdb(void)
 * body: 10004bdb-10004bdb
 */

void FUN_10004bdb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __setjmp3 @ 10004bdc ==== 
 * signature: undefined4 __cdecl __setjmp3(undefined4 * param_1, int param_2, int param_3, undefined4 param_4)
 * body: 10004bdc-10004c56
 * note: Library Function - Single Match  __setjmp3  Library: Visual Studio
 */

/* Library Function - Single Match
    __setjmp3
   
   Library: Visual Studio */

undefined4 __cdecl __setjmp3(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 *puVar3;
  undefined4 unaff_EDI;
  undefined4 *puVar4;
  int *unaff_FS_OFFSET;
  undefined4 unaff_retaddr;
  
  *param_1 = unaff_EBP;
  param_1[1] = unaff_EBX;
  param_1[2] = unaff_EDI;
  param_1[3] = unaff_ESI;
  param_1[4] = register0x00000010;
  param_1[5] = unaff_retaddr;
  param_1[8] = 0x56433230;
  param_1[9] = 0;
  iVar1 = *unaff_FS_OFFSET;
  param_1[6] = iVar1;
  if (iVar1 == -1) {
    param_1[7] = 0xffffffff;
  }
  else if ((param_2 == 0) || (param_1[9] = param_3, iVar1 = param_3, param_2 == 1)) {
    param_1[7] = *(undefined4 *)(iVar1 + 0xc);
  }
  else {
    param_1[7] = param_4;
    uVar2 = param_2 - 2;
    if (uVar2 != 0) {
      puVar3 = (undefined4 *)&stack0x00000014;
      puVar4 = param_1 + 10;
      if (6 < uVar2) {
        uVar2 = 6;
      }
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
    }
  }
  return 0;
}



/* ==== FUN_10004c60 @ 10004c60 ==== 
 * signature: undefined4 __stdcall FUN_10004c60(undefined4 param_1, int param_2)
 * body: 10004c60-10004d7d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10004c60(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_1000f418 = GetVersion();
    if (DAT_1000f3e4 == 0) {
      if (((char)DAT_1000f418 == '\x03') && ((DAT_1000f418 & 0x80000000) != 0)) {
        FUN_10006b70(2);
      }
      hModule = GetModuleHandleA("kernel32.dll");
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,"IsTNT");
        if (pFVar1 != (FARPROC)0x0) {
          FUN_10006b70(1);
        }
      }
    }
    FUN_10006160();
    _DAT_1000f424 = DAT_1000f418 >> 8 & 0xff;
    _DAT_1000f420 = DAT_1000f418 & 0xff;
    DAT_1000f3d0 = DAT_1000f3d0 + 1;
    DAT_1000f418 = DAT_1000f418 >> 0x10;
    _DAT_1000f41c = _DAT_1000f420 * 0x100 + _DAT_1000f424;
    DAT_1001147c = GetCommandLineA();
    DAT_1000f3d4 = FUN_100069d0();
    if ((DAT_1001147c == (LPSTR)0x0) || (DAT_1000f3d4 == (LPSTR)0x0)) {
      FUN_10006180();
      return 0;
    }
    FUN_10006190();
    ___initmbctable();
    __setargv();
    FUN_100063a0();
    __cinit(unaff_retaddr);
  }
  else if (param_2 == 0) {
    if (0 < DAT_1000f3d0) {
      DAT_1000f3d0 = DAT_1000f3d0 + -1;
      if (DAT_1000f450 == 0) {
        FUN_10005120();
      }
      FUN_10006370();
      FUN_10006180();
      return 1;
    }
    return 0;
  }
  return 1;
}



/* ==== entry @ 10004d80 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 10004d80-10004e48
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_1000f3d0 = DAT_1000f3d0 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_1000f3d0 < 1) {
      return 0;
    }
    DAT_1000f3d0 = DAT_1000f3d0 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_10011480 != (code *)0x0) {
      iVar2 = (*DAT_10011480)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_10004c60(param_1,param_2);
      goto LAB_10004df9;
    }
LAB_10004e07:
    if (iVar1 != 0) goto LAB_10004e15;
  }
  else {
LAB_10004df9:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_1000191a(param_1);
      goto LAB_10004e07;
    }
  }
  if (param_2 == 1) {
    FUN_10006180();
  }
LAB_10004e15:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_10004c60(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_10011480 != (code *)0x0)) {
      iVar1 = (*DAT_10011480)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}



/* ==== __amsg_exit @ 10004e50 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 10004e50-10004e83
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10004e84-10004e87
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_1000f3e0 == 1) || ((DAT_1000f3e0 == 0 && (DAT_1000f3e4 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_10006bc0(param_1);
  (*(code *)PTR___exit_1000f3dc)(0xff);
  return;
}



/* ==== FID_conflict:_memcpy @ 10004e90 ==== 
 * signature: void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
 * body: 10004e90-10004ec6;10004ed8-10004eea;10004eec-10004ef8;10004f08-10004f2c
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
switchD_10004f59_caseD_1:
        *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
        return _Dst;
      case 2:
switchD_10004f59_caseD_2:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        return _Dst;
      case 3:
switchD_10004f59_caseD_3:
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
        goto switchD_10004f59_caseD_1;
      case 2:
        goto switchD_10004f59_caseD_2;
      case 3:
        goto switchD_10004f59_caseD_3;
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
switchD_10004ec0_caseD_1:
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      return _Dst;
    case 2:
switchD_10004ec0_caseD_2:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      return _Dst;
    case 3:
switchD_10004ec0_caseD_3:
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
      goto switchD_10004ec0_caseD_1;
    case 2:
      goto switchD_10004ec0_caseD_2;
    case 3:
      goto switchD_10004ec0_caseD_3;
    }
  }
  return _Dst;
}



/* ==== FUN_10004ef9 @ 10004ef9 ==== 
 * signature: undefined4 __stdcall FUN_10004ef9(void)
 * body: 10004ef9-10004f06
 */

undefined4 FUN_10004ef9(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_10004f2d @ 10004f2d ==== 
 * signature: undefined4 __fastcall FUN_10004f2d(int param_1)
 * body: 10004f2d-10004f38
 */

undefined4 __fastcall FUN_10004f2d(int param_1)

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



/* ==== FUN_10004f39 @ 10004f39 ==== 
 * signature: undefined4 __fastcall FUN_10004f39(uint param_1, int param_2)
 * body: 10004f39-10004f5f;10004f70-10004f85;10004f98-10004fa5
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_10004f39(uint param_1,int param_2)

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
switchD_10004f59_caseD_0:
      return *(undefined4 *)(unaff_EBP + 8);
    case 2:
switchD_10004f59_caseD_2:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
switchD_10004f59_caseD_3:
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
      goto switchD_10004f59_caseD_0;
    case 2:
      goto switchD_10004f59_caseD_2;
    case 3:
      goto switchD_10004f59_caseD_3;
    }
  }
  *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
  goto switchD_10004f59_caseD_0;
}



/* ==== FUN_10004f86 @ 10004f86 ==== 
 * signature: undefined4 __stdcall FUN_10004f86(void)
 * body: 10004f86-10004f97
 */

undefined4 FUN_10004f86(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined2 *)(unaff_EDI + 2) = *(undefined2 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_10004fa6 @ 10004fa6 ==== 
 * signature: undefined4 __fastcall FUN_10004fa6(uint param_1, int param_2)
 * body: 10004fa6-10004fd2;10004fd4-10004fdd
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_10004fa6(uint param_1,int param_2)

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



/* ==== _memset @ 10004fe0 ==== 
 * signature: void * __cdecl _memset(void * _Dst, int _Val, size_t _Size)
 * body: 10004fe0-10005037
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



/* ==== __fpmath @ 10005040 ==== 
 * signature: void __cdecl __fpmath(int param_1)
 * body: 10005040-10005056
 * note: Library Function - Single Match  __fpmath  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __fpmath
   
   Library: Visual Studio 1998 Release */

void __cdecl __fpmath(int param_1)

{
  FUN_10005070();
  _DAT_1000f3fc = FUN_10006e20();
  __setdefaultprecision();
  return;
}



/* ==== FUN_10005060 @ 10005060 ==== 
 * signature: undefined __stdcall FUN_10005060(void)
 * body: 10005060-10005060
 */

void FUN_10005060(void)

{
  return;
}



/* ==== FUN_10005070 @ 10005070 ==== 
 * signature: undefined __stdcall FUN_10005070(void)
 * body: 10005070-100050a7
 */

void FUN_10005070(void)

{
  PTR___fptrap_1000f9c4 = FUN_10006fe0;
  PTR___fptrap_1000f9c8 = FUN_10007060;
  PTR___fptrap_1000f9cc = FUN_10006f70;
  PTR___fptrap_1000f9d0 = FUN_10007040;
  PTR___fptrap_1000f9c0 = FUN_10007400;
  PTR___fptrap_1000f9d4 = FUN_10007400;
  return;
}



/* ==== __cinit @ 100050b0 ==== 
 * signature: int __cdecl __cinit(int param_1)
 * body: 100050b0-100050df
 * note: Library Function - Single Match  __cinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __cinit(int param_1)

{
  int iVar1;
  
  if (PTR___fpmath_1000f400 != (undefined *)0x0) {
    (*(code *)PTR___fpmath_1000f400)();
  }
  __initterm((undefined4 *)&DAT_1000f00c,(undefined4 *)&DAT_1000f018);
  iVar1 = __initterm((undefined4 *)&DAT_1000f000,(undefined4 *)&DAT_1000f008);
  return iVar1;
}



/* ==== FUN_100050e0 @ 100050e0 ==== 
 * signature: undefined __cdecl FUN_100050e0(UINT param_1)
 * body: 100050e0-100050f1
 */

void __cdecl FUN_100050e0(UINT param_1)

{
  FUN_10005130(param_1,0,0);
  return;
}



/* ==== __exit @ 10005100 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 10005100-10005111
 * note: Library Function - Single Match  __exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(int _Code)

{
  FUN_10005130(_Code,1,0);
  return;
}



/* ==== FUN_10005120 @ 10005120 ==== 
 * signature: undefined __stdcall FUN_10005120(void)
 * body: 10005120-1000512e
 */

void FUN_10005120(void)

{
  FUN_10005130(0,0,1);
  return;
}



/* ==== FUN_10005130 @ 10005130 ==== 
 * signature: undefined __cdecl FUN_10005130(UINT param_1, int param_2, int param_3)
 * body: 10005130-100051d2
 */

void __cdecl FUN_10005130(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  if (DAT_1000f454 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_1000f450 = 1;
  DAT_1000f44c = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_10011478 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_10011474 + -4), DAT_10011478 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_10011478 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_1000f01c,(undefined4 *)&DAT_1000f024);
  }
  __initterm((undefined4 *)&DAT_1000f028,(undefined4 *)&DAT_1000f02c);
  if (param_3 == 0) {
    DAT_1000f454 = 1;
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  return;
}



/* ==== __initterm @ 100051e0 ==== 
 * signature: undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
 * body: 100051e0-100051ff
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



/* ==== FID_conflict:_fwprintf @ 10005200 ==== 
 * signature: int __cdecl FID_conflict:_fwprintf(FILE * _File, wchar_t * _Format, ...)
 * body: 10005200-10005236
 * note: Library Function - Multiple Matches With Different Base Names  _fprintf  _fwprintf  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    _fprintf
    _fwprintf
   
   Library: Visual Studio 1998 Release */

int __cdecl FID_conflict__fwprintf(FILE *_File,wchar_t *_Format,...)

{
  int _Flag;
  int iVar1;
  
  _Flag = __stbuf(_File);
  iVar1 = FUN_10007590(_File,(byte *)_Format,(undefined4 *)&stack0x0000000c);
  __ftbuf(_Flag,_File);
  return iVar1;
}



/* ==== FUN_10005240 @ 10005240 ==== 
 * signature: undefined __stdcall FUN_10005240(void)
 * body: 10005240-10005300
 */

void FUN_10005240(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  if (DAT_10011470 == 0) {
    DAT_10011470 = 0x200;
  }
  else if (DAT_10011470 < 0x14) {
    DAT_10011470 = 0x14;
  }
  DAT_10010468 = FUN_10008080(DAT_10011470,4);
  if (DAT_10010468 == (LPVOID)0x0) {
    DAT_10011470 = 0x14;
    DAT_10010468 = FUN_10008080(0x14,4);
    if (DAT_10010468 == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_1000f458;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_10010468 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar5 = 0;
  puVar4 = &DAT_1000f468;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_10010360 + ((int)(uVar5 & 0xffffffe7) >> 3)) +
                    (uVar5 & 0x1f) * 8);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar4 = 0xffffffff;
    }
    puVar4 = puVar4 + 8;
    uVar5 = uVar5 + 1;
  } while (puVar4 < &DAT_1000f4c8);
  return;
}



/* ==== FUN_10005310 @ 10005310 ==== 
 * signature: undefined __stdcall FUN_10005310(void)
 * body: 10005310-10005323
 */

void FUN_10005310(void)

{
  FUN_10008220();
  if (DAT_1000f44c != '\0') {
    FUN_100080e0();
    return;
  }
  return;
}



/* ==== FUN_10005324 @ 10005324 ==== 
 * signature: undefined FUN_10005324(void)
 * body: 10005324-10005324
 */

void FUN_10005324(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005325 @ 10005325 ==== 
 * signature: undefined FUN_10005325(void)
 * body: 10005325-10005325
 */

void FUN_10005325(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005326 @ 10005326 ==== 
 * signature: undefined FUN_10005326(void)
 * body: 10005326-10005326
 */

void FUN_10005326(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005327 @ 10005327 ==== 
 * signature: undefined FUN_10005327(void)
 * body: 10005327-10005327
 */

void FUN_10005327(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005328 @ 10005328 ==== 
 * signature: undefined FUN_10005328(void)
 * body: 10005328-10005328
 */

void FUN_10005328(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005329 @ 10005329 ==== 
 * signature: undefined FUN_10005329(void)
 * body: 10005329-10005329
 */

void FUN_10005329(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000532a @ 1000532a ==== 
 * signature: undefined FUN_1000532a(void)
 * body: 1000532a-1000532a
 */

void FUN_1000532a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000532b @ 1000532b ==== 
 * signature: undefined FUN_1000532b(void)
 * body: 1000532b-1000532b
 */

void FUN_1000532b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000532c @ 1000532c ==== 
 * signature: undefined FUN_1000532c(void)
 * body: 1000532c-1000532c
 */

void FUN_1000532c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000532d @ 1000532d ==== 
 * signature: undefined FUN_1000532d(void)
 * body: 1000532d-1000532d
 */

void FUN_1000532d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000532e @ 1000532e ==== 
 * signature: undefined FUN_1000532e(void)
 * body: 1000532e-1000532e
 */

void FUN_1000532e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000532f @ 1000532f ==== 
 * signature: undefined FUN_1000532f(void)
 * body: 1000532f-1000532f
 */

void FUN_1000532f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _sprintf @ 10005330 ==== 
 * signature: int __cdecl _sprintf(char * _Dest, char * _Format, ...)
 * body: 10005330-10005396
 * note: Library Function - Single Match  _sprintf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _sprintf
   
   Library: Visual Studio 1998 Release */

int __cdecl _sprintf(char *_Dest,char *_Format,...)

{
  int iVar1;
  FILE local_20;
  
  local_20._flag = 0x42;
  local_20._base = _Dest;
  local_20._ptr = _Dest;
  local_20._cnt = 0x7fffffff;
  iVar1 = FUN_10007590(&local_20,(byte *)_Format,(undefined4 *)&stack0x0000000c);
  local_20._cnt = local_20._cnt + -1;
  if (-1 < local_20._cnt) {
    *local_20._ptr = '\0';
    return iVar1;
  }
  __flsbuf(0,&local_20);
  return iVar1;
}



/* ==== _sscanf @ 100053a0 ==== 
 * signature: int __cdecl _sscanf(char * _Src, char * _Format, ...)
 * body: 100053a0-100053e3
 * note: Library Function - Single Match  _sscanf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _sscanf
   
   Library: Visual Studio 1998 Release */

int __cdecl _sscanf(char *_Src,char *_Format,...)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  FILE local_20;
  
  uVar3 = 0xffffffff;
  local_20._flag = 0x49;
  local_20._base = _Src;
  local_20._ptr = _Src;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *_Src;
    _Src = _Src + 1;
  } while (cVar1 != '\0');
  local_20._cnt = ~uVar3 - 1;
  iVar2 = FUN_10008410(&local_20,(byte *)_Format,(undefined4 *)&stack0x0000000c);
  return iVar2;
}



/* ==== FID_conflict:__getenv_lk @ 100053f0 ==== 
 * signature: char * __cdecl FID_conflict:__getenv_lk(char * _VarName)
 * body: 100053f0-10005485
 * note: Library Function - Multiple Matches With Different Base Names  __getenv_lk  _getenv  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __getenv_lk
    _getenv
   
   Library: Visual Studio 1998 Release */

char * __cdecl FID_conflict___getenv_lk(char *_VarName)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  char *pcVar6;
  
  if (DAT_1000f434 == (int *)0x0) {
    if ((DAT_1000f43c != 0) && (iVar2 = ___wtomb_environ(), iVar2 != 0)) {
      return (char *)0x0;
    }
    if (DAT_1000f434 == (int *)0x0) {
      return (char *)0x0;
    }
  }
  if (_VarName != (char *)0x0) {
    uVar3 = 0xffffffff;
    pcVar6 = _VarName;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3 - 1;
    iVar2 = *DAT_1000f434;
    piVar5 = DAT_1000f434;
    while (iVar2 != 0) {
      uVar4 = 0xffffffff;
      pcVar6 = (char *)*piVar5;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      if (((uVar3 < ~uVar4 - 1) && (((uchar *)*piVar5)[uVar3] == '=')) &&
         (iVar2 = __mbsnbicoll((uchar *)*piVar5,(uchar *)_VarName,uVar3), iVar2 == 0)) {
        return (char *)(*piVar5 + 1 + uVar3);
      }
      piVar5 = piVar5 + 1;
      iVar2 = *piVar5;
    }
  }
  return (char *)0x0;
}



/* ==== FUN_10005490 @ 10005490 ==== 
 * signature: undefined __cdecl FUN_10005490(SIZE_T param_1)
 * body: 10005490-100054a3
 */

void __cdecl FUN_10005490(SIZE_T param_1)

{
  FUN_100054b0(param_1,DAT_1000fa04);
  return;
}



/* ==== FUN_100054b0 @ 100054b0 ==== 
 * signature: int __cdecl FUN_100054b0(SIZE_T param_1, int param_2)
 * body: 100054b0-100054ef
 */

int __cdecl FUN_100054b0(SIZE_T param_1,int param_2)

{
  int iVar1;
  
  if (0xffffffe0 < param_1) {
    return 0;
  }
  if (param_1 == 0) {
    param_1 = 1;
  }
  while( true ) {
    iVar1 = FUN_100054f0(param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_2 == 0) break;
    iVar1 = FUN_10004b40(param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 0;
}



/* ==== FUN_100054f0 @ 100054f0 ==== 
 * signature: undefined __cdecl FUN_100054f0(SIZE_T param_1)
 * body: 100054f0-10005504
 */

void __cdecl FUN_100054f0(SIZE_T param_1)

{
  HeapAlloc(DAT_10010464,0,param_1);
  return;
}



/* ==== FUN_10005510 @ 10005510 ==== 
 * signature: undefined __cdecl FUN_10005510(LPVOID param_1)
 * body: 10005510-10005527
 */

void __cdecl FUN_10005510(LPVOID param_1)

{
  if (param_1 != (LPVOID)0x0) {
    HeapFree(DAT_10010464,0,param_1);
  }
  return;
}



/* ==== ___InternalCxxFrameHandler @ 10005530 ==== 
 * signature: undefined4 __cdecl ___InternalCxxFrameHandler(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, EHRegistrationNode * param_7, undefined4 param_8)
 * body: 10005530-100055eb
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
      FUN_10005a10((int)param_2,param_4,(int)param_5,-1);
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
    FUN_100055f0(param_1,param_2,param_3,param_4,param_5,(char)param_8,param_6,param_7);
  }
  return 1;
}



/* ==== FUN_100055f0 @ 100055f0 ==== 
 * signature: undefined __cdecl FUN_100055f0(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, char param_6, int param_7, EHRegistrationNode * param_8)
 * body: 100055f0-10005883
 */

void __cdecl
FUN_100055f0(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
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
  pEVar5 = DAT_1000f6e0;
  if ((((*(int *)param_1 == -0x1f928c9d) && (*(int *)(param_1 + 0x10) == 3)) &&
      (*(int *)(param_1 + 0x14) == 0x19930520)) && (*(int *)(param_1 + 0x1c) == 0)) {
    if (DAT_1000f6e0 == (EHExceptionRecord *)0x0) {
      return;
    }
    param_1 = DAT_1000f6e0;
    param_3 = DAT_1000f6e4;
    bVar6 = FID_conflict__ValidateRead(DAT_1000f6e0,1);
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
LAB_100057a5:
                bVar6 = true;
              }
              else {
                if (*(int *)(pbVar4 + 4) == iVar10) {
LAB_1000577d:
                  if (((((*pbVar4 & 2) == 0) || (((byte)*p_Var7 & 8) != 0)) &&
                      (((*local_4 & 1) == 0 || (((byte)*p_Var7 & 1) != 0)))) &&
                     (((*local_4 & 2) == 0 || (((byte)*p_Var7 & 2) != 0)))) goto LAB_100057a5;
                }
                else {
                  pbVar12 = (byte *)(*(int *)(pbVar4 + 4) + 8);
                  do {
                    bVar1 = *pbVar9;
                    bVar6 = bVar1 < *pbVar12;
                    if (bVar1 != *pbVar12) {
LAB_10005774:
                      iVar10 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
                      goto LAB_10005779;
                    }
                    if (bVar1 == 0) break;
                    bVar1 = pbVar9[1];
                    bVar6 = bVar1 < pbVar12[1];
                    if (bVar1 != pbVar12[1]) goto LAB_10005774;
                    pbVar9 = pbVar9 + 2;
                    pbVar12 = pbVar12 + 2;
                  } while (bVar1 != 0);
                  iVar10 = 0;
LAB_10005779:
                  if (iVar10 == 0) goto LAB_1000577d;
                }
                bVar6 = false;
              }
              if (bVar6) {
                CatchIt(param_1,param_2,param_3,param_4,param_5,p_Var7,(_s_CatchableType *)*piVar11,
                        local_18,param_7,param_8);
                goto LAB_10005803;
              }
            }
            p_Var7 = p_Var7 + 0x10;
          }
        }
LAB_10005803:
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
      FUN_10005890(param_1,param_2,param_3,param_4,param_5,iVar2,param_7,param_8);
      return;
    }
    terminate();
  }
  return;
}



/* ==== FUN_10005890 @ 10005890 ==== 
 * signature: undefined __cdecl FUN_10005890(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, int param_7, EHRegistrationNode * param_8)
 * body: 10005890-10005964
 */

void __cdecl
FUN_10005890(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
            _s_FuncInfo *param_5,int param_6,int param_7,EHRegistrationNode *param_8)

{
  int iVar1;
  _s_TryBlockMapEntry *p_Var2;
  int iVar3;
  uint local_8;
  uint local_4;
  
  if (((DAT_1000f6f0 == 0) ||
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



/* ==== GetRangeOfTrysToCheck @ 10005970 ==== 
 * signature: _s_TryBlockMapEntry * __cdecl GetRangeOfTrysToCheck(_s_FuncInfo * param_1, int param_2, int param_3, uint * param_4, uint * param_5)
 * body: 10005970-10005a0e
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



/* ==== FUN_10005a10 @ 10005a10 ==== 
 * signature: undefined __cdecl FUN_10005a10(int param_1, undefined4 param_2, int param_3, int param_4)
 * body: 10005a10-10005a8d
 */

void __cdecl FUN_10005a10(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_1000da70;
  pcStack_10 = FUN_10009344;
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



/* ==== FUN_10005a8e @ 10005a8e ==== 
 * signature: undefined __stdcall FUN_10005a8e(void)
 * body: 10005a8e-10005a9a
 */

void FUN_10005a8e(void)

{
  int unaff_EBP;
  
  FUN_10005ae0(*(undefined4 **)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_10005a9b @ 10005a9b ==== 
 * signature: undefined __stdcall FUN_10005a9b(void)
 * body: 10005a9b-10005add
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10005a9b(void)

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
      *(undefined4 *)(iVar1 + -4) = 0x10005a5f;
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
      *(undefined4 *)(iVar1 + -0x10) = 0x10005a8c;
      __CallSettingFrame_12
                (*(undefined4 *)(iVar1 + -0xc),*(undefined4 *)(iVar1 + -8),
                 *(undefined4 *)(iVar1 + -4));
    }
  }
  if (*(int *)(unaff_EBP + 0x14) != *(int *)(unaff_EBP + -0x1c)) {
    *(undefined4 *)(iVar1 + -4) = 0x10005ac6;
    _inconsistency();
  }
  **(undefined4 **)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10005ae0 @ 10005ae0 ==== 
 * signature: undefined4 __cdecl FUN_10005ae0(undefined4 * param_1)
 * body: 10005ae0-10005af5
 */

undefined4 __cdecl FUN_10005ae0(undefined4 *param_1)

{
  if (*(int *)*param_1 == -0x1f928c9d) {
    terminate();
  }
  return 0;
}



/* ==== CatchIt @ 10005b00 ==== 
 * signature: void __cdecl CatchIt(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, _s_HandlerType * param_6, _s_CatchableType * param_7, _s_TryBlockMapEntry * param_8, int param_9, EHRegistrationNode * param_10)
 * body: 10005b00-10005b93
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
  FUN_10005a10((int)param_2,param_4,(int)param_5,*(int *)param_8);
  *(int *)(param_2 + 8) = *(int *)(param_8 + 4) + 1;
  pvVar1 = CallCatchBlock(param_1,param_2,param_3,param_5,*(void **)(param_6 + 0xc),param_9,0x100);
  if (pvVar1 != (void *)0x0) {
    _JumpToContinuation(pvVar1,param_2);
  }
  return;
}



/* ==== CallCatchBlock @ 10005ba0 ==== 
 * signature: void * __cdecl CallCatchBlock(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, _s_FuncInfo * param_4, void * param_5, int param_6, ulong param_7)
 * body: 10005ba0-10005c3d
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
  puStack_c = &DAT_1000da80;
  pcStack_10 = FUN_10009344;
  *unaff_FS_OFFSET = &local_14;
  DAT_1000f6e0 = param_1;
  DAT_1000f6e4 = param_3;
  local_8 = 1;
  pvVar1 = _CallCatchBlock2(param_2,param_4,param_5,param_6,param_7);
  local_8 = 0xffffffff;
  FUN_10005c65();
  *unaff_FS_OFFSET = local_14;
  return pvVar1;
}



/* ==== FUN_10005c3e @ 10005c3e ==== 
 * signature: undefined __stdcall FUN_10005c3e(void)
 * body: 10005c3e-10005c4a
 */

void FUN_10005c3e(void)

{
  int unaff_EBP;
  
  FUN_10005cb0(*(int **)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_10005c4b @ 10005c4b ==== 
 * signature: undefined4 __stdcall FUN_10005c4b(void)
 * body: 10005c4b-10005c64
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_10005c4b(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  *(undefined4 *)(iVar1 + -4) = 0xffffffff;
  *(int *)(iVar1 + -8) = unaff_EBP + -0x10;
  *(undefined4 *)(iVar1 + -0xc) = 0x10005c5e;
  __local_unwind2(*(int *)(iVar1 + -8),*(int *)(iVar1 + -4));
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_10005c65 @ 10005c65 ==== 
 * signature: undefined __stdcall FUN_10005c65(void)
 * body: 10005c65-10005caf
 */

void FUN_10005c65(void)

{
  int *piVar1;
  int iVar2;
  int unaff_EBP;
  
  **(undefined4 **)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x2c);
  DAT_1000f6e0 = *(undefined4 *)(unaff_EBP + -0x28);
  DAT_1000f6e4 = *(undefined4 *)(unaff_EBP + -0x24);
  piVar1 = *(int **)(unaff_EBP + 8);
  if ((((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) &&
     (*(int *)(unaff_EBP + -0x1c) != 0)) {
    iVar2 = __abnormal_termination();
    DestructExceptionObject(*(EHExceptionRecord **)(unaff_EBP + 8),(uchar)iVar2);
  }
  return;
}



/* ==== FUN_10005cb0 @ 10005cb0 ==== 
 * signature: undefined4 __cdecl FUN_10005cb0(int * param_1)
 * body: 10005cb0-10005cdb
 */

undefined4 __cdecl FUN_10005cb0(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if ((((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) &&
     (piVar1[7] == 0)) {
    return 1;
  }
  return 0;
}



/* ==== BuildCatchObject @ 10005ce0 ==== 
 * signature: void __cdecl BuildCatchObject(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _s_HandlerType * param_3, _s_CatchableType * param_4)
 * body: 10005ce0-10005eb8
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
  puStack_c = &DAT_1000da98;
  pcStack_10 = FUN_10009344;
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
            goto LAB_10005ece;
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
            goto LAB_10005ece;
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
          goto LAB_10005ece;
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
        goto LAB_10005ece;
      }
    }
    _inconsistency();
  }
LAB_10005ece:
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_10005eb9 @ 10005eb9 ==== 
 * signature: undefined4 __stdcall FUN_10005eb9(void)
 * body: 10005eb9-10005ebe
 */

undefined4 FUN_10005eb9(void)

{
  return 1;
}



/* ==== FUN_10005ebf @ 10005ebf ==== 
 * signature: undefined __stdcall FUN_10005ebf(void)
 * body: 10005ebf-10005edd
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10005ebf(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x10005ec7;
  terminate();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== DestructExceptionObject @ 10005ee0 ==== 
 * signature: void __cdecl DestructExceptionObject(EHExceptionRecord * param_1, uchar param_2)
 * body: 10005ee0-10005f29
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
  puStack_c = &DAT_1000daa8;
  pcStack_10 = FUN_10009344;
  *unaff_FS_OFFSET = &local_14;
  if ((param_1 != (EHExceptionRecord *)0x0) &&
     (*(void **)(*(int *)(param_1 + 0x1c) + 4) != (void *)0x0)) {
    local_8 = 0;
    _CallMemberFunction0(*(void **)(param_1 + 0x18),*(void **)(*(int *)(param_1 + 0x1c) + 4));
  }
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_10005f2a @ 10005f2a ==== 
 * signature: bool __stdcall FUN_10005f2a(void)
 * body: 10005f2a-10005f31
 */

bool FUN_10005f2a(void)

{
  int unaff_EBP;
  
  return (bool)('\x01' - (*(char *)(unaff_EBP + 0xc) == '\0'));
}



/* ==== FUN_10005f32 @ 10005f32 ==== 
 * signature: undefined __stdcall FUN_10005f32(void)
 * body: 10005f32-10005f50
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10005f32(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x10005f3a;
  terminate();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== AdjustPointer @ 10005f60 ==== 
 * signature: void * __cdecl AdjustPointer(void * param_1, PMD * param_2)
 * body: 10005f60-10005f80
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



/* ==== __CallSettingFrame@12 @ 10005f90 ==== 
 * signature: undefined __stdcall __CallSettingFrame@12(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 10005f90-10005fd7
 * note: Library Function - Single Match  __CallSettingFrame@12  Library: Visual Studio 1998 Release
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* Library Function - Single Match
    __CallSettingFrame@12
   
   Library: Visual Studio 1998 Release */

void __CallSettingFrame_12(undefined4 param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  
  pcVar1 = (code *)FUN_100049e9(param_3);
  (*pcVar1)();
  if (param_3 == 0x100) {
    param_3 = 2;
  }
  FUN_100049e9(param_3);
  return;
}



/* ==== terminate @ 10005fe0 ==== 
 * signature: void __cdecl terminate(void)
 * body: 10005fe0-10006020
 * note: Library Function - Single Match  void __cdecl terminate(void)  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000603d-1000604c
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
  puStack_c = &DAT_1000dab8;
  pcStack_10 = FUN_10009344;
  *unaff_FS_OFFSET = &uStack_14;
  if (DAT_1000f6f4 != (code *)0x0) {
    local_8 = 1;
    (*DAT_1000f6f4)();
    FUN_1000602a();
    return;
  }
  local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}



/* ==== FUN_10006021 @ 10006021 ==== 
 * signature: undefined4 __stdcall FUN_10006021(void)
 * body: 10006021-10006026
 */

undefined4 FUN_10006021(void)

{
  return 1;
}



/* ==== FUN_10006027 @ 10006027 ==== 
 * signature: undefined __stdcall FUN_10006027(void)
 * body: 10006027-10006029
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10006027(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x1000603d;
  _abort();
}



/* ==== FUN_1000602a @ 1000602a ==== 
 * signature: undefined __stdcall FUN_1000602a(void)
 * body: 1000602a-1000603c
 */

void FUN_1000602a(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}



/* ==== _abort @ 1000604d ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 1000604d-10006051
 * thunk to: _abort
 */

void __cdecl _abort(void)

{
  FUN_10006bc0(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}



/* ==== FUN_10006052 @ 10006052 ==== 
 * signature: undefined __stdcall FUN_10006052(void)
 * body: 10006052-10006052
 */

void FUN_10006052(void)

{
  return;
}



/* ==== FUN_10006053 @ 10006053 ==== 
 * signature: undefined FUN_10006053(void)
 * body: 10006053-10006053
 */

void FUN_10006053(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006054 @ 10006054 ==== 
 * signature: undefined FUN_10006054(void)
 * body: 10006054-10006054
 */

void FUN_10006054(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006055 @ 10006055 ==== 
 * signature: undefined FUN_10006055(void)
 * body: 10006055-10006055
 */

void FUN_10006055(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006056 @ 10006056 ==== 
 * signature: undefined FUN_10006056(void)
 * body: 10006056-10006056
 */

void FUN_10006056(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006057 @ 10006057 ==== 
 * signature: undefined FUN_10006057(void)
 * body: 10006057-10006057
 */

void FUN_10006057(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006058 @ 10006058 ==== 
 * signature: undefined FUN_10006058(void)
 * body: 10006058-10006058
 */

void FUN_10006058(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006059 @ 10006059 ==== 
 * signature: undefined FUN_10006059(void)
 * body: 10006059-10006059
 */

void FUN_10006059(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000605a @ 1000605a ==== 
 * signature: undefined FUN_1000605a(void)
 * body: 1000605a-1000605a
 */

void FUN_1000605a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000605b @ 1000605b ==== 
 * signature: undefined FUN_1000605b(void)
 * body: 1000605b-1000605b
 */

void FUN_1000605b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000605c @ 1000605c ==== 
 * signature: undefined FUN_1000605c(void)
 * body: 1000605c-1000605c
 */

void FUN_1000605c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000605d @ 1000605d ==== 
 * signature: undefined FUN_1000605d(void)
 * body: 1000605d-1000605d
 */

void FUN_1000605d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000605e @ 1000605e ==== 
 * signature: undefined FUN_1000605e(void)
 * body: 1000605e-1000605e
 */

void FUN_1000605e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000605f @ 1000605f ==== 
 * signature: undefined FUN_1000605f(void)
 * body: 1000605f-1000605f
 */

void FUN_1000605f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _inconsistency @ 10006060 ==== 
 * signature: void __cdecl _inconsistency(void)
 * body: 10006060-100060a0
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
  puStack_c = &DAT_1000dad0;
  pcStack_10 = FUN_10009344;
  *unaff_FS_OFFSET = &local_14;
  if (PTR_terminate_1000f6fc != (undefined *)0x0) {
    local_8 = 1;
    (*(code *)PTR_terminate_1000f6fc)();
  }
  local_8 = 0xffffffff;
  terminate();
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_100060a1 @ 100060a1 ==== 
 * signature: undefined4 __stdcall FUN_100060a1(void)
 * body: 100060a1-100060a6
 */

undefined4 FUN_100060a1(void)

{
  return 1;
}



/* ==== FUN_100060a7 @ 100060a7 ==== 
 * signature: undefined __stdcall FUN_100060a7(void)
 * body: 100060a7-100060cc
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_100060a7(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x100060bd;
  terminate();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== terminate @ 100060cd ==== 
 * signature: void __cdecl terminate(void)
 * body: 100060cd-100060d1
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
  puStack_c = &DAT_1000dab8;
  pcStack_10 = FUN_10009344;
  *unaff_FS_OFFSET = &uStack_14;
  if (DAT_1000f6f4 != (code *)0x0) {
    uStack_8 = 1;
    (*DAT_1000f6f4)();
    FUN_1000602a();
    return;
  }
  uStack_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}



/* ==== FUN_100060d2 @ 100060d2 ==== 
 * signature: undefined __stdcall FUN_100060d2(void)
 * body: 100060d2-100060d2
 */

void FUN_100060d2(void)

{
  return;
}



/* ==== FUN_100060d3 @ 100060d3 ==== 
 * signature: undefined FUN_100060d3(void)
 * body: 100060d3-100060d3
 */

void FUN_100060d3(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100060d4 @ 100060d4 ==== 
 * signature: undefined FUN_100060d4(void)
 * body: 100060d4-100060d4
 */

void FUN_100060d4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100060d5 @ 100060d5 ==== 
 * signature: undefined FUN_100060d5(void)
 * body: 100060d5-100060d5
 */

void FUN_100060d5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100060d6 @ 100060d6 ==== 
 * signature: undefined FUN_100060d6(void)
 * body: 100060d6-100060d6
 */

void FUN_100060d6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100060d7 @ 100060d7 ==== 
 * signature: undefined FUN_100060d7(void)
 * body: 100060d7-100060d7
 */

void FUN_100060d7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100060d8 @ 100060d8 ==== 
 * signature: undefined FUN_100060d8(void)
 * body: 100060d8-100060d8
 */

void FUN_100060d8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100060d9 @ 100060d9 ==== 
 * signature: undefined FUN_100060d9(void)
 * body: 100060d9-100060d9
 */

void FUN_100060d9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100060da @ 100060da ==== 
 * signature: undefined FUN_100060da(void)
 * body: 100060da-100060da
 */

void FUN_100060da(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100060db @ 100060db ==== 
 * signature: undefined FUN_100060db(void)
 * body: 100060db-100060db
 */

void FUN_100060db(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100060dc @ 100060dc ==== 
 * signature: undefined FUN_100060dc(void)
 * body: 100060dc-100060dc
 */

void FUN_100060dc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100060dd @ 100060dd ==== 
 * signature: undefined FUN_100060dd(void)
 * body: 100060dd-100060dd
 */

void FUN_100060dd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100060de @ 100060de ==== 
 * signature: undefined FUN_100060de(void)
 * body: 100060de-100060de
 */

void FUN_100060de(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100060df @ 100060df ==== 
 * signature: undefined FUN_100060df(void)
 * body: 100060df-100060df
 */

void FUN_100060df(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __rt_probe_read4@4 @ 100060e0 ==== 
 * signature: undefined4 __stdcall __rt_probe_read4@4(void)
 * body: 100060e0-1000611b
 * note: Library Function - Single Match  __rt_probe_read4@4  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __rt_probe_read4@4
   
   Library: Visual Studio 1998 Release */

undefined4 __rt_probe_read4_4(void)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_14 [16];
  
  uVar1 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = local_14;
  *unaff_FS_OFFSET = uVar1;
  return 1;
}



/* ==== FUN_1000611c @ 1000611c ==== 
 * signature: bool __stdcall FUN_1000611c(void)
 * body: 1000611c-1000612f
 */

bool FUN_1000611c(void)

{
  int unaff_EBP;
  
  return *(int *)**(undefined4 **)(unaff_EBP + -0x14) == -0x3ffffffb;
}



/* ==== FUN_10006130 @ 10006130 ==== 
 * signature: undefined4 __stdcall FUN_10006130(void)
 * body: 10006130-10006156
 */

undefined4 FUN_10006130(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar1 = *(undefined4 *)(unaff_EBP + -0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar1;
}



/* ==== FUN_10006160 @ 10006160 ==== 
 * signature: undefined __stdcall FUN_10006160(void)
 * body: 10006160-10006174
 */

void FUN_10006160(void)

{
  DAT_10010464 = HeapCreate(1,0x1000,0);
  return;
}



/* ==== FUN_10006180 @ 10006180 ==== 
 * signature: undefined __stdcall FUN_10006180(void)
 * body: 10006180-1000618c
 */

void FUN_10006180(void)

{
  HeapDestroy(DAT_10010464);
  return;
}



/* ==== FUN_10006190 @ 10006190 ==== 
 * signature: undefined __stdcall FUN_10006190(void)
 * body: 10006190-10006362
 */

void FUN_10006190(void)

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
  
  puVar1 = (undefined4 *)FUN_10005490(0x100);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_10010460 = 0x20;
  DAT_10010360 = puVar1;
  if (puVar1 < puVar1 + 0x40) {
    do {
      *(undefined1 *)(puVar1 + 1) = 0;
      puVar6 = puVar1 + 2;
      *puVar1 = 0xffffffff;
      *(undefined1 *)((int)puVar1 + 5) = 10;
      puVar1 = puVar6;
    } while (puVar6 < DAT_10010360 + 0x40);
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
    if ((int)DAT_10010460 < (int)UVar7) {
      piVar4 = &DAT_10010364;
      do {
        puVar1 = (undefined4 *)FUN_10005490(0x100);
        UVar8 = DAT_10010460;
        if (puVar1 == (undefined4 *)0x0) break;
        *piVar4 = (int)puVar1;
        DAT_10010460 = DAT_10010460 + 0x20;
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
      } while ((int)DAT_10010460 < (int)UVar7);
    }
    uVar5 = 0;
    if (0 < (int)UVar8) {
      do {
        if (((*(HANDLE *)pbVar3 != (HANDLE)0xffffffff) && ((*pUVar9 & 1) != 0)) &&
           (DVar2 = GetFileType(*(HANDLE *)pbVar3), DVar2 != 0)) {
          puVar1 = (undefined4 *)
                   (*(int *)((int)&DAT_10010360 + ((int)(uVar5 & 0xffffffe7) >> 3)) +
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
    piVar4 = DAT_10010360 + iVar10 * 2;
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
  SetHandleCount(DAT_10010460);
  return;
}



/* ==== FUN_10006370 @ 10006370 ==== 
 * signature: undefined __stdcall FUN_10006370(void)
 * body: 10006370-10006391
 */

void FUN_10006370(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_10010360;
  do {
    if ((LPVOID)*puVar1 != (LPVOID)0x0) {
      FUN_10005510((LPVOID)*puVar1);
    }
    puVar1 = puVar1 + 1;
  } while (puVar1 < &DAT_10010460);
  return;
}



/* ==== FUN_100063a0 @ 100063a0 ==== 
 * signature: undefined __stdcall FUN_100063a0(void)
 * body: 100063a0-1000647a
 */

void FUN_100063a0(void)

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
  cVar1 = *DAT_1000f3d4;
  pcVar6 = DAT_1000f3d4;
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
  piVar2 = (int *)FUN_10005490(iVar7 * 4 + 4);
  DAT_1000f434 = piVar2;
  if (piVar2 == (int *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = *DAT_1000f3d4;
  pcVar6 = DAT_1000f3d4;
  do {
    if (cVar1 == '\0') {
      FUN_10005510(DAT_1000f3d4);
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
      iVar7 = FUN_10005490(~uVar3);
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



/* ==== __setargv @ 10006480 ==== 
 * signature: int __cdecl __setargv(void)
 * body: 10006480-1000651a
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
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_10010218,0x104);
  _DAT_1000f444 = &DAT_10010218;
  pbVar2 = &DAT_10010218;
  if (*DAT_1001147c != 0) {
    pbVar2 = DAT_1001147c;
  }
  parse_cmdline(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_10005490(local_8 * 4 + local_4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  parse_cmdline(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_1000f42c = puVar1;
  _DAT_1000f428 = local_8 + -1;
  return local_8 + -1;
}



/* ==== parse_cmdline @ 10006520 ==== 
 * signature: undefined __cdecl parse_cmdline(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 10006520-100066f1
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
      if (((*(byte *)((int)&DAT_1000f710 + *pbVar6 + 1) & 4) != 0) &&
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
      if ((*(byte *)((int)&DAT_1000f710 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar6;
          param_3 = param_3 + 1;
        }
        pbVar6 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_10006590;
      param_1 = pbVar6;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_10006590:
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
          if ((*(byte *)((int)&DAT_1000f710 + bVar1 + 1) & 4) != 0) {
            pbVar6 = pbVar6 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_5 = *param_5 + 1;
          goto LAB_100066c1;
        }
        pbVar4 = param_3;
        if ((*(byte *)((int)&DAT_1000f710 + bVar1 + 1) & 4) != 0) {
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
LAB_100066c1:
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



/* ==== __setmbcp @ 10006700 ==== 
 * signature: int __cdecl __setmbcp(int _CodePage)
 * body: 10006700-100068da
 * note: Library Function - Single Match  __setmbcp  Library: Visual Studio 1998 Release
 */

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
  if (CodePage == DAT_1000f814) {
    return 0;
  }
  if (CodePage == 0) {
    setSBCS();
    return 0;
  }
  local_18 = 0;
  pUVar3 = &DAT_1000f838;
  do {
    if (*pUVar3 == CodePage) {
      uVar6 = 0;
      puVar10 = &DAT_1000f710;
      for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      do {
        pbVar9 = &DAT_1000f848 + (local_18 * 6 + uVar6) * 8;
        bVar2 = *pbVar9;
        while ((bVar2 != 0 && (pbVar9[1] != 0))) {
          uVar7 = (uint)*pbVar9;
          if (uVar7 <= pbVar9[1]) {
            bVar2 = (&DAT_1000f830)[uVar6];
            do {
              pbVar1 = (byte *)((int)&DAT_1000f710 + uVar7 + 1);
              *pbVar1 = *pbVar1 | bVar2;
              uVar7 = uVar7 + 1;
            } while (uVar7 <= pbVar9[1]);
          }
          pbVar9 = pbVar9 + 2;
          bVar2 = *pbVar9;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < 4);
      DAT_1000f814 = CodePage;
      DAT_1000f818 = _CPtoLCID(CodePage);
      DAT_1000f820 = *(undefined4 *)(&DAT_1000f83c + local_18 * 0x30);
      DAT_1000f824 = *(undefined4 *)(&DAT_1000f840 + local_18 * 0x30);
      DAT_1000f828 = *(undefined4 *)(local_18 * 0x30 + 0x1000f844);
      return 0;
    }
    pUVar3 = pUVar3 + 0xc;
    local_18 = local_18 + 1;
  } while (pUVar3 < &DAT_1000f928);
  BVar4 = GetCPInfo(CodePage,&local_14);
  if (BVar4 == 1) {
    puVar10 = &DAT_1000f710;
    for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
    *(undefined1 *)puVar10 = 0;
    if (local_14.MaxCharSize < 2) {
      DAT_1000f818 = 0;
      DAT_1000f814 = 0;
    }
    else {
      pBVar8 = local_14.LeadByte;
      while ((local_14.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
        uVar6 = (uint)*pBVar8;
        if (uVar6 <= pBVar8[1]) {
          do {
            pbVar9 = (byte *)((int)&DAT_1000f710 + uVar6 + 1);
            *pbVar9 = *pbVar9 | 4;
            uVar6 = uVar6 + 1;
          } while (uVar6 <= pBVar8[1]);
        }
        pBVar8 = pBVar8 + 2;
        local_14.LeadByte[0] = *pBVar8;
      }
      uVar6 = 1;
      do {
        pbVar9 = (byte *)((int)&DAT_1000f710 + uVar6 + 1);
        *pbVar9 = *pbVar9 | 8;
        uVar6 = uVar6 + 1;
      } while (uVar6 < 0xff);
      DAT_1000f814 = CodePage;
      DAT_1000f818 = _CPtoLCID(CodePage);
    }
    DAT_1000f820 = 0;
    DAT_1000f824 = 0;
    DAT_1000f828 = 0;
    return 0;
  }
  if (DAT_1000f82c == 0) {
    return -1;
  }
  setSBCS();
  return 0;
}



/* ==== getSystemCP @ 100068e0 ==== 
 * signature: int __cdecl getSystemCP(int param_1)
 * body: 100068e0-1000692c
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
    DAT_1000f82c = 1;
                    /* WARNING: Could not recover jumptable at 0x100068fd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_1000f82c = 1;
                    /* WARNING: Could not recover jumptable at 0x10006912. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_1000fa28;
  }
  DAT_1000f82c = (uint)bVar2;
  return param_1;
}



/* ==== _CPtoLCID @ 10006930 ==== 
 * signature: undefined4 __cdecl _CPtoLCID(undefined4 param_1)
 * body: 10006930-10006967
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



/* ==== setSBCS @ 10006990 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 10006990-100069bb
 * note: Library Function - Single Match  _setSBCS  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 1998 Release */

void __cdecl setSBCS(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_1000f710;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_1000f820 = 0;
  DAT_1000f814 = 0;
  DAT_1000f818 = 0;
  DAT_1000f824 = 0;
  DAT_1000f828 = 0;
  return;
}



/* ==== ___initmbctable @ 100069c0 ==== 
 * signature: undefined __stdcall ___initmbctable(void)
 * body: 100069c0-100069ca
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



/* ==== FUN_100069d0 @ 100069d0 ==== 
 * signature: LPSTR __stdcall FUN_100069d0(void)
 * body: 100069d0-10006b60
 */

LPSTR FUN_100069d0(void)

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
  if (DAT_1000f92c == 0) {
    pWVar3 = GetEnvironmentStringsW();
    if (pWVar3 == (LPWCH)0x0) {
      local_4 = (LPWCH)GetEnvironmentStrings();
      if (local_4 == (LPWCH)0x0) {
        return (LPSTR)0x0;
      }
      DAT_1000f92c = 2;
    }
    else {
      DAT_1000f92c = 1;
    }
  }
  if (DAT_1000f92c != 1) {
    if (DAT_1000f92c != 2) {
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
    pCVar4 = (LPSTR)FUN_10005490((SIZE_T)pcVar7);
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
  if ((cbMultiByte != 0) && (pCVar4 = (LPSTR)FUN_10005490(cbMultiByte), pCVar4 != (LPSTR)0x0)) {
    iVar10 = WideCharToMultiByte(0,0,pWVar3,iVar10,pCVar4,cbMultiByte,(LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar10 == 0) {
      FUN_10005510(pCVar4);
      pCVar4 = (LPSTR)0x0;
    }
    FreeEnvironmentStringsW(pWVar3);
    return pCVar4;
  }
  FreeEnvironmentStringsW(pWVar3);
  return (LPSTR)0x0;
}



/* ==== FUN_10006b70 @ 10006b70 ==== 
 * signature: undefined __cdecl FUN_10006b70(undefined4 param_1)
 * body: 10006b70-10006b79
 */

void __cdecl FUN_10006b70(undefined4 param_1)

{
  DAT_1000f3e4 = param_1;
  return;
}



/* ==== __FF_MSGBANNER @ 10006b80 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 10006b80-10006bbc
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_1000f3e0 == 1) || ((DAT_1000f3e0 == 0 && (DAT_1000f3e4 == 1)))) {
    FUN_10006bc0(0xfc);
    if (DAT_1000f9b8 != (code *)0x0) {
      (*DAT_1000f9b8)();
    }
    FUN_10006bc0(0xff);
  }
  return;
}



/* ==== FUN_10006bc0 @ 10006bc0 ==== 
 * signature: undefined __cdecl FUN_10006bc0(int param_1)
 * body: 10006bc0-10006dac
 */

void __cdecl FUN_10006bc0(int param_1)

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
  piVar2 = &DAT_1000f930;
  do {
    if (*piVar2 == param_1) break;
    piVar2 = piVar2 + 2;
    iVar4 = iVar4 + 1;
  } while (piVar2 < &DAT_1000f9b8);
  if ((&DAT_1000f930)[iVar4 * 2] == param_1) {
    if ((DAT_1000f3e0 == 1) || ((DAT_1000f3e0 == 0 && (DAT_1000f3e4 == 1)))) {
      hFile = *(HANDLE *)(DAT_10010360 + 0x10);
      if (hFile == (HANDLE)0xffffffff) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar8 = *(char **)(iVar4 * 8 + 0x1000f934);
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
      pcVar8 = *(char **)(iVar4 * 8 + 0x1000f934);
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



/* ==== __setdefaultprecision @ 10006db0 ==== 
 * signature: undefined __stdcall __setdefaultprecision(void)
 * body: 10006db0-10006dc2
 * note: Library Function - Single Match  __setdefaultprecision  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __setdefaultprecision
   
   Library: Visual Studio 1998 Release */

void __setdefaultprecision(void)

{
  __controlfp(0x10000,0x30000);
  return;
}



/* ==== __ms_p5_test_fdiv @ 10006dd0 ==== 
 * signature: undefined1 __stdcall __ms_p5_test_fdiv(void)
 * body: 10006dd0-10006e1e
 * note: Library Function - Single Match  __ms_p5_test_fdiv  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ms_p5_test_fdiv
   
   Library: Visual Studio 1998 Release */

undefined1 __ms_p5_test_fdiv(void)

{
  return 0;
}



/* ==== FUN_10006e20 @ 10006e20 ==== 
 * signature: undefined4 __stdcall FUN_10006e20(void)
 * body: 10006e20-10006f66
 */

undefined4 FUN_10006e20(void)

{
  undefined1 uVar1;
  undefined3 extraout_var;
  HMODULE hModule;
  FARPROC pFVar2;
  int iVar3;
  int iVar4;
  FARPROC pFVar5;
  uint uVar6;
  int iVar7;
  undefined3 extraout_var_00;
  undefined4 unaff_EBX;
  code *unaff_EBP;
  uint unaff_EDI;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 auStack_14 [4];
  FARPROC local_10;
  undefined1 auStack_c [8];
  undefined4 local_4;
  
  local_4 = 0;
  uVar1 = __ms_p5_test_fdiv();
  if (CONCAT31(extraout_var,uVar1) != 0) {
    return 1;
  }
  hModule = GetModuleHandleA("KERNEL32");
  if (hModule == (HMODULE)0x0) {
    return 0;
  }
  local_10 = GetProcAddress(hModule,"GetProcessAffinityMask");
  if (local_10 == (FARPROC)0x0) {
    return 0;
  }
  pFVar2 = GetProcAddress(hModule,"GetCurrentProcess");
  if (pFVar2 == (FARPROC)0x0) {
    return 0;
  }
  iVar3 = (*pFVar2)();
  puVar8 = auStack_c;
  puVar9 = auStack_14;
  iVar4 = (*local_10)(iVar3,puVar8);
  if (iVar4 == 0) {
    return 0;
  }
  if (unaff_EDI == 1) {
    return 0;
  }
  pFVar2 = GetProcAddress(hModule,"SetThreadAffinityMask");
  if (pFVar2 == (FARPROC)0x0) {
    return 0;
  }
  pFVar5 = GetProcAddress(hModule,"GetCurrentThread");
  if (pFVar5 == (FARPROC)0x0) {
    return 0;
  }
  iVar4 = 0;
  do {
    uVar6 = 1 << ((byte)iVar4 & 0x1f);
    if ((unaff_EDI & uVar6) != 0) {
      iVar7 = (*pFVar5)(uVar6);
      (*pFVar2)(iVar7);
      uVar1 = __ms_p5_test_fdiv();
      if (CONCAT31(extraout_var_00,uVar1) != 0) {
        local_10 = (FARPROC)0x1;
        break;
      }
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x20);
  iVar4 = (*pFVar5)(unaff_EBX);
  iVar4 = (*pFVar2)(iVar4);
  if (iVar4 == 0) {
    iVar3 = (*unaff_EBP)(iVar3,&stack0xffffffe4,&stack0xffffffd8);
    if (iVar3 == 0) {
      puVar9 = puVar8;
    }
    iVar3 = (*pFVar5)(puVar9);
    (*pFVar2)(iVar3);
  }
  return unaff_EBX;
}



/* ==== FUN_10006f70 @ 10006f70 ==== 
 * signature: undefined __cdecl FUN_10006f70(char * param_1)
 * body: 10006f70-10006fd4
 */

void __cdecl FUN_10006f70(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  
  iVar2 = FID_conflict__tolower((int)*param_1);
  if (iVar2 != 0x65) {
    do {
      param_1 = param_1 + 1;
      if (DAT_1000fa40 < 2) {
        uVar3 = *(ushort *)(PTR_DAT_1000fa50 + *param_1 * 2) & 4;
      }
      else {
        uVar3 = __isctype((int)*param_1,4);
      }
    } while (uVar3 != 0);
  }
  cVar4 = *param_1;
  *param_1 = DAT_1000fa44;
  do {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    *param_1 = cVar4;
    bVar5 = cVar4 != '\0';
    cVar4 = cVar1;
  } while (bVar5);
  return;
}



/* ==== FUN_10006fe0 @ 10006fe0 ==== 
 * signature: undefined __cdecl FUN_10006fe0(char * param_1)
 * body: 10006fe0-10007038
 */

void __cdecl FUN_10006fe0(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  cVar1 = *param_1;
  while ((cVar1 != '\0' && (*param_1 != DAT_1000fa44))) {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  }
  pcVar2 = param_1 + 1;
  if (*param_1 != '\0') {
    cVar1 = *pcVar2;
    while (((cVar1 != '\0' && (*pcVar2 != 'e')) && (*pcVar2 != 'E'))) {
      pcVar2 = pcVar2 + 1;
      cVar1 = *pcVar2;
    }
    pcVar3 = pcVar2 + -1;
    cVar1 = *pcVar3;
    while (cVar1 == '0') {
      pcVar3 = pcVar3 + -1;
      cVar1 = *pcVar3;
    }
    if (*pcVar3 == DAT_1000fa44) {
      pcVar3 = pcVar3 + -1;
    }
    do {
      cVar1 = *pcVar2;
      pcVar3 = pcVar3 + 1;
      pcVar2 = pcVar2 + 1;
      *pcVar3 = cVar1;
    } while (cVar1 != '\0');
  }
  return;
}



/* ==== FUN_10007040 @ 10007040 ==== 
 * signature: bool __cdecl FUN_10007040(double * param_1)
 * body: 10007040-10007056
 */

bool __cdecl FUN_10007040(double *param_1)

{
  return 0.0 <= *param_1;
}



/* ==== FUN_10007060 @ 10007060 ==== 
 * signature: undefined __cdecl FUN_10007060(int param_1, float * param_2, char * param_3)
 * body: 10007060-100070ab
 */

void __cdecl FUN_10007060(int param_1,float *param_2,char *param_3)

{
  _CRT_FLOAT local_c;
  _CRT_FLOAT local_8;
  float local_4;
  
  if (param_1 != 0) {
    FID_conflict___atodbl(&local_8,param_3);
    *param_2 = local_8.f;
    param_2[1] = local_4;
    return;
  }
  FID_conflict___atodbl(&local_c,param_3);
  *param_2 = local_c.f;
  return;
}



/* ==== __cftoe @ 100070b0 ==== 
 * signature: errno_t __cdecl __cftoe(double * _Value, char * _Buf, size_t _SizeInBytes, int _Dec, int _Caps)
 * body: 100070b0-100071e5
 * note: Library Function - Single Match  __cftoe  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftoe
   
   Library: Visual Studio 1998 Release */

errno_t __cdecl __cftoe(double *_Value,char *_Buf,size_t _SizeInBytes,int _Dec,int _Caps)

{
  int *_Digits;
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  STRFLT unaff_EBP;
  
  _Digits = DAT_1001031c;
  if (DAT_1000f9d8 == '\0') {
    _Digits = (int *)__fltout();
    __fptostr(_Buf + (uint)(*_Digits == 0x2d) + (uint)(0 < (int)_SizeInBytes),_SizeInBytes + 1,
              (int)_Digits,unaff_EBP);
  }
  else {
    __shift(_Buf + (*DAT_1001031c == 0x2d),(uint)(0 < (int)_SizeInBytes));
  }
  pcVar1 = _Buf;
  if (*_Digits == 0x2d) {
    pcVar1 = _Buf + 1;
    *_Buf = '-';
  }
  pcVar2 = pcVar1;
  if (0 < (int)_SizeInBytes) {
    pcVar2 = pcVar1 + 1;
    *pcVar1 = *pcVar2;
    *pcVar2 = DAT_1000fa44;
  }
  builtin_strncpy(pcVar2 + _SizeInBytes + (DAT_1000f9d8 == '\0'),"e+000",6);
  pcVar2 = pcVar2 + (DAT_1000f9d8 == '\0') + _SizeInBytes;
  if (_Dec != 0) {
    *pcVar2 = 'E';
  }
  if (*(char *)_Digits[3] != '0') {
    iVar3 = _Digits[1] + -1;
    if (iVar3 < 0) {
      iVar3 = -iVar3;
      pcVar2[1] = '-';
    }
    if (99 < iVar3) {
      pcVar2[2] = pcVar2[2] + (char)(iVar3 / 100);
      iVar3 = iVar3 % 100;
    }
    if (9 < iVar3) {
      pcVar2[3] = pcVar2[3] + (char)(iVar3 / 10);
      iVar3 = iVar3 % 10;
    }
    pcVar2[4] = pcVar2[4] + (char)iVar3;
  }
  return (errno_t)_Buf;
}



/* ==== __cftof @ 100071f0 ==== 
 * signature: errno_t __cdecl __cftof(double * _Value, char * _Buf, size_t _SizeInBytes, int _Dec)
 * body: 100071f0-100072ea
 * note: Library Function - Single Match  __cftof  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftof
   
   Library: Visual Studio 1998 Release */

errno_t __cdecl __cftof(double *_Value,char *_Buf,size_t _SizeInBytes,int _Dec)

{
  int iVar1;
  int *_Digits;
  uint uVar2;
  uint uVar3;
  STRFLT unaff_EBP;
  char *pcVar4;
  char *pcVar5;
  
  _Digits = DAT_1001031c;
  if (DAT_1000f9d8 == '\0') {
    _Digits = (int *)__fltout();
    __fptostr(_Buf + (*_Digits == 0x2d),_Digits[1] + _SizeInBytes,(int)_Digits,unaff_EBP);
  }
  else if (DAT_1000f9dc == _SizeInBytes) {
    iVar1 = DAT_1000f9dc + (*DAT_1001031c == 0x2d);
    _Buf[iVar1] = '0';
    (_Buf + iVar1)[1] = '\0';
  }
  pcVar5 = _Buf;
  if (*_Digits == 0x2d) {
    pcVar5 = _Buf + 1;
    *_Buf = '-';
  }
  if (_Digits[1] < 1) {
    pcVar4 = pcVar5 + 1;
    __shift(pcVar5,1);
    *pcVar5 = '0';
  }
  else {
    pcVar4 = pcVar5 + _Digits[1];
  }
  if (0 < (int)_SizeInBytes) {
    __shift(pcVar4,1);
    *pcVar4 = DAT_1000fa44;
    iVar1 = _Digits[1];
    if (iVar1 < 0) {
      if (DAT_1000f9d8 == '\0') {
        uVar3 = -iVar1;
        if ((int)_SizeInBytes <= -iVar1) {
          uVar3 = _SizeInBytes;
        }
      }
      else {
        uVar3 = -iVar1;
      }
      __shift(pcVar4 + 1,uVar3);
      uVar2 = uVar3 >> 2;
      pcVar5 = pcVar4 + 1;
      while (uVar2 != 0) {
        uVar2 = uVar2 - 1;
        builtin_strncpy(pcVar5,"0000",4);
        pcVar5 = pcVar5 + 4;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pcVar5 = '0';
        pcVar5 = pcVar5 + 1;
      }
    }
  }
  return (errno_t)_Buf;
}



/* ==== __cftog @ 100072f0 ==== 
 * signature: undefined __cdecl __cftog(double * param_1, char * param_2, size_t param_3, int param_4)
 * body: 100072f0-1000739f
 * note: Library Function - Single Match  __cftog  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftog
   
   Library: Visual Studio 1998 Release */

void __cdecl __cftog(double *param_1,char *param_2,size_t param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  STRFLT unaff_EBP;
  bool bVar5;
  
  DAT_1001031c = (int *)__fltout();
  DAT_1000f9dc = DAT_1001031c[1] + -1;
  iVar1 = *DAT_1001031c;
  __fptostr(param_2 + (iVar1 == 0x2d),param_3,(int)DAT_1001031c,unaff_EBP);
  DAT_1000f9e0 = DAT_1000f9dc < DAT_1001031c[1] + -1;
  iVar3 = DAT_1001031c[1] + -1;
  if ((-5 < iVar3) && (iVar3 < (int)param_3)) {
    bVar5 = DAT_1000f9dc < DAT_1001031c[1] + -1;
    pcVar2 = param_2 + (iVar1 == 0x2d);
    DAT_1000f9dc = iVar3;
    if (bVar5) {
      do {
        pcVar4 = pcVar2;
        pcVar2 = pcVar4 + 1;
      } while (*pcVar4 != '\0');
      pcVar4[-1] = '\0';
    }
    __cftof_g(param_1,param_2,param_3);
    return;
  }
  DAT_1000f9dc = iVar3;
  __cftoe_g(param_1,param_2,param_3,param_4);
  return;
}



/* ==== __cftoe_g @ 100073a0 ==== 
 * signature: undefined __cdecl __cftoe_g(double * param_1, char * param_2, size_t param_3, int param_4)
 * body: 100073a0-100073ca
 * note: Library Function - Single Match  __cftoe_g  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftoe_g
   
   Library: Visual Studio 1998 Release */

void __cdecl __cftoe_g(double *param_1,char *param_2,size_t param_3,int param_4)

{
  int unaff_retaddr;
  
  DAT_1000f9d8 = 1;
  __cftoe(param_1,param_2,param_3,param_4,unaff_retaddr);
  DAT_1000f9d8 = 0;
  return;
}



/* ==== __cftof_g @ 100073d0 ==== 
 * signature: undefined __cdecl __cftof_g(double * param_1, char * param_2, size_t param_3)
 * body: 100073d0-100073f5
 * note: Library Function - Single Match  __cftof_g  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftof_g
   
   Library: Visual Studio 1998 Release */

void __cdecl __cftof_g(double *param_1,char *param_2,size_t param_3)

{
  int unaff_retaddr;
  
  DAT_1000f9d8 = 1;
  __cftof(param_1,param_2,param_3,unaff_retaddr);
  DAT_1000f9d8 = 0;
  return;
}



/* ==== FUN_10007400 @ 10007400 ==== 
 * signature: undefined __cdecl FUN_10007400(double * param_1, char * param_2, int param_3, size_t param_4, int param_5)
 * body: 10007400-10007464
 */

void __cdecl FUN_10007400(double *param_1,char *param_2,int param_3,size_t param_4,int param_5)

{
  int unaff_retaddr;
  
  if ((param_3 != 0x65) && (param_3 != 0x45)) {
    if (param_3 == 0x66) {
      __cftof(param_1,param_2,param_4,unaff_retaddr);
      return;
    }
    __cftog(param_1,param_2,param_4,param_5);
    return;
  }
  __cftoe(param_1,param_2,param_4,param_5,unaff_retaddr);
  return;
}



/* ==== __shift @ 10007470 ==== 
 * signature: undefined __cdecl __shift(char * param_1, int param_2)
 * body: 10007470-1000749a
 * note: Library Function - Single Match  __shift  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __shift
   
   Library: Visual Studio 1998 Release */

void __cdecl __shift(char *param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  
  if (param_2 != 0) {
    uVar2 = 0xffffffff;
    pcVar3 = param_1;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FID_conflict__memcpy(param_1 + param_2,param_1,~uVar2);
  }
  return;
}



/* ==== __stbuf @ 100074a0 ==== 
 * signature: int __cdecl __stbuf(FILE * _File)
 * body: 100074a0-10007531
 * note: Library Function - Single Match  __stbuf  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __stbuf
   
   Library: Visual Studio 1998 Release */

int __cdecl __stbuf(FILE *_File)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  
  iVar3 = __isatty(_File->_file);
  if (iVar3 == 0) {
    return 0;
  }
  if (_File == (FILE *)&DAT_1000f478) {
    iVar3 = 0;
  }
  else {
    if (_File != (FILE *)&DAT_1000f498) {
      return 0;
    }
    iVar3 = 1;
  }
  _DAT_1000f6d8 = _DAT_1000f6d8 + 1;
  if ((_File->_flag & 0x10cU) != 0) {
    return 0;
  }
  piVar1 = &DAT_1000f9e8 + iVar3;
  if (*piVar1 == 0) {
    iVar3 = FUN_10005490(0x1000);
    *piVar1 = iVar3;
    if (iVar3 == 0) {
      return 0;
    }
  }
  pcVar2 = (char *)*piVar1;
  _File->_base = pcVar2;
  _File->_ptr = pcVar2;
  _File->_bufsiz = 0x1000;
  _File->_cnt = 0x1000;
  _File->_flag = _File->_flag | 0x1102;
  return 1;
}



/* ==== __ftbuf @ 10007540 ==== 
 * signature: void __cdecl __ftbuf(int _Flag, FILE * _File)
 * body: 10007540-10007588
 * note: Library Function - Single Match  __ftbuf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ftbuf
   
   Library: Visual Studio 1998 Release */

void __cdecl __ftbuf(int _Flag,FILE *_File)

{
  if (_Flag == 0) {
    if ((_File->_flag & 0x1000) != 0) {
      __flush(_File);
    }
  }
  else if ((_File->_flag & 0x1000) != 0) {
    __flush(_File);
    _File->_flag = _File->_flag & 0xffffeeff;
    _File->_bufsiz = 0;
    _File->_ptr = (char *)0x0;
    _File->_base = (char *)0x0;
    return;
  }
  return;
}



/* ==== FUN_10007590 @ 10007590 ==== 
 * signature: int __cdecl FUN_10007590(FILE * param_1, byte * param_2, undefined4 * param_3)
 * body: 10007590-10007e5e
 */

int __cdecl FUN_10007590(FILE *param_1,byte *param_2,undefined4 *param_3)

{
  char cVar1;
  byte *pbVar2;
  wchar_t wVar3;
  uint uVar4;
  wchar_t *pwVar5;
  int iVar6;
  short *psVar7;
  int *piVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  byte bVar12;
  wchar_t *pwVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  char *pcVar17;
  undefined8 uVar18;
  char local_248 [2];
  char local_246;
  char local_245;
  char local_244 [4];
  wchar_t *local_240;
  int local_23c;
  undefined8 local_238;
  int local_230;
  undefined8 local_22c;
  int local_224;
  int local_220;
  int local_21c;
  int local_218;
  int local_214;
  int local_210;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 local_204;
  undefined4 local_200;
  undefined1 uStack_1;
  
  local_230 = 0;
  bVar12 = *param_2;
  local_218 = 0;
  pbVar2 = param_2;
  puVar15 = local_200;
  puVar16 = local_200;
  do {
    if ((bVar12 == 0) || (param_2 = pbVar2 + 1, local_230 < 0)) {
      return local_230;
    }
    if (((char)bVar12 < ' ') || ('x' < (char)bVar12)) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(byte *)((int)&DAT_1000de48 + (int)(char)bVar12) & 0xf;
    }
    local_218 = (int)((char)(&DAT_1000de68)[uVar4 * 8 + local_218] >> 4);
    switch(local_218) {
    case 0:
switchD_10007611_caseD_0:
      local_21c = 0;
      if ((PTR_DAT_1000fa50[(uint)bVar12 * 2 + 1] & 0x80) != 0) {
        write_char((int)(char)bVar12,param_1,&local_230);
        bVar12 = *param_2;
        param_2 = pbVar2 + 2;
      }
      write_char((int)(char)bVar12,param_1,&local_230);
      break;
    case 1:
      local_20c = 0;
      local_210 = 0;
      local_224 = 0;
      local_220 = 0;
      local_23c = -1;
      puVar15 = (undefined1 *)0x0;
      local_21c = 0;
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
        local_224 = FUN_10008040((int *)&param_3);
        if (local_224 < 0) {
          local_224 = -local_224;
          puVar15 = (undefined1 *)((uint)puVar15 | 4);
        }
      }
      else {
        local_224 = (char)bVar12 + -0x30 + local_224 * 10;
      }
      break;
    case 4:
      local_23c = 0;
      break;
    case 5:
      if (bVar12 == 0x2a) {
        local_23c = FUN_10008040((int *)&param_3);
        if (local_23c < 0) {
          local_23c = -1;
        }
      }
      else {
        local_23c = (char)bVar12 + -0x30 + local_23c * 10;
      }
      break;
    case 6:
      switch(bVar12) {
      case 0x49:
        if ((*param_2 != 0x36) || (pbVar2[2] != 0x34)) {
          local_218 = 0;
          goto switchD_10007611_caseD_0;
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
      pwVar13 = local_240;
      switch(bVar12) {
      case 0x43:
        if (((uint)puVar15 & 0x830) == 0) {
          puVar15 = (undefined1 *)((uint)puVar15 | 0x800);
        }
      case 99:
        if (((uint)puVar15 & 0x810) == 0) {
          puVar16 = (undefined1 *)0x1;
          uVar9 = FUN_10008040((int *)&param_3);
          local_200 = (undefined1 *)CONCAT31(local_200._1_3_,(char)uVar9);
        }
        else {
          wVar3 = FUN_10008070(&param_3);
          puVar16 = (undefined1 *)_wctomb((char *)&local_200,wVar3);
          if ((int)puVar16 < 0) {
            local_210 = 1;
          }
        }
        pwVar13 = (wchar_t *)&local_200;
        break;
      case 0x45:
      case 0x47:
        local_20c = 1;
        bVar12 = bVar12 + 0x20;
      case 0x65:
      case 0x66:
      case 0x67:
        puVar14 = (undefined1 *)((uint)puVar15 | 0x40);
        local_240 = (wchar_t *)&local_200;
        if (local_23c < 0) {
          local_23c = 6;
        }
        else if ((local_23c == 0) && (bVar12 == 0x67)) {
          local_23c = 1;
        }
        local_208 = *param_3;
        local_204 = param_3[1];
        param_3 = param_3 + 2;
        (*(code *)PTR___fptrap_1000f9c0)
                  (&local_208,&local_200,(int)(char)bVar12,local_23c,local_20c);
        if ((((uint)puVar15 & 0x80) != 0) && (local_23c == 0)) {
          (*(code *)PTR___fptrap_1000f9cc)(&local_200);
        }
        if ((bVar12 == 0x67) && (((uint)puVar15 & 0x80) == 0)) {
          (*(code *)PTR___fptrap_1000f9c4)(&local_200);
        }
        if ((char)local_200 == '-') {
          puVar14 = (undefined1 *)((uint)puVar15 | 0x140);
          local_240 = (wchar_t *)((int)&local_200 + 1);
        }
        uVar4 = 0xffffffff;
        pwVar13 = local_240;
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          wVar3 = *pwVar13;
          pwVar13 = (wchar_t *)((int)pwVar13 + 1);
        } while ((char)wVar3 != '\0');
        puVar16 = (undefined1 *)(~uVar4 - 1);
        puVar15 = puVar14;
        pwVar13 = local_240;
        break;
      case 0x53:
        if (((uint)puVar15 & 0x830) == 0) {
          puVar15 = (undefined1 *)((uint)puVar15 | 0x800);
        }
      case 0x73:
        iVar11 = 0x7fffffff;
        if (local_23c != -1) {
          iVar11 = local_23c;
        }
        local_240 = (wchar_t *)FUN_10008040((int *)&param_3);
        if (((uint)puVar15 & 0x810) == 0) {
          pwVar13 = local_240;
          if (local_240 == (wchar_t *)0x0) {
            local_240 = (wchar_t *)PTR_DAT_1000f9f0;
            pwVar13 = (wchar_t *)PTR_DAT_1000f9f0;
          }
          for (; (iVar11 != 0 && (iVar11 = iVar11 + -1, (char)*pwVar13 != '\0'));
              pwVar13 = (wchar_t *)((int)pwVar13 + 1)) {
          }
          puVar16 = (undefined1 *)((int)pwVar13 - (int)local_240);
          pwVar13 = local_240;
        }
        else {
          pwVar5 = local_240;
          if (local_240 == (wchar_t *)0x0) {
            pwVar5 = (wchar_t *)PTR_DAT_1000f9f4;
          }
          puVar16 = (undefined1 *)0x0;
          local_21c = 1;
          pwVar13 = pwVar5;
          local_240 = pwVar5;
          if (0 < iVar11) {
            do {
              pwVar13 = local_240;
              if ((*pwVar5 == L'\0') ||
                 (iVar6 = _wctomb(local_248,*pwVar5), pwVar13 = local_240, iVar6 == 0)) break;
              puVar16 = puVar16 + iVar6;
              pwVar5 = pwVar5 + 1;
            } while ((int)puVar16 < iVar11);
          }
        }
        break;
      case 0x5a:
        psVar7 = (short *)FUN_10008040((int *)&param_3);
        if ((psVar7 == (short *)0x0) ||
           (pwVar13 = *(wchar_t **)(psVar7 + 2), pwVar13 == (wchar_t *)0x0)) {
          uVar4 = 0xffffffff;
          local_240 = (wchar_t *)PTR_DAT_1000f9f0;
          pcVar17 = PTR_DAT_1000f9f0;
          do {
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            cVar1 = *pcVar17;
            pcVar17 = pcVar17 + 1;
          } while (cVar1 != '\0');
          puVar16 = (undefined1 *)(~uVar4 - 1);
          pwVar13 = local_240;
        }
        else if (((uint)puVar15 & 0x800) == 0) {
          local_21c = 0;
          puVar16 = (undefined1 *)(int)*psVar7;
        }
        else {
          local_21c = 1;
          puVar16 = (undefined1 *)((uint)(int)*psVar7 >> 1);
        }
        break;
      case 100:
      case 0x69:
        puVar15 = (undefined1 *)((uint)puVar15 | 0x40);
        uVar4 = 10;
        goto LAB_10007a24;
      case 0x6e:
        piVar8 = (int *)FUN_10008040((int *)&param_3);
        if (((uint)puVar15 & 0x20) == 0) {
          *piVar8 = local_230;
        }
        else {
          *(short *)piVar8 = (short)local_230;
        }
        local_210 = 1;
        pwVar13 = local_240;
        break;
      case 0x6f:
        uVar4 = 8;
        if (((uint)puVar15 & 0x80) != 0) {
          puVar15 = (undefined1 *)((uint)puVar15 | 0x200);
        }
        goto LAB_10007a24;
      case 0x70:
        local_23c = 8;
      case 0x58:
        local_214 = 7;
        goto LAB_10007a00;
      case 0x75:
        uVar4 = 10;
        goto LAB_10007a24;
      case 0x78:
        local_214 = 0x27;
LAB_10007a00:
        uVar4 = 0x10;
        if (((uint)puVar15 & 0x80) != 0) {
          local_246 = '0';
          local_220 = 2;
          local_245 = (char)local_214 + 'Q';
        }
LAB_10007a24:
        if (((uint)puVar15 & 0x8000) == 0) {
          if (((uint)puVar15 & 0x20) == 0) {
            if (((uint)puVar15 & 0x40) == 0) {
              uVar10 = FUN_10008040((int *)&param_3);
              goto LAB_10007ac0;
            }
            iVar11 = FUN_10008040((int *)&param_3);
            local_238 = (ulonglong)iVar11;
          }
          else if (((uint)puVar15 & 0x40) == 0) {
            uVar10 = FUN_10008040((int *)&param_3);
            uVar10 = uVar10 & 0xffff;
LAB_10007ac0:
            local_238 = (ulonglong)uVar10;
          }
          else {
            uVar9 = FUN_10008040((int *)&param_3);
            local_238 = (ulonglong)(int)(short)uVar9;
          }
        }
        else {
          local_238 = FUN_10008050((int *)&param_3);
        }
        if (((((uint)puVar15 & 0x40) == 0) || (0 < (int)local_238._4_4_)) ||
           (-1 < (longlong)local_238)) {
          local_22c = local_238;
        }
        else {
          puVar15 = (undefined1 *)((uint)puVar15 | 0x100);
          local_22c = CONCAT44(-(local_238._4_4_ + ((uint)local_238 != 0)),-(uint)local_238);
        }
        if (((uint)puVar15 & 0x8000) == 0) {
          local_22c = local_22c & 0xffffffff;
        }
        if (local_23c < 0) {
          local_23c = 1;
        }
        else {
          puVar15 = (undefined1 *)((uint)puVar15 & 0xfffffff7);
        }
        pwVar13 = (wchar_t *)register0x00000010;
        if ((local_22c._4_4_ == 0) && ((uint)local_22c == 0)) {
          local_220 = 0;
        }
        while( true ) {
          local_240 = (wchar_t *)((int)pwVar13 + -1);
          iVar11 = local_23c + -1;
          if (((local_23c < 1) && (local_22c._4_4_ == 0)) && ((uint)local_22c == 0)) break;
          local_238 = (ulonglong)uVar4;
          local_23c = iVar11;
          uVar18 = __aullrem((uint)local_22c,local_22c._4_4_,uVar4,0);
          iVar11 = (int)uVar18 + 0x30;
          local_22c = __aulldiv((uint)local_22c,local_22c._4_4_,(uint)local_238,local_238._4_4_);
          if (0x39 < iVar11) {
            iVar11 = iVar11 + local_214;
          }
          *(char *)local_240 = (char)iVar11;
          pwVar13 = local_240;
        }
        puVar16 = &uStack_1 + -(int)local_240;
        local_23c = iVar11;
        if ((((uint)puVar15 & 0x200) != 0) &&
           (((char)*pwVar13 != '0' || (puVar16 == (undefined1 *)0x0)))) {
          puVar16 = &stack0x00000000 + -(int)local_240;
          *(char *)local_240 = '0';
          pwVar13 = local_240;
        }
      }
      local_240 = pwVar13;
      if (local_210 == 0) {
        if (((uint)puVar15 & 0x40) != 0) {
          if (((uint)puVar15 & 0x100) == 0) {
            if (((uint)puVar15 & 1) == 0) {
              if (((uint)puVar15 & 2) == 0) goto LAB_10007d4a;
              local_246 = ' ';
            }
            else {
              local_246 = '+';
            }
          }
          else {
            local_246 = '-';
          }
          local_220 = 1;
        }
LAB_10007d4a:
        iVar11 = (local_224 - (int)puVar16) - local_220;
        local_238 = CONCAT44(local_238._4_4_,iVar11);
        if (((uint)puVar15 & 0xc) == 0) {
          write_multi_char(0x20,iVar11,param_1,&local_230);
        }
        write_string(&local_246,local_220,param_1,&local_230);
        if ((((uint)puVar15 & 8) != 0) && (((uint)puVar15 & 4) == 0)) {
          write_multi_char(0x30,(uint)local_238,param_1,&local_230);
        }
        if ((local_21c == 0) || (pwVar13 = local_240, puVar14 = puVar16, (int)puVar16 < 1)) {
          write_string((char *)local_240,(int)puVar16,param_1,&local_230);
        }
        else {
          do {
            puVar14 = puVar14 + -1;
            iVar11 = _wctomb(local_244,*pwVar13);
            if (iVar11 < 1) break;
            write_string(local_244,iVar11,param_1,&local_230);
            pwVar13 = pwVar13 + 1;
          } while (puVar14 != (undefined1 *)0x0);
        }
        if (((uint)puVar15 & 4) != 0) {
          write_multi_char(0x20,(uint)local_238,param_1,&local_230);
        }
      }
    }
    bVar12 = *param_2;
    pbVar2 = param_2;
  } while( true );
}



/* ==== FUN_10007ea9 @ 10007ea9 ==== 
 * signature: undefined __fastcall FUN_10007ea9(int param_1, int param_2, int param_3, undefined4 param_4, int * param_5)
 * body: 10007ea9-10007eab
 */

void __fastcall FUN_10007ea9(int param_1,int param_2,int param_3,undefined4 param_4,int *param_5)

{
  byte *pbVar1;
  byte bVar2;
  code *pcVar3;
  uint uVar4;
  byte bVar5;
  char cVar6;
  byte bVar12;
  byte *in_EAX;
  undefined3 uVar13;
  int iVar7;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  byte bVar14;
  byte bVar15;
  byte bVar19;
  int iVar16;
  uint uVar17;
  char *pcVar18;
  byte unaff_BL;
  byte bVar20;
  byte unaff_BH;
  byte in_CF;
  bool bVar21;
  bool bVar22;
  undefined1 *puVar8;
  
  iVar16 = param_2 + -1;
  bVar19 = (byte)((uint)iVar16 >> 8);
  bVar21 = CARRY1(bVar19,bVar19) || CARRY1(bVar19 * '\x02',in_CF);
  bVar22 = CARRY1(unaff_BL,unaff_BH) || CARRY1(unaff_BL + unaff_BH,bVar21);
  bVar20 = unaff_BL + unaff_BH + bVar21;
  bVar15 = *in_EAX;
  bVar5 = (byte)in_EAX;
  bVar2 = *in_EAX;
  *in_EAX = bVar2 + bVar5 + bVar22;
  bVar14 = (byte)param_1;
  *in_EAX = *in_EAX + bVar5 +
            (CARRY1(unaff_BH,bVar14) ||
            CARRY1(unaff_BH + bVar14,CARRY1(bVar15,bVar5) || CARRY1(bVar2 + bVar5,bVar22)));
  uVar13 = (undefined3)((uint)in_EAX >> 8);
  iVar7 = CONCAT31(uVar13,bVar5 + 0x3c);
  *(int *)(&stack0x00000000 + iVar7) = *(int *)(&stack0x00000000 + iVar7) + iVar7;
  bVar5 = bVar5 + 0x52;
  pcVar18 = (char *)CONCAT31(uVar13,bVar5);
  if (CONCAT22((short)((uint)iVar16 >> 0x10),CONCAT11(bVar19 * '\x02' + in_CF,(char)iVar16)) +
      *(int *)(pcVar18 + 0x10007826) != 0) {
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  *pcVar18 = *pcVar18;
  if (*pcVar18 != '\0') {
    iRam00000004 = iRam00000004 + -1;
    if (iRam00000004 < 0) {
      uVar11 = __flsbuf(param_3,(FILE *)0x0);
    }
    else {
      *pbRam00000000 = (byte)param_3;
      uVar11 = (uint)*pbRam00000000;
      pbRam00000000 = pbRam00000000 + 1;
    }
    if (uVar11 != 0xffffffff) {
      *param_5 = *param_5 + 1;
      return;
    }
    *param_5 = -1;
    return;
  }
  *pcVar18 = *pcVar18;
  pbVar1 = (byte *)(param_1 + -0x7fefff87);
  bVar2 = *pbVar1;
  bVar12 = (byte)((uint)in_EAX >> 8);
  pcRamf8100078 = pcVar18;
  *pbVar1 = *pbVar1 + bVar12;
  pbVar1 = (byte *)(param_1 + -0x54efff87);
  bVar19 = *pbVar1;
  bVar15 = *pbVar1;
  *pbVar1 = bVar15 + bVar12 + CARRY1(bVar2,bVar12);
  bVar22 = CARRY1(bVar20,bVar20) ||
           CARRY1(bVar20 * '\x02',
                  CARRY1(bVar19,bVar12) || CARRY1(bVar15 + bVar12,CARRY1(bVar2,bVar12)));
  bVar21 = CARRY1(bVar5,bVar22);
  cVar6 = bVar5 + bVar22;
  puVar8 = (undefined1 *)CONCAT31(uVar13,cVar6);
  bVar2 = *(byte *)(param_1 + 0x49100078);
  *(byte *)(param_1 + 0x49100078) = bVar2 + bVar21;
  puVar8[0x7a] = puVar8[0x7a] + CARRY1(bVar2,bVar21);
  *puVar8 = *puVar8;
  cVar6 = cVar6 + '}';
  puVar9 = (uint *)CONCAT31(uVar13,cVar6);
  *(byte *)puVar9 = (byte)*puVar9;
  *(byte *)puVar9 = (byte)*puVar9;
  *puVar9 = *puVar9;
  bVar2 = (byte)*puVar9;
  uVar17 = (uint)bVar2;
  bVar21 = CARRY1((byte)*puVar9,bVar2);
  *(byte *)puVar9 = (byte)*puVar9 + bVar2;
  bVar15 = (byte)*puVar9 + bVar2;
  bVar22 = CARRY1((byte)*puVar9,bVar2) || CARRY1(bVar15,bVar21);
  *(byte *)puVar9 = bVar15 + bVar21;
  bVar15 = (byte)*puVar9 + bVar2;
  bVar21 = CARRY1((byte)*puVar9,bVar2) || CARRY1(bVar15,bVar22);
  *(byte *)puVar9 = bVar15 + bVar22;
  uVar11 = *puVar9;
  bVar15 = (byte)*puVar9 + bVar2;
  *(byte *)puVar9 = bVar15 + bVar21;
  *(byte *)puVar9 = (byte)*puVar9 + bVar2 + (CARRY1((byte)uVar11,bVar2) || CARRY1(bVar15,bVar21));
  uVar11 = *puVar9;
  pcVar18 = (char *)(uVar17 + *puVar9);
  uVar4 = *puVar9;
  bVar15 = (byte)pcVar18;
  bVar2 = (byte)*puVar9 + bVar15;
  *(byte *)puVar9 = bVar2 + CARRY4(uVar17,uVar11);
  *(byte *)((int)puVar9 + (int)pcVar18) =
       *(byte *)((int)puVar9 + (int)pcVar18) + cVar6 +
       (CARRY1((byte)uVar4,bVar15) || CARRY1(bVar2,CARRY4(uVar17,uVar11)));
  puVar10 = puVar9 + 0x4040404;
  uVar11 = *puVar10;
  bVar2 = (byte)*puVar10 + bVar15;
  *(byte *)puVar10 = bVar2 + ((uint *)0xefefefef < puVar9);
  *(byte *)puVar10 =
       (byte)*puVar10 + bVar15 +
       (CARRY1((byte)uVar11,bVar15) || CARRY1(bVar2,(uint *)0xefefefef < puVar9));
  *(byte *)puVar10 = (byte)*puVar10 | bVar14;
  *(byte *)puVar10 = (byte)*puVar10 | bVar15;
  *puVar10 = *puVar10 | (uint)pcVar18;
  uVar11 = *puVar10;
  *(byte *)puVar10 = (byte)*puVar10 + bVar15;
  *pcVar18 = *pcVar18 + bVar14 + CARRY1((byte)uVar11,bVar15);
  cRam10100e10 = cRam10100e10 + (bVar14 | (byte)*(undefined4 *)((int)puVar10 + (int)pcVar18));
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}



/* ==== write_char @ 10007f70 ==== 
 * signature: undefined __cdecl write_char(int param_1, FILE * param_2, int * param_3)
 * body: 10007f70-10007fb0
 * note: Library Function - Single Match  _write_char  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _write_char
   
   Library: Visual Studio 1998 Release */

void __cdecl write_char(int param_1,FILE *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = param_2->_cnt + -1;
  param_2->_cnt = iVar1;
  if (iVar1 < 0) {
    uVar2 = __flsbuf(param_1,param_2);
  }
  else {
    *param_2->_ptr = (char)param_1;
    uVar2 = (uint)(byte)*param_2->_ptr;
    param_2->_ptr = param_2->_ptr + 1;
  }
  if (uVar2 == 0xffffffff) {
    *param_3 = -1;
    return;
  }
  *param_3 = *param_3 + 1;
  return;
}



/* ==== write_multi_char @ 10007fc0 ==== 
 * signature: undefined __cdecl write_multi_char(int param_1, int param_2, FILE * param_3, int * param_4)
 * body: 10007fc0-10007ff0
 * note: Library Function - Single Match  _write_multi_char  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _write_multi_char
   
   Library: Visual Studio 1998 Release */

void __cdecl write_multi_char(int param_1,int param_2,FILE *param_3,int *param_4)

{
  do {
    if (param_2 < 1) {
      return;
    }
    write_char(param_1,param_3,param_4);
    param_2 = param_2 + -1;
  } while (*param_4 != -1);
  return;
}



/* ==== write_string @ 10008000 ==== 
 * signature: undefined __cdecl write_string(char * param_1, int param_2, FILE * param_3, int * param_4)
 * body: 10008000-10008036
 * note: Library Function - Single Match  _write_string  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _write_string
   
   Library: Visual Studio 1998 Release */

void __cdecl write_string(char *param_1,int param_2,FILE *param_3,int *param_4)

{
  do {
    if (param_2 < 1) {
      return;
    }
    write_char((int)*param_1,param_3,param_4);
    param_1 = param_1 + 1;
    param_2 = param_2 + -1;
  } while (*param_4 != -1);
  return;
}



/* ==== FUN_10008040 @ 10008040 ==== 
 * signature: undefined4 __cdecl FUN_10008040(int * param_1)
 * body: 10008040-1000804e
 */

undefined4 __cdecl FUN_10008040(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}



/* ==== FUN_10008050 @ 10008050 ==== 
 * signature: undefined8 __cdecl FUN_10008050(int * param_1)
 * body: 10008050-10008064
 */

undefined8 __cdecl FUN_10008050(int *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}



/* ==== FUN_10008070 @ 10008070 ==== 
 * signature: undefined2 __cdecl FUN_10008070(undefined4 * param_1)
 * body: 10008070-1000807f
 */

undefined2 __cdecl FUN_10008070(undefined4 *param_1)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)*param_1;
  *param_1 = puVar1 + 2;
  return *puVar1;
}



/* ==== FUN_10008080 @ 10008080 ==== 
 * signature: LPVOID __cdecl FUN_10008080(int param_1, int param_2)
 * body: 10008080-100080d1
 */

LPVOID __cdecl FUN_10008080(int param_1,int param_2)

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
      pvVar1 = HeapAlloc(DAT_10010464,8,dwBytes);
    }
    else {
      pvVar1 = (LPVOID)0x0;
    }
    if (pvVar1 != (LPVOID)0x0) {
      return pvVar1;
    }
    if (DAT_1000fa04 == 0) {
      return (LPVOID)0x0;
    }
    iVar2 = FUN_10004b40(dwBytes);
  } while (iVar2 != 0);
  return (LPVOID)0x0;
}



/* ==== FUN_100080e0 @ 100080e0 ==== 
 * signature: int __stdcall FUN_100080e0(void)
 * body: 100080e0-10008152
 */

int FUN_100080e0(void)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  iVar3 = 3;
  if (3 < DAT_10011470) {
    iVar5 = 0xc;
    do {
      pFVar1 = *(FILE **)(DAT_10010468 + iVar5);
      if (pFVar1 != (FILE *)0x0) {
        if ((pFVar1->_flag & 0x83U) != 0) {
          iVar2 = FUN_1000a310(pFVar1);
          if (iVar2 != -1) {
            iVar4 = iVar4 + 1;
          }
        }
        if (0x4f < iVar5) {
          FUN_10005510(*(LPVOID *)(DAT_10010468 + iVar5));
          *(undefined4 *)(DAT_10010468 + iVar5) = 0;
        }
      }
      iVar5 = iVar5 + 4;
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_10011470);
  }
  return iVar4;
}



/* ==== _fflush @ 10008160 ==== 
 * signature: int __cdecl _fflush(FILE * _File)
 * body: 10008160-100081ab
 * note: Library Function - Single Match  _fflush  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _fflush
   
   Library: Visual Studio 1998 Release */

int __cdecl _fflush(FILE *_File)

{
  int iVar1;
  
  if (_File == (FILE *)0x0) {
    iVar1 = flsall(0);
    return iVar1;
  }
  iVar1 = __flush(_File);
  if (iVar1 != 0) {
    return -1;
  }
  if ((_File->_flag & 0x4000) != 0) {
    iVar1 = FUN_1000a380(_File->_file);
    return (iVar1 == 0) - 1;
  }
  return 0;
}



/* ==== __flush @ 100081b0 ==== 
 * signature: int __cdecl __flush(FILE * _File)
 * body: 100081b0-10008213
 * note: Library Function - Single Match  __flush  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __flush
   
   Library: Visual Studio 1998 Release */

int __cdecl __flush(FILE *_File)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  if ((((byte)_File->_flag & 3) == 2) && ((_File->_flag & 0x108U) != 0)) {
    uVar2 = (int)_File->_ptr - (int)_File->_base;
    if (0 < (int)uVar2) {
      uVar1 = FUN_1000a3f0(_File->_file,_File->_base,uVar2);
      if (uVar1 == uVar2) {
        if ((_File->_flag & 0x80U) != 0) {
          _File->_flag = _File->_flag & 0xfffffffd;
        }
      }
      else {
        _File->_flag = _File->_flag | 0x20;
        iVar3 = -1;
      }
    }
  }
  _File->_ptr = _File->_base;
  _File->_cnt = 0;
  return iVar3;
}



/* ==== FUN_10008220 @ 10008220 ==== 
 * signature: undefined __stdcall FUN_10008220(void)
 * body: 10008220-10008220
 */

void FUN_10008220(void)

{
  flsall(1);
  return;
}



/* ==== FUN_10008222 @ 10008222 ==== 
 * signature: undefined FUN_10008222(void)
 * body: 10008222-1000822a
 */

void FUN_10008222(void)

{
  int unaff_retaddr;
  
  flsall(unaff_retaddr);
  return;
}



/* ==== FUN_1000822b @ 1000822b ==== 
 * signature: undefined FUN_1000822b(void)
 * body: 1000822b-1000822b
 */

void FUN_1000822b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000822c @ 1000822c ==== 
 * signature: undefined FUN_1000822c(void)
 * body: 1000822c-1000822c
 */

void FUN_1000822c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000822d @ 1000822d ==== 
 * signature: undefined FUN_1000822d(void)
 * body: 1000822d-1000822d
 */

void FUN_1000822d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000822e @ 1000822e ==== 
 * signature: undefined FUN_1000822e(void)
 * body: 1000822e-1000822e
 */

void FUN_1000822e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000822f @ 1000822f ==== 
 * signature: undefined FUN_1000822f(void)
 * body: 1000822f-1000822f
 */

void FUN_1000822f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== flsall @ 10008230 ==== 
 * signature: int __cdecl flsall(int param_1)
 * body: 10008230-100082b8
 * note: Library Function - Single Match  _flsall  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _flsall
   
   Library: Visual Studio 1998 Release */

int __cdecl flsall(int param_1)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_4;
  
  iVar2 = 0;
  iVar4 = 0;
  local_4 = 0;
  if (0 < DAT_10011470) {
    iVar3 = 0;
    do {
      _File = *(FILE **)(DAT_10010468 + iVar3);
      if ((_File != (FILE *)0x0) && ((_File->_flag & 0x83U) != 0)) {
        if (param_1 == 1) {
          iVar1 = _fflush(_File);
          if (iVar1 != -1) {
            iVar2 = iVar2 + 1;
          }
        }
        else if (((param_1 == 0) && ((_File->_flag & 2U) != 0)) &&
                (iVar1 = _fflush(_File), iVar1 == -1)) {
          local_4 = -1;
        }
      }
      iVar3 = iVar3 + 4;
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_10011470);
  }
  if (param_1 != 1) {
    iVar2 = local_4;
  }
  return iVar2;
}



/* ==== __flsbuf @ 100082c0 ==== 
 * signature: int __cdecl __flsbuf(int _Ch, FILE * _File)
 * body: 100082c0-10008407
 * note: Library Function - Single Match  __flsbuf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __flsbuf
   
   Library: Visual Studio 1998 Release */

int __cdecl __flsbuf(int _Ch,FILE *_File)

{
  uint _FileHandle;
  FILE *_File_00;
  int iVar1;
  undefined *puVar2;
  uint uVar3;
  uint uVar4;
  
  _File_00 = _File;
  _FileHandle = _File->_file;
  uVar3 = _File->_flag;
  if (((uVar3 & 0x82) == 0) || ((uVar3 & 0x40) != 0)) {
    _File->_flag = uVar3 | 0x20;
    return -1;
  }
  if ((uVar3 & 1) != 0) {
    _File->_cnt = 0;
    if ((_File->_flag & 0x10U) == 0) {
      _File->_flag = _File->_flag | 0x20;
      return -1;
    }
    _File->_ptr = _File->_base;
    _File->_flag = _File->_flag & 0xfffffffe;
  }
  uVar3 = _File->_flag;
  uVar4 = 0;
  _File->_flag = uVar3 | 2;
  _File->_flag = uVar3 & 0xffffffef | 2;
  _File->_cnt = 0;
  if ((_File->_flag & 0x10cU) == 0) {
    if ((_File == (FILE *)&DAT_1000f478) || (_File == (FILE *)&DAT_1000f498)) {
      iVar1 = __isatty(_FileHandle);
      if (iVar1 != 0) goto LAB_10008344;
    }
    __getbuf(_File_00);
  }
LAB_10008344:
  if ((_File_00->_flag & 0x108U) == 0) {
    uVar3 = 1;
    uVar4 = FUN_1000a3f0(_FileHandle,(char *)&_Ch,1);
  }
  else {
    uVar3 = (int)_File_00->_ptr - (int)_File_00->_base;
    _File_00->_ptr = _File_00->_base + 1;
    _File_00->_cnt = _File_00->_bufsiz + -1;
    if ((int)uVar3 < 1) {
      puVar2 = &DAT_1000f708;
      if (_FileHandle != 0xffffffff) {
        puVar2 = (undefined *)
                 (*(int *)((int)&DAT_10010360 + ((int)(_FileHandle & 0xffffffe7) >> 3)) +
                 (_FileHandle & 0x1f) * 8);
      }
      if ((puVar2[4] & 0x20) != 0) {
        FUN_1000a620(_FileHandle,0,2);
      }
    }
    else {
      uVar4 = FUN_1000a3f0(_FileHandle,_File_00->_base,uVar3);
    }
    *_File_00->_base = (char)_Ch;
  }
  if (uVar4 != uVar3) {
    _File_00->_flag = _File_00->_flag | 0x20;
    return -1;
  }
  return _Ch & 0xff;
}



/* ==== FUN_10008410 @ 10008410 ==== 
 * signature: int __cdecl FUN_10008410(FILE * param_1, byte * param_2, undefined4 * param_3)
 * body: 10008410-10008fe8
 */

int __cdecl FUN_10008410(FILE *param_1,byte *param_2,undefined4 *param_3)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  uint _C;
  byte bVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  byte *pbVar10;
  wchar_t *pwVar11;
  FILE *pFVar12;
  char local_1bf;
  bool local_1bd;
  char local_1bc;
  char local_1bb;
  byte local_1ba;
  char local_1b9;
  wchar_t local_1b8;
  byte local_1b6;
  undefined1 local_1b5;
  int local_1b4;
  uint local_1b0;
  uint local_1ac;
  byte *local_1a8;
  wchar_t *local_1a4;
  undefined8 local_1a0;
  uint local_198;
  int local_194;
  int local_190;
  undefined4 local_18c;
  int local_188;
  undefined4 *local_184;
  byte local_180 [32];
  undefined4 local_160;
  
  local_1bf = '\0';
  local_1b4 = 0;
  local_188 = 0;
  _C = local_160;
  do {
    bVar6 = *param_2;
    if (bVar6 == 0) {
LAB_10008fa8:
      if (_C != 0xffffffff) {
        return local_188;
      }
      if ((local_188 == 0) && (local_1bf == '\0')) {
        return -1;
      }
      return local_188;
    }
    if ((int)DAT_1000fa40 < 2) {
      uVar4 = *(ushort *)(PTR_DAT_1000fa50 + (uint)bVar6 * 2) & 8;
    }
    else {
      uVar4 = __isctype((uint)bVar6,8);
    }
    if (uVar4 != 0) {
      local_1b4 = local_1b4 + -1;
      pFVar12 = param_1;
      uVar4 = __whiteout(&local_1b4,param_1);
      __un_inc(uVar4,pFVar12);
      do {
        param_2 = param_2 + 1;
        iVar5 = _isspace((uint)*param_2);
      } while (iVar5 != 0);
    }
    if (*param_2 != 0x25) {
      local_1b4 = local_1b4 + 1;
      _C = __inc(param_1);
      if (*param_2 != _C) goto LAB_10008f9a;
      pbVar10 = param_2 + 1;
      if ((PTR_DAT_1000fa50[(_C & 0xff) * 2 + 1] & 0x80) != 0) {
        local_1b4 = local_1b4 + 1;
        uVar4 = __inc(param_1);
        if (param_2[1] != uVar4) {
          local_1b4 = local_1b4 + -1;
          __un_inc(uVar4,param_1);
          goto LAB_10008f9a;
        }
        local_1b4 = local_1b4 + -1;
        pbVar10 = param_2 + 2;
      }
      goto LAB_10008f6b;
    }
    iVar5 = 0;
    iVar7 = 0;
    local_190 = 0;
    local_194 = 0;
    local_1ba = 0;
    local_198 = local_198 & 0xffffff00;
    bVar2 = false;
    local_1bb = '\0';
    local_1b9 = '\0';
    local_1ac = local_1ac & 0xffffff00;
    local_1bc = '\x01';
    local_1a8 = (byte *)0x0;
    do {
      pbVar10 = param_2 + 1;
      local_1b0 = (uint)*pbVar10;
      if ((int)DAT_1000fa40 < 2) {
        uVar4 = *(ushort *)(PTR_DAT_1000fa50 + local_1b0 * 2) & 4;
      }
      else {
        uVar4 = __isctype(local_1b0,4);
      }
      if (uVar4 == 0) {
        switch(local_1b0) {
        case 0x2a:
          local_1bb = local_1bb + '\x01';
          break;
        default:
switchD_1000856f_caseD_2b:
          local_1b9 = local_1b9 + '\x01';
          break;
        case 0x46:
        case 0x4e:
          break;
        case 0x49:
          if ((param_2[2] != 0x36) || (param_2[3] != 0x34)) goto switchD_1000856f_caseD_2b;
          local_1a8 = local_1a8 + 1;
          local_1a0 = 0;
          pbVar10 = param_2 + 3;
          break;
        case 0x4c:
          local_1bc = local_1bc + '\x01';
          break;
        case 0x68:
          local_1bc = local_1bc + -1;
          local_1ac = CONCAT31(local_1ac._1_3_,(char)local_1ac + -1);
          break;
        case 0x6c:
          local_1bc = local_1bc + '\x01';
        case 0x77:
          local_1ac = CONCAT31(local_1ac._1_3_,(char)local_1ac + '\x01');
        }
      }
      else {
        local_194 = local_194 + 1;
        iVar7 = (local_1b0 - 0x30) + iVar7 * 10;
      }
      param_2 = pbVar10;
    } while (local_1b9 == '\0');
    if (local_1bb == '\0') {
      local_184 = param_3;
      local_1a4 = (wchar_t *)*param_3;
      param_3 = param_3 + 1;
    }
    bVar3 = false;
    if ((char)local_1ac == '\0') {
      if ((*param_2 == 0x53) || (*param_2 == 0x43)) {
        local_1ac = CONCAT31(local_1ac._1_3_,1);
      }
      else {
        local_1ac = CONCAT31(local_1ac._1_3_,0xff);
      }
    }
    local_1b0 = *param_2 | 0x20;
    if (local_1b0 != 0x6e) {
      if ((local_1b0 == 99) || (local_1b0 == 0x7b)) {
        local_1b4 = local_1b4 + 1;
        _C = __inc(param_1);
      }
      else {
        _C = __whiteout(&local_1b4,param_1);
      }
    }
    pwVar11 = local_1a4;
    if ((local_194 != 0) && (iVar7 == 0)) {
LAB_10008f9a:
      local_1b4 = local_1b4 + -1;
      __un_inc(_C,param_1);
      goto LAB_10008fa8;
    }
    switch(local_1b0) {
    case 99:
      if (local_194 == 0) {
        iVar7 = iVar7 + 1;
        local_194 = 1;
      }
      local_1a8 = &DAT_1000fa00;
      goto LAB_1000893c;
    case 100:
    case 0x6f:
    case 0x75:
      goto switchD_1000868a_caseD_64;
    case 0x65:
    case 0x66:
    case 0x67:
      pcVar8 = (char *)&local_160;
      if (_C == 0x2d) {
        local_160 = CONCAT31(local_160._1_3_,0x2d);
        pcVar8 = (char *)((int)&local_160 + 1);
LAB_10008701:
        iVar7 = iVar7 + -1;
        local_1b4 = local_1b4 + 1;
        _C = __inc(param_1);
      }
      else if (_C == 0x2b) goto LAB_10008701;
      if ((local_194 == 0) || (0x15d < iVar7)) {
        iVar7 = 0x15d;
      }
      while( true ) {
        if ((int)DAT_1000fa40 < 2) {
          uVar4 = *(ushort *)(PTR_DAT_1000fa50 + _C * 2) & 4;
        }
        else {
          uVar4 = __isctype(_C,4);
        }
        iVar5 = iVar7;
        if ((uVar4 == 0) || (iVar5 = iVar7 + -1, iVar7 == 0)) break;
        *pcVar8 = (char)_C;
        pcVar8 = pcVar8 + 1;
        local_190 = local_190 + 1;
        local_1b4 = local_1b4 + 1;
        _C = __inc(param_1);
        iVar7 = iVar5;
      }
      iVar7 = iVar5;
      if ((DAT_1000fa44 == (char)_C) && (iVar7 = iVar5 + -1, iVar5 != 0)) {
        local_1b4 = local_1b4 + 1;
        _C = __inc(param_1);
        *pcVar8 = DAT_1000fa44;
        iVar5 = iVar5 + -1;
        while( true ) {
          pcVar8 = pcVar8 + 1;
          if ((int)DAT_1000fa40 < 2) {
            uVar4 = *(ushort *)(PTR_DAT_1000fa50 + _C * 2) & 4;
          }
          else {
            uVar4 = __isctype(_C,4);
          }
          iVar7 = iVar5;
          if ((uVar4 == 0) || (iVar7 = iVar5 + -1, iVar5 == 0)) break;
          *pcVar8 = (char)_C;
          local_190 = local_190 + 1;
          local_1b4 = local_1b4 + 1;
          _C = __inc(param_1);
          iVar5 = iVar7;
        }
      }
      pcVar9 = pcVar8;
      if ((local_190 != 0) && (((_C == 0x65 || (_C == 0x45)) && (iVar5 = iVar7 + -1, iVar7 != 0))))
      {
        *pcVar8 = 'e';
        pcVar9 = pcVar8 + 1;
        local_1b4 = local_1b4 + 1;
        _C = __inc(param_1);
        if (_C == 0x2d) {
          *pcVar9 = '-';
          pcVar9 = pcVar8 + 2;
LAB_1000881b:
          iVar7 = iVar7 + -2;
          if (iVar5 != 0) goto LAB_10008825;
        }
        else if (_C == 0x2b) goto LAB_1000881b;
        while( true ) {
          if ((int)DAT_1000fa40 < 2) {
            uVar4 = *(ushort *)(PTR_DAT_1000fa50 + _C * 2) & 4;
          }
          else {
            uVar4 = __isctype(_C,4);
          }
          if ((uVar4 == 0) || (iVar7 = iVar5 + -1, iVar5 == 0)) break;
          *pcVar9 = (char)_C;
          pcVar9 = pcVar9 + 1;
          local_190 = local_190 + 1;
LAB_10008825:
          local_1b4 = local_1b4 + 1;
          _C = __inc(param_1);
          iVar5 = iVar7;
        }
      }
      local_1b4 = local_1b4 + -1;
      __un_inc(_C,param_1);
      if (local_190 == 0) goto LAB_10008fa8;
      if (local_1bb == '\0') {
        local_188 = local_188 + 1;
        *pcVar9 = '\0';
        (*(code *)PTR___fptrap_1000f9c8)(local_1bc + -1,local_1a4,&local_160);
      }
      break;
    default:
      if (*param_2 != _C) goto LAB_10008f9a;
      local_1bf = local_1bf + -1;
      if (local_1bb == '\0') {
        param_3 = local_184;
      }
      break;
    case 0x69:
      local_1b0 = 100;
    case 0x78:
      if (_C == 0x2d) {
        bVar2 = true;
LAB_10008b86:
        iVar7 = iVar7 + -1;
        if ((iVar7 == 0) && (local_194 != 0)) {
          bVar3 = true;
        }
        else {
          local_1b4 = local_1b4 + 1;
          _C = __inc(param_1);
        }
      }
      else if (_C == 0x2b) goto LAB_10008b86;
      if (_C == 0x30) {
        local_1b4 = local_1b4 + 1;
        _C = __inc(param_1);
        if (((char)_C == 'x') || ((char)_C == 'X')) {
          local_1b4 = local_1b4 + 1;
          _C = __inc(param_1);
          local_1b0 = 0x78;
        }
        else {
          local_190 = 1;
          if (local_1b0 == 0x78) {
            local_1b4 = local_1b4 + -1;
            __un_inc(_C,param_1);
            _C = 0x30;
          }
          else {
            local_1b0 = 0x6f;
          }
        }
      }
      goto LAB_10008c09;
    case 0x6e:
      iVar5 = local_1b4;
      if (local_1bb != '\0') break;
      goto LAB_10008ed6;
    case 0x70:
      local_1bc = '\x01';
switchD_1000868a_caseD_64:
      if (_C == 0x2d) {
        bVar2 = true;
LAB_10008b59:
        iVar7 = iVar7 + -1;
        if ((iVar7 == 0) && (local_194 != 0)) {
          bVar3 = true;
        }
        else {
          local_1b4 = local_1b4 + 1;
          _C = __inc(param_1);
        }
      }
      else if (_C == 0x2b) goto LAB_10008b59;
LAB_10008c09:
      if (local_1a8 == (byte *)0x0) {
        while (!bVar3) {
          if ((local_1b0 == 0x78) || (local_1b0 == 0x70)) {
            if ((int)DAT_1000fa40 < 2) {
              uVar4 = *(ushort *)(PTR_DAT_1000fa50 + _C * 2) & 0x80;
            }
            else {
              uVar4 = __isctype(_C,0x80);
            }
            if (uVar4 != 0) {
              iVar5 = iVar5 << 4;
              _C = __hextodec(_C);
              goto LAB_10008e5f;
            }
LAB_10008e5b:
            bVar3 = true;
          }
          else {
            if ((int)DAT_1000fa40 < 2) {
              uVar4 = *(ushort *)(PTR_DAT_1000fa50 + _C * 2) & 4;
            }
            else {
              uVar4 = __isctype(_C,4);
            }
            if (uVar4 == 0) goto LAB_10008e5b;
            if (local_1b0 == 0x6f) {
              if (0x37 < (int)_C) goto LAB_10008e5b;
              iVar5 = iVar5 << 3;
            }
            else {
              iVar5 = iVar5 * 10;
            }
          }
LAB_10008e5f:
          if (bVar3) {
            local_1b4 = local_1b4 + -1;
            __un_inc(_C,param_1);
          }
          else {
            iVar5 = (_C - 0x30) + iVar5;
            local_190 = local_190 + 1;
            if ((local_194 == 0) || (iVar7 = iVar7 + -1, iVar7 != 0)) {
              local_1b4 = local_1b4 + 1;
              _C = __inc(param_1);
            }
            else {
              bVar3 = true;
            }
          }
        }
        if (bVar2) {
          iVar5 = -iVar5;
        }
      }
      else {
        while (!bVar3) {
          if (local_1b0 == 0x78) {
            if ((int)DAT_1000fa40 < 2) {
              uVar4 = *(ushort *)(PTR_DAT_1000fa50 + _C * 2) & 0x80;
            }
            else {
              uVar4 = __isctype(_C,0x80);
            }
            if (uVar4 != 0) {
              local_1a0 = CONCAT44(local_1a0._4_4_ << 4 | (uint)local_1a0 >> 0x1c,
                                   (uint)local_1a0 << 4);
              _C = __hextodec(_C);
              goto LAB_10008d46;
            }
LAB_10008d42:
            bVar3 = true;
          }
          else {
            if ((int)DAT_1000fa40 < 2) {
              uVar4 = *(ushort *)(PTR_DAT_1000fa50 + _C * 2) & 4;
            }
            else {
              uVar4 = __isctype(_C,4);
            }
            if (uVar4 == 0) goto LAB_10008d42;
            if (local_1b0 == 0x6f) {
              if (0x37 < (int)_C) goto LAB_10008d42;
              local_1a0 = CONCAT44(local_1a0._4_4_ << 3 | (uint)local_1a0 >> 0x1d,
                                   (uint)local_1a0 << 3);
            }
            else {
              local_1ac = 0;
              local_18c = 8;
              local_198 = 0;
              local_1a0 = __allmul(10,0,(uint)local_1a0,local_1a0._4_4_);
            }
          }
LAB_10008d46:
          if (bVar3) {
            local_1b4 = local_1b4 + -1;
            __un_inc(_C,param_1);
          }
          else {
            uVar4 = _C - 0x30;
            local_190 = local_190 + 1;
            local_1a0 = CONCAT44(local_1a0._4_4_ + ((int)uVar4 >> 0x1f) +
                                 (uint)CARRY4((uint)local_1a0,uVar4),(uint)local_1a0 + uVar4);
            if ((local_194 == 0) || (iVar7 = iVar7 + -1, iVar7 != 0)) {
              local_1b4 = local_1b4 + 1;
              _C = __inc(param_1);
            }
            else {
              bVar3 = true;
            }
          }
        }
        if (bVar2) {
          local_1a0._4_4_ = (int)((ulonglong)local_1a0 >> 0x20);
          local_1a0 = CONCAT44(-(local_1a0._4_4_ + (uint)((uint)local_1a0 != 0)),-(uint)local_1a0);
        }
      }
      if (local_1b0 == 0x46) {
        local_190 = 0;
      }
      if (local_190 == 0) goto LAB_10008fa8;
      if (local_1bb == '\0') {
        local_188 = local_188 + 1;
LAB_10008ed6:
        if (local_1a8 == (byte *)0x0) {
          if (local_1bc == '\0') {
            *local_1a4 = (wchar_t)iVar5;
          }
          else {
            *(int *)local_1a4 = iVar5;
          }
        }
        else {
          *(uint *)local_1a4 = (uint)local_1a0;
          *(int *)(local_1a4 + 2) = local_1a0._4_4_;
        }
      }
      break;
    case 0x73:
      local_1a8 = (byte *)s_____1000f9f8;
LAB_1000893c:
      local_198 = CONCAT31(local_198._1_3_,0xff);
      pbVar10 = param_2;
LAB_10008941:
      param_2 = pbVar10;
      local_1bd = (char)local_1ac < '\x01';
      pbVar10 = local_180;
      for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
        pbVar10[0] = 0;
        pbVar10[1] = 0;
        pbVar10[2] = 0;
        pbVar10[3] = 0;
        pbVar10 = pbVar10 + 4;
      }
      if ((local_1b0 == 0x7b) && (*local_1a8 == 0x5d)) {
        local_1ba = 0x5d;
        local_180[0xb] = 0x20;
        local_1a8 = local_1a8 + 1;
      }
      bVar6 = *local_1a8;
      bVar1 = local_1ba;
      while (bVar6 != 0x5d) {
        local_1ba = *local_1a8;
        if (((local_1ba == 0x2d) && (bVar1 != 0)) && (bVar6 = local_1a8[1], bVar6 != 0x5d)) {
          uVar4 = (uint)local_18c >> 8;
          local_1ba = bVar6;
          if (bVar1 < bVar6) {
            local_1ba = bVar1;
            bVar1 = bVar6;
          }
          local_18c = CONCAT31((int3)uVar4,bVar1);
          for (; local_1ba <= bVar1; local_1ba = local_1ba + 1) {
            local_1ac = (uint)(local_1ba >> 3);
            local_180[local_1ac] = local_180[local_1ac] | '\x01' << (local_1ba & 7);
          }
          local_1ba = 0;
          local_1a8 = local_1a8 + 2;
        }
        else {
          local_180[local_1ba >> 3] = local_180[local_1ba >> 3] | '\x01' << (local_1ba & 7);
          local_1a8 = local_1a8 + 1;
        }
        bVar1 = local_1ba;
        bVar6 = *local_1a8;
      }
      if (*local_1a8 == 0) goto LAB_10008fa8;
      if (local_1b0 == 0x7b) {
        param_2 = local_1a8;
      }
      local_1b4 = local_1b4 + -1;
      __un_inc(_C,param_1);
      while( true ) {
        iVar5 = iVar7;
        if ((local_194 != 0) && (iVar5 = iVar7 + -1, iVar7 == 0)) goto LAB_10008b0f;
        local_1b4 = local_1b4 + 1;
        _C = __inc(param_1);
        if (_C == 0xffffffff) break;
        bVar6 = (byte)_C;
        if ((1 << (bVar6 & 7) & (int)(char)(local_180[(int)_C >> 3] ^ (byte)local_198)) == 0) break;
        iVar7 = iVar5;
        if (local_1bb == '\0') {
          if (local_1bd) {
            *(byte *)local_1a4 = bVar6;
            local_1a4 = (wchar_t *)((int)local_1a4 + 1);
          }
          else {
            local_1b6 = bVar6;
            if ((PTR_DAT_1000fa50[(_C & 0xff) * 2 + 1] & 0x80) != 0) {
              local_1b4 = local_1b4 + 1;
              uVar4 = __inc(param_1);
              local_1b5 = (undefined1)uVar4;
            }
            _mbtowc(&local_1b8,(char *)&local_1b6,DAT_1000fa40);
            *local_1a4 = local_1b8;
            local_1a4 = local_1a4 + 1;
          }
        }
        else {
          pwVar11 = (wchar_t *)((int)pwVar11 + 1);
        }
      }
      local_1b4 = local_1b4 + -1;
      __un_inc(_C,param_1);
LAB_10008b0f:
      if (pwVar11 == local_1a4) goto LAB_10008fa8;
      if ((local_1bb == '\0') && (local_188 = local_188 + 1, local_1b0 != 99)) {
        if (local_1bd) {
          *(byte *)local_1a4 = 0;
        }
        else {
          *local_1a4 = L'\0';
        }
      }
      break;
    case 0x7b:
      pbVar10 = param_2 + 1;
      local_1a8 = pbVar10;
      if (*pbVar10 == 0x5e) {
        local_1a8 = param_2 + 2;
        param_2 = pbVar10;
        goto LAB_1000893c;
      }
      goto LAB_10008941;
    }
    local_1bf = local_1bf + '\x01';
    pbVar10 = param_2 + 1;
LAB_10008f6b:
    param_2 = pbVar10;
    if ((_C == 0xffffffff) && ((*param_2 != 0x25 || (param_2[1] != 0x6e)))) goto LAB_10008fa8;
  } while( true );
}



/* ==== FUN_10008fe9 @ 10008fe9 ==== 
 * signature: int __fastcall FUN_10008fe9(byte * param_1, char param_2)
 * body: 10008fe9-10008feb
 */

/* WARNING: Instruction at (ram,0x10008f74) overlaps instruction at (ram,0x10008f73)
    */

int __fastcall FUN_10008fe9(byte *param_1,char param_2)

{
  code *pcVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  char *in_EAX;
  int iVar8;
  byte bVar9;
  uint unaff_EBX;
  FILE *unaff_EBP;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  undefined4 *puVar13;
  wchar_t *pwVar14;
  bool in_CF;
  bool in_ZF;
  char in_stack_00000011;
  bool bStack00000013;
  char cStack00000014;
  char cStack00000015;
  byte bStack00000016;
  char cStack00000017;
  wchar_t in_stack_00000018;
  byte in_stack_0000001a;
  undefined1 in_stack_0000001b;
  int in_stack_0000001c;
  uint in_stack_00000020;
  char cStack00000024;
  undefined3 uStack00000025;
  char *in_stack_00000028;
  wchar_t *in_stack_0000002c;
  uint uStack00000030;
  int iStack00000034;
  byte bStack00000038;
  undefined3 uStack00000039;
  int in_stack_0000003c;
  int in_stack_00000040;
  undefined4 in_stack_00000044;
  int in_stack_00000048;
  undefined4 *in_stack_0000004c;
  undefined1 in_stack_0000005b;
  char in_stack_00000070;
  byte *in_stack_000001d8;
  undefined4 *in_stack_000001dc;
  FILE *pFVar15;
  
  if (!in_CF && !in_ZF) {
    *in_EAX = *in_EAX + param_2;
    pcVar1 = (code *)swi(3);
    iVar8 = (*pcVar1)();
    return iVar8;
  }
  *(int *)(unaff_EBX + 0x1d8248c) = *(int *)(unaff_EBX + 0x1d8248c) + -1;
  *in_EAX = *in_EAX + (char)in_EAX;
  while ((*param_1 == 0x25 && (param_1[1] == 0x6e))) {
    do {
      bVar9 = *in_stack_000001d8;
      if (bVar9 == 0) goto LAB_10008fa8;
      if ((int)DAT_1000fa40 < 2) {
        uVar7 = *(ushort *)(PTR_DAT_1000fa50 + (uint)bVar9 * 2) & 8;
      }
      else {
        uVar7 = __isctype((uint)bVar9,8);
      }
      if (uVar7 != 0) {
        in_stack_0000001c = in_stack_0000001c + -1;
        pFVar15 = unaff_EBP;
        uVar7 = __whiteout(&stack0x0000001c,unaff_EBP);
        __un_inc(uVar7,pFVar15);
        do {
          in_stack_000001d8 = in_stack_000001d8 + 1;
          iVar8 = _isspace((uint)*in_stack_000001d8);
        } while (iVar8 != 0);
      }
      pbVar5 = in_stack_000001d8;
      if (*in_stack_000001d8 != 0x25) {
        in_stack_000001d8 = in_stack_000001d8 + 1;
        in_stack_0000001c = in_stack_0000001c + 1;
        unaff_EBX = __inc(unaff_EBP);
        pbVar6 = in_stack_000001d8;
        if (*pbVar5 != unaff_EBX) goto LAB_10008f9a;
        if ((PTR_DAT_1000fa50[(unaff_EBX & 0xff) * 2 + 1] & 0x80) != 0) {
          in_stack_000001d8 = in_stack_000001d8 + 1;
          in_stack_0000001c = in_stack_0000001c + 1;
          uVar7 = __inc(unaff_EBP);
          if (*pbVar6 != uVar7) {
            in_stack_0000001c = in_stack_0000001c + -1;
            __un_inc(uVar7,unaff_EBP);
            goto LAB_10008f9a;
          }
          in_stack_0000001c = in_stack_0000001c + -1;
        }
        goto LAB_10008f6b;
      }
      iVar8 = 0;
      iVar10 = 0;
      in_stack_00000040 = 0;
      in_stack_0000003c = 0;
      bStack00000016 = 0;
      _bStack00000038 = _bStack00000038 & 0xffffff00;
      bVar3 = false;
      cStack00000015 = '\0';
      cStack00000017 = '\0';
      _cStack00000024 = _cStack00000024 & 0xffffff00;
      cStack00000014 = '\x01';
      in_stack_00000028 = (char *)0x0;
      do {
        in_stack_000001d8 = in_stack_000001d8 + 1;
        in_stack_00000020 = (uint)*in_stack_000001d8;
        if ((int)DAT_1000fa40 < 2) {
          uVar7 = *(ushort *)(PTR_DAT_1000fa50 + in_stack_00000020 * 2) & 4;
        }
        else {
          uVar7 = __isctype(in_stack_00000020,4);
        }
        puVar13 = in_stack_000001dc;
        if (uVar7 == 0) {
          switch(in_stack_00000020) {
          case 0x2a:
            cStack00000015 = cStack00000015 + '\x01';
            break;
          default:
switchD_1000856f_caseD_2b:
            cStack00000017 = cStack00000017 + '\x01';
            break;
          case 0x46:
          case 0x4e:
            break;
          case 0x49:
            if ((in_stack_000001d8[1] != 0x36) || (in_stack_000001d8[2] != 0x34))
            goto switchD_1000856f_caseD_2b;
            in_stack_000001d8 = in_stack_000001d8 + 2;
            in_stack_00000028 = in_stack_00000028 + 1;
            _uStack00000030 = 0;
            break;
          case 0x4c:
            cStack00000014 = cStack00000014 + '\x01';
            break;
          case 0x68:
            cStack00000014 = cStack00000014 + -1;
            _cStack00000024 = CONCAT31(uStack00000025,cStack00000024 + -1);
            break;
          case 0x6c:
            cStack00000014 = cStack00000014 + '\x01';
          case 0x77:
            _cStack00000024 = CONCAT31(uStack00000025,cStack00000024 + '\x01');
          }
        }
        else {
          in_stack_0000003c = in_stack_0000003c + 1;
          iVar10 = (in_stack_00000020 - 0x30) + iVar10 * 10;
        }
      } while (cStack00000017 == '\0');
      if (cStack00000015 == '\0') {
        in_stack_000001dc = in_stack_000001dc + 1;
        in_stack_0000004c = puVar13;
        in_stack_0000002c = (wchar_t *)*puVar13;
      }
      bVar4 = false;
      if (cStack00000024 == '\0') {
        if ((*in_stack_000001d8 == 0x53) || (*in_stack_000001d8 == 0x43)) {
          _cStack00000024 = CONCAT31(uStack00000025,1);
        }
        else {
          _cStack00000024 = CONCAT31(uStack00000025,0xff);
        }
      }
      in_stack_00000020 = *in_stack_000001d8 | 0x20;
      if (in_stack_00000020 != 0x6e) {
        if ((in_stack_00000020 == 99) || (in_stack_00000020 == 0x7b)) {
          in_stack_0000001c = in_stack_0000001c + 1;
          unaff_EBX = __inc(unaff_EBP);
        }
        else {
          unaff_EBX = __whiteout(&stack0x0000001c,unaff_EBP);
        }
      }
      pbVar5 = in_stack_000001d8;
      pwVar14 = in_stack_0000002c;
      if ((in_stack_0000003c != 0) && (iVar10 == 0)) {
LAB_10008f9a:
        in_stack_0000001c = in_stack_0000001c + -1;
        __un_inc(unaff_EBX,unaff_EBP);
        goto LAB_10008fa8;
      }
      switch(in_stack_00000020) {
      case 99:
        if (in_stack_0000003c == 0) {
          iVar10 = iVar10 + 1;
          in_stack_0000003c = 1;
        }
        in_stack_00000028 = &DAT_1000fa00;
        goto LAB_1000893c;
      case 100:
      case 0x6f:
      case 0x75:
        goto switchD_1000868a_caseD_64;
      case 0x65:
      case 0x66:
      case 0x67:
        pcVar11 = &stack0x00000070;
        if (unaff_EBX == 0x2d) {
          in_stack_00000070 = '-';
          pcVar11 = &stack0x00000071;
LAB_10008701:
          iVar10 = iVar10 + -1;
          in_stack_0000001c = in_stack_0000001c + 1;
          unaff_EBX = __inc(unaff_EBP);
        }
        else if (unaff_EBX == 0x2b) goto LAB_10008701;
        if ((in_stack_0000003c == 0) || (0x15d < iVar10)) {
          iVar10 = 0x15d;
        }
        while( true ) {
          if ((int)DAT_1000fa40 < 2) {
            uVar7 = *(ushort *)(PTR_DAT_1000fa50 + unaff_EBX * 2) & 4;
          }
          else {
            uVar7 = __isctype(unaff_EBX,4);
          }
          iVar8 = iVar10;
          if ((uVar7 == 0) || (iVar8 = iVar10 + -1, iVar10 == 0)) break;
          *pcVar11 = (char)unaff_EBX;
          pcVar11 = pcVar11 + 1;
          in_stack_00000040 = in_stack_00000040 + 1;
          in_stack_0000001c = in_stack_0000001c + 1;
          unaff_EBX = __inc(unaff_EBP);
          iVar10 = iVar8;
        }
        iVar10 = iVar8;
        if ((DAT_1000fa44 == (char)unaff_EBX) && (iVar10 = iVar8 + -1, iVar8 != 0)) {
          in_stack_0000001c = in_stack_0000001c + 1;
          unaff_EBX = __inc(unaff_EBP);
          *pcVar11 = DAT_1000fa44;
          iVar8 = iVar8 + -1;
          while( true ) {
            pcVar11 = pcVar11 + 1;
            if ((int)DAT_1000fa40 < 2) {
              uVar7 = *(ushort *)(PTR_DAT_1000fa50 + unaff_EBX * 2) & 4;
            }
            else {
              uVar7 = __isctype(unaff_EBX,4);
            }
            iVar10 = iVar8;
            if ((uVar7 == 0) || (iVar10 = iVar8 + -1, iVar8 == 0)) break;
            *pcVar11 = (char)unaff_EBX;
            in_stack_00000040 = in_stack_00000040 + 1;
            in_stack_0000001c = in_stack_0000001c + 1;
            unaff_EBX = __inc(unaff_EBP);
            iVar8 = iVar10;
          }
        }
        pcVar12 = pcVar11;
        if ((in_stack_00000040 != 0) &&
           (((unaff_EBX == 0x65 || (unaff_EBX == 0x45)) && (iVar8 = iVar10 + -1, iVar10 != 0)))) {
          *pcVar11 = 'e';
          pcVar12 = pcVar11 + 1;
          in_stack_0000001c = in_stack_0000001c + 1;
          unaff_EBX = __inc(unaff_EBP);
          if (unaff_EBX == 0x2d) {
            *pcVar12 = '-';
            pcVar12 = pcVar11 + 2;
LAB_1000881b:
            iVar10 = iVar10 + -2;
            if (iVar8 != 0) goto LAB_10008825;
          }
          else if (unaff_EBX == 0x2b) goto LAB_1000881b;
          while( true ) {
            if ((int)DAT_1000fa40 < 2) {
              uVar7 = *(ushort *)(PTR_DAT_1000fa50 + unaff_EBX * 2) & 4;
            }
            else {
              uVar7 = __isctype(unaff_EBX,4);
            }
            if ((uVar7 == 0) || (iVar10 = iVar8 + -1, iVar8 == 0)) break;
            *pcVar12 = (char)unaff_EBX;
            pcVar12 = pcVar12 + 1;
            in_stack_00000040 = in_stack_00000040 + 1;
LAB_10008825:
            in_stack_0000001c = in_stack_0000001c + 1;
            unaff_EBX = __inc(unaff_EBP);
            iVar8 = iVar10;
          }
        }
        in_stack_0000001c = in_stack_0000001c + -1;
        __un_inc(unaff_EBX,unaff_EBP);
        if (in_stack_00000040 == 0) goto LAB_10008fa8;
        if (cStack00000015 == '\0') {
          in_stack_00000048 = in_stack_00000048 + 1;
          *pcVar12 = '\0';
          (*(code *)PTR___fptrap_1000f9c8)(cStack00000014 + -1,in_stack_0000002c,&stack0x00000070);
        }
        break;
      default:
        if (*in_stack_000001d8 != unaff_EBX) goto LAB_10008f9a;
        in_stack_00000011 = in_stack_00000011 + -1;
        if (cStack00000015 == '\0') {
          in_stack_000001dc = in_stack_0000004c;
        }
        break;
      case 0x69:
        in_stack_00000020 = 100;
      case 0x78:
        if (unaff_EBX == 0x2d) {
          bVar3 = true;
LAB_10008b86:
          iVar10 = iVar10 + -1;
          if ((iVar10 == 0) && (in_stack_0000003c != 0)) {
            bVar4 = true;
          }
          else {
            in_stack_0000001c = in_stack_0000001c + 1;
            unaff_EBX = __inc(unaff_EBP);
          }
        }
        else if (unaff_EBX == 0x2b) goto LAB_10008b86;
        if (unaff_EBX == 0x30) {
          in_stack_0000001c = in_stack_0000001c + 1;
          unaff_EBX = __inc(unaff_EBP);
          if (((char)unaff_EBX == 'x') || ((char)unaff_EBX == 'X')) {
            in_stack_0000001c = in_stack_0000001c + 1;
            unaff_EBX = __inc(unaff_EBP);
            in_stack_00000020 = 0x78;
          }
          else {
            in_stack_00000040 = 1;
            if (in_stack_00000020 == 0x78) {
              in_stack_0000001c = in_stack_0000001c + -1;
              __un_inc(unaff_EBX,unaff_EBP);
              unaff_EBX = 0x30;
            }
            else {
              in_stack_00000020 = 0x6f;
            }
          }
        }
        goto LAB_10008c09;
      case 0x6e:
        iVar8 = in_stack_0000001c;
        if (cStack00000015 != '\0') break;
        goto LAB_10008ed6;
      case 0x70:
        cStack00000014 = '\x01';
switchD_1000868a_caseD_64:
        if (unaff_EBX == 0x2d) {
          bVar3 = true;
LAB_10008b59:
          iVar10 = iVar10 + -1;
          if ((iVar10 == 0) && (in_stack_0000003c != 0)) {
            bVar4 = true;
          }
          else {
            in_stack_0000001c = in_stack_0000001c + 1;
            unaff_EBX = __inc(unaff_EBP);
          }
        }
        else if (unaff_EBX == 0x2b) goto LAB_10008b59;
LAB_10008c09:
        if ((byte *)in_stack_00000028 == (byte *)0x0) {
          while (!bVar4) {
            if ((in_stack_00000020 == 0x78) || (in_stack_00000020 == 0x70)) {
              if ((int)DAT_1000fa40 < 2) {
                uVar7 = *(ushort *)(PTR_DAT_1000fa50 + unaff_EBX * 2) & 0x80;
              }
              else {
                uVar7 = __isctype(unaff_EBX,0x80);
              }
              if (uVar7 != 0) {
                iVar8 = iVar8 << 4;
                unaff_EBX = __hextodec(unaff_EBX);
                goto LAB_10008e5f;
              }
LAB_10008e5b:
              bVar4 = true;
            }
            else {
              if ((int)DAT_1000fa40 < 2) {
                uVar7 = *(ushort *)(PTR_DAT_1000fa50 + unaff_EBX * 2) & 4;
              }
              else {
                uVar7 = __isctype(unaff_EBX,4);
              }
              if (uVar7 == 0) goto LAB_10008e5b;
              if (in_stack_00000020 == 0x6f) {
                if (0x37 < (int)unaff_EBX) goto LAB_10008e5b;
                iVar8 = iVar8 << 3;
              }
              else {
                iVar8 = iVar8 * 10;
              }
            }
LAB_10008e5f:
            if (bVar4) {
              in_stack_0000001c = in_stack_0000001c + -1;
              __un_inc(unaff_EBX,unaff_EBP);
            }
            else {
              iVar8 = (unaff_EBX - 0x30) + iVar8;
              in_stack_00000040 = in_stack_00000040 + 1;
              if ((in_stack_0000003c == 0) || (iVar10 = iVar10 + -1, iVar10 != 0)) {
                in_stack_0000001c = in_stack_0000001c + 1;
                unaff_EBX = __inc(unaff_EBP);
              }
              else {
                bVar4 = true;
              }
            }
          }
          if (bVar3) {
            iVar8 = -iVar8;
          }
        }
        else {
          while (!bVar4) {
            if (in_stack_00000020 == 0x78) {
              if ((int)DAT_1000fa40 < 2) {
                uVar7 = *(ushort *)(PTR_DAT_1000fa50 + unaff_EBX * 2) & 0x80;
              }
              else {
                uVar7 = __isctype(unaff_EBX,0x80);
              }
              if (uVar7 != 0) {
                _uStack00000030 =
                     CONCAT44(iStack00000034 << 4 | uStack00000030 >> 0x1c,uStack00000030 << 4);
                unaff_EBX = __hextodec(unaff_EBX);
                goto LAB_10008d46;
              }
LAB_10008d42:
              bVar4 = true;
            }
            else {
              if ((int)DAT_1000fa40 < 2) {
                uVar7 = *(ushort *)(PTR_DAT_1000fa50 + unaff_EBX * 2) & 4;
              }
              else {
                uVar7 = __isctype(unaff_EBX,4);
              }
              if (uVar7 == 0) goto LAB_10008d42;
              if (in_stack_00000020 == 0x6f) {
                if (0x37 < (int)unaff_EBX) goto LAB_10008d42;
                _uStack00000030 =
                     CONCAT44(iStack00000034 << 3 | uStack00000030 >> 0x1d,uStack00000030 << 3);
              }
              else {
                _cStack00000024 = 0;
                in_stack_00000044 = 8;
                _bStack00000038 = 0;
                _uStack00000030 = __allmul(10,0,uStack00000030,iStack00000034);
              }
            }
LAB_10008d46:
            if (bVar4) {
              in_stack_0000001c = in_stack_0000001c + -1;
              __un_inc(unaff_EBX,unaff_EBP);
            }
            else {
              uVar7 = unaff_EBX - 0x30;
              in_stack_00000040 = in_stack_00000040 + 1;
              _uStack00000030 =
                   CONCAT44(iStack00000034 + ((int)uVar7 >> 0x1f) +
                            (uint)CARRY4(uStack00000030,uVar7),uStack00000030 + uVar7);
              if ((in_stack_0000003c == 0) || (iVar10 = iVar10 + -1, iVar10 != 0)) {
                in_stack_0000001c = in_stack_0000001c + 1;
                unaff_EBX = __inc(unaff_EBP);
              }
              else {
                bVar4 = true;
              }
            }
          }
          if (bVar3) {
            iStack00000034 = (int)((ulonglong)_uStack00000030 >> 0x20);
            _uStack00000030 =
                 CONCAT44(-(iStack00000034 + (uint)(uStack00000030 != 0)),-uStack00000030);
          }
        }
        if (in_stack_00000020 == 0x46) {
          in_stack_00000040 = 0;
        }
        if (in_stack_00000040 == 0) goto LAB_10008fa8;
        if (cStack00000015 == '\0') {
          in_stack_00000048 = in_stack_00000048 + 1;
LAB_10008ed6:
          if ((byte *)in_stack_00000028 == (byte *)0x0) {
            if (cStack00000014 == '\0') {
              *in_stack_0000002c = (wchar_t)iVar8;
            }
            else {
              *(int *)in_stack_0000002c = iVar8;
            }
          }
          else {
            *(uint *)in_stack_0000002c = uStack00000030;
            *(int *)(in_stack_0000002c + 2) = iStack00000034;
          }
        }
        break;
      case 0x73:
        in_stack_00000028 = s_____1000f9f8;
LAB_1000893c:
        _bStack00000038 = CONCAT31(uStack00000039,0xff);
LAB_10008941:
        bStack00000013 = cStack00000024 < '\x01';
        puVar13 = (undefined4 *)&stack0x00000050;
        for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar13 = 0;
          puVar13 = puVar13 + 1;
        }
        if ((in_stack_00000020 == 0x7b) && (*in_stack_00000028 == 0x5d)) {
          bStack00000016 = 0x5d;
          in_stack_0000005b = 0x20;
          in_stack_00000028 = in_stack_00000028 + 1;
        }
        bVar9 = *in_stack_00000028;
        bVar2 = bStack00000016;
        while (bVar9 != 0x5d) {
          bStack00000016 = *in_stack_00000028;
          if (((bStack00000016 == 0x2d) && (bVar2 != 0)) &&
             (bVar9 = in_stack_00000028[1], bVar9 != 0x5d)) {
            uVar7 = (uint)in_stack_00000044 >> 8;
            bStack00000016 = bVar9;
            if (bVar2 < bVar9) {
              bStack00000016 = bVar2;
              bVar2 = bVar9;
            }
            in_stack_00000044 = CONCAT31((int3)uVar7,bVar2);
            for (; bStack00000016 <= bVar2; bStack00000016 = bStack00000016 + 1) {
              _cStack00000024 = (uint)(bStack00000016 >> 3);
              (&stack0x00000050)[_cStack00000024] =
                   (&stack0x00000050)[_cStack00000024] | '\x01' << (bStack00000016 & 7);
            }
            bStack00000016 = 0;
            in_stack_00000028 = in_stack_00000028 + 2;
          }
          else {
            (&stack0x00000050)[bStack00000016 >> 3] =
                 (&stack0x00000050)[bStack00000016 >> 3] | '\x01' << (bStack00000016 & 7);
            in_stack_00000028 = in_stack_00000028 + 1;
          }
          bVar2 = bStack00000016;
          bVar9 = *in_stack_00000028;
        }
        if (*in_stack_00000028 == 0) goto LAB_10008fa8;
        if (in_stack_00000020 == 0x7b) {
          in_stack_000001d8 = (byte *)in_stack_00000028;
        }
        in_stack_0000001c = in_stack_0000001c + -1;
        __un_inc(unaff_EBX,unaff_EBP);
        while( true ) {
          iVar8 = iVar10;
          if ((in_stack_0000003c != 0) && (iVar8 = iVar10 + -1, iVar10 == 0)) goto LAB_10008b0f;
          in_stack_0000001c = in_stack_0000001c + 1;
          unaff_EBX = __inc(unaff_EBP);
          if (unaff_EBX == 0xffffffff) break;
          bVar9 = (byte)unaff_EBX;
          if ((1 << (bVar9 & 7) &
              (int)(char)((&stack0x00000050)[(int)unaff_EBX >> 3] ^ bStack00000038)) == 0) break;
          iVar10 = iVar8;
          if (cStack00000015 == '\0') {
            if (bStack00000013) {
              *(byte *)in_stack_0000002c = bVar9;
              in_stack_0000002c = (wchar_t *)((int)in_stack_0000002c + 1);
            }
            else {
              in_stack_0000001a = bVar9;
              if ((PTR_DAT_1000fa50[(unaff_EBX & 0xff) * 2 + 1] & 0x80) != 0) {
                in_stack_0000001c = in_stack_0000001c + 1;
                uVar7 = __inc(unaff_EBP);
                in_stack_0000001b = (undefined1)uVar7;
              }
              _mbtowc(&stack0x00000018,(char *)&stack0x0000001a,DAT_1000fa40);
              *in_stack_0000002c = in_stack_00000018;
              in_stack_0000002c = in_stack_0000002c + 1;
            }
          }
          else {
            pwVar14 = (wchar_t *)((int)pwVar14 + 1);
          }
        }
        in_stack_0000001c = in_stack_0000001c + -1;
        __un_inc(unaff_EBX,unaff_EBP);
LAB_10008b0f:
        if (pwVar14 == in_stack_0000002c) goto LAB_10008fa8;
        if ((cStack00000015 == '\0') &&
           (in_stack_00000048 = in_stack_00000048 + 1, in_stack_00000020 != 99)) {
          if (bStack00000013) {
            *(byte *)in_stack_0000002c = 0;
          }
          else {
            *in_stack_0000002c = L'\0';
          }
        }
        break;
      case 0x7b:
        in_stack_00000028 = (char *)(in_stack_000001d8 + 1);
        in_stack_000001d8 = (byte *)in_stack_00000028;
        if (*in_stack_00000028 == 0x5e) {
          in_stack_00000028 = (char *)(pbVar5 + 2);
          goto LAB_1000893c;
        }
        goto LAB_10008941;
      }
      in_stack_00000011 = in_stack_00000011 + '\x01';
      in_stack_000001d8 = in_stack_000001d8 + 1;
LAB_10008f6b:
      param_1 = in_stack_000001d8;
    } while (unaff_EBX != 0xffffffff);
  }
LAB_10008fa8:
  if (unaff_EBX != 0xffffffff) {
    return in_stack_00000048;
  }
  if ((in_stack_00000048 == 0) && (in_stack_00000011 == '\0')) {
    return -1;
  }
  return in_stack_00000048;
}



/* ==== FUN_1000905e @ 1000905e ==== 
 * signature: undefined __stdcall FUN_1000905e(void)
 * body: 1000905e-1000905f
 */

void FUN_1000905e(void)

{
  return;
}



/* ==== __hextodec @ 100090b0 ==== 
 * signature: uint __cdecl __hextodec(uint param_1)
 * body: 100090b0-100090ed
 * note: Library Function - Single Match  __hextodec  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __hextodec
   
   Library: Visual Studio 1998 Release */

uint __cdecl __hextodec(uint param_1)

{
  uint uVar1;
  
  if (DAT_1000fa40 < 2) {
    uVar1 = *(ushort *)(PTR_DAT_1000fa50 + param_1 * 2) & 4;
  }
  else {
    uVar1 = __isctype(param_1,4);
  }
  if (uVar1 != 0) {
    return param_1;
  }
  return (param_1 & 0xffffffdf) - 7;
}



/* ==== __inc @ 100090f0 ==== 
 * signature: uint __cdecl __inc(FILE * param_1)
 * body: 100090f0-10009112
 * note: Library Function - Single Match  __inc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __inc
   
   Library: Visual Studio 1998 Release */

uint __cdecl __inc(FILE *param_1)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = param_1->_cnt + -1;
  param_1->_cnt = iVar2;
  if (-1 < iVar2) {
    pbVar1 = (byte *)param_1->_ptr;
    param_1->_ptr = (char *)(pbVar1 + 1);
    return (uint)*pbVar1;
  }
  uVar3 = __filbuf(param_1);
  return uVar3;
}



/* ==== __un_inc @ 10009120 ==== 
 * signature: undefined __cdecl __un_inc(int param_1, FILE * param_2)
 * body: 10009120-10009137
 * note: Library Function - Single Match  __un_inc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __un_inc
   
   Library: Visual Studio 1998 Release */

void __cdecl __un_inc(int param_1,FILE *param_2)

{
  if (param_1 != -1) {
    FID_conflict__ungetc(param_1,param_2);
  }
  return;
}



/* ==== __whiteout @ 10009140 ==== 
 * signature: uint __cdecl __whiteout(int * param_1, FILE * param_2)
 * body: 10009140-1000916a
 * note: Library Function - Single Match  __whiteout  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __whiteout
   
   Library: Visual Studio 1998 Release */

uint __cdecl __whiteout(int *param_1,FILE *param_2)

{
  uint _C;
  int iVar1;
  
  do {
    *param_1 = *param_1 + 1;
    _C = __inc(param_2);
    iVar1 = _isspace(_C);
  } while (iVar1 != 0);
  return _C;
}



/* ==== __mbsnbicoll @ 10009170 ==== 
 * signature: int __cdecl __mbsnbicoll(uchar * _Str1, uchar * _Str2, size_t _MaxCount)
 * body: 10009170-100091aa
 * note: Library Function - Single Match  __mbsnbicoll  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mbsnbicoll
   
   Library: Visual Studio 1998 Release */

int __cdecl __mbsnbicoll(uchar *_Str1,uchar *_Str2,size_t _MaxCount)

{
  int iVar1;
  int unaff_retaddr;
  
  if (_MaxCount == 0) {
    return 0;
  }
  iVar1 = ___crtCompareStringA
                    (DAT_1000f818,(LPCWSTR)0x1,(DWORD)_Str1,(LPCSTR)_MaxCount,(int)_Str2,
                     (LPCSTR)_MaxCount,DAT_1000f814,unaff_retaddr);
  if (iVar1 == 0) {
    return 0x7fffffff;
  }
  return iVar1 + -2;
}



/* ==== ___wtomb_environ @ 100091b0 ==== 
 * signature: int __cdecl ___wtomb_environ(void)
 * body: 100091b0-10009239
 * note: Library Function - Single Match  ___wtomb_environ  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___wtomb_environ
   
   Library: Visual Studio 1998 Release */

int __cdecl ___wtomb_environ(void)

{
  SIZE_T cbMultiByte;
  uchar *lpMultiByteStr;
  int iVar1;
  int *piVar2;
  
  iVar1 = *DAT_1000f43c;
  piVar2 = DAT_1000f43c;
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    cbMultiByte = WideCharToMultiByte(1,0,(LPCWSTR)*piVar2,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
    if (cbMultiByte == 0) {
      return -1;
    }
    lpMultiByteStr = (uchar *)FUN_10005490(cbMultiByte);
    if (lpMultiByteStr == (uchar *)0x0) {
      return -1;
    }
    iVar1 = WideCharToMultiByte(1,0,(LPCWSTR)*piVar2,-1,(LPSTR)lpMultiByteStr,cbMultiByte,
                                (LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar1 == 0) break;
    piVar2 = piVar2 + 1;
    FUN_1000ad50(lpMultiByteStr,0);
    iVar1 = *piVar2;
  }
  return -1;
}



/* ==== thunk_FUN_10009250 @ 10009240 ==== 
 * signature: undefined __stdcall thunk_FUN_10009250(void)
 * body: 10009240-10009244
 * thunk to: FUN_10009250
 */

void thunk_FUN_10009250(void)

{
  FUN_1000b100(FUN_100092d0);
  DAT_10010320 = SetUnhandledExceptionFilter(FUN_10009270);
  return;
}



/* ==== FUN_10009245 @ 10009245 ==== 
 * signature: undefined FUN_10009245(void)
 * body: 10009245-10009245
 */

void FUN_10009245(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009246 @ 10009246 ==== 
 * signature: undefined FUN_10009246(void)
 * body: 10009246-10009246
 */

void FUN_10009246(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009247 @ 10009247 ==== 
 * signature: undefined FUN_10009247(void)
 * body: 10009247-10009247
 */

void FUN_10009247(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009248 @ 10009248 ==== 
 * signature: undefined FUN_10009248(void)
 * body: 10009248-10009248
 */

void FUN_10009248(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009249 @ 10009249 ==== 
 * signature: undefined FUN_10009249(void)
 * body: 10009249-10009249
 */

void FUN_10009249(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000924a @ 1000924a ==== 
 * signature: undefined FUN_1000924a(void)
 * body: 1000924a-1000924a
 */

void FUN_1000924a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000924b @ 1000924b ==== 
 * signature: undefined FUN_1000924b(void)
 * body: 1000924b-1000924b
 */

void FUN_1000924b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000924c @ 1000924c ==== 
 * signature: undefined FUN_1000924c(void)
 * body: 1000924c-1000924c
 */

void FUN_1000924c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000924d @ 1000924d ==== 
 * signature: undefined FUN_1000924d(void)
 * body: 1000924d-1000924d
 */

void FUN_1000924d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000924e @ 1000924e ==== 
 * signature: undefined FUN_1000924e(void)
 * body: 1000924e-1000924e
 */

void FUN_1000924e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000924f @ 1000924f ==== 
 * signature: undefined FUN_1000924f(void)
 * body: 1000924f-1000924f
 */

void FUN_1000924f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009250 @ 10009250 ==== 
 * signature: undefined __stdcall FUN_10009250(void)
 * body: 10009250-1000926d
 */

void FUN_10009250(void)

{
  FUN_1000b100(FUN_100092d0);
  DAT_10010320 = SetUnhandledExceptionFilter(FUN_10009270);
  return;
}



/* ==== FUN_1000926e @ 1000926e ==== 
 * signature: undefined FUN_1000926e(void)
 * body: 1000926e-1000926e
 */

void FUN_1000926e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000926f @ 1000926f ==== 
 * signature: undefined FUN_1000926f(void)
 * body: 1000926f-1000926f
 */

void FUN_1000926f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009270 @ 10009270 ==== 
 * signature: int __stdcall FUN_10009270(int * param_1)
 * body: 10009270-100092c7
 */

int FUN_10009270(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    terminate();
    return 1;
  }
  if (DAT_10010320 != (_func_int *)0x0) {
    iVar2 = _ValidateExecute(DAT_10010320);
    if (iVar2 != 0) {
      iVar2 = (*DAT_10010320)(param_1);
      return iVar2;
    }
  }
  return 0;
}



/* ==== FUN_100092c8 @ 100092c8 ==== 
 * signature: undefined FUN_100092c8(void)
 * body: 100092c8-100092c8
 */

void FUN_100092c8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100092c9 @ 100092c9 ==== 
 * signature: undefined FUN_100092c9(void)
 * body: 100092c9-100092c9
 */

void FUN_100092c9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100092ca @ 100092ca ==== 
 * signature: undefined FUN_100092ca(void)
 * body: 100092ca-100092ca
 */

void FUN_100092ca(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100092cb @ 100092cb ==== 
 * signature: undefined FUN_100092cb(void)
 * body: 100092cb-100092cb
 */

void FUN_100092cb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100092cc @ 100092cc ==== 
 * signature: undefined FUN_100092cc(void)
 * body: 100092cc-100092cc
 */

void FUN_100092cc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100092cd @ 100092cd ==== 
 * signature: undefined FUN_100092cd(void)
 * body: 100092cd-100092cd
 */

void FUN_100092cd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100092ce @ 100092ce ==== 
 * signature: undefined FUN_100092ce(void)
 * body: 100092ce-100092ce
 */

void FUN_100092ce(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100092cf @ 100092cf ==== 
 * signature: undefined FUN_100092cf(void)
 * body: 100092cf-100092cf
 */

void FUN_100092cf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100092d0 @ 100092d0 ==== 
 * signature: undefined FUN_100092d0(void)
 * body: 100092d0-100092dc
 */

void FUN_100092d0(void)

{
  SetUnhandledExceptionFilter(DAT_10010320);
  return;
}



/* ==== FUN_100092dd @ 100092dd ==== 
 * signature: undefined FUN_100092dd(void)
 * body: 100092dd-100092dd
 */

void FUN_100092dd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100092de @ 100092de ==== 
 * signature: undefined FUN_100092de(void)
 * body: 100092de-100092de
 */

void FUN_100092de(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100092df @ 100092df ==== 
 * signature: undefined FUN_100092df(void)
 * body: 100092df-100092df
 */

void FUN_100092df(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FID_conflict:_ValidateRead @ 100092e0 ==== 
 * signature: bool __cdecl FID_conflict:_ValidateRead(void * param_1, UINT_PTR param_2)
 * body: 100092e0-100092ff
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



/* ==== FID_conflict:_ValidateRead @ 10009300 ==== 
 * signature: bool __cdecl FID_conflict:_ValidateRead(LPVOID param_1, UINT_PTR param_2)
 * body: 10009300-1000931f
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



/* ==== _ValidateExecute @ 10009320 ==== 
 * signature: int __cdecl _ValidateExecute(_func_int * param_1)
 * body: 10009320-1000933a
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



/* ==== FUN_10009344 @ 10009344 ==== 
 * signature: undefined4 __cdecl FUN_10009344(int param_1, PVOID param_2, undefined4 param_3)
 * body: 10009344-10009400
 */

undefined4 __cdecl FUN_10009344(int param_1,PVOID param_2,undefined4 param_3)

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
          FUN_100049f2();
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



/* ==== FUN_10009401 @ 10009401 ==== 
 * signature: undefined __stdcall FUN_10009401(int param_1)
 * body: 10009401-1000941b
 */

void FUN_10009401(int param_1)

{
  __local_unwind2(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  return;
}



/* ==== FID_conflict:_memcpy @ 10009420 ==== 
 * signature: void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
 * body: 10009420-10009456;10009468-1000947a;1000947c-10009488;10009498-100094bc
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
switchD_100094e9_caseD_1:
        *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
        return _Dst;
      case 2:
switchD_100094e9_caseD_2:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        return _Dst;
      case 3:
switchD_100094e9_caseD_3:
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
        goto switchD_100094e9_caseD_1;
      case 2:
        goto switchD_100094e9_caseD_2;
      case 3:
        goto switchD_100094e9_caseD_3;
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
switchD_10009450_caseD_1:
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      return _Dst;
    case 2:
switchD_10009450_caseD_2:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      return _Dst;
    case 3:
switchD_10009450_caseD_3:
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
      goto switchD_10009450_caseD_1;
    case 2:
      goto switchD_10009450_caseD_2;
    case 3:
      goto switchD_10009450_caseD_3;
    }
  }
  return _Dst;
}



/* ==== FUN_10009489 @ 10009489 ==== 
 * signature: undefined4 __stdcall FUN_10009489(void)
 * body: 10009489-10009496
 */

undefined4 FUN_10009489(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_100094bd @ 100094bd ==== 
 * signature: undefined4 __fastcall FUN_100094bd(int param_1)
 * body: 100094bd-100094c8
 */

undefined4 __fastcall FUN_100094bd(int param_1)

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



/* ==== FUN_100094c9 @ 100094c9 ==== 
 * signature: undefined4 __fastcall FUN_100094c9(uint param_1, int param_2)
 * body: 100094c9-100094ef;10009500-10009515;10009528-10009535
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_100094c9(uint param_1,int param_2)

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
switchD_100094e9_caseD_0:
      return *(undefined4 *)(unaff_EBP + 8);
    case 2:
switchD_100094e9_caseD_2:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
switchD_100094e9_caseD_3:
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
      goto switchD_100094e9_caseD_0;
    case 2:
      goto switchD_100094e9_caseD_2;
    case 3:
      goto switchD_100094e9_caseD_3;
    }
  }
  *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
  goto switchD_100094e9_caseD_0;
}



/* ==== FUN_10009516 @ 10009516 ==== 
 * signature: undefined4 __stdcall FUN_10009516(void)
 * body: 10009516-10009527
 */

undefined4 FUN_10009516(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined2 *)(unaff_EDI + 2) = *(undefined2 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_10009536 @ 10009536 ==== 
 * signature: undefined4 __fastcall FUN_10009536(uint param_1, int param_2)
 * body: 10009536-10009562;10009564-1000956d
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_10009536(uint param_1,int param_2)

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



/* ==== _abort @ 10009570 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 10009570-1000958a
 * note: Library Function - Single Match  _abort  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000958b-1000958e
 */

/* Library Function - Single Match
    _abort
   
   Library: Visual Studio 1998 Release */

void __cdecl _abort(void)

{
  FUN_10006bc0(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}



/* ==== ___crtMessageBoxA @ 10009590 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 10009590-10009621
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
  if (DAT_1000fa2c != (FARPROC)0x0) {
LAB_100095df:
    if (DAT_1000fa30 != (FARPROC)0x0) {
      iVar1 = (*DAT_1000fa30)();
    }
    if ((iVar1 != 0) && (DAT_1000fa34 != (FARPROC)0x0)) {
      iVar1 = (*DAT_1000fa34)(iVar1);
    }
    iVar1 = (*DAT_1000fa2c)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_1000fa2c = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_1000fa2c != (FARPROC)0x0) {
      DAT_1000fa30 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_1000fa34 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_100095df;
    }
  }
  return 0;
}



/* ==== _strncpy @ 10009630 ==== 
 * signature: char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
 * body: 10009630-1000972d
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
        goto joined_r0x1000966e;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_100096ab;
        goto LAB_10009719;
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
joined_r0x10009715:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_10009719:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_100096ab;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x10009715;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x10009715;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x10009715;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x1000966e:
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
LAB_100096ab:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}



/* ==== __control87 @ 10009730 ==== 
 * signature: uint __cdecl __control87(uint _NewValue, uint _Mask)
 * body: 10009730-1000976e
 * note: Library Function - Single Match  __control87  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __control87
   
   Library: Visual Studio 1998 Release */

uint __cdecl __control87(uint _NewValue,uint _Mask)

{
  uint uVar1;
  ushort in_FPUControlWord;
  
  uVar1 = __abstract_cw(in_FPUControlWord);
  __hw_cw();
  return ~_Mask & uVar1 | _Mask & _NewValue;
}



/* ==== __controlfp @ 10009770 ==== 
 * signature: uint __cdecl __controlfp(uint _NewValue, uint _Mask)
 * body: 10009770-10009787
 * note: Library Function - Single Match  __controlfp  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __controlfp
   
   Library: Visual Studio 1998 Release */

uint __cdecl __controlfp(uint _NewValue,uint _Mask)

{
  uint uVar1;
  
  uVar1 = __control87(_NewValue,_Mask & 0xfff7ffff);
  return uVar1;
}



/* ==== __abstract_cw @ 10009790 ==== 
 * signature: uint __cdecl __abstract_cw(ushort param_1)
 * body: 10009790-10009830
 * note: Library Function - Single Match  __abstract_cw  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __abstract_cw
   
   Library: Visual Studio 1998 Release */

uint __cdecl __abstract_cw(ushort param_1)

{
  uint uVar1;
  ushort uVar2;
  
  uVar1 = 0;
  if ((param_1 & 1) != 0) {
    uVar1 = 0x10;
  }
  if ((param_1 & 4) != 0) {
    uVar1 = uVar1 | 8;
  }
  if ((param_1 & 8) != 0) {
    uVar1 = uVar1 | 4;
  }
  if ((param_1 & 0x10) != 0) {
    uVar1 = uVar1 | 2;
  }
  if ((param_1 & 0x20) != 0) {
    uVar1 = uVar1 | 1;
  }
  if ((param_1 & 2) != 0) {
    uVar1 = uVar1 | 0x80000;
  }
  uVar2 = param_1 & 0xc00;
  if (uVar2 == 0x400) {
    uVar1 = uVar1 | 0x100;
  }
  else if (uVar2 == 0x800) {
    uVar1 = uVar1 | 0x200;
  }
  else if (uVar2 == 0xc00) {
    uVar1 = uVar1 | 0x300;
  }
  if ((param_1 & 0x300) == 0) {
    uVar1 = uVar1 | 0x20000;
  }
  else if ((param_1 & 0x300) == 0x200) {
    uVar1 = uVar1 | 0x10000;
  }
  if ((param_1 & 0x1000) != 0) {
    uVar1 = uVar1 | 0x40000;
  }
  return uVar1;
}



/* ==== __hw_cw @ 10009840 ==== 
 * signature: undefined __stdcall __hw_cw(void)
 * body: 10009840-100098cc
 * note: Library Function - Single Match  __hw_cw  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __hw_cw
   
   Library: Visual Studio 1998 Release */

void __hw_cw(void)

{
  return;
}



/* ==== __fptrap @ 100098d0 ==== 
 * signature: void __cdecl __fptrap(void)
 * body: 100098d0-100098da
 * note: Library Function - Single Match  __fptrap  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fptrap
   
   Library: Visual Studio 1998 Release */

void __cdecl __fptrap(void)

{
  __amsg_exit(2);
  return;
}



/* ==== __isctype @ 100098e0 ==== 
 * signature: int __cdecl __isctype(int _C, int _Type)
 * body: 100098e0-10009970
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
    return (uint)*(ushort *)(PTR_DAT_1000fa50 + _C * 2) & _Type;
  }
  bVar2 = (byte)((uint)_C >> 8);
  if ((PTR_DAT_1000fa50[(uint)bVar2 * 2 + 1] & 0x80) == 0) {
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



/* ==== FID_conflict:_tolower @ 10009980 ==== 
 * signature: int __cdecl FID_conflict:_tolower(int _C)
 * body: 10009980-10009a64
 * note: Library Function - Multiple Matches With Different Base Names  __tolower_lk  _tolower  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __tolower_lk
    _tolower
   
   Library: Visual Studio 1998 Release */

int __cdecl FID_conflict__tolower(int _C)

{
  uint uVar1;
  size_t sVar2;
  int iVar3;
  WCHAR local_8 [2];
  byte local_4;
  byte local_3;
  undefined1 local_2;
  
  if (DAT_1000fa18 == 0) {
    if ((0x40 < _C) && (_C < 0x5b)) {
      _C = _C + 0x20;
    }
    return _C;
  }
  if (_C < 0x100) {
    if (DAT_1000fa40 < 2) {
      uVar1 = *(ushort *)(PTR_DAT_1000fa50 + _C * 2) & 1;
    }
    else {
      uVar1 = __isctype(_C,1);
    }
    if (uVar1 == 0) {
      return _C;
    }
  }
  local_4 = (byte)((uint)_C >> 8);
  if ((PTR_DAT_1000fa50[(uint)local_4 * 2 + 1] & 0x80) == 0) {
    sVar2 = 1;
    local_3 = 0;
    local_4 = (byte)_C;
  }
  else {
    sVar2 = 2;
    local_2 = 0;
    local_3 = (byte)_C;
  }
  iVar3 = FUN_1000b460(DAT_1000fa18,0x100,(char *)&local_4,sVar2,local_8,3,0);
  if (iVar3 == 0) {
    return _C;
  }
  if (iVar3 == 1) {
    return (uint)(byte)local_8[0];
  }
  return (uint)(ushort)local_8[0];
}



/* ==== __ZeroTail @ 10009a70 ==== 
 * signature: undefined4 __cdecl __ZeroTail(int param_1, int param_2)
 * body: 10009a70-10009ad3
 * note: Library Function - Single Match  __ZeroTail  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ZeroTail
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __ZeroTail(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar1 = (byte)(param_2 >> 0x1f);
  if ((*(uint *)(param_1 + iVar2 * 4) &
      ~(-1 << (0x1f - ((((byte)param_2 ^ bVar1) - bVar1 & 0x1f ^ bVar1) - bVar1) & 0x1f))) != 0) {
    return 0;
  }
  iVar2 = iVar2 + 1;
  if (iVar2 < 3) {
    piVar3 = (int *)(param_1 + iVar2 * 4);
    do {
      if (*piVar3 != 0) {
        return 0;
      }
      piVar3 = piVar3 + 1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < 3);
  }
  return 1;
}



/* ==== __IncMan @ 10009ae0 ==== 
 * signature: undefined __cdecl __IncMan(int param_1, int param_2)
 * body: 10009ae0-10009b42
 * note: Library Function - Single Match  __IncMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __IncMan
   
   Library: Visual Studio 1998 Release */

void __cdecl __IncMan(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  
  iVar2 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar1 = (byte)(param_2 >> 0x1f);
  puVar4 = (uint *)(param_1 + iVar2 * 4);
  iVar3 = ___addl(*puVar4,1 << (0x1f - ((((byte)param_2 ^ bVar1) - bVar1 & 0x1f ^ bVar1) - bVar1) &
                               0x1f),puVar4);
  iVar2 = iVar2 + -1;
  if (-1 < iVar2) {
    puVar4 = (uint *)(param_1 + iVar2 * 4);
    do {
      if (iVar3 == 0) {
        return;
      }
      iVar3 = ___addl(*puVar4,1,puVar4);
      iVar2 = iVar2 + -1;
      puVar4 = puVar4 + -1;
    } while (-1 < iVar2);
  }
  return;
}



/* ==== __RoundMan @ 10009b50 ==== 
 * signature: undefined4 __cdecl __RoundMan(int param_1, int param_2)
 * body: 10009b50-10009bfb
 * note: Library Function - Single Match  __RoundMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __RoundMan
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __RoundMan(int param_1,int param_2)

{
  uint *puVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_4;
  
  local_4 = 0;
  iVar3 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar2 = (byte)(param_2 >> 0x1f);
  bVar2 = 0x1f - ((((byte)param_2 ^ bVar2) - bVar2 & 0x1f ^ bVar2) - bVar2);
  puVar1 = (uint *)(param_1 + iVar3 * 4);
  if ((*puVar1 & 1 << (bVar2 & 0x1f)) != 0) {
    iVar4 = __ZeroTail(param_1,param_2 + 1);
    if (iVar4 == 0) {
      local_4 = __IncMan(param_1,param_2 + -1);
    }
  }
  iVar3 = iVar3 + 1;
  *puVar1 = *puVar1 & -1 << (bVar2 & 0x1f);
  if (iVar3 < 3) {
    puVar5 = (undefined4 *)(param_1 + iVar3 * 4);
    for (iVar4 = 3 - iVar3; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
  }
  return local_4;
}



/* ==== __CopyMan @ 10009c00 ==== 
 * signature: undefined __cdecl __CopyMan(undefined4 * param_1, undefined4 * param_2)
 * body: 10009c00-10009c1c
 * note: Library Function - Single Match  __CopyMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __CopyMan
   
   Library: Visual Studio 1998 Release */

void __cdecl __CopyMan(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = 3;
  do {
    uVar1 = *param_2;
    param_2 = param_2 + 1;
    *param_1 = uVar1;
    param_1 = param_1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



/* ==== __FillZeroMan @ 10009c20 ==== 
 * signature: undefined __cdecl __FillZeroMan(undefined4 * param_1)
 * body: 10009c20-10009c2e
 * note: Library Function - Single Match  __FillZeroMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FillZeroMan
   
   Library: Visual Studio 1998 Release */

void __cdecl __FillZeroMan(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



/* ==== __IsZeroMan @ 10009c30 ==== 
 * signature: undefined4 __cdecl __IsZeroMan(int * param_1)
 * body: 10009c30-10009c4c
 * note: Library Function - Single Match  __IsZeroMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __IsZeroMan
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __IsZeroMan(int *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*param_1 != 0) {
      return 0;
    }
    param_1 = param_1 + 1;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 3);
  return 1;
}



/* ==== __ShrMan @ 10009c50 ==== 
 * signature: undefined __cdecl __ShrMan(uint * param_1, int param_2)
 * body: 10009c50-10009cfc
 * note: Library Function - Single Match  __ShrMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ShrMan
   
   Library: Visual Studio 1998 Release */

void __cdecl __ShrMan(uint *param_1,int param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  
  iVar3 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar2 = (byte)(param_2 >> 0x1f);
  bVar2 = (((byte)param_2 ^ bVar2) - bVar2 & 0x1f ^ bVar2) - bVar2;
  iVar6 = 3;
  uVar4 = 0;
  puVar5 = param_1;
  do {
    uVar1 = *puVar5;
    uVar8 = uVar1 >> (bVar2 & 0x1f);
    *puVar5 = uVar8;
    uVar8 = uVar8 | uVar4;
    uVar4 = (uVar1 & ~(-1 << (bVar2 & 0x1f))) << (0x20 - bVar2 & 0x1f);
    iVar6 = iVar6 + -1;
    *puVar5 = uVar8;
    puVar5 = puVar5 + 1;
  } while (iVar6 != 0);
  iVar6 = 2;
  puVar7 = param_1 + 2;
  puVar5 = param_1 + (2 - iVar3);
  do {
    if (iVar6 < iVar3) {
      *puVar7 = 0;
    }
    else {
      *puVar7 = *puVar5;
    }
    puVar5 = puVar5 + -1;
    puVar7 = puVar7 + -1;
    iVar6 = iVar6 + -1;
  } while (-1 < iVar6);
  return;
}



/* ==== __ld12cvt @ 10009d00 ==== 
 * signature: undefined4 __cdecl __ld12cvt(ushort * param_1, uint * param_2, int * param_3)
 * body: 10009d00-10009eca
 * note: Library Function - Single Match  __ld12cvt  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ld12cvt
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __ld12cvt(ushort *param_1,uint *param_2,int *param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint local_18;
  uint local_14;
  int local_10;
  undefined4 local_c [3];
  
  uVar1 = param_1[5];
  uVar4 = uVar1 & 0x7fff;
  iVar5 = uVar4 - 0x3fff;
  local_14 = *(uint *)(param_1 + 1);
  local_18 = *(uint *)(param_1 + 3);
  local_10 = (uint)*param_1 << 0x10;
  if (iVar5 == -0x3fff) {
    iVar5 = 0;
    iVar2 = __IsZeroMan((int *)&local_18);
    if (iVar2 == 0) {
      __FillZeroMan(&local_18);
      uVar3 = 2;
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    __CopyMan(local_c,&local_18);
    iVar2 = __RoundMan((int)&local_18,param_3[2]);
    if (iVar2 != 0) {
      iVar5 = uVar4 - 0x3ffe;
    }
    iVar2 = param_3[1];
    if (iVar5 < iVar2 - param_3[2]) {
      iVar5 = 0;
      __FillZeroMan(&local_18);
      uVar3 = 2;
    }
    else if (iVar2 < iVar5) {
      if (iVar5 < *param_3) {
        iVar5 = iVar5 + param_3[5];
        local_18 = local_18 & 0x7fffffff;
        __ShrMan(&local_18,param_3[3]);
        uVar3 = 0;
      }
      else {
        __FillZeroMan(&local_18);
        local_18 = local_18 | 0x80000000;
        __ShrMan(&local_18,param_3[3]);
        iVar5 = param_3[5] + *param_3;
        uVar3 = 1;
      }
    }
    else {
      __CopyMan(&local_18,local_c);
      __ShrMan(&local_18,iVar2 - iVar5);
      __RoundMan((int)&local_18,param_3[2]);
      iVar5 = 0;
      __ShrMan(&local_18,param_3[3] + 1);
      uVar3 = 2;
    }
  }
  local_18 = iVar5 << (0x1fU - (char)param_3[3] & 0x1f) | ((uVar1 & 0x8000) == 0) - 1 & 0x80000000 |
             local_18;
  if (param_3[4] == 0x40) {
    param_2[1] = local_18;
    *param_2 = local_14;
    return uVar3;
  }
  if (param_3[4] == 0x20) {
    *param_2 = local_18;
  }
  return uVar3;
}



/* ==== FID_conflict:__ld12tod @ 10009ed0 ==== 
 * signature: INTRNCVT_STATUS __cdecl FID_conflict:__ld12tod(_LDBL12 * _Ifp, _CRT_DOUBLE * _D)
 * body: 10009ed0-10009ee7
 * note: Library Function - Multiple Matches With Different Base Names  __ld12tod  __ld12tof  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __ld12tod
    __ld12tof
   
   Library: Visual Studio 1998 Release */

INTRNCVT_STATUS __cdecl FID_conflict___ld12tod(_LDBL12 *_Ifp,_CRT_DOUBLE *_D)

{
  INTRNCVT_STATUS IVar1;
  
  IVar1 = __ld12cvt((ushort *)_Ifp,(uint *)_D,(int *)&DAT_1000fc60);
  return IVar1;
}



/* ==== FID_conflict:__ld12tod @ 10009ef0 ==== 
 * signature: INTRNCVT_STATUS __cdecl FID_conflict:__ld12tod(_LDBL12 * _Ifp, _CRT_DOUBLE * _D)
 * body: 10009ef0-10009f07
 * note: Library Function - Multiple Matches With Different Base Names  __ld12tod  __ld12tof  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __ld12tod
    __ld12tof
   
   Library: Visual Studio 1998 Release */

INTRNCVT_STATUS __cdecl FID_conflict___ld12tod(_LDBL12 *_Ifp,_CRT_DOUBLE *_D)

{
  INTRNCVT_STATUS IVar1;
  
  IVar1 = __ld12cvt((ushort *)_Ifp,(uint *)_D,(int *)&DAT_1000fc78);
  return IVar1;
}



/* ==== FID_conflict:__atodbl @ 10009f10 ==== 
 * signature: int __cdecl FID_conflict:__atodbl(_CRT_FLOAT * _Result, char * _Str)
 * body: 10009f10-10009f44
 * note: Library Function - Multiple Matches With Different Base Names  __atodbl  __atoflt  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __atodbl
    __atoflt
   
   Library: Visual Studio 1998 Release */

int __cdecl FID_conflict___atodbl(_CRT_FLOAT *_Result,char *_Str)

{
  INTRNCVT_STATUS IVar1;
  char *local_10;
  _LDBL12 local_c;
  
  ___strgtold12(&local_c,&local_10,_Str,0,0,0,0);
  IVar1 = FID_conflict___ld12tod(&local_c,(_CRT_DOUBLE *)_Result);
  return IVar1;
}



/* ==== FID_conflict:__atodbl @ 10009f50 ==== 
 * signature: int __cdecl FID_conflict:__atodbl(_CRT_FLOAT * _Result, char * _Str)
 * body: 10009f50-10009f84
 * note: Library Function - Multiple Matches With Different Base Names  __atodbl  __atoflt  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __atodbl
    __atoflt
   
   Library: Visual Studio 1998 Release */

int __cdecl FID_conflict___atodbl(_CRT_FLOAT *_Result,char *_Str)

{
  INTRNCVT_STATUS IVar1;
  char *local_10;
  _LDBL12 local_c;
  
  ___strgtold12(&local_c,&local_10,_Str,0,0,0,0);
  IVar1 = FID_conflict___ld12tod(&local_c,(_CRT_DOUBLE *)_Result);
  return IVar1;
}



/* ==== __fptostr @ 10009f90 ==== 
 * signature: errno_t __cdecl __fptostr(char * _Buf, size_t _SizeInBytes, int _Digits, STRFLT _PtFlt)
 * body: 10009f90-1000a010
 * note: Library Function - Single Match  __fptostr  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fptostr
   
   Library: Visual Studio 1998 Release */

errno_t __cdecl __fptostr(char *_Buf,size_t _SizeInBytes,int _Digits,STRFLT _PtFlt)

{
  char cVar1;
  size_t sVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  
  pcVar7 = _Buf + 1;
  pcVar5 = *(char **)(_Digits + 0xc);
  *_Buf = '0';
  sVar2 = _SizeInBytes;
  pcVar6 = pcVar7;
  if (0 < (int)_SizeInBytes) {
    do {
      cVar1 = *pcVar5;
      if (cVar1 == '\0') {
        *pcVar6 = '0';
      }
      else {
        pcVar5 = pcVar5 + 1;
        *pcVar6 = cVar1;
      }
      pcVar6 = pcVar6 + 1;
      _SizeInBytes = _SizeInBytes - 1;
      sVar2 = 0;
    } while (_SizeInBytes != 0);
  }
  *pcVar6 = '\0';
  if ((-1 < (int)sVar2) && ('4' < *pcVar5)) {
    pcVar6 = pcVar6 + -1;
    cVar1 = *pcVar6;
    while (cVar1 == '9') {
      *pcVar6 = '0';
      pcVar6 = pcVar6 + -1;
      cVar1 = *pcVar6;
    }
    *pcVar6 = *pcVar6 + '\x01';
  }
  if (*_Buf == '1') {
    *(int *)(_Digits + 4) = *(int *)(_Digits + 4) + 1;
    return sVar2;
  }
  uVar3 = 0xffffffff;
  do {
    pcVar5 = pcVar7;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar5 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar5;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar7 = pcVar5 + -uVar3;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)_Buf = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    _Buf = _Buf + 4;
  }
  for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *_Buf = *pcVar7;
    pcVar7 = pcVar7 + 1;
    _Buf = _Buf + 1;
  }
  return uVar3;
}



/* ==== __fltout @ 1000a020 ==== 
 * signature: undefined * __stdcall __fltout(void)
 * body: 1000a020-1000a086
 * note: Library Function - Single Match  __fltout  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __fltout
   
   Library: Visual Studio 1998 Release */

undefined * __fltout(void)

{
  uint local_c;
  uint local_8;
  ushort local_4;
  
  ___dtold(&local_c,(uint *)&stack0x00000004);
  _DAT_10010350 = _I10_OUTPUT(local_c,local_8,local_4,0x11,0,&DAT_10010328);
  _DAT_10010354 = &DAT_1001032c;
  _DAT_10010348 = (int)DAT_1001032a;
  _DAT_1001034c = (int)DAT_10010328;
  return &DAT_10010348;
}



/* ==== ___dtold @ 1000a090 ==== 
 * signature: undefined __cdecl ___dtold(uint * param_1, uint * param_2)
 * body: 1000a090-1000a14b
 * note: Library Function - Single Match  ___dtold  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___dtold
   
   Library: Visual Studio 1998 Release */

void __cdecl ___dtold(uint *param_1,uint *param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  
  uVar1 = *(ushort *)((int)param_2 + 6);
  uVar5 = (uVar1 & 0x7ff0) >> 4;
  uVar4 = 0x80000000;
  uVar2 = param_2[1];
  uVar3 = *param_2;
  if (uVar5 == 0) {
    if (((uVar2 & 0xfffff) == 0) && (uVar3 == 0)) {
      *(undefined2 *)(param_1 + 2) = 0;
      param_1[1] = 0;
      *param_1 = 0;
      return;
    }
    uVar5 = 0x3c01;
    uVar4 = 0;
  }
  else if (uVar5 == 0x7ff) {
    uVar5 = 0x7fff;
  }
  else {
    uVar5 = uVar5 + 0x3c00;
  }
  *param_1 = uVar3 << 0xb;
  param_1[1] = (uVar2 & 0xfffff) << 0xb | uVar3 >> 0x15 | uVar4;
  while (uVar4 == 0) {
    uVar5 = uVar5 - 1;
    uVar2 = *param_1;
    uVar3 = param_1[1];
    *param_1 = uVar2 * 2;
    param_1[1] = uVar2 >> 0x1f | uVar3 * 2;
    uVar4 = uVar3 * 2 & 0x80000000;
  }
  *(ushort *)(param_1 + 2) = uVar5 | uVar1 & 0x8000;
  return;
}



/* ==== __isatty @ 1000a150 ==== 
 * signature: int __cdecl __isatty(int _FileHandle)
 * body: 1000a150-1000a179
 * note: Library Function - Single Match  __isatty  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __isatty
   
   Library: Visual Studio 1998 Release */

int __cdecl __isatty(int _FileHandle)

{
  if (DAT_10010460 <= (uint)_FileHandle) {
    return 0;
  }
  return *(byte *)(*(int *)((int)&DAT_10010360 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                  (_FileHandle & 0x1fU) * 8) & 0x40;
}



/* ==== _wctomb @ 1000a180 ==== 
 * signature: int __cdecl _wctomb(char * _MbCh, wchar_t _WCh)
 * body: 1000a180-1000a211
 * note: Library Function - Single Match  _wctomb  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _wctomb
   
   Library: Visual Studio 1998 Release */

int __cdecl _wctomb(char *_MbCh,wchar_t _WCh)

{
  int iVar1;
  BOOL local_4;
  
  if (_MbCh == (char *)0x0) {
    return 0;
  }
  if (DAT_1000fa18 == 0) {
    if (0xff < (ushort)_WCh) {
      _DAT_1000f40c = 0x2a;
      return -1;
    }
    *_MbCh = (char)_WCh;
    return 1;
  }
  local_4 = 0;
  iVar1 = WideCharToMultiByte(DAT_1000fa28,0x220,&_WCh,1,_MbCh,DAT_1000fa40,(LPCSTR)0x0,&local_4);
  if ((iVar1 == 0) || (local_4 != 0)) {
    _DAT_1000f40c = 0x2a;
    iVar1 = -1;
  }
  return iVar1;
}



/* ==== __aulldiv @ 1000a220 ==== 
 * signature: undefined8 __stdcall __aulldiv(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 1000a220-1000a287
 * note: Library Function - Single Match  __aulldiv  Library: Visual Studio
 */

/* Library Function - Single Match
    __aulldiv
   
   Library: Visual Studio */

undefined8 __aulldiv(uint param_1,uint param_2,uint param_3,uint param_4)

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



/* ==== __aullrem @ 1000a290 ==== 
 * signature: undefined8 __stdcall __aullrem(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 1000a290-1000a304
 * note: Library Function - Single Match  __aullrem  Library: Visual Studio
 */

/* Library Function - Single Match
    __aullrem
   
   Library: Visual Studio */

undefined8 __aullrem(uint param_1,uint param_2,uint param_3,uint param_4)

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



/* ==== FUN_1000a310 @ 1000a310 ==== 
 * signature: int __cdecl FUN_1000a310(FILE * param_1)
 * body: 1000a310-1000a37f
 */

int __cdecl FUN_1000a310(FILE *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = -1;
  if ((param_1->_flag & 0x40U) != 0) {
    param_1->_flag = 0;
    return -1;
  }
  if ((param_1->_flag & 0x83U) != 0) {
    iVar2 = __flush(param_1);
    __freebuf(param_1);
    iVar1 = FUN_1000c3c0(param_1->_file);
    if (iVar1 < 0) {
      iVar2 = -1;
    }
    else if (param_1->_tmpfname != (char *)0x0) {
      FUN_10005510(param_1->_tmpfname);
      param_1->_tmpfname = (char *)0x0;
    }
  }
  param_1->_flag = 0;
  return iVar2;
}



/* ==== FUN_1000a380 @ 1000a380 ==== 
 * signature: undefined4 __cdecl FUN_1000a380(uint param_1)
 * body: 1000a380-1000a3ee
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_1000a380(uint param_1)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  undefined4 uVar3;
  
  if ((param_1 < DAT_10010460) &&
     ((*(byte *)(*(int *)((int)&DAT_10010360 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                (param_1 & 0x1f) * 8) & 1) != 0)) {
    hFile = (HANDLE)__get_osfhandle(param_1);
    BVar1 = FlushFileBuffers(hFile);
    DVar2 = 0;
    if (BVar1 == 0) {
      DVar2 = GetLastError();
    }
    uVar3 = 0;
    if (DVar2 != 0) {
      _DAT_1000f40c = 9;
      _DAT_1000f410 = DVar2;
      return 0xffffffff;
    }
  }
  else {
    _DAT_1000f40c = 9;
    uVar3 = 0xffffffff;
  }
  return uVar3;
}



/* ==== FUN_1000a3f0 @ 1000a3f0 ==== 
 * signature: int __cdecl FUN_1000a3f0(uint param_1, char * param_2, uint param_3)
 * body: 1000a3f0-1000a61a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_1000a3f0(uint param_1,char *param_2,uint param_3)

{
  byte bVar1;
  char cVar2;
  BOOL BVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  uint local_418;
  DWORD local_414;
  int *local_410;
  int local_40c;
  DWORD local_408;
  char local_404 [1028];
  
  if (param_1 < DAT_10010460) {
    local_410 = (int *)((int)&DAT_10010360 + ((int)(param_1 & 0xffffffe7) >> 3));
    local_40c = (param_1 & 0x1f) * 8;
    bVar1 = *(byte *)(*local_410 + 4 + local_40c);
    if ((bVar1 & 1) != 0) {
      iVar5 = 0;
      local_408 = 0;
      if (param_3 == 0) {
        return 0;
      }
      if ((bVar1 & 0x20) != 0) {
        FUN_1000a620(param_1,0,2);
      }
      if ((*(byte *)((undefined4 *)(local_40c + *local_410) + 1) & 0x80) == 0) {
        BVar3 = WriteFile(*(HANDLE *)(local_40c + *local_410),param_2,param_3,&local_414,
                          (LPOVERLAPPED)0x0);
        if (BVar3 == 0) {
LAB_1000a535:
          local_418 = GetLastError();
        }
        else {
          local_418 = 0;
          local_408 = local_414;
        }
      }
      else {
        local_418 = 0;
        pcVar4 = param_2;
        do {
          if (param_3 <= (uint)((int)pcVar4 - (int)param_2)) break;
          pcVar6 = local_404;
          do {
            if (param_3 <= (uint)((int)pcVar4 - (int)param_2)) break;
            cVar2 = *pcVar4;
            pcVar4 = pcVar4 + 1;
            if (cVar2 == '\n') {
              *pcVar6 = '\r';
              iVar5 = iVar5 + 1;
              pcVar6 = pcVar6 + 1;
            }
            *pcVar6 = cVar2;
            pcVar6 = pcVar6 + 1;
          } while ((int)pcVar6 - (int)local_404 < 0x400);
          BVar3 = WriteFile(*(HANDLE *)(*local_410 + local_40c),local_404,
                            (int)pcVar6 - (int)local_404,&local_414,(LPOVERLAPPED)0x0);
          if (BVar3 == 0) goto LAB_1000a535;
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
        _DAT_1000f40c = 0x1c;
        _DAT_1000f410 = 0;
        return -1;
      }
      if (local_418 != 5) {
        FUN_1000c5b0(local_418);
        return -1;
      }
      _DAT_1000f40c = 9;
      _DAT_1000f410 = local_418;
      return -1;
    }
  }
  _DAT_1000f40c = 9;
  _DAT_1000f410 = 0;
  return -1;
}



/* ==== FUN_1000a620 @ 1000a620 ==== 
 * signature: DWORD __cdecl FUN_1000a620(uint param_1, LONG param_2, DWORD param_3)
 * body: 1000a620-1000a6db
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

DWORD __cdecl FUN_1000a620(uint param_1,LONG param_2,DWORD param_3)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  HANDLE hFile;
  DWORD DVar4;
  uint uVar5;
  
  if (param_1 < DAT_10010460) {
    piVar1 = (int *)((int)&DAT_10010360 + ((int)(param_1 & 0xffffffe7) >> 3));
    iVar2 = (param_1 & 0x1f) * 8;
    if ((*(byte *)(*piVar1 + 4 + iVar2) & 1) != 0) {
      hFile = (HANDLE)__get_osfhandle(param_1);
      if (hFile == (HANDLE)0xffffffff) {
        _DAT_1000f40c = 9;
        return 0xffffffff;
      }
      DVar4 = SetFilePointer(hFile,param_2,(PLONG)0x0,param_3);
      uVar5 = 0;
      if (DVar4 == 0xffffffff) {
        uVar5 = GetLastError();
      }
      if (uVar5 != 0) {
        FUN_1000c5b0(uVar5);
        return 0xffffffff;
      }
      pbVar3 = (byte *)(*piVar1 + 4 + iVar2);
      *pbVar3 = *pbVar3 & 0xfd;
      return DVar4;
    }
  }
  _DAT_1000f40c = 9;
  _DAT_1000f410 = 0;
  return 0xffffffff;
}



/* ==== __getbuf @ 1000a6e0 ==== 
 * signature: void __cdecl __getbuf(FILE * _File)
 * body: 1000a6e0-1000a72a
 * note: Library Function - Single Match  __getbuf  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __getbuf
   
   Library: Visual Studio 1998 Release */

void __cdecl __getbuf(FILE *_File)

{
  char *pcVar1;
  
  _DAT_1000f6d8 = _DAT_1000f6d8 + 1;
  pcVar1 = (char *)FUN_10005490(0x1000);
  _File->_base = pcVar1;
  if (pcVar1 == (char *)0x0) {
    _File->_flag = _File->_flag | 4;
    _File->_base = (char *)&_File->_charbuf;
    _File->_bufsiz = 2;
  }
  else {
    _File->_flag = _File->_flag | 8;
    _File->_bufsiz = 0x1000;
  }
  _File->_ptr = _File->_base;
  _File->_cnt = 0;
  return;
}



/* ==== __allmul @ 1000a730 ==== 
 * signature: longlong __stdcall __allmul(uint param_1, int param_2, uint param_3, int param_4)
 * body: 1000a730-1000a763
 * note: Library Function - Single Match  __allmul  Library: Visual Studio
 */

/* Library Function - Single Match
    __allmul
   
   Library: Visual Studio */

longlong __allmul(uint param_1,int param_2,uint param_3,int param_4)

{
  if (param_4 == 0 && param_2 == 0) {
    return (ulonglong)param_1 * (ulonglong)param_3;
  }
  return CONCAT44((int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20) +
                  param_2 * param_3 + param_1 * param_4,
                  (int)((ulonglong)param_1 * (ulonglong)param_3));
}



/* ==== _mbtowc @ 1000a770 ==== 
 * signature: int __cdecl _mbtowc(wchar_t * _DstCh, char * _SrcCh, size_t _SrcSizeInBytes)
 * body: 1000a770-1000a872
 * note: Library Function - Single Match  _mbtowc  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _mbtowc
   
   Library: Visual Studio 1998 Release */

int __cdecl _mbtowc(wchar_t *_DstCh,char *_SrcCh,size_t _SrcSizeInBytes)

{
  byte bVar1;
  int iVar2;
  
  if ((_SrcCh == (char *)0x0) || (_SrcSizeInBytes == 0)) {
    return 0;
  }
  bVar1 = *_SrcCh;
  if (bVar1 == 0) {
    if (_DstCh != (wchar_t *)0x0) {
      *_DstCh = L'\0';
    }
    return 0;
  }
  if (DAT_1000fa18 != 0) {
    if ((PTR_DAT_1000fa50[(uint)bVar1 * 2 + 1] & 0x80) == 0) {
      iVar2 = MultiByteToWideChar(DAT_1000fa28,9,_SrcCh,1,_DstCh,(uint)(_DstCh != (wchar_t *)0x0));
      if (iVar2 != 0) {
        return 1;
      }
      _DAT_1000f40c = 0x2a;
      return -1;
    }
    if (((((int)DAT_1000fa40 < 2) || ((int)_SrcSizeInBytes < (int)DAT_1000fa40)) ||
        (iVar2 = MultiByteToWideChar(DAT_1000fa28,9,_SrcCh,DAT_1000fa40,_DstCh,
                                     (uint)(_DstCh != (wchar_t *)0x0)), iVar2 == 0)) &&
       ((_SrcSizeInBytes < DAT_1000fa40 || (_SrcCh[1] == '\0')))) {
      _DAT_1000f40c = 0x2a;
      return -1;
    }
    return DAT_1000fa40;
  }
  if (_DstCh != (wchar_t *)0x0) {
    *_DstCh = (ushort)bVar1;
  }
  return 1;
}



/* ==== _isspace @ 1000a880 ==== 
 * signature: int __cdecl _isspace(int _C)
 * body: 1000a880-1000a8ac
 * note: Library Function - Single Match  _isspace  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _isspace
   
   Library: Visual Studio 1998 Release */

int __cdecl _isspace(int _C)

{
  int iVar1;
  
  if (1 < DAT_1000fa40) {
    iVar1 = __isctype(_C,8);
    return iVar1;
  }
  return *(ushort *)(PTR_DAT_1000fa50 + _C * 2) & 8;
}



/* ==== __filbuf @ 1000a8b0 ==== 
 * signature: int __cdecl __filbuf(FILE * _File)
 * body: 1000a8b0-1000a99f
 * note: Library Function - Single Match  __filbuf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __filbuf
   
   Library: Visual Studio 1998 Release */

int __cdecl __filbuf(FILE *_File)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  undefined *puVar4;
  
  uVar1 = _File->_flag;
  if (((uVar1 & 0x83) == 0) || ((uVar1 & 0x40) != 0)) {
    return -1;
  }
  if ((uVar1 & 2) != 0) {
    _File->_flag = uVar1 | 0x20;
    return -1;
  }
  _File->_flag = uVar1 | 1;
  if ((uVar1 & 0x10c) == 0) {
    __getbuf(_File);
  }
  else {
    _File->_ptr = _File->_base;
  }
  iVar3 = FUN_1000c620(_File->_file,_File->_base,_File->_bufsiz);
  _File->_cnt = iVar3;
  if ((iVar3 != 0) && (iVar3 != -1)) {
    if ((_File->_flag & 0x82U) == 0) {
      uVar1 = _File->_file;
      puVar4 = &DAT_1000f708;
      if (uVar1 != 0xffffffff) {
        puVar4 = (undefined *)
                 (*(int *)((int)&DAT_10010360 + ((int)(uVar1 & 0xffffffe7) >> 3)) +
                 (uVar1 & 0x1f) * 8);
      }
      if ((puVar4[4] & 0x82) == 0x82) {
        _File->_flag = _File->_flag | 0x2000;
      }
    }
    if (((_File->_bufsiz == 0x200) && ((_File->_flag & 8U) != 0)) && ((_File->_flag & 0x400U) == 0))
    {
      _File->_bufsiz = 0x1000;
    }
    _File->_cnt = _File->_cnt + -1;
    pbVar2 = (byte *)_File->_ptr;
    _File->_ptr = (char *)(pbVar2 + 1);
    return (uint)*pbVar2;
  }
  _File->_flag = _File->_flag | (-(uint)(iVar3 == 0) & 0xfffffff0) + 0x20;
  _File->_cnt = 0;
  return -1;
}



/* ==== FID_conflict:_ungetc @ 1000a9a0 ==== 
 * signature: int __cdecl FID_conflict:_ungetc(int _Ch, FILE * _File)
 * body: 1000a9a0-1000aa27
 * note: Library Function - Multiple Matches With Different Base Names  __ungetc_lk  _ungetc  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __ungetc_lk
    _ungetc
   
   Library: Visual Studio 1998 Release */

int __cdecl FID_conflict__ungetc(int _Ch,FILE *_File)

{
  char *pcVar1;
  uint uVar2;
  
  if (_Ch != -1) {
    uVar2 = _File->_flag;
    if (((uVar2 & 1) != 0) || (((uVar2 & 0x80) != 0 && ((uVar2 & 2) == 0)))) {
      if (_File->_base == (char *)0x0) {
        __getbuf(_File);
      }
      if (_File->_base == _File->_ptr) {
        if (_File->_cnt != 0) {
          return -1;
        }
        _File->_ptr = _File->_ptr + 1;
      }
      pcVar1 = _File->_ptr;
      if ((_File->_flag & 0x40) == 0) {
        _File->_ptr = pcVar1 + -1;
        pcVar1[-1] = (char)_Ch;
      }
      else {
        _File->_ptr = pcVar1 + -1;
        if (pcVar1[-1] != (char)_Ch) {
          _File->_ptr = pcVar1;
          return -1;
        }
      }
      _File->_cnt = _File->_cnt + 1;
      uVar2 = _File->_flag & 0xffffffef;
      _File->_flag = uVar2;
      _File->_flag = uVar2 | 1;
      return _Ch & 0xff;
    }
  }
  return -1;
}



/* ==== ___crtCompareStringA @ 1000aa30 ==== 
 * signature: int __cdecl ___crtCompareStringA(_locale_t _Plocinfo, LPCWSTR _LocaleName, DWORD _DwCmpFlags, LPCSTR _LpString1, int _CchCount1, LPCSTR _LpString2, int _CchCount2, int _Code_page)
 * body: 1000aa30-1000ad1c
 * note: Library Function - Single Match  ___crtCompareStringA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtCompareStringA
   
   Library: Visual Studio 1998 Release */

int __cdecl
___crtCompareStringA
          (_locale_t _Plocinfo,LPCWSTR _LocaleName,DWORD _DwCmpFlags,LPCSTR _LpString1,
          int _CchCount1,LPCSTR _LpString2,int _CchCount2,int _Code_page)

{
  LPCSTR in_EAX;
  int iVar1;
  BOOL BVar2;
  BYTE *pBVar3;
  PCNZWCH lpWideCharStr;
  int iVar4;
  LPWSTR local_20;
  LPCSTR local_18;
  _cpinfo local_14;
  
  if (DAT_1000fc94 == 0) {
    in_EAX = (LPCSTR)CompareStringA(0,0,"",1,"",1);
    if (in_EAX == (LPCSTR)0x0) {
      in_EAX = (LPCSTR)CompareStringW(0,0,L"",1,L"",1);
      if (in_EAX == (LPCSTR)0x0) {
        return 0;
      }
      DAT_1000fc94 = 1;
    }
    else {
      DAT_1000fc94 = 2;
    }
  }
  local_18 = in_EAX;
  if (0 < (int)_LpString1) {
    local_18 = (LPCSTR)_strncnt((char *)_DwCmpFlags,(size_t)_LpString1);
    _LpString1 = local_18;
  }
  if (0 < (int)_LpString2) {
    local_18 = (LPCSTR)_strncnt((char *)_CchCount1,(size_t)_LpString2);
    _LpString2 = local_18;
  }
  if (DAT_1000fc94 == 2) {
    iVar1 = CompareStringA((LCID)_Plocinfo,(DWORD)_LocaleName,(PCNZCH)_DwCmpFlags,(int)_LpString1,
                           (PCNZCH)_CchCount1,(int)_LpString2);
    return iVar1;
  }
  if (DAT_1000fc94 == 1) {
    local_18 = (LPCSTR)0x0;
    local_20 = (LPWSTR)0x0;
    if (_CchCount2 == 0) {
      _CchCount2 = DAT_1000fa28;
    }
    if ((_LpString1 == (LPCSTR)0x0) || (_LpString2 == (LPCSTR)0x0)) {
      if (_LpString2 == _LpString1) {
        return 2;
      }
      if (1 < (int)_LpString2) {
        return 1;
      }
      if (1 < (int)_LpString1) {
        return 3;
      }
      BVar2 = GetCPInfo(_CchCount2,&local_14);
      if (BVar2 == 0) {
        return 0;
      }
      if (0 < (int)_LpString1) {
        if (local_14.MaxCharSize < 2) {
          return 3;
        }
        pBVar3 = local_14.LeadByte;
        while( true ) {
          if ((local_14.LeadByte[0] == 0) || (pBVar3[1] == 0)) {
            return 3;
          }
          if ((*pBVar3 <= *(byte *)_DwCmpFlags) && (*(byte *)_DwCmpFlags <= pBVar3[1])) break;
          pBVar3 = pBVar3 + 2;
          local_14.LeadByte[0] = *pBVar3;
        }
        return 2;
      }
      if (0 < (int)_LpString2) {
        if (local_14.MaxCharSize < 2) {
          return 1;
        }
        pBVar3 = local_14.LeadByte;
        while( true ) {
          if ((local_14.LeadByte[0] == 0) || (pBVar3[1] == 0)) {
            return 1;
          }
          if ((*pBVar3 <= *(byte *)_CchCount1) && (*(byte *)_CchCount1 <= pBVar3[1])) break;
          pBVar3 = pBVar3 + 2;
          local_14.LeadByte[0] = *pBVar3;
        }
        return 2;
      }
    }
    local_14.MaxCharSize =
         MultiByteToWideChar(_CchCount2,9,(LPCSTR)_DwCmpFlags,(int)_LpString1,(LPWSTR)0x0,0);
    if (local_14.MaxCharSize == 0) {
      return 0;
    }
    lpWideCharStr = (PCNZWCH)FUN_10005490(local_14.MaxCharSize * 2);
    if (lpWideCharStr == (PCNZWCH)0x0) {
      return 0;
    }
    iVar1 = MultiByteToWideChar(_CchCount2,1,(LPCSTR)_DwCmpFlags,(int)_LpString1,lpWideCharStr,
                                local_14.MaxCharSize);
    if ((((iVar1 != 0) &&
         (iVar1 = MultiByteToWideChar(_CchCount2,9,(LPCSTR)_CchCount1,(int)_LpString2,(LPWSTR)0x0,0)
         , iVar1 != 0)) && (local_20 = (LPWSTR)FUN_10005490(iVar1 * 2), local_20 != (LPWSTR)0x0)) &&
       (iVar4 = MultiByteToWideChar(_CchCount2,1,(LPCSTR)_CchCount1,(int)_LpString2,local_20,iVar1),
       iVar4 != 0)) {
      local_18 = (LPCSTR)CompareStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,
                                        local_14.MaxCharSize,local_20,iVar1);
    }
    FUN_10005510(lpWideCharStr);
    FUN_10005510(local_20);
  }
  return (int)local_18;
}



/* ==== _strncnt @ 1000ad20 ==== 
 * signature: size_t __cdecl _strncnt(char * _String, size_t _Cnt)
 * body: 1000ad20-1000ad4b
 * note: Library Function - Single Match  _strncnt  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strncnt
   
   Library: Visual Studio 1998 Release */

size_t __cdecl _strncnt(char *_String,size_t _Cnt)

{
  size_t sVar1;
  char *pcVar2;
  
  pcVar2 = _String;
  sVar1 = _Cnt;
  while (sVar1 != 0) {
    sVar1 = sVar1 - 1;
    if (*pcVar2 == '\0') goto LAB_1000ad45;
    pcVar2 = pcVar2 + 1;
  }
  if (*pcVar2 == '\0') {
LAB_1000ad45:
    _Cnt = (int)pcVar2 - (int)_String;
  }
  return _Cnt;
}



/* ==== FUN_1000ad50 @ 1000ad50 ==== 
 * signature: undefined4 __cdecl FUN_1000ad50(uchar * param_1, int param_2)
 * body: 1000ad50-1000af9e
 */

undefined4 __cdecl FUN_1000ad50(uchar *param_1,int param_2)

{
  uchar uVar1;
  int iVar2;
  int *piVar3;
  uchar *puVar4;
  int iVar5;
  int *piVar6;
  uchar *puVar7;
  uint uVar8;
  uint uVar9;
  uchar *puVar10;
  uchar *puVar11;
  bool bVar12;
  
  if (((param_1 == (uchar *)0x0) || (puVar4 = __mbschr(param_1,0x3d), puVar4 == (uchar *)0x0)) ||
     (param_1 == puVar4)) {
    return 0xffffffff;
  }
  bVar12 = puVar4[1] == '\0';
  if (DAT_1000f434 == DAT_1000f438) {
    DAT_1000f434 = copy_environ(DAT_1000f434);
  }
  if (DAT_1000f434 == (int *)0x0) {
    if ((param_2 == 0) || (DAT_1000f43c == (undefined4 *)0x0)) {
      if (bVar12) {
        return 0;
      }
      DAT_1000f434 = (int *)FUN_10005490(4);
      if (DAT_1000f434 == (int *)0x0) {
        return 0xffffffff;
      }
      *DAT_1000f434 = 0;
      if (DAT_1000f43c == (undefined4 *)0x0) {
        DAT_1000f43c = (undefined4 *)FUN_10005490(4);
        if (DAT_1000f43c == (undefined4 *)0x0) {
          return 0xffffffff;
        }
        *DAT_1000f43c = 0;
      }
    }
    else {
      iVar5 = ___wtomb_environ();
      if (iVar5 != 0) {
        return 0xffffffff;
      }
    }
  }
  piVar6 = DAT_1000f434;
  iVar5 = findenv(param_1,(int)puVar4 - (int)param_1);
  if ((iVar5 < 0) || (*piVar6 == 0)) {
    if (bVar12) {
      return 0;
    }
    if (iVar5 < 0) {
      iVar5 = -iVar5;
    }
    piVar6 = FUN_1000c890(piVar6,iVar5 * 4 + 8);
    if (piVar6 == (int *)0x0) {
      return 0xffffffff;
    }
    piVar6[iVar5] = (int)param_1;
    (piVar6 + iVar5)[1] = 0;
  }
  else {
    if (!bVar12) {
      piVar6[iVar5] = (int)param_1;
      goto LAB_1000af12;
    }
    piVar3 = piVar6 + iVar5;
    FUN_10005510((LPVOID)*piVar3);
    iVar2 = *piVar3;
    while (iVar2 != 0) {
      iVar5 = iVar5 + 1;
      *piVar3 = piVar3[1];
      iVar2 = piVar3[1];
      piVar3 = piVar3 + 1;
    }
    piVar6 = FUN_1000c890(piVar6,iVar5 << 2);
    if (piVar6 == (int *)0x0) goto LAB_1000af12;
  }
  DAT_1000f434 = piVar6;
LAB_1000af12:
  if (param_2 != 0) {
    uVar8 = 0xffffffff;
    puVar7 = param_1;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      uVar1 = *puVar7;
      puVar7 = puVar7 + 1;
    } while (uVar1 != '\0');
    puVar7 = (uchar *)FUN_10005490(~uVar8 + 1);
    if (puVar7 != (uchar *)0x0) {
      uVar8 = 0xffffffff;
      puVar10 = param_1;
      do {
        puVar11 = puVar10;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        puVar11 = puVar10 + 1;
        uVar1 = *puVar10;
        puVar10 = puVar11;
      } while (uVar1 != '\0');
      uVar8 = ~uVar8;
      puVar10 = puVar11 + -uVar8;
      puVar11 = puVar7;
      for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined4 *)puVar11 = *(undefined4 *)puVar10;
        puVar10 = puVar10 + 4;
        puVar11 = puVar11 + 4;
      }
      for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *puVar11 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar11 = puVar11 + 1;
      }
      puVar7[(int)puVar4 - (int)param_1] = '\0';
      SetEnvironmentVariableA
                ((LPCSTR)puVar7,
                 (LPCSTR)(-(uint)!bVar12 & (uint)(puVar7 + ((int)puVar4 - (int)param_1) + 1)));
      FUN_10005510(puVar7);
    }
  }
  return 0;
}



/* ==== findenv @ 1000afa0 ==== 
 * signature: int __cdecl findenv(uchar * param_1, size_t param_2)
 * body: 1000afa0-1000affb
 * note: Library Function - Single Match  _findenv  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _findenv
   
   Library: Visual Studio 1998 Release */

int __cdecl findenv(uchar *param_1,size_t param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *DAT_1000f434;
  piVar2 = DAT_1000f434;
  while( true ) {
    if (iVar1 == 0) {
      return -((int)piVar2 - (int)DAT_1000f434 >> 2);
    }
    iVar1 = __mbsnbicoll(param_1,(uchar *)*piVar2,param_2);
    if ((iVar1 == 0) &&
       ((*(char *)(*piVar2 + param_2) == '=' || (*(char *)(*piVar2 + param_2) == '\0')))) break;
    piVar2 = piVar2 + 1;
    iVar1 = *piVar2;
  }
  return (int)piVar2 - (int)DAT_1000f434 >> 2;
}



/* ==== copy_environ @ 1000b000 ==== 
 * signature: undefined4 * __cdecl copy_environ(int * param_1)
 * body: 1000b000-1000b073
 * note: Library Function - Single Match  _copy_environ  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _copy_environ
   
   Library: Visual Studio 1998 Release */

undefined4 * __cdecl copy_environ(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  
  iVar5 = 0;
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    piVar6 = param_1;
    while (iVar1 != 0) {
      piVar6 = piVar6 + 1;
      iVar5 = iVar5 + 1;
      iVar1 = *piVar6;
    }
    puVar3 = (undefined4 *)FUN_10005490(iVar5 * 4 + 4);
    if (puVar3 == (undefined4 *)0x0) {
      __amsg_exit(9);
    }
    iVar5 = *param_1;
    puVar2 = puVar3;
    while (iVar5 != 0) {
      pcVar4 = (char *)*param_1;
      param_1 = param_1 + 1;
      pcVar4 = __strdup(pcVar4);
      *puVar2 = pcVar4;
      puVar2 = puVar2 + 1;
      iVar5 = *param_1;
    }
    *puVar2 = 0;
    return puVar3;
  }
  return (undefined4 *)0x0;
}



/* ==== FUN_1000b080 @ 1000b080 ==== 
 * signature: undefined4 __cdecl FUN_1000b080(undefined4 param_1)
 * body: 1000b080-1000b0f8
 */

undefined4 __cdecl FUN_1000b080(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  LPVOID pvVar3;
  
  uVar1 = FUN_1000c9c0(DAT_10011478);
  if (uVar1 < (uint)((int)DAT_10011474 + (4 - (int)DAT_10011478))) {
    iVar2 = FUN_1000c9c0(DAT_10011478);
    pvVar3 = FUN_1000c890(DAT_10011478,iVar2 + 0x10);
    if (pvVar3 == (LPVOID)0x0) {
      return 0;
    }
    DAT_10011474 = (undefined4 *)
                   (((int)DAT_10011474 - (int)DAT_10011478 & 0xfffffffcU) + (int)pvVar3);
    DAT_10011478 = pvVar3;
  }
  *DAT_10011474 = param_1;
  DAT_10011474 = DAT_10011474 + 1;
  return param_1;
}



/* ==== FUN_1000b0f9 @ 1000b0f9 ==== 
 * signature: undefined FUN_1000b0f9(void)
 * body: 1000b0f9-1000b0f9
 */

void FUN_1000b0f9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b0fa @ 1000b0fa ==== 
 * signature: undefined FUN_1000b0fa(void)
 * body: 1000b0fa-1000b0fa
 */

void FUN_1000b0fa(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b0fb @ 1000b0fb ==== 
 * signature: undefined FUN_1000b0fb(void)
 * body: 1000b0fb-1000b0fb
 */

void FUN_1000b0fb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b0fc @ 1000b0fc ==== 
 * signature: undefined FUN_1000b0fc(void)
 * body: 1000b0fc-1000b0fc
 */

void FUN_1000b0fc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b0fd @ 1000b0fd ==== 
 * signature: undefined FUN_1000b0fd(void)
 * body: 1000b0fd-1000b0fd
 */

void FUN_1000b0fd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b0fe @ 1000b0fe ==== 
 * signature: undefined FUN_1000b0fe(void)
 * body: 1000b0fe-1000b0fe
 */

void FUN_1000b0fe(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b0ff @ 1000b0ff ==== 
 * signature: undefined FUN_1000b0ff(void)
 * body: 1000b0ff-1000b0ff
 */

void FUN_1000b0ff(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b100 @ 1000b100 ==== 
 * signature: int __stdcall FUN_1000b100(undefined4 param_1)
 * body: 1000b100-1000b100
 */

int FUN_1000b100(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_1000b080(param_1);
  return -(uint)(iVar1 == 0);
}



/* ==== FUN_1000b104 @ 1000b104 ==== 
 * signature: undefined FUN_1000b104(void)
 * body: 1000b104-1000b112
 */

int FUN_1000b104(void)

{
  undefined4 in_EAX;
  int iVar1;
  
  iVar1 = FUN_1000b080(in_EAX);
  return -(uint)(iVar1 == 0);
}



/* ==== FUN_1000b113 @ 1000b113 ==== 
 * signature: undefined FUN_1000b113(void)
 * body: 1000b113-1000b113
 */

void FUN_1000b113(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b114 @ 1000b114 ==== 
 * signature: undefined FUN_1000b114(void)
 * body: 1000b114-1000b114
 */

void FUN_1000b114(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b115 @ 1000b115 ==== 
 * signature: undefined FUN_1000b115(void)
 * body: 1000b115-1000b115
 */

void FUN_1000b115(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b116 @ 1000b116 ==== 
 * signature: undefined FUN_1000b116(void)
 * body: 1000b116-1000b116
 */

void FUN_1000b116(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b117 @ 1000b117 ==== 
 * signature: undefined FUN_1000b117(void)
 * body: 1000b117-1000b117
 */

void FUN_1000b117(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b118 @ 1000b118 ==== 
 * signature: undefined FUN_1000b118(void)
 * body: 1000b118-1000b118
 */

void FUN_1000b118(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b119 @ 1000b119 ==== 
 * signature: undefined FUN_1000b119(void)
 * body: 1000b119-1000b119
 */

void FUN_1000b119(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b11a @ 1000b11a ==== 
 * signature: undefined FUN_1000b11a(void)
 * body: 1000b11a-1000b11a
 */

void FUN_1000b11a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b11b @ 1000b11b ==== 
 * signature: undefined FUN_1000b11b(void)
 * body: 1000b11b-1000b11b
 */

void FUN_1000b11b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b11c @ 1000b11c ==== 
 * signature: undefined FUN_1000b11c(void)
 * body: 1000b11c-1000b11c
 */

void FUN_1000b11c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b11d @ 1000b11d ==== 
 * signature: undefined FUN_1000b11d(void)
 * body: 1000b11d-1000b11d
 */

void FUN_1000b11d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b11e @ 1000b11e ==== 
 * signature: undefined FUN_1000b11e(void)
 * body: 1000b11e-1000b11e
 */

void FUN_1000b11e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b11f @ 1000b11f ==== 
 * signature: undefined FUN_1000b11f(void)
 * body: 1000b11f-1000b11f
 */

void FUN_1000b11f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b120 @ 1000b120 ==== 
 * signature: undefined __stdcall FUN_1000b120(void)
 * body: 1000b120-1000b155
 */

void FUN_1000b120(void)

{
  DAT_10011478 = (undefined4 *)FUN_10005490(0x80);
  if (DAT_10011478 == (undefined4 *)0x0) {
    __amsg_exit(0x18);
  }
  *DAT_10011478 = 0;
  DAT_10011474 = DAT_10011478;
  return;
}



/* ==== _raise @ 1000b160 ==== 
 * signature: int __cdecl _raise(int _SigNum)
 * body: 1000b160-1000b1eb;1000b1ef-1000b2b3
 * note: Library Function - Single Match  _raise  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000b1ec-1000b1ee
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
    puVar6 = &DAT_1000fc98;
    pcVar7 = DAT_1000fc98;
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
    puVar6 = &DAT_1000fca4;
    pcVar7 = DAT_1000fca4;
    break;
  case 0x15:
    puVar6 = &DAT_1000fc9c;
    pcVar7 = DAT_1000fc9c;
    break;
  case 0x16:
    puVar6 = &DAT_1000fca0;
    pcVar7 = DAT_1000fca0;
  }
  uVar2 = DAT_1000fd38;
  uVar1 = DAT_1000fd34;
  if (pcVar7 == (code *)0x1) {
    return 0;
  }
  if (pcVar7 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (((_SigNum == 8) || (_SigNum == 0xb)) || (uVar5 = local_4, _SigNum == 4)) {
    DAT_1000fd38 = 0;
    uVar5 = uVar2;
    if (_SigNum == 8) {
      DAT_1000fd34 = 0x8c;
      local_4 = uVar1;
      goto LAB_1000b22c;
    }
  }
  else {
LAB_1000b22c:
    if (_SigNum == 8) {
      if (DAT_1000fd28 < DAT_1000fd2c + DAT_1000fd28) {
        puVar6 = (undefined4 *)(DAT_1000fd28 * 0xc + 0x1000fcb8);
        iVar4 = DAT_1000fd2c;
        do {
          *puVar6 = 0;
          puVar6 = puVar6 + 3;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      goto LAB_1000b26d;
    }
  }
  *puVar6 = 0;
LAB_1000b26d:
  if (_SigNum == 8) {
    (*pcVar7)(8,DAT_1000fd34);
  }
  else {
    (*pcVar7)(_SigNum);
    if ((_SigNum != 0xb) && (_SigNum != 4)) {
      return 0;
    }
  }
  if (_SigNum == 8) {
    DAT_1000fd34 = local_4;
  }
  DAT_1000fd38 = uVar5;
  return 0;
}



/* ==== siglookup @ 1000b2f0 ==== 
 * signature: uint __cdecl siglookup(int param_1)
 * body: 1000b2f0-1000b320
 * note: Library Function - Single Match  _siglookup  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _siglookup
   
   Library: Visual Studio 1998 Release */

uint __cdecl siglookup(int param_1)

{
  undefined *puVar1;
  
  puVar1 = &DAT_1000fcb0;
  do {
    if (*(int *)(puVar1 + 4) == param_1) break;
    puVar1 = puVar1 + 0xc;
  } while (puVar1 < &DAT_1000fcb0 + DAT_1000fd30 * 0xc);
  return -(uint)(*(int *)(puVar1 + 4) == param_1) & (uint)puVar1;
}



/* ==== ___crtGetStringTypeA @ 1000b330 ==== 
 * signature: BOOL __cdecl ___crtGetStringTypeA(_locale_t _Plocinfo, DWORD _DWInfoType, LPCSTR _LpSrcStr, int _CchSrc, LPWORD _LpCharType, int _Code_page, BOOL _BError)
 * body: 1000b330-1000b452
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
  
  iVar3 = DAT_1000fd40;
  if (DAT_1000fd40 == 0) {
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
  DAT_1000fd40 = iVar3;
  if (iVar3 != 2) {
    if (iVar3 == 1) {
      BVar1 = 0;
      lpWideCharStr = (LPCWSTR)0x0;
      if (_LpCharType == (LPWORD)0x0) {
        _LpCharType = DAT_1000fa28;
      }
      iVar2 = MultiByteToWideChar((UINT)_LpCharType,9,(LPCSTR)_DWInfoType,(int)_LpSrcStr,(LPWSTR)0x0
                                  ,0);
      iVar3 = BVar1;
      if (((iVar2 != 0) && (lpWideCharStr = FUN_10008080(2,iVar2), lpWideCharStr != (LPCWSTR)0x0))
         && (iVar2 = MultiByteToWideChar((UINT)_LpCharType,1,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                                         lpWideCharStr,iVar2), iVar2 != 0)) {
        iVar3 = GetStringTypeW((DWORD)_Plocinfo,lpWideCharStr,iVar2,(LPWORD)_CchSrc);
      }
      FUN_10005510(lpWideCharStr);
    }
    return iVar3;
  }
  if (_Code_page == 0) {
    _Code_page = DAT_1000fa18;
  }
  BVar1 = GetStringTypeA(_Code_page,(DWORD)_Plocinfo,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                         (LPWORD)_CchSrc);
  return BVar1;
}



/* ==== FUN_1000b460 @ 1000b460 ==== 
 * signature: int __cdecl FUN_1000b460(LCID param_1, uint param_2, char * param_3, size_t param_4, LPWSTR param_5, int param_6, UINT param_7)
 * body: 1000b460-1000b68a
 */

int __cdecl
FUN_1000b460(LCID param_1,uint param_2,char *param_3,size_t param_4,LPWSTR param_5,int param_6,
            UINT param_7)

{
  int iVar1;
  LPCWSTR lpWideCharStr;
  int iVar2;
  LPCWSTR lpDestStr;
  
  if (DAT_1000fd48 == 0) {
    iVar1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_1000fd48 = 1;
    }
    else {
      DAT_1000fd48 = 2;
    }
  }
  if (0 < (int)param_4) {
    param_4 = _strncnt(param_3,param_4);
  }
  if (DAT_1000fd48 == 2) {
    iVar1 = LCMapStringA(param_1,param_2,param_3,param_4,(LPSTR)param_5,param_6);
    return iVar1;
  }
  if (DAT_1000fd48 != 1) {
    return DAT_1000fd48;
  }
  lpDestStr = (LPCWSTR)0x0;
  if (param_7 == 0) {
    param_7 = DAT_1000fa28;
  }
  iVar1 = MultiByteToWideChar(param_7,9,param_3,param_4,(LPWSTR)0x0,0);
  if (iVar1 == 0) {
    return 0;
  }
  lpWideCharStr = (LPCWSTR)FUN_10005490(iVar1 * 2);
  if (lpWideCharStr == (LPCWSTR)0x0) {
    return 0;
  }
  iVar2 = MultiByteToWideChar(param_7,1,param_3,param_4,lpWideCharStr,iVar1);
  if ((iVar2 != 0) &&
     (iVar2 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,(LPWSTR)0x0,0), iVar2 != 0)) {
    if ((param_2 & 0x400) == 0) {
      lpDestStr = (LPCWSTR)FUN_10005490(iVar2 * 2);
      if ((lpDestStr == (LPCWSTR)0x0) ||
         (iVar1 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,lpDestStr,iVar2), iVar1 == 0))
      goto LAB_1000b5db;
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
      if (param_6 == 0) goto LAB_1000b672;
      if (param_6 < iVar2) goto LAB_1000b5db;
      iVar1 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,param_5,param_6);
    }
    if (iVar1 != 0) {
LAB_1000b672:
      FUN_10005510(lpWideCharStr);
      FUN_10005510(lpDestStr);
      return iVar2;
    }
  }
LAB_1000b5db:
  FUN_10005510(lpWideCharStr);
  FUN_10005510(lpDestStr);
  return 0;
}



/* ==== _strncnt @ 1000b690 ==== 
 * signature: size_t __cdecl _strncnt(char * _String, size_t _Cnt)
 * body: 1000b690-1000b6bb
 * note: Library Function - Single Match  _strncnt  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strncnt
   
   Library: Visual Studio 1998 Release */

size_t __cdecl _strncnt(char *_String,size_t _Cnt)

{
  size_t sVar1;
  char *pcVar2;
  
  pcVar2 = _String;
  sVar1 = _Cnt;
  while (sVar1 != 0) {
    sVar1 = sVar1 - 1;
    if (*pcVar2 == '\0') goto LAB_1000b6b5;
    pcVar2 = pcVar2 + 1;
  }
  if (*pcVar2 == '\0') {
LAB_1000b6b5:
    _Cnt = (int)pcVar2 - (int)_String;
  }
  return _Cnt;
}



/* ==== ___addl @ 1000b6c0 ==== 
 * signature: undefined4 __cdecl ___addl(uint param_1, uint param_2, uint * param_3)
 * body: 1000b6c0-1000b6e2
 * note: Library Function - Single Match  ___addl  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___addl
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl ___addl(uint param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  uVar1 = param_1 + param_2;
  if ((uVar1 < param_1) || (uVar1 < param_2)) {
    uVar2 = 1;
  }
  *param_3 = uVar1;
  return uVar2;
}



/* ==== ___add_12 @ 1000b6f0 ==== 
 * signature: undefined __cdecl ___add_12(uint * param_1, uint * param_2)
 * body: 1000b6f0-1000b755
 * note: Library Function - Single Match  ___add_12  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___add_12
   
   Library: Visual Studio 1998 Release */

void __cdecl ___add_12(uint *param_1,uint *param_2)

{
  int iVar1;
  
  iVar1 = ___addl(*param_1,*param_2,param_1);
  if (iVar1 != 0) {
    iVar1 = ___addl(param_1[1],1,param_1 + 1);
    if (iVar1 != 0) {
      param_1[2] = param_1[2] + 1;
    }
  }
  iVar1 = ___addl(param_1[1],param_2[1],param_1 + 1);
  if (iVar1 != 0) {
    param_1[2] = param_1[2] + 1;
  }
  ___addl(param_1[2],param_2[2],param_1 + 2);
  return;
}



/* ==== ___shl_12 @ 1000b760 ==== 
 * signature: undefined __cdecl ___shl_12(uint * param_1)
 * body: 1000b760-1000b79d
 * note: Library Function - Single Match  ___shl_12  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___shl_12
   
   Library: Visual Studio 1998 Release */

void __cdecl ___shl_12(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  *param_1 = uVar1 * 2;
  param_1[1] = uVar2 * 2 | uVar1 >> 0x1f;
  param_1[2] = param_1[2] * 2 | uVar2 >> 0x1f;
  return;
}



/* ==== ___shr_12 @ 1000b7a0 ==== 
 * signature: undefined __cdecl ___shr_12(uint * param_1)
 * body: 1000b7a0-1000b7d5
 * note: Library Function - Single Match  ___shr_12  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___shr_12
   
   Library: Visual Studio 1998 Release */

void __cdecl ___shr_12(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1[2];
  uVar2 = param_1[1];
  param_1[2] = uVar1 >> 1;
  param_1[1] = uVar2 >> 1 | uVar1 << 0x1f;
  *param_1 = *param_1 >> 1 | uVar2 << 0x1f;
  return;
}



/* ==== ___mtold12 @ 1000b7e0 ==== 
 * signature: undefined __cdecl ___mtold12(char * param_1, int param_2, uint * param_3)
 * body: 1000b7e0-1000b8c7
 * note: Library Function - Single Match  ___mtold12  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___mtold12
   
   Library: Visual Studio 1998 Release */

void __cdecl ___mtold12(char *param_1,int param_2,uint *param_3)

{
  byte bVar1;
  uint uVar2;
  short sVar3;
  uint local_c;
  uint local_8;
  uint local_4;
  
  sVar3 = 0x404e;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_c = *param_3;
    local_8 = param_3[1];
    local_4 = param_3[2];
    ___shl_12(param_3);
    ___shl_12(param_3);
    ___add_12(param_3,&local_c);
    ___shl_12(param_3);
    local_c = (uint)*param_1;
    local_8 = 0;
    local_4 = 0;
    ___add_12(param_3,&local_c);
    param_1 = param_1 + 1;
  }
  uVar2 = param_3[2];
  while (uVar2 == 0) {
    sVar3 = sVar3 + -0x10;
    uVar2 = param_3[1] >> 0x10;
    param_3[2] = uVar2;
    param_3[1] = param_3[1] << 0x10 | *param_3 >> 0x10;
    *param_3 = *param_3 << 0x10;
  }
  bVar1 = *(byte *)((int)param_3 + 9);
  while ((bVar1 & 0x80) == 0) {
    sVar3 = sVar3 + -1;
    ___shl_12(param_3);
    bVar1 = *(byte *)((int)param_3 + 9);
  }
  *(short *)((int)param_3 + 10) = sVar3;
  return;
}



/* ==== ___strgtold12 @ 1000b8d0 ==== 
 * signature: uint __cdecl ___strgtold12(_LDBL12 * pld12, char * * p_end_ptr, char * str, int mult12, int scale, int decpt, int implicit_E)
 * body: 1000b8d0-1000bef6
 * note: Library Function - Single Match  ___strgtold12  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___strgtold12
   
   Library: Visual Studio 1998 Release */

uint __cdecl
___strgtold12(_LDBL12 *pld12,char **p_end_ptr,char *str,int mult12,int scale,int decpt,
             int implicit_E)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  byte bVar8;
  char *pcVar9;
  char *pcVar10;
  byte *pbVar11;
  int iVar12;
  uint uVar13;
  ushort local_52;
  uint local_50;
  byte *local_4c;
  int local_48;
  uint local_40;
  int local_3c;
  undefined4 local_28 [5];
  char local_11;
  ushort local_c;
  undefined4 local_a;
  undefined4 local_6;
  ushort local_2;
  
  local_3c = 1;
  pcVar10 = (char *)local_28;
  iVar12 = 0;
  local_52 = 0;
  local_50 = 0;
  bVar2 = false;
  bVar4 = false;
  bVar3 = false;
  bVar5 = false;
  iVar7 = 0;
  bVar6 = false;
  local_48 = 0;
  local_40 = 0;
  local_4c = (byte *)str;
  for (; (((bVar8 = *str, bVar8 == 0x20 || (bVar8 == 9)) || (bVar8 == 10)) || (bVar8 == 0xd));
      str = str + 1) {
  }
  do {
    bVar8 = *str;
    pbVar11 = (byte *)(str + 1);
    switch(iVar7) {
    case 0:
      if (((char)bVar8 < '1') || ('9' < (char)bVar8)) {
        if (DAT_1000fa44 == bVar8) {
          iVar7 = 5;
        }
        else if (bVar8 == 0x2b) {
          local_52 = 0;
          iVar7 = 2;
        }
        else if (bVar8 == 0x2d) {
          local_52 = 0x8000;
          iVar7 = 2;
        }
        else {
          if (bVar8 != 0x30) goto switchD_1000bb80_caseD_2c;
          iVar7 = 1;
        }
        break;
      }
      iVar7 = 3;
      goto LAB_1000bd84;
    case 1:
      bVar2 = true;
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 3;
        goto LAB_1000bd84;
      }
      if (DAT_1000fa44 == bVar8) {
        iVar7 = 4;
      }
      else {
        switch(bVar8) {
        case 0x2b:
        case 0x2d:
          iVar7 = 0xb;
          pbVar11 = (byte *)str;
          break;
        default:
          goto switchD_1000bb80_caseD_2c;
        case 0x30:
          iVar7 = 1;
          break;
        case 0x44:
        case 0x45:
        case 100:
        case 0x65:
          iVar7 = 6;
        }
      }
      break;
    case 2:
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 3;
        goto LAB_1000bd84;
      }
      if (DAT_1000fa44 == bVar8) {
        iVar7 = 5;
      }
      else if (bVar8 == 0x30) {
        iVar7 = 1;
      }
      else {
        iVar7 = 10;
        pbVar11 = local_4c;
      }
      break;
    case 3:
      bVar2 = true;
      while( true ) {
        if (DAT_1000fa40 < 2) {
          uVar13 = *(ushort *)(PTR_DAT_1000fa50 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) break;
        if (local_50 < 0x19) {
          local_50 = local_50 + 1;
          *pcVar10 = bVar8 - 0x30;
          bVar8 = *pbVar11;
          pcVar10 = pcVar10 + 1;
          pbVar11 = pbVar11 + 1;
        }
        else {
          bVar8 = *pbVar11;
          pbVar11 = pbVar11 + 1;
          local_48 = local_48 + 1;
        }
      }
      if (DAT_1000fa44 == bVar8) {
        iVar7 = 4;
      }
      else {
        switch(bVar8) {
        case 0x2b:
        case 0x2d:
          iVar7 = 0xb;
          pbVar11 = pbVar11 + -1;
          break;
        default:
          goto switchD_1000bb80_caseD_2c;
        case 0x44:
        case 0x45:
        case 100:
        case 0x65:
          iVar7 = 6;
        }
      }
      break;
    case 4:
      bVar2 = true;
      bVar4 = true;
      if (local_50 == 0) {
        while (bVar8 == 0x30) {
          local_48 = local_48 + -1;
          bVar8 = *pbVar11;
          pbVar11 = pbVar11 + 1;
        }
      }
      while( true ) {
        if (DAT_1000fa40 < 2) {
          uVar13 = *(ushort *)(PTR_DAT_1000fa50 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) break;
        pcVar9 = pcVar10;
        if (local_50 < 0x19) {
          pcVar9 = pcVar10 + 1;
          local_50 = local_50 + 1;
          local_48 = local_48 + -1;
          *pcVar10 = bVar8 - 0x30;
        }
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
        pcVar10 = pcVar9;
      }
      switch(bVar8) {
      case 0x2b:
      case 0x2d:
        iVar7 = 0xb;
        pbVar11 = pbVar11 + -1;
        break;
      default:
        goto switchD_1000bb80_caseD_2c;
      case 0x44:
      case 0x45:
      case 100:
      case 0x65:
        iVar7 = 6;
      }
      break;
    case 5:
      bVar4 = true;
      if (DAT_1000fa40 < 2) {
        uVar13 = *(ushort *)(PTR_DAT_1000fa50 + (uint)bVar8 * 2) & 4;
      }
      else {
        uVar13 = __isctype((uint)bVar8,4);
      }
      if (uVar13 != 0) {
        iVar7 = 4;
        goto LAB_1000bd84;
      }
      iVar7 = 10;
      pbVar11 = local_4c;
      break;
    case 6:
      local_4c = (byte *)(str + -1);
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 9;
        goto LAB_1000bd84;
      }
      if (bVar8 == 0x2b) {
        iVar7 = 7;
      }
      else if (bVar8 == 0x2d) {
        local_3c = -1;
        iVar7 = 7;
      }
      else if (bVar8 == 0x30) {
        iVar7 = 8;
      }
      else {
        iVar7 = 10;
        pbVar11 = local_4c;
      }
      break;
    case 7:
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 9;
        goto LAB_1000bd84;
      }
      if (bVar8 == 0x30) {
        iVar7 = 8;
      }
      else {
        iVar7 = 10;
        pbVar11 = local_4c;
      }
      break;
    case 8:
      bVar3 = true;
      while (bVar8 == 0x30) {
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
      }
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 9;
        goto LAB_1000bd84;
      }
      goto switchD_1000bb80_caseD_2c;
    case 9:
      bVar3 = true;
      iVar12 = 0;
      while( true ) {
        if (DAT_1000fa40 < 2) {
          uVar13 = *(ushort *)(PTR_DAT_1000fa50 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) goto LAB_1000bd0a;
        iVar12 = (char)bVar8 + -0x30 + iVar12 * 10;
        if (0x1450 < iVar12) break;
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
      }
      iVar12 = 0x1451;
LAB_1000bd0a:
      while( true ) {
        if (DAT_1000fa40 < 2) {
          uVar13 = *(ushort *)(PTR_DAT_1000fa50 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) break;
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
      }
switchD_1000bb80_caseD_2c:
      iVar7 = 10;
LAB_1000bd84:
      pbVar11 = pbVar11 + -1;
      break;
    case 0xb:
      if (implicit_E == 0) goto switchD_1000bb80_caseD_2c;
      local_4c = (byte *)str;
      if (bVar8 == 0x2b) {
        iVar7 = 7;
      }
      else if (bVar8 == 0x2d) {
        local_3c = -1;
        iVar7 = 7;
      }
      else {
        iVar7 = 10;
        pbVar11 = (byte *)str;
      }
    }
    str = (char *)pbVar11;
  } while (iVar7 != 10);
  *p_end_ptr = (char *)pbVar11;
  if (bVar2) {
    if (0x18 < local_50) {
      if ('\x04' < local_11) {
        local_11 = local_11 + '\x01';
      }
      pcVar10 = pcVar10 + -1;
      local_48 = local_48 + 1;
      local_50 = 0x18;
    }
    if (local_50 == 0) {
      local_c = 0;
      local_6 = 0;
      local_2 = 0;
      local_28[0] = 0;
      goto LAB_1000be82;
    }
    pcVar10 = pcVar10 + -1;
    cVar1 = *pcVar10;
    while (cVar1 == '\0') {
      pcVar10 = pcVar10 + -1;
      local_50 = local_50 - 1;
      local_48 = local_48 + 1;
      cVar1 = *pcVar10;
    }
    ___mtold12((char *)local_28,local_50,(uint *)&local_c);
    if (local_3c < 0) {
      iVar12 = -iVar12;
    }
    uVar13 = iVar12 + local_48;
    if (!bVar3) {
      uVar13 = uVar13 + scale;
    }
    if (!bVar4) {
      uVar13 = uVar13 - decpt;
    }
    if ((int)uVar13 < 0x1451) {
      if (-0x1451 < (int)uVar13) {
        ___multtenpow12((int *)&local_c,uVar13,mult12);
        local_28[0] = local_a;
        goto LAB_1000be82;
      }
      bVar6 = true;
    }
    else {
      bVar5 = true;
    }
  }
  local_6 = local_28[0];
  local_c = (ushort)local_28[0];
  local_2 = (ushort)local_28[0];
LAB_1000be82:
  if (bVar2) {
    if (bVar5) {
      local_2 = 0x7fff;
      local_6 = 0x80000000;
      local_c = 0;
      local_28[0] = 0;
      local_40 = 2;
    }
    else if (bVar6) {
      local_c = 0;
      local_6 = 0;
      local_2 = 0;
      local_28[0] = 0;
      local_40 = 1;
    }
  }
  else {
    local_c = 0;
    local_6 = 0;
    local_2 = 0;
    local_28[0] = 0;
    local_40 = 4;
  }
  *(ushort *)pld12->ld12 = local_c;
  *(undefined4 *)(pld12->ld12 + 2) = local_28[0];
  *(ushort *)(pld12->ld12 + 10) = local_2 | local_52;
  *(undefined4 *)(pld12->ld12 + 6) = local_6;
  return local_40;
}



/* ==== $I10_OUTPUT @ 1000c020 ==== 
 * signature: undefined4 __cdecl $I10_OUTPUT(int param_1, uint param_2, ushort param_3, int param_4, byte param_5, short * param_6)
 * body: 1000c020-1000c3ba
 * note: Library Function - Single Match  _$I10_OUTPUT  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _$I10_OUTPUT
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl
_I10_OUTPUT(int param_1,uint param_2,ushort param_3,int param_4,byte param_5,short *param_6)

{
  short *psVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  short *psVar6;
  short *psVar7;
  int iVar8;
  short sVar9;
  undefined2 local_28;
  undefined4 uStack_26;
  undefined4 uStack_22;
  undefined1 local_1e;
  char cStack_1d;
  undefined4 local_1c;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  uint local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_18 = 0xcc;
  local_17 = 0xcc;
  local_16 = 0xcc;
  local_15 = 0xcc;
  local_14 = 0xcc;
  local_13 = 0xcc;
  local_12 = 0xcc;
  local_11 = 0xcc;
  local_10 = 0xcc;
  local_f = 0xcc;
  local_e = 0xfb;
  local_d = 0x3f;
  local_1c = 1;
  uVar2 = param_3 & 0x7fff;
  if ((param_3 & 0x8000) == 0) {
    *(undefined1 *)(param_6 + 1) = 0x20;
  }
  else {
    *(undefined1 *)(param_6 + 1) = 0x2d;
  }
  if (((uVar2 == 0) && (param_2 == 0)) && (param_1 == 0)) {
    *(undefined1 *)(param_6 + 1) = 0x20;
    *param_6 = 0;
    *(undefined1 *)((int)param_6 + 3) = 1;
    *(undefined1 *)(param_6 + 2) = 0x30;
    *(undefined1 *)((int)param_6 + 5) = 0;
    return 1;
  }
  if (uVar2 == 0x7fff) {
    *param_6 = 1;
    if (((param_2 != 0x80000000) || (param_1 != 0)) && ((param_2 & 0x40000000) == 0)) {
      param_6[2] = 0x2331;
      param_6[3] = 0x4e53;
      param_6[4] = 0x4e41;
      *(undefined1 *)(param_6 + 5) = 0;
      *(undefined1 *)((int)param_6 + 3) = 6;
      return 0;
    }
    if ((((param_3 & 0x8000) != 0) && (param_2 == 0xc0000000)) && (param_1 == 0)) {
      param_6[2] = 0x2331;
      param_6[3] = 0x4e49;
      param_6[4] = 0x44;
      *(undefined1 *)((int)param_6 + 3) = 5;
      return 0;
    }
    if ((param_2 == 0x80000000) && (param_1 == 0)) {
      param_6[2] = 0x2331;
      param_6[3] = 0x4e49;
      param_6[4] = 0x46;
      *(undefined1 *)((int)param_6 + 3) = 5;
      return 0;
    }
    param_6[2] = 0x2331;
    param_6[3] = 0x4e51;
    param_6[4] = 0x4e41;
    *(undefined1 *)(param_6 + 5) = 0;
    *(undefined1 *)((int)param_6 + 3) = 6;
    return 0;
  }
  local_1e = (undefined1)uVar2;
  cStack_1d = (char)(uVar2 >> 8);
  sVar9 = (short)(((uint)(uVar2 >> 8) + (param_2 >> 0x18) * 2) * 0x4d + (uint)uVar2 * 0x4d10 +
                  -0x134312f4 >> 0x10);
  local_28 = 0;
  uStack_22 = param_2;
  uStack_26 = param_1;
  ___multtenpow12((int *)&local_28,-(int)sVar9,1);
  if (0x3ffe < CONCAT11(cStack_1d,local_1e)) {
    sVar9 = sVar9 + 1;
    FUN_1000c9e0((int *)&local_28,(int *)&local_18);
  }
  *param_6 = sVar9;
  if (((param_5 & 1) != 0) && (param_4 = param_4 + sVar9, param_4 < 1)) {
    *(undefined1 *)(param_6 + 1) = 0x20;
    *param_6 = 0;
    *(undefined1 *)((int)param_6 + 3) = 1;
    *(undefined1 *)(param_6 + 2) = 0x30;
    *(undefined1 *)((int)param_6 + 5) = 0;
    return 1;
  }
  if (0x15 < param_4) {
    param_4 = 0x15;
  }
  iVar8 = 8;
  uVar2 = CONCAT11(cStack_1d,local_1e);
  local_1e = 0;
  cStack_1d = '\0';
  iVar4 = uVar2 - 0x3ffe;
  do {
    ___shl_12((uint *)&local_28);
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  if (iVar4 < 0) {
    for (uVar5 = -iVar4 & 0xff; uVar5 != 0; uVar5 = uVar5 - 1) {
      ___shr_12((uint *)&local_28);
    }
  }
  psVar1 = param_6 + 2;
  iVar8 = param_4 + 1;
  psVar7 = psVar1;
  psVar6 = psVar1;
  iVar4 = uStack_26;
  uVar5 = uStack_22;
  if (0 < iVar8) {
    do {
      uStack_22._2_2_ = (undefined2)(uVar5 >> 0x10);
      uStack_22._0_2_ = (undefined2)uVar5;
      uStack_26._2_2_ = (undefined2)((uint)iVar4 >> 0x10);
      uStack_26._0_2_ = (undefined2)iVar4;
      psVar6 = (short *)((int)psVar7 + 1);
      local_c = CONCAT22((undefined2)uStack_26,local_28);
      local_8 = CONCAT22((undefined2)uStack_22,uStack_26._2_2_);
      local_4 = CONCAT13(cStack_1d,CONCAT12(local_1e,uStack_22._2_2_));
      uStack_26 = iVar4;
      uStack_22 = uVar5;
      ___shl_12((uint *)&local_28);
      ___shl_12((uint *)&local_28);
      ___add_12((uint *)&local_28,&local_c);
      ___shl_12((uint *)&local_28);
      iVar8 = iVar8 + -1;
      *(char *)psVar7 = cStack_1d + '0';
      cStack_1d = '\0';
      psVar7 = psVar6;
      iVar4 = uStack_26;
      uVar5 = uStack_22;
    } while (iVar8 != 0);
  }
  psVar7 = psVar6 + -1;
  if (*(char *)((int)psVar6 + -1) < '5') {
    if (psVar7 < psVar1) {
LAB_1000c399:
      *param_6 = 0;
      *(char *)psVar1 = '0';
      *(undefined1 *)(param_6 + 1) = 0x20;
      *(undefined1 *)((int)param_6 + 3) = 1;
      *(undefined1 *)((int)param_6 + 5) = 0;
      return 1;
    }
    do {
      if ((char)*psVar7 != '0') break;
      psVar7 = (short *)((int)psVar7 + -1);
    } while (psVar1 <= psVar7);
    if (psVar7 < psVar1) goto LAB_1000c399;
    goto LAB_1000c36b;
  }
  if (psVar7 < psVar1) {
LAB_1000c365:
    *param_6 = *param_6 + 1;
    psVar7 = (short *)((int)psVar7 + 1);
  }
  else {
    do {
      if ((char)*psVar7 != '9') break;
      *(char *)psVar7 = '0';
      psVar7 = (short *)((int)psVar7 + -1);
    } while (psVar1 <= psVar7);
    if (psVar7 < psVar1) goto LAB_1000c365;
  }
  *(char *)psVar7 = (char)*psVar7 + '\x01';
LAB_1000c36b:
  cVar3 = ((char)psVar7 - (char)param_6) + -3;
  *(char *)((int)param_6 + 3) = cVar3;
  *(undefined1 *)(cVar3 + 4 + (int)param_6) = 0;
  return local_1c;
}



/* ==== FUN_1000c3c0 @ 1000c3c0 ==== 
 * signature: undefined4 __cdecl FUN_1000c3c0(uint param_1)
 * body: 1000c3c0-1000c486
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_1000c3c0(uint param_1)

{
  int *piVar1;
  int iVar2;
  intptr_t iVar3;
  intptr_t iVar4;
  HANDLE hObject;
  BOOL BVar5;
  DWORD DVar6;
  
  if (DAT_10010460 <= param_1) {
    _DAT_1000f40c = 9;
    _DAT_1000f410 = 0;
    return 0xffffffff;
  }
  piVar1 = (int *)((int)&DAT_10010360 + ((int)(param_1 & 0xffffffe7) >> 3));
  iVar2 = (param_1 & 0x1f) * 8;
  if ((*(byte *)(*piVar1 + 4 + iVar2) & 1) == 0) {
    _DAT_1000f40c = 9;
    _DAT_1000f410 = 0;
    return 0xffffffff;
  }
  if ((param_1 == 1) || (param_1 == 2)) {
    iVar3 = __get_osfhandle(2);
    iVar4 = __get_osfhandle(1);
    if (iVar3 != iVar4) goto LAB_1000c41b;
  }
  else {
LAB_1000c41b:
    hObject = (HANDLE)__get_osfhandle(param_1);
    BVar5 = CloseHandle(hObject);
    if (BVar5 == 0) {
      DVar6 = GetLastError();
      goto LAB_1000c43b;
    }
  }
  DVar6 = 0;
LAB_1000c43b:
  FUN_1000c4d0(param_1);
  if (DVar6 == 0) {
    *(undefined1 *)(*piVar1 + 4 + iVar2) = 0;
    return 0;
  }
  FUN_1000c5b0(DVar6);
  return 0xffffffff;
}



/* ==== __freebuf @ 1000c490 ==== 
 * signature: void __cdecl __freebuf(FILE * _File)
 * body: 1000c490-1000c4c8
 * note: Library Function - Single Match  __freebuf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freebuf
   
   Library: Visual Studio 1998 Release */

void __cdecl __freebuf(FILE *_File)

{
  if (((_File->_flag & 0x83U) != 0) && ((_File->_flag & 8U) != 0)) {
    FUN_10005510(_File->_base);
    _File->_ptr = (char *)0x0;
    _File->_flag = _File->_flag & 0xfffffbf7;
    _File->_base = (char *)0x0;
    _File->_cnt = 0;
  }
  return;
}



/* ==== FUN_1000c4d0 @ 1000c4d0 ==== 
 * signature: undefined4 __cdecl FUN_1000c4d0(uint param_1)
 * body: 1000c4d0-1000c55f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_1000c4d0(uint param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  DWORD nStdHandle;
  
  if (param_1 < DAT_10010460) {
    piVar1 = (int *)((int)&DAT_10010360 + ((int)(param_1 & 0xffffffe7) >> 3));
    iVar2 = (param_1 & 0x1f) * 8;
    piVar3 = (int *)(*piVar1 + iVar2);
    if (((*(byte *)(piVar3 + 1) & 1) != 0) && (*piVar3 != -1)) {
      if (DAT_1000f3e4 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_1000c536;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_1000c536:
      *(undefined4 *)(*piVar1 + iVar2) = 0xffffffff;
      return 0;
    }
  }
  _DAT_1000f40c = 9;
  _DAT_1000f410 = 0;
  return 0xffffffff;
}



/* ==== __get_osfhandle @ 1000c560 ==== 
 * signature: intptr_t __cdecl __get_osfhandle(int _FileHandle)
 * body: 1000c560-1000c5a2
 * note: Library Function - Single Match  __get_osfhandle  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __get_osfhandle
   
   Library: Visual Studio 1998 Release */

intptr_t __cdecl __get_osfhandle(int _FileHandle)

{
  intptr_t *piVar1;
  
  if (((uint)_FileHandle < DAT_10010460) &&
     (piVar1 = (intptr_t *)
               (*(int *)((int)&DAT_10010360 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) +
               (_FileHandle & 0x1fU) * 8), (*(byte *)(piVar1 + 1) & 1) != 0)) {
    return *piVar1;
  }
  _DAT_1000f40c = 9;
  _DAT_1000f410 = 0;
  return -1;
}



/* ==== FUN_1000c5b0 @ 1000c5b0 ==== 
 * signature: undefined __cdecl FUN_1000c5b0(uint param_1)
 * body: 1000c5b0-1000c617
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_1000c5b0(uint param_1)

{
  uint *puVar1;
  int iVar2;
  
  iVar2 = 0;
  puVar1 = &DAT_1000fd50;
  _DAT_1000f410 = param_1;
  do {
    if (*puVar1 == param_1) {
      _DAT_1000f40c = *(undefined4 *)(iVar2 * 8 + 0x1000fd54);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + 1;
  } while (puVar1 < &DAT_1000feb8);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    _DAT_1000f40c = 0xd;
    return;
  }
  if ((0xbb < param_1) && (param_1 < 0xcb)) {
    _DAT_1000f40c = 8;
    return;
  }
  _DAT_1000f40c = 0x16;
  return;
}



/* ==== FUN_1000c620 @ 1000c620 ==== 
 * signature: int __cdecl FUN_1000c620(uint param_1, char * param_2, DWORD param_3)
 * body: 1000c620-1000c882
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_1000c620(uint param_1,char *param_2,DWORD param_3)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  char cVar4;
  int iVar5;
  BOOL BVar6;
  DWORD DVar7;
  byte bVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  char local_d;
  DWORD local_c;
  DWORD local_8;
  char *local_4;
  
  if (param_1 < DAT_10010460) {
    piVar1 = (int *)((int)&DAT_10010360 + ((int)(param_1 & 0xffffffe7) >> 3));
    iVar2 = (param_1 & 0x1f) * 8;
    iVar5 = *piVar1 + iVar2;
    if ((*(byte *)(iVar5 + 4) & 1) != 0) {
      local_c = 0;
      if ((param_3 == 0) || ((*(byte *)(iVar5 + 4) & 2) != 0)) {
        return 0;
      }
      pcVar9 = param_2;
      if (((*(byte *)(iVar5 + 4) & 0x48) != 0) && (*(char *)(iVar5 + 5) != '\n')) {
        *param_2 = *(char *)(iVar5 + 5);
        pcVar9 = param_2 + 1;
        param_3 = param_3 - 1;
        local_c = 1;
        *(undefined1 *)(*piVar1 + 5 + iVar2) = 10;
      }
      BVar6 = ReadFile(*(HANDLE *)(*piVar1 + iVar2),pcVar9,param_3,&local_8,(LPOVERLAPPED)0x0);
      if (BVar6 == 0) {
        DVar7 = GetLastError();
        if (DVar7 == 5) {
          _DAT_1000f410 = DVar7;
          _DAT_1000f40c = 9;
          return -1;
        }
        if (DVar7 != 0x6d) {
          FUN_1000c5b0(DVar7);
          return -1;
        }
        return 0;
      }
      local_c = local_c + local_8;
      pbVar3 = (byte *)(*piVar1 + 4 + iVar2);
      bVar8 = *pbVar3;
      if ((bVar8 & 0x80) != 0) {
        if ((local_8 == 0) || (*param_2 != '\n')) {
          bVar8 = bVar8 & 0xfb;
        }
        else {
          bVar8 = bVar8 | 4;
        }
        *pbVar3 = bVar8;
        local_4 = param_2 + local_c;
        pcVar9 = param_2;
        pcVar11 = param_2;
        if (param_2 < local_4) {
          do {
            cVar4 = *pcVar9;
            if (cVar4 == '\x1a') {
              pbVar3 = (byte *)(*piVar1 + 4 + iVar2);
              bVar8 = *pbVar3;
              if ((bVar8 & 0x40) == 0) {
                *pbVar3 = bVar8 | 2;
              }
              break;
            }
            if (cVar4 == '\r') {
              if (pcVar9 < local_4 + -1) {
                pcVar10 = pcVar9 + 1;
                if (*pcVar10 == '\n') {
                  pcVar10 = pcVar9 + 2;
                  *pcVar11 = '\n';
                }
                else {
                  *pcVar11 = '\r';
                }
                goto LAB_1000c824;
              }
              pcVar10 = pcVar9 + 1;
              local_c = 0;
              BVar6 = ReadFile(*(HANDLE *)(*piVar1 + iVar2),&local_d,1,&local_8,(LPOVERLAPPED)0x0);
              if (BVar6 == 0) {
                local_c = GetLastError();
              }
              if ((local_c != 0) || (local_8 == 0)) {
LAB_1000c821:
                *pcVar11 = '\r';
                goto LAB_1000c824;
              }
              if ((*(byte *)(*piVar1 + 4 + iVar2) & 0x48) == 0) {
                if ((param_2 == pcVar11) && (local_d == '\n')) {
                  *pcVar11 = '\n';
                  goto LAB_1000c824;
                }
                FUN_1000a620(param_1,-1,1);
                if (local_d != '\n') goto LAB_1000c821;
              }
              else {
                if (local_d == '\n') {
                  *pcVar11 = '\n';
                  goto LAB_1000c824;
                }
                *pcVar11 = '\r';
                pcVar11 = pcVar11 + 1;
                *(char *)(*piVar1 + 5 + iVar2) = local_d;
              }
            }
            else {
              pcVar10 = pcVar9 + 1;
              *pcVar11 = cVar4;
LAB_1000c824:
              pcVar11 = pcVar11 + 1;
            }
            pcVar9 = pcVar10;
          } while (pcVar10 < local_4);
        }
        local_c = (int)pcVar11 - (int)param_2;
      }
      return local_c;
    }
  }
  _DAT_1000f40c = 9;
  _DAT_1000f410 = 0;
  return -1;
}



/* ==== FUN_1000c890 @ 1000c890 ==== 
 * signature: LPVOID __cdecl FUN_1000c890(LPVOID param_1, uint param_2)
 * body: 1000c890-1000c8fe
 */

LPVOID __cdecl FUN_1000c890(LPVOID param_1,uint param_2)

{
  LPVOID pvVar1;
  int iVar2;
  
  if (param_1 == (LPVOID)0x0) {
    pvVar1 = (LPVOID)FUN_10005490(param_2);
    return pvVar1;
  }
  if (param_2 != 0) {
    do {
      if (param_2 < 0xffffffe1) {
        pvVar1 = HeapReAlloc(DAT_10010464,0,param_1,param_2);
      }
      else {
        pvVar1 = (LPVOID)0x0;
      }
      if (pvVar1 != (LPVOID)0x0) {
        return pvVar1;
      }
      if (DAT_1000fa04 == 0) {
        return (LPVOID)0x0;
      }
      iVar2 = FUN_10004b40(param_2);
    } while (iVar2 != 0);
    return (LPVOID)0x0;
  }
  FUN_10005510(param_1);
  return (LPVOID)0x0;
}



/* ==== __mbschr @ 1000c900 ==== 
 * signature: uchar * __cdecl __mbschr(uchar * _Str, uint _Ch)
 * body: 1000c900-1000c98c
 * note: Library Function - Single Match  __mbschr  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mbschr
   
   Library: Visual Studio 1998 Release */

uchar * __cdecl __mbschr(uchar *_Str,uint _Ch)

{
  byte bVar1;
  uint uVar2;
  uchar *puVar3;
  
  if (DAT_1000f814 == 0) {
    puVar3 = (uchar *)_strchr((char *)_Str,_Ch);
    return puVar3;
  }
  bVar1 = *_Str;
  while (uVar2 = (uint)(ushort)bVar1, bVar1 != 0) {
    if ((*(byte *)((int)&DAT_1000f710 + uVar2 + 1) & 4) == 0) {
      puVar3 = _Str;
      if (uVar2 == _Ch) break;
    }
    else {
      if (_Str[1] == '\0') {
        return (uchar *)0x0;
      }
      puVar3 = _Str + 1;
      if (CONCAT11(bVar1,_Str[1]) == _Ch) {
        return _Str;
      }
    }
    _Str = puVar3 + 1;
    bVar1 = puVar3[1];
  }
  return (uchar *)(-(uint)(uVar2 == _Ch) & (uint)_Str);
}



/* ==== __strdup @ 1000c990 ==== 
 * signature: char * __cdecl __strdup(char * _Src)
 * body: 1000c990-1000c9b5
 * note: Library Function - Single Match  __strdup  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __strdup
   
   Library: Visual Studio 1998 Release */

char * __cdecl __strdup(char *_Src)

{
  size_t sVar1;
  char *_Dest;
  char *pcVar2;
  
  sVar1 = _strlen(_Src);
  _Dest = (char *)FUN_10005490(sVar1 + 1);
  pcVar2 = (char *)0x0;
  if (_Dest != (char *)0x0) {
    pcVar2 = FID_conflict___mbscpy(_Dest,_Src);
  }
  return pcVar2;
}



/* ==== FUN_1000c9c0 @ 1000c9c0 ==== 
 * signature: undefined __cdecl FUN_1000c9c0(LPCVOID param_1)
 * body: 1000c9c0-1000c9d4
 */

void __cdecl FUN_1000c9c0(LPCVOID param_1)

{
  HeapSize(DAT_10010464,0,param_1);
  return;
}



/* ==== FUN_1000c9d5 @ 1000c9d5 ==== 
 * signature: undefined FUN_1000c9d5(void)
 * body: 1000c9d5-1000c9d5
 */

void FUN_1000c9d5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c9d6 @ 1000c9d6 ==== 
 * signature: undefined FUN_1000c9d6(void)
 * body: 1000c9d6-1000c9d6
 */

void FUN_1000c9d6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c9d7 @ 1000c9d7 ==== 
 * signature: undefined FUN_1000c9d7(void)
 * body: 1000c9d7-1000c9d7
 */

void FUN_1000c9d7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c9d8 @ 1000c9d8 ==== 
 * signature: undefined FUN_1000c9d8(void)
 * body: 1000c9d8-1000c9d8
 */

void FUN_1000c9d8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c9d9 @ 1000c9d9 ==== 
 * signature: undefined FUN_1000c9d9(void)
 * body: 1000c9d9-1000c9d9
 */

void FUN_1000c9d9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c9da @ 1000c9da ==== 
 * signature: undefined FUN_1000c9da(void)
 * body: 1000c9da-1000c9da
 */

void FUN_1000c9da(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c9db @ 1000c9db ==== 
 * signature: undefined FUN_1000c9db(void)
 * body: 1000c9db-1000c9db
 */

void FUN_1000c9db(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c9dc @ 1000c9dc ==== 
 * signature: undefined FUN_1000c9dc(void)
 * body: 1000c9dc-1000c9dc
 */

void FUN_1000c9dc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c9dd @ 1000c9dd ==== 
 * signature: undefined FUN_1000c9dd(void)
 * body: 1000c9dd-1000c9dd
 */

void FUN_1000c9dd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c9de @ 1000c9de ==== 
 * signature: undefined FUN_1000c9de(void)
 * body: 1000c9de-1000c9de
 */

void FUN_1000c9de(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c9df @ 1000c9df ==== 
 * signature: undefined FUN_1000c9df(void)
 * body: 1000c9df-1000c9df
 */

void FUN_1000c9df(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c9e0 @ 1000c9e0 ==== 
 * signature: undefined __cdecl FUN_1000c9e0(int * param_1, int * param_2)
 * body: 1000c9e0-1000cc85
 */

void __cdecl FUN_1000c9e0(int *param_1,int *param_2)

{
  uint *puVar1;
  ushort uVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  short sVar7;
  int iVar8;
  ushort local_1a;
  undefined4 local_18;
  short local_14 [4];
  int local_c;
  int local_8;
  int local_4;
  
  local_18._0_1_ = 0;
  local_18._1_1_ = 0;
  local_18._2_2_ = 0;
  local_14[0] = 0;
  local_14[1] = 0;
  local_14[2] = 0;
  local_14[3] = 0;
  uVar2 = (*(ushort *)((int)param_2 + 10) ^ *(ushort *)((int)param_1 + 10)) & 0x8000;
  uVar4 = *(ushort *)((int)param_1 + 10) & 0x7fff;
  uVar5 = *(ushort *)((int)param_2 + 10) & 0x7fff;
  local_1a = uVar4 + uVar5;
  if (((0x7ffe < uVar4) || (0x7ffe < uVar5)) || (0xbffd < local_1a)) {
    param_1[1] = 0;
    *param_1 = 0;
    param_1[2] = (-(uint)(uVar2 == 0) & 0x80000000) - 0x8000;
    return;
  }
  if (local_1a < 0x3fc0) {
    param_1[2] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    return;
  }
  if (((uVar4 == 0) && (local_1a = local_1a + 1, (param_1[2] & 0x7fffffffU) == 0)) &&
     ((param_1[1] == 0 && (*param_1 == 0)))) {
    *(undefined2 *)((int)param_1 + 10) = 0;
    return;
  }
  if (((uVar5 == 0) && (local_1a = local_1a + 1, (param_2[2] & 0x7fffffffU) == 0)) &&
     ((param_2[1] == 0 && (*param_2 == 0)))) {
    param_1[2] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    return;
  }
  local_8 = 0;
  local_c = 0;
  do {
    iVar6 = 8;
    iVar8 = local_c * 2;
    local_4 = 5 - local_c;
    if (0 < 5 - local_c) {
      puVar1 = (uint *)((int)&local_18 + local_8);
      do {
        iVar3 = ___addl(*puVar1,(uint)*(ushort *)(iVar6 + (int)param_2) *
                                (uint)*(ushort *)(iVar8 + (int)param_1),puVar1);
        if (iVar3 != 0) {
          *(short *)((int)local_14 + local_8) = *(short *)((int)local_14 + local_8) + 1;
        }
        iVar8 = iVar8 + 2;
        iVar6 = iVar6 + -2;
        local_4 = local_4 + -1;
      } while (local_4 != 0);
    }
    local_8 = local_8 + 2;
    local_c = local_c + 1;
  } while (local_c < 5);
  local_1a = local_1a + 0xc002;
  if (0 < (short)local_1a) {
    do {
      if ((local_14[3] & 0x8000U) != 0) break;
      ___shl_12(&local_18);
      local_1a = local_1a - 1;
    } while (0 < (short)local_1a);
    if (0 < (short)local_1a) goto LAB_1000cbb3;
  }
  local_1a = local_1a - 1;
  if ((short)local_1a < 0) {
    iVar8 = CONCAT22(local_18._2_2_,CONCAT11(local_18._1_1_,(byte)local_18));
    sVar7 = -local_1a;
    local_1a = 0;
    do {
      if (((byte)local_18 & 1) != 0) {
        iVar8 = iVar8 + 1;
      }
      ___shr_12(&local_18);
      sVar7 = sVar7 + -1;
    } while (sVar7 != 0);
  }
  else {
    iVar8 = CONCAT22(local_18._2_2_,CONCAT11(local_18._1_1_,(byte)local_18));
  }
  if (iVar8 != 0) {
    local_18._0_1_ = (byte)local_18 | 1;
  }
LAB_1000cbb3:
  iVar6 = CONCAT22(local_14[2],local_14[1]);
  iVar8 = CONCAT22(local_14[0],local_18._2_2_);
  if (0x8000 < CONCAT11(local_18._1_1_,(byte)local_18)) {
    if (CONCAT22(local_14[0],local_18._2_2_) == -1) {
      iVar8 = 0;
      if (CONCAT22(local_14[2],local_14[1]) == -1) {
        if (local_14[3] == 0xffff) {
          local_14[3] = 0x8000;
          local_1a = local_1a + 1;
          iVar6 = 0;
          iVar8 = 0;
        }
        else {
          local_14[3] = local_14[3] + 1;
          iVar6 = 0;
          iVar8 = 0;
        }
      }
      else {
        iVar6 = CONCAT22(local_14[2],local_14[1]) + 1;
      }
    }
    else {
      iVar8 = CONCAT22(local_14[0],local_18._2_2_) + 1;
      iVar6 = CONCAT22(local_14[2],local_14[1]);
    }
  }
  local_14[0] = (short)((uint)iVar8 >> 0x10);
  local_18._2_2_ = (undefined2)iVar8;
  local_14[2] = (short)((uint)iVar6 >> 0x10);
  local_14[1] = (short)iVar6;
  if (local_1a < 0x7fff) {
    *(undefined2 *)param_1 = local_18._2_2_;
    *(uint *)((int)param_1 + 2) = CONCAT22(local_14[1],local_14[0]);
    *(uint *)((int)param_1 + 6) = CONCAT22(local_14[3],local_14[2]);
    *(ushort *)((int)param_1 + 10) = local_1a | uVar2;
    return;
  }
  param_1[1] = 0;
  *param_1 = 0;
  param_1[2] = (-(uint)(uVar2 == 0) & 0x80000000) - 0x8000;
  return;
}



/* ==== ___multtenpow12 @ 1000cc90 ==== 
 * signature: undefined __cdecl ___multtenpow12(int * param_1, uint param_2, int param_3)
 * body: 1000cc90-1000cd0a
 * note: Library Function - Single Match  ___multtenpow12  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___multtenpow12
   
   Library: Visual Studio 1998 Release */

void __cdecl ___multtenpow12(int *param_1,uint param_2,int param_3)

{
  ushort *puVar1;
  uint uVar2;
  ushort *puVar3;
  undefined *puVar4;
  uint uVar5;
  ushort local_c;
  undefined4 uStack_a;
  undefined2 uStack_6;
  undefined4 local_4;
  
  puVar4 = &DAT_1000fe60;
  if (param_2 != 0) {
    if ((int)param_2 < 0) {
      param_2 = -param_2;
      puVar4 = &DAT_1000ffc0;
    }
    if (param_3 == 0) {
      *(undefined2 *)param_1 = 0;
    }
    while (param_2 != 0) {
      puVar4 = puVar4 + 0x54;
      uVar5 = (int)param_2 >> 3;
      uVar2 = param_2 & 7;
      param_2 = uVar5;
      if (uVar2 != 0) {
        puVar1 = (ushort *)(puVar4 + uVar2 * 0xc);
        puVar3 = puVar1;
        if (0x7fff < *puVar1) {
          puVar3 = &local_c;
          local_c = (ushort)*(undefined4 *)puVar1;
          uStack_a._0_2_ = (undefined2)((uint)*(undefined4 *)puVar1 >> 0x10);
          uStack_a._2_2_ = (undefined2)*(undefined4 *)(puVar1 + 2);
          uStack_6 = (undefined2)((uint)*(undefined4 *)(puVar1 + 2) >> 0x10);
          local_4 = *(undefined4 *)(puVar1 + 4);
          uStack_a = CONCAT22(uStack_a._2_2_,(undefined2)uStack_a) + -1;
        }
        FUN_1000c9e0(param_1,(int *)puVar3);
      }
    }
  }
  return;
}



/* ==== FUN_1000cd15 @ 1000cd15 ==== 
 * signature: undefined FUN_1000cd15(void)
 * body: 1000cd15-1000cd1f
 */

uint * FUN_1000cd15(uint *param_1,char param_2)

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



/* ==== _strchr @ 1000cd20 ==== 
 * signature: char * __cdecl _strchr(char * _Str, int _Val)
 * body: 1000cd10-1000cd14;1000cd20-1000cddb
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



/* ==== _strlen @ 1000cde0 ==== 
 * signature: size_t __cdecl _strlen(char * _Str)
 * body: 1000cde0-1000ce5a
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
    if (((uint)puVar2 & 3) == 0) goto LAB_1000ce00;
    uVar1 = *puVar2;
    puVar2 = (uint *)((int)puVar2 + 1);
  } while ((char)uVar1 != '\0');
LAB_1000ce33:
  return (size_t)((int)puVar2 + (-1 - (int)_Str));
LAB_1000ce00:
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
  goto LAB_1000ce33;
}



/* ==== KERNEL32.DLL::RtlUnwind @ 1000ce5c ==== 
 * signature: void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
 * body: 1000ce5c-1000ce61
 * thunk to: KERNEL32.DLL::RtlUnwind
 */

void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x1000ce5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}


