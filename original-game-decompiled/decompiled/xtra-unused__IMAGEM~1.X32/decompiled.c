/* Ghidra 12.1.4 generated C-like pseudocode for IMAGEM~1.X32.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_10001000 @ 10001000 ==== 
 * signature: undefined4 __stdcall FUN_10001000(undefined4 param_1)
 * body: 10001000-10001010
 */

undefined4 FUN_10001000(undefined4 param_1)

{
  DAT_1000f034 = param_1;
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
    pcVar3 = (code *)FUN_10003ea0(0);
    FUN_10003ea0(pcVar3);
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
  return (DAT_1000f038 == 0) - 1 & 0x80040003;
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
 * body: 10001170-10001475
 */

int __cdecl FUN_10001170(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_10001020(param_1,(int *)&DAT_1000d320), iVar1 != 0)) {
    if (param_2 == (undefined *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(code *)param_2)(&DAT_1000d320,1,0x18,FUN_100016c0,FUN_100016d0,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_3 != (undefined *)0x0) {
      iVar1 = (*(code *)param_3)(&DAT_1000d320,1,&DAT_1000d0a0,1,FUN_10001800,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_1000d320,1,&DAT_1000d0b0,1,FUN_10001e60,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_1000d320,1,&DAT_1000d190,1,FUN_100023e0,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_1000d320,1,&DAT_1000d1a0,1,FUN_100028f0,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
  }
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_10001020(param_1,(int *)&DAT_1000d330), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_1000d330,1,0x18,FUN_100016e0,FUN_100016f0,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_3 != (undefined *)0x0) {
      iVar1 = (*(code *)param_3)(&DAT_1000d330,1,&DAT_1000d0b0,1,FUN_10001fc0,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_1000d330,1,&DAT_1000d190,1,FUN_10002530,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_1000d330,1,&DAT_1000d1a0,1,FUN_100028f0,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
  }
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_10001020(param_1,(int *)&DAT_1000d340), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_1000d340,1,0x18,FUN_10001700,FUN_10001710,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_3 != (undefined *)0x0) {
      iVar1 = (*(code *)param_3)(&DAT_1000d340,1,&DAT_1000d0b0,1,FUN_10002120,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_1000d340,1,&DAT_1000d190,1,FUN_10002680,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_1000d340,1,&DAT_1000d1a0,1,FUN_100028f0,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
  }
  iVar1 = 0;
  if ((param_1 == (int *)0x0) || (iVar2 = FUN_10001020(param_1,(int *)&DAT_1000d350), iVar2 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_1000d350,1,0x18,FUN_10001720,FUN_10001730,param_4);
    }
    if ((((iVar1 == 0) && (param_3 != (undefined *)0x0)) &&
        (iVar1 = (*(code *)param_3)(&DAT_1000d350,1,&DAT_1000d0b0,1,FUN_10002280,param_4),
        iVar1 == 0)) &&
       (iVar1 = (*(code *)param_3)(&DAT_1000d350,1,&DAT_1000d190,1,FUN_100027d0,param_4), iVar1 == 0
       )) {
      iVar1 = (*(code *)param_3)(&DAT_1000d350,1,&DAT_1000d1a0,1,FUN_100028f0,param_4);
    }
  }
  return iVar1;
}



/* ==== FUN_10001480 @ 10001480 ==== 
 * signature: undefined4 __stdcall FUN_10001480(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 10001480-100014ab
 */

undefined4
FUN_10001480(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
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



/* ==== DllGetInterface @ 100014b0 ==== 
 * signature: undefined4 __stdcall DllGetInterface(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4)
 * body: 100014b0-10001501
 */

undefined4 DllGetInterface(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_8;
  code *local_4;
  
                    /* 0x14b0  5  DllGetInterface */
  local_8 = param_3;
  local_4 = (code *)0x0;
  FUN_10001170(param_2,(undefined *)0x0,FUN_10001480,&local_8);
  if (local_4 != (code *)0x0) {
    uVar1 = (*local_4)(param_1,param_4);
    return uVar1;
  }
  return 0x80040004;
}



/* ==== FUN_10001510 @ 10001510 ==== 
 * signature: undefined4 __stdcall FUN_10001510(undefined4 * param_1, undefined4 param_2)
 * body: 10001510-10001577
 */

undefined4 FUN_10001510(undefined4 *param_1,undefined4 param_2)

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



/* ==== FUN_10001580 @ 10001580 ==== 
 * signature: undefined4 __stdcall FUN_10001580(undefined4 * param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5, int * param_6)
 * body: 10001580-100015e6
 */

undefined4
FUN_10001580(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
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



/* ==== DllGetClassInfo @ 100015f0 ==== 
 * signature: undefined4 __stdcall DllGetClassInfo(int * param_1)
 * body: 100015f0-100016b3
 */

undefined4 DllGetClassInfo(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_retaddr;
  undefined4 local_8;
  undefined4 local_4;
  
                    /* 0x15f0  3  DllGetClassInfo */
  local_8 = 0;
  local_4 = 0;
  FUN_10001170((int *)0x0,FUN_10001510,FUN_10001580,&local_8);
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0xc))(param_1);
  *unaff_retaddr = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    return 0x80040002;
  }
  FUN_10001170((int *)0x0,FUN_10001510,FUN_10001580,&stack0xfffffff0);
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



/* ==== FUN_100016c0 @ 100016c0 ==== 
 * signature: undefined4 __stdcall FUN_100016c0(void)
 * body: 100016c0-100016c4
 */

undefined4 FUN_100016c0(void)

{
  return 0;
}



/* ==== FUN_100016d0 @ 100016d0 ==== 
 * signature: undefined __stdcall FUN_100016d0(void)
 * body: 100016d0-100016d2
 */

void FUN_100016d0(void)

{
  return;
}



/* ==== FUN_100016d3 @ 100016d3 ==== 
 * signature: undefined FUN_100016d3(void)
 * body: 100016d3-100016d3
 */

void FUN_100016d3(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100016d4 @ 100016d4 ==== 
 * signature: undefined FUN_100016d4(void)
 * body: 100016d4-100016d4
 */

void FUN_100016d4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100016d5 @ 100016d5 ==== 
 * signature: undefined FUN_100016d5(void)
 * body: 100016d5-100016d5
 */

void FUN_100016d5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100016d6 @ 100016d6 ==== 
 * signature: undefined FUN_100016d6(void)
 * body: 100016d6-100016d6
 */

void FUN_100016d6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100016d7 @ 100016d7 ==== 
 * signature: undefined FUN_100016d7(void)
 * body: 100016d7-100016d7
 */

void FUN_100016d7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100016d8 @ 100016d8 ==== 
 * signature: undefined FUN_100016d8(void)
 * body: 100016d8-100016d8
 */

void FUN_100016d8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100016d9 @ 100016d9 ==== 
 * signature: undefined FUN_100016d9(void)
 * body: 100016d9-100016d9
 */

void FUN_100016d9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100016da @ 100016da ==== 
 * signature: undefined FUN_100016da(void)
 * body: 100016da-100016da
 */

void FUN_100016da(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100016db @ 100016db ==== 
 * signature: undefined FUN_100016db(void)
 * body: 100016db-100016db
 */

void FUN_100016db(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100016dc @ 100016dc ==== 
 * signature: undefined FUN_100016dc(void)
 * body: 100016dc-100016dc
 */

void FUN_100016dc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100016dd @ 100016dd ==== 
 * signature: undefined FUN_100016dd(void)
 * body: 100016dd-100016dd
 */

void FUN_100016dd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100016de @ 100016de ==== 
 * signature: undefined FUN_100016de(void)
 * body: 100016de-100016de
 */

void FUN_100016de(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100016df @ 100016df ==== 
 * signature: undefined FUN_100016df(void)
 * body: 100016df-100016df
 */

void FUN_100016df(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100016e0 @ 100016e0 ==== 
 * signature: undefined4 __stdcall FUN_100016e0(void)
 * body: 100016e0-100016e4
 */

undefined4 FUN_100016e0(void)

{
  return 0;
}



/* ==== FUN_100016f0 @ 100016f0 ==== 
 * signature: undefined __stdcall FUN_100016f0(void)
 * body: 100016f0-100016f2
 */

void FUN_100016f0(void)

{
  return;
}



/* ==== FUN_100016f3 @ 100016f3 ==== 
 * signature: undefined FUN_100016f3(void)
 * body: 100016f3-100016f3
 */

void FUN_100016f3(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100016f4 @ 100016f4 ==== 
 * signature: undefined FUN_100016f4(void)
 * body: 100016f4-100016f4
 */

void FUN_100016f4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100016f5 @ 100016f5 ==== 
 * signature: undefined FUN_100016f5(void)
 * body: 100016f5-100016f5
 */

void FUN_100016f5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100016f6 @ 100016f6 ==== 
 * signature: undefined FUN_100016f6(void)
 * body: 100016f6-100016f6
 */

void FUN_100016f6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100016f7 @ 100016f7 ==== 
 * signature: undefined FUN_100016f7(void)
 * body: 100016f7-100016f7
 */

void FUN_100016f7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100016f8 @ 100016f8 ==== 
 * signature: undefined FUN_100016f8(void)
 * body: 100016f8-100016f8
 */

void FUN_100016f8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100016f9 @ 100016f9 ==== 
 * signature: undefined FUN_100016f9(void)
 * body: 100016f9-100016f9
 */

void FUN_100016f9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100016fa @ 100016fa ==== 
 * signature: undefined FUN_100016fa(void)
 * body: 100016fa-100016fa
 */

void FUN_100016fa(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100016fb @ 100016fb ==== 
 * signature: undefined FUN_100016fb(void)
 * body: 100016fb-100016fb
 */

void FUN_100016fb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100016fc @ 100016fc ==== 
 * signature: undefined FUN_100016fc(void)
 * body: 100016fc-100016fc
 */

void FUN_100016fc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100016fd @ 100016fd ==== 
 * signature: undefined FUN_100016fd(void)
 * body: 100016fd-100016fd
 */

void FUN_100016fd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100016fe @ 100016fe ==== 
 * signature: undefined FUN_100016fe(void)
 * body: 100016fe-100016fe
 */

void FUN_100016fe(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100016ff @ 100016ff ==== 
 * signature: undefined FUN_100016ff(void)
 * body: 100016ff-100016ff
 */

void FUN_100016ff(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001700 @ 10001700 ==== 
 * signature: undefined4 __stdcall FUN_10001700(void)
 * body: 10001700-10001704
 */

undefined4 FUN_10001700(void)

{
  return 0;
}



/* ==== FUN_10001710 @ 10001710 ==== 
 * signature: undefined __stdcall FUN_10001710(void)
 * body: 10001710-10001712
 */

void FUN_10001710(void)

{
  return;
}



/* ==== FUN_10001713 @ 10001713 ==== 
 * signature: undefined FUN_10001713(void)
 * body: 10001713-10001713
 */

void FUN_10001713(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001714 @ 10001714 ==== 
 * signature: undefined FUN_10001714(void)
 * body: 10001714-10001714
 */

void FUN_10001714(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001715 @ 10001715 ==== 
 * signature: undefined FUN_10001715(void)
 * body: 10001715-10001715
 */

void FUN_10001715(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001716 @ 10001716 ==== 
 * signature: undefined FUN_10001716(void)
 * body: 10001716-10001716
 */

void FUN_10001716(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001717 @ 10001717 ==== 
 * signature: undefined FUN_10001717(void)
 * body: 10001717-10001717
 */

void FUN_10001717(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001718 @ 10001718 ==== 
 * signature: undefined FUN_10001718(void)
 * body: 10001718-10001718
 */

void FUN_10001718(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001719 @ 10001719 ==== 
 * signature: undefined FUN_10001719(void)
 * body: 10001719-10001719
 */

void FUN_10001719(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000171a @ 1000171a ==== 
 * signature: undefined FUN_1000171a(void)
 * body: 1000171a-1000171a
 */

void FUN_1000171a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000171b @ 1000171b ==== 
 * signature: undefined FUN_1000171b(void)
 * body: 1000171b-1000171b
 */

void FUN_1000171b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000171c @ 1000171c ==== 
 * signature: undefined FUN_1000171c(void)
 * body: 1000171c-1000171c
 */

void FUN_1000171c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000171d @ 1000171d ==== 
 * signature: undefined FUN_1000171d(void)
 * body: 1000171d-1000171d
 */

void FUN_1000171d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000171e @ 1000171e ==== 
 * signature: undefined FUN_1000171e(void)
 * body: 1000171e-1000171e
 */

void FUN_1000171e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000171f @ 1000171f ==== 
 * signature: undefined FUN_1000171f(void)
 * body: 1000171f-1000171f
 */

void FUN_1000171f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001720 @ 10001720 ==== 
 * signature: undefined4 __stdcall FUN_10001720(void)
 * body: 10001720-10001724
 */

undefined4 FUN_10001720(void)

{
  return 0;
}



/* ==== FUN_10001730 @ 10001730 ==== 
 * signature: undefined __stdcall FUN_10001730(void)
 * body: 10001730-10001732
 */

void FUN_10001730(void)

{
  return;
}



/* ==== FUN_10001733 @ 10001733 ==== 
 * signature: undefined FUN_10001733(void)
 * body: 10001733-10001733
 */

void FUN_10001733(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001734 @ 10001734 ==== 
 * signature: undefined FUN_10001734(void)
 * body: 10001734-10001734
 */

void FUN_10001734(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001735 @ 10001735 ==== 
 * signature: undefined FUN_10001735(void)
 * body: 10001735-10001735
 */

void FUN_10001735(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001736 @ 10001736 ==== 
 * signature: undefined FUN_10001736(void)
 * body: 10001736-10001736
 */

void FUN_10001736(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001737 @ 10001737 ==== 
 * signature: undefined FUN_10001737(void)
 * body: 10001737-10001737
 */

void FUN_10001737(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001738 @ 10001738 ==== 
 * signature: undefined FUN_10001738(void)
 * body: 10001738-10001738
 */

void FUN_10001738(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001739 @ 10001739 ==== 
 * signature: undefined FUN_10001739(void)
 * body: 10001739-10001739
 */

void FUN_10001739(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000173a @ 1000173a ==== 
 * signature: undefined FUN_1000173a(void)
 * body: 1000173a-1000173a
 */

void FUN_1000173a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000173b @ 1000173b ==== 
 * signature: undefined FUN_1000173b(void)
 * body: 1000173b-1000173b
 */

void FUN_1000173b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000173c @ 1000173c ==== 
 * signature: undefined FUN_1000173c(void)
 * body: 1000173c-1000173c
 */

void FUN_1000173c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000173d @ 1000173d ==== 
 * signature: undefined FUN_1000173d(void)
 * body: 1000173d-1000173d
 */

void FUN_1000173d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000173e @ 1000173e ==== 
 * signature: undefined FUN_1000173e(void)
 * body: 1000173e-1000173e
 */

void FUN_1000173e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000173f @ 1000173f ==== 
 * signature: undefined FUN_1000173f(void)
 * body: 1000173f-1000173f
 */

void FUN_1000173f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001740 @ 10001740 ==== 
 * signature: undefined4 * __thiscall FUN_10001740(void * this, undefined4 * param_1)
 * body: 10001740-10001754
 */

undefined4 * __thiscall FUN_10001740(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_1000d360;
  *param_1 = 0;
  return this;
}



/* ==== FUN_10001760 @ 10001760 ==== 
 * signature: undefined __fastcall FUN_10001760(undefined4 * param_1)
 * body: 10001760-10001766
 */

void __fastcall FUN_10001760(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1000d360;
  return;
}



/* ==== FUN_10001770 @ 10001770 ==== 
 * signature: undefined __stdcall FUN_10001770(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001770-10001788
 */

void FUN_10001770(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10001790 @ 10001790 ==== 
 * signature: undefined __stdcall FUN_10001790(int param_1)
 * body: 10001790-100017a8
 */

void FUN_10001790(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_100017b0 @ 100017b0 ==== 
 * signature: int __stdcall FUN_100017b0(undefined4 * param_1)
 * body: 100017b0-100017f4
 */

int FUN_100017b0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10001760(param_1);
    }
    FUN_100010b0(param_1,(int *)piVar1[3]);
    DAT_1000f038 = DAT_1000f038 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10001800 @ 10001800 ==== 
 * signature: int __stdcall FUN_10001800(int * param_1, undefined4 * param_2)
 * body: 10001800-10001884
 */

int FUN_10001800(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_10001060(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_1000f038 = DAT_1000f038 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_10001740(this,&local_4);
      goto LAB_10001855;
    }
  }
  piVar2 = (int *)0x0;
LAB_10001855:
  if (piVar2 == (int *)0x0) {
    local_4 = -0x7ffbfffe;
  }
  else if (local_4 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_4;
}



/* ==== FUN_10001890 @ 10001890 ==== 
 * signature: int __stdcall FUN_10001890(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 10001890-10001d90
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_10001890(undefined4 param_1,int *param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  char **ppcStack_2dc;
  undefined4 uStack_2d8;
  char ***pppcStack_2d4;
  undefined4 uStack_2d0;
  char *pcStack_2cc;
  int *piStack_2c8;
  undefined4 uStack_2c4;
  undefined *puStack_2c0;
  undefined *puStack_2bc;
  char **ppcStack_2b8;
  char **ppcStack_2b4;
  undefined4 uStack_2b0;
  char ***pppcStack_2ac;
  undefined4 uStack_2a8;
  char *pcStack_2a4;
  int *piStack_2a0;
  undefined4 uStack_29c;
  undefined *puStack_298;
  undefined *puStack_294;
  char **ppcStack_290;
  char **ppcStack_28c;
  undefined4 uStack_288;
  int **ppiStack_284;
  undefined4 uStack_280;
  char *pcStack_27c;
  int *piStack_278;
  undefined4 uStack_274;
  undefined *puStack_270;
  undefined *puStack_26c;
  char **ppcStack_268;
  int *piStack_264;
  undefined4 uStack_260;
  char *pcStack_25c;
  undefined4 uStack_258;
  char *pcStack_254;
  int *piStack_250;
  undefined4 uStack_24c;
  undefined *puStack_248;
  undefined4 uStack_244;
  int *piStack_240;
  int *piStack_23c;
  undefined4 uStack_238;
  undefined *puStack_234;
  undefined4 uStack_230;
  int *piStack_22c;
  int *piStack_228;
  undefined4 uStack_224;
  undefined *puStack_220;
  undefined4 uStack_21c;
  int *piStack_218;
  int *piStack_214;
  undefined4 uStack_210;
  char *pcStack_20c;
  undefined4 uStack_208;
  int *piStack_204;
  char **ppcStack_200;
  undefined4 uStack_1fc;
  undefined *puStack_1f8;
  undefined4 uStack_1f4;
  int *piStack_1f0;
  int *piStack_1ec;
  undefined4 uStack_1e8;
  undefined *puStack_1e4;
  undefined *puStack_1e0;
  char **ppcStack_1dc;
  int *piStack_1d8;
  undefined4 uStack_1d4;
  char *pcStack_1d0;
  undefined4 uStack_1cc;
  char *pcStack_1c8;
  int *piStack_1c4;
  undefined4 uStack_1c0;
  undefined *puStack_1bc;
  undefined4 uStack_1b8;
  int *piStack_1b4;
  int *piStack_1b0;
  undefined4 uStack_1ac;
  undefined *puStack_1a8;
  undefined4 uStack_1a4;
  int *piStack_1a0;
  int *piStack_19c;
  undefined4 uStack_198;
  undefined *puStack_194;
  undefined4 uStack_190;
  int *piStack_18c;
  int *piStack_188;
  undefined4 uStack_184;
  char *pcStack_180;
  undefined4 uStack_17c;
  int *piStack_178;
  char **ppcStack_174;
  undefined4 uStack_170;
  undefined *puStack_16c;
  undefined4 uStack_168;
  int *piStack_164;
  int *piStack_160;
  undefined4 uStack_15c;
  undefined *puStack_158;
  undefined *puStack_154;
  char **ppcStack_150;
  int *piStack_14c;
  undefined4 uStack_148;
  char *pcStack_144;
  undefined4 uStack_140;
  char *pcStack_13c;
  int *piStack_138;
  undefined4 uStack_134;
  undefined *puStack_130;
  undefined4 uStack_12c;
  int *piStack_128;
  int *piStack_124;
  undefined4 uStack_120;
  undefined *puStack_11c;
  undefined4 uStack_118;
  int *piStack_114;
  int *piStack_110;
  undefined4 uStack_10c;
  undefined *puStack_108;
  undefined4 uStack_104;
  int *piStack_100;
  int *piStack_fc;
  undefined4 uStack_f8;
  char *pcStack_f4;
  undefined4 uStack_f0;
  int *piStack_ec;
  char **ppcStack_e8;
  undefined4 uStack_e4;
  undefined *puStack_e0;
  undefined4 uStack_dc;
  int *piStack_d8;
  int *piStack_d4;
  undefined4 uStack_d0;
  undefined *puStack_cc;
  undefined *puStack_c8;
  char **ppcStack_c4;
  int *piStack_c0;
  undefined4 uStack_bc;
  char *pcStack_b8;
  undefined4 uStack_b4;
  char *pcStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  undefined *puStack_a4;
  undefined4 uStack_a0;
  int *piStack_9c;
  int *piStack_98;
  undefined4 uStack_94;
  undefined *puStack_90;
  undefined4 uStack_8c;
  int *piStack_88;
  int *piStack_84;
  undefined4 uStack_80;
  undefined *puStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  int *piStack_70;
  undefined4 uStack_6c;
  char *pcStack_68;
  undefined4 uStack_64;
  int *piStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  undefined *puStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  int *piStack_48;
  undefined4 uStack_44;
  undefined *puStack_40;
  undefined *puStack_3c;
  int *piStack_38;
  int local_24 [9];
  
  piStack_38 = local_24;
  puStack_3c = &DAT_1000d190;
  puStack_40 = &DAT_1000d320;
  pcVar1 = *(code **)(*param_2 + 0x1c);
  uStack_44 = param_3;
  piStack_48 = param_2;
  piStack_4c = (int *)0x100018b9;
  iVar2 = (*pcVar1)();
  if (iVar2 == 0) {
    piStack_4c = (int *)&DAT_1000f110;
    uStack_50 = 0;
    puStack_54 = &DAT_1000f118;
    uStack_58 = 9;
    piStack_5c = piStack_38;
    piStack_60 = (int *)0x100018d9;
    iVar2 = (**(code **)(*piStack_38 + 0x18))();
    if (iVar2 == 0) {
      piStack_60 = (int *)s_Format_1000f0f4;
      uStack_64 = 0;
      pcStack_68 = s_kMoaCfFormat_WMF_1000f0fc;
      uStack_6c = 9;
      piStack_70 = piStack_4c;
      piStack_74 = (int *)0x100018f9;
      iVar2 = (**(code **)(*piStack_4c + 0x18))();
      if (iVar2 == 0) {
        piStack_74 = (int *)s_FileCreator_1000f0e0;
        uStack_78 = 0;
        puStack_7c = &DAT_1000f0ec;
        uStack_80 = 9;
        piStack_84 = piStack_60;
        piStack_88 = (int *)0x10001919;
        iVar2 = (**(code **)(*piStack_60 + 0x18))();
        if (iVar2 == 0) {
          piStack_88 = (int *)s_FileTypes_1000f0d4;
          uStack_8c = 0;
          puStack_90 = &DAT_1000f0ec;
          uStack_94 = 9;
          piStack_98 = piStack_74;
          piStack_9c = (int *)0x10001939;
          iVar2 = (**(code **)(*piStack_74 + 0x18))();
          if (iVar2 == 0) {
            piStack_9c = (int *)s_MacScrapTypes_1000f0c4;
            uStack_a0 = 0;
            puStack_a4 = &DAT_1000f0ec;
            uStack_a8 = 9;
            piStack_ac = piStack_88;
            pcStack_b0 = (char *)0x10001959;
            iVar2 = (**(code **)(*piStack_88 + 0x18))();
            if (iVar2 == 0) {
              pcStack_b0 = s_FileExts_1000f0b0;
              uStack_b4 = 0;
              pcStack_b8 = s___wmf_1000f0bc;
              uStack_bc = 9;
              piStack_c0 = piStack_9c;
              ppcStack_c4 = (char **)0x10001979;
              iVar2 = (**(code **)(*piStack_9c + 0x18))();
              if (iVar2 == 0) {
                ppcStack_c4 = &pcStack_b0;
                puStack_c8 = &DAT_1000d190;
                puStack_cc = &DAT_1000d330;
                uStack_d0 = param_3;
                piStack_d4 = param_2;
                piStack_d8 = (int *)0x10001994;
                iVar2 = (*pcVar1)();
                if (iVar2 == 0) {
                  piStack_d8 = (int *)&DAT_1000f110;
                  uStack_dc = 0;
                  puStack_e0 = &DAT_1000f0ac;
                  uStack_e4 = 9;
                  ppcStack_e8 = ppcStack_c4;
                  piStack_ec = (int *)0x100019b4;
                  iVar2 = (**(code **)(*ppcStack_c4 + 0x18))();
                  if (iVar2 == 0) {
                    piStack_ec = (int *)s_Format_1000f0f4;
                    uStack_f0 = 0;
                    pcStack_f4 = s_kMoaCfFormat_PCD_1000f098;
                    uStack_f8 = 9;
                    piStack_fc = piStack_d8;
                    piStack_100 = (int *)0x100019d4;
                    iVar2 = (**(code **)(*piStack_d8 + 0x18))();
                    if (iVar2 == 0) {
                      piStack_100 = (int *)s_FileCreator_1000f0e0;
                      uStack_104 = 0;
                      puStack_108 = &DAT_1000f0ec;
                      uStack_10c = 9;
                      piStack_110 = piStack_ec;
                      piStack_114 = (int *)0x100019f4;
                      iVar2 = (**(code **)(*piStack_ec + 0x18))();
                      if (iVar2 == 0) {
                        piStack_114 = (int *)s_FileTypes_1000f0d4;
                        uStack_118 = 0;
                        puStack_11c = &DAT_1000f0ec;
                        uStack_120 = 9;
                        piStack_124 = piStack_100;
                        piStack_128 = (int *)0x10001a14;
                        iVar2 = (**(code **)(*piStack_100 + 0x18))();
                        if (iVar2 == 0) {
                          piStack_128 = (int *)s_MacScrapTypes_1000f0c4;
                          uStack_12c = 0;
                          puStack_130 = &DAT_1000f0ec;
                          uStack_134 = 9;
                          piStack_138 = piStack_114;
                          pcStack_13c = (char *)0x10001a34;
                          iVar2 = (**(code **)(*piStack_114 + 0x18))();
                          if (iVar2 == 0) {
                            pcStack_13c = s_FileExts_1000f0b0;
                            uStack_140 = 0;
                            pcStack_144 = s___pcd_1000f090;
                            uStack_148 = 9;
                            piStack_14c = piStack_128;
                            ppcStack_150 = (char **)0x10001a54;
                            iVar2 = (**(code **)(*piStack_128 + 0x18))();
                            if (iVar2 == 0) {
                              ppcStack_150 = &pcStack_13c;
                              puStack_154 = &DAT_1000d190;
                              puStack_158 = &DAT_1000d340;
                              uStack_15c = param_3;
                              piStack_160 = param_2;
                              piStack_164 = (int *)0x10001a6f;
                              iVar2 = (*pcVar1)();
                              if (iVar2 == 0) {
                                piStack_164 = (int *)&DAT_1000f110;
                                uStack_168 = 0;
                                puStack_16c = &DAT_1000f08c;
                                uStack_170 = 9;
                                ppcStack_174 = ppcStack_150;
                                piStack_178 = (int *)0x10001a8f;
                                iVar2 = (**(code **)(*ppcStack_150 + 0x18))();
                                if (iVar2 == 0) {
                                  piStack_178 = (int *)s_Format_1000f0f4;
                                  uStack_17c = 0;
                                  pcStack_180 = s_kMoaCfFormat_PCX_1000f078;
                                  uStack_184 = 9;
                                  piStack_188 = piStack_164;
                                  piStack_18c = (int *)0x10001aaf;
                                  iVar2 = (**(code **)(*piStack_164 + 0x18))();
                                  if (iVar2 == 0) {
                                    piStack_18c = (int *)s_FileCreator_1000f0e0;
                                    uStack_190 = 0;
                                    puStack_194 = &DAT_1000f0ec;
                                    uStack_198 = 9;
                                    piStack_19c = piStack_178;
                                    piStack_1a0 = (int *)0x10001acf;
                                    iVar2 = (**(code **)(*piStack_178 + 0x18))();
                                    if (iVar2 == 0) {
                                      piStack_1a0 = (int *)s_FileTypes_1000f0d4;
                                      uStack_1a4 = 0;
                                      puStack_1a8 = &DAT_1000f0ec;
                                      uStack_1ac = 9;
                                      piStack_1b0 = piStack_18c;
                                      piStack_1b4 = (int *)0x10001aef;
                                      iVar2 = (**(code **)(*piStack_18c + 0x18))();
                                      if (iVar2 == 0) {
                                        piStack_1b4 = (int *)s_MacScrapTypes_1000f0c4;
                                        uStack_1b8 = 0;
                                        puStack_1bc = &DAT_1000f0ec;
                                        uStack_1c0 = 9;
                                        piStack_1c4 = piStack_1a0;
                                        pcStack_1c8 = (char *)0x10001b0f;
                                        iVar2 = (**(code **)(*piStack_1a0 + 0x18))();
                                        if (iVar2 == 0) {
                                          pcStack_1c8 = s_FileExts_1000f0b0;
                                          uStack_1cc = 0;
                                          pcStack_1d0 = s___pcx_1000f070;
                                          uStack_1d4 = 9;
                                          piStack_1d8 = piStack_1b4;
                                          ppcStack_1dc = (char **)0x10001b2f;
                                          iVar2 = (**(code **)(*piStack_1b4 + 0x18))();
                                          if (iVar2 == 0) {
                                            ppcStack_1dc = &pcStack_1c8;
                                            puStack_1e0 = &DAT_1000d190;
                                            puStack_1e4 = &DAT_1000d350;
                                            uStack_1e8 = param_3;
                                            piStack_1ec = param_2;
                                            piStack_1f0 = (int *)0x10001b4a;
                                            iVar2 = (*pcVar1)();
                                            if (iVar2 == 0) {
                                              piStack_1f0 = (int *)&DAT_1000f110;
                                              uStack_1f4 = 0;
                                              puStack_1f8 = &DAT_1000f06c;
                                              uStack_1fc = 9;
                                              ppcStack_200 = ppcStack_1dc;
                                              piStack_204 = (int *)0x10001b6a;
                                              iVar2 = (**(code **)(*ppcStack_1dc + 0x18))();
                                              if (iVar2 == 0) {
                                                piStack_204 = (int *)s_Format_1000f0f4;
                                                uStack_208 = 0;
                                                pcStack_20c = s_kMoaCfFormat_EPS_1000f058;
                                                uStack_210 = 9;
                                                piStack_214 = piStack_1f0;
                                                piStack_218 = (int *)0x10001b8a;
                                                iVar2 = (**(code **)(*piStack_1f0 + 0x18))();
                                                if (iVar2 == 0) {
                                                  piStack_218 = (int *)s_FileCreator_1000f0e0;
                                                  uStack_21c = 0;
                                                  puStack_220 = &DAT_1000f0ec;
                                                  uStack_224 = 9;
                                                  piStack_228 = piStack_204;
                                                  piStack_22c = (int *)0x10001baa;
                                                  iVar2 = (**(code **)(*piStack_204 + 0x18))();
                                                  if (iVar2 == 0) {
                                                    piStack_22c = (int *)s_FileTypes_1000f0d4;
                                                    uStack_230 = 0;
                                                    puStack_234 = &DAT_1000f0ec;
                                                    uStack_238 = 9;
                                                    piStack_23c = piStack_218;
                                                    piStack_240 = (int *)0x10001bca;
                                                    iVar2 = (**(code **)(*piStack_218 + 0x18))();
                                                    if (iVar2 == 0) {
                                                      piStack_240 = (int *)s_MacScrapTypes_1000f0c4;
                                                      uStack_244 = 0;
                                                      puStack_248 = &DAT_1000f0ec;
                                                      uStack_24c = 9;
                                                      piStack_250 = piStack_22c;
                                                      pcStack_254 = (char *)0x10001bea;
                                                      iVar2 = (**(code **)(*piStack_22c + 0x18))();
                                                      if (iVar2 == 0) {
                                                        pcStack_254 = s_FileExts_1000f0b0;
                                                        uStack_258 = 0;
                                                        pcStack_25c = s___eps_1000f050;
                                                        uStack_260 = 9;
                                                        piStack_264 = piStack_240;
                                                        ppcStack_268 = (char **)0x10001c0a;
                                                        iVar2 = (**(code **)(*piStack_240 + 0x18))()
                                                        ;
                                                        if (iVar2 == 0) {
                                                          ppcStack_268 = &pcStack_254;
                                                          puStack_26c = &DAT_1000d1a0;
                                                          puStack_270 = &DAT_1000d320;
                                                          uStack_274 = param_3;
                                                          piStack_278 = param_2;
                                                          pcStack_27c = (char *)0x10001c25;
                                                          iVar2 = (*pcVar1)();
                                                          if (iVar2 == 0) {
                                                            piStack_264 = (int *)0xbcc00e6a;
                                                            pcStack_27c = 
                                                  s_UnderstoodReceptors_1000f03c;
                                                  uStack_260 = 0x11cfb303;
                                                  uStack_280 = 0x10;
                                                  pcStack_25c = (char *)0x83294;
                                                  uStack_258 = 0xc30d1607;
                                                  ppiStack_284 = &piStack_264;
                                                  uStack_288 = 8;
                                                  ppcStack_28c = ppcStack_268;
                                                  ppcStack_290 = (char **)0x10001c68;
                                                  iVar2 = (**(code **)(*ppcStack_268 + 0x18))();
                                                  if (iVar2 == 0) {
                                                    ppcStack_290 = &pcStack_27c;
                                                    puStack_294 = &DAT_1000d1a0;
                                                    puStack_298 = &DAT_1000d330;
                                                    uStack_29c = param_3;
                                                    piStack_2a0 = param_2;
                                                    pcStack_2a4 = (char *)0x10001c83;
                                                    iVar2 = (*pcVar1)();
                                                    if (iVar2 == 0) {
                                                      ppcStack_28c = (char **)0xbcc00e6a;
                                                      pcStack_2a4 = s_UnderstoodReceptors_1000f03c;
                                                      uStack_288 = 0x11cfb303;
                                                      uStack_2a8 = 0x10;
                                                      ppiStack_284 = (int **)0x83294;
                                                      uStack_280 = 0xc30d1607;
                                                      pppcStack_2ac = &ppcStack_28c;
                                                      uStack_2b0 = 8;
                                                      ppcStack_2b4 = ppcStack_290;
                                                      ppcStack_2b8 = (char **)0x10001cc6;
                                                      iVar2 = (**(code **)(*ppcStack_290 + 0x18))();
                                                      if (iVar2 == 0) {
                                                        ppcStack_2b8 = &pcStack_2a4;
                                                        puStack_2bc = &DAT_1000d1a0;
                                                        puStack_2c0 = &DAT_1000d340;
                                                        uStack_2c4 = param_3;
                                                        piStack_2c8 = param_2;
                                                        pcStack_2cc = (char *)0x10001ce1;
                                                        iVar2 = (*pcVar1)();
                                                        if (iVar2 == 0) {
                                                          ppcStack_2b4 = (char **)0xbcc00e6a;
                                                          pcStack_2cc = 
                                                  s_UnderstoodReceptors_1000f03c;
                                                  uStack_2b0 = 0x11cfb303;
                                                  uStack_2d0 = 0x10;
                                                  pppcStack_2ac = (char ***)0x83294;
                                                  uStack_2a8 = 0xc30d1607;
                                                  pppcStack_2d4 = &ppcStack_2b4;
                                                  uStack_2d8 = 8;
                                                  ppcStack_2dc = ppcStack_2b8;
                                                  iVar2 = (**(code **)(*ppcStack_2b8 + 0x18))();
                                                  if (iVar2 == 0) {
                                                    iVar2 = (*pcVar1)(param_2,param_3,&DAT_1000d350,
                                                                      &DAT_1000d1a0);
                                                    if (iVar2 == 0) {
                                                      ppcStack_2dc = (char **)0xbcc00e6a;
                                                      uStack_2d8 = 0x11cfb303;
                                                      pppcStack_2d4 = (char ***)0x83294;
                                                      uStack_2d0 = 0xc30d1607;
                                                      iVar2 = (**(code **)(pcStack_2cc + 0x18))
                                                                        (&pcStack_2cc,8,
                                                                         &ppcStack_2dc,0x10,
                                                                                                                                                  
                                                  s_UnderstoodReceptors_1000f03c);
                                                  if (iVar2 == 0) {
                                                    return 0;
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
    }
  }
  return iVar2;
}



/* ==== FUN_10001da0 @ 10001da0 ==== 
 * signature: undefined4 * __thiscall FUN_10001da0(void * this, undefined4 * param_1)
 * body: 10001da0-10001db4
 */

undefined4 * __thiscall FUN_10001da0(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_1000d370;
  *param_1 = 0;
  return this;
}



/* ==== FUN_10001dc0 @ 10001dc0 ==== 
 * signature: undefined __fastcall FUN_10001dc0(undefined4 * param_1)
 * body: 10001dc0-10001dc6
 */

void __fastcall FUN_10001dc0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1000d370;
  return;
}



/* ==== FUN_10001dd0 @ 10001dd0 ==== 
 * signature: undefined __stdcall FUN_10001dd0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001dd0-10001de8
 */

void FUN_10001dd0(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10001df0 @ 10001df0 ==== 
 * signature: undefined __stdcall FUN_10001df0(int param_1)
 * body: 10001df0-10001e08
 */

void FUN_10001df0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10001e10 @ 10001e10 ==== 
 * signature: int __stdcall FUN_10001e10(undefined4 * param_1)
 * body: 10001e10-10001e54
 */

int FUN_10001e10(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10001dc0(param_1);
    }
    FUN_100010b0(param_1,(int *)piVar1[3]);
    DAT_1000f038 = DAT_1000f038 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10001e60 @ 10001e60 ==== 
 * signature: int __stdcall FUN_10001e60(int * param_1, undefined4 * param_2)
 * body: 10001e60-10001ee4
 */

int FUN_10001e60(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_10001060(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_1000f038 = DAT_1000f038 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_10001da0(this,&local_4);
      goto LAB_10001eb5;
    }
  }
  piVar2 = (int *)0x0;
LAB_10001eb5:
  if (piVar2 == (int *)0x0) {
    local_4 = -0x7ffbfffe;
  }
  else if (local_4 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_4;
}



/* ==== FUN_10001ef0 @ 10001ef0 ==== 
 * signature: undefined4 __stdcall FUN_10001ef0(void)
 * body: 10001ef0-10001efe
 */

undefined4 FUN_10001ef0(void)

{
  DAT_1000f030 = 1;
  return 0;
}



/* ==== FUN_10001f00 @ 10001f00 ==== 
 * signature: undefined4 * __thiscall FUN_10001f00(void * this, undefined4 * param_1)
 * body: 10001f00-10001f14
 */

undefined4 * __thiscall FUN_10001f00(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_1000d380;
  *param_1 = 0;
  return this;
}



/* ==== FUN_10001f20 @ 10001f20 ==== 
 * signature: undefined __fastcall FUN_10001f20(undefined4 * param_1)
 * body: 10001f20-10001f26
 */

void __fastcall FUN_10001f20(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1000d380;
  return;
}



/* ==== FUN_10001f30 @ 10001f30 ==== 
 * signature: undefined __stdcall FUN_10001f30(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001f30-10001f48
 */

void FUN_10001f30(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10001f50 @ 10001f50 ==== 
 * signature: undefined __stdcall FUN_10001f50(int param_1)
 * body: 10001f50-10001f68
 */

void FUN_10001f50(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10001f70 @ 10001f70 ==== 
 * signature: int __stdcall FUN_10001f70(undefined4 * param_1)
 * body: 10001f70-10001fb4
 */

int FUN_10001f70(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10001f20(param_1);
    }
    FUN_100010b0(param_1,(int *)piVar1[3]);
    DAT_1000f038 = DAT_1000f038 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10001fc0 @ 10001fc0 ==== 
 * signature: int __stdcall FUN_10001fc0(int * param_1, undefined4 * param_2)
 * body: 10001fc0-10002044
 */

int FUN_10001fc0(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_10001060(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_1000f038 = DAT_1000f038 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_10001f00(this,&local_4);
      goto LAB_10002015;
    }
  }
  piVar2 = (int *)0x0;
LAB_10002015:
  if (piVar2 == (int *)0x0) {
    local_4 = -0x7ffbfffe;
  }
  else if (local_4 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_4;
}



/* ==== FUN_10002050 @ 10002050 ==== 
 * signature: undefined4 __stdcall FUN_10002050(void)
 * body: 10002050-1000205e
 */

undefined4 FUN_10002050(void)

{
  DAT_1000f030 = 8;
  return 0;
}



/* ==== FUN_10002060 @ 10002060 ==== 
 * signature: undefined4 * __thiscall FUN_10002060(void * this, undefined4 * param_1)
 * body: 10002060-10002074
 */

undefined4 * __thiscall FUN_10002060(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_1000d390;
  *param_1 = 0;
  return this;
}



/* ==== FUN_10002080 @ 10002080 ==== 
 * signature: undefined __fastcall FUN_10002080(undefined4 * param_1)
 * body: 10002080-10002086
 */

void __fastcall FUN_10002080(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1000d390;
  return;
}



/* ==== FUN_10002090 @ 10002090 ==== 
 * signature: undefined __stdcall FUN_10002090(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10002090-100020a8
 */

void FUN_10002090(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_100020b0 @ 100020b0 ==== 
 * signature: undefined __stdcall FUN_100020b0(int param_1)
 * body: 100020b0-100020c8
 */

void FUN_100020b0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_100020d0 @ 100020d0 ==== 
 * signature: int __stdcall FUN_100020d0(undefined4 * param_1)
 * body: 100020d0-10002114
 */

int FUN_100020d0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10002080(param_1);
    }
    FUN_100010b0(param_1,(int *)piVar1[3]);
    DAT_1000f038 = DAT_1000f038 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10002120 @ 10002120 ==== 
 * signature: int __stdcall FUN_10002120(int * param_1, undefined4 * param_2)
 * body: 10002120-100021a4
 */

int FUN_10002120(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_10001060(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_1000f038 = DAT_1000f038 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_10002060(this,&local_4);
      goto LAB_10002175;
    }
  }
  piVar2 = (int *)0x0;
LAB_10002175:
  if (piVar2 == (int *)0x0) {
    local_4 = -0x7ffbfffe;
  }
  else if (local_4 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_4;
}



/* ==== FUN_100021b0 @ 100021b0 ==== 
 * signature: undefined4 __stdcall FUN_100021b0(void)
 * body: 100021b0-100021be
 */

undefined4 FUN_100021b0(void)

{
  DAT_1000f030 = 2;
  return 0;
}



/* ==== FUN_100021c0 @ 100021c0 ==== 
 * signature: undefined4 * __thiscall FUN_100021c0(void * this, undefined4 * param_1)
 * body: 100021c0-100021d4
 */

undefined4 * __thiscall FUN_100021c0(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_1000d3a0;
  *param_1 = 0;
  return this;
}



/* ==== FUN_100021e0 @ 100021e0 ==== 
 * signature: undefined __fastcall FUN_100021e0(undefined4 * param_1)
 * body: 100021e0-100021e6
 */

void __fastcall FUN_100021e0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1000d3a0;
  return;
}



/* ==== FUN_100021f0 @ 100021f0 ==== 
 * signature: undefined __stdcall FUN_100021f0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100021f0-10002208
 */

void FUN_100021f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10002210 @ 10002210 ==== 
 * signature: undefined __stdcall FUN_10002210(int param_1)
 * body: 10002210-10002228
 */

void FUN_10002210(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10002230 @ 10002230 ==== 
 * signature: int __stdcall FUN_10002230(undefined4 * param_1)
 * body: 10002230-10002274
 */

int FUN_10002230(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_100021e0(param_1);
    }
    FUN_100010b0(param_1,(int *)piVar1[3]);
    DAT_1000f038 = DAT_1000f038 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10002280 @ 10002280 ==== 
 * signature: int __stdcall FUN_10002280(int * param_1, undefined4 * param_2)
 * body: 10002280-10002304
 */

int FUN_10002280(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_10001060(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_1000f038 = DAT_1000f038 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_100021c0(this,&local_4);
      goto LAB_100022d5;
    }
  }
  piVar2 = (int *)0x0;
LAB_100022d5:
  if (piVar2 == (int *)0x0) {
    local_4 = -0x7ffbfffe;
  }
  else if (local_4 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_4;
}



/* ==== FUN_10002310 @ 10002310 ==== 
 * signature: undefined4 __stdcall FUN_10002310(void)
 * body: 10002310-1000231e
 */

undefined4 FUN_10002310(void)

{
  DAT_1000f030 = 4;
  return 0;
}



/* ==== FUN_10002320 @ 10002320 ==== 
 * signature: undefined4 * __thiscall FUN_10002320(void * this, undefined4 * param_1)
 * body: 10002320-10002334
 */

undefined4 * __thiscall FUN_10002320(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_1000d3b0;
  *param_1 = 0;
  return this;
}



/* ==== FUN_10002340 @ 10002340 ==== 
 * signature: undefined __fastcall FUN_10002340(undefined4 * param_1)
 * body: 10002340-10002346
 */

void __fastcall FUN_10002340(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1000d3b0;
  return;
}



/* ==== FUN_10002350 @ 10002350 ==== 
 * signature: undefined __stdcall FUN_10002350(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10002350-10002368
 */

void FUN_10002350(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10002370 @ 10002370 ==== 
 * signature: undefined __stdcall FUN_10002370(int param_1)
 * body: 10002370-10002388
 */

void FUN_10002370(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10002390 @ 10002390 ==== 
 * signature: int __stdcall FUN_10002390(undefined4 * param_1)
 * body: 10002390-100023d4
 */

int FUN_10002390(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10002340(param_1);
    }
    FUN_100010b0(param_1,(int *)piVar1[3]);
    DAT_1000f038 = DAT_1000f038 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_100023e0 @ 100023e0 ==== 
 * signature: int __stdcall FUN_100023e0(int * param_1, undefined4 * param_2)
 * body: 100023e0-10002464
 */

int FUN_100023e0(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_10001060(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_1000f038 = DAT_1000f038 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_10002320(this,&local_4);
      goto LAB_10002435;
    }
  }
  piVar2 = (int *)0x0;
LAB_10002435:
  if (piVar2 == (int *)0x0) {
    local_4 = -0x7ffbfffe;
  }
  else if (local_4 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_4;
}



/* ==== FUN_10002470 @ 10002470 ==== 
 * signature: undefined4 * __thiscall FUN_10002470(void * this, undefined4 * param_1)
 * body: 10002470-10002484
 */

undefined4 * __thiscall FUN_10002470(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_1000d3c0;
  *param_1 = 0;
  return this;
}



/* ==== FUN_10002490 @ 10002490 ==== 
 * signature: undefined __fastcall FUN_10002490(undefined4 * param_1)
 * body: 10002490-10002496
 */

void __fastcall FUN_10002490(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1000d3c0;
  return;
}



/* ==== FUN_100024a0 @ 100024a0 ==== 
 * signature: undefined __stdcall FUN_100024a0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100024a0-100024b8
 */

void FUN_100024a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_100024c0 @ 100024c0 ==== 
 * signature: undefined __stdcall FUN_100024c0(int param_1)
 * body: 100024c0-100024d8
 */

void FUN_100024c0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_100024e0 @ 100024e0 ==== 
 * signature: int __stdcall FUN_100024e0(undefined4 * param_1)
 * body: 100024e0-10002524
 */

int FUN_100024e0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10002490(param_1);
    }
    FUN_100010b0(param_1,(int *)piVar1[3]);
    DAT_1000f038 = DAT_1000f038 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10002530 @ 10002530 ==== 
 * signature: int __stdcall FUN_10002530(int * param_1, undefined4 * param_2)
 * body: 10002530-100025b4
 */

int FUN_10002530(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_10001060(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_1000f038 = DAT_1000f038 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_10002470(this,&local_4);
      goto LAB_10002585;
    }
  }
  piVar2 = (int *)0x0;
LAB_10002585:
  if (piVar2 == (int *)0x0) {
    local_4 = -0x7ffbfffe;
  }
  else if (local_4 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_4;
}



/* ==== FUN_100025c0 @ 100025c0 ==== 
 * signature: undefined4 * __thiscall FUN_100025c0(void * this, undefined4 * param_1)
 * body: 100025c0-100025d4
 */

undefined4 * __thiscall FUN_100025c0(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_1000d3d0;
  *param_1 = 0;
  return this;
}



/* ==== FUN_100025e0 @ 100025e0 ==== 
 * signature: undefined __fastcall FUN_100025e0(undefined4 * param_1)
 * body: 100025e0-100025e6
 */

void __fastcall FUN_100025e0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1000d3d0;
  return;
}



/* ==== FUN_100025f0 @ 100025f0 ==== 
 * signature: undefined __stdcall FUN_100025f0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100025f0-10002608
 */

void FUN_100025f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10002610 @ 10002610 ==== 
 * signature: undefined __stdcall FUN_10002610(int param_1)
 * body: 10002610-10002628
 */

void FUN_10002610(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10002630 @ 10002630 ==== 
 * signature: int __stdcall FUN_10002630(undefined4 * param_1)
 * body: 10002630-10002674
 */

int FUN_10002630(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_100025e0(param_1);
    }
    FUN_100010b0(param_1,(int *)piVar1[3]);
    DAT_1000f038 = DAT_1000f038 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10002680 @ 10002680 ==== 
 * signature: int __stdcall FUN_10002680(int * param_1, undefined4 * param_2)
 * body: 10002680-10002704
 */

int FUN_10002680(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_10001060(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_1000f038 = DAT_1000f038 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_100025c0(this,&local_4);
      goto LAB_100026d5;
    }
  }
  piVar2 = (int *)0x0;
LAB_100026d5:
  if (piVar2 == (int *)0x0) {
    local_4 = -0x7ffbfffe;
  }
  else if (local_4 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_4;
}



/* ==== FUN_10002710 @ 10002710 ==== 
 * signature: undefined4 * __thiscall FUN_10002710(void * this, undefined4 * param_1)
 * body: 10002710-10002724
 */

undefined4 * __thiscall FUN_10002710(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_1000d3e0;
  *param_1 = 0;
  return this;
}



/* ==== FUN_10002730 @ 10002730 ==== 
 * signature: undefined __fastcall FUN_10002730(undefined4 * param_1)
 * body: 10002730-10002736
 */

void __fastcall FUN_10002730(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1000d3e0;
  return;
}



/* ==== FUN_10002740 @ 10002740 ==== 
 * signature: undefined __stdcall FUN_10002740(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10002740-10002758
 */

void FUN_10002740(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10002760 @ 10002760 ==== 
 * signature: undefined __stdcall FUN_10002760(int param_1)
 * body: 10002760-10002778
 */

void FUN_10002760(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10002780 @ 10002780 ==== 
 * signature: int __stdcall FUN_10002780(undefined4 * param_1)
 * body: 10002780-100027c4
 */

int FUN_10002780(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10002730(param_1);
    }
    FUN_100010b0(param_1,(int *)piVar1[3]);
    DAT_1000f038 = DAT_1000f038 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_100027d0 @ 100027d0 ==== 
 * signature: int __stdcall FUN_100027d0(int * param_1, undefined4 * param_2)
 * body: 100027d0-10002854
 */

int FUN_100027d0(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_10001060(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_1000f038 = DAT_1000f038 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_10002710(this,&local_4);
      goto LAB_10002825;
    }
  }
  piVar2 = (int *)0x0;
LAB_10002825:
  if (piVar2 == (int *)0x0) {
    local_4 = -0x7ffbfffe;
  }
  else if (local_4 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_4;
}



/* ==== FUN_10002860 @ 10002860 ==== 
 * signature: undefined __stdcall FUN_10002860(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10002860-10002878
 */

void FUN_10002860(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10002880 @ 10002880 ==== 
 * signature: undefined __stdcall FUN_10002880(int param_1)
 * body: 10002880-10002898
 */

void FUN_10002880(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_100028a0 @ 100028a0 ==== 
 * signature: int __stdcall FUN_100028a0(undefined4 * param_1)
 * body: 100028a0-100028e4
 */

int FUN_100028a0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10002a50(param_1);
    }
    FUN_100010b0(param_1,(int *)piVar1[3]);
    DAT_1000f038 = DAT_1000f038 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_100028f0 @ 100028f0 ==== 
 * signature: int __stdcall FUN_100028f0(int * param_1, undefined4 * param_2)
 * body: 100028f0-10002977
 */

int FUN_100028f0(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_10001060(0x160,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_1000f038 = DAT_1000f038 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_10002980(this,&local_4);
      goto LAB_10002948;
    }
  }
  piVar2 = (int *)0x0;
LAB_10002948:
  if (piVar2 == (int *)0x0) {
    local_4 = -0x7ffbfffe;
  }
  else if (local_4 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_4;
}



/* ==== FUN_10002980 @ 10002980 ==== 
 * signature: undefined4 * __thiscall FUN_10002980(void * this, undefined4 * param_1)
 * body: 10002980-10002a2c
 */

undefined4 * __thiscall FUN_10002980(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10002a2d;
  *unaff_FS_OFFSET = &local_10;
  *(undefined ***)this = &PTR_FUN_1000d430;
  FUN_10003320((undefined4 *)((int)this + 0x14));
  local_8 = 0;
  *(undefined ***)this = &PTR_FUN_1000d3f0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  DAT_10011a54 = 0;
  puVar1 = *(undefined4 **)(*(int *)((int)this + 4) + 8);
  iVar2 = (**(code **)*puVar1)(puVar1,&DAT_1000d070,(int)this + 0x15c);
  if (iVar2 == 0) {
    if (*(int **)((int)this + 0x15c) == (int *)0x0) {
      *param_1 = 0x80040002;
      *(undefined4 *)((int)this + 0x15c) = 0;
    }
    else {
      uVar3 = FUN_10003330((undefined4 *)((int)this + 0x14),*(int **)((int)this + 0x15c));
      *param_1 = uVar3;
    }
  }
  *unaff_FS_OFFSET = local_10;
  return this;
}



/* ==== FUN_10002a2d @ 10002a2d ==== 
 * signature: undefined __cdecl FUN_10002a2d(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10002a2d-10002a36
 */

void __cdecl
FUN_10002a2d(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10002a37 @ 10002a37 ==== 
 * signature: undefined __stdcall FUN_10002a37(void)
 * body: 10002a37-10002a41
 */

void FUN_10002a37(void)

{
  int unaff_EBP;
  
  FUN_10003350((int *)(*(int *)(unaff_EBP + -0x10) + 0x14));
  return;
}



/* ==== FUN_10002a42 @ 10002a42 ==== 
 * signature: undefined FUN_10002a42(void)
 * body: 10002a42-10002a42
 */

void FUN_10002a42(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002a43 @ 10002a43 ==== 
 * signature: undefined FUN_10002a43(void)
 * body: 10002a43-10002a43
 */

void FUN_10002a43(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002a44 @ 10002a44 ==== 
 * signature: undefined FUN_10002a44(void)
 * body: 10002a44-10002a44
 */

void FUN_10002a44(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002a45 @ 10002a45 ==== 
 * signature: undefined FUN_10002a45(void)
 * body: 10002a45-10002a45
 */

void FUN_10002a45(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002a46 @ 10002a46 ==== 
 * signature: undefined FUN_10002a46(void)
 * body: 10002a46-10002a46
 */

void FUN_10002a46(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002a47 @ 10002a47 ==== 
 * signature: undefined FUN_10002a47(void)
 * body: 10002a47-10002a47
 */

void FUN_10002a47(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002a48 @ 10002a48 ==== 
 * signature: undefined FUN_10002a48(void)
 * body: 10002a48-10002a48
 */

void FUN_10002a48(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002a49 @ 10002a49 ==== 
 * signature: undefined FUN_10002a49(void)
 * body: 10002a49-10002a49
 */

void FUN_10002a49(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002a4a @ 10002a4a ==== 
 * signature: undefined FUN_10002a4a(void)
 * body: 10002a4a-10002a4a
 */

void FUN_10002a4a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002a4b @ 10002a4b ==== 
 * signature: undefined FUN_10002a4b(void)
 * body: 10002a4b-10002a4b
 */

void FUN_10002a4b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002a4c @ 10002a4c ==== 
 * signature: undefined FUN_10002a4c(void)
 * body: 10002a4c-10002a4c
 */

void FUN_10002a4c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002a4d @ 10002a4d ==== 
 * signature: undefined FUN_10002a4d(void)
 * body: 10002a4d-10002a4d
 */

void FUN_10002a4d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002a4e @ 10002a4e ==== 
 * signature: undefined FUN_10002a4e(void)
 * body: 10002a4e-10002a4e
 */

void FUN_10002a4e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002a4f @ 10002a4f ==== 
 * signature: undefined FUN_10002a4f(void)
 * body: 10002a4f-10002a4f
 */

void FUN_10002a4f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002a50 @ 10002a50 ==== 
 * signature: undefined __fastcall FUN_10002a50(undefined4 * param_1)
 * body: 10002a50-10002ad7
 */

void __fastcall FUN_10002a50(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10002ad8;
  *param_1 = &PTR_FUN_1000d3f0;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  piVar1 = (int *)param_1[3];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = (int *)param_1[4];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = (int *)param_1[0x57];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  if (DAT_10011a54 != (int *)0x0) {
    (**(code **)(*DAT_10011a54 + 8))(DAT_10011a54);
  }
  local_8 = 0xffffffff;
  FUN_10002ae2();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ==== FUN_10002ad8 @ 10002ad8 ==== 
 * signature: undefined __cdecl FUN_10002ad8(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10002ad8-10002ae1
 */

void __cdecl
FUN_10002ad8(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10002ae2 @ 10002ae2 ==== 
 * signature: undefined __stdcall FUN_10002ae2(void)
 * body: 10002ae2-10002aec
 */

void FUN_10002ae2(void)

{
  int unaff_EBP;
  
  FUN_10003350((int *)(*(int *)(unaff_EBP + -0x10) + 0x14));
  return;
}



/* ==== FUN_10002af0 @ 10002af0 ==== 
 * signature: undefined4 __stdcall FUN_10002af0(void)
 * body: 10002af0-10002af4
 */

undefined4 FUN_10002af0(void)

{
  return 0;
}



/* ==== FUN_10002b00 @ 10002b00 ==== 
 * signature: int __stdcall FUN_10002b00(int * param_1, undefined4 param_2)
 * body: 10002b00-10002b1d
 */

int FUN_10002b00(int *param_1,undefined4 param_2)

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



/* ==== FUN_10002b20 @ 10002b20 ==== 
 * signature: int __stdcall FUN_10002b20(int param_1)
 * body: 10002b20-10002b97
 */

int FUN_10002b20(int param_1)

{
  int *piVar1;
  int iVar2;
  int *unaff_ESI;
  int iVar3;
  int *piVar4;
  undefined4 local_4;
  
  iVar3 = 0;
  local_4 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  piVar4 = (int *)&DAT_1000d2a0;
  iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_1000d1e0,&DAT_1000d2a0,&local_4);
  if ((iVar2 != 0) || (iVar2 = (**(code **)(*piVar4 + 0xc))(piVar4,unaff_ESI), iVar2 != 0)) {
    piVar1 = (int *)*unaff_ESI;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    *unaff_ESI = 0;
    iVar3 = iVar2;
  }
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))(piVar4);
  }
  return iVar3;
}



/* ==== FUN_10002ba0 @ 10002ba0 ==== 
 * signature: undefined4 __stdcall FUN_10002ba0(undefined4 param_1, undefined4 param_2, undefined4 * param_3)
 * body: 10002ba0-10002bb1
 */

undefined4 FUN_10002ba0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = 0;
  return 0x80040001;
}



/* ==== FUN_10002bc0 @ 10002bc0 ==== 
 * signature: int __stdcall FUN_10002bc0(int param_1)
 * body: 10002bc0-10002d04
 */

int FUN_10002bc0(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined1 **ppuVar5;
  undefined1 *puStack_114;
  undefined1 local_108 [256];
  int iStack_8;
  
  puStack_114 = local_108;
  DAT_10011a50 = (char *)0x0;
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar3 = (**(code **)(*piVar2 + 0xc))(piVar2,&DAT_1000d1e0);
  if ((iVar3 == 0) && (iVar3 = (*pcRam2253ddce)(&DAT_1000d280,iStack_8,&DAT_10011a54), iVar3 == 0))
  {
    DAT_10011a50 = operator_new(0x104);
    iVar3 = (*pcRam2253ddde)(&DAT_1000d280,*(undefined4 *)(iStack_8 + 4),0x104,&puStack_114);
    if (iVar3 == 0) {
      uVar4 = 0xffffffff;
      ppuVar5 = &puStack_114;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *(char *)ppuVar5;
        ppuVar5 = (undefined1 **)((int)ppuVar5 + 1);
      } while (cVar1 != '\0');
      _strncpy(DAT_10011a50,(char *)&puStack_114,~uVar4 - 1);
      iVar3 = (**(code **)(*DAT_10011a54 + 0xc))(DAT_10011a54,0,1);
      if (iVar3 == 0) {
        iVar3 = FUN_10003360();
        return iVar3;
      }
    }
  }
  (*pcRam2253ddae)(&DAT_1000d280);
  if (DAT_10011a54 != (int *)0x0) {
    (**(code **)(*DAT_10011a54 + 0x10))(DAT_10011a54);
    (**(code **)(*DAT_10011a54 + 8))(DAT_10011a54);
    DAT_10011a54 = (int *)0x0;
  }
  if (DAT_10011a50 != (char *)0x0) {
    FUN_10004310(DAT_10011a50);
    DAT_10011a50 = (char *)0x0;
  }
  return iVar3;
}



/* ==== FUN_10002d10 @ 10002d10 ==== 
 * signature: undefined4 __stdcall FUN_10002d10(int param_1, int * param_2)
 * body: 10002d10-10002d4c
 */

undefined4 FUN_10002d10(int param_1,int *param_2)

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
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  return 0;
}



/* ==== FUN_10002d50 @ 10002d50 ==== 
 * signature: undefined4 __stdcall FUN_10002d50(undefined4 param_1, undefined4 * param_2)
 * body: 10002d50-10002d61
 */

undefined4 FUN_10002d50(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 0;
  return 0x80040001;
}



/* ==== FUN_10002d70 @ 10002d70 ==== 
 * signature: undefined4 __stdcall FUN_10002d70(undefined4 param_1, undefined4 param_2, undefined1 * param_3, undefined4 * param_4)
 * body: 10002d70-10002d88
 */

undefined4
FUN_10002d70(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined4 *param_4)

{
  *param_3 = 0;
  *param_4 = 0;
  return 0x80040001;
}



/* ==== FUN_10002d90 @ 10002d90 ==== 
 * signature: undefined4 __stdcall FUN_10002d90(void)
 * body: 10002d90-10002d97
 */

undefined4 FUN_10002d90(void)

{
  return 0x80040001;
}



/* ==== FUN_10002da0 @ 10002da0 ==== 
 * signature: undefined4 __stdcall FUN_10002da0(undefined4 param_1, undefined4 * param_2)
 * body: 10002da0-10002dae
 */

undefined4 FUN_10002da0(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 1;
  return 0;
}



/* ==== FUN_10002db0 @ 10002db0 ==== 
 * signature: undefined4 __stdcall FUN_10002db0(undefined4 param_1, int param_2, undefined4 * param_3)
 * body: 10002db0-10002de8
 */

undefined4 FUN_10002db0(undefined4 param_1,int param_2,undefined4 *param_3)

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



/* ==== FUN_10002df0 @ 10002df0 ==== 
 * signature: int __stdcall FUN_10002df0(void * param_1, int * param_2, int * param_3)
 * body: 10002df0-100030e2
 */

int FUN_10002df0(void *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  short sVar7;
  int iVar8;
  undefined4 unaff_EDI;
  undefined2 local_866;
  int local_864;
  code *pcStack_860;
  undefined4 local_85c;
  uint uStack_858;
  undefined4 local_854;
  undefined4 local_850;
  int iStack_84c;
  int local_848 [5];
  undefined1 auStack_834 [12];
  int local_828 [4];
  uint uStack_818;
  int *piStack_4;
  
  iVar8 = 0;
  local_864 = 0;
  local_85c = 0;
  local_850 = 0;
  iVar3 = FUN_10001020(param_3,&DAT_1000d2f0);
  if (iVar3 == 0) {
    iVar3 = -0x7ffbffff;
  }
  else if ((DAT_10011a54 != (int *)0x0) ||
          (iVar3 = FUN_100030f0(param_1,(int *)&DAT_10011a54), iVar3 == 0)) {
    piVar6 = (int *)((int)param_1 + 0x14);
    iVar3 = FUN_10003370(piVar6,(int)local_828,&local_866,local_848,DAT_1000f030);
    if (iVar3 == 0) {
      piVar1 = *(int **)(*(int *)((int)param_1 + 4) + 8);
      (**(code **)(*piVar1 + 0x14))(piVar1,DAT_1000f034,&local_854);
      iVar3 = FUN_10003550(piVar6);
      if (iVar3 == 0) {
        piVar1 = *(int **)(*(int *)((int)param_1 + 4) + 8);
        (**(code **)(*piVar1 + 0x18))(piVar1,DAT_1000f034,local_854);
        iVar3 = (**(code **)(*piStack_4 + 0x14))
                          (piStack_4,(int)(short)((uint)unaff_EDI >> 0x10),&local_854,1,auStack_834,
                           0,1,&local_85c);
        param_2 = piStack_4;
        if (iVar3 == 0) {
          FUN_10003430(piVar6,local_848[0],(int)local_828);
          iVar3 = (**(code **)(*piStack_4 + 0x18))(piStack_4,local_828);
          if ((iVar3 == 0) && (iVar3 = FUN_10003560(piVar6), iVar3 == 0)) {
            uVar5 = (int)uStack_818 >> 0x1f;
            iVar3 = ((uStack_818 ^ uVar5) - uVar5 & 3 ^ uVar5) - uVar5;
            if (iVar3 == 0) {
              uStack_858 = uStack_818;
            }
            else {
              uStack_858 = (uStack_818 - iVar3) + 4;
            }
            iVar3 = **(int **)((int)param_1 + 0x15c);
            if (iStack_84c == 0) {
              iVar4 = (**(code **)(iVar3 + 0x20))(*(int **)((int)param_1 + 0x15c),local_864);
              sVar7 = (short)local_828[0] + -1;
              if (-1 < sVar7) {
                pcStack_860 = *(code **)(*piStack_4 + 0x1c);
                do {
                  iVar3 = (*pcStack_860)(piStack_4,(int)sVar7,iVar4,local_85c);
                  if (iVar3 != 0) goto LAB_10002fed;
                  iVar4 = iVar4 + uStack_858;
                  sVar7 = sVar7 + -1;
                } while (-1 < sVar7);
              }
            }
            else {
              sVar7 = 0;
              iVar4 = (**(code **)(iVar3 + 0x20))();
              if (0 < local_828[0]) {
                pcStack_860 = *(code **)(*piStack_4 + 0x1c);
                do {
                  iVar3 = (*pcStack_860)(piStack_4,(int)sVar7,iVar4,local_85c);
                  if (iVar3 != 0) goto LAB_10002fed;
                  sVar7 = sVar7 + 1;
                  iVar4 = iVar4 + uStack_858;
                } while (sVar7 < local_828[0]);
              }
            }
            iVar3 = (**(code **)(*piStack_4 + 0x20))(piStack_4);
            if (iVar3 == 0) goto LAB_10003042;
          }
        }
      }
    }
  }
LAB_10002fed:
  iVar8 = iVar3;
  if (iVar3 == -0x7ffbffac) {
    pcVar2 = *(code **)(*param_2 + 0x20);
    do {
      iVar8 = (*pcVar2)(param_2);
      if (iVar8 == 0) {
        iVar8 = 0;
        break;
      }
    } while (iVar8 == -0x7ffbffac);
  }
LAB_10003042:
  piVar6 = *(int **)((int)param_1 + 0x15c);
  if (piVar6 != (int *)0x0) {
    if (local_864 != 0) {
      (**(code **)(*piVar6 + 0x14))(piVar6,local_864);
    }
    (**(code **)(**(int **)((int)param_1 + 0x15c) + 8))(*(int **)((int)param_1 + 0x15c));
    *(undefined4 *)((int)param_1 + 0x15c) = 0;
  }
  if (DAT_10011a54 != (int *)0x0) {
    (**(code **)(*DAT_10011a54 + 0x10))(DAT_10011a54);
    (**(code **)(*DAT_10011a54 + 8))(DAT_10011a54);
    DAT_10011a54 = (int *)0x0;
  }
  if (DAT_10011a50 != (void *)0x0) {
    FUN_10004310(DAT_10011a50);
    DAT_10011a50 = (void *)0x0;
  }
  return iVar8;
}



/* ==== FUN_100030f0 @ 100030f0 ==== 
 * signature: int __thiscall FUN_100030f0(void * this, int * param_1)
 * body: 100030f0-10003303
 */

int __thiscall FUN_100030f0(void *this,int *param_1)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  char **ppcVar6;
  int *local_12c;
  int *local_128;
  undefined2 auStack_124 [2];
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  int iStack_110;
  undefined4 uStack_10c;
  char *apcStack_104 [65];
  
  local_12c = (int *)0x0;
  local_128 = (int *)0x0;
  if (*(int *)((int)this + 0xc) == 0) {
    iVar4 = -0x7ffbfffe;
    goto LAB_100032d4;
  }
  piVar1 = (int *)((int)this + 0x10);
  if (*piVar1 == 0) {
    piVar3 = *(int **)(*(int *)((int)this + 4) + 8);
    iVar4 = (**(code **)(*piVar3 + 0xc))(piVar3,&DAT_1000d1e0,&DAT_1000d280,&local_12c);
    if ((iVar4 != 0) ||
       (piVar3 = *(int **)(*(int *)((int)this + 4) + 8),
       iVar4 = (**(code **)(*piVar3 + 0xc))(piVar3,&DAT_1000d1e0,&DAT_1000d240,&local_128),
       iVar4 != 0)) goto LAB_100032d4;
    auStack_124[0] = 0;
    uStack_120 = 0;
    uStack_11c = 1;
    uStack_118 = 0xffffffff;
    uStack_114 = 0x7fffffff;
    switch(DAT_1000f030) {
    case 1:
      apcStack_104[0] = s_kMoaCfFormat_WMF_1000f0fc;
      break;
    case 2:
      apcStack_104[0] = s_kMoaCfFormat_PCX_1000f078;
      break;
    default:
      break;
    case 4:
      apcStack_104[0] = s_kMoaCfFormat_EPS_1000f058;
      break;
    case 8:
      apcStack_104[0] = s_kMoaCfFormat_PCD_1000f098;
    }
    iVar4 = (**(code **)(*local_128 + 0xc))(local_128,apcStack_104[0],auStack_124);
    if ((iVar4 != 0) ||
       (iVar4 = (**(code **)(*local_12c + 0x24))
                          (local_12c,*(undefined4 *)((int)this + 0xc),auStack_124,piVar1),
       iVar4 != 0)) goto LAB_100032d4;
  }
  iVar4 = (**(code **)(*(int *)*piVar1 + 0xc))((int *)*piVar1,0,1);
  if (iVar4 == 0) {
    *param_1 = *piVar1;
    (**(code **)(*(int *)*piVar1 + 4))((int *)*piVar1);
    iVar4 = (**(code **)(**(int **)((int)this + 0xc) + 0xc))
                      (*(int **)((int)this + 0xc),&local_128,&uStack_114);
    if (iVar4 == 0) {
      if (iStack_110 == 2) {
        DAT_10011a50 = operator_new(0x104);
        iVar4 = (**(code **)(*local_12c + 0x38))(local_12c,uStack_10c,0x104,apcStack_104);
        if (iVar4 == 0) {
          uVar5 = 0xffffffff;
          ppcVar6 = apcStack_104;
          do {
            if (uVar5 == 0) break;
            uVar5 = uVar5 - 1;
            cVar2 = *(char *)ppcVar6;
            ppcVar6 = (char **)((int)ppcVar6 + 1);
          } while (cVar2 != '\0');
          _strncpy(DAT_10011a50,(char *)apcStack_104,~uVar5 - 1);
          uVar5 = 0xffffffff;
          ppcVar6 = apcStack_104;
          do {
            if (uVar5 == 0) break;
            uVar5 = uVar5 - 1;
            cVar2 = *(char *)ppcVar6;
            ppcVar6 = (char **)((int)ppcVar6 + 1);
          } while (cVar2 != '\0');
          DAT_10011a50[~uVar5 - 1] = '\0';
          iVar4 = 0;
        }
      }
      else {
        DAT_10011a50 = (char *)0x0;
        iVar4 = -0x7ffbffad;
      }
    }
  }
LAB_100032d4:
  if (local_128 != (int *)0x0) {
    (**(code **)(*local_128 + 8))(local_128);
  }
  if (local_12c != (int *)0x0) {
    (**(code **)(*local_12c + 8))(local_12c);
  }
  return iVar4;
}



/* ==== FUN_10003320 @ 10003320 ==== 
 * signature: undefined4 * __fastcall FUN_10003320(undefined4 * param_1)
 * body: 10003320-1000332c
 */

undefined4 * __fastcall FUN_10003320(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  return param_1;
}



/* ==== FUN_10003330 @ 10003330 ==== 
 * signature: undefined4 __thiscall FUN_10003330(void * this, int * param_1)
 * body: 10003330-10003340
 */

undefined4 __thiscall FUN_10003330(void *this,int *param_1)

{
  *(int **)this = param_1;
  (**(code **)(*param_1 + 4))(param_1);
  return 0;
}



/* ==== FUN_10003350 @ 10003350 ==== 
 * signature: undefined __fastcall FUN_10003350(int * param_1)
 * body: 10003350-1000335c
 */

void __fastcall FUN_10003350(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}



/* ==== FUN_10003360 @ 10003360 ==== 
 * signature: undefined4 __stdcall FUN_10003360(void)
 * body: 10003360-10003365
 */

undefined4 FUN_10003360(void)

{
  return 0x412c2;
}



/* ==== FUN_10003370 @ 10003370 ==== 
 * signature: undefined4 __thiscall FUN_10003370(void * this, int param_1, undefined2 * param_2, undefined4 * param_3, undefined4 param_4)
 * body: 10003370-10003427
 */

undefined4 __thiscall
FUN_10003370(void *this,int param_1,undefined2 *param_2,undefined4 *param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 *puVar7;
  char *pcVar8;
  
  *(undefined4 *)((int)this + 0x10) = param_4;
  puVar7 = (undefined4 *)((int)this + 0x30);
  for (iVar3 = 0x45; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  *(undefined4 *)((int)this + 0x38) = 0;
  if (DAT_10011a50 != (char *)0x0) {
    uVar4 = 0xffffffff;
    pcVar6 = DAT_10011a50;
    do {
      pcVar8 = pcVar6;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar8 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar8;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar6 = pcVar8 + -uVar4;
    pcVar8 = (char *)((int)this + 0x3c);
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar8 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar8 = pcVar8 + 1;
    }
  }
  iVar3 = FUN_10003800(*(int *)((int)this + 0x10));
  *(int *)((int)this + 0x144) = iVar3;
  if (iVar3 < 0) {
    return 0x800412c3;
  }
  uVar2 = FUN_10003980(this,iVar3,(undefined4 *)((int)this + 0x30),(undefined4 *)((int)this + 0x18))
  ;
  *(undefined2 *)(param_1 + 0x18) = 1;
  *(undefined4 *)(param_1 + 0x14) = 2;
  *(undefined2 *)(param_1 + 0x1a) = 8;
  *(undefined2 *)(param_1 + 0x1c) = 0xffff;
  *param_2 = 2;
  *param_3 = 2;
  param_3[1] = 0;
  return uVar2;
}



/* ==== FUN_10003430 @ 10003430 ==== 
 * signature: undefined __thiscall FUN_10003430(void * this, int param_1, int param_2)
 * body: 10003430-10003543
 */

void __thiscall FUN_10003430(void *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined2 *puVar5;
  byte *pbVar6;
  longlong lVar7;
  int unaff_retaddr;
  
  if (param_1 == 0) {
    *(undefined2 *)(param_2 + 0x18) = 3;
    *(undefined4 *)(param_2 + 0x14) = 0;
    *(undefined2 *)(param_2 + 0x1c) = 0xffff;
    *(int *)(param_2 + 0x10) = *(int *)(param_2 + 4) * 3;
    *(uint *)((int)this + 0xc) = *(uint *)((int)this + 0xc) | 1;
    return;
  }
  iVar1 = (**(code **)(**(int **)this + 0x20))(*(int **)this,*(undefined4 *)((int)this + 0x14));
  if (*(ushort *)(iVar1 + 0x1c) < 9) {
    if (*(int *)(iVar1 + 0x16) < 0) {
      *(uint *)((int)this + 0xc) = *(uint *)((int)this + 0xc) | 8;
    }
    uVar4 = (uint)*(ushort *)(iVar1 + 0x1c);
    do {
      uVar4 = (int)uVar4 >> 1;
    } while (uVar4 != 0);
    lVar7 = __ftol();
    iVar2 = (int)lVar7;
    iVar3 = 0;
    *(int *)(unaff_retaddr + 0x20) = iVar2;
    *(int *)(unaff_retaddr + 0x24) = iVar2;
    if (0 < iVar2) {
      puVar5 = (undefined2 *)(unaff_retaddr + 0x28);
      pbVar6 = (byte *)(iVar1 + 0x38);
      do {
        *puVar5 = 0;
        iVar3 = iVar3 + 1;
        puVar5[1] = (ushort)*pbVar6 << 8;
        puVar5[2] = (ushort)pbVar6[-1] << 8;
        puVar5[3] = (ushort)pbVar6[-2] << 8;
        puVar5 = puVar5 + 4;
        pbVar6 = pbVar6 + 4;
      } while (iVar3 < *(int *)(unaff_retaddr + 0x20));
    }
    *(undefined2 *)(unaff_retaddr + 0x822) = 0xffff;
    *(undefined2 *)(unaff_retaddr + 0x824) = 0xffff;
    *(undefined2 *)(unaff_retaddr + 0x826) = 0xffff;
  }
  (**(code **)(**(int **)this + 0x24))(*(int **)this,*(undefined4 *)((int)this + 0x14));
  return;
}



/* ==== FUN_10003550 @ 10003550 ==== 
 * signature: undefined __fastcall FUN_10003550(undefined4 * param_1)
 * body: 10003550-1000355c
 */

void __fastcall FUN_10003550(undefined4 *param_1)

{
  FUN_10003e40(param_1);
  return;
}



/* ==== FUN_10003560 @ 10003560 ==== 
 * signature: undefined4 __fastcall FUN_10003560(int * param_1)
 * body: 10003560-100036d2
 */

undefined4 __fastcall FUN_10003560(int *param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 *unaff_EBX;
  uint uVar11;
  undefined4 *puVar12;
  int *piVar13;
  undefined4 *puStack_c;
  undefined4 *puStack_4;
  
  uVar11 = param_1[1];
  uVar9 = (int)uVar11 >> 0x1f;
  iVar3 = ((uVar11 ^ uVar9) - uVar9 & 3 ^ uVar9) - uVar9;
  if (iVar3 != 0) {
    uVar11 = (uVar11 - iVar3) + 4;
  }
  piVar13 = (int *)*param_1;
  uVar4 = (**(code **)(*piVar13 + 0xc))(piVar13,param_1[2] * uVar11);
  *puStack_4 = uVar4;
  puVar5 = (undefined4 *)(**(code **)(*(int *)*param_1 + 0x20))((int *)*param_1,*puStack_4);
  iVar3 = (**(code **)(*(int *)*param_1 + 0x20))((int *)*param_1,param_1[5]);
  if ((*(byte *)(param_1 + 3) & 1) == 0) {
    iVar7 = param_1[2];
    puVar12 = (undefined4 *)(iVar3 + *(int *)(iVar3 + 10));
    for (uVar9 = iVar7 * uVar11 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *puVar5 = *puVar12;
      puVar12 = puVar12 + 1;
      puVar5 = puVar5 + 1;
    }
    for (uVar11 = iVar7 * uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
      *(undefined1 *)puVar5 = *(undefined1 *)puVar12;
      puVar12 = (undefined4 *)((int)puVar12 + 1);
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
  }
  else {
    iVar6 = param_1[1] / 3;
    iVar7 = iVar3 + 0x3a;
    piVar13 = (int *)0x0;
    if (0 < param_1[2]) {
      do {
        iVar8 = 0;
        if (0 < iVar6) {
          iVar10 = 0;
          do {
            iVar10 = iVar10 + 3;
            pcVar1 = (char *)(iVar7 + iVar8);
            iVar8 = iVar8 + 1;
            iVar2 = iVar3 + 0x36 + *pcVar1 * 4;
            *(char *)((int)puVar5 + iVar10 + param_1[1] * (int)piVar13 + -3) =
                 -*(char *)(iVar2 + 0x2a);
            *(char *)((int)puVar5 + iVar10 + param_1[1] * (int)piVar13 + -2) =
                 -*(char *)(iVar2 + 0x29);
            *(char *)((int)puVar5 + iVar10 + param_1[1] * (int)piVar13 + -1) =
                 -*(char *)(iVar2 + 0x28);
          } while (iVar8 < iVar6);
        }
        iVar7 = iVar7 + iVar6;
        piVar13 = (int *)((int)piVar13 + 1);
      } while ((int)piVar13 < param_1[2]);
    }
  }
  if ((*(byte *)(param_1 + 3) & 8) == 0) {
    *puStack_c = 0;
  }
  else {
    *puStack_c = 1;
  }
  (**(code **)(*(int *)*param_1 + 0x24))((int *)*param_1,*unaff_EBX);
  (**(code **)(*(int *)*param_1 + 0x24))((int *)*param_1,param_1[5]);
  (**(code **)(*(int *)*param_1 + 0x14))((int *)*param_1,param_1[5]);
  *piVar13 = param_1[1];
  return 0;
}



/* ==== FUN_100036e0 @ 100036e0 ==== 
 * signature: undefined4 __stdcall FUN_100036e0(short param_1)
 * body: 100036e0-10003757
 */

undefined4 FUN_100036e0(short param_1)

{
  int iVar1;
  
  iVar1 = (int)param_1;
  if (iVar1 < 0x14b6) {
    if (iVar1 == 0x14b5) {
switchD_1000370c_caseD_14b8:
      return 0x800412c3;
    }
    if (iVar1 == 0) {
      return 0;
    }
  }
  else {
    switch(iVar1) {
    case 0x14b6:
    case 0x14c1:
      return 0x80040001;
    case 0x14b7:
    case 0x14c5:
      return 0x80040001;
    case 0x14b8:
    case 0x14b9:
    case 0x14ba:
    case 0x14bb:
    case 0x14bc:
    case 0x14bd:
    case 0x14c0:
    case 0x14c2:
    case 0x14c4:
    case 0x1505:
    case 0x1507:
      goto switchD_1000370c_caseD_14b8;
    case 0x14c6:
    case 0x14e8:
    case 0x14e9:
      return 0x80040001;
    case 0x14dd:
    case 0x14de:
    case 0x14df:
    case 0x14e0:
      return 0x800412c1;
    case 0x14e6:
      return 0x80040001;
    case 0x14e7:
      return 0x80040001;
    case 0x14eb:
      return 0x80045208;
    }
  }
  return 0x80040002;
}



/* ==== FUN_10003800 @ 10003800 ==== 
 * signature: int __stdcall FUN_10003800(int param_1)
 * body: 10003800-1000382a
 */

int FUN_10003800(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (DAT_1000f120 != 0) {
    piVar2 = &DAT_1000f120;
    do {
      if (*piVar2 == param_1) {
        return iVar1;
      }
      piVar2 = piVar2 + 0x44;
      iVar1 = iVar1 + 1;
    } while (*piVar2 != 0);
  }
  return -1;
}



/* ==== FUN_10003830 @ 10003830 ==== 
 * signature: HMODULE __stdcall FUN_10003830(int param_1)
 * body: 10003830-100038f4
 */

HMODULE FUN_10003830(int param_1)

{
  UINT UVar1;
  HMODULE hModule;
  FARPROC pFVar2;
  FARPROC pFVar3;
  int iVar4;
  int iVar5;
  CHAR local_100 [256];
  
  iVar5 = param_1 * 0x110;
  hModule = *(HMODULE *)(&DAT_1000f124 + iVar5);
  if (hModule == (HMODULE)0x0) {
    UVar1 = SetErrorMode(0x8001);
    lstrcpyA(local_100,s_imwmf9_flt_1000f130 + iVar5);
    hModule = LoadLibraryA(local_100);
    SetErrorMode((int)(short)UVar1);
    if (hModule == (HMODULE)0x0) {
      hModule = (HMODULE)0x0;
    }
    else {
      pFVar2 = GetProcAddress(hModule,(LPCSTR)0x1);
      pFVar3 = GetProcAddress(hModule,s_EscapeSetup_1000f784);
      iVar4 = (*pFVar2)(2,&DAT_1000f780,&DAT_1000f128 + iVar5,0);
      if ((short)iVar4 == 2) {
        (*pFVar3)(*(undefined4 *)(&DAT_1000f128 + iVar5),0x1b,4,&stack0xfffffeec,0,1);
      }
      *(HMODULE *)(&DAT_1000f124 + iVar5) = hModule;
    }
  }
  return hModule;
}



/* ==== FUN_10003900 @ 10003900 ==== 
 * signature: undefined __stdcall FUN_10003900(LPSTR param_1, char * param_2)
 * body: 10003900-10003975
 */

void FUN_10003900(LPSTR param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  LPSTR pCVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  
  GetModuleFileNameA(DAT_1000f034,param_1,0x100);
  pCVar4 = param_1;
  do {
    cVar1 = *pCVar4;
    pcVar5 = pCVar4 + 1;
    pCVar4 = pCVar4 + 1;
  } while (cVar1 != '\0');
  do {
    pcVar6 = pcVar5;
    pcVar5 = pcVar6 + -1;
    if ((pcVar5 == param_1) || (*pcVar5 == '\\')) break;
  } while (*pcVar5 != '/');
  cVar1 = *param_2;
  while ((cVar1 != '\0' && (*param_2 != '.'))) {
    *pcVar6 = *param_2;
    param_2 = param_2 + 1;
    pcVar6 = pcVar6 + 1;
    cVar1 = *param_2;
  }
  uVar2 = 0xffffffff;
  pcVar5 = &DAT_1000f790;
  do {
    pcVar7 = pcVar5;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar7 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar7;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar5 = pcVar7 + -uVar2;
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  }
  return;
}



/* ==== FUN_10003980 @ 10003980 ==== 
 * signature: undefined4 __thiscall FUN_10003980(void * this, int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 10003980-10003a8a
 */

undefined4 __thiscall FUN_10003980(void *this,int param_1,undefined4 param_2,undefined4 *param_3)

{
  HMODULE hModule;
  HDC hDC;
  FARPROC pFVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined2 local_106;
  FARPROC local_104;
  CHAR local_100 [256];
  
  uVar4 = 0;
  puVar5 = param_3;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  FUN_10003900(local_100,s_isgdi32_dll_1000f7b8);
  WritePrivateProfileStringA(s_CGI_GDI_1000f79c,s_Display_Status_1000f7a4,&DAT_1000f7b4,local_100);
  hModule = FUN_10003830(param_1);
  if (hModule != (HMODULE)0x0) {
    uVar4 = *(undefined4 *)(&DAT_1000f128 + param_1 * 0x110);
    hDC = GetDC((HWND)0x0);
    local_104 = GetProcAddress(hModule,(LPCSTR)0x2);
    if (*(int *)((int)this + 0x10) == 8) {
      local_106 = 3;
      pFVar1 = GetProcAddress(hModule,s_EscapeSetup_1000f784);
      (*pFVar1)(uVar4,0x16,2,&local_106,0,1);
    }
    iVar3 = (*local_104)(hDC,param_2,param_3,uVar4);
    uVar4 = FUN_100036e0((short)iVar3);
    ReleaseDC((HWND)0x0,hDC);
  }
  WritePrivateProfileStringA(s_CGI_GDI_1000f79c,s_Display_Status_1000f7a4,&DAT_1000f798,local_100);
  uVar2 = 0x800412c2;
  if (hModule != (HMODULE)0x0) {
    uVar2 = uVar4;
  }
  return uVar2;
}



/* ==== FUN_10003a90 @ 10003a90 ==== 
 * signature: undefined4 __stdcall FUN_10003a90(int param_1, short param_2, short param_3, undefined2 * param_4, short * param_5, short * param_6)
 * body: 10003a90-10003b07
 */

undefined4
FUN_10003a90(int param_1,short param_2,short param_3,undefined2 *param_4,short *param_5,
            short *param_6)

{
  int iVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  
  sVar3 = ((short)*(undefined4 *)(param_1 + 0xc) - *(short *)(param_1 + 4)) + 1;
  if (sVar3 < 0) {
    sVar3 = -sVar3;
  }
  sVar4 = ((short)*(undefined4 *)(param_1 + 0x10) - *(short *)(param_1 + 8)) + 1;
  if (sVar4 < 0) {
    sVar4 = -sVar4;
  }
  if (param_2 == 0) {
    iVar1 = MulDiv((int)sVar3,(int)param_3,*(int *)(param_1 + 0x14));
    iVar2 = MulDiv((int)sVar4,(int)param_3,*(int *)(param_1 + 0x14));
    sVar3 = (short)iVar1;
    sVar4 = (short)iVar2;
  }
  *param_5 = sVar3;
  *param_6 = sVar4;
  *param_4 = 2;
  return 1;
}



/* ==== FUN_10003b10 @ 10003b10 ==== 
 * signature: undefined4 __stdcall FUN_10003b10(undefined4 * param_1, int param_2)
 * body: 10003b10-10003d00
 */

undefined4 FUN_10003b10(undefined4 *param_1,int param_2)

{
  short sVar1;
  HDC hdc;
  HMODULE hModule;
  FARPROC pFVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  short local_23e;
  undefined4 local_23c;
  int local_238;
  double local_234;
  undefined1 local_22c [4];
  char local_228 [20];
  CHAR local_214 [240];
  undefined1 auStack_124 [16];
  undefined4 local_114 [69];
  
  local_23c = CONCAT22(2,(short)local_23c);
  puVar5 = local_114;
  for (iVar4 = 0x45; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  hdc = GetDC((HWND)0x0);
  iVar4 = GetDeviceCaps(hdc,0x58);
  sVar1 = (short)iVar4;
  ReleaseDC((HWND)0x0,hdc);
  if (param_2 != 0) {
    param_1[5] = sVar1 + -1;
  }
  FUN_10003900(local_214,s_ebbmp9_flt_1000f7f4);
  iVar4 = FUN_10003a90((int)param_1,(short)param_2,sVar1,(undefined2 *)((int)&local_23c + 2),
                       &local_23e,(short *)&local_23c);
  if (iVar4 == 0) {
    uVar3 = 0x80045208;
    *param_1 = 0;
  }
  else {
    __itoa(local_23c._2_2_ + 600,local_228,10);
    WritePrivateProfileStringA(s_Standard_Options_1000f7d4,s_Size_Mode_1000f7e8,local_228,local_214)
    ;
    if (local_23c._2_2_ == 3) {
      local_238 = (int)local_23e;
      local_234 = (double)(int)sVar1;
      __gcvt((double)local_238 / local_234,6,local_228);
      WritePrivateProfileStringA(s_Standard_Options_1000f7d4,s_Width_1000f7cc,local_228,local_214);
      local_238 = (int)(short)local_23c;
      __gcvt((double)local_238 / local_234,6,local_228);
      WritePrivateProfileStringA(s_Standard_Options_1000f7d4,s_Height_1000f7c4,local_228,local_214);
    }
    iVar4 = FUN_10003800(0x10);
    hModule = FUN_10003830(iVar4);
    if (hModule == (HMODULE)0x0) {
      uVar3 = 0x800412c2;
    }
    else {
      pFVar2 = GetProcAddress(hModule,(LPCSTR)0x1);
      if (pFVar2 == (FARPROC)0x0) {
        uVar3 = 0x800412c2;
      }
      else {
        iVar4 = (*pFVar2)(2,&DAT_1000f780,local_22c,0);
        if ((short)iVar4 == 4) {
          pFVar2 = GetProcAddress(hModule,(LPCSTR)0x2);
          if (pFVar2 == (FARPROC)0x0) {
            uVar3 = 0x800412c2;
          }
          else {
            iVar4 = (*pFVar2)(auStack_124,param_1,local_23c);
            uVar3 = FUN_100036e0((short)iVar4);
          }
        }
        else {
          uVar3 = 0x800412c2;
        }
      }
    }
  }
  return uVar3;
}



/* ==== FUN_10003d10 @ 10003d10 ==== 
 * signature: int __thiscall FUN_10003d10(void * this, undefined4 * param_1, int * param_2, undefined4 * param_3)
 * body: 10003d10-10003e33
 */

int __thiscall FUN_10003d10(void *this,undefined4 *param_1,int *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  SIZE_T SVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 *unaff_EBX;
  uint unaff_ESI;
  undefined4 *puVar8;
  longlong lVar9;
  int local_8;
  
  uVar1 = *param_1;
  local_8 = FUN_10003b10(param_1,(int)param_2);
  if ((local_8 == 0) && ((HGLOBAL)*param_1 != (HGLOBAL)0x0)) {
    SVar2 = GlobalSize((HGLOBAL)*param_1);
    puVar3 = GlobalLock((HGLOBAL)*param_1);
    iVar4 = (**(code **)(**(int **)this + 0x1c))(*(int **)this,*param_3,SVar2);
    if (iVar4 == 0) {
      local_8 = -0x7ffbfffe;
    }
    else {
      puVar5 = (undefined4 *)(**(code **)(**(int **)this + 0x20))(*(int **)this,*param_3);
      puVar8 = puVar3;
      for (uVar7 = unaff_ESI >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar5 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar5 = puVar5 + 1;
      }
      for (uVar7 = unaff_ESI & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined1 *)puVar5 = *(undefined1 *)puVar8;
        puVar8 = (undefined4 *)((int)puVar8 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      }
      iVar4 = *(int *)((int)puVar3 + 0x12);
      param_2[1] = iVar4;
      iVar6 = *(int *)((int)puVar3 + 0x16);
      if (iVar6 < 1) {
        iVar6 = -iVar6;
      }
      *param_2 = iVar6;
      lVar9 = __ftol();
      param_2[3] = (int)lVar9;
      lVar9 = __ftol();
      param_2[2] = (int)lVar9;
      param_2[4] = iVar4;
      unaff_EBX[1] = iVar4;
      unaff_EBX[2] = *param_2;
      (**(code **)(*(int *)*unaff_EBX + 0x24))((int *)*unaff_EBX,*param_1);
      GlobalUnlock((HGLOBAL)*param_1);
    }
  }
  if ((HGLOBAL)*param_1 != (HGLOBAL)0x0) {
    GlobalFree((HGLOBAL)*param_1);
  }
  *param_1 = uVar1;
  return local_8;
}



/* ==== FUN_10003e40 @ 10003e40 ==== 
 * signature: int __fastcall FUN_10003e40(undefined4 * param_1)
 * body: 10003e40-10003e92
 */

int __fastcall FUN_10003e40(undefined4 *param_1)

{
  HMETAFILE hmf;
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = (**(code **)(*(int *)*param_1 + 0x10))((int *)*param_1,0);
  param_1[5] = uVar1;
  iVar2 = FUN_10003d10(param_1,param_1 + 6,*(int **)(&DAT_1000f12c + param_1[0x51] * 0x110),
                       param_1 + 5);
  hmf = (HMETAFILE)param_1[6];
  if (hmf != (HMETAFILE)0x0) {
    DeleteMetaFile(hmf);
  }
  return iVar2;
}



/* ==== FUN_10003ea0 @ 10003ea0 ==== 
 * signature: undefined4 __cdecl FUN_10003ea0(undefined4 param_1)
 * body: 10003ea0-10003ec7
 */

undefined4 __cdecl FUN_10003ea0(undefined4 param_1)

{
  undefined4 uVar1;
  
  __lock(9);
  uVar1 = DAT_10011a58;
  DAT_10011a58 = param_1;
  FUN_100049a0(9);
  return uVar1;
}



/* ==== __callnewh @ 10003ed0 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 10003ed0-10003f0d
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_10011a58 != (code *)0x0) {
    iVar1 = (*DAT_10011a58)(_Size);
    if (iVar1 != 0) {
      FUN_100049a0(9);
      return 1;
    }
  }
  FUN_100049a0(9);
  return 0;
}



/* ==== FUN_10003f10 @ 10003f10 ==== 
 * signature: undefined __stdcall FUN_10003f10(void)
 * body: 10003f10-10003f1a
 */

void FUN_10003f10(void)

{
  __amsg_exit(0x19);
  return;
}



/* ==== _JumpToContinuation @ 10003f20 ==== 
 * signature: void __stdcall _JumpToContinuation(void * param_1, EHRegistrationNode * param_2)
 * body: 10003f20-10003f4d
 * note: Library Function - Single Match  void __stdcall _JumpToContinuation(void *,struct EHRegistrationNode *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall _JumpToContinuation(void *,struct EHRegistrationNode *)
   
   Library: Visual Studio 1998 Release */

void _JumpToContinuation(void *param_1,EHRegistrationNode *param_2)

{
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)*unaff_FS_OFFSET;
                    /* WARNING: Could not recover jumptable at 0x10003f4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*param_1)();
  return;
}



/* ==== FUN_10003f4e @ 10003f4e ==== 
 * signature: undefined __stdcall FUN_10003f4e(void)
 * body: 10003f4e-10003f54
 */

void FUN_10003f4e(void)

{
  return;
}



/* ==== FUN_10003f55 @ 10003f55 ==== 
 * signature: undefined FUN_10003f55(void)
 * body: 10003f55-10003f55
 */

void FUN_10003f55(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003f56 @ 10003f56 ==== 
 * signature: undefined FUN_10003f56(void)
 * body: 10003f56-10003f56
 */

void FUN_10003f56(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003f57 @ 10003f57 ==== 
 * signature: undefined FUN_10003f57(void)
 * body: 10003f57-10003f57
 */

void FUN_10003f57(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003f58 @ 10003f58 ==== 
 * signature: undefined FUN_10003f58(void)
 * body: 10003f58-10003f58
 */

void FUN_10003f58(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003f59 @ 10003f59 ==== 
 * signature: undefined FUN_10003f59(void)
 * body: 10003f59-10003f59
 */

void FUN_10003f59(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003f5a @ 10003f5a ==== 
 * signature: undefined FUN_10003f5a(void)
 * body: 10003f5a-10003f5a
 */

void FUN_10003f5a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003f5b @ 10003f5b ==== 
 * signature: undefined FUN_10003f5b(void)
 * body: 10003f5b-10003f5b
 */

void FUN_10003f5b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003f5c @ 10003f5c ==== 
 * signature: undefined FUN_10003f5c(void)
 * body: 10003f5c-10003f5c
 */

void FUN_10003f5c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003f5d @ 10003f5d ==== 
 * signature: undefined FUN_10003f5d(void)
 * body: 10003f5d-10003f5d
 */

void FUN_10003f5d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003f5e @ 10003f5e ==== 
 * signature: undefined FUN_10003f5e(void)
 * body: 10003f5e-10003f5e
 */

void FUN_10003f5e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003f5f @ 10003f5f ==== 
 * signature: undefined FUN_10003f5f(void)
 * body: 10003f5f-10003f5f
 */

void FUN_10003f5f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _CallMemberFunction0 @ 10003f60 ==== 
 * signature: void __stdcall _CallMemberFunction0(void * param_1, void * param_2)
 * body: 10003f60-10003f66
 * note: Library Function - Single Match  void __stdcall _CallMemberFunction0(void *,void *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall _CallMemberFunction0(void *,void *)
   
   Library: Visual Studio 1998 Release */

void _CallMemberFunction0(void *param_1,void *param_2)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x10003f65. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*param_2)();
  return;
}



/* ==== FID_conflict:_CallMemberFunction1 @ 10003f70 ==== 
 * signature: undefined __stdcall FID_conflict:_CallMemberFunction1(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 10003f70-10003f76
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
                    /* WARNING: Could not recover jumptable at 0x10003f75. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== FID_conflict:_CallMemberFunction1 @ 10003f80 ==== 
 * signature: undefined __stdcall FID_conflict:_CallMemberFunction1(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 10003f80-10003f86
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
                    /* WARNING: Could not recover jumptable at 0x10003f85. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== _UnwindNestedFrames @ 10003f90 ==== 
 * signature: void __stdcall _UnwindNestedFrames(EHRegistrationNode * param_1, EHExceptionRecord * param_2)
 * body: 10003f90-10003fe0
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
  RtlUnwind(param_1,(PVOID)0x10003fbc,(PEXCEPTION_RECORD)param_2,(PVOID)0x0);
  *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) & 0xfffffffd;
  *puVar1 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = puVar1;
  return;
}



/* ==== ___CxxFrameHandler @ 10003ff0 ==== 
 * signature: undefined4 __cdecl ___CxxFrameHandler(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10003ff0-1000402b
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



/* ==== _CallCatchBlock2 @ 10004030 ==== 
 * signature: void * __cdecl _CallCatchBlock2(EHRegistrationNode * param_1, _s_FuncInfo * param_2, void * param_3, int param_4, ulong param_5)
 * body: 10004030-10004091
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
  local_10 = FUN_100040a0;
  local_4 = param_4 + 1;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  pvVar1 = (void *)__CallSettingFrame_12(param_3,param_1,param_5);
  *unaff_FS_OFFSET = local_14;
  return pvVar1;
}



/* ==== FUN_100040a0 @ 100040a0 ==== 
 * signature: undefined __cdecl FUN_100040a0(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3)
 * body: 100040a0-100040c8
 */

void __cdecl FUN_100040a0(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3)

{
  ___InternalCxxFrameHandler
            (param_1,*(EHRegistrationNode **)(param_2 + 0xc),param_3,(void *)0x0,
             *(_s_FuncInfo **)(param_2 + 8),*(int *)(param_2 + 0x10),param_2,0);
  return;
}



/* ==== _CallSETranslator @ 100040d0 ==== 
 * signature: int __cdecl _CallSETranslator(EHExceptionRecord * param_1, EHRegistrationNode * param_2, void * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, EHRegistrationNode * param_7)
 * body: 100040d0-100041a2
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
  local_14 = 0x10004169;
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



/* ==== TranslatorGuardHandler @ 100041b0 ==== 
 * signature: _EXCEPTION_DISPOSITION __cdecl TranslatorGuardHandler(EHExceptionRecord * param_1, TranslatorGuardRN * param_2, void * param_3, void * param_4)
 * body: 100041b0-10004211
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
                    /* WARNING: Could not recover jumptable at 0x1000420f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Var1 = (**(code **)(param_2 + 0x18))();
  return _Var1;
}



/* ==== FUN_10004212 @ 10004212 ==== 
 * signature: undefined4 __stdcall FUN_10004212(void)
 * body: 10004212-1000421a
 */

undefined4 FUN_10004212(void)

{
  return 1;
}



/* ==== FUN_1000421b @ 1000421b ==== 
 * signature: undefined FUN_1000421b(void)
 * body: 1000421b-1000421b
 */

void FUN_1000421b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __global_unwind2 @ 1000421c ==== 
 * signature: undefined __cdecl __global_unwind2(PVOID param_1)
 * body: 1000421c-1000423b
 * note: Library Function - Single Match  __global_unwind2  Library: Visual Studio
 */

/* Library Function - Single Match
    __global_unwind2
   
   Library: Visual Studio */

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x10004234,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}



/* ==== FUN_1000423c @ 1000423c ==== 
 * signature: undefined4 __cdecl FUN_1000423c(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 1000423c-1000425d
 */

undefined4 __cdecl
FUN_1000423c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}



/* ==== __local_unwind2 @ 1000425e ==== 
 * signature: undefined __cdecl __local_unwind2(int param_1, int param_2)
 * body: 1000425e-100042c5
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
  pcStack_18 = FUN_1000423c;
  uStack_1c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_1c;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == -1) || (iVar2 == param_2)) break;
    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_14;
    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {
      FUN_100042f2();
      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();
    }
  }
  *unaff_FS_OFFSET = uStack_1c;
  return;
}



/* ==== __abnormal_termination @ 100042c6 ==== 
 * signature: int __cdecl __abnormal_termination(void)
 * body: 100042c6-100042e8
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
  if ((*(code **)(iVar1 + 4) == FUN_1000423c) &&
     (*(int *)(iVar1 + 8) == *(int *)(*(int *)(iVar1 + 0xc) + 0xc))) {
    iVar2 = 1;
  }
  return iVar2;
}



/* ==== FUN_100042e9 @ 100042e9 ==== 
 * signature: undefined __fastcall FUN_100042e9(undefined4 param_1)
 * body: 100042e9-100042f1
 */

void __fastcall FUN_100042e9(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_1000f808 = param_1;
  DAT_1000f804 = in_EAX;
  DAT_1000f80c = unaff_EBP;
  return;
}



/* ==== FUN_100042f2 @ 100042f2 ==== 
 * signature: undefined __stdcall FUN_100042f2(void)
 * body: 100042f2-10004309
 */

void FUN_100042f2(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
  DAT_1000f808 = *(undefined4 *)(unaff_EBP + 8);
  DAT_1000f804 = in_EAX;
  DAT_1000f80c = unaff_EBP;
  return;
}



/* ==== FUN_10004310 @ 10004310 ==== 
 * signature: undefined __cdecl FUN_10004310(void * param_1)
 * body: 10004310-1000431d
 */

void __cdecl FUN_10004310(void *param_1)

{
  _free(param_1);
  return;
}



/* ==== _strncpy @ 10004320 ==== 
 * signature: char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
 * body: 10004320-1000441d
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
        goto joined_r0x1000435e;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_1000439b;
        goto LAB_10004409;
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
joined_r0x10004405:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_10004409:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_1000439b;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x10004405;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x10004405;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x10004405;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x1000435e:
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
LAB_1000439b:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}



/* ==== operator_new @ 10004420 ==== 
 * signature: void * __cdecl operator_new(uint param_1)
 * body: 10004420-1000442f
 * note: Library Function - Single Match  void * __cdecl operator new(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void * __cdecl operator new(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * __cdecl operator_new(uint param_1)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(param_1,1);
  return pvVar1;
}



/* ==== __ftol @ 10004430 ==== 
 * signature: longlong __stdcall __ftol(void)
 * body: 10004430-10004456
 * note: Library Function - Single Match  __ftol  Library: Visual Studio
 */

/* Library Function - Single Match
    __ftol
   
   Library: Visual Studio */

longlong __ftol(void)

{
  float10 in_ST0;
  
  return (longlong)ROUND(in_ST0);
}



/* ==== __fpmath @ 10004460 ==== 
 * signature: void __cdecl __fpmath(int param_1)
 * body: 10004460-10004476
 * note: Library Function - Single Match  __fpmath  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __fpmath
   
   Library: Visual Studio 1998 Release */

void __cdecl __fpmath(int param_1)

{
  FUN_10004490();
  _DAT_1000f81c = __ms_p5_mp_test_fdiv();
  __setdefaultprecision();
  return;
}



/* ==== FUN_10004480 @ 10004480 ==== 
 * signature: undefined __stdcall FUN_10004480(void)
 * body: 10004480-10004480
 */

void FUN_10004480(void)

{
  return;
}



/* ==== FUN_10004490 @ 10004490 ==== 
 * signature: undefined __stdcall FUN_10004490(void)
 * body: 10004490-100044c7
 */

void FUN_10004490(void)

{
  PTR_FUN_1000f91c = FUN_10005980;
  PTR_FUN_1000f920 = FUN_10005a00;
  PTR_FUN_1000f924 = FUN_10005910;
  PTR_FUN_1000f928 = FUN_100059e0;
  PTR_FUN_1000f918 = FUN_10005da0;
  PTR_FUN_1000f92c = FUN_10005da0;
  return;
}



/* ==== __gcvt @ 100044d0 ==== 
 * signature: char * __cdecl __gcvt(double _Val, int _NumOfDigits, char * _DstBuf)
 * body: 100044d0-10004582
 * note: Library Function - Single Match  __gcvt  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __gcvt
   
   Library: Visual Studio 1998 Release */

char * __cdecl __gcvt(double _Val,int _NumOfDigits,char *_DstBuf)

{
  int iVar1;
  char cVar2;
  STRFLT p_Var3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  size_t unaff_ESI;
  _strflt local_28;
  char local_18 [24];
  
  p_Var3 = __fltout2((_CRT_DOUBLE)_Val,&local_28,local_18,unaff_ESI);
  iVar1 = p_Var3->decpt + -1;
  if ((iVar1 < -1) || (_NumOfDigits + -1 < iVar1)) {
    pcVar4 = (char *)__cftoe(&_Val,_DstBuf,_NumOfDigits - 1,0,unaff_ESI);
  }
  else {
    pcVar4 = (char *)__cftof(&_Val,_DstBuf,_NumOfDigits - p_Var3->decpt,unaff_ESI);
  }
  cVar2 = *pcVar4;
  pcVar5 = pcVar4;
  while ((cVar2 != '\0' && (*pcVar5 != DAT_1000f934))) {
    pcVar5 = pcVar5 + 1;
    cVar2 = *pcVar5;
  }
  pcVar6 = pcVar5 + 1;
  if (*pcVar5 != '\0') {
    cVar2 = *pcVar6;
    while ((cVar2 != '\0' && (*pcVar6 != 'e'))) {
      pcVar6 = pcVar6 + 1;
      cVar2 = *pcVar6;
    }
    pcVar5 = pcVar6 + -1;
    cVar2 = *pcVar5;
    while (cVar2 == '0') {
      pcVar5 = pcVar5 + -1;
      cVar2 = *pcVar5;
    }
    do {
      cVar2 = *pcVar6;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
      *pcVar5 = cVar2;
    } while (cVar2 != '\0');
  }
  return pcVar4;
}



/* ==== __itoa @ 10004590 ==== 
 * signature: char * __cdecl __itoa(int _Value, char * _Dest, int _Radix)
 * body: 10004590-100045cb
 * note: Library Function - Single Match  __itoa  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __itoa
   
   Library: Visual Studio 1998 Release */

char * __cdecl __itoa(int _Value,char *_Dest,int _Radix)

{
  if ((_Radix == 10) && (_Value < 0)) {
    xtoa(_Value,_Dest,10,1);
    return _Dest;
  }
  xtoa(_Value,_Dest,_Radix,0);
  return _Dest;
}



/* ==== xtoa @ 100045d0 ==== 
 * signature: undefined __cdecl xtoa(uint param_1, char * param_2, uint param_3, int param_4)
 * body: 100045d0-1000462f
 * note: Library Function - Single Match  _xtoa  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _xtoa
   
   Library: Visual Studio 1998 Release */

void __cdecl xtoa(uint param_1,char *param_2,uint param_3,int param_4)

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



/* ==== __CRT_INIT@12 @ 10004630 ==== 
 * signature: undefined4 __stdcall __CRT_INIT@12(undefined4 param_1, int param_2)
 * body: 10004630-1000478a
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
    if (0 < DAT_1000f82c) {
      DAT_1000f82c = DAT_1000f82c + -1;
      if (DAT_1000f97c == 0) {
        __cexit();
      }
      __ioterm();
      __mtterm();
      __heap_term();
      return 1;
    }
    return 0;
  }
  DAT_1000f944 = GetVersion();
  if (DAT_1000f840 == 0) {
    if (((char)DAT_1000f944 == '\x03') && ((DAT_1000f944 & 0x80000000) != 0)) {
      FUN_10006cb0(2);
    }
    hModule = GetModuleHandleA("kernel32.dll");
    if (hModule != (HMODULE)0x0) {
      pFVar1 = GetProcAddress(hModule,"IsTNT");
      if (pFVar1 != (FARPROC)0x0) {
        FUN_10006cb0(1);
      }
    }
  }
  iVar2 = __heap_init();
  if (iVar2 == 0) {
    return 0;
  }
  _DAT_1000f950 = DAT_1000f944 >> 8 & 0xff;
  _DAT_1000f94c = DAT_1000f944 & 0xff;
  _DAT_1000f948 = _DAT_1000f94c * 0x100 + _DAT_1000f950;
  DAT_1000f944 = DAT_1000f944 >> 0x10;
  iVar2 = __mtinit();
  if (iVar2 == 0) {
    __heap_term();
    return 0;
  }
  DAT_10012db0 = GetCommandLineA();
  DAT_1000f830 = ___crtGetEnvironmentStringsA();
  if ((DAT_10012db0 != (LPSTR)0x0) && (DAT_1000f830 != (LPVOID)0x0)) {
    __ioinit();
    ___initmbctable();
    __setargv();
    __setenvp();
    __cinit(unaff_retaddr);
    DAT_1000f82c = DAT_1000f82c + 1;
    return 1;
  }
  __mtterm();
  __heap_term();
  return 0;
}



/* ==== entry @ 10004790 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 10004790-1000484e
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 1;
  if ((param_2 == 0) && (DAT_1000f82c == 0)) {
    return 0;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_10012db4 != (code *)0x0) {
      iVar1 = (*DAT_10012db4)(param_1,param_2,param_3);
    }
    if ((iVar1 == 0) || (iVar1 = __CRT_INIT_12(param_1,param_2), iVar1 == 0)) {
      return 0;
    }
  }
  iVar1 = FUN_10001000(param_1);
  if ((param_2 == 1) && (iVar1 == 0)) {
    __CRT_INIT_12(param_1,0);
  }
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = __CRT_INIT_12(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_10012db4 != (code *)0x0)) {
      iVar1 = (*DAT_10012db4)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}



/* ==== __amsg_exit @ 10004850 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 10004850-10004883
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10004884-10004887
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_1000f83c == 1) || ((DAT_1000f83c == 0 && (DAT_1000f840 == 1)))) {
    __FF_MSGBANNER();
  }
  __NMSG_WRITE(param_1);
  (*(code *)PTR___exit_1000f838)(0xff);
  return;
}



/* ==== __mtinitlocks @ 10004890 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 10004890-100048b9
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000f88c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000f87c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000f86c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000f84c);
  return extraout_EAX;
}



/* ==== __mtdeletelocks @ 100048c0 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 100048c0-10004923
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
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_1000f848)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      _free((void *)(&DAT_1000f848)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000f86c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000f87c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000f88c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000f84c);
  return;
}



/* ==== __lock @ 10004930 ==== 
 * signature: void __cdecl __lock(int _File)
 * body: 10004930-10004997
 * note: Library Function - Single Match  __lock  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lock
   
   Library: Visual Studio 1998 Release */

void __cdecl __lock(int _File)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  piVar1 = &DAT_1000f848 + _File;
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
    FUN_100049a0(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)*piVar1);
  return;
}



/* ==== FUN_100049a0 @ 100049a0 ==== 
 * signature: undefined __cdecl FUN_100049a0(int param_1)
 * body: 100049a0-100049b6
 */

void __cdecl FUN_100049a0(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_1000f848)[param_1]);
  return;
}



/* ==== FID_conflict:__lock_file @ 100049c0 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 100049c0-100049f5
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x1000fc67 < _File) && (_File < (FILE *)0x1000fec9)) {
    __lock(((int)&_File[-0x8007e4]._bufsiz >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FID_conflict:__lock_file2 @ 10004a00 ==== 
 * signature: void __cdecl FID_conflict:__lock_file2(int _Index, void * _File)
 * body: 10004a00-10004a27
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



/* ==== FID_conflict:__lock_file @ 10004a30 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 10004a30-10004a65
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x1000fc67 < _File) && (_File < (FILE *)0x1000fec9)) {
    FUN_100049a0(((int)&_File[-0x8007e4]._bufsiz >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FID_conflict:__lock_file2 @ 10004a70 ==== 
 * signature: void __cdecl FID_conflict:__lock_file2(int _Index, void * _File)
 * body: 10004a70-10004a97
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file2  __unlock_file2  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file2
    __unlock_file2
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file2(int _Index,void *_File)

{
  if (_Index < 0x14) {
    FUN_100049a0(_Index + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)_File + 0x20));
  return;
}



/* ==== ___InternalCxxFrameHandler @ 10004aa0 ==== 
 * signature: undefined4 __cdecl ___InternalCxxFrameHandler(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, EHRegistrationNode * param_7, undefined4 param_8)
 * body: 10004aa0-10004b5b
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
      ___FrameUnwindToState((int)param_2,param_4,(int)param_5,-1);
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
    FindHandler(param_1,param_2,param_3,param_4,param_5,(uchar)param_8,param_6,param_7);
  }
  return 1;
}



/* ==== FindHandler @ 10004b60 ==== 
 * signature: void __cdecl FindHandler(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, uchar param_6, int param_7, EHRegistrationNode * param_8)
 * body: 10004b60-10004dfd
 * note: Library Function - Single Match  void __cdecl FindHandler(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _CONTEXT *,void *,struct _s_FuncInfo const *,unsigned char,int,struct EHRegistrationNode *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __cdecl FindHandler(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _CONTEXT
   *,void *,struct _s_FuncInfo const *,unsigned char,int,struct EHRegistrationNode *)
   
   Library: Visual Studio 1998 Release */

void __cdecl
FindHandler(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
           _s_FuncInfo *param_5,uchar param_6,int param_7,EHRegistrationNode *param_8)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  _ptiddata p_Var4;
  int iVar5;
  _s_HandlerType *p_Var6;
  int iVar7;
  int *piVar8;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;
  bool bVar12;
  _s_TryBlockMapEntry *local_18;
  uint local_c;
  uint local_8;
  uint *local_4;
  
  iVar2 = *(int *)(param_2 + 8);
  if ((iVar2 < -1) || (*(int *)(param_5 + 4) <= iVar2)) {
    _inconsistency();
  }
  if ((((*(int *)param_1 == -0x1f928c9d) && (*(int *)(param_1 + 0x10) == 3)) &&
      (*(int *)(param_1 + 0x14) == 0x19930520)) && (*(int *)(param_1 + 0x1c) == 0)) {
    p_Var4 = __getptd();
    if (p_Var4->ptlocinfo == (pthreadlocinfo)0x0) {
      return;
    }
    p_Var4 = __getptd();
    param_1 = (EHExceptionRecord *)p_Var4->ptlocinfo;
    p_Var4 = __getptd();
    param_3 = (_CONTEXT *)p_Var4->_ownlocale;
    iVar5 = _ValidateRead(param_1,1);
    if (iVar5 == 0) {
      _inconsistency();
    }
    if (((((pthreadlocinfo)param_1)->refcount == -0x1f928c9d) &&
        (((pthreadlocinfo)param_1)->lc_category[0].locale == (char *)0x3)) &&
       ((((pthreadlocinfo)param_1)->lc_category[0].wlocale == (wchar_t *)0x19930520 &&
        (((pthreadlocinfo)param_1)->lc_category[0].wrefcount == (int *)0x0)))) {
      _inconsistency();
    }
  }
  if (((*(int *)param_1 == -0x1f928c9d) && (*(int *)(param_1 + 0x10) == 3)) &&
     (*(int *)(param_1 + 0x14) == 0x19930520)) {
    local_18 = GetRangeOfTrysToCheck(param_5,param_7,iVar2,&local_c,&local_8);
    if (local_c < local_8) {
      do {
        if ((*(int *)local_18 <= iVar2) && (iVar2 <= *(int *)(local_18 + 4))) {
          p_Var6 = *(_s_HandlerType **)(local_18 + 0x10);
          for (iVar5 = *(int *)(local_18 + 0xc); iVar5 != 0; iVar5 = iVar5 + -1) {
            piVar8 = *(int **)(*(int *)(param_1 + 0x1c) + 0xc);
            for (iVar7 = *piVar8; iVar7 != 0; iVar7 = iVar7 + -1) {
              piVar8 = piVar8 + 1;
              iVar10 = *(int *)(p_Var6 + 4);
              local_4 = *(uint **)(param_1 + 0x1c);
              pbVar3 = (byte *)*piVar8;
              if ((iVar10 == 0) || (*(char *)(iVar10 + 8) == '\0')) {
LAB_10004d1f:
                bVar12 = true;
              }
              else {
                if (iVar10 == *(int *)(pbVar3 + 4)) {
LAB_10004cf9:
                  if (((((*pbVar3 & 2) == 0) || (((byte)*p_Var6 & 8) != 0)) &&
                      (((*local_4 & 1) == 0 || (((byte)*p_Var6 & 1) != 0)))) &&
                     (((*local_4 & 2) == 0 || (((byte)*p_Var6 & 2) != 0)))) goto LAB_10004d1f;
                }
                else {
                  pbVar9 = (byte *)(iVar10 + 8);
                  pbVar11 = (byte *)(*(int *)(pbVar3 + 4) + 8);
                  do {
                    bVar1 = *pbVar9;
                    bVar12 = bVar1 < *pbVar11;
                    if (bVar1 != *pbVar11) {
LAB_10004cf0:
                      iVar10 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
                      goto LAB_10004cf5;
                    }
                    if (bVar1 == 0) break;
                    bVar1 = pbVar9[1];
                    bVar12 = bVar1 < pbVar11[1];
                    if (bVar1 != pbVar11[1]) goto LAB_10004cf0;
                    pbVar9 = pbVar9 + 2;
                    pbVar11 = pbVar11 + 2;
                  } while (bVar1 != 0);
                  iVar10 = 0;
LAB_10004cf5:
                  if (iVar10 == 0) goto LAB_10004cf9;
                }
                bVar12 = false;
              }
              if (bVar12) {
                CatchIt(param_1,param_2,param_3,param_4,param_5,p_Var6,(_s_CatchableType *)*piVar8,
                        local_18,param_7,param_8);
                goto LAB_10004d7d;
              }
            }
            p_Var6 = p_Var6 + 0x10;
          }
        }
LAB_10004d7d:
        local_18 = local_18 + 0x14;
        local_c = local_c + 1;
      } while (local_c < local_8);
    }
    if (param_6 != '\0') {
      DestructExceptionObject(param_1,'\x01');
      return;
    }
  }
  else {
    if (param_6 == '\0') {
      FindHandlerForForeignException(param_1,param_2,param_3,param_4,param_5,iVar2,param_7,param_8);
      return;
    }
    terminate();
  }
  return;
}



/* ==== FindHandlerForForeignException @ 10004e00 ==== 
 * signature: void __cdecl FindHandlerForForeignException(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, int param_7, EHRegistrationNode * param_8)
 * body: 10004e00-10004ed6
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



/* ==== GetRangeOfTrysToCheck @ 10004ee0 ==== 
 * signature: _s_TryBlockMapEntry * __cdecl GetRangeOfTrysToCheck(_s_FuncInfo * param_1, int param_2, int param_3, uint * param_4, uint * param_5)
 * body: 10004ee0-10004f7e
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



/* ==== ___FrameUnwindToState @ 10004f80 ==== 
 * signature: undefined __cdecl ___FrameUnwindToState(int param_1, undefined4 param_2, int param_3, int param_4)
 * body: 10004f80-10004ffd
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
  puStack_c = &DAT_1000d490;
  pcStack_10 = FUN_100071f4;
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



/* ==== FUN_10004ffe @ 10004ffe ==== 
 * signature: undefined __stdcall FUN_10004ffe(void)
 * body: 10004ffe-1000500a
 */

void FUN_10004ffe(void)

{
  int unaff_EBP;
  
  FUN_10005050(*(undefined4 **)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_1000500b @ 1000500b ==== 
 * signature: undefined __stdcall FUN_1000500b(void)
 * body: 1000500b-1000504d
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1000500b(void)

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
      *(undefined4 *)(iVar1 + -4) = 0x10004fcf;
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
      *(undefined4 *)(iVar1 + -0x10) = 0x10004ffc;
      __CallSettingFrame_12
                (*(undefined4 *)(iVar1 + -0xc),*(undefined4 *)(iVar1 + -8),
                 *(undefined4 *)(iVar1 + -4));
    }
  }
  if (*(int *)(unaff_EBP + -0x1c) != *(int *)(unaff_EBP + 0x14)) {
    *(undefined4 *)(iVar1 + -4) = 0x10005036;
    _inconsistency();
  }
  **(undefined4 **)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10005050 @ 10005050 ==== 
 * signature: undefined4 __cdecl FUN_10005050(undefined4 * param_1)
 * body: 10005050-10005065
 */

undefined4 __cdecl FUN_10005050(undefined4 *param_1)

{
  if (*(int *)*param_1 == -0x1f928c9d) {
    terminate();
  }
  return 0;
}



/* ==== CatchIt @ 10005070 ==== 
 * signature: void __cdecl CatchIt(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, _s_HandlerType * param_6, _s_CatchableType * param_7, _s_TryBlockMapEntry * param_8, int param_9, EHRegistrationNode * param_10)
 * body: 10005070-10005103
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



/* ==== CallCatchBlock @ 10005110 ==== 
 * signature: void * __cdecl CallCatchBlock(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, _s_FuncInfo * param_4, void * param_5, int param_6, ulong param_7)
 * body: 10005110-100051b5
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
  puStack_c = &DAT_1000d4a0;
  pcStack_10 = FUN_100071f4;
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
  FUN_100051dd();
  *unaff_FS_OFFSET = local_14;
  return pvVar2;
}



/* ==== FUN_100051b6 @ 100051b6 ==== 
 * signature: undefined __stdcall FUN_100051b6(void)
 * body: 100051b6-100051c2
 */

void FUN_100051b6(void)

{
  int unaff_EBP;
  
  FUN_10005230(*(int **)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_100051c3 @ 100051c3 ==== 
 * signature: undefined4 __stdcall FUN_100051c3(void)
 * body: 100051c3-100051dc
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_100051c3(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  *(undefined4 *)(iVar1 + -4) = 0xffffffff;
  *(int *)(iVar1 + -8) = unaff_EBP + -0x10;
  *(undefined4 *)(iVar1 + -0xc) = 0x100051d6;
  __local_unwind2(*(int *)(iVar1 + -8),*(int *)(iVar1 + -4));
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_100051dd @ 100051dd ==== 
 * signature: undefined __stdcall FUN_100051dd(void)
 * body: 100051dd-1000522d
 */

void FUN_100051dd(void)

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



/* ==== FUN_10005230 @ 10005230 ==== 
 * signature: undefined4 __cdecl FUN_10005230(int * param_1)
 * body: 10005230-1000525b
 */

undefined4 __cdecl FUN_10005230(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if ((((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) &&
     (piVar1[7] == 0)) {
    return 1;
  }
  return 0;
}



/* ==== BuildCatchObject @ 10005260 ==== 
 * signature: void __cdecl BuildCatchObject(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _s_HandlerType * param_3, _s_CatchableType * param_4)
 * body: 10005260-10005438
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
  int iVar1;
  void *pvVar2;
  undefined4 *unaff_FS_OFFSET;
  size_t _Size;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_1000d4b8;
  pcStack_10 = FUN_100071f4;
  *unaff_FS_OFFSET = &local_14;
  if (((*(int *)(param_3 + 4) != 0) && (*(char *)(*(int *)(param_3 + 4) + 8) != '\0')) &&
     (*(int *)(param_3 + 8) != 0)) {
    _Dst = param_2 + *(int *)(param_3 + 8) + 0xc;
    local_8 = 0;
    if (((byte)*param_3 & 8) == 0) {
      if (((byte)*param_4 & 1) == 0) {
        if (*(int *)(param_4 + 0x18) == 0) {
          iVar1 = _ValidateRead(*(void **)(param_1 + 0x18),1);
          if ((iVar1 != 0) && (iVar1 = _ValidateWrite(_Dst,1), iVar1 != 0)) {
            _Size = *(size_t *)(param_4 + 0x14);
            pvVar2 = AdjustPointer(*(void **)(param_1 + 0x18),(PMD *)(param_4 + 8));
            FID_conflict__memcpy(_Dst,pvVar2,_Size);
            goto LAB_1000544e;
          }
        }
        else {
          iVar1 = _ValidateRead(*(void **)(param_1 + 0x18),1);
          if (((iVar1 != 0) && (iVar1 = _ValidateWrite(_Dst,1), iVar1 != 0)) &&
             (iVar1 = _ValidateExecute(*(_func_int **)(param_4 + 0x18)), iVar1 != 0)) {
            if (((byte)*param_4 & 4) == 0) {
              AdjustPointer(*(void **)(param_1 + 0x18),(PMD *)(param_4 + 8));
              FID_conflict__CallMemberFunction1(_Dst,*(undefined **)(param_4 + 0x18));
            }
            else {
              AdjustPointer(*(void **)(param_1 + 0x18),(PMD *)(param_4 + 8));
              FID_conflict__CallMemberFunction1(_Dst,*(undefined **)(param_4 + 0x18));
            }
            goto LAB_1000544e;
          }
        }
      }
      else {
        iVar1 = _ValidateRead(*(void **)(param_1 + 0x18),1);
        if ((iVar1 != 0) && (iVar1 = _ValidateWrite(_Dst,1), iVar1 != 0)) {
          FID_conflict__memcpy(_Dst,*(void **)(param_1 + 0x18),*(size_t *)(param_4 + 0x14));
          if ((*(int *)(param_4 + 0x14) == 4) && (*(void **)_Dst != (void *)0x0)) {
            pvVar2 = AdjustPointer(*(void **)_Dst,(PMD *)(param_4 + 8));
            *(void **)_Dst = pvVar2;
          }
          goto LAB_1000544e;
        }
      }
    }
    else {
      iVar1 = _ValidateRead(*(void **)(param_1 + 0x18),1);
      if ((iVar1 != 0) && (iVar1 = _ValidateWrite(_Dst,1), iVar1 != 0)) {
        pvVar2 = *(void **)(param_1 + 0x18);
        *(void **)_Dst = pvVar2;
        pvVar2 = AdjustPointer(pvVar2,(PMD *)(param_4 + 8));
        *(void **)_Dst = pvVar2;
        goto LAB_1000544e;
      }
    }
    _inconsistency();
  }
LAB_1000544e:
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_10005439 @ 10005439 ==== 
 * signature: undefined4 __stdcall FUN_10005439(void)
 * body: 10005439-1000543e
 */

undefined4 FUN_10005439(void)

{
  return 1;
}



/* ==== FUN_1000543f @ 1000543f ==== 
 * signature: undefined __stdcall FUN_1000543f(void)
 * body: 1000543f-1000545d
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1000543f(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x10005447;
  terminate();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== DestructExceptionObject @ 10005460 ==== 
 * signature: void __cdecl DestructExceptionObject(EHExceptionRecord * param_1, uchar param_2)
 * body: 10005460-100054a9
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
  puStack_c = &DAT_1000d4c8;
  pcStack_10 = FUN_100071f4;
  *unaff_FS_OFFSET = &local_14;
  if ((param_1 != (EHExceptionRecord *)0x0) &&
     (*(void **)(*(int *)(param_1 + 0x1c) + 4) != (void *)0x0)) {
    local_8 = 0;
    _CallMemberFunction0(*(void **)(param_1 + 0x18),*(void **)(*(int *)(param_1 + 0x1c) + 4));
  }
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_100054aa @ 100054aa ==== 
 * signature: bool __stdcall FUN_100054aa(void)
 * body: 100054aa-100054b1
 */

bool FUN_100054aa(void)

{
  int unaff_EBP;
  
  return (bool)('\x01' - (*(char *)(unaff_EBP + 0xc) == '\0'));
}



/* ==== FUN_100054b2 @ 100054b2 ==== 
 * signature: undefined __stdcall FUN_100054b2(void)
 * body: 100054b2-100054d0
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_100054b2(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x100054ba;
  terminate();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== AdjustPointer @ 100054e0 ==== 
 * signature: void * __cdecl AdjustPointer(void * param_1, PMD * param_2)
 * body: 100054e0-10005500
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



/* ==== __CallSettingFrame@12 @ 10005510 ==== 
 * signature: undefined __stdcall __CallSettingFrame@12(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 10005510-10005557
 * note: Library Function - Single Match  __CallSettingFrame@12  Library: Visual Studio 1998 Release
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* Library Function - Single Match
    __CallSettingFrame@12
   
   Library: Visual Studio 1998 Release */

void __CallSettingFrame_12(undefined4 param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  
  pcVar1 = (code *)FUN_100042e9(param_3);
  (*pcVar1)();
  if (param_3 == 0x100) {
    param_3 = 2;
  }
  FUN_100042e9(param_3);
  return;
}



/* ==== __mtinit @ 10005560 ==== 
 * signature: int __cdecl __mtinit(void)
 * body: 10005560-100055bf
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
  DAT_1000f910 = TlsAlloc();
  if (DAT_1000f910 == 0xffffffff) {
    return 0;
  }
  _Ptd = _calloc(1,0x74);
  if (_Ptd != (_ptiddata)0x0) {
    BVar1 = TlsSetValue(DAT_1000f910,_Ptd);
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



/* ==== __mtterm @ 100055c0 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 100055c0-100055e0
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_1000f910 != 0xffffffff) {
    TlsFree(DAT_1000f910);
    DAT_1000f910 = 0xffffffff;
  }
  return;
}



/* ==== __initptd @ 100055f0 ==== 
 * signature: void __cdecl __initptd(_ptiddata _Ptd, pthreadlocinfo _Locale)
 * body: 100055f0-10005602
 * note: Library Function - Single Match  __initptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __initptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __initptd(_ptiddata _Ptd,pthreadlocinfo _Locale)

{
  *(undefined **)(_Ptd->_con_ch_buf + 4) = &DAT_1000fef0;
  _Ptd->_holdrand = 1;
  return;
}



/* ==== __getptd @ 10005610 ==== 
 * signature: _ptiddata __cdecl __getptd(void)
 * body: 10005610-1000567e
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
  _Ptd = TlsGetValue(DAT_1000f910);
  if (_Ptd == (_ptiddata)0x0) {
    _Ptd = _calloc(1,0x74);
    if (_Ptd != (_ptiddata)0x0) {
      BVar1 = TlsSetValue(DAT_1000f910,_Ptd);
      if (BVar1 != 0) {
        __initptd(_Ptd,unaff_EDI);
        DVar2 = GetCurrentThreadId();
        _Ptd->_tid = DVar2;
        _Ptd->_thandle = 0xffffffff;
        goto LAB_10005673;
      }
    }
    __amsg_exit(0x10);
  }
LAB_10005673:
  SetLastError(dwErrCode);
  return _Ptd;
}



/* ==== __freeptd @ 10005680 ==== 
 * signature: void __cdecl __freeptd(_ptiddata _Ptd)
 * body: 10005680-10005720
 * note: Library Function - Single Match  __freeptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freeptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __freeptd(_ptiddata _Ptd)

{
  if (DAT_1000f910 != 0xffffffff) {
    if ((_Ptd != (_ptiddata)0x0) || (_Ptd = TlsGetValue(DAT_1000f910), _Ptd != (_ptiddata)0x0)) {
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
    TlsSetValue(DAT_1000f910,(LPVOID)0x0);
    return;
  }
  return;
}



/* ==== _free @ 10005730 ==== 
 * signature: void __cdecl _free(void * _Memory)
 * body: 10005730-1000579c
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
      FUN_100049a0(9);
      return;
    }
    FUN_100049a0(9);
    HeapFree(DAT_10012da4,0,_Memory);
  }
  return;
}



/* ==== _malloc @ 100057a0 ==== 
 * signature: void * __cdecl _malloc(size_t _Size)
 * body: 100057a0-100057b3
 * note: Library Function - Single Match  _malloc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _malloc
   
   Library: Visual Studio 1998 Release */

void * __cdecl _malloc(size_t _Size)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(_Size,DAT_10010798);
  return pvVar1;
}



/* ==== __nh_malloc @ 100057c0 ==== 
 * signature: void * __cdecl __nh_malloc(size_t _Size, int _NhFlag)
 * body: 100057c0-10005809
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



/* ==== __heap_alloc @ 10005810 ==== 
 * signature: void * __cdecl __heap_alloc(size_t _Size)
 * body: 10005810-10005862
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
  if (dwBytes <= DAT_10010794) {
    __lock(9);
    puVar1 = ___sbh_alloc_block(_Size + 0xf >> 4);
    FUN_100049a0(9);
    if (puVar1 != (undefined *)0x0) {
      return puVar1;
    }
  }
  pvVar2 = HeapAlloc(DAT_10012da4,0,dwBytes);
  return pvVar2;
}



/* ==== __setdefaultprecision @ 10005870 ==== 
 * signature: undefined __stdcall __setdefaultprecision(void)
 * body: 10005870-10005882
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



/* ==== __ms_p5_test_fdiv @ 10005890 ==== 
 * signature: undefined1 __stdcall __ms_p5_test_fdiv(void)
 * body: 10005890-100058de
 * note: Library Function - Single Match  __ms_p5_test_fdiv  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ms_p5_test_fdiv
   
   Library: Visual Studio 1998 Release */

undefined1 __ms_p5_test_fdiv(void)

{
  return 0;
}



/* ==== __ms_p5_mp_test_fdiv @ 100058e0 ==== 
 * signature: undefined __stdcall __ms_p5_mp_test_fdiv(void)
 * body: 100058e0-10005908
 * note: Library Function - Single Match  __ms_p5_mp_test_fdiv  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ms_p5_mp_test_fdiv
   
   Library: Visual Studio 1998 Release */

void __ms_p5_mp_test_fdiv(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  
  hModule = GetModuleHandleA("KERNEL32");
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,"IsProcessorFeaturePresent");
    if (pFVar1 != (FARPROC)0x0) {
      (*pFVar1)(0);
      return;
    }
  }
  __ms_p5_test_fdiv();
  return;
}



/* ==== FUN_10005910 @ 10005910 ==== 
 * signature: undefined __cdecl FUN_10005910(char * param_1)
 * body: 10005910-10005974
 */

void __cdecl FUN_10005910(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  
  iVar2 = _tolower((int)*param_1);
  if (iVar2 != 0x65) {
    do {
      param_1 = param_1 + 1;
      if (DAT_1000f930 < 2) {
        uVar3 = *(ushort *)(PTR_DAT_100107a0 + *param_1 * 2) & 4;
      }
      else {
        uVar3 = __isctype((int)*param_1,4);
      }
    } while (uVar3 != 0);
  }
  cVar4 = *param_1;
  *param_1 = DAT_1000f934;
  do {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    *param_1 = cVar4;
    bVar5 = cVar4 != '\0';
    cVar4 = cVar1;
  } while (bVar5);
  return;
}



/* ==== FUN_10005980 @ 10005980 ==== 
 * signature: undefined __cdecl FUN_10005980(char * param_1)
 * body: 10005980-100059d8
 */

void __cdecl FUN_10005980(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  cVar1 = *param_1;
  while ((cVar1 != '\0' && (*param_1 != DAT_1000f934))) {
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
    if (*pcVar3 == DAT_1000f934) {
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



/* ==== FUN_100059e0 @ 100059e0 ==== 
 * signature: bool __cdecl FUN_100059e0(double * param_1)
 * body: 100059e0-100059f6
 */

bool __cdecl FUN_100059e0(double *param_1)

{
  return 0.0 <= *param_1;
}



/* ==== FUN_10005a00 @ 10005a00 ==== 
 * signature: undefined __cdecl FUN_10005a00(int param_1, float * param_2, char * param_3)
 * body: 10005a00-10005a4b
 */

void __cdecl FUN_10005a00(int param_1,float *param_2,char *param_3)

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



/* ==== __cftoe @ 10005a50 ==== 
 * signature: errno_t __cdecl __cftoe(double * _Value, char * _Buf, size_t _SizeInBytes, int _Dec, int _Caps)
 * body: 10005a50-10005ac6
 * note: Library Function - Single Match  __cftoe  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftoe
   
   Library: Visual Studio 1998 Release */

errno_t __cdecl __cftoe(double *_Value,char *_Buf,size_t _SizeInBytes,int _Dec,int _Caps)

{
  STRFLT unaff_EDI;
  _strflt local_28;
  char local_18 [24];
  
  __fltout2((_CRT_DOUBLE)*_Value,&local_28,local_18,(size_t)unaff_EDI);
  __fptostr(_Buf + (uint)(0 < (int)_SizeInBytes) + (uint)(local_28.sign == 0x2d),_SizeInBytes + 1,
            (int)&local_28,unaff_EDI);
  __cftoe2(_Buf,_SizeInBytes,_Dec,&local_28.sign,'\0');
  return (errno_t)_Buf;
}



/* ==== __cftoe2 @ 10005ad0 ==== 
 * signature: undefined1 * __cdecl __cftoe2(undefined1 * param_1, int param_2, int param_3, int * param_4, char param_5)
 * body: 10005ad0-10005bb2
 * note: Library Function - Single Match  __cftoe2  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftoe2
   
   Library: Visual Studio 1998 Release */

undefined1 * __cdecl __cftoe2(undefined1 *param_1,int param_2,int param_3,int *param_4,char param_5)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (param_5 != '\0') {
    __shift(param_1 + (*param_4 == 0x2d),(uint)(0 < param_2));
  }
  puVar1 = param_1;
  if (*param_4 == 0x2d) {
    puVar1 = param_1 + 1;
    *param_1 = 0x2d;
  }
  puVar2 = puVar1;
  if (0 < param_2) {
    puVar2 = puVar1 + 1;
    *puVar1 = *puVar2;
    *puVar2 = DAT_1000f934;
  }
  puVar4 = (undefined4 *)(puVar2 + param_2 + (uint)(param_5 == '\0'));
  *puVar4 = 0x30302b65;
  *(undefined2 *)(puVar4 + 1) = 0x30;
  if (param_3 != 0) {
    *(undefined1 *)puVar4 = 0x45;
  }
  if (*(char *)param_4[3] != '0') {
    iVar3 = param_4[1] + -1;
    if (iVar3 < 0) {
      iVar3 = -iVar3;
      *(undefined1 *)((int)puVar4 + 1) = 0x2d;
    }
    if (99 < iVar3) {
      *(char *)((int)puVar4 + 2) = *(char *)((int)puVar4 + 2) + (char)(iVar3 / 100);
      iVar3 = iVar3 % 100;
    }
    if (9 < iVar3) {
      *(char *)((int)puVar4 + 3) = *(char *)((int)puVar4 + 3) + (char)(iVar3 / 10);
      iVar3 = iVar3 % 10;
    }
    *(char *)(puVar4 + 1) = *(char *)(puVar4 + 1) + (char)iVar3;
  }
  return param_1;
}



/* ==== __cftof @ 10005bc0 ==== 
 * signature: errno_t __cdecl __cftof(double * _Value, char * _Buf, size_t _SizeInBytes, int _Dec)
 * body: 10005bc0-10005c27
 * note: Library Function - Single Match  __cftof  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftof
   
   Library: Visual Studio 1998 Release */

errno_t __cdecl __cftof(double *_Value,char *_Buf,size_t _SizeInBytes,int _Dec)

{
  STRFLT unaff_EDI;
  _strflt local_28;
  char local_18 [24];
  
  __fltout2((_CRT_DOUBLE)*_Value,&local_28,local_18,(size_t)unaff_EDI);
  __fptostr(_Buf + (local_28.sign == 0x2d),local_28.decpt + _SizeInBytes,(int)&local_28,unaff_EDI);
  __cftof2(_Buf,_SizeInBytes,&local_28.sign,'\0');
  return (errno_t)_Buf;
}



/* ==== __cftof2 @ 10005c30 ==== 
 * signature: char * __cdecl __cftof2(char * param_1, uint param_2, int * param_3, char param_4)
 * body: 10005c30-10005ced
 * note: Library Function - Single Match  __cftof2  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftof2
   
   Library: Visual Studio 1998 Release */

char * __cdecl __cftof2(char *param_1,uint param_2,int *param_3,char param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  iVar1 = param_3[1];
  if ((param_4 != '\0') && (iVar2 = *param_3, param_2 == iVar1 - 1U)) {
    param_1[(iVar1 - 1U) + (uint)(iVar2 == 0x2d)] = '0';
    (param_1 + (iVar1 - 1U) + (uint)(iVar2 == 0x2d))[1] = '\0';
  }
  pcVar6 = param_1;
  if (*param_3 == 0x2d) {
    pcVar6 = param_1 + 1;
    *param_1 = '-';
  }
  if (param_3[1] < 1) {
    pcVar5 = pcVar6 + 1;
    __shift(pcVar6,1);
    *pcVar6 = '0';
  }
  else {
    pcVar5 = pcVar6 + param_3[1];
  }
  if (0 < (int)param_2) {
    __shift(pcVar5,1);
    *pcVar5 = DAT_1000f934;
    iVar1 = param_3[1];
    if (iVar1 < 0) {
      if (param_4 == '\0') {
        uVar4 = -iVar1;
        if ((int)param_2 <= -iVar1) {
          uVar4 = param_2;
        }
      }
      else {
        uVar4 = -iVar1;
      }
      __shift(pcVar5 + 1,uVar4);
      uVar3 = uVar4 >> 2;
      pcVar6 = pcVar5 + 1;
      while (uVar3 != 0) {
        uVar3 = uVar3 - 1;
        builtin_strncpy(pcVar6,"0000",4);
        pcVar6 = pcVar6 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar6 = '0';
        pcVar6 = pcVar6 + 1;
      }
    }
  }
  return param_1;
}



/* ==== __cftog @ 10005cf0 ==== 
 * signature: undefined __cdecl __cftog(double * param_1, char * param_2, size_t param_3, int param_4)
 * body: 10005cf0-10005d9a
 * note: Library Function - Single Match  __cftog  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftog
   
   Library: Visual Studio 1998 Release */

void __cdecl __cftog(double *param_1,char *param_2,size_t param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  STRFLT unaff_EBP;
  char *pcVar3;
  _strflt local_28;
  char local_18 [24];
  
  __fltout2((_CRT_DOUBLE)*param_1,&local_28,local_18,(size_t)unaff_EBP);
  iVar2 = local_28.decpt + -1;
  __fptostr(param_2 + (local_28.sign == 0x2d),param_3,(int)&local_28,unaff_EBP);
  local_28.decpt = local_28.decpt + -1;
  if ((-5 < local_28.decpt) && (local_28.decpt < (int)param_3)) {
    pcVar1 = param_2 + (local_28.sign == 0x2d);
    if (iVar2 < local_28.decpt) {
      do {
        pcVar3 = pcVar1;
        pcVar1 = pcVar3 + 1;
      } while (*pcVar3 != '\0');
      pcVar3[-1] = '\0';
    }
    __cftof2(param_2,param_3,&local_28.sign,'\x01');
    return;
  }
  __cftoe2(param_2,param_3,param_4,&local_28.sign,'\x01');
  return;
}



/* ==== FUN_10005da0 @ 10005da0 ==== 
 * signature: undefined __cdecl FUN_10005da0(double * param_1, char * param_2, int param_3, size_t param_4, int param_5)
 * body: 10005da0-10005e04
 */

void __cdecl FUN_10005da0(double *param_1,char *param_2,int param_3,size_t param_4,int param_5)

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



/* ==== __shift @ 10005e10 ==== 
 * signature: undefined __cdecl __shift(char * param_1, int param_2)
 * body: 10005e10-10005e3a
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



/* ==== __fltout2 @ 10005e40 ==== 
 * signature: STRFLT __cdecl __fltout2(_CRT_DOUBLE _Dbl, STRFLT _Flt, char * _ResultStr, size_t _SizeInBytes)
 * body: 10005e40-10005ec0
 * note: Library Function - Single Match  __fltout2  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fltout2
   
   Library: Visual Studio 1998 Release */

STRFLT __cdecl __fltout2(_CRT_DOUBLE _Dbl,STRFLT _Flt,char *_ResultStr,size_t _SizeInBytes)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  uint local_28;
  uint local_24;
  ushort local_20;
  short local_1c;
  char local_1a;
  char local_18 [24];
  
  ___dtold(&local_28,(uint *)&_Dbl);
  iVar2 = _I10_OUTPUT(local_28,local_24,local_20,0x11,0,&local_1c);
  _Flt->flag = iVar2;
  _Flt->sign = (int)local_1a;
  _Flt->decpt = (int)local_1c;
  uVar3 = 0xffffffff;
  pcVar5 = local_18;
  do {
    pcVar6 = pcVar5;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar5 = pcVar6 + -uVar3;
  pcVar6 = _ResultStr;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  }
  _Flt->mantissa = _ResultStr;
  return _Flt;
}



/* ==== ___dtold @ 10005ed0 ==== 
 * signature: undefined __cdecl ___dtold(uint * param_1, uint * param_2)
 * body: 10005ed0-10005f8b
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



/* ==== FUN_10005f90 @ 10005f90 ==== 
 * signature: undefined8 __stdcall FUN_10005f90(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 10005f90-10005ff7
 */

undefined8 FUN_10005f90(uint param_1,uint param_2,uint param_3,uint param_4)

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



/* ==== FUN_10005ff8 @ 10005ff8 ==== 
 * signature: undefined FUN_10005ff8(void)
 * body: 10005ff8-10005ff8
 */

void FUN_10005ff8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005ff9 @ 10005ff9 ==== 
 * signature: undefined FUN_10005ff9(void)
 * body: 10005ff9-10005ff9
 */

void FUN_10005ff9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005ffa @ 10005ffa ==== 
 * signature: undefined FUN_10005ffa(void)
 * body: 10005ffa-10005ffa
 */

void FUN_10005ffa(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005ffb @ 10005ffb ==== 
 * signature: undefined FUN_10005ffb(void)
 * body: 10005ffb-10005ffb
 */

void FUN_10005ffb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005ffc @ 10005ffc ==== 
 * signature: undefined FUN_10005ffc(void)
 * body: 10005ffc-10005ffc
 */

void FUN_10005ffc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005ffd @ 10005ffd ==== 
 * signature: undefined FUN_10005ffd(void)
 * body: 10005ffd-10005ffd
 */

void FUN_10005ffd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005ffe @ 10005ffe ==== 
 * signature: undefined FUN_10005ffe(void)
 * body: 10005ffe-10005ffe
 */

void FUN_10005ffe(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005fff @ 10005fff ==== 
 * signature: undefined FUN_10005fff(void)
 * body: 10005fff-10005fff
 */

void FUN_10005fff(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006000 @ 10006000 ==== 
 * signature: undefined8 __stdcall FUN_10006000(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 10006000-10006020
 */

undefined8 FUN_10006000(uint param_1,uint param_2,uint param_3,uint param_4)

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



/* ==== FUN_10006021 @ 10006021 ==== 
 * signature: undefined FUN_10006021(void)
 * body: 10006021-10006074
 */

undefined8 FUN_10006021(undefined4 param_1,uint param_2,uint param_3,uint param_4,int param_5)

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



/* ==== FUN_10006075 @ 10006075 ==== 
 * signature: undefined FUN_10006075(void)
 * body: 10006075-10006075
 */

void FUN_10006075(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006076 @ 10006076 ==== 
 * signature: undefined FUN_10006076(void)
 * body: 10006076-10006076
 */

void FUN_10006076(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006077 @ 10006077 ==== 
 * signature: undefined FUN_10006077(void)
 * body: 10006077-10006077
 */

void FUN_10006077(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006078 @ 10006078 ==== 
 * signature: undefined FUN_10006078(void)
 * body: 10006078-10006078
 */

void FUN_10006078(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006079 @ 10006079 ==== 
 * signature: undefined FUN_10006079(void)
 * body: 10006079-10006079
 */

void FUN_10006079(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000607a @ 1000607a ==== 
 * signature: undefined FUN_1000607a(void)
 * body: 1000607a-1000607a
 */

void FUN_1000607a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000607b @ 1000607b ==== 
 * signature: undefined FUN_1000607b(void)
 * body: 1000607b-1000607b
 */

void FUN_1000607b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000607c @ 1000607c ==== 
 * signature: undefined FUN_1000607c(void)
 * body: 1000607c-1000607c
 */

void FUN_1000607c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000607d @ 1000607d ==== 
 * signature: undefined FUN_1000607d(void)
 * body: 1000607d-1000607d
 */

void FUN_1000607d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000607e @ 1000607e ==== 
 * signature: undefined FUN_1000607e(void)
 * body: 1000607e-1000607e
 */

void FUN_1000607e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000607f @ 1000607f ==== 
 * signature: undefined FUN_1000607f(void)
 * body: 1000607f-1000607f
 */

void FUN_1000607f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __cinit @ 10006080 ==== 
 * signature: int __cdecl __cinit(int param_1)
 * body: 10006080-100060af
 * note: Library Function - Single Match  __cinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __cinit(int param_1)

{
  int iVar1;
  
  if (PTR___fpmath_1000f820 != (undefined *)0x0) {
    (*(code *)PTR___fpmath_1000f820)();
  }
  __initterm((undefined4 *)&DAT_1000f00c,(undefined4 *)&DAT_1000f018);
  iVar1 = __initterm((undefined4 *)&DAT_1000f000,(undefined4 *)&DAT_1000f008);
  return iVar1;
}



/* ==== __exit @ 100060b0 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 100060b0-100060c1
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



/* ==== __cexit @ 100060d0 ==== 
 * signature: void __cdecl __cexit(void)
 * body: 100060d0-100060de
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



/* ==== doexit @ 100060e0 ==== 
 * signature: undefined __cdecl doexit(UINT param_1, int param_2, int param_3)
 * body: 100060e0-1000618c
 * note: Library Function - Single Match  _doexit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000618d-10006190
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
  if (DAT_1000f980 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_1000f97c = 1;
  DAT_1000f978 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_10012dac != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_10012da8 + -4), DAT_10012dac <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_10012dac <= puVar1);
    }
    __initterm((undefined4 *)&DAT_1000f01c,(undefined4 *)&DAT_1000f024);
  }
  __initterm((undefined4 *)&DAT_1000f028,(undefined4 *)&DAT_1000f02c);
  if (param_3 != 0) {
    FID_conflict___lockexit();
    return;
  }
  DAT_1000f980 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}



/* ==== FID_conflict:__lockexit @ 100061a0 ==== 
 * signature: void __cdecl FID_conflict:__lockexit(void)
 * body: 100061a0-100061aa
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



/* ==== FID_conflict:__lockexit @ 100061b0 ==== 
 * signature: void __cdecl FID_conflict:__lockexit(void)
 * body: 100061b0-100061ba
 * note: Library Function - Multiple Matches With Different Base Names  __lockexit  __unlockexit  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lockexit
    __unlockexit
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lockexit(void)

{
  FUN_100049a0(0xd);
  return;
}



/* ==== __initterm @ 100061c0 ==== 
 * signature: undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
 * body: 100061c0-100061df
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



/* ==== __heap_init @ 100061e0 ==== 
 * signature: int __cdecl __heap_init(void)
 * body: 100061e0-10006218
 * note: Library Function - Single Match  __heap_init  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __heap_init
   
   Library: Visual Studio 1998 Release */

int __cdecl __heap_init(void)

{
  undefined **ppuVar1;
  
  DAT_10012da4 = HeapCreate(0,0x1000,0);
  if (DAT_10012da4 == (HANDLE)0x0) {
    return 0;
  }
  ppuVar1 = ___sbh_new_region();
  if (ppuVar1 == (undefined **)0x0) {
    HeapDestroy(DAT_10012da4);
    return 0;
  }
  return 1;
}



/* ==== __heap_term @ 10006220 ==== 
 * signature: void __cdecl __heap_term(void)
 * body: 10006220-10006259
 * note: Library Function - Single Match  __heap_term  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __heap_term
   
   Library: Visual Studio 1998 Release */

void __cdecl __heap_term(void)

{
  undefined **ppuVar1;
  
  ppuVar1 = &PTR_LOOP_1000ff78;
  do {
    if (ppuVar1[0x204] != (undefined *)0x0) {
      VirtualFree(ppuVar1[0x204],0,0x8000);
    }
    ppuVar1 = (undefined **)*ppuVar1;
  } while (ppuVar1 != &PTR_LOOP_1000ff78);
  HeapDestroy(DAT_10012da4);
  return;
}



/* ==== __ioinit @ 10006260 ==== 
 * signature: int __cdecl __ioinit(void)
 * body: 10006260-1000643f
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
  DAT_10012da0 = 0x20;
  DAT_10012ca0 = puVar1;
  if (puVar1 < puVar1 + 0x120) {
    do {
      *(undefined1 *)(puVar1 + 1) = 0;
      puVar6 = puVar1 + 9;
      *puVar1 = 0xffffffff;
      *(undefined1 *)((int)puVar1 + 5) = 10;
      puVar1[2] = 0;
      puVar1 = puVar6;
    } while (puVar6 < DAT_10012ca0 + 0x120);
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
    if ((int)DAT_10012da0 < (int)UVar4) {
      piVar9 = &DAT_10012ca4;
      do {
        puVar1 = _malloc(0x480);
        UVar5 = DAT_10012da0;
        if (puVar1 == (undefined4 *)0x0) break;
        *piVar9 = (int)puVar1;
        DAT_10012da0 = DAT_10012da0 + 0x20;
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
      } while ((int)DAT_10012da0 < (int)UVar4);
    }
    uVar10 = 0;
    if (0 < (int)UVar5) {
      do {
        if (((*(HANDLE *)pbVar7 != (HANDLE)0xffffffff) && ((*pUVar3 & 1) != 0)) &&
           (((*pUVar3 & 8) != 0 || (DVar2 = GetFileType(*(HANDLE *)pbVar7), DVar2 != 0)))) {
          puVar1 = (undefined4 *)
                   ((uVar10 & 0x1f) * 0x24 +
                   *(int *)((int)&DAT_10012ca0 + ((int)(uVar10 & 0xffffffe7) >> 3)));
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
    piVar9 = (int *)((int)DAT_10012ca0 + iVar8);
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
  UVar4 = SetHandleCount(DAT_10012da0);
  return UVar4;
}



/* ==== __ioterm @ 10006440 ==== 
 * signature: void __cdecl __ioterm(void)
 * body: 10006440-10006494
 * note: Library Function - Single Match  __ioterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ioterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __ioterm(void)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = &DAT_10012ca0;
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
  } while (puVar2 < &DAT_10012da0);
  return;
}



/* ==== __setenvp @ 100064a0 ==== 
 * signature: int __cdecl __setenvp(void)
 * body: 100064a0-10006584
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
  cVar1 = *DAT_1000f830;
  pcVar7 = DAT_1000f830;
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
  _DAT_1000f960 = puVar2;
  if (puVar2 == (undefined4 *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = *DAT_1000f830;
  pcVar7 = DAT_1000f830;
  do {
    if (cVar1 == '\0') {
      _free(DAT_1000f830);
      DAT_1000f830 = (char *)0x0;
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



/* ==== __setargv @ 10006590 ==== 
 * signature: int __cdecl __setargv(void)
 * body: 10006590-1000662a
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
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_10011ac0,0x104);
  _DAT_1000f970 = &DAT_10011ac0;
  pbVar2 = &DAT_10011ac0;
  if (*DAT_10012db0 != 0) {
    pbVar2 = DAT_10012db0;
  }
  parse_cmdline(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = _malloc(local_8 * 4 + local_4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  parse_cmdline(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_1000f958 = puVar1;
  _DAT_1000f954 = local_8 + -1;
  return local_8 + -1;
}



/* ==== parse_cmdline @ 10006630 ==== 
 * signature: undefined __cdecl parse_cmdline(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 10006630-100067ff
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
      if (((*(byte *)((int)&DAT_1000f9b0 + *pbVar6 + 1) & 4) != 0) &&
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
      if ((*(byte *)((int)&DAT_1000f9b0 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar6;
          param_3 = param_3 + 1;
        }
        pbVar6 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_100066a0;
      param_1 = pbVar6;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_100066a0:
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
          if ((*(byte *)((int)&DAT_1000f9b0 + bVar1 + 1) & 4) != 0) {
            pbVar6 = pbVar6 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_5 = *param_5 + 1;
          goto LAB_100067cf;
        }
        pbVar4 = param_3;
        if ((*(byte *)((int)&DAT_1000f9b0 + bVar1 + 1) & 4) != 0) {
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
LAB_100067cf:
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



/* ==== __setmbcp @ 10006800 ==== 
 * signature: int __cdecl __setmbcp(int _CodePage)
 * body: 10006800-10006a22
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
  if (DAT_1000fab4 == CodePage) {
    FUN_100049a0(0x19);
    return 0;
  }
  if (CodePage == 0) {
    setSBCS();
    FUN_100049a0(0x19);
    return 0;
  }
  local_18 = 0;
  pUVar3 = &DAT_1000fad8;
  do {
    if (*pUVar3 == CodePage) {
      uVar5 = 0;
      puVar10 = &DAT_1000f9b0;
      for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      do {
        pbVar9 = &DAT_1000fae8 + (local_18 * 6 + uVar5) * 8;
        bVar2 = *pbVar9;
        while ((bVar2 != 0 && (pbVar9[1] != 0))) {
          uVar7 = (uint)*pbVar9;
          if (uVar7 <= pbVar9[1]) {
            bVar2 = (&DAT_1000fad0)[uVar5];
            do {
              pbVar1 = (byte *)((int)&DAT_1000f9b0 + uVar7 + 1);
              *pbVar1 = *pbVar1 | bVar2;
              uVar7 = uVar7 + 1;
            } while (uVar7 <= pbVar9[1]);
          }
          pbVar9 = pbVar9 + 2;
          bVar2 = *pbVar9;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < 4);
      DAT_1000fab4 = CodePage;
      _DAT_1000fab8 = _CPtoLCID(CodePage);
      DAT_1000fac4 = *(undefined4 *)(&DAT_1000fae0 + local_18 * 0x30);
      DAT_1000fac0 = *(undefined4 *)(&DAT_1000fadc + local_18 * 0x30);
      DAT_1000fac8 = *(undefined4 *)(local_18 * 0x30 + 0x1000fae4);
      FUN_100049a0(0x19);
      return 0;
    }
    pUVar3 = pUVar3 + 0xc;
    local_18 = local_18 + 1;
  } while (pUVar3 < &DAT_1000fbc8);
  BVar4 = GetCPInfo(CodePage,&local_14);
  if (BVar4 == 1) {
    puVar10 = &DAT_1000f9b0;
    for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
    *(undefined1 *)puVar10 = 0;
    if (local_14.MaxCharSize < 2) {
      _DAT_1000fab8 = 0;
      DAT_1000fab4 = 0;
    }
    else {
      pBVar8 = local_14.LeadByte;
      while ((local_14.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
        uVar5 = (uint)*pBVar8;
        if (uVar5 <= pBVar8[1]) {
          do {
            pbVar9 = (byte *)((int)&DAT_1000f9b0 + uVar5 + 1);
            *pbVar9 = *pbVar9 | 4;
            uVar5 = uVar5 + 1;
          } while (uVar5 <= pBVar8[1]);
        }
        pBVar8 = pBVar8 + 2;
        local_14.LeadByte[0] = *pBVar8;
      }
      uVar5 = 1;
      do {
        pbVar9 = (byte *)((int)&DAT_1000f9b0 + uVar5 + 1);
        *pbVar9 = *pbVar9 | 8;
        uVar5 = uVar5 + 1;
      } while (uVar5 < 0xff);
      DAT_1000fab4 = CodePage;
      _DAT_1000fab8 = _CPtoLCID(CodePage);
    }
    DAT_1000fac0 = 0;
    DAT_1000fac4 = 0;
    DAT_1000fac8 = 0;
    FUN_100049a0(0x19);
    return 0;
  }
  if (DAT_1000facc == 0) {
    FUN_100049a0(0x19);
    return -1;
  }
  setSBCS();
  FUN_100049a0(0x19);
  return 0;
}



/* ==== getSystemCP @ 10006a30 ==== 
 * signature: int __cdecl getSystemCP(int param_1)
 * body: 10006a30-10006a7c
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
    DAT_1000facc = 1;
                    /* WARNING: Could not recover jumptable at 0x10006a4d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_1000facc = 1;
                    /* WARNING: Could not recover jumptable at 0x10006a62. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_100109f8;
  }
  DAT_1000facc = (uint)bVar2;
  return param_1;
}



/* ==== _CPtoLCID @ 10006a80 ==== 
 * signature: undefined4 __cdecl _CPtoLCID(undefined4 param_1)
 * body: 10006a80-10006ab7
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



/* ==== setSBCS @ 10006ae0 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 10006ae0-10006b0b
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
  
  puVar2 = &DAT_1000f9b0;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_1000fac0 = 0;
  DAT_1000fab4 = 0;
  _DAT_1000fab8 = 0;
  DAT_1000fac4 = 0;
  DAT_1000fac8 = 0;
  return;
}



/* ==== ___initmbctable @ 10006b10 ==== 
 * signature: undefined __stdcall ___initmbctable(void)
 * body: 10006b10-10006b1a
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



/* ==== ___crtGetEnvironmentStringsA @ 10006b20 ==== 
 * signature: LPVOID __cdecl ___crtGetEnvironmentStringsA(void)
 * body: 10006b20-10006cab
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
  if (DAT_1000fbcc == 0) {
    lpWideCharStr = GetEnvironmentStringsW();
    if (lpWideCharStr == (LPWCH)0x0) {
      pCVar5 = GetEnvironmentStrings();
      if (pCVar5 == (LPCH)0x0) {
        return (LPVOID)0x0;
      }
      DAT_1000fbcc = 2;
    }
    else {
      DAT_1000fbcc = 1;
    }
  }
  if (DAT_1000fbcc != 1) {
    if (DAT_1000fbcc != 2) {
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



/* ==== FUN_10006cb0 @ 10006cb0 ==== 
 * signature: undefined __cdecl FUN_10006cb0(undefined4 param_1)
 * body: 10006cb0-10006cb9
 */

void __cdecl FUN_10006cb0(undefined4 param_1)

{
  DAT_1000f840 = param_1;
  return;
}



/* ==== __FF_MSGBANNER @ 10006cc0 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 10006cc0-10006cfc
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_1000f83c == 1) || ((DAT_1000f83c == 0 && (DAT_1000f840 == 1)))) {
    __NMSG_WRITE(0xfc);
    if (DAT_1000fc60 != (code *)0x0) {
      (*DAT_1000fc60)();
    }
    __NMSG_WRITE(0xff);
  }
  return;
}



/* ==== __NMSG_WRITE @ 10006d00 ==== 
 * signature: void __cdecl __NMSG_WRITE(int param_1)
 * body: 10006d00-10006ef5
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
  piVar2 = &DAT_1000fbd0;
  do {
    if (*piVar2 == param_1) break;
    piVar2 = piVar2 + 2;
    iVar4 = iVar4 + 1;
  } while (piVar2 < &DAT_1000fc60);
  if ((&DAT_1000fbd0)[iVar4 * 2] == param_1) {
    if ((DAT_1000f83c == 1) || ((DAT_1000f83c == 0 && (DAT_1000f840 == 1)))) {
      if ((DAT_10012ca0 == 0) ||
         (hFile = *(HANDLE *)(DAT_10012ca0 + 0x48), hFile == (HANDLE)0xffffffff)) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar8 = *(char **)(iVar4 * 8 + 0x1000fbd4);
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
      pcVar8 = *(char **)(iVar4 * 8 + 0x1000fbd4);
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



/* ==== FUN_10006f00 @ 10006f00 ==== 
 * signature: undefined __stdcall FUN_10006f00(void)
 * body: 10006f00-10006fc6
 */

void FUN_10006f00(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (DAT_10012c90 == 0) {
    DAT_10012c90 = 0x200;
  }
  else if ((int)DAT_10012c90 < 0x14) {
    DAT_10012c90 = 0x14;
  }
  DAT_10011c8c = _calloc(DAT_10012c90,4);
  if (DAT_10011c8c == (void *)0x0) {
    DAT_10012c90 = 0x14;
    DAT_10011c8c = _calloc(0x14,4);
    if (DAT_10011c8c == (void *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_1000fc68;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_10011c8c + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar4 = 0;
  puVar5 = &DAT_1000fc78;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_10012ca0 + ((int)(uVar4 & 0xffffffe7) >> 3)) +
                    (uVar4 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar5 = 0xffffffff;
    }
    puVar5 = puVar5 + 8;
    uVar4 = uVar4 + 1;
  } while (puVar5 < &DAT_1000fcd8);
  return;
}



/* ==== FUN_10006fd0 @ 10006fd0 ==== 
 * signature: undefined __stdcall FUN_10006fd0(void)
 * body: 10006fd0-10006fe3
 */

void FUN_10006fd0(void)

{
  FUN_10008bf0();
  if (DAT_1000f978 != '\0') {
    __fcloseall();
    return;
  }
  return;
}



/* ==== FUN_10006fe4 @ 10006fe4 ==== 
 * signature: undefined FUN_10006fe4(void)
 * body: 10006fe4-10006fe4
 */

void FUN_10006fe4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006fe5 @ 10006fe5 ==== 
 * signature: undefined FUN_10006fe5(void)
 * body: 10006fe5-10006fe5
 */

void FUN_10006fe5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006fe6 @ 10006fe6 ==== 
 * signature: undefined FUN_10006fe6(void)
 * body: 10006fe6-10006fe6
 */

void FUN_10006fe6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006fe7 @ 10006fe7 ==== 
 * signature: undefined FUN_10006fe7(void)
 * body: 10006fe7-10006fe7
 */

void FUN_10006fe7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006fe8 @ 10006fe8 ==== 
 * signature: undefined FUN_10006fe8(void)
 * body: 10006fe8-10006fe8
 */

void FUN_10006fe8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006fe9 @ 10006fe9 ==== 
 * signature: undefined FUN_10006fe9(void)
 * body: 10006fe9-10006fe9
 */

void FUN_10006fe9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006fea @ 10006fea ==== 
 * signature: undefined FUN_10006fea(void)
 * body: 10006fea-10006fea
 */

void FUN_10006fea(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006feb @ 10006feb ==== 
 * signature: undefined FUN_10006feb(void)
 * body: 10006feb-10006feb
 */

void FUN_10006feb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006fec @ 10006fec ==== 
 * signature: undefined FUN_10006fec(void)
 * body: 10006fec-10006fec
 */

void FUN_10006fec(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006fed @ 10006fed ==== 
 * signature: undefined FUN_10006fed(void)
 * body: 10006fed-10006fed
 */

void FUN_10006fed(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006fee @ 10006fee ==== 
 * signature: undefined FUN_10006fee(void)
 * body: 10006fee-10006fee
 */

void FUN_10006fee(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006fef @ 10006fef ==== 
 * signature: undefined FUN_10006fef(void)
 * body: 10006fef-10006fef
 */

void FUN_10006fef(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== thunk_FUN_10007000 @ 10006ff0 ==== 
 * signature: undefined thunk_FUN_10007000(void)
 * body: 10006ff0-10006ff4
 * thunk to: FUN_10007000
 */

void thunk_FUN_10007000(void)

{
  FUN_10008d60(FUN_10007080);
  DAT_10011bc4 = SetUnhandledExceptionFilter(FUN_10007020);
  return;
}



/* ==== FUN_10006ff5 @ 10006ff5 ==== 
 * signature: undefined FUN_10006ff5(void)
 * body: 10006ff5-10006ff5
 */

void FUN_10006ff5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006ff6 @ 10006ff6 ==== 
 * signature: undefined FUN_10006ff6(void)
 * body: 10006ff6-10006ff6
 */

void FUN_10006ff6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006ff7 @ 10006ff7 ==== 
 * signature: undefined FUN_10006ff7(void)
 * body: 10006ff7-10006ff7
 */

void FUN_10006ff7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006ff8 @ 10006ff8 ==== 
 * signature: undefined FUN_10006ff8(void)
 * body: 10006ff8-10006ff8
 */

void FUN_10006ff8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006ff9 @ 10006ff9 ==== 
 * signature: undefined FUN_10006ff9(void)
 * body: 10006ff9-10006ff9
 */

void FUN_10006ff9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006ffa @ 10006ffa ==== 
 * signature: undefined FUN_10006ffa(void)
 * body: 10006ffa-10006ffa
 */

void FUN_10006ffa(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006ffb @ 10006ffb ==== 
 * signature: undefined FUN_10006ffb(void)
 * body: 10006ffb-10006ffb
 */

void FUN_10006ffb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006ffc @ 10006ffc ==== 
 * signature: undefined FUN_10006ffc(void)
 * body: 10006ffc-10006ffc
 */

void FUN_10006ffc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006ffd @ 10006ffd ==== 
 * signature: undefined FUN_10006ffd(void)
 * body: 10006ffd-10006ffd
 */

void FUN_10006ffd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006ffe @ 10006ffe ==== 
 * signature: undefined FUN_10006ffe(void)
 * body: 10006ffe-10006ffe
 */

void FUN_10006ffe(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006fff @ 10006fff ==== 
 * signature: undefined FUN_10006fff(void)
 * body: 10006fff-10006fff
 */

void FUN_10006fff(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007000 @ 10007000 ==== 
 * signature: undefined FUN_10007000(void)
 * body: 10007000-1000701d
 */

void FUN_10007000(void)

{
  FUN_10008d60(FUN_10007080);
  DAT_10011bc4 = SetUnhandledExceptionFilter(FUN_10007020);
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
 * signature: int __stdcall FUN_10007020(int * param_1)
 * body: 10007020-10007077
 */

int FUN_10007020(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    terminate();
    return 1;
  }
  if (DAT_10011bc4 != (_func_int *)0x0) {
    iVar2 = _ValidateExecute(DAT_10011bc4);
    if (iVar2 != 0) {
      iVar2 = (*DAT_10011bc4)(param_1);
      return iVar2;
    }
  }
  return 0;
}



/* ==== FUN_10007078 @ 10007078 ==== 
 * signature: undefined FUN_10007078(void)
 * body: 10007078-10007078
 */

void FUN_10007078(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007079 @ 10007079 ==== 
 * signature: undefined FUN_10007079(void)
 * body: 10007079-10007079
 */

void FUN_10007079(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000707a @ 1000707a ==== 
 * signature: undefined FUN_1000707a(void)
 * body: 1000707a-1000707a
 */

void FUN_1000707a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000707b @ 1000707b ==== 
 * signature: undefined FUN_1000707b(void)
 * body: 1000707b-1000707b
 */

void FUN_1000707b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000707c @ 1000707c ==== 
 * signature: undefined FUN_1000707c(void)
 * body: 1000707c-1000707c
 */

void FUN_1000707c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000707d @ 1000707d ==== 
 * signature: undefined FUN_1000707d(void)
 * body: 1000707d-1000707d
 */

void FUN_1000707d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000707e @ 1000707e ==== 
 * signature: undefined FUN_1000707e(void)
 * body: 1000707e-1000707e
 */

void FUN_1000707e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000707f @ 1000707f ==== 
 * signature: undefined FUN_1000707f(void)
 * body: 1000707f-1000707f
 */

void FUN_1000707f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007080 @ 10007080 ==== 
 * signature: undefined FUN_10007080(void)
 * body: 10007080-1000708c
 */

void FUN_10007080(void)

{
  SetUnhandledExceptionFilter(DAT_10011bc4);
  return;
}



/* ==== FUN_1000708d @ 1000708d ==== 
 * signature: undefined FUN_1000708d(void)
 * body: 1000708d-1000708d
 */

void FUN_1000708d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000708e @ 1000708e ==== 
 * signature: undefined FUN_1000708e(void)
 * body: 1000708e-1000708e
 */

void FUN_1000708e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000708f @ 1000708f ==== 
 * signature: undefined FUN_1000708f(void)
 * body: 1000708f-1000708f
 */

void FUN_1000708f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== terminate @ 10007090 ==== 
 * signature: void __cdecl terminate(void)
 * body: 10007090-100070d8
 * note: Library Function - Single Match  void __cdecl terminate(void)  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 100070f5-10007104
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
  puStack_c = &DAT_1000d818;
  pcStack_10 = FUN_100071f4;
  *unaff_FS_OFFSET = &uStack_14;
  local_8 = 0;
  p_Var1 = __getptd();
  if (p_Var1->_tpxcptinfoptrs != (void *)0x0) {
    local_8 = 1;
    p_Var1 = __getptd();
    (*p_Var1->_tpxcptinfoptrs)();
    FUN_100070e2();
    return;
  }
  local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}



/* ==== FUN_100070d9 @ 100070d9 ==== 
 * signature: undefined4 __stdcall FUN_100070d9(void)
 * body: 100070d9-100070de
 */

undefined4 FUN_100070d9(void)

{
  return 1;
}



/* ==== FUN_100070df @ 100070df ==== 
 * signature: undefined __stdcall FUN_100070df(void)
 * body: 100070df-100070e1
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_100070df(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x100070f5;
  _abort();
}



/* ==== FUN_100070e2 @ 100070e2 ==== 
 * signature: undefined __stdcall FUN_100070e2(void)
 * body: 100070e2-100070f4
 */

void FUN_100070e2(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}



/* ==== _abort @ 10007105 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 10007105-10007109
 * thunk to: _abort
 */

void __cdecl _abort(void)

{
  __NMSG_WRITE(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}



/* ==== FUN_1000710a @ 1000710a ==== 
 * signature: undefined __stdcall FUN_1000710a(void)
 * body: 1000710a-1000710a
 */

void FUN_1000710a(void)

{
  return;
}



/* ==== FUN_1000710b @ 1000710b ==== 
 * signature: undefined FUN_1000710b(void)
 * body: 1000710b-1000710b
 */

void FUN_1000710b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000710c @ 1000710c ==== 
 * signature: undefined FUN_1000710c(void)
 * body: 1000710c-1000710c
 */

void FUN_1000710c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000710d @ 1000710d ==== 
 * signature: undefined FUN_1000710d(void)
 * body: 1000710d-1000710d
 */

void FUN_1000710d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000710e @ 1000710e ==== 
 * signature: undefined FUN_1000710e(void)
 * body: 1000710e-1000710e
 */

void FUN_1000710e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000710f @ 1000710f ==== 
 * signature: undefined FUN_1000710f(void)
 * body: 1000710f-1000710f
 */

void FUN_1000710f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _inconsistency @ 10007110 ==== 
 * signature: void __cdecl _inconsistency(void)
 * body: 10007110-10007150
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
  puStack_c = &DAT_1000d830;
  pcStack_10 = FUN_100071f4;
  *unaff_FS_OFFSET = &local_14;
  if (PTR_terminate_1000feec != (undefined *)0x0) {
    local_8 = 1;
    (*(code *)PTR_terminate_1000feec)();
  }
  local_8 = 0xffffffff;
  terminate();
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_10007151 @ 10007151 ==== 
 * signature: undefined4 __stdcall FUN_10007151(void)
 * body: 10007151-10007156
 */

undefined4 FUN_10007151(void)

{
  return 1;
}



/* ==== FUN_10007157 @ 10007157 ==== 
 * signature: undefined __stdcall FUN_10007157(void)
 * body: 10007157-1000717c
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10007157(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x1000716d;
  terminate();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== terminate @ 1000717d ==== 
 * signature: void __cdecl terminate(void)
 * body: 1000717d-10007181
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
  puStack_c = &DAT_1000d818;
  pcStack_10 = FUN_100071f4;
  *unaff_FS_OFFSET = &uStack_14;
  uStack_8 = 0;
  p_Var1 = __getptd();
  if (p_Var1->_tpxcptinfoptrs != (void *)0x0) {
    uStack_8 = 1;
    p_Var1 = __getptd();
    (*p_Var1->_tpxcptinfoptrs)();
    FUN_100070e2();
    return;
  }
  uStack_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}



/* ==== FUN_10007182 @ 10007182 ==== 
 * signature: undefined __stdcall FUN_10007182(void)
 * body: 10007182-10007182
 */

void FUN_10007182(void)

{
  return;
}



/* ==== FUN_10007183 @ 10007183 ==== 
 * signature: undefined FUN_10007183(void)
 * body: 10007183-10007183
 */

void FUN_10007183(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007184 @ 10007184 ==== 
 * signature: undefined FUN_10007184(void)
 * body: 10007184-10007184
 */

void FUN_10007184(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007185 @ 10007185 ==== 
 * signature: undefined FUN_10007185(void)
 * body: 10007185-10007185
 */

void FUN_10007185(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007186 @ 10007186 ==== 
 * signature: undefined FUN_10007186(void)
 * body: 10007186-10007186
 */

void FUN_10007186(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007187 @ 10007187 ==== 
 * signature: undefined FUN_10007187(void)
 * body: 10007187-10007187
 */

void FUN_10007187(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007188 @ 10007188 ==== 
 * signature: undefined FUN_10007188(void)
 * body: 10007188-10007188
 */

void FUN_10007188(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007189 @ 10007189 ==== 
 * signature: undefined FUN_10007189(void)
 * body: 10007189-10007189
 */

void FUN_10007189(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000718a @ 1000718a ==== 
 * signature: undefined FUN_1000718a(void)
 * body: 1000718a-1000718a
 */

void FUN_1000718a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000718b @ 1000718b ==== 
 * signature: undefined FUN_1000718b(void)
 * body: 1000718b-1000718b
 */

void FUN_1000718b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000718c @ 1000718c ==== 
 * signature: undefined FUN_1000718c(void)
 * body: 1000718c-1000718c
 */

void FUN_1000718c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000718d @ 1000718d ==== 
 * signature: undefined FUN_1000718d(void)
 * body: 1000718d-1000718d
 */

void FUN_1000718d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000718e @ 1000718e ==== 
 * signature: undefined FUN_1000718e(void)
 * body: 1000718e-1000718e
 */

void FUN_1000718e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000718f @ 1000718f ==== 
 * signature: undefined FUN_1000718f(void)
 * body: 1000718f-1000718f
 */

void FUN_1000718f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _ValidateRead @ 10007190 ==== 
 * signature: int __cdecl _ValidateRead(void * param_1, uint param_2)
 * body: 10007190-100071af
 * note: Library Function - Single Match  int __cdecl _ValidateRead(void const *,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __cdecl _ValidateRead(void const *,unsigned int)
   
   Library: Visual Studio 1998 Release */

int __cdecl _ValidateRead(void *param_1,uint param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadReadPtr(param_1,param_2);
  return (uint)(BVar1 == 0);
}



/* ==== _ValidateWrite @ 100071b0 ==== 
 * signature: int __cdecl _ValidateWrite(void * param_1, uint param_2)
 * body: 100071b0-100071cf
 * note: Library Function - Multiple Matches With Different Base Names  int __cdecl _ValidateRead(void const *,unsigned int)  int __cdecl _ValidateWrite(void *,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    int __cdecl _ValidateRead(void const *,unsigned int)
    int __cdecl _ValidateWrite(void *,unsigned int)
   
   Library: Visual Studio 1998 Release */

int __cdecl _ValidateWrite(void *param_1,uint param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadWritePtr(param_1,param_2);
  return (uint)(BVar1 == 0);
}



/* ==== _ValidateExecute @ 100071d0 ==== 
 * signature: int __cdecl _ValidateExecute(_func_int * param_1)
 * body: 100071d0-100071ea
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



/* ==== FUN_100071f4 @ 100071f4 ==== 
 * signature: undefined4 __cdecl FUN_100071f4(int param_1, PVOID param_2, undefined4 param_3)
 * body: 100071f4-100072b0
 */

undefined4 __cdecl FUN_100071f4(int param_1,PVOID param_2,undefined4 param_3)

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
          FUN_100042f2();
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



/* ==== FUN_100072b1 @ 100072b1 ==== 
 * signature: undefined __stdcall FUN_100072b1(int param_1)
 * body: 100072b1-100072cb
 */

void FUN_100072b1(int param_1)

{
  __local_unwind2(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  return;
}



/* ==== FID_conflict:_memcpy @ 100072d0 ==== 
 * signature: void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
 * body: 100072d0-10007306;10007318-1000732a;1000732c-10007338;10007348-1000736c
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
switchD_10007399_caseD_1:
        *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
        return _Dst;
      case 2:
switchD_10007399_caseD_2:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        return _Dst;
      case 3:
switchD_10007399_caseD_3:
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
        goto switchD_10007399_caseD_1;
      case 2:
        goto switchD_10007399_caseD_2;
      case 3:
        goto switchD_10007399_caseD_3;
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
switchD_10007300_caseD_1:
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      return _Dst;
    case 2:
switchD_10007300_caseD_2:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      return _Dst;
    case 3:
switchD_10007300_caseD_3:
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
      goto switchD_10007300_caseD_1;
    case 2:
      goto switchD_10007300_caseD_2;
    case 3:
      goto switchD_10007300_caseD_3;
    }
  }
  return _Dst;
}



/* ==== FUN_10007339 @ 10007339 ==== 
 * signature: undefined4 __stdcall FUN_10007339(void)
 * body: 10007339-10007346
 */

undefined4 FUN_10007339(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_1000736d @ 1000736d ==== 
 * signature: undefined4 __fastcall FUN_1000736d(int param_1)
 * body: 1000736d-10007378
 */

undefined4 __fastcall FUN_1000736d(int param_1)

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



/* ==== FUN_10007379 @ 10007379 ==== 
 * signature: undefined4 __fastcall FUN_10007379(uint param_1, int param_2)
 * body: 10007379-1000739f;100073b0-100073c5;100073d8-100073e5
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_10007379(uint param_1,int param_2)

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
switchD_10007399_caseD_0:
      return *(undefined4 *)(unaff_EBP + 8);
    case 2:
switchD_10007399_caseD_2:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
switchD_10007399_caseD_3:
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
      goto switchD_10007399_caseD_0;
    case 2:
      goto switchD_10007399_caseD_2;
    case 3:
      goto switchD_10007399_caseD_3;
    }
  }
  *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
  goto switchD_10007399_caseD_0;
}



/* ==== FUN_100073c6 @ 100073c6 ==== 
 * signature: undefined4 __stdcall FUN_100073c6(void)
 * body: 100073c6-100073d7
 */

undefined4 FUN_100073c6(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined2 *)(unaff_EDI + 2) = *(undefined2 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_100073e6 @ 100073e6 ==== 
 * signature: undefined4 __fastcall FUN_100073e6(uint param_1, int param_2)
 * body: 100073e6-10007412;10007414-1000741d
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_100073e6(uint param_1,int param_2)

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



/* ==== _calloc @ 10007420 ==== 
 * signature: void * __cdecl _calloc(size_t _Count, size_t _Size)
 * body: 10007420-100074ca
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
      if (DAT_10010794 < dwBytes) {
LAB_10007492:
        if (puVar3 != (undefined4 *)0x0) {
          return puVar3;
        }
      }
      else {
        __lock(9);
        puVar3 = (undefined4 *)___sbh_alloc_block(dwBytes >> 4);
        FUN_100049a0(9);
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
          goto LAB_10007492;
        }
      }
      puVar3 = HeapAlloc(DAT_10012da4,8,dwBytes);
    }
    if ((puVar3 != (undefined4 *)0x0) || (DAT_10010798 == 0)) {
      return puVar3;
    }
    iVar1 = __callnewh(dwBytes);
    if (iVar1 == 0) {
      return (void *)0x0;
    }
  } while( true );
}



/* ==== ___sbh_new_region @ 100074d0 ==== 
 * signature: undefined * * __stdcall ___sbh_new_region(void)
 * body: 100074d0-1000763f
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
  
  if (DAT_10010788 == 0) {
    lpMem = &PTR_LOOP_1000ff78;
  }
  else {
    lpMem = HeapAlloc(DAT_10012da4,0,0x814);
    if (lpMem == (undefined **)0x0) {
      return (undefined **)0x0;
    }
  }
  lpAddress = VirtualAlloc((LPVOID)0x0,0x400000,0x2000,4);
  if (lpAddress != (undefined4 *)0x0) {
    pvVar1 = VirtualAlloc(lpAddress,0x10000,0x1000,4);
    if (pvVar1 != (LPVOID)0x0) {
      if (lpMem == &PTR_LOOP_1000ff78) {
        if (PTR_LOOP_1000ff78 == (undefined *)0x0) {
          PTR_LOOP_1000ff78 = (undefined *)&PTR_LOOP_1000ff78;
        }
        if (PTR_LOOP_1000ff7c == (undefined *)0x0) {
          PTR_LOOP_1000ff7c = (undefined *)&PTR_LOOP_1000ff78;
        }
      }
      else {
        *lpMem = (undefined *)&PTR_LOOP_1000ff78;
        lpMem[1] = PTR_LOOP_1000ff7c;
        PTR_LOOP_1000ff7c = (undefined *)lpMem;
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
  if (lpMem != &PTR_LOOP_1000ff78) {
    HeapFree(DAT_10012da4,0,lpMem);
  }
  return (undefined **)0x0;
}



/* ==== ___sbh_release_region @ 10007640 ==== 
 * signature: undefined __cdecl ___sbh_release_region(undefined * * param_1)
 * body: 10007640-1000769d
 * note: Library Function - Single Match  ___sbh_release_region  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_release_region
   
   Library: Visual Studio 1998 Release */

void __cdecl ___sbh_release_region(undefined **param_1)

{
  VirtualFree(param_1[0x204],0,0x8000);
  if ((undefined **)PTR_LOOP_1001078c == param_1) {
    PTR_LOOP_1001078c = param_1[1];
  }
  if (param_1 != &PTR_LOOP_1000ff78) {
    *(undefined **)param_1[1] = *param_1;
    *(undefined **)(*param_1 + 4) = param_1[1];
    HeapFree(DAT_10012da4,0,param_1);
    return;
  }
  DAT_10010788 = 0;
  return;
}



/* ==== ___sbh_decommit_pages @ 100076a0 ==== 
 * signature: undefined __cdecl ___sbh_decommit_pages(int param_1)
 * body: 100076a0-10007776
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
  
  ppuVar4 = (undefined **)PTR_LOOP_1000ff7c;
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
            DAT_10010790 = DAT_10010790 + -1;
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
    if ((ppuVar5 == (undefined **)PTR_LOOP_1000ff7c) || (ppuVar4 = ppuVar5, param_1 < 1)) {
      return;
    }
  } while( true );
}



/* ==== ___sbh_find_block @ 10007780 ==== 
 * signature: int __cdecl ___sbh_find_block(undefined * param_1, undefined4 * param_2, uint * param_3)
 * body: 10007780-100077d0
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
  
  ppuVar2 = &PTR_LOOP_1000ff78;
  while (((puVar1 = ppuVar2[0x204], puVar1 == (undefined *)0x0 || (param_1 <= puVar1)) ||
         (puVar1 + 0x400000 <= param_1))) {
    ppuVar2 = (undefined **)*ppuVar2;
    if (ppuVar2 == &PTR_LOOP_1000ff78) {
      return 0;
    }
  }
  *param_2 = ppuVar2;
  uVar3 = (uint)param_1 & 0xfffff000;
  *param_3 = uVar3;
  return ((int)(param_1 + (-0x100 - uVar3)) >> 4) + 8 + uVar3;
}



/* ==== ___sbh_free_block @ 100077e0 ==== 
 * signature: undefined __cdecl ___sbh_free_block(int param_1, int param_2, char * param_3)
 * body: 100077e0-10007825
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
  if ((*(char *)(iVar1 + 0x10) == -0x10) && (DAT_10010790 = DAT_10010790 + 1, DAT_10010790 == 0x20))
  {
    ___sbh_decommit_pages(0x10);
  }
  return;
}



/* ==== ___sbh_alloc_block @ 10007830 ==== 
 * signature: undefined * __cdecl ___sbh_alloc_block(uint param_1)
 * body: 10007830-10007aa9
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
  
  piVar10 = (int *)PTR_LOOP_1001078c;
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
              PTR_LOOP_1001078c = (undefined *)piVar10;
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
              PTR_LOOP_1001078c = (undefined *)piVar10;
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
  } while (piVar10 != (int *)PTR_LOOP_1001078c);
  ppuVar11 = &PTR_LOOP_1000ff78;
  while ((ppuVar11[0x204] == (undefined *)0x0 || (ppuVar11[3] == (undefined *)0xffffffff))) {
    ppuVar11 = (undefined **)*ppuVar11;
    if (ppuVar11 == &PTR_LOOP_1000ff78) {
      ppuVar11 = ___sbh_new_region();
      if (ppuVar11 == (undefined **)0x0) {
        return (undefined *)0x0;
      }
      puVar7 = (undefined4 *)ppuVar11[0x204];
      *(char *)(puVar7 + 2) = cVar8;
      PTR_LOOP_1001078c = (undefined *)ppuVar11;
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
  PTR_LOOP_1001078c = (undefined *)ppuVar11;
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



/* ==== ___sbh_alloc_block_from_page @ 10007ab0 ==== 
 * signature: int __cdecl ___sbh_alloc_block_from_page(int * param_1, uint param_2, uint param_3)
 * body: 10007ab0-10007c2b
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



/* ==== ___sbh_resize_block @ 10007c30 ==== 
 * signature: undefined4 __cdecl ___sbh_resize_block(int param_1, int * param_2, byte * param_3, uint param_4)
 * body: 10007c30-10007cf7
 * note: Library Function - Single Match  ___sbh_resize_block  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_resize_block
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl ___sbh_resize_block(int param_1,int *param_2,byte *param_3,uint param_4)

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



/* ==== __control87 @ 10007d00 ==== 
 * signature: uint __cdecl __control87(uint _NewValue, uint _Mask)
 * body: 10007d00-10007d3e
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



/* ==== __controlfp @ 10007d40 ==== 
 * signature: uint __cdecl __controlfp(uint _NewValue, uint _Mask)
 * body: 10007d40-10007d57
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



/* ==== __abstract_cw @ 10007d60 ==== 
 * signature: uint __cdecl __abstract_cw(ushort param_1)
 * body: 10007d60-10007e00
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



/* ==== __hw_cw @ 10007e10 ==== 
 * signature: undefined __stdcall __hw_cw(void)
 * body: 10007e10-10007e9c
 * note: Library Function - Single Match  __hw_cw  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __hw_cw
   
   Library: Visual Studio 1998 Release */

void __hw_cw(void)

{
  return;
}



/* ==== FUN_10007ea0 @ 10007ea0 ==== 
 * signature: undefined __stdcall FUN_10007ea0(void)
 * body: 10007ea0-10007eaa
 */

void FUN_10007ea0(void)

{
  __amsg_exit(2);
  return;
}



/* ==== __isctype @ 10007eb0 ==== 
 * signature: int __cdecl __isctype(int _C, int _Type)
 * body: 10007eb0-10007f40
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
    return (uint)*(ushort *)(PTR_DAT_100107a0 + _C * 2) & _Type;
  }
  bVar2 = (byte)((uint)_C >> 8);
  if ((PTR_DAT_100107a0[(uint)bVar2 * 2 + 1] & 0x80) == 0) {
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



/* ==== _tolower @ 10007f50 ==== 
 * signature: int __cdecl _tolower(int _C)
 * body: 10007f50-10007fbd
 * note: Library Function - Single Match  _tolower  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _tolower
   
   Library: Visual Studio 1998 Release */

int __cdecl _tolower(int _C)

{
  bool bVar1;
  
  if (DAT_100109e8 == 0) {
    if ((0x40 < _C) && (_C < 0x5b)) {
      return _C + 0x20;
    }
  }
  else {
    bVar1 = DAT_10011c84 == 0;
    if (bVar1) {
      _DAT_10011c88 = _DAT_10011c88 + 1;
    }
    else {
      __lock(0x13);
    }
    _C = __tolower_lk(_C);
    if (!bVar1) {
      FUN_100049a0(0x13);
      return _C;
    }
    _DAT_10011c88 = _DAT_10011c88 + -1;
  }
  return _C;
}



/* ==== __tolower_lk @ 10007fc0 ==== 
 * signature: uint __cdecl __tolower_lk(uint param_1)
 * body: 10007fc0-100080a4
 * note: Library Function - Single Match  __tolower_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __tolower_lk
   
   Library: Visual Studio 1998 Release */

uint __cdecl __tolower_lk(uint param_1)

{
  uint uVar1;
  LPCSTR _LpSrcStr;
  int iVar2;
  int unaff_EBX;
  uint in_stack_fffffff8;
  byte local_4;
  byte local_3;
  undefined1 local_2;
  
  if (DAT_100109e8 == (_locale_t)0x0) {
    if ((0x40 < (int)param_1) && ((int)param_1 < 0x5b)) {
      param_1 = param_1 + 0x20;
    }
    return param_1;
  }
  if ((int)param_1 < 0x100) {
    if (DAT_1000f930 < 2) {
      uVar1 = *(ushort *)(PTR_DAT_100107a0 + param_1 * 2) & 1;
    }
    else {
      uVar1 = __isctype(param_1,1);
    }
    if (uVar1 == 0) {
      return param_1;
    }
  }
  local_4 = (byte)(param_1 >> 8);
  if ((PTR_DAT_100107a0[(uint)local_4 * 2 + 1] & 0x80) == 0) {
    _LpSrcStr = (LPCSTR)0x1;
    local_3 = 0;
    local_4 = (byte)param_1;
  }
  else {
    _LpSrcStr = (LPCSTR)0x2;
    local_2 = 0;
    local_3 = (byte)param_1;
  }
  iVar2 = ___crtLCMapStringA(DAT_100109e8,(LPCWSTR)0x100,(DWORD)&local_4,_LpSrcStr,
                             (int)&stack0xfffffff8,(LPSTR)0x3,0,unaff_EBX,in_stack_fffffff8);
  if (iVar2 == 0) {
    return param_1;
  }
  if (iVar2 == 1) {
    return in_stack_fffffff8 & 0xff;
  }
  return in_stack_fffffff8 & 0xffff;
}



/* ==== __ZeroTail @ 100080b0 ==== 
 * signature: undefined4 __cdecl __ZeroTail(int param_1, int param_2)
 * body: 100080b0-10008113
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



/* ==== __IncMan @ 10008120 ==== 
 * signature: undefined __cdecl __IncMan(int param_1, int param_2)
 * body: 10008120-10008182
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



/* ==== __RoundMan @ 10008190 ==== 
 * signature: undefined4 __cdecl __RoundMan(int param_1, int param_2)
 * body: 10008190-1000823b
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



/* ==== __CopyMan @ 10008240 ==== 
 * signature: undefined __cdecl __CopyMan(undefined4 * param_1, undefined4 * param_2)
 * body: 10008240-1000825c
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



/* ==== __FillZeroMan @ 10008260 ==== 
 * signature: undefined __cdecl __FillZeroMan(undefined4 * param_1)
 * body: 10008260-1000826e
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



/* ==== __IsZeroMan @ 10008270 ==== 
 * signature: undefined4 __cdecl __IsZeroMan(int * param_1)
 * body: 10008270-1000828c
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



/* ==== __ShrMan @ 10008290 ==== 
 * signature: undefined __cdecl __ShrMan(uint * param_1, int param_2)
 * body: 10008290-1000833c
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



/* ==== __ld12cvt @ 10008340 ==== 
 * signature: undefined4 __cdecl __ld12cvt(ushort * param_1, uint * param_2, int * param_3)
 * body: 10008340-1000850a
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



/* ==== FID_conflict:__ld12tod @ 10008510 ==== 
 * signature: INTRNCVT_STATUS __cdecl FID_conflict:__ld12tod(_LDBL12 * _Ifp, _CRT_DOUBLE * _D)
 * body: 10008510-10008527
 * note: Library Function - Multiple Matches With Different Base Names  __ld12tod  __ld12tof  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __ld12tod
    __ld12tof
   
   Library: Visual Studio 1998 Release */

INTRNCVT_STATUS __cdecl FID_conflict___ld12tod(_LDBL12 *_Ifp,_CRT_DOUBLE *_D)

{
  INTRNCVT_STATUS IVar1;
  
  IVar1 = __ld12cvt((ushort *)_Ifp,(uint *)_D,(int *)&DAT_100109b0);
  return IVar1;
}



/* ==== FID_conflict:__ld12tod @ 10008530 ==== 
 * signature: INTRNCVT_STATUS __cdecl FID_conflict:__ld12tod(_LDBL12 * _Ifp, _CRT_DOUBLE * _D)
 * body: 10008530-10008547
 * note: Library Function - Multiple Matches With Different Base Names  __ld12tod  __ld12tof  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __ld12tod
    __ld12tof
   
   Library: Visual Studio 1998 Release */

INTRNCVT_STATUS __cdecl FID_conflict___ld12tod(_LDBL12 *_Ifp,_CRT_DOUBLE *_D)

{
  INTRNCVT_STATUS IVar1;
  
  IVar1 = __ld12cvt((ushort *)_Ifp,(uint *)_D,(int *)&DAT_100109c8);
  return IVar1;
}



/* ==== FID_conflict:__atodbl @ 10008550 ==== 
 * signature: int __cdecl FID_conflict:__atodbl(_CRT_FLOAT * _Result, char * _Str)
 * body: 10008550-10008584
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



/* ==== FID_conflict:__atodbl @ 10008590 ==== 
 * signature: int __cdecl FID_conflict:__atodbl(_CRT_FLOAT * _Result, char * _Str)
 * body: 10008590-100085c4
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



/* ==== __fptostr @ 100085d0 ==== 
 * signature: errno_t __cdecl __fptostr(char * _Buf, size_t _SizeInBytes, int _Digits, STRFLT _PtFlt)
 * body: 100085d0-10008650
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



/* ==== $I10_OUTPUT @ 10008660 ==== 
 * signature: undefined4 __cdecl $I10_OUTPUT(int param_1, uint param_2, ushort param_3, int param_4, byte param_5, short * param_6)
 * body: 10008660-100089fa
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
    ___ld12mul((int *)&local_28,(int *)&local_18);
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
LAB_100089d9:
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
    if (psVar7 < psVar1) goto LAB_100089d9;
    goto LAB_100089ab;
  }
  if (psVar7 < psVar1) {
LAB_100089a5:
    *param_6 = *param_6 + 1;
    psVar7 = (short *)((int)psVar7 + 1);
  }
  else {
    do {
      if ((char)*psVar7 != '9') break;
      *(char *)psVar7 = '0';
      psVar7 = (short *)((int)psVar7 + -1);
    } while (psVar1 <= psVar7);
    if (psVar7 < psVar1) goto LAB_100089a5;
  }
  *(char *)psVar7 = (char)*psVar7 + '\x01';
LAB_100089ab:
  cVar3 = ((char)psVar7 - (char)param_6) + -3;
  *(char *)((int)param_6 + 3) = cVar3;
  *(undefined1 *)(cVar3 + 4 + (int)param_6) = 0;
  return local_1c;
}



/* ==== ___crtMessageBoxA @ 10008a00 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 10008a00-10008a91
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
  if (DAT_100109fc != (FARPROC)0x0) {
LAB_10008a4f:
    if (DAT_10010a00 != (FARPROC)0x0) {
      iVar1 = (*DAT_10010a00)();
    }
    if ((iVar1 != 0) && (DAT_10010a04 != (FARPROC)0x0)) {
      iVar1 = (*DAT_10010a04)(iVar1);
    }
    iVar1 = (*DAT_100109fc)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_100109fc = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_100109fc != (FARPROC)0x0) {
      DAT_10010a00 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_10010a04 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_10008a4f;
    }
  }
  return 0;
}



/* ==== __fcloseall @ 10008aa0 ==== 
 * signature: int __cdecl __fcloseall(void)
 * body: 10008aa0-10008b37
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
  if (3 < DAT_10012c90) {
    iVar4 = 0xc;
    do {
      _File = *(FILE **)(DAT_10011c8c + iVar4);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83) != 0) {
          iVar1 = _fclose(_File);
          if (iVar1 != -1) {
            iVar2 = iVar2 + 1;
          }
        }
        if (0x4f < iVar4) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_10011c8c + iVar4) + 0x20));
          _free(*(void **)(DAT_10011c8c + iVar4));
          *(undefined4 *)(DAT_10011c8c + iVar4) = 0;
        }
      }
      iVar4 = iVar4 + 4;
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_10012c90);
  }
  FUN_100049a0(2);
  return iVar2;
}



/* ==== __fflush_lk @ 10008b40 ==== 
 * signature: int __cdecl __fflush_lk(FILE * param_1)
 * body: 10008b40-10008b7b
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



/* ==== __flush @ 10008b80 ==== 
 * signature: int __cdecl __flush(FILE * _File)
 * body: 10008b80-10008be3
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



/* ==== FUN_10008bf0 @ 10008bf0 ==== 
 * signature: undefined __stdcall FUN_10008bf0(void)
 * body: 10008bf0-10008bf0
 */

void FUN_10008bf0(void)

{
  flsall(1);
  return;
}



/* ==== FUN_10008bf2 @ 10008bf2 ==== 
 * signature: undefined FUN_10008bf2(void)
 * body: 10008bf2-10008bfa
 */

void FUN_10008bf2(void)

{
  int unaff_retaddr;
  
  flsall(unaff_retaddr);
  return;
}



/* ==== FUN_10008bfb @ 10008bfb ==== 
 * signature: undefined FUN_10008bfb(void)
 * body: 10008bfb-10008bfb
 */

void FUN_10008bfb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008bfc @ 10008bfc ==== 
 * signature: undefined FUN_10008bfc(void)
 * body: 10008bfc-10008bfc
 */

void FUN_10008bfc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008bfd @ 10008bfd ==== 
 * signature: undefined FUN_10008bfd(void)
 * body: 10008bfd-10008bfd
 */

void FUN_10008bfd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008bfe @ 10008bfe ==== 
 * signature: undefined FUN_10008bfe(void)
 * body: 10008bfe-10008bfe
 */

void FUN_10008bfe(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008bff @ 10008bff ==== 
 * signature: undefined FUN_10008bff(void)
 * body: 10008bff-10008bff
 */

void FUN_10008bff(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== flsall @ 10008c00 ==== 
 * signature: int __cdecl flsall(int param_1)
 * body: 10008c00-10008cca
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
  if (0 < DAT_10012c90) {
    iVar4 = 0;
    do {
      _File = *(void **)(DAT_10011c8c + iVar4);
      if ((_File != (void *)0x0) && ((*(byte *)((int)_File + 0xc) & 0x83) != 0)) {
        FID_conflict___lock_file2(_Index,_File);
        pFVar1 = *(FILE **)(DAT_10011c8c + iVar4);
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
        FID_conflict___lock_file2(_Index,*(void **)(DAT_10011c8c + iVar4));
      }
      iVar4 = iVar4 + 4;
      _Index = _Index + 1;
    } while (_Index < DAT_10012c90);
  }
  FUN_100049a0(2);
  if (param_1 != 1) {
    iVar3 = local_4;
  }
  return iVar3;
}



/* ==== FUN_10008cd0 @ 10008cd0 ==== 
 * signature: undefined4 __cdecl FUN_10008cd0(undefined4 param_1)
 * body: 10008cd0-10008d5b
 */

undefined4 __cdecl FUN_10008cd0(undefined4 param_1)

{
  size_t sVar1;
  void *pvVar2;
  
  FID_conflict___lockexit();
  sVar1 = __msize(DAT_10012dac);
  if (sVar1 < (uint)((int)DAT_10012da8 + (4 - (int)DAT_10012dac))) {
    sVar1 = __msize(DAT_10012dac);
    pvVar2 = _realloc(DAT_10012dac,sVar1 + 0x10);
    if (pvVar2 == (void *)0x0) {
      FID_conflict___lockexit();
      return 0;
    }
    DAT_10012da8 = (undefined4 *)
                   (((int)DAT_10012da8 - (int)DAT_10012dac & 0xfffffffcU) + (int)pvVar2);
    DAT_10012dac = pvVar2;
  }
  *DAT_10012da8 = param_1;
  DAT_10012da8 = DAT_10012da8 + 1;
  FID_conflict___lockexit();
  return param_1;
}



/* ==== FUN_10008d5c @ 10008d5c ==== 
 * signature: undefined FUN_10008d5c(void)
 * body: 10008d5c-10008d5c
 */

void FUN_10008d5c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008d5d @ 10008d5d ==== 
 * signature: undefined FUN_10008d5d(void)
 * body: 10008d5d-10008d5d
 */

void FUN_10008d5d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008d5e @ 10008d5e ==== 
 * signature: undefined FUN_10008d5e(void)
 * body: 10008d5e-10008d5e
 */

void FUN_10008d5e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008d5f @ 10008d5f ==== 
 * signature: undefined FUN_10008d5f(void)
 * body: 10008d5f-10008d5f
 */

void FUN_10008d5f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008d60 @ 10008d60 ==== 
 * signature: int __stdcall FUN_10008d60(undefined4 param_1)
 * body: 10008d60-10008d60
 */

int FUN_10008d60(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_10008cd0(param_1);
  return -(uint)(iVar1 == 0);
}



/* ==== FUN_10008d64 @ 10008d64 ==== 
 * signature: undefined FUN_10008d64(void)
 * body: 10008d64-10008d72
 */

int FUN_10008d64(void)

{
  undefined4 in_EAX;
  int iVar1;
  
  iVar1 = FUN_10008cd0(in_EAX);
  return -(uint)(iVar1 == 0);
}



/* ==== FUN_10008d73 @ 10008d73 ==== 
 * signature: undefined FUN_10008d73(void)
 * body: 10008d73-10008d73
 */

void FUN_10008d73(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008d74 @ 10008d74 ==== 
 * signature: undefined FUN_10008d74(void)
 * body: 10008d74-10008d74
 */

void FUN_10008d74(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008d75 @ 10008d75 ==== 
 * signature: undefined FUN_10008d75(void)
 * body: 10008d75-10008d75
 */

void FUN_10008d75(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008d76 @ 10008d76 ==== 
 * signature: undefined FUN_10008d76(void)
 * body: 10008d76-10008d76
 */

void FUN_10008d76(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008d77 @ 10008d77 ==== 
 * signature: undefined FUN_10008d77(void)
 * body: 10008d77-10008d77
 */

void FUN_10008d77(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008d78 @ 10008d78 ==== 
 * signature: undefined FUN_10008d78(void)
 * body: 10008d78-10008d78
 */

void FUN_10008d78(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008d79 @ 10008d79 ==== 
 * signature: undefined FUN_10008d79(void)
 * body: 10008d79-10008d79
 */

void FUN_10008d79(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008d7a @ 10008d7a ==== 
 * signature: undefined FUN_10008d7a(void)
 * body: 10008d7a-10008d7a
 */

void FUN_10008d7a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008d7b @ 10008d7b ==== 
 * signature: undefined FUN_10008d7b(void)
 * body: 10008d7b-10008d7b
 */

void FUN_10008d7b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008d7c @ 10008d7c ==== 
 * signature: undefined FUN_10008d7c(void)
 * body: 10008d7c-10008d7c
 */

void FUN_10008d7c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008d7d @ 10008d7d ==== 
 * signature: undefined FUN_10008d7d(void)
 * body: 10008d7d-10008d7d
 */

void FUN_10008d7d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008d7e @ 10008d7e ==== 
 * signature: undefined FUN_10008d7e(void)
 * body: 10008d7e-10008d7e
 */

void FUN_10008d7e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008d7f @ 10008d7f ==== 
 * signature: undefined FUN_10008d7f(void)
 * body: 10008d7f-10008d7f
 */

void FUN_10008d7f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008d80 @ 10008d80 ==== 
 * signature: undefined __stdcall FUN_10008d80(void)
 * body: 10008d80-10008db5
 */

void FUN_10008d80(void)

{
  DAT_10012dac = _malloc(0x80);
  if (DAT_10012dac == (undefined4 *)0x0) {
    __amsg_exit(0x18);
  }
  *DAT_10012dac = 0;
  DAT_10012da8 = DAT_10012dac;
  return;
}



/* ==== _abort @ 10008dc0 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 10008dc0-10008dda
 * note: Library Function - Single Match  _abort  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10008ddb-10008dde
 */

/* Library Function - Single Match
    _abort
   
   Library: Visual Studio 1998 Release */

void __cdecl _abort(void)

{
  __NMSG_WRITE(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}



/* ==== _raise @ 10008de0 ==== 
 * signature: int __cdecl _raise(int _SigNum)
 * body: 10008de0-10008ebb;10008ebf-10008f87
 * note: Library Function - Single Match  _raise  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10008ebc-10008ebe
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
    local_c = &DAT_10010a08;
    pcVar6 = DAT_10010a08;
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
    goto LAB_10008e78;
  case 0xf:
    local_c = &DAT_10010a14;
    pcVar6 = DAT_10010a14;
    break;
  case 0x15:
    local_c = &DAT_10010a0c;
    pcVar6 = DAT_10010a0c;
    break;
  case 0x16:
    local_c = &DAT_10010a10;
    pcVar6 = DAT_10010a10;
  }
  bVar1 = true;
  p_Var2 = local_8;
LAB_10008e78:
  if (bVar1) {
    __lock(1);
  }
  if (pcVar6 == (code *)0x1) {
    if (bVar1) {
      FUN_100049a0(1);
    }
    return 0;
  }
  if (pcVar6 == (code *)0x0) {
    if (bVar1) {
      FUN_100049a0(1);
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
      goto LAB_10008eef;
    }
  }
  else {
LAB_10008eef:
    if (_SigNum == 8) {
      if (DAT_1000ff68 < DAT_1000ff6c + DAT_1000ff68) {
        iVar4 = DAT_1000ff68 * 0xc;
        iVar5 = DAT_1000ff68;
        do {
          iVar4 = iVar4 + 0xc;
          iVar5 = iVar5 + 1;
          *(undefined4 *)(*(int *)(p_Var2->_con_ch_buf + 4) + -4 + iVar4) = 0;
        } while (iVar5 < DAT_1000ff6c + DAT_1000ff68);
      }
      goto LAB_10008f36;
    }
  }
  *local_c = 0;
LAB_10008f36:
  if (bVar1) {
    FUN_100049a0(1);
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



/* ==== siglookup @ 10008fc0 ==== 
 * signature: uint __cdecl siglookup(int param_1, uint param_2)
 * body: 10008fc0-10008ff0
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
  } while (uVar1 < param_2 + DAT_1000ff74 * 0xc);
  return -(uint)(*(int *)(uVar1 + 4) == param_1) & uVar1;
}



/* ==== ___crtGetStringTypeW @ 10009000 ==== 
 * signature: BOOL __cdecl ___crtGetStringTypeW(DWORD param_1, LPCWSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6)
 * body: 10009000-100091b3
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
  size_t _Size;
  LPCSTR lpMultiByteStr;
  int iVar3;
  LPWORD lpCharType;
  BOOL local_4;
  
  local_4 = in_EAX;
  if (DAT_10010a1c == 0) {
    local_4 = GetStringTypeW(1,L"",1,(LPWORD)&local_4);
    if (local_4 == 0) {
      local_4 = GetStringTypeA(0,1,"",1,(LPWORD)&local_4);
      if (local_4 == 0) {
        return 0;
      }
      DAT_10010a1c = 2;
    }
    else {
      DAT_10010a1c = 1;
    }
  }
  if (DAT_10010a1c != 1) {
    if (DAT_10010a1c == 2) {
      lpCharType = (LPWORD)0x0;
      local_4 = 0;
      if (param_5 == 0) {
        param_5 = DAT_100109f8;
      }
      _Size = WideCharToMultiByte(param_5,0x220,param_2,param_3,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0
                                 );
      if (_Size == 0) {
        return 0;
      }
      lpMultiByteStr = _calloc(1,_Size);
      if (lpMultiByteStr == (LPCSTR)0x0) {
        return 0;
      }
      iVar3 = WideCharToMultiByte(param_5,0x220,param_2,param_3,lpMultiByteStr,_Size,(LPCSTR)0x0,
                                  (LPBOOL)0x0);
      if ((iVar3 != 0) && (lpCharType = _malloc(_Size * 2 + 2), lpCharType != (LPWORD)0x0)) {
        if (param_6 == 0) {
          param_6 = DAT_100109e8;
        }
        pWVar1 = lpCharType + param_3;
        *pWVar1 = 0xffff;
        pWVar1[-1] = 0xffff;
        local_4 = GetStringTypeA(param_6,param_1,lpMultiByteStr,_Size,lpCharType);
        if ((pWVar1[-1] == 0xffff) || (*pWVar1 != 0xffff)) {
          local_4 = 0;
        }
        else {
          FID_conflict__memcpy(param_4,lpCharType,param_3 * 2);
        }
      }
      _free(lpMultiByteStr);
      _free(lpCharType);
    }
    return local_4;
  }
  BVar2 = GetStringTypeW(param_1,param_2,param_3,param_4);
  return BVar2;
}



/* ==== ___crtGetStringTypeA @ 100091c0 ==== 
 * signature: BOOL __cdecl ___crtGetStringTypeA(_locale_t _Plocinfo, DWORD _DWInfoType, LPCSTR _LpSrcStr, int _CchSrc, LPWORD _LpCharType, int _Code_page, BOOL _BError)
 * body: 100091c0-100092e2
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
  size_t _Size;
  int cchSrc;
  int iVar2;
  LPCWSTR lpWideCharStr;
  WORD local_2;
  
  iVar2 = DAT_10010a20;
  if (DAT_10010a20 == 0) {
    BVar1 = GetStringTypeA(0,1,"",1,&local_2);
    if (BVar1 == 0) {
      BVar1 = GetStringTypeW(1,L"",1,&local_2);
      if (BVar1 == 0) {
        return 0;
      }
      iVar2 = 1;
    }
    else {
      iVar2 = 2;
    }
  }
  DAT_10010a20 = iVar2;
  if (iVar2 != 2) {
    if (iVar2 == 1) {
      BVar1 = 0;
      lpWideCharStr = (LPCWSTR)0x0;
      if (_LpCharType == (LPWORD)0x0) {
        _LpCharType = DAT_100109f8;
      }
      _Size = MultiByteToWideChar((UINT)_LpCharType,9,(LPCSTR)_DWInfoType,(int)_LpSrcStr,(LPWSTR)0x0
                                  ,0);
      iVar2 = BVar1;
      if (((_Size != 0) && (lpWideCharStr = _calloc(2,_Size), lpWideCharStr != (LPCWSTR)0x0)) &&
         (cchSrc = MultiByteToWideChar((UINT)_LpCharType,1,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                                       lpWideCharStr,_Size), cchSrc != 0)) {
        iVar2 = GetStringTypeW((DWORD)_Plocinfo,lpWideCharStr,cchSrc,(LPWORD)_CchSrc);
      }
      _free(lpWideCharStr);
    }
    return iVar2;
  }
  if (_Code_page == 0) {
    _Code_page = DAT_100109e8;
  }
  BVar1 = GetStringTypeA(_Code_page,(DWORD)_Plocinfo,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                         (LPWORD)_CchSrc);
  return BVar1;
}



/* ==== FUN_100092f0 @ 100092f0 ==== 
 * signature: undefined4 __stdcall FUN_100092f0(void)
 * body: 100092f0-100092f2
 */

undefined4 FUN_100092f0(void)

{
  return 0;
}



/* ==== ___crtLCMapStringA @ 10009300 ==== 
 * signature: int __cdecl ___crtLCMapStringA(_locale_t _Plocinfo, LPCWSTR _LocaleName, DWORD _DwMapFlag, LPCSTR _LpSrcStr, int _CchSrc, LPSTR _LpDestStr, int _CchDest, int _Code_page, BOOL _BError)
 * body: 10009300-1000952a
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
  
  if (DAT_10010b98 == 0) {
    iVar1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_10010b98 = 1;
    }
    else {
      DAT_10010b98 = 2;
    }
  }
  if (0 < (int)_LpSrcStr) {
    _LpSrcStr = (LPCSTR)_strncnt((char *)_DwMapFlag,(size_t)_LpSrcStr);
  }
  if (DAT_10010b98 == 2) {
    iVar1 = LCMapStringA((LCID)_Plocinfo,(DWORD)_LocaleName,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,
                         (LPSTR)_CchSrc,(int)_LpDestStr);
    return iVar1;
  }
  if (DAT_10010b98 != 1) {
    return DAT_10010b98;
  }
  lpDestStr = (LPCWSTR)0x0;
  if (_CchDest == 0) {
    _CchDest = DAT_100109f8;
  }
  iVar1 = MultiByteToWideChar(_CchDest,9,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,(LPWSTR)0x0,0);
  if (iVar1 == 0) {
    return 0;
  }
  lpWideCharStr = _malloc(iVar1 * 2);
  if (lpWideCharStr == (LPCWSTR)0x0) {
    return 0;
  }
  iVar2 = MultiByteToWideChar(_CchDest,1,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,lpWideCharStr,iVar1);
  if ((iVar2 != 0) &&
     (iVar2 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,(LPWSTR)0x0,0),
     iVar2 != 0)) {
    if (((uint)_LocaleName & 0x400) == 0) {
      lpDestStr = _malloc(iVar2 * 2);
      if ((lpDestStr == (LPCWSTR)0x0) ||
         (iVar1 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,lpDestStr,
                               iVar2), iVar1 == 0)) goto LAB_1000947b;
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
      if (_LpDestStr == (LPSTR)0x0) goto LAB_10009512;
      if ((int)_LpDestStr < iVar2) goto LAB_1000947b;
      iVar1 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,(LPWSTR)_CchSrc,
                           (int)_LpDestStr);
    }
    if (iVar1 != 0) {
LAB_10009512:
      _free(lpWideCharStr);
      _free(lpDestStr);
      return iVar2;
    }
  }
LAB_1000947b:
  _free(lpWideCharStr);
  _free(lpDestStr);
  return 0;
}



/* ==== _strncnt @ 10009530 ==== 
 * signature: size_t __cdecl _strncnt(char * _String, size_t _Cnt)
 * body: 10009530-1000955b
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
    if (*pcVar2 == '\0') goto LAB_10009555;
    pcVar2 = pcVar2 + 1;
  }
  if (*pcVar2 == '\0') {
LAB_10009555:
    _Cnt = (int)pcVar2 - (int)_String;
  }
  return _Cnt;
}



/* ==== ___addl @ 10009560 ==== 
 * signature: undefined4 __cdecl ___addl(uint param_1, uint param_2, uint * param_3)
 * body: 10009560-10009582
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



/* ==== ___add_12 @ 10009590 ==== 
 * signature: undefined __cdecl ___add_12(uint * param_1, uint * param_2)
 * body: 10009590-100095f5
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



/* ==== ___shl_12 @ 10009600 ==== 
 * signature: undefined __cdecl ___shl_12(uint * param_1)
 * body: 10009600-1000963d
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



/* ==== ___shr_12 @ 10009640 ==== 
 * signature: undefined __cdecl ___shr_12(uint * param_1)
 * body: 10009640-10009675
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



/* ==== ___mtold12 @ 10009680 ==== 
 * signature: undefined __cdecl ___mtold12(char * param_1, int param_2, uint * param_3)
 * body: 10009680-10009767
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



/* ==== ___strgtold12 @ 10009770 ==== 
 * signature: uint __cdecl ___strgtold12(_LDBL12 * pld12, char * * p_end_ptr, char * str, int mult12, int scale, int decpt, int implicit_E)
 * body: 10009770-10009d99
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
        if (DAT_1000f934 == bVar8) {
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
          if (bVar8 != 0x30) goto switchD_10009a20_caseD_2c;
          iVar7 = 1;
        }
        break;
      }
      iVar7 = 3;
      goto LAB_10009c24;
    case 1:
      bVar2 = true;
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 3;
        goto LAB_10009c24;
      }
      if (DAT_1000f934 == bVar8) {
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
          goto switchD_10009a20_caseD_2c;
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
        goto LAB_10009c24;
      }
      if (DAT_1000f934 == bVar8) {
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
        if (DAT_1000f930 < 2) {
          uVar13 = *(ushort *)(PTR_DAT_100107a0 + (uint)bVar8 * 2) & 4;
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
      if (DAT_1000f934 == bVar8) {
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
          goto switchD_10009a20_caseD_2c;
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
        if (DAT_1000f930 < 2) {
          uVar13 = *(ushort *)(PTR_DAT_100107a0 + (uint)bVar8 * 2) & 4;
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
        goto switchD_10009a20_caseD_2c;
      case 0x44:
      case 0x45:
      case 100:
      case 0x65:
        iVar7 = 6;
      }
      break;
    case 5:
      bVar4 = true;
      if (DAT_1000f930 < 2) {
        uVar13 = *(ushort *)(PTR_DAT_100107a0 + (uint)bVar8 * 2) & 4;
      }
      else {
        uVar13 = __isctype((uint)bVar8,4);
      }
      if (uVar13 != 0) {
        iVar7 = 4;
        goto LAB_10009c24;
      }
      iVar7 = 10;
      pbVar11 = local_4c;
      break;
    case 6:
      local_4c = (byte *)(str + -1);
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 9;
        goto LAB_10009c24;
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
        goto LAB_10009c24;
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
        goto LAB_10009c24;
      }
      goto switchD_10009a20_caseD_2c;
    case 9:
      bVar3 = true;
      iVar12 = 0;
      while( true ) {
        if (DAT_1000f930 < 2) {
          uVar13 = *(ushort *)(PTR_DAT_100107a0 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) goto LAB_10009baa;
        iVar12 = (char)bVar8 + -0x30 + iVar12 * 10;
        if (0x1450 < iVar12) break;
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
      }
      iVar12 = 0x1451;
LAB_10009baa:
      while( true ) {
        if (DAT_1000f930 < 2) {
          uVar13 = *(ushort *)(PTR_DAT_100107a0 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) break;
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
      }
switchD_10009a20_caseD_2c:
      iVar7 = 10;
LAB_10009c24:
      pbVar11 = pbVar11 + -1;
      break;
    case 0xb:
      if (implicit_E == 0) goto switchD_10009a20_caseD_2c;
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
      goto LAB_10009d22;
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
        goto LAB_10009d22;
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
LAB_10009d22:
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
  *(undefined4 *)(pld12->ld12 + 2) = local_28[0];
  *(ushort *)pld12->ld12 = local_c;
  *(undefined4 *)(pld12->ld12 + 6) = local_6;
  *(ushort *)(pld12->ld12 + 10) = local_52 | local_2;
  return local_40;
}



/* ==== FUN_10009d9a @ 10009d9a ==== 
 * signature: undefined __fastcall FUN_10009d9a(short param_1, int param_2)
 * body: 10009d9a-10009d9b
 */

void __fastcall FUN_10009d9a(short param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar5;
  code *pcVar6;
  byte bVar7;
  short sVar8;
  char *in_EAX;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  int extraout_ECX;
  char cVar13;
  byte bVar14;
  char extraout_DL;
  undefined2 in_CS;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  byte bVar3;
  byte bVar4;
  byte *pbVar12;
  
  cVar13 = (char)param_2;
  *in_EAX = *in_EAX + cVar13;
  pcVar9 = (char *)CONCAT31((int3)((uint)in_EAX >> 8),0x98);
  *pcVar9 = *pcVar9 + cVar13;
  pcVar9[-0x666af000] = -pcVar9[-0x666af000];
  *pcVar9 = *pcVar9 + cVar13;
  *pcVar9 = *pcVar9 + cVar13;
  *pcVar9 = *pcVar9 + cVar13;
  bVar5 = *(byte *)(param_2 + 0x36412000);
  *pcVar9 = *pcVar9 + cVar13;
  pcVar9 = (char *)((uint)pcVar9 & 0xe010009c);
  *pcVar9 = *pcVar9 + cVar13;
  pcVar10 = (char *)(int)param_1;
  *pcVar10 = *pcVar10 + cVar13;
  sVar8 = (short)pcVar9;
  *(char *)(int)sVar8 = *(char *)(int)sVar8 + cVar13;
  *(char *)(int)sVar8 = *(char *)(int)sVar8 + cVar13;
  *(char *)(int)sVar8 = *(char *)(int)sVar8 + cVar13;
  pcVar11 = (char *)(int)sVar8;
  *pcVar11 = *pcVar11 + cVar13;
  *pcVar11 = *pcVar11 + cVar13;
  cRam02050501 = cRam02050501 + (char)pcVar9;
  pcVar11 = pcVar11 + iRam05050505 + 0x2b2d2d2d;
  bVar7 = (byte)pcVar11;
  pbVar12 = (byte *)CONCAT31((int3)((uint)pcVar11 >> 8),bVar7 + 4);
  bVar1 = pcVar10[-0x667ff000];
  pcVar10[-0x667ff000] = bVar1 - (0xfb < bVar7);
  pcVar9 = (char *)(CONCAT31((int3)((uint)(param_2 + -0x6511f000) >> 8),
                             (byte)(param_2 + -0x6511f000) & bVar5) + -0x74efff67);
  *pcVar9 = *pcVar9 + (char)param_1 + (bVar1 < (0xfb < bVar7));
  bVar1 = *pbVar12;
  bVar14 = (byte)((int)pcVar11 >> 0x1f);
  bVar5 = *pbVar12;
  *pbVar12 = *pbVar12 + bVar14;
  bVar2 = *pbVar12;
  bVar3 = *pbVar12;
  bVar4 = *pbVar12;
  *pbVar12 = *pbVar12 + bVar14;
  pcVar10[(int)pbVar12] = pcVar10[(int)pbVar12] + bVar7 + 4;
  pcVar9 = (char *)func_0x9a271000(in_CS,(uint)(in_NT & 1) * 0x4000 |
                                         (uint)SCARRY1(bVar5,bVar14) * 0x800 |
                                         (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                                         (uint)((char)bVar2 < '\0') * 0x80 |
                                         (uint)(bVar3 == 0) * 0x40 | (uint)(in_AF & 1) * 0x10 |
                                         (uint)((POPCOUNT(bVar4) & 1U) == 0) * 4 |
                                         (uint)CARRY1(bVar1,bVar14) | (uint)(in_ID & 1) * 0x200000 |
                                         (uint)(in_VIP & 1) * 0x100000 |
                                         (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000)
  ;
  *pcVar9 = *pcVar9 + extraout_DL;
  *pcVar9 = *pcVar9 + extraout_DL;
  pcVar9[extraout_ECX] = pcVar9[extraout_ECX] + (char)pcVar9;
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}



/* ==== ___ld12mul @ 10009ec0 ==== 
 * signature: undefined __cdecl ___ld12mul(int * param_1, int * param_2)
 * body: 10009ec0-1000a165
 * note: Library Function - Single Match  ___ld12mul  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___ld12mul
   
   Library: Visual Studio 1998 Release */

void __cdecl ___ld12mul(int *param_1,int *param_2)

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
    if (0 < (short)local_1a) goto LAB_1000a093;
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
LAB_1000a093:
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
    *(ushort *)((int)param_1 + 10) = local_1a | uVar2;
    *(uint *)((int)param_1 + 6) = CONCAT22(local_14[3],local_14[2]);
    return;
  }
  param_1[1] = 0;
  *param_1 = 0;
  param_1[2] = (-(uint)(uVar2 == 0) & 0x80000000) - 0x8000;
  return;
}



/* ==== ___multtenpow12 @ 1000a170 ==== 
 * signature: undefined __cdecl ___multtenpow12(int * param_1, uint param_2, int param_3)
 * body: 1000a170-1000a1ea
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
  
  puVar4 = &DAT_100114f0;
  if (param_2 != 0) {
    if ((int)param_2 < 0) {
      param_2 = -param_2;
      puVar4 = &DAT_10011650;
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
        ___ld12mul(param_1,(int *)puVar3);
      }
    }
  }
  return;
}



/* ==== _fclose @ 1000a1f0 ==== 
 * signature: int __cdecl _fclose(FILE * _File)
 * body: 1000a1f0-1000a22e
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



/* ==== __fclose_lk @ 1000a230 ==== 
 * signature: int __cdecl __fclose_lk(FILE * param_1)
 * body: 1000a230-1000a28e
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



/* ==== __commit @ 1000a290 ==== 
 * signature: int __cdecl __commit(int _FileHandle)
 * body: 1000a290-1000a331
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
  
  if (DAT_10012da0 <= (uint)_FileHandle) {
LAB_1000a31e:
    piVar3 = FUN_1000a880();
    *piVar3 = 9;
    return -1;
  }
  piVar3 = (int *)((int)&DAT_10012ca0 + ((int)(_FileHandle & 0xffffffe7U) >> 3));
  iVar5 = (_FileHandle & 0x1fU) * 0x24;
  if ((*(byte *)(*piVar3 + 4 + iVar5) & 1) == 0) goto LAB_1000a31e;
  __lock_fhandle(_FileHandle);
  if ((*(byte *)(*piVar3 + 4 + iVar5) & 1) != 0) {
    DVar4 = 0;
    hFile = (HANDLE)__get_osfhandle(_FileHandle);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar4 = GetLastError();
    }
    iVar5 = 0;
    if (DVar4 == 0) goto LAB_1000a30f;
    puVar2 = FUN_1000a890();
    *puVar2 = DVar4;
  }
  iVar5 = -1;
  piVar3 = FUN_1000a880();
  *piVar3 = 9;
LAB_1000a30f:
  __unlock_fhandle(_FileHandle);
  return iVar5;
}



/* ==== __write @ 1000a340 ==== 
 * signature: int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
 * body: 1000a340-1000a3b7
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
  
  if (((uint)_FileHandle < DAT_10012da0) &&
     ((*(byte *)(*(int *)((int)&DAT_10012ca0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __write_lk(_FileHandle,_Buf,_MaxCharCount);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_1000a880();
  *piVar2 = 9;
  puVar3 = FUN_1000a890();
  *puVar3 = 0;
  return -1;
}



/* ==== __write_lk @ 1000a3c0 ==== 
 * signature: int __cdecl __write_lk(uint param_1, char * param_2, uint param_3)
 * body: 1000a3c0-1000a5ba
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
  local_410 = (int *)((int)&DAT_10012ca0 + ((int)(param_1 & 0xffffffe7) >> 3));
  local_40c = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*local_410 + 4 + local_40c) & 0x20) != 0) {
    __lseek_lk(param_1,0,2);
  }
  if ((*(byte *)((undefined4 *)(local_40c + *local_410) + 1) & 0x80) == 0) {
    BVar2 = WriteFile(*(HANDLE *)(local_40c + *local_410),param_2,param_3,&local_414,
                      (LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
LAB_1000a4f4:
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
      if (BVar2 == 0) goto LAB_1000a4f4;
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
    piVar3 = FUN_1000a880();
    *piVar3 = 0x1c;
    puVar4 = FUN_1000a890();
    *puVar4 = 0;
    return -1;
  }
  if (local_418 != 5) {
    __dosmaperr(local_418);
    return -1;
  }
  piVar3 = FUN_1000a880();
  *piVar3 = 9;
  puVar4 = FUN_1000a890();
  *puVar4 = 5;
  return -1;
}



/* ==== _realloc @ 1000a5c0 ==== 
 * signature: void * __cdecl _realloc(void * _Memory, size_t _NewSize)
 * body: 1000a5c0-1000a781
 * note: Library Function - Single Match  _realloc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _realloc
   
   Library: Visual Studio 1998 Release */

void * __cdecl _realloc(void *_Memory,size_t _NewSize)

{
  void *pvVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *local_c;
  int *local_8;
  int local_4;
  
  if (_Memory == (void *)0x0) {
    pvVar1 = _malloc(_NewSize);
    return pvVar1;
  }
  if (_NewSize == 0) {
    _free(_Memory);
    return (void *)0x0;
  }
  if (_NewSize < 0xffffffe1) {
    if (_NewSize == 0) {
      _NewSize = 0x10;
    }
    else {
      _NewSize = _NewSize + 0xf & 0xfffffff0;
    }
  }
  while( true ) {
    local_c = (undefined4 *)0x0;
    if (_NewSize < 0xffffffe1) {
      __lock(9);
      pbVar2 = (byte *)___sbh_find_block(_Memory,&local_4,(uint *)&local_8);
      if (pbVar2 == (byte *)0x0) {
        FUN_100049a0(9);
        local_c = HeapReAlloc(DAT_10012da4,0,_Memory,_NewSize);
      }
      else {
        if (_NewSize < DAT_10010794) {
          iVar3 = ___sbh_resize_block(local_4,local_8,pbVar2,_NewSize >> 4);
          if (iVar3 == 0) {
            local_c = (undefined4 *)___sbh_alloc_block(_NewSize >> 4);
            if (local_c != (undefined4 *)0x0) {
              uVar5 = (uint)*pbVar2 << 4;
              if (_NewSize <= (uint)*pbVar2 << 4) {
                uVar5 = _NewSize;
              }
              puVar6 = _Memory;
              puVar7 = local_c;
              for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
                *puVar7 = *puVar6;
                puVar6 = puVar6 + 1;
                puVar7 = puVar7 + 1;
              }
              for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
                *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
                puVar6 = (undefined4 *)((int)puVar6 + 1);
                puVar7 = (undefined4 *)((int)puVar7 + 1);
              }
              ___sbh_free_block(local_4,(int)local_8,(char *)pbVar2);
            }
          }
          else {
            local_c = _Memory;
          }
        }
        if (local_c == (undefined4 *)0x0) {
          local_c = HeapAlloc(DAT_10012da4,0,_NewSize);
          if (local_c != (undefined4 *)0x0) {
            uVar5 = (uint)*pbVar2 << 4;
            if (_NewSize <= (uint)*pbVar2 << 4) {
              uVar5 = _NewSize;
            }
            puVar6 = _Memory;
            puVar7 = local_c;
            for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
              *puVar7 = *puVar6;
              puVar6 = puVar6 + 1;
              puVar7 = puVar7 + 1;
            }
            for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
              *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
              puVar6 = (undefined4 *)((int)puVar6 + 1);
              puVar7 = (undefined4 *)((int)puVar7 + 1);
            }
            ___sbh_free_block(local_4,(int)local_8,(char *)pbVar2);
          }
        }
        FUN_100049a0(9);
      }
    }
    if ((local_c != (undefined4 *)0x0) || (DAT_10010798 == 0)) break;
    iVar3 = __callnewh(_NewSize);
    if (iVar3 == 0) {
      return (void *)0x0;
    }
  }
  return local_c;
}



/* ==== __msize @ 1000a790 ==== 
 * signature: size_t __cdecl __msize(void * _Memory)
 * body: 1000a790-1000a7f5
 * note: Library Function - Single Match  __msize  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __msize
   
   Library: Visual Studio 1998 Release */

size_t __cdecl __msize(void *_Memory)

{
  byte bVar1;
  byte *pbVar2;
  SIZE_T SVar3;
  undefined4 local_8;
  uint local_4;
  
  __lock(9);
  pbVar2 = (byte *)___sbh_find_block(_Memory,&local_8,&local_4);
  if (pbVar2 != (byte *)0x0) {
    bVar1 = *pbVar2;
    FUN_100049a0(9);
    return (uint)bVar1 << 4;
  }
  FUN_100049a0(9);
  SVar3 = HeapSize(DAT_10012da4,0,_Memory);
  return SVar3;
}



/* ==== __dosmaperr @ 1000a800 ==== 
 * signature: void __cdecl __dosmaperr(ulong param_1)
 * body: 1000a800-1000a872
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
  
  puVar1 = FUN_1000a890();
  iVar3 = 0;
  *puVar1 = param_1;
  puVar1 = &DAT_10010ba0;
  do {
    if (*puVar1 == param_1) {
      piVar2 = FUN_1000a880();
      *piVar2 = *(int *)(iVar3 * 8 + 0x10010ba4);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + 1;
  } while (puVar1 < &DAT_10010d08);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    piVar2 = FUN_1000a880();
    *piVar2 = 0xd;
    return;
  }
  if ((0xbb < param_1) && (param_1 < 0xcb)) {
    piVar2 = FUN_1000a880();
    *piVar2 = 8;
    return;
  }
  piVar2 = FUN_1000a880();
  *piVar2 = 0x16;
  return;
}



/* ==== FUN_1000a880 @ 1000a880 ==== 
 * signature: int * __stdcall FUN_1000a880(void)
 * body: 1000a880-1000a888
 */

int * FUN_1000a880(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}



/* ==== FUN_1000a890 @ 1000a890 ==== 
 * signature: ulong * __stdcall FUN_1000a890(void)
 * body: 1000a890-1000a898
 */

ulong * FUN_1000a890(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}



/* ==== FUN_1000a8a0 @ 1000a8a0 ==== 
 * signature: undefined4 __stdcall FUN_1000a8a0(void)
 * body: 1000a8a0-1000a94b
 */

undefined4 FUN_1000a8a0(void)

{
  undefined4 *_Memory;
  uint uVar1;
  
  if (DAT_100109f4 == 0) {
    PTR_PTR_100118bc = (undefined *)&PTR_DAT_10011810;
    FUN_1000acd0(DAT_10010d08);
    _free(DAT_10010d08);
    DAT_10010d08 = (undefined4 *)0x0;
    return 0;
  }
  _Memory = _calloc(1,0xac);
  if (_Memory == (undefined4 *)0x0) {
    return 1;
  }
  uVar1 = __get_lc_time((LCTYPE)_Memory);
  if (uVar1 != 0) {
    FUN_1000acd0(_Memory);
    _free(_Memory);
    return 1;
  }
  PTR_PTR_100118bc = (undefined *)_Memory;
  FUN_1000acd0(DAT_10010d08);
  _free(DAT_10010d08);
  DAT_10010d08 = _Memory;
  return 0;
}



/* ==== __get_lc_time @ 1000a950 ==== 
 * signature: uint __cdecl __get_lc_time(LCTYPE param_1)
 * body: 1000a950-1000acc3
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
  
  uVar43 = (uint)DAT_10010d50;
  uVar40 = (uint)DAT_10010d4e;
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



/* ==== FUN_1000acd0 @ 1000acd0 ==== 
 * signature: undefined __cdecl FUN_1000acd0(undefined4 * param_1)
 * body: 1000acd0-1000af02
 */

void __cdecl FUN_1000acd0(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    _free((void *)param_1[1]);
    _free((void *)param_1[2]);
    _free((void *)param_1[3]);
    _free((void *)param_1[4]);
    _free((void *)param_1[5]);
    _free((void *)param_1[6]);
    _free((void *)*param_1);
    _free((void *)param_1[8]);
    _free((void *)param_1[9]);
    _free((void *)param_1[10]);
    _free((void *)param_1[0xb]);
    _free((void *)param_1[0xc]);
    _free((void *)param_1[0xd]);
    _free((void *)param_1[7]);
    _free((void *)param_1[0xe]);
    _free((void *)param_1[0xf]);
    _free((void *)param_1[0x10]);
    _free((void *)param_1[0x11]);
    _free((void *)param_1[0x12]);
    _free((void *)param_1[0x13]);
    _free((void *)param_1[0x14]);
    _free((void *)param_1[0x15]);
    _free((void *)param_1[0x16]);
    _free((void *)param_1[0x17]);
    _free((void *)param_1[0x18]);
    _free((void *)param_1[0x19]);
    _free((void *)param_1[0x1a]);
    _free((void *)param_1[0x1b]);
    _free((void *)param_1[0x1c]);
    _free((void *)param_1[0x1d]);
    _free((void *)param_1[0x1e]);
    _free((void *)param_1[0x1f]);
    _free((void *)param_1[0x20]);
    _free((void *)param_1[0x21]);
    _free((void *)param_1[0x22]);
    _free((void *)param_1[0x23]);
    _free((void *)param_1[0x24]);
    _free((void *)param_1[0x25]);
    _free((void *)param_1[0x26]);
    _free((void *)param_1[0x27]);
    _free((void *)param_1[0x28]);
    _free((void *)param_1[0x29]);
    _free((void *)param_1[0x2a]);
  }
  return;
}



/* ==== storeTimeFmt @ 1000af10 ==== 
 * signature: uint __cdecl storeTimeFmt(int param_1, int param_2)
 * body: 1000af10-1000b002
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
  puVar5 = _malloc(0xd);
  *(undefined1 **)(param_2 + 0xa8) = puVar5;
  if (local_4 == 0) {
    *puVar5 = 0x68;
    pcVar7 = puVar5 + 1;
    if (local_8 == 0) goto LAB_1000afab;
    *pcVar7 = 'h';
  }
  else {
    *puVar5 = 0x48;
    pcVar7 = puVar5 + 1;
    if (local_8 == 0) goto LAB_1000afab;
    *pcVar7 = 'H';
  }
  pcVar7 = puVar5 + 2;
LAB_1000afab:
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
  _free(local_c);
  return 0;
}



/* ==== ___init_numeric @ 1000b010 ==== 
 * signature: int __cdecl ___init_numeric(threadlocinfo * _LocInfo)
 * body: 1000b010-1000b225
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
  void *pvVar4;
  void *unaff_EDI;
  uint _Lc_type;
  
  _Lc_type = (uint)DAT_10010d4a;
  if (DAT_100109f0 != 0) {
    iVar1 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xe,0x10010d0c,unaff_EDI);
    iVar2 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xf,0x10010d10,unaff_EDI);
    iVar3 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0x10,0x10010d14,unaff_EDI);
    fix_grouping(DAT_10010d14);
    if ((iVar1 != 0 || iVar2 != 0) || iVar3 != 0) {
      _free(DAT_10010d0c);
      _free(DAT_10010d10);
      _free(DAT_10010d14);
      DAT_10010d0c = (void *)0x0;
      DAT_10010d10 = (void *)0x0;
      DAT_10010d14 = (char *)0x0;
      return -1;
    }
    if (*(undefined **)PTR_PTR_10011900 != &DAT_100118c8) {
      _free(*(undefined **)PTR_PTR_10011900);
      _free(*(void **)(PTR_PTR_10011900 + 4));
      _free(*(void **)(PTR_PTR_10011900 + 8));
    }
    *(void **)PTR_PTR_10011900 = DAT_10010d0c;
    *(void **)(PTR_PTR_10011900 + 4) = DAT_10010d10;
    *(char **)(PTR_PTR_10011900 + 8) = DAT_10010d14;
    _DAT_1000f938 = 1;
    DAT_1000f934 = **(undefined1 **)PTR_PTR_10011900;
    return 0;
  }
  _free(DAT_10010d0c);
  _free(DAT_10010d10);
  _free(DAT_10010d14);
  DAT_10010d0c = (void *)0x0;
  DAT_10010d10 = (void *)0x0;
  DAT_10010d14 = (char *)0x0;
  pvVar4 = _malloc(2);
  *(void **)PTR_PTR_10011900 = pvVar4;
  if (*(undefined2 **)PTR_PTR_10011900 == (undefined2 *)0x0) {
    return -1;
  }
  **(undefined2 **)PTR_PTR_10011900 = 0x2e;
  pvVar4 = _malloc(2);
  *(void **)(PTR_PTR_10011900 + 4) = pvVar4;
  if (*(undefined1 **)(PTR_PTR_10011900 + 4) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_10011900 + 4) = 0;
  pvVar4 = _malloc(2);
  *(void **)(PTR_PTR_10011900 + 8) = pvVar4;
  if (*(undefined1 **)(PTR_PTR_10011900 + 8) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_10011900 + 8) = 0;
  _DAT_1000f938 = 1;
  DAT_1000f934 = **(undefined1 **)PTR_PTR_10011900;
  return 0;
}



/* ==== fix_grouping @ 1000b230 ==== 
 * signature: undefined __cdecl fix_grouping(char * param_1)
 * body: 1000b230-1000b272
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



/* ==== FUN_1000b344 @ 1000b344 ==== 
 * signature: undefined4 __fastcall FUN_1000b344(undefined * param_1)
 * body: 1000b344-1000b36e
 */

undefined4 __fastcall FUN_1000b344(undefined *param_1)

{
  int unaff_retaddr;
  
  PTR_DAT_100118d8 = param_1;
  FUN_1000b510(unaff_retaddr);
  _free(DAT_10010d18);
  DAT_10010d18 = (void *)0x0;
  return 0;
}



/* ==== FUN_1000b36f @ 1000b36f ==== 
 * signature: undefined FUN_1000b36f(void)
 * body: 1000b36f-1000b36f
 */

void FUN_1000b36f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b370 @ 1000b370 ==== 
 * signature: undefined FUN_1000b370(void)
 * body: 1000b370-1000b4be
 */

uint FUN_1000b370(int param_1)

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
  void *unaff_EDI;
  
  uVar15 = (uint)DAT_10010d44;
  if (param_1 == 0) {
    return 0xffffffff;
  }
  uVar1 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000015,param_1 + 0xc,unaff_EBP);
  uVar2 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000014,param_1 + 0x10,unaff_EBP);
  uVar3 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000016,param_1 + 0x14,unaff_EBP);
  uVar4 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000017,param_1 + 0x18,unaff_EBP);
  uVar5 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000018,param_1 + 0x1cU,unaff_EBP);
  FUN_1000b4c0(*(char **)(param_1 + 0x1cU));
  uVar6 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000050,param_1 + 0x20,unaff_EDI);
  uVar7 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000051,param_1 + 0x24,unaff_EDI);
  uVar8 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_0000001a,param_1 + 0x28,unaff_EDI);
  uVar9 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000019,param_1 + 0x29,unaff_EDI);
  uVar10 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000054,param_1 + 0x2a,unaff_EDI);
  uVar11 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000055,param_1 + 0x2b,unaff_EDI);
  uVar12 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000056,param_1 + 0x2c,unaff_EDI);
  uVar13 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000057,param_1 + 0x2d,unaff_EDI);
  uVar14 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000052,param_1 + 0x2e,unaff_EDI);
  uVar15 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000053,param_1 + 0x2f,unaff_EDI);
  return uVar1 | uVar2 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar10 | uVar11 |
         uVar12 | uVar13 | uVar14 | uVar15;
}



/* ==== FUN_1000b4bf @ 1000b4bf ==== 
 * signature: undefined FUN_1000b4bf(void)
 * body: 1000b4bf-1000b4bf
 */

void FUN_1000b4bf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b4c0 @ 1000b4c0 ==== 
 * signature: undefined __stdcall FUN_1000b4c0(char * param_1)
 * body: 1000b4c0-1000b4c0
 */

void FUN_1000b4c0(char *param_1)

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



/* ==== FUN_1000b4c4 @ 1000b4c4 ==== 
 * signature: undefined FUN_1000b4c4(void)
 * body: 1000b4c4-1000b502
 */

void __fastcall FUN_1000b4c4(undefined4 param_1,char *param_2)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  
  cVar2 = *param_2;
  do {
    if (cVar2 == '\0') {
      return;
    }
    while( true ) {
      while ((cVar2 = *param_2, '/' < cVar2 && (cVar2 < ':'))) {
        *param_2 = cVar2 + -0x30;
        param_2 = param_2 + 1;
        if (*param_2 == '\0') {
          return;
        }
      }
      pcVar3 = param_2;
      if (cVar2 != ';') break;
      do {
        pcVar1 = pcVar3 + 1;
        *pcVar3 = *pcVar1;
        pcVar3 = pcVar1;
      } while (*pcVar1 != '\0');
      if (*param_2 == '\0') {
        return;
      }
    }
    param_2 = param_2 + 1;
    cVar2 = *param_2;
  } while( true );
}



/* ==== FUN_1000b503 @ 1000b503 ==== 
 * signature: undefined FUN_1000b503(void)
 * body: 1000b503-1000b503
 */

void FUN_1000b503(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b504 @ 1000b504 ==== 
 * signature: undefined FUN_1000b504(void)
 * body: 1000b504-1000b504
 */

void FUN_1000b504(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b505 @ 1000b505 ==== 
 * signature: undefined FUN_1000b505(void)
 * body: 1000b505-1000b505
 */

void FUN_1000b505(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b506 @ 1000b506 ==== 
 * signature: undefined FUN_1000b506(void)
 * body: 1000b506-1000b506
 */

void FUN_1000b506(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b507 @ 1000b507 ==== 
 * signature: undefined FUN_1000b507(void)
 * body: 1000b507-1000b507
 */

void FUN_1000b507(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b508 @ 1000b508 ==== 
 * signature: undefined FUN_1000b508(void)
 * body: 1000b508-1000b508
 */

void FUN_1000b508(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b509 @ 1000b509 ==== 
 * signature: undefined FUN_1000b509(void)
 * body: 1000b509-1000b509
 */

void FUN_1000b509(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b50a @ 1000b50a ==== 
 * signature: undefined FUN_1000b50a(void)
 * body: 1000b50a-1000b50a
 */

void FUN_1000b50a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b50b @ 1000b50b ==== 
 * signature: undefined FUN_1000b50b(void)
 * body: 1000b50b-1000b50b
 */

void FUN_1000b50b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b50c @ 1000b50c ==== 
 * signature: undefined FUN_1000b50c(void)
 * body: 1000b50c-1000b50c
 */

void FUN_1000b50c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b50d @ 1000b50d ==== 
 * signature: undefined FUN_1000b50d(void)
 * body: 1000b50d-1000b50d
 */

void FUN_1000b50d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b50e @ 1000b50e ==== 
 * signature: undefined FUN_1000b50e(void)
 * body: 1000b50e-1000b50e
 */

void FUN_1000b50e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b50f @ 1000b50f ==== 
 * signature: undefined FUN_1000b50f(void)
 * body: 1000b50f-1000b50f
 */

void FUN_1000b50f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b510 @ 1000b510 ==== 
 * signature: undefined __stdcall FUN_1000b510(int param_1)
 * body: 1000b510-1000b510
 */

void FUN_1000b510(int param_1)

{
  if ((param_1 != 0) && (*(undefined **)(param_1 + 0xc) != &DAT_100118cc)) {
    _free(*(undefined **)(param_1 + 0xc));
    _free(*(void **)(param_1 + 0x10));
    _free(*(void **)(param_1 + 0x14));
    _free(*(void **)(param_1 + 0x18));
    _free(*(void **)(param_1 + 0x1c));
    _free(*(void **)(param_1 + 0x20));
    _free(*(void **)(param_1 + 0x24));
  }
  return;
}



/* ==== FUN_1000b511 @ 1000b511 ==== 
 * signature: undefined FUN_1000b511(void)
 * body: 1000b511-1000b575
 */

void FUN_1000b511(undefined4 param_1,int param_2)

{
  if ((param_2 != 0) && (*(undefined **)(param_2 + 0xc) != &DAT_100118cc)) {
    _free(*(undefined **)(param_2 + 0xc));
    _free(*(void **)(param_2 + 0x10));
    _free(*(void **)(param_2 + 0x14));
    _free(*(void **)(param_2 + 0x18));
    _free(*(void **)(param_2 + 0x1c));
    _free(*(void **)(param_2 + 0x20));
    _free(*(void **)(param_2 + 0x24));
  }
  return;
}



/* ==== FUN_1000b576 @ 1000b576 ==== 
 * signature: undefined FUN_1000b576(void)
 * body: 1000b576-1000b576
 */

void FUN_1000b576(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b577 @ 1000b577 ==== 
 * signature: undefined FUN_1000b577(void)
 * body: 1000b577-1000b577
 */

void FUN_1000b577(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b578 @ 1000b578 ==== 
 * signature: undefined FUN_1000b578(void)
 * body: 1000b578-1000b578
 */

void FUN_1000b578(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b579 @ 1000b579 ==== 
 * signature: undefined FUN_1000b579(void)
 * body: 1000b579-1000b579
 */

void FUN_1000b579(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b57a @ 1000b57a ==== 
 * signature: undefined FUN_1000b57a(void)
 * body: 1000b57a-1000b57a
 */

void FUN_1000b57a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b57b @ 1000b57b ==== 
 * signature: undefined FUN_1000b57b(void)
 * body: 1000b57b-1000b57b
 */

void FUN_1000b57b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b57c @ 1000b57c ==== 
 * signature: undefined FUN_1000b57c(void)
 * body: 1000b57c-1000b57c
 */

void FUN_1000b57c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b57d @ 1000b57d ==== 
 * signature: undefined FUN_1000b57d(void)
 * body: 1000b57d-1000b57d
 */

void FUN_1000b57d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b57e @ 1000b57e ==== 
 * signature: undefined FUN_1000b57e(void)
 * body: 1000b57e-1000b57e
 */

void FUN_1000b57e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b57f @ 1000b57f ==== 
 * signature: undefined FUN_1000b57f(void)
 * body: 1000b57f-1000b57f
 */

void FUN_1000b57f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== ___init_ctype @ 1000b580 ==== 
 * signature: int __cdecl ___init_ctype(threadlocinfo * _LocInfo)
 * body: 1000b580-1000b82b
 * note: Library Function - Single Match  ___init_ctype  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___init_ctype
   
   Library: Visual Studio 1998 Release */

int __cdecl ___init_ctype(threadlocinfo *_LocInfo)

{
  byte bVar1;
  int iVar2;
  undefined2 *_Memory;
  undefined2 *_Memory_00;
  BOOL BVar3;
  uint uVar4;
  undefined1 *puVar5;
  LPCWSTR pWVar6;
  undefined2 *puVar7;
  BYTE *pBVar8;
  void *unaff_EBP;
  undefined1 *_Memory_01;
  LPCWSTR local_18;
  _cpinfo local_14;
  
  _Memory_01 = (undefined1 *)0x0;
  local_18 = (LPCWSTR)0x0;
  if (DAT_100109e8 == 0) {
    PTR_DAT_100107a0 = &DAT_100107aa;
    PTR_DAT_100107a4 = &DAT_100107aa;
    _free(DAT_10010d1c);
    _free(DAT_10010d20);
    DAT_10010d1c = (undefined2 *)0x0;
    DAT_10010d20 = (undefined2 *)0x0;
    return 0;
  }
  if ((DAT_100109f8 != 0) ||
     (iVar2 = ___getlocaleinfo((_locale_t)0x0,(uint)DAT_10010d3c,(LPCWSTR)0xb,0x100109f8,unaff_EBP),
     _Memory_00 = (undefined2 *)local_14.MaxCharSize, _Memory = (undefined2 *)local_14.MaxCharSize,
     iVar2 == 0)) {
    _Memory = _malloc(0x202);
    _Memory_00 = _malloc(0x202);
    _Memory_01 = _malloc(0x101);
    local_18 = _malloc(0x202);
    if ((_Memory != (undefined2 *)0x0) &&
       (((_Memory_00 != (undefined2 *)0x0 && (_Memory_01 != (undefined1 *)0x0)) &&
        (local_18 != (LPCWSTR)0x0)))) {
      iVar2 = 0;
      puVar5 = _Memory_01;
      do {
        *puVar5 = (char)iVar2;
        puVar5 = puVar5 + 1;
        iVar2 = iVar2 + 1;
      } while (iVar2 < 0x100);
      BVar3 = GetCPInfo(DAT_100109f8,&local_14);
      if ((BVar3 != 0) && (local_14.MaxCharSize < (undefined2 *)0x3)) {
        DAT_1000f930 = local_14.MaxCharSize & 0xffff;
        if (1 < DAT_1000f930) {
          pBVar8 = local_14.LeadByte;
          bVar1 = local_14.LeadByte[0];
          while ((bVar1 != 0 && (pBVar8[1] != 0))) {
            uVar4 = (uint)*pBVar8;
            if (uVar4 <= pBVar8[1]) {
              do {
                _Memory_01[uVar4] = 0;
                uVar4 = uVar4 + 1;
              } while ((int)uVar4 <= (int)(uint)pBVar8[1]);
            }
            pBVar8 = pBVar8 + 2;
            bVar1 = *pBVar8;
          }
        }
        BVar3 = ___crtGetStringTypeA
                          ((_locale_t)0x1,(DWORD)_Memory_01,(LPCSTR)0x100,(int)(_Memory + 1),
                           (LPWORD)0x0,0,(BOOL)unaff_EBP);
        if (BVar3 != 0) {
          *_Memory = 0;
          iVar2 = 0;
          pWVar6 = local_18;
          do {
            *pWVar6 = (WCHAR)iVar2;
            pWVar6 = pWVar6 + 1;
            iVar2 = iVar2 + 1;
          } while (iVar2 < 0x100);
          BVar3 = ___crtGetStringTypeW(1,local_18,0x100,_Memory_00 + 1,0,0);
          if (BVar3 != 0) {
            *_Memory_00 = 0;
            if (1 < (int)DAT_1000f930) {
              pBVar8 = local_14.LeadByte;
              while ((local_14.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
                uVar4 = (uint)*pBVar8;
                if (uVar4 <= pBVar8[1]) {
                  puVar7 = _Memory + uVar4 + 1;
                  do {
                    *puVar7 = 0x8000;
                    puVar7 = puVar7 + 1;
                    uVar4 = uVar4 + 1;
                  } while ((int)uVar4 <= (int)(uint)pBVar8[1]);
                }
                pBVar8 = pBVar8 + 2;
                local_14.LeadByte[0] = *pBVar8;
              }
            }
            PTR_DAT_100107a0 = (undefined *)(_Memory + 1);
            PTR_DAT_100107a4 = (undefined *)(_Memory_00 + 1);
            if (DAT_10010d1c != (void *)0x0) {
              _free(DAT_10010d1c);
            }
            DAT_10010d1c = _Memory;
            if (DAT_10010d20 != (void *)0x0) {
              _free(DAT_10010d20);
            }
            DAT_10010d20 = _Memory_00;
            _free(_Memory_01);
            _free(local_18);
            return 0;
          }
        }
      }
    }
  }
  _free(_Memory);
  _free(_Memory_00);
  _free(_Memory_01);
  _free(local_18);
  return 1;
}



/* ==== FUN_1000b830 @ 1000b830 ==== 
 * signature: undefined4 __stdcall FUN_1000b830(void)
 * body: 1000b830-1000b832
 */

undefined4 FUN_1000b830(void)

{
  return 0;
}



/* ==== _strcspn @ 1000b840 ==== 
 * signature: size_t __cdecl _strcspn(char * _Str, char * _Control)
 * body: 1000b840-1000b87d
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



/* ==== _strncmp @ 1000b880 ==== 
 * signature: int __cdecl _strncmp(char * _Str1, char * _Str2, size_t _MaxCount)
 * body: 1000b880-1000b8b7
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



/* ==== _strpbrk @ 1000b8c0 ==== 
 * signature: char * __cdecl _strpbrk(char * _Str, char * _Control)
 * body: 1000b8c0-1000b8f9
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



/* ==== __close @ 1000b900 ==== 
 * signature: int __cdecl __close(int _FileHandle)
 * body: 1000b900-1000b96d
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
  
  if (((uint)_FileHandle < DAT_10012da0) &&
     ((*(byte *)(*(int *)((int)&DAT_10012ca0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __close_lk(_FileHandle);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_1000a880();
  *piVar2 = 9;
  puVar3 = FUN_1000a890();
  *puVar3 = 0;
  return -1;
}



/* ==== __close_lk @ 1000b970 ==== 
 * signature: undefined4 __cdecl __close_lk(uint param_1)
 * body: 1000b970-1000b9f8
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
    if (iVar1 != iVar2) goto LAB_1000b99a;
  }
  else {
LAB_1000b99a:
    hObject = (HANDLE)__get_osfhandle(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_1000b9ba;
    }
  }
  DVar4 = 0;
LAB_1000b9ba:
  __free_osfhnd(param_1);
  if (DVar4 != 0) {
    __dosmaperr(DVar4);
    return 0xffffffff;
  }
  *(undefined1 *)
   (*(int *)((int)&DAT_10012ca0 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 + (param_1 & 0x1f) * 0x24)
       = 0;
  return 0;
}



/* ==== __freebuf @ 1000ba00 ==== 
 * signature: void __cdecl __freebuf(FILE * _File)
 * body: 1000ba00-1000ba38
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



/* ==== __free_osfhnd @ 1000ba40 ==== 
 * signature: int __cdecl __free_osfhnd(int param_1)
 * body: 1000ba40-1000bad0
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
  
  if ((uint)param_1 < DAT_10012da0) {
    piVar3 = (int *)((int)&DAT_10012ca0 + ((int)(param_1 & 0xffffffe7U) >> 3));
    iVar1 = (param_1 & 0x1fU) * 0x24;
    piVar2 = (int *)(*piVar3 + iVar1);
    if (((*(byte *)(piVar2 + 1) & 1) != 0) && (*piVar2 != -1)) {
      if (DAT_1000f840 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_1000baa5;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_1000baa5:
      *(undefined4 *)(*piVar3 + iVar1) = 0xffffffff;
      return 0;
    }
  }
  piVar3 = FUN_1000a880();
  *piVar3 = 9;
  puVar4 = FUN_1000a890();
  *puVar4 = 0;
  return -1;
}



/* ==== __get_osfhandle @ 1000bae0 ==== 
 * signature: intptr_t __cdecl __get_osfhandle(int _FileHandle)
 * body: 1000bae0-1000bb29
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
  
  if (((uint)_FileHandle < DAT_10012da0) &&
     (piVar1 = (intptr_t *)
               (*(int *)((int)&DAT_10012ca0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) +
               (_FileHandle & 0x1fU) * 0x24), (*(byte *)(piVar1 + 1) & 1) != 0)) {
    return *piVar1;
  }
  piVar2 = FUN_1000a880();
  *piVar2 = 9;
  puVar3 = FUN_1000a890();
  *puVar3 = 0;
  return -1;
}



/* ==== __lock_fhandle @ 1000bb30 ==== 
 * signature: int __cdecl __lock_fhandle(int _Filehandle)
 * body: 1000bb30-1000bb90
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
  
  piVar1 = (int *)((int)&DAT_10012ca0 + ((int)(_Filehandle & 0xffffffe7U) >> 3));
  iVar2 = (_Filehandle & 0x1fU) * 0x24;
  iVar3 = *piVar1 + iVar2;
  if (*(int *)(iVar3 + 8) == 0) {
    __lock(0x11);
    if (*(int *)(iVar3 + 8) == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0xc));
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
    }
    FUN_100049a0(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(*piVar1 + iVar2 + 0xc));
  return extraout_EAX;
}



/* ==== __unlock_fhandle @ 1000bba0 ==== 
 * signature: void __cdecl __unlock_fhandle(int _Filehandle)
 * body: 1000bba0-1000bbc7
 * note: Library Function - Single Match  __unlock_fhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __unlock_fhandle
   
   Library: Visual Studio 1998 Release */

void __cdecl __unlock_fhandle(int _Filehandle)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             (*(int *)((int)&DAT_10012ca0 + ((int)(_Filehandle & 0xffffffe7U) >> 3)) +
              (_Filehandle & 0x1fU) * 0x24 + 0xc));
  return;
}



/* ==== __lseek_lk @ 1000bbd0 ==== 
 * signature: DWORD __cdecl __lseek_lk(uint param_1, LONG param_2, DWORD param_3)
 * body: 1000bbd0-1000bc51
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
    piVar2 = FUN_1000a880();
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
  pbVar1 = (byte *)(*(int *)((int)&DAT_10012ca0 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                   (param_1 & 0x1f) * 0x24);
  *pbVar1 = *pbVar1 & 0xfd;
  return DVar3;
}



/* ==== ___getlocaleinfo @ 1000bc60 ==== 
 * signature: int __cdecl ___getlocaleinfo(_locale_t _Locale, int _Lc_type, LPCWSTR _LocaleName, LCTYPE _FieldType, void * _Address)
 * body: 1000bc60-1000be15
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
  size_t _Size;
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
    iVar4 = ___crtGetLocaleInfoW(_Lc_type,(LCTYPE)_LocaleName,(LPWSTR)&DAT_10011bc8,4,0);
    if (iVar4 != 0) {
      pbVar3 = &DAT_10011bc8;
      *(undefined1 *)_FieldType = 0;
      while( true ) {
        local_80[0] = *pbVar3;
        if (DAT_1000f930 < 2) {
          uVar5 = *(ushort *)(PTR_DAT_100107a0 + (uint)local_80[0] * 2) & 4;
        }
        else {
          uVar5 = __isctype((uint)local_80[0],4);
        }
        if (uVar5 == 0) break;
        pbVar3 = pbVar3 + 2;
        *(byte *)_FieldType = local_80[0] + *(char *)_FieldType * '\n' + -0x30;
        if (&DAT_10011bd0 <= pbVar3) {
          return 0;
        }
      }
      return 0;
    }
    return -1;
  }
  pbVar3 = local_80;
  bVar1 = false;
  _Size = ___crtGetLocaleInfoA((_locale_t)_Lc_type,_LocaleName,(LCTYPE)local_80,(LPSTR)0x80,0);
  if (_Size == 0) {
    DVar2 = GetLastError();
    if (((DVar2 != 0x7a) ||
        (_LpLCData = (LPSTR)___crtGetLocaleInfoA((_locale_t)_Lc_type,_LocaleName,0,(LPSTR)0x0,0),
        _LpLCData == (LPSTR)0x0)) || (pbVar3 = _malloc((size_t)_LpLCData), pbVar3 == (byte *)0x0))
    goto LAB_1000bd37;
    bVar1 = true;
    _Size = ___crtGetLocaleInfoA((_locale_t)_Lc_type,_LocaleName,(LCTYPE)pbVar3,_LpLCData,0);
    if (_Size == 0) goto LAB_1000bd37;
  }
  _Dest = _malloc(_Size);
  *(char **)_FieldType = _Dest;
  if (_Dest != (char *)0x0) {
    _strncpy(_Dest,(char *)pbVar3,_Size);
    if (bVar1) {
      _free(pbVar3);
    }
    return 0;
  }
LAB_1000bd37:
  if (bVar1) {
    _free(pbVar3);
  }
  return -1;
}



/* ==== ___crtGetLocaleInfoW @ 1000be20 ==== 
 * signature: int __cdecl ___crtGetLocaleInfoW(LCID param_1, LCTYPE param_2, LPWSTR param_3, int param_4, UINT param_5)
 * body: 1000be20-1000bf4d
 * note: Library Function - Single Match  ___crtGetLocaleInfoW  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtGetLocaleInfoW
   
   Library: Visual Studio 1998 Release */

int __cdecl
___crtGetLocaleInfoW(LCID param_1,LCTYPE param_2,LPWSTR param_3,int param_4,UINT param_5)

{
  int iVar1;
  size_t _Size;
  LPSTR lpLCData;
  
  iVar1 = DAT_10011904;
  if (DAT_10011904 == 0) {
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
  DAT_10011904 = iVar1;
  if (iVar1 == 1) {
    iVar1 = GetLocaleInfoW(param_1,param_2,param_3,param_4);
    return iVar1;
  }
  if (iVar1 == 2) {
    if (param_5 == 0) {
      param_5 = DAT_100109f8;
    }
    _Size = GetLocaleInfoA(param_1,param_2,(LPSTR)0x0,0);
    if (_Size == 0) {
      return 0;
    }
    lpLCData = _malloc(_Size);
    if (lpLCData == (LPSTR)0x0) {
      return 0;
    }
    iVar1 = GetLocaleInfoA(param_1,param_2,lpLCData,_Size);
    if (iVar1 != 0) {
      if (param_4 == 0) {
        iVar1 = MultiByteToWideChar(param_5,1,lpLCData,-1,(LPWSTR)0x0,0);
      }
      else {
        iVar1 = MultiByteToWideChar(param_5,1,lpLCData,-1,param_3,param_4);
      }
      if (iVar1 != 0) {
        _free(lpLCData);
        return iVar1;
      }
    }
    _free(lpLCData);
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== ___crtGetLocaleInfoA @ 1000bf50 ==== 
 * signature: int __cdecl ___crtGetLocaleInfoA(_locale_t _Plocinfo, LPCWSTR _LocaleName, LCTYPE _LCType, LPSTR _LpLCData, int _CchData)
 * body: 1000bf50-1000c08e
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
  
  iVar1 = DAT_10011908;
  if (DAT_10011908 == 0) {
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
  DAT_10011908 = iVar1;
  if (iVar1 == 2) {
    iVar1 = GetLocaleInfoA((LCID)_Plocinfo,(LCTYPE)_LocaleName,(LPSTR)_LCType,(int)_LpLCData);
    return iVar1;
  }
  if (iVar1 == 1) {
    if (_CchData == 0) {
      _CchData = DAT_100109f8;
    }
    iVar1 = GetLocaleInfoW((LCID)_Plocinfo,(LCTYPE)_LocaleName,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      return 0;
    }
    lpLCData = _malloc(iVar1 * 2);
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
        _free(lpLCData);
        return iVar1;
      }
    }
    _free(lpLCData);
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== __strcmpi @ 1000c090 ==== 
 * signature: int __cdecl __strcmpi(char * _Str1, char * _Str2)
 * body: 1000c090-1000c156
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
  
  if (DAT_100109e8 == 0) {
    bVar5 = 0xff;
    do {
      do {
        cVar6 = '\0';
        if (bVar5 == 0) goto LAB_1000c0de;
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
LAB_1000c0de:
    uVar7 = (uint)cVar6;
  }
  else {
    bVar2 = 0 < DAT_10011c84;
    if (bVar2) {
      __lock(0x13);
    }
    else {
      _DAT_10011c88 = _DAT_10011c88 + 1;
    }
    uVar9 = (uint)bVar2;
    uVar7 = 0xff;
    uVar8 = 0;
    do {
      do {
        if ((char)uVar7 == '\0') goto LAB_1000c137;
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
LAB_1000c137:
    if (uVar9 == 0) {
      _DAT_10011c88 = _DAT_10011c88 + -1;
    }
    else {
      FUN_100049a0(0x13);
    }
  }
  return uVar7;
}



/* ==== FUN_1000c160 @ 1000c160 ==== 
 * signature: longlong __stdcall FUN_1000c160(uint param_1, int param_2, uint param_3, int param_4)
 * body: 1000c160-1000c193
 */

longlong FUN_1000c160(uint param_1,int param_2,uint param_3,int param_4)

{
  if (param_4 == 0 && param_2 == 0) {
    return (ulonglong)param_1 * (ulonglong)param_3;
  }
  return CONCAT44((int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20) +
                  param_2 * param_3 + param_1 * param_4,
                  (int)((ulonglong)param_1 * (ulonglong)param_3));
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
 * signature: undefined __cdecl FUN_1000c1a0(char * param_1)
 * body: 1000c1a0-1000c1c5
 */

void __cdecl FUN_1000c1a0(char *param_1)

{
  size_t sVar1;
  char *_Dest;
  
  sVar1 = _strlen(param_1);
  _Dest = _malloc(sVar1 + 1);
  if (_Dest != (char *)0x0) {
    FID_conflict___mbscpy(_Dest,param_1);
  }
  return;
}



/* ==== FUN_1000c1d0 @ 1000c1d0 ==== 
 * signature: int __fastcall FUN_1000c1d0(undefined4 param_1, int param_2)
 * body: 1000c1d0-1000c1d4
 */

int __fastcall FUN_1000c1d0(undefined4 param_1,int param_2)

{
  return param_2 + -1;
}



/* ==== FUN_1000c1d5 @ 1000c1d5 ==== 
 * signature: undefined FUN_1000c1d5(void)
 * body: 1000c1d5-1000c29b
 */

uint * FUN_1000c1d5(uint *param_1,char param_2)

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



/* ==== FUN_1000c29c @ 1000c29c ==== 
 * signature: undefined FUN_1000c29c(void)
 * body: 1000c29c-1000c29c
 */

void FUN_1000c29c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c29d @ 1000c29d ==== 
 * signature: undefined FUN_1000c29d(void)
 * body: 1000c29d-1000c29d
 */

void FUN_1000c29d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c29e @ 1000c29e ==== 
 * signature: undefined FUN_1000c29e(void)
 * body: 1000c29e-1000c29e
 */

void FUN_1000c29e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c29f @ 1000c29f ==== 
 * signature: undefined FUN_1000c29f(void)
 * body: 1000c29f-1000c29f
 */

void FUN_1000c29f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _strlen @ 1000c2a0 ==== 
 * signature: size_t __cdecl _strlen(char * _Str)
 * body: 1000c2a0-1000c31a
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
    if (((uint)puVar2 & 3) == 0) goto LAB_1000c2c0;
    uVar1 = *puVar2;
    puVar2 = (uint *)((int)puVar2 + 1);
  } while ((char)uVar1 != '\0');
LAB_1000c2f3:
  return (size_t)((int)puVar2 + (-1 - (int)_Str));
LAB_1000c2c0:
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
  goto LAB_1000c2f3;
}



/* ==== FID_conflict:__mbscpy @ 1000c320 ==== 
 * signature: char * __cdecl FID_conflict:__mbscpy(char * _Dest, char * _Source)
 * body: 1000c320-1000c326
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
    if (bVar1 == 0) goto LAB_1000c408;
    *(byte *)puVar4 = bVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
  }
  do {
    uVar2 = *(uint *)_Source;
    uVar3 = *(uint *)_Source;
    _Source = (char *)((int)_Source + 4);
    if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
      if ((char)uVar3 == '\0') {
LAB_1000c408:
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



/* ==== FUN_1000c327 @ 1000c327 ==== 
 * signature: undefined FUN_1000c327(void)
 * body: 1000c327-1000c40f
 */

uint * FUN_1000c327(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar3 = param_1;
  do {
    if (((uint)puVar3 & 3) == 0) goto LAB_1000c34c;
    uVar4 = *puVar3;
    puVar3 = (uint *)((int)puVar3 + 1);
  } while ((byte)uVar4 != 0);
  goto LAB_1000c37f;
  while( true ) {
    if ((uVar4 & 0xff0000) == 0) {
      puVar5 = (uint *)((int)puVar5 + 2);
      goto joined_r0x1000c39b;
    }
    if ((uVar4 & 0xff000000) == 0) break;
LAB_1000c34c:
    do {
      puVar5 = puVar3;
      puVar3 = puVar5 + 1;
    } while (((*puVar5 ^ 0xffffffff ^ *puVar5 + 0x7efefeff) & 0x81010100) == 0);
    uVar4 = *puVar5;
    if ((char)uVar4 == '\0') goto joined_r0x1000c39b;
    if ((char)(uVar4 >> 8) == '\0') {
      puVar5 = (uint *)((int)puVar5 + 1);
      goto joined_r0x1000c39b;
    }
  }
LAB_1000c37f:
  puVar5 = (uint *)((int)puVar3 + -1);
joined_r0x1000c39b:
  do {
    if (((uint)param_2 & 3) == 0) {
      do {
        uVar2 = *param_2;
        uVar4 = *param_2;
        param_2 = param_2 + 1;
        if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
          if ((char)uVar4 == '\0') {
LAB_1000c408:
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
    if (bVar1 == 0) goto LAB_1000c408;
    *(byte *)puVar5 = bVar1;
    puVar5 = (uint *)((int)puVar5 + 1);
  } while( true );
}



/* ==== KERNEL32.DLL::RtlUnwind @ 1000c410 ==== 
 * signature: void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
 * body: 1000c410-1000c415
 * thunk to: KERNEL32.DLL::RtlUnwind
 */

void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x1000c410. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}


