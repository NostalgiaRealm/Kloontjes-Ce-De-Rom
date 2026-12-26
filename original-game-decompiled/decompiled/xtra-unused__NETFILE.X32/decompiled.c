/* Ghidra 12.1.4 generated C-like pseudocode for NETFILE.X32.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== thunk_FUN_10004970 @ 10001000 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10004970(int param_1, undefined4 * param_2)
 * body: 10001000-10001004
 * thunk to: FUN_10004970
 */

undefined4 thunk_FUN_10004970(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  uVar3 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
  if (param_2 != (undefined4 *)0x0) {
    piVar2 = *(int **)(iVar1 + 0x54);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))(piVar2);
    }
    *param_2 = *(undefined4 *)(iVar1 + 0x54);
  }
  piVar2 = *(int **)(iVar1 + 0x54);
  if (piVar2 != (int *)0x0) {
    uVar3 = (**(code **)(*piVar2 + 0x10))(piVar2);
  }
  if (*(int *)(iVar1 + 0x6c) == 0) {
    *(undefined4 *)(iVar1 + 0x6c) = 0x800412e4;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
  return uVar3;
}



/* ==== thunk_FUN_1000a9f0 @ 10001005 ==== 
 * signature: undefined __stdcall thunk_FUN_1000a9f0(int param_1)
 * body: 10001005-10001009
 * thunk to: FUN_1000a9f0
 */

void thunk_FUN_1000a9f0(int param_1)

{
  thunk_FUN_1000b160(param_1);
  return;
}



/* ==== thunk_FUN_10002780 @ 1000100a ==== 
 * signature: undefined __stdcall thunk_FUN_10002780(int param_1)
 * body: 1000100a-1000100e
 * thunk to: FUN_10002780
 */

void thunk_FUN_10002780(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x2c);
  while (piVar1 != (int *)0x0) {
    iVar2 = piVar1[0x15];
    *(int *)(param_1 + 0x2c) = iVar2;
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x50) = 0;
    }
    piVar1[0x15] = 0;
    piVar1[0x16] = 0;
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) - piVar1[0xe];
    (**(code **)(*piVar1 + 8))(piVar1);
    piVar1 = *(int **)(param_1 + 0x2c);
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    thunk_FUN_10001d40(*(int *)(param_1 + 0x28));
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  return;
}



/* ==== thunk_FUN_100063d0 @ 1000100f ==== 
 * signature: undefined __stdcall thunk_FUN_100063d0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000100f-10001013
 * thunk to: FUN_100063d0
 */

void thunk_FUN_100063d0(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== thunk_FUN_100095e0 @ 10001014 ==== 
 * signature: int __stdcall thunk_FUN_100095e0(int param_1)
 * body: 10001014-10001018
 * thunk to: FUN_100095e0
 */

int thunk_FUN_100095e0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    thunk_FUN_1000a040();
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_1001ad48 = DAT_1001ad48 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== thunk_FUN_10004aa0 @ 10001019 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10004aa0(int param_1, int param_2, int param_3)
 * body: 10001019-1000101d
 * thunk to: FUN_10004aa0
 */

undefined4 thunk_FUN_10004aa0(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(char *)(iVar1 + 0x18) != '\0') {
    return 0x80040051;
  }
  if (param_2 != 0) {
    return 0x80040055;
  }
  if (param_3 != 0) {
    if (param_3 == 1) {
      if (*(int *)(iVar1 + 0x54) == 0) {
        return 0x80040056;
      }
    }
    else {
      if (param_3 != 2) {
        return 0x80040056;
      }
      if ((*(int *)(iVar1 + 0x54) == 0) || (*(char *)(iVar1 + 0x78) == '\0')) {
        return 0x80040056;
      }
    }
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
  *(undefined1 *)(iVar1 + 0x18) = 1;
  *(int *)(iVar1 + 0x1c) = param_3;
  *(undefined4 *)(iVar1 + 0x20) = 0;
  *(undefined4 *)(iVar1 + 0x28) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
  return 0;
}



/* ==== thunk_FUN_10004a50 @ 1000101e ==== 
 * signature: undefined __stdcall thunk_FUN_10004a50(int param_1)
 * body: 1000101e-10001022
 * thunk to: FUN_10004a50
 */

void thunk_FUN_10004a50(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x54);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  if (*(int *)(param_1 + 0x58) != 0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x10))
              (*(int **)(param_1 + 0xc),*(int *)(param_1 + 0x58));
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x5c) = 0;
  }
  return;
}



/* ==== thunk_FUN_10007a20 @ 10001023 ==== 
 * signature: uint __stdcall thunk_FUN_10007a20(uint param_1, undefined4 * param_2, uint * param_3, undefined4 * param_4)
 * body: 10001023-10001027
 * thunk to: FUN_10007a20
 */

uint thunk_FUN_10007a20(uint param_1,undefined4 *param_2,uint *param_3,undefined4 *param_4)

{
  char cVar1;
  int *piVar2;
  bool bVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  int unaff_retaddr;
  int iStack_21c;
  char acStack_218 [32];
  char acStack_1f8 [504];
  
  piVar2 = *(int **)(param_1 + 0xc);
  uVar4 = (**(code **)(*piVar2 + 0x1c))(piVar2);
  bVar3 = false;
  pcVar5 = acStack_218;
  for (iVar6 = 7; iVar6 != 0; iVar6 = iVar6 + -1) {
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pcVar5 = pcVar5 + 4;
  }
  pcVar5[0] = '\0';
  pcVar5[1] = '\0';
  pcVar5 = acStack_1f8;
  for (iVar6 = 0x7d; iVar6 != 0; iVar6 = iVar6 + -1) {
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pcVar5 = pcVar5 + 4;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = 0;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  if (param_1 < uVar4) {
    iVar6 = (**(code **)(*piVar2 + 0x28))(piVar2,param_1,acStack_218,0x1e,acStack_1f8,500);
    if (iVar6 == 0) goto LAB_10007c04;
    bVar3 = true;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = 9;
    }
    if (param_3 != (uint *)0x0) {
      FUN_10007940(acStack_1f8,500);
      uVar4 = 0xffffffff;
      pcVar5 = acStack_1f8;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      *param_3 = ~uVar4;
    }
    if (param_4 == (undefined4 *)0x0) goto LAB_10007c04;
    pcVar5 = acStack_218;
  }
  else {
    if (uVar4 + 2 <= param_1) goto LAB_10007c04;
    iStack_21c = 0;
    iVar6 = (**(code **)(*piVar2 + 0x24))(piVar2,s_content_length_1001ab10,acStack_1f8,500);
    if ((iVar6 != 0) && (iStack_21c = 1, uVar4 == param_1)) {
      bVar3 = true;
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = 3;
      }
      if (param_3 != (uint *)0x0) {
        *param_3 = 4;
      }
      if (param_4 != (undefined4 *)0x0) {
        pcVar5 = FUN_10007ca0(unaff_retaddr,s_MIOKey_FileLength_1001aa90);
        *param_4 = pcVar5;
      }
    }
    if (uVar4 + iStack_21c != param_1) goto LAB_10007c04;
    iVar6 = (**(code **)(*piVar2 + 0x24))(piVar2,s_content_type_1001aaec,acStack_1f8,500);
    if (iVar6 == 0) goto LAB_10007c04;
    bVar3 = true;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = 9;
    }
    if (param_3 != (uint *)0x0) {
      FUN_10007940(acStack_1f8,500);
      uVar4 = 0xffffffff;
      pcVar5 = acStack_1f8;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      *param_3 = ~uVar4;
    }
    if (param_4 == (undefined4 *)0x0) goto LAB_10007c04;
    pcVar5 = s_MIOKey_FileType_1001aafc;
  }
  bVar3 = true;
  pcVar5 = FUN_10007ca0(unaff_retaddr,pcVar5);
  *param_4 = pcVar5;
LAB_10007c04:
  return -(uint)!bVar3 & 0x8004002a;
}



/* ==== thunk_FUN_100056a0 @ 10001028 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100056a0(void)
 * body: 10001028-1000102c
 * thunk to: FUN_100056a0
 */

undefined4 thunk_FUN_100056a0(void)

{
  return 0x80040055;
}



/* ==== thunk_FUN_1000b3b0 @ 1000102d ==== 
 * signature: int __stdcall thunk_FUN_1000b3b0(int * param_1, int * param_2)
 * body: 1000102d-10001031
 * thunk to: FUN_1000b3b0
 */

int thunk_FUN_1000b3b0(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = param_1[1];
  *param_2 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  if (*(int *)(iVar1 + 0x2c) == 0) {
    iVar1 = -0x7ffbffb0;
  }
  else {
    iVar1 = thunk_FUN_10008190(*(undefined4 **)(iVar1 + 0x50),param_2);
    if (iVar1 == 0) {
      thunk_FUN_100081e0(*param_2,param_1);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  return iVar1;
}



/* ==== thunk_FUN_10006080 @ 10001032 ==== 
 * signature: undefined __stdcall thunk_FUN_10006080(int param_1)
 * body: 10001032-10001036
 * thunk to: FUN_10006080
 */

void thunk_FUN_10006080(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== thunk_FUN_10003ef0 @ 10001037 ==== 
 * signature: int __stdcall thunk_FUN_10003ef0(int param_1)
 * body: 10001037-1000103b
 * thunk to: FUN_10003ef0
 */

int thunk_FUN_10003ef0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_ESI;
  int *piVar3;
  int *piVar4;
  undefined4 uStack_4;
  
  iVar1 = *(int *)(param_1 + 4);
  uStack_4 = 0;
  piVar3 = *(int **)(iVar1 + 8);
  piVar4 = (int *)&DAT_10018100;
  iVar2 = (**(code **)(*piVar3 + 0xc))(piVar3,&DAT_10018110,&DAT_10018100,&uStack_4);
  if (iVar2 == 0) {
    piVar3 = (int *)0xffffffff;
    iVar2 = (**(code **)(*piVar4 + 0xc))(piVar4,unaff_ESI,0xffffffff,0,0);
    if (iVar2 != 0) {
      (**(code **)(*piVar3 + 8))(piVar3);
      return iVar2;
    }
    *(int **)(iVar1 + 0x1c) = piVar3;
    iVar2 = 0;
  }
  return iVar2;
}



/* ==== thunk_FUN_10003890 @ 1000103c ==== 
 * signature: undefined4 __stdcall thunk_FUN_10003890(int param_1, int * param_2, uint * param_3)
 * body: 1000103c-10001040
 * thunk to: FUN_10003890
 */

undefined4 thunk_FUN_10003890(int param_1,int *param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  int iStack_d0;
  int iStack_cc;
  char acStack_c8 [100];
  char acStack_64 [100];
  
  iVar2 = *(int *)(param_1 + 4);
  bVar4 = 0;
  if ((*(int *)(iVar2 + 0x18) == 2) && (*(int *)(iVar2 + 0x48) == param_1)) {
    if (*(char *)(iVar2 + 0x44) == '\0') {
      (**(code **)(*param_2 + 0x14))(param_2,3,&iStack_d0,4,s_MIOKey_FileLength_1001aa90);
      iVar1 = (**(code **)(*param_2 + 0x14))
                        (param_2,9,&stack0xffffff24,100,s_last_modified_1001aa80);
      if (iVar1 != 0) {
        acStack_c8[0] = '\0';
      }
      if ((*(char *)(iVar2 + 0x45) == '\0') && (acStack_c8[0] == '\0')) {
        *(undefined1 *)(iVar2 + 0x44) = 1;
      }
      else if ((*(int *)(iVar2 + 0x20) != 0) &&
              ((iVar1 = (**(code **)(**(int **)(iVar2 + 0x28) + 0x14))
                                  (*(int **)(iVar2 + 0x28),3,&iStack_cc,4,
                                   s_MIOKey_FileLength_1001aa90), iVar1 == 0 &&
               (iStack_cc == iStack_d0)))) {
        iVar2 = (**(code **)(**(int **)(iVar2 + 0x28) + 0x14))
                          (*(int **)(iVar2 + 0x28),9,acStack_64,100,s_last_modified_1001aa80);
        if (iVar2 != 0) {
          acStack_64[0] = '\0';
        }
        iVar2 = __strcmpi(acStack_c8,acStack_64);
        if (iVar2 == 0) {
          bVar4 = 1;
        }
      }
    }
    *param_3 = (uint)bVar4;
    uVar3 = 0;
  }
  else {
    uVar3 = 0x800412e5;
  }
  return uVar3;
}



/* ==== thunk_FUN_1000c5a0 @ 10001041 ==== 
 * signature: undefined4 __stdcall thunk_FUN_1000c5a0(undefined4 * param_1, undefined4 param_2)
 * body: 10001041-10001045
 * thunk to: FUN_1000c5a0
 */

undefined4 thunk_FUN_1000c5a0(undefined4 *param_1,undefined4 param_2)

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



/* ==== FUN_10001046 @ 10001046 ==== 
 * signature: undefined4 __stdcall FUN_10001046(undefined4 param_1)
 * body: 10001046-1000104a
 */

undefined4 FUN_10001046(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int unaff_EDI;
  undefined4 uVar3;
  
  piVar1 = (int *)(**(code **)(*DAT_1001aa30 + 0x20))(DAT_1001aa30,param_1);
  uVar3 = 0;
  if (*piVar1 != 2) {
    if (*piVar1 == 0) {
      (**(code **)(*DAT_1001aa30 + 0x24))(DAT_1001aa30,param_1);
    }
    return 0x800412e2;
  }
  piVar1 = DAT_1001aa30;
  (**(code **)(*DAT_1001aa30 + 0x24))(DAT_1001aa30,param_1);
  iVar2 = (**(code **)(*DAT_1001aa30 + 0x1c))(DAT_1001aa30,param_1,unaff_EDI + 7);
  if (iVar2 == 0) {
    uVar3 = 0x80040002;
  }
  iVar2 = (**(code **)(*DAT_1001aa30 + 0x20))(DAT_1001aa30,param_1);
  *piVar1 = iVar2 + 4;
  return uVar3;
}



/* ==== DllGetClassForm @ 1000104b ==== 
 * signature: uint __stdcall DllGetClassForm(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 1000104b-1000104f
 * thunk to: FUN_1000be50
 */

uint DllGetClassForm(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  char cStack_4;
  
                    /* 0x104b  2  DllGetClassForm */
  uStack_10 = param_2;
  uStack_c = param_3;
  uStack_8 = param_4;
  cStack_4 = '\0';
  FUN_1000beb0(param_1,thunk_FUN_1000be10,(undefined *)0x0,&uStack_10);
  return -(uint)(cStack_4 == '\0') & 0x80040005;
}



/* ==== thunk_FUN_1000a020 @ 10001050 ==== 
 * signature: undefined __stdcall thunk_FUN_1000a020(void)
 * body: 10001050-10001054
 * thunk to: FUN_1000a020
 */

void thunk_FUN_1000a020(void)

{
  return;
}



/* ==== thunk_FUN_100045d0 @ 10001055 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100045d0(void)
 * body: 10001055-10001059
 * thunk to: FUN_100045d0
 */

undefined4 thunk_FUN_100045d0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100045d0();
  return uVar1;
}



/* ==== thunk_FUN_10005d00 @ 1000105a ==== 
 * signature: undefined4 __stdcall thunk_FUN_10005d00(void)
 * body: 1000105a-1000105e
 * thunk to: FUN_10005d00
 */

undefined4 thunk_FUN_10005d00(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10005d00();
  return uVar1;
}



/* ==== thunk_FUN_10009ae0 @ 1000105f ==== 
 * signature: int __stdcall thunk_FUN_10009ae0(int param_1)
 * body: 1000105f-10001063
 * thunk to: FUN_10009ae0
 */

int thunk_FUN_10009ae0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10009ae0(param_1);
  return iVar1;
}



/* ==== thunk_FUN_100051f0 @ 10001064 ==== 
 * signature: int __stdcall thunk_FUN_100051f0(int param_1, int * param_2)
 * body: 10001064-10001068
 * thunk to: FUN_100051f0
 */

int thunk_FUN_100051f0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  *param_2 = 0;
  iVar2 = *(int *)(iVar1 + 0x6c);
  if (iVar2 == 0) {
    iVar1 = *(int *)(iVar1 + 0x74);
    if (-1 < iVar1) {
      *param_2 = iVar1;
      return 0;
    }
    iVar2 = -0x7ffbed20;
  }
  return iVar2;
}



/* ==== thunk_FUN_10002de0 @ 10001069 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10002de0(void)
 * body: 10001069-1000106d
 * thunk to: FUN_10002de0
 */

undefined4 thunk_FUN_10002de0(void)

{
  int *in_stack_00000018;
  
  FUN_10002e00(in_stack_00000018);
  return 0;
}



/* ==== thunk_FUN_10003500 @ 1000106e ==== 
 * signature: undefined __stdcall thunk_FUN_10003500(int param_1)
 * body: 1000106e-10001072
 * thunk to: FUN_10003500
 */

void thunk_FUN_10003500(int param_1)

{
  FUN_10003500(param_1);
  return;
}



/* ==== thunk_FUN_10003ea0 @ 10001073 ==== 
 * signature: undefined __stdcall thunk_FUN_10003ea0(int param_1)
 * body: 10001073-10001077
 * thunk to: FUN_10003ea0
 */

void thunk_FUN_10003ea0(int param_1)

{
  FUN_10003ea0(param_1);
  return;
}



/* ==== thunk_FUN_10002620 @ 10001078 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10002620(int * param_1, undefined4 * param_2)
 * body: 10001078-1000107c
 * thunk to: FUN_10002620
 */

undefined4 thunk_FUN_10002620(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10002620(param_1,param_2);
  return uVar1;
}



/* ==== thunk_FUN_1000bbe0 @ 1000107d ==== 
 * signature: undefined4 __stdcall thunk_FUN_1000bbe0(undefined4 param_1)
 * body: 1000107d-10001081
 * thunk to: FUN_1000bbe0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 thunk_FUN_1000bbe0(undefined4 param_1)

{
  _DAT_1001ad44 = param_1;
  return 1;
}



/* ==== thunk_FUN_10001f90 @ 10001082 ==== 
 * signature: int __stdcall thunk_FUN_10001f90(int param_1)
 * body: 10001082-10001086
 * thunk to: FUN_10001f90
 */

int thunk_FUN_10001f90(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10001f90(param_1);
  return iVar1;
}



/* ==== FUN_10001087 @ 10001087 ==== 
 * signature: int __stdcall FUN_10001087(undefined4 param_1, int * param_2)
 * body: 10001087-1000108b
 */

int FUN_10001087(undefined4 param_1,int *param_2)

{
  int iVar1;
  code *pcVar2;
  
  while( true ) {
    iVar1 = (**(code **)(*param_2 + 0xc))(param_2,param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
    pcVar2 = (code *)FUN_1000cf00(0);
    FUN_1000cf00(pcVar2);
    if (pcVar2 == (code *)0x0) break;
    (*pcVar2)(param_1);
  }
  return 0;
}



/* ==== thunk_FUN_10007fc0 @ 1000108c ==== 
 * signature: int __stdcall thunk_FUN_10007fc0(int param_1)
 * body: 1000108c-10001090
 * thunk to: FUN_10007fc0
 */

int thunk_FUN_10007fc0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10007fc0(param_1);
  return iVar1;
}



/* ==== thunk_FUN_100060a0 @ 10001091 ==== 
 * signature: int __stdcall thunk_FUN_100060a0(int param_1)
 * body: 10001091-10001095
 * thunk to: FUN_100060a0
 */

int thunk_FUN_100060a0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_100060a0(param_1);
  return iVar1;
}



/* ==== thunk_FUN_10007990 @ 10001096 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10007990(void)
 * body: 10001096-1000109a
 * thunk to: FUN_10007990
 */

undefined4 thunk_FUN_10007990(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10007990();
  return uVar1;
}



/* ==== thunk_FUN_10003e80 @ 1000109b ==== 
 * signature: undefined4 __stdcall thunk_FUN_10003e80(int param_1)
 * body: 1000109b-1000109f
 * thunk to: FUN_10003e80
 */

undefined4 thunk_FUN_10003e80(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10003e80(param_1);
  return uVar1;
}



/* ==== thunk_FUN_10002e80 @ 100010a0 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10002e80(int param_1)
 * body: 100010a0-100010a4
 * thunk to: FUN_10002e80
 */

undefined4 thunk_FUN_10002e80(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10002e80(param_1);
  return uVar1;
}



/* ==== thunk_FUN_10001f50 @ 100010a5 ==== 
 * signature: undefined __stdcall thunk_FUN_10001f50(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100010a5-100010a9
 * thunk to: FUN_10001f50
 */

void thunk_FUN_10001f50(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_10001f50(param_1,param_2,param_3);
  return;
}



/* ==== thunk_FUN_10006590 @ 100010aa ==== 
 * signature: undefined __stdcall thunk_FUN_10006590(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100010aa-100010ae
 * thunk to: FUN_10006590
 */

void thunk_FUN_10006590(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_10006590(param_1,param_2,param_3);
  return;
}



/* ==== thunk_FUN_1000b080 @ 100010af ==== 
 * signature: undefined4 __stdcall thunk_FUN_1000b080(int param_1, undefined4 param_2)
 * body: 100010af-100010b3
 * thunk to: FUN_1000b080
 */

undefined4 thunk_FUN_1000b080(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1000b080(param_1,param_2);
  return uVar1;
}



/* ==== thunk_FUN_100076b0 @ 100010b4 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100076b0(int param_1, undefined4 param_2)
 * body: 100010b4-100010b8
 * thunk to: FUN_100076b0
 */

undefined4 thunk_FUN_100076b0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100076b0(param_1,param_2);
  return uVar1;
}



/* ==== thunk_FUN_100082c0 @ 100010b9 ==== 
 * signature: int __stdcall thunk_FUN_100082c0(int param_1)
 * body: 100010b9-100010bd
 * thunk to: FUN_100082c0
 */

int thunk_FUN_100082c0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_100082c0(param_1);
  return iVar1;
}



/* ==== thunk_FUN_10009d60 @ 100010be ==== 
 * signature: undefined __stdcall thunk_FUN_10009d60(int param_1)
 * body: 100010be-100010c2
 * thunk to: FUN_10009d60
 */

void thunk_FUN_10009d60(int param_1)

{
  FUN_10009d60(param_1);
  return;
}



/* ==== thunk_FUN_10006000 @ 100010c3 ==== 
 * signature: undefined __stdcall thunk_FUN_10006000(undefined4 param_1, int * param_2)
 * body: 100010c3-100010c7
 * thunk to: FUN_10006000
 */

void thunk_FUN_10006000(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = (int *)*param_2;
  while (piVar3 != (int *)0x0) {
    iVar1 = *piVar3;
    if (*(int *)(iVar1 + 0x100c) == 3) {
      piVar2 = *(int **)(iVar1 + 0x1020);
      thunk_FUN_10005e10(param_1,param_2,piVar3);
      piVar3 = piVar2;
    }
    else {
      piVar3 = *(int **)(iVar1 + 0x1020);
    }
  }
  return;
}



/* ==== thunk_FUN_100090a0 @ 100010c8 ==== 
 * signature: undefined __stdcall thunk_FUN_100090a0(int param_1)
 * body: 100010c8-100010cc
 * thunk to: FUN_100090a0
 */

void thunk_FUN_100090a0(int param_1)

{
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x34) = 0;
  return;
}



/* ==== FUN_100010cd @ 100010cd ==== 
 * signature: undefined4 __stdcall FUN_100010cd(undefined4 * param_1)
 * body: 100010cd-100010d1
 */

undefined4 FUN_100010cd(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int *unaff_ESI;
  undefined4 *unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*DAT_1001aa30 + 0x20))(DAT_1001aa30,param_1);
  if (*piVar1 != 0) {
    *unaff_retaddr = 0;
    *param_1 = 0;
    return 0x800412e2;
  }
  *piVar1 = 1;
  *unaff_retaddr = piVar1 + 1;
  iVar2 = (**(code **)(*DAT_1001aa30 + 0x18))(DAT_1001aa30,param_1);
  *unaff_ESI = iVar2 + -7;
  return 0;
}



/* ==== thunk_FUN_10002bd0 @ 100010d2 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10002bd0(int param_1, int param_2)
 * body: 100010d2-100010d6
 * thunk to: FUN_10002bd0
 */

undefined4 thunk_FUN_10002bd0(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10002bd0(param_1,param_2);
  return uVar1;
}



/* ==== thunk_FUN_10005d10 @ 100010d7 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10005d10(int * param_1)
 * body: 100010d7-100010db
 * thunk to: FUN_10005d10
 */

undefined4 thunk_FUN_10005d10(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int *unaff_EBX;
  int *unaff_ESI;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *unaff_retaddr;
  undefined4 *in_stack_0000001c;
  
  *in_stack_0000001c = 0;
  iVar2 = (**(code **)(*param_1 + 0x10))();
  if (iVar2 == 0) {
    return 0x80040002;
  }
  puVar3 = (undefined4 *)(**(code **)(*unaff_EBX + 0x20))(unaff_EBX,iVar2);
  uVar4 = 0xffffffff;
  piVar7 = unaff_EBX;
  do {
    piVar8 = piVar7;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    piVar8 = (int *)((int)piVar7 + 1);
    iVar1 = *piVar7;
    piVar7 = piVar8;
  } while ((char)iVar1 != '\0');
  uVar4 = ~uVar4;
  puVar6 = (undefined4 *)((int)piVar8 - uVar4);
  puVar9 = puVar3;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *puVar9 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar9 = puVar9 + 1;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined1 *)puVar9 = *(undefined1 *)puVar6;
    puVar6 = (undefined4 *)((int)puVar6 + 1);
    puVar9 = (undefined4 *)((int)puVar9 + 1);
  }
  puVar3[0x400] = unaff_retaddr;
  (**(code **)(*unaff_retaddr + 4))(unaff_retaddr);
  puVar3[0x402] = param_1;
  (**(code **)(*param_1 + 4))(param_1);
  puVar3[0x401] = unaff_EBX;
  (**(code **)(*unaff_EBX + 4))(unaff_EBX);
  *(undefined1 *)(puVar3 + 0x407) = 1;
  puVar3[0x408] = iRam00001024;
  iRam00001024 = iVar2;
  (**(code **)(*param_1 + 0x24))(param_1,iVar2);
  if (unaff_ESI != (int *)0x0) {
    *unaff_ESI = iVar2;
  }
  return 0;
}



/* ==== thunk_FUN_10006460 @ 100010dc ==== 
 * signature: undefined4 __stdcall thunk_FUN_10006460(int * param_1, undefined4 * param_2)
 * body: 100010dc-100010e0
 * thunk to: FUN_10006460
 */

undefined4 thunk_FUN_10006460(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10006460(param_1,param_2);
  return uVar1;
}



/* ==== thunk_FUN_10006410 @ 100010e1 ==== 
 * signature: int __stdcall thunk_FUN_10006410(int param_1)
 * body: 100010e1-100010e5
 * thunk to: FUN_10006410
 */

int thunk_FUN_10006410(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10006410(param_1);
  return iVar1;
}



/* ==== thunk_FUN_10007fa0 @ 100010e6 ==== 
 * signature: undefined __stdcall thunk_FUN_10007fa0(int param_1)
 * body: 100010e6-100010ea
 * thunk to: FUN_10007fa0
 */

void thunk_FUN_10007fa0(int param_1)

{
  FUN_10007fa0(param_1);
  return;
}



/* ==== thunk_FUN_10008a50 @ 100010eb ==== 
 * signature: int __stdcall thunk_FUN_10008a50(int param_1, undefined4 * param_2, undefined4 * param_3, char * param_4)
 * body: 100010eb-100010ef
 * thunk to: FUN_10008a50
 */

int thunk_FUN_10008a50(int param_1,undefined4 *param_2,undefined4 *param_3,char *param_4)

{
  int iVar1;
  
  iVar1 = FUN_10008a50(param_1,param_2,param_3,param_4);
  return iVar1;
}



/* ==== thunk_FUN_10007d60 @ 100010f0 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10007d60(int param_1, undefined4 * param_2, uint * param_3, char * param_4)
 * body: 100010f0-100010f4
 * thunk to: FUN_10007d60
 */

undefined4 thunk_FUN_10007d60(int param_1,undefined4 *param_2,uint *param_3,char *param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10007d60(param_1,param_2,param_3,param_4);
  return uVar1;
}



/* ==== thunk_FUN_10002450 @ 100010f5 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10002450(int * param_1, undefined4 * param_2)
 * body: 100010f5-100010f9
 * thunk to: FUN_10002450
 */

undefined4 thunk_FUN_10002450(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10002450(param_1,param_2);
  return uVar1;
}



/* ==== thunk_FUN_10004390 @ 100010fa ==== 
 * signature: undefined __stdcall thunk_FUN_10004390(void)
 * body: 100010fa-100010fe
 * thunk to: FUN_10004390
 */

void thunk_FUN_10004390(void)

{
  return;
}



/* ==== thunk_FUN_100043c0 @ 100010ff ==== 
 * signature: undefined __stdcall thunk_FUN_100043c0(int param_1)
 * body: 100010ff-10001103
 * thunk to: FUN_100043c0
 */

void thunk_FUN_100043c0(int param_1)

{
  FUN_100043c0(param_1);
  return;
}



/* ==== thunk_FUN_100043a0 @ 10001104 ==== 
 * signature: undefined __stdcall thunk_FUN_100043a0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001104-10001108
 * thunk to: FUN_100043a0
 */

void thunk_FUN_100043a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_100043a0(param_1,param_2,param_3);
  return;
}



/* ==== thunk_FUN_10002400 @ 10001109 ==== 
 * signature: int __stdcall thunk_FUN_10002400(int param_1)
 * body: 10001109-1000110d
 * thunk to: FUN_10002400
 */

int thunk_FUN_10002400(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10002400(param_1);
  return iVar1;
}



/* ==== thunk_FUN_1000b440 @ 1000110e ==== 
 * signature: undefined4 __stdcall thunk_FUN_1000b440(void)
 * body: 1000110e-10001112
 * thunk to: FUN_1000b440
 */

undefined4 thunk_FUN_1000b440(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1000b440();
  return uVar1;
}



/* ==== thunk_FUN_10001c60 @ 10001113 ==== 
 * signature: undefined __stdcall thunk_FUN_10001c60(char * param_1)
 * body: 10001113-10001117
 * thunk to: FUN_10001c60
 */

void thunk_FUN_10001c60(char *param_1)

{
  if (*param_1 == '\0') {
    InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 4));
    *param_1 = '\x01';
  }
  return;
}



/* ==== thunk_FUN_10006240 @ 10001118 ==== 
 * signature: undefined __stdcall thunk_FUN_10006240(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001118-1000111c
 * thunk to: FUN_10006240
 */

void thunk_FUN_10006240(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_10006240(param_1,param_2,param_3);
  return;
}



/* ==== thunk_FUN_10006f10 @ 1000111d ==== 
 * signature: undefined4 __stdcall thunk_FUN_10006f10(undefined4 * param_1, undefined4 * param_2)
 * body: 1000111d-10001121
 * thunk to: FUN_10006f10
 */

undefined4 thunk_FUN_10006f10(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10006f10(param_1,param_2);
  return uVar1;
}



/* ==== thunk_FUN_1000b430 @ 10001122 ==== 
 * signature: undefined4 __stdcall thunk_FUN_1000b430(void)
 * body: 10001122-10001126
 * thunk to: FUN_1000b430
 */

undefined4 thunk_FUN_1000b430(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1000b430();
  return uVar1;
}



/* ==== thunk_FUN_10008b90 @ 10001127 ==== 
 * signature: int __stdcall thunk_FUN_10008b90(int * param_1)
 * body: 10001127-1000112b
 * thunk to: FUN_10008b90
 */

int thunk_FUN_10008b90(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  char unaff_DI;
  int *piVar3;
  int *piVar4;
  int *in_stack_ffffffe4;
  
  iVar2 = 0;
  piVar3 = *(int **)(param_1[1] + 0x34);
  if (piVar3 == (int *)0x0) {
    in_stack_ffffffe4 = param_1;
    iVar2 = (**(code **)*param_1)(param_1,&DAT_100182b0,param_1[1] + 0x34);
    if ((iVar2 == 0) && (*(int *)(param_1[1] + 0x34) == 0)) {
      iVar2 = -0x7ffbfffe;
    }
  }
  else {
    (**(code **)(*piVar3 + 4))(piVar3);
  }
  if (*(int *)(param_1[1] + 0x34) != 0) {
    puVar1 = *(undefined4 **)(param_1[1] + 8);
    (**(code **)*puVar1)(puVar1,&DAT_100182c0,&stack0xfffffff0);
    if (in_stack_ffffffe4 != (int *)0x0) {
      if (unaff_DI == '\0') {
        (**(code **)(*in_stack_ffffffe4 + 0x10))
                  (in_stack_ffffffe4,*(undefined4 *)(param_1[1] + 0x34),&DAT_10018520);
        piVar3 = *(int **)(param_1[1] + 0x34);
        (**(code **)(iRam00000000 + 0x10))(0,piVar3,&DAT_10018540,0);
      }
      else {
        piVar4 = (int *)0x0;
        (**(code **)(*in_stack_ffffffe4 + 0xc))
                  (in_stack_ffffffe4,*(undefined4 *)(param_1[1] + 0x34),&DAT_10018520);
        piVar3 = (int *)0x0;
        (**(code **)(*piVar4 + 0xc))(piVar4,*(undefined4 *)(param_1[1] + 0x34),&DAT_10018540,0,0);
      }
      (**(code **)(*piVar3 + 8))(piVar3);
      piVar3 = *(int **)(param_1[1] + 0x34);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 8))(piVar3);
      }
    }
  }
  return iVar2;
}



/* ==== thunk_FUN_10005fc0 @ 1000112c ==== 
 * signature: undefined __stdcall thunk_FUN_10005fc0(int * param_1, undefined4 * param_2)
 * body: 1000112c-10001130
 * thunk to: FUN_10005fc0
 */

void thunk_FUN_10005fc0(int *param_1,undefined4 *param_2)

{
  *param_2 = 0;
  if (param_1 != (int *)0x0) {
    while (*(char *)(*param_1 + 0x101c) == '\0') {
      param_1 = *(int **)(*param_1 + 0x1020);
      if (param_1 == (int *)0x0) {
        return;
      }
    }
    *param_2 = param_1;
  }
  return;
}



/* ==== thunk_FUN_10009940 @ 10001131 ==== 
 * signature: undefined __stdcall thunk_FUN_10009940(int param_1)
 * body: 10001131-10001135
 * thunk to: FUN_10009940
 */

void thunk_FUN_10009940(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== thunk_FUN_100083d0 @ 10001136 ==== 
 * signature: int __stdcall thunk_FUN_100083d0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, char * param_5)
 * body: 10001136-1000113a
 * thunk to: FUN_100083d0
 */

int thunk_FUN_100083d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      char *param_5)

{
  int iVar1;
  
  iVar1 = FUN_100083d0(param_1,param_2,param_3,param_4,param_5);
  return iVar1;
}



/* ==== thunk_FUN_10005f30 @ 1000113b ==== 
 * signature: undefined __stdcall thunk_FUN_10005f30(int * param_1, int * param_2, byte * param_3, int * param_4)
 * body: 1000113b-1000113f
 * thunk to: FUN_10005f30
 */

void thunk_FUN_10005f30(int *param_1,int *param_2,byte *param_3,int *param_4)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  bool bVar5;
  
  *param_4 = 0;
  do {
    if (param_2 == (int *)0x0) {
      return;
    }
    pbVar2 = (byte *)(**(code **)(*param_1 + 0x20))(param_1,param_2);
    pbVar4 = param_3;
    do {
      bVar1 = *pbVar2;
      bVar5 = bVar1 < *pbVar4;
      if (bVar1 != *pbVar4) {
LAB_10005f77:
        iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
        goto LAB_10005f7c;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar5 = bVar1 < pbVar4[1];
      if (bVar1 != pbVar4[1]) goto LAB_10005f77;
      pbVar2 = pbVar2 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_10005f7c:
    if (iVar3 == 0) {
      *param_4 = (int)param_2;
    }
    (**(code **)(*param_1 + 0x24))(param_1,param_2);
    if (*param_4 != 0) {
      return;
    }
    param_2 = *(int **)(*param_2 + 0x1020);
  } while( true );
}



/* ==== thunk_FUN_10002b20 @ 10001140 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10002b20(int * param_1)
 * body: 10001140-10001144
 * thunk to: FUN_10002b20
 */

undefined4 thunk_FUN_10002b20(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = param_1[1];
  uVar4 = (**(code **)(*param_1 + 0x14))(param_1);
  piVar2 = *(int **)(iVar1 + 0x2c);
  while (piVar2 != (int *)0x0) {
    iVar3 = piVar2[0x15];
    *(int *)(iVar1 + 0x2c) = iVar3;
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0x50) = 0;
    }
    piVar2[0x15] = 0;
    piVar2[0x16] = 0;
    *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) - piVar2[0xe];
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = *(int **)(iVar1 + 0x2c);
  }
  *(undefined4 *)(iVar1 + 0x30) = 0;
  piVar2 = *(int **)(iVar1 + 0x18);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  if (*(int *)(iVar1 + 0x28) != 0) {
    thunk_FUN_10001d40(*(int *)(iVar1 + 0x28));
  }
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  *(undefined4 *)(iVar1 + 0x20) = 0;
  *(undefined4 *)(iVar1 + 0x24) = 0;
  *(undefined4 *)(iVar1 + 0x28) = 0;
  return uVar4;
}



/* ==== thunk_FUN_10006260 @ 10001145 ==== 
 * signature: undefined __stdcall thunk_FUN_10006260(int param_1)
 * body: 10001145-10001149
 * thunk to: FUN_10006260
 */

void thunk_FUN_10006260(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== thunk_FUN_10003d10 @ 1000114a ==== 
 * signature: undefined * __stdcall thunk_FUN_10003d10(void)
 * body: 1000114a-1000114e
 * thunk to: FUN_10003d10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * thunk_FUN_10003d10(void)

{
  if (DAT_1001aaa8 == '\0') {
    DAT_1001aaa8 = '\x01';
    _DAT_1001ca50 = thunk_FUN_10003c10;
    _DAT_1001ca54 = thunk_FUN_10003c30;
    _DAT_1001ca58 = thunk_FUN_10003c50;
    _DAT_1001ca5c = thunk_FUN_10003ef0;
    _DAT_1001ca60 = thunk_FUN_10003f80;
    _DAT_1001ca64 = thunk_FUN_10003fe0;
    _DAT_1001ca68 = thunk_FUN_10004030;
    _DAT_1001ca6c = thunk_FUN_100041a0;
    _DAT_1001ca70 = thunk_FUN_100041b0;
    _DAT_1001ca74 = thunk_FUN_100041c0;
    _DAT_1001ca78 = thunk_FUN_100041d0;
    _DAT_1001ca7c = thunk_FUN_100041e0;
    _DAT_1001ca80 = thunk_FUN_100041f0;
    _DAT_1001ca84 = thunk_FUN_10004200;
    _DAT_1001ca88 = thunk_FUN_10004220;
    _DAT_1001ca8c = thunk_FUN_10004240;
    _DAT_1001ca90 = thunk_FUN_10004250;
    _DAT_1001ca94 = thunk_FUN_10004260;
    _DAT_1001ca98 = thunk_FUN_10004280;
    _DAT_1001ca9c = thunk_FUN_10004290;
    _DAT_1001caa0 = thunk_FUN_100042a0;
    _DAT_1001caa4 = thunk_FUN_100042b0;
    _DAT_1001caa8 = thunk_FUN_100042c0;
    _DAT_1001caac = thunk_FUN_100042d0;
    _DAT_1001cab0 = thunk_FUN_100042e0;
    _DAT_1001cab4 = thunk_FUN_100042f0;
  }
  return &DAT_1001ca50;
}



/* ==== thunk_FUN_10006750 @ 1000114f ==== 
 * signature: int __stdcall thunk_FUN_10006750(int param_1)
 * body: 1000114f-10001153
 * thunk to: FUN_10006750
 */

int thunk_FUN_10006750(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10006750(param_1);
  return iVar1;
}



/* ==== thunk_FUN_100020d0 @ 10001154 ==== 
 * signature: undefined __stdcall thunk_FUN_100020d0(void)
 * body: 10001154-10001158
 * thunk to: FUN_100020d0
 */

void thunk_FUN_100020d0(void)

{
  return;
}



/* ==== thunk_FUN_10007f80 @ 10001159 ==== 
 * signature: undefined __stdcall thunk_FUN_10007f80(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001159-1000115d
 * thunk to: FUN_10007f80
 */

void thunk_FUN_10007f80(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_10007f80(param_1,param_2,param_3);
  return;
}



/* ==== thunk_FUN_10006a10 @ 1000115e ==== 
 * signature: undefined __stdcall thunk_FUN_10006a10(void)
 * body: 1000115e-10001162
 * thunk to: FUN_10006a10
 */

void thunk_FUN_10006a10(void)

{
  return;
}



/* ==== thunk_FUN_10008fd0 @ 10001163 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10008fd0(int param_1, undefined4 param_2, int param_3)
 * body: 10001163-10001167
 * thunk to: FUN_10008fd0
 */

undefined4 thunk_FUN_10008fd0(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10008fd0(param_1,param_2,param_3);
  return uVar1;
}



/* ==== thunk_FUN_100041d0 @ 10001168 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100041d0(void)
 * body: 10001168-1000116c
 * thunk to: FUN_100041d0
 */

undefined4 thunk_FUN_100041d0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100041d0();
  return uVar1;
}



/* ==== thunk_FUN_10008840 @ 1000116d ==== 
 * signature: int __stdcall thunk_FUN_10008840(int param_1, int * param_2)
 * body: 1000116d-10001171
 * thunk to: FUN_10008840
 */

int thunk_FUN_10008840(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_10008840(param_1,param_2);
  return iVar1;
}



/* ==== thunk_FUN_100041a0 @ 10001172 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100041a0(void)
 * body: 10001172-10001176
 * thunk to: FUN_100041a0
 */

undefined4 thunk_FUN_100041a0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100041a0();
  return uVar1;
}



/* ==== thunk_FUN_10003730 @ 10001177 ==== 
 * signature: undefined __stdcall thunk_FUN_10003730(int param_1, undefined4 * param_2)
 * body: 10001177-1000117b
 * thunk to: FUN_10003730
 */

void thunk_FUN_10003730(int param_1,undefined4 *param_2)

{
  FUN_10003730(param_1,param_2);
  return;
}



/* ==== thunk_FUN_10001e70 @ 1000117c ==== 
 * signature: undefined4 __stdcall thunk_FUN_10001e70(undefined4 param_1)
 * body: 1000117c-10001180
 * thunk to: FUN_10001e70
 */

undefined4 thunk_FUN_10001e70(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(code **)(*DAT_1001aa30 + 0x20))(DAT_1001aa30,param_1);
  *puVar1 = 0;
  (**(code **)(*DAT_1001aa30 + 0x24))(DAT_1001aa30,param_1);
  return 0;
}



/* ==== thunk_FUN_100037c0 @ 10001181 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100037c0(int param_1, undefined4 * param_2)
 * body: 10001181-10001185
 * thunk to: FUN_100037c0
 */

undefined4 thunk_FUN_100037c0(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100037c0(param_1,param_2);
  return uVar1;
}



/* ==== thunk_FUN_1000b620 @ 10001186 ==== 
 * signature: undefined __stdcall thunk_FUN_1000b620(int param_1)
 * body: 10001186-1000118a
 * thunk to: FUN_1000b620
 */

void thunk_FUN_1000b620(int param_1)

{
  FUN_1000b620(param_1);
  return;
}



/* ==== thunk_FUN_1000b7c0 @ 1000118b ==== 
 * signature: undefined __stdcall thunk_FUN_1000b7c0(int param_1)
 * body: 1000118b-1000118f
 * thunk to: FUN_1000b7c0
 */

void thunk_FUN_1000b7c0(int param_1)

{
  FUN_1000b7c0(param_1);
  return;
}



/* ==== thunk_FUN_10008140 @ 10001190 ==== 
 * signature: int __stdcall thunk_FUN_10008140(int * param_1, int * param_2)
 * body: 10001190-10001194
 * thunk to: FUN_10008140
 */

int thunk_FUN_10008140(int *param_1,int *param_2)

{
  int iVar1;
  
  *param_2 = 0;
  iVar1 = (**(code **)(*param_1 + 0xc))(param_1,&DAT_10018700,&DAT_10018080,param_2);
  if (iVar1 == 0) {
    if (*param_2 == 0) {
      return -0x7ffbfffe;
    }
    *(undefined4 *)(*param_2 + 0xc) = 1;
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== thunk_FUN_1000a030 @ 10001195 ==== 
 * signature: undefined4 __stdcall thunk_FUN_1000a030(void)
 * body: 10001195-10001199
 * thunk to: FUN_1000a030
 */

undefined4 thunk_FUN_1000a030(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1000a030();
  return uVar1;
}



/* ==== thunk_FUN_10007570 @ 1000119a ==== 
 * signature: int __stdcall thunk_FUN_10007570(int param_1, undefined4 param_2)
 * body: 1000119a-1000119e
 * thunk to: FUN_10007570
 */

int thunk_FUN_10007570(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_10007570(param_1,param_2);
  return iVar1;
}



/* ==== thunk_FUN_10006280 @ 1000119f ==== 
 * signature: int __stdcall thunk_FUN_10006280(int param_1)
 * body: 1000119f-100011a3
 * thunk to: FUN_10006280
 */

int thunk_FUN_10006280(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10006280(param_1);
  return iVar1;
}



/* ==== FUN_100011a4 @ 100011a4 ==== 
 * signature: undefined __stdcall FUN_100011a4(undefined4 param_1, int * param_2)
 * body: 100011a4-100011a8
 */

void FUN_100011a4(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x10))(param_2,param_1);
  return;
}



/* ==== thunk_FUN_10008cf0 @ 100011a9 ==== 
 * signature: undefined __stdcall thunk_FUN_10008cf0(int param_1)
 * body: 100011a9-100011ad
 * thunk to: FUN_10008cf0
 */

void thunk_FUN_10008cf0(int param_1)

{
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x38) = 0;
  return;
}



/* ==== thunk_FUN_10009a20 @ 100011ae ==== 
 * signature: undefined * __stdcall thunk_FUN_10009a20(void)
 * body: 100011ae-100011b2
 * thunk to: FUN_10009a20
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * thunk_FUN_10009a20(void)

{
  if (DAT_1001acb4 == '\0') {
    DAT_1001acb4 = '\x01';
    _DAT_1001cce0 = thunk_FUN_10009920;
    _DAT_1001cce4 = thunk_FUN_10009940;
    _DAT_1001cce8 = thunk_FUN_10009960;
    _DAT_1001ccec = thunk_FUN_1000b4f0;
    _DAT_1001ccf0 = thunk_FUN_1000b530;
    _DAT_1001ccf4 = thunk_FUN_1000b600;
    _DAT_1001ccf8 = thunk_FUN_1000b610;
  }
  return &DAT_1001cce0;
}



/* ==== thunk_FUN_100042d0 @ 100011b3 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100042d0(void)
 * body: 100011b3-100011b7
 * thunk to: FUN_100042d0
 */

undefined4 thunk_FUN_100042d0(void)

{
  return 0x80004001;
}



/* ==== thunk_FUN_10007700 @ 100011b8 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10007700(int param_1, undefined4 param_2)
 * body: 100011b8-100011bc
 * thunk to: FUN_10007700
 */

undefined4 thunk_FUN_10007700(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
  if ((piVar1 != (int *)0x0) && (*(char *)(*(int *)(param_1 + 4) + 0x18) != '\0')) {
    uVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,param_2);
    return uVar2;
  }
  return 0x80041090;
}



/* ==== thunk_FUN_10005ab0 @ 100011bd ==== 
 * signature: undefined4 __stdcall thunk_FUN_10005ab0(int param_1, undefined4 * param_2)
 * body: 100011bd-100011c1
 * thunk to: FUN_10005ab0
 */

undefined4 thunk_FUN_10005ab0(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(char *)(iVar1 + 0x68) == '\0') {
    *param_2 = 0;
    return 0x80040050;
  }
  *param_2 = *(undefined4 *)(iVar1 + 0x70);
  return *(undefined4 *)(iVar1 + 0x6c);
}



/* ==== thunk_FUN_100046f0 @ 100011c2 ==== 
 * signature: undefined * __stdcall thunk_FUN_100046f0(void)
 * body: 100011c2-100011c6
 * thunk to: FUN_100046f0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * thunk_FUN_100046f0(void)

{
  if (DAT_1001aad0 == '\0') {
    DAT_1001aad0 = '\x01';
    _DAT_1001cad0 = thunk_FUN_100045f0;
    _DAT_1001cad4 = thunk_FUN_10004610;
    _DAT_1001cad8 = thunk_FUN_10004630;
    _DAT_1001cadc = thunk_FUN_100055f0;
    _DAT_1001cae0 = thunk_FUN_10005680;
    _DAT_1001cae4 = thunk_FUN_100056a0;
    _DAT_1001cae8 = thunk_FUN_100056b0;
    _DAT_1001caec = thunk_FUN_100056c0;
    _DAT_1001caf0 = thunk_FUN_10005ab0;
    _DAT_1001caf4 = thunk_FUN_10005af0;
    _DAT_1001caf8 = thunk_FUN_10005ab0;
    _DAT_1001cafc = thunk_FUN_10005b00;
    _DAT_1001cb00 = thunk_FUN_10005b60;
    _DAT_1001cb04 = thunk_FUN_10005b90;
    _DAT_1001cb08 = thunk_FUN_10005ba0;
    _DAT_1001cb0c = thunk_FUN_10005ab0;
    _DAT_1001cb10 = thunk_FUN_10005bb0;
    _DAT_1001cb14 = thunk_FUN_10005cc0;
    _DAT_1001cb18 = thunk_FUN_10005ce0;
    _DAT_1001cb1c = thunk_FUN_10005cf0;
    _DAT_1001cb20 = thunk_FUN_10005d00;
  }
  return &DAT_1001cad0;
}



/* ==== thunk_FUN_10007320 @ 100011c7 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10007320(int * param_1, undefined4 * param_2)
 * body: 100011c7-100011cb
 * thunk to: FUN_10007320
 */

undefined4 thunk_FUN_10007320(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10007320(param_1,param_2);
  return uVar1;
}



/* ==== thunk_FUN_10008700 @ 100011cc ==== 
 * signature: undefined4 __stdcall thunk_FUN_10008700(int param_1, int param_2, undefined4 * param_3, uint param_4, char * param_5)
 * body: 100011cc-100011d0
 * thunk to: FUN_10008700
 */

undefined4
thunk_FUN_10008700(int param_1,int param_2,undefined4 *param_3,uint param_4,char *param_5)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10008700(param_1,param_2,param_3,param_4,param_5);
  return uVar1;
}



/* ==== thunk_FUN_100070d0 @ 100011d1 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100070d0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 100011d1-100011d5
 * thunk to: FUN_100070d0
 */

undefined4 thunk_FUN_100070d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100070d0(param_1,param_2,param_3,param_4);
  return uVar1;
}



/* ==== thunk_FUN_10004200 @ 100011d6 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10004200(int param_1, undefined4 * param_2)
 * body: 100011d6-100011da
 * thunk to: FUN_10004200
 */

undefined4 thunk_FUN_10004200(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10004200(param_1,param_2);
  return uVar1;
}



/* ==== thunk_FUN_10001fe0 @ 100011db ==== 
 * signature: undefined4 __stdcall thunk_FUN_10001fe0(int * param_1, undefined4 * param_2)
 * body: 100011db-100011df
 * thunk to: FUN_10001fe0
 */

undefined4 thunk_FUN_10001fe0(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10001fe0(param_1,param_2);
  return uVar1;
}



/* ==== thunk_FUN_10009860 @ 100011e0 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10009860(int * param_1, undefined4 * param_2)
 * body: 100011e0-100011e4
 * thunk to: FUN_10009860
 */

undefined4 thunk_FUN_10009860(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10009860(param_1,param_2);
  return uVar1;
}



/* ==== thunk_FUN_100088a0 @ 100011e5 ==== 
 * signature: int __stdcall thunk_FUN_100088a0(int param_1, undefined4 param_2, undefined4 * param_3, undefined4 * param_4, undefined4 * param_5)
 * body: 100011e5-100011e9
 * thunk to: FUN_100088a0
 */

int thunk_FUN_100088a0(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
                      undefined4 *param_5)

{
  int iVar1;
  
  iVar1 = FUN_100088a0(param_1,param_2,param_3,param_4,param_5);
  return iVar1;
}



/* ==== thunk_FUN_100083b0 @ 100011ea ==== 
 * signature: undefined4 __stdcall thunk_FUN_100083b0(undefined4 param_1, undefined4 * param_2)
 * body: 100011ea-100011ee
 * thunk to: FUN_100083b0
 */

undefined4 thunk_FUN_100083b0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100083b0(param_1,param_2);
  return uVar1;
}



/* ==== thunk_FUN_10002c90 @ 100011ef ==== 
 * signature: undefined4 __stdcall thunk_FUN_10002c90(int param_1, undefined4 * param_2)
 * body: 100011ef-100011f3
 * thunk to: FUN_10002c90
 */

undefined4 thunk_FUN_10002c90(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10002c90(param_1,param_2);
  return uVar1;
}



/* ==== thunk_FUN_10005280 @ 100011f4 ==== 
 * signature: int __stdcall thunk_FUN_10005280(int param_1, int param_2, int param_3)
 * body: 100011f4-100011f8
 * thunk to: FUN_10005280
 */

int thunk_FUN_10005280(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_10005280(param_1,param_2,param_3);
  return iVar1;
}



/* ==== thunk_FUN_100099b0 @ 100011f9 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100099b0(int * param_1, undefined4 * param_2)
 * body: 100011f9-100011fd
 * thunk to: FUN_100099b0
 */

undefined4 thunk_FUN_100099b0(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100099b0(param_1,param_2);
  return uVar1;
}



/* ==== thunk_FUN_1000b470 @ 100011fe ==== 
 * signature: undefined __stdcall thunk_FUN_1000b470(int param_1)
 * body: 100011fe-10001202
 * thunk to: FUN_1000b470
 */

void thunk_FUN_1000b470(int param_1)

{
  FUN_1000b470(param_1);
  return;
}



/* ==== thunk_FUN_100042f0 @ 10001203 ==== 
 * signature: int __stdcall thunk_FUN_100042f0(int param_1, undefined4 * param_2)
 * body: 10001203-10001207
 * thunk to: FUN_100042f0
 */

int thunk_FUN_100042f0(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = FUN_100042f0(param_1,param_2);
  return iVar1;
}



/* ==== thunk_FUN_10003620 @ 10001208 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10003620(int param_1)
 * body: 10001208-1000120c
 * thunk to: FUN_10003620
 */

undefined4 thunk_FUN_10003620(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10003620(param_1);
  return uVar1;
}



/* ==== thunk_FUN_10002bc0 @ 1000120d ==== 
 * signature: undefined4 __stdcall thunk_FUN_10002bc0(void)
 * body: 1000120d-10001211
 * thunk to: FUN_10002bc0
 */

undefined4 thunk_FUN_10002bc0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10002bc0();
  return uVar1;
}



/* ==== thunk_FUN_10008190 @ 10001212 ==== 
 * signature: int __stdcall thunk_FUN_10008190(undefined4 * param_1, int * param_2)
 * body: 10001212-10001216
 * thunk to: FUN_10008190
 */

int thunk_FUN_10008190(undefined4 *param_1,int *param_2)

{
  int iVar1;
  
  *param_2 = 0;
  iVar1 = (**(code **)*param_1)(param_1,&DAT_10018080,param_2);
  if (iVar1 == 0) {
    if (*param_2 == 0) {
      return -0x7ffbfffe;
    }
    *(undefined4 *)(*param_2 + 0xc) = 0;
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== thunk_FUN_10009ac0 @ 10001217 ==== 
 * signature: undefined __stdcall thunk_FUN_10009ac0(int param_1)
 * body: 10001217-1000121b
 * thunk to: FUN_10009ac0
 */

void thunk_FUN_10009ac0(int param_1)

{
  FUN_10009ac0(param_1);
  return;
}



/* ==== thunk_FUN_100055a0 @ 1000121c ==== 
 * signature: undefined4 __stdcall thunk_FUN_100055a0(void)
 * body: 1000121c-10001220
 * thunk to: FUN_100055a0
 */

undefined4 thunk_FUN_100055a0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100055a0();
  return uVar1;
}



/* ==== thunk_FUN_1000b450 @ 10001221 ==== 
 * signature: undefined4 __stdcall thunk_FUN_1000b450(int param_1)
 * body: 10001221-10001225
 * thunk to: FUN_1000b450
 */

undefined4 thunk_FUN_1000b450(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1000b450(param_1);
  return uVar1;
}



/* ==== thunk_FUN_100024c0 @ 10001226 ==== 
 * signature: undefined * __stdcall thunk_FUN_100024c0(void)
 * body: 10001226-1000122a
 * thunk to: FUN_100024c0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * thunk_FUN_100024c0(void)

{
  if (DAT_1001aa6c == '\0') {
    DAT_1001aa6c = '\x01';
    _DAT_1001c9d0 = thunk_FUN_100023c0;
    _DAT_1001c9d4 = thunk_FUN_100023e0;
    _DAT_1001c9d8 = thunk_FUN_10002400;
    _DAT_1001c9dc = thunk_FUN_10002830;
    _DAT_1001c9e0 = thunk_FUN_10002b20;
    _DAT_1001c9e4 = thunk_FUN_10002bc0;
    _DAT_1001c9e8 = thunk_FUN_10002bd0;
    _DAT_1001c9ec = thunk_FUN_10002c30;
    _DAT_1001c9f0 = thunk_FUN_10002c50;
    _DAT_1001c9f4 = thunk_FUN_10002c90;
    _DAT_1001c9f8 = thunk_FUN_10002cb0;
    _DAT_1001c9fc = thunk_FUN_10002ce0;
    _DAT_1001ca00 = thunk_FUN_10002e80;
    _DAT_1001ca04 = thunk_FUN_10002ee0;
  }
  return &DAT_1001c9d0;
}



/* ==== thunk_FUN_10009aa0 @ 1000122b ==== 
 * signature: undefined __stdcall thunk_FUN_10009aa0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000122b-1000122f
 * thunk to: FUN_10009aa0
 */

void thunk_FUN_10009aa0(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== thunk_FUN_100064d0 @ 10001230 ==== 
 * signature: undefined * __stdcall thunk_FUN_100064d0(void)
 * body: 10001230-10001234
 * thunk to: FUN_100064d0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * thunk_FUN_100064d0(void)

{
  if (DAT_1001aae0 == '\0') {
    DAT_1001aae0 = '\x01';
    _DAT_1001cc30 = thunk_FUN_100063d0;
    _DAT_1001cc34 = thunk_FUN_100063f0;
    _DAT_1001cc38 = thunk_FUN_10006410;
    _DAT_1001cc3c = thunk_FUN_100077b0;
    _DAT_1001cc40 = thunk_FUN_100077c0;
    _DAT_1001cc44 = thunk_FUN_100077e0;
    _DAT_1001cc48 = thunk_FUN_10007990;
    _DAT_1001cc4c = thunk_FUN_100079a0;
    _DAT_1001cc50 = thunk_FUN_100079b0;
    _DAT_1001cc54 = thunk_FUN_10007a20;
    _DAT_1001cc58 = thunk_FUN_10007d60;
    _DAT_1001cc5c = thunk_FUN_10007ee0;
  }
  return &DAT_1001cc30;
}



/* ==== FUN_10001235 @ 10001235 ==== 
 * signature: undefined __stdcall FUN_10001235(LPCSTR param_1)
 * body: 10001235-10001239
 */

void FUN_10001235(LPCSTR param_1)

{
  HWND hWnd;
  CHAR *lpText;
  char *lpCaption;
  UINT uType;
  CHAR aCStack_100 [256];
  
  lpText = aCStack_100;
  wvsprintfA(aCStack_100,param_1,&stack0x00000008);
  uType = 0;
  lpCaption = s_MOA_DEBUG_1001ad50;
  hWnd = GetActiveWindow();
  MessageBoxA(hWnd,lpText,lpCaption,uType);
  return;
}



/* ==== thunk_FUN_10008390 @ 1000123a ==== 
 * signature: undefined __stdcall thunk_FUN_10008390(int param_1, undefined4 param_2)
 * body: 1000123a-1000123e
 * thunk to: FUN_10008390
 */

void thunk_FUN_10008390(int param_1,undefined4 param_2)

{
  FUN_10008390(param_1,param_2);
  return;
}



/* ==== thunk_FUN_10001c90 @ 1000123f ==== 
 * signature: undefined4 __stdcall thunk_FUN_10001c90(int * param_1, int * param_2, int param_3, undefined1 * param_4, undefined4 * param_5, undefined4 * param_6, undefined4 * param_7)
 * body: 1000123f-10001243
 * thunk to: FUN_10001c90
 */

undefined4
thunk_FUN_10001c90(int *param_1,int *param_2,int param_3,undefined1 *param_4,undefined4 *param_5,
                  undefined4 *param_6,undefined4 *param_7)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 *unaff_EBX;
  int *unaff_retaddr;
  
  *param_4 = 0;
  *param_5 = 0;
  *param_6 = 0;
  *param_7 = 0;
  iVar1 = (**(code **)(*param_1 + 0xc))(param_1,param_3 + 7);
  if (iVar1 == 0) {
    return 0x80040002;
  }
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x20))(param_1,iVar1);
  *puVar2 = 2;
  DAT_1001aa30 = param_1;
  (**(code **)(*param_1 + 4))(param_1);
  *unaff_EBX = 1;
  *unaff_retaddr = iVar1;
  *param_1 = (int)(puVar2 + 1);
  *param_2 = param_3;
  return 0;
}



/* ==== thunk_FUN_10008ce0 @ 10001244 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10008ce0(void)
 * body: 10001244-10001248
 * thunk to: FUN_10008ce0
 */

undefined4 thunk_FUN_10008ce0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10008ce0();
  return uVar1;
}



/* ==== thunk_FUN_100041c0 @ 10001249 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100041c0(void)
 * body: 10001249-1000124d
 * thunk to: FUN_100041c0
 */

undefined4 thunk_FUN_100041c0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100041c0();
  return uVar1;
}



/* ==== thunk_FUN_1000c630 @ 1000124e ==== 
 * signature: undefined4 __stdcall thunk_FUN_1000c630(undefined4 * param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5, int * param_6)
 * body: 1000124e-10001252
 * thunk to: FUN_1000c630
 */

undefined4
thunk_FUN_1000c630(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                  undefined4 param_5,int *param_6)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1000c630(param_1,param_2,param_3,param_4,param_5,param_6);
  return uVar1;
}



/* ==== thunk_FUN_100081e0 @ 10001253 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100081e0(int param_1, int * param_2)
 * body: 10001253-10001257
 * thunk to: FUN_100081e0
 */

undefined4 thunk_FUN_100081e0(int param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  if (param_2 != (int *)0x0) {
    *(int **)(param_1 + 0x10) = param_2;
    (**(code **)(*param_2 + 4))(param_2);
  }
  return 0;
}



/* ==== thunk_FUN_100055f0 @ 10001258 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100055f0(int param_1, int param_2, int param_3)
 * body: 10001258-1000125c
 * thunk to: FUN_100055f0
 */

undefined4 thunk_FUN_100055f0(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100055f0(param_1,param_2,param_3);
  return uVar1;
}



/* ==== thunk_FUN_10009090 @ 1000125d ==== 
 * signature: undefined4 __stdcall thunk_FUN_10009090(void)
 * body: 1000125d-10001261
 * thunk to: FUN_10009090
 */

undefined4 thunk_FUN_10009090(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10009090();
  return uVar1;
}



/* ==== thunk_FUN_10002ee0 @ 10001262 ==== 
 * signature: int __stdcall thunk_FUN_10002ee0(int param_1, int * param_2, undefined4 param_3, undefined4 * param_4, undefined4 * param_5)
 * body: 10001262-10001266
 * thunk to: FUN_10002ee0
 */

int thunk_FUN_10002ee0(int param_1,int *param_2,undefined4 param_3,undefined4 *param_4,
                      undefined4 *param_5)

{
  int iVar1;
  
  iVar1 = FUN_10002ee0(param_1,param_2,param_3,param_4,param_5);
  return iVar1;
}



/* ==== thunk_FUN_100056b0 @ 10001267 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100056b0(void)
 * body: 10001267-1000126b
 * thunk to: FUN_100056b0
 */

undefined4 thunk_FUN_100056b0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100056b0();
  return uVar1;
}



/* ==== thunk_FUN_100020b0 @ 1000126c ==== 
 * signature: undefined __stdcall thunk_FUN_100020b0(void)
 * body: 1000126c-10001270
 * thunk to: FUN_100020b0
 */

void thunk_FUN_100020b0(void)

{
  return;
}



/* ==== thunk_FUN_10007110 @ 10001271 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10007110(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10001271-10001275
 * thunk to: FUN_10007110
 */

undefined4 thunk_FUN_10007110(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10007110(param_1,param_2,param_3,param_4);
  return uVar1;
}



/* ==== thunk_FUN_1000a040 @ 10001276 ==== 
 * signature: undefined __stdcall thunk_FUN_1000a040(void)
 * body: 10001276-1000127a
 * thunk to: FUN_1000a040
 */

void thunk_FUN_1000a040(void)

{
  return;
}



/* ==== thunk_FUN_10005cc0 @ 1000127b ==== 
 * signature: undefined4 __stdcall thunk_FUN_10005cc0(undefined4 param_1, undefined4 * param_2)
 * body: 1000127b-1000127f
 * thunk to: FUN_10005cc0
 */

undefined4 thunk_FUN_10005cc0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10005cc0(param_1,param_2);
  return uVar1;
}



/* ==== thunk_FUN_100021c0 @ 10001280 ==== 
 * signature: int __stdcall thunk_FUN_100021c0(undefined4 param_1, char * param_2, PLONG param_3)
 * body: 10001280-10001284
 * thunk to: FUN_100021c0
 */

int thunk_FUN_100021c0(undefined4 param_1,char *param_2,PLONG param_3)

{
  char cVar1;
  LONG LVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  
  LVar2 = *param_3;
  *param_2 = '\0';
  iVar3 = FUN_10002330((HKEY)0x80000000,&DAT_1001aa50,param_2,param_3);
  if (iVar3 == 0) {
    return 0;
  }
  uVar4 = 0xffffffff;
  pcVar6 = s__shell_open_command_1001aa38;
  do {
    pcVar8 = pcVar6;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar8 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar8;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  iVar3 = -1;
  pcVar6 = param_2;
  do {
    pcVar7 = pcVar6;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  pcVar6 = pcVar8 + -uVar4;
  pcVar8 = pcVar7 + -1;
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
  *param_3 = LVar2;
  iVar3 = FUN_10002330((HKEY)0x80000000,param_2,param_2,param_3);
  if (iVar3 != 0) {
    FUN_10002280(param_2);
  }
  return iVar3;
}



/* ==== thunk_FUN_1000b530 @ 10001285 ==== 
 * signature: undefined4 __stdcall thunk_FUN_1000b530(int param_1, int param_2)
 * body: 10001285-10001289
 * thunk to: FUN_1000b530
 */

undefined4 thunk_FUN_1000b530(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x18);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x1c) == 1) {
      if (param_2 == 0) {
        if ((*(int *)(iVar1 + 0x18) != 0) && (*(int *)(iVar1 + 0x24) != 0)) goto LAB_1000b5c1;
        param_2 = -0x7ffbed1c;
      }
      thunk_FUN_10004970(*(int *)(iVar1 + 0x2c),(undefined4 *)0x0);
      piVar2 = *(int **)(iVar1 + 0x4c);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x2c))(piVar2,param_2);
      }
    }
    else if (*(int *)(iVar1 + 0x1c) == 2) {
      if (param_2 == 0) {
        if (*(int *)(iVar1 + 0x4c) != 0) {
          FUN_1000b230(iVar1);
        }
      }
      else {
        thunk_FUN_10004970(*(int *)(iVar1 + 0x2c),(undefined4 *)0x0);
        piVar2 = *(int **)(iVar1 + 0x4c);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x2c))(piVar2,param_2);
        }
      }
    }
  }
LAB_1000b5c1:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  return 0;
}



/* ==== thunk_FUN_10004030 @ 1000128a ==== 
 * signature: int __stdcall thunk_FUN_10004030(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 1000128a-1000128e
 * thunk to: FUN_10004030
 */

int thunk_FUN_10004030(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piStack_18;
  
  iVar1 = *(int *)(param_1 + 4);
  *param_3 = 0;
  piStack_18 = *(int **)(iVar1 + 0x1c);
  iVar2 = (**(code **)(*piStack_18 + 0x90))();
  if (iVar2 == 0) {
    piVar5 = (int *)&stack0xfffffff4;
    iVar3 = (**(code **)(**(int **)(iVar1 + 8) + 0xc))
                      (*(int **)(iVar1 + 8),&DAT_10018140,&DAT_10018130);
    if ((iVar3 == 0) &&
       (iVar3 = (**(code **)(*piVar5 + 0x10))(piVar5,*(undefined4 *)(iVar1 + 0x1c)), iVar3 == 0)) {
      iVar3 = (**(code **)(*piVar5 + 0x18))(piVar5,0,param_3);
    }
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 8))(piVar5);
    }
    iVar2 = 0;
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  else {
    piVar5 = (int *)&DAT_10018200;
    iVar2 = (**(code **)(**(int **)(iVar1 + 8) + 0xc))
                      (*(int **)(iVar1 + 8),&DAT_10018200,&DAT_10018120,param_3);
    if (iVar2 == 0) {
      piVar4 = (int *)*param_3;
      iVar2 = (**(code **)*piVar4)(piVar4,&DAT_10018220,&piStack_18);
      if (iVar2 != 0) {
        (**(code **)(*(int *)*param_3 + 8))((int *)*param_3);
        *param_3 = 0;
        return iVar2;
      }
      iVar2 = (**(code **)(*piVar5 + 0xc))
                        (piVar5,*(undefined4 *)(iVar1 + 0x1c),piStack_18,
                         *(undefined4 *)(iVar1 + 0x18));
      if (iVar2 != 0) {
        (**(code **)(*(int *)*param_3 + 8))((int *)*param_3);
        *param_3 = 0;
      }
      (**(code **)(*piVar4 + 8))(piVar4);
    }
  }
  return iVar2;
}



/* ==== thunk_FUN_100041f0 @ 1000128f ==== 
 * signature: undefined4 __stdcall thunk_FUN_100041f0(void)
 * body: 1000128f-10001293
 * thunk to: FUN_100041f0
 */

undefined4 thunk_FUN_100041f0(void)

{
  return 0x80004001;
}



/* ==== thunk_FUN_1000aeb0 @ 10001294 ==== 
 * signature: int __stdcall thunk_FUN_1000aeb0(int param_1)
 * body: 10001294-10001298
 * thunk to: FUN_1000aeb0
 */

int thunk_FUN_1000aeb0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = *(int *)(param_1 + 4);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  if (*(int *)(iVar1 + 0x2c) == 0) {
    iVar2 = -0x7ffbffb0;
  }
  else {
    if ((*(int *)(iVar1 + 0x1c) == 1) && (*(int *)(iVar1 + 0x24) != 0)) {
      iVar2 = FUN_1000b830(param_1);
    }
    if (iVar2 == 0) {
      iVar2 = (**(code **)(**(int **)(iVar1 + 0x2c) + 0x2c))(*(int **)(iVar1 + 0x2c));
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  return iVar2;
}



/* ==== thunk_FUN_10005b90 @ 10001299 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10005b90(void)
 * body: 10001299-1000129d
 * thunk to: FUN_10005b90
 */

undefined4 thunk_FUN_10005b90(void)

{
  return 0x80040056;
}



/* ==== thunk_FUN_10008220 @ 1000129e ==== 
 * signature: int __stdcall thunk_FUN_10008220(int * param_1, int * param_2, int * param_3)
 * body: 1000129e-100012a2
 * thunk to: FUN_10008220
 */

int thunk_FUN_10008220(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 *unaff_ESI;
  int *piVar2;
  int iStack_4;
  
  iStack_4 = 0;
  iVar1 = thunk_FUN_1000bc00(param_2,(int *)&DAT_100181f0);
  if ((iVar1 != 0) && (iVar1 = thunk_FUN_1000bc00(param_3,(int *)&DAT_10018210), iVar1 != 0)) {
    piVar2 = &iStack_4;
    iVar1 = (**(code **)(*param_1 + 0x10))(param_1,piVar2,s__rt___krdSecretUrlIOAtrKey_1001abec);
    if (iVar1 != 0) {
      return iVar1;
    }
    (**(code **)(*piVar2 + 4))(piVar2);
    (**(code **)(*param_1 + 0x1c))(param_1);
    *unaff_ESI = s__rt___krdSecretUrlIOAtrKey_1001abec;
    return -0x7aaaffdd;
  }
  return 0;
}



/* ==== thunk_FUN_100095a0 @ 100012a3 ==== 
 * signature: undefined __stdcall thunk_FUN_100095a0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100012a3-100012a7
 * thunk to: FUN_100095a0
 */

void thunk_FUN_100095a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== DllCanUnloadNow @ 100012a8 ==== 
 * signature: uint __stdcall DllCanUnloadNow(void)
 * body: 100012a8-100012ac
 * thunk to: FUN_1000bdf0
 */

uint DllCanUnloadNow(void)

{
                    /* 0x12a8  1  DllCanUnloadNow */
  return (DAT_1001ad48 == 0) - 1 & 0x80040003;
}



/* ==== thunk_FUN_100077b0 @ 100012ad ==== 
 * signature: undefined4 __stdcall thunk_FUN_100077b0(void)
 * body: 100012ad-100012b1
 * thunk to: FUN_100077b0
 */

undefined4 thunk_FUN_100077b0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100077b0();
  return uVar1;
}



/* ==== thunk_FUN_10007670 @ 100012b2 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10007670(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100012b2-100012b6
 * thunk to: FUN_10007670
 */

undefined4 thunk_FUN_10007670(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10007670(param_1,param_2,param_3);
  return uVar1;
}



/* ==== thunk_FUN_10003f80 @ 100012b7 ==== 
 * signature: int __stdcall thunk_FUN_10003f80(int param_1, int * param_2)
 * body: 100012b7-100012bb
 * thunk to: FUN_10003f80
 */

int thunk_FUN_10003f80(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 unaff_EDI;
  undefined1 auStack_4 [4];
  
  iVar1 = *(int *)(param_1 + 4);
  iVar3 = (**(code **)(*param_2 + 0xa4))(param_2,auStack_4);
  if (iVar3 == 0) {
    piVar2 = *(int **)(iVar1 + 0x1c);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
    }
    *(undefined4 *)(iVar1 + 0x1c) = unaff_EDI;
  }
  return iVar3;
}



/* ==== thunk_FUN_1000b420 @ 100012bc ==== 
 * signature: undefined4 __stdcall thunk_FUN_1000b420(void)
 * body: 100012bc-100012c0
 * thunk to: FUN_1000b420
 */

undefined4 thunk_FUN_1000b420(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1000b420();
  return uVar1;
}



/* ==== thunk_FUN_100095c0 @ 100012c1 ==== 
 * signature: undefined __stdcall thunk_FUN_100095c0(int param_1)
 * body: 100012c1-100012c5
 * thunk to: FUN_100095c0
 */

void thunk_FUN_100095c0(int param_1)

{
  FUN_100095c0(param_1);
  return;
}



/* ==== thunk_FUN_10003760 @ 100012c6 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10003760(int param_1, undefined4 * param_2)
 * body: 100012c6-100012ca
 * thunk to: FUN_10003760
 */

undefined4 thunk_FUN_10003760(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10003760(param_1,param_2);
  return uVar1;
}



/* ==== thunk_FUN_10002050 @ 100012cb ==== 
 * signature: undefined * __stdcall thunk_FUN_10002050(void)
 * body: 100012cb-100012cf
 * thunk to: FUN_10002050
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * thunk_FUN_10002050(void)

{
  if (DAT_1001aa34 == '\0') {
    DAT_1001aa34 = '\x01';
    _DAT_1001c9b8 = thunk_FUN_10001f50;
    _DAT_1001c9bc = thunk_FUN_10001f70;
    _DAT_1001c9c0 = thunk_FUN_10001f90;
    _DAT_1001c9c4 = thunk_FUN_100020e0;
  }
  return &DAT_1001c9b8;
}



/* ==== thunk_FUN_10002690 @ 100012d0 ==== 
 * signature: undefined * __stdcall thunk_FUN_10002690(void)
 * body: 100012d0-100012d4
 * thunk to: FUN_10002690
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * thunk_FUN_10002690(void)

{
  if (DAT_1001aa70 == '\0') {
    DAT_1001aa70 = '\x01';
    _DAT_1001ca08 = thunk_FUN_10002590;
    _DAT_1001ca0c = thunk_FUN_100025b0;
    _DAT_1001ca10 = thunk_FUN_100025d0;
    _DAT_1001ca14 = thunk_FUN_100036c0;
    _DAT_1001ca18 = thunk_FUN_100036d0;
    _DAT_1001ca1c = thunk_FUN_10003730;
    _DAT_1001ca20 = thunk_FUN_10003760;
    _DAT_1001ca24 = thunk_FUN_100037c0;
    _DAT_1001ca28 = thunk_FUN_10003800;
    _DAT_1001ca2c = thunk_FUN_10003890;
    _DAT_1001ca30 = thunk_FUN_100039f0;
    _DAT_1001ca34 = thunk_FUN_10003b10;
  }
  return &DAT_1001ca08;
}



/* ==== thunk_FUN_10006a40 @ 100012d5 ==== 
 * signature: int __stdcall thunk_FUN_10006a40(int param_1, int * param_2, undefined4 param_3, undefined4 param_4, undefined4 * param_5)
 * body: 100012d5-100012d9
 * thunk to: FUN_10006a40
 */

int thunk_FUN_10006a40(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 *param_5)

{
  int iVar1;
  
  iVar1 = FUN_10006a40(param_1,param_2,param_3,param_4,param_5);
  return iVar1;
}



/* ==== thunk_FUN_1000aa10 @ 100012da ==== 
 * signature: int __stdcall thunk_FUN_1000aa10(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 100012da-100012de
 * thunk to: FUN_1000aa10
 */

int thunk_FUN_1000aa10(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  
  iVar1 = FUN_1000aa10(param_1,param_2,param_3,param_4);
  return iVar1;
}



/* ==== thunk_FUN_100055b0 @ 100012df ==== 
 * signature: undefined4 __stdcall thunk_FUN_100055b0(void)
 * body: 100012df-100012e3
 * thunk to: FUN_100055b0
 */

undefined4 thunk_FUN_100055b0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100055b0();
  return uVar1;
}



/* ==== thunk_FUN_10008360 @ 100012e4 ==== 
 * signature: undefined __stdcall thunk_FUN_10008360(int param_1)
 * body: 100012e4-100012e8
 * thunk to: FUN_10008360
 */

void thunk_FUN_10008360(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}



/* ==== thunk_FUN_100042c0 @ 100012e9 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100042c0(void)
 * body: 100012e9-100012ed
 * thunk to: FUN_100042c0
 */

undefined4 thunk_FUN_100042c0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100042c0();
  return uVar1;
}



/* ==== thunk_FUN_10004430 @ 100012ee ==== 
 * signature: undefined4 __stdcall thunk_FUN_10004430(int * param_1, undefined4 * param_2)
 * body: 100012ee-100012f2
 * thunk to: FUN_10004430
 */

undefined4 thunk_FUN_10004430(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10004430(param_1,param_2);
  return uVar1;
}



/* ==== thunk_FUN_10002810 @ 100012f3 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10002810(void)
 * body: 100012f3-100012f7
 * thunk to: FUN_10002810
 */

undefined4 thunk_FUN_10002810(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10002810();
  return uVar1;
}



/* ==== thunk_FUN_10003c50 @ 100012f8 ==== 
 * signature: int __stdcall thunk_FUN_10003c50(int param_1)
 * body: 100012f8-100012fc
 * thunk to: FUN_10003c50
 */

int thunk_FUN_10003c50(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10003c50(param_1);
  return iVar1;
}



/* ==== thunk_FUN_10005150 @ 100012fd ==== 
 * signature: undefined __stdcall thunk_FUN_10005150(int * param_1, uint param_2, undefined4 param_3, uint * param_4)
 * body: 100012fd-10001301
 * thunk to: FUN_10005150
 */

void thunk_FUN_10005150(int *param_1,uint param_2,undefined4 param_3,uint *param_4)

{
  FUN_10005150(param_1,param_2,param_3,param_4);
  return;
}



/* ==== thunk_FUN_10005e10 @ 10001302 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10005e10(undefined4 param_1, int * param_2, int * param_3)
 * body: 10001302-10001306
 * thunk to: FUN_10005e10
 */

undefined4 thunk_FUN_10005e10(undefined4 param_1,int *param_2,int *param_3)

{
  uint *puVar1;
  int *piVar2;
  bool bVar3;
  uint in_EAX;
  undefined4 uVar4;
  int *unaff_EDI;
  
  bVar3 = false;
  puVar1 = (uint *)*param_2;
  if (puVar1 != (uint *)0x0) {
    if (puVar1 == (uint *)param_3) {
      bVar3 = true;
      in_EAX = *puVar1;
      *param_2 = *(int *)(in_EAX + 0x1020);
    }
    else {
      in_EAX = *puVar1;
      bVar3 = false;
      for (piVar2 = *(int **)(in_EAX + 0x1020); piVar2 != (int *)0x0;
          piVar2 = *(int **)(*piVar2 + 0x1020)) {
        if (piVar2 == param_3) {
          *(undefined4 *)(*puVar1 + 0x1020) = *(undefined4 *)(*piVar2 + 0x1020);
          bVar3 = true;
        }
        in_EAX = *puVar1;
        puVar1 = *(uint **)(in_EAX + 0x1020);
      }
    }
  }
  if (!bVar3) {
    return in_EAX & 0xffffff00;
  }
  (**(code **)(**(int **)(*param_3 + 0x1000) + 8))(*(int **)(*param_3 + 0x1000));
  (**(code **)(**(int **)(*param_3 + 0x1004) + 8))(*(int **)(*param_3 + 0x1004));
  (**(code **)(**(int **)(*param_3 + 0x1008) + 8))(*(int **)(*param_3 + 0x1008));
  uVar4 = (**(code **)(*unaff_EDI + 0x14))(unaff_EDI,param_3);
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}



/* ==== thunk_FUN_10009c00 @ 10001307 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10009c00(int * param_1, int * param_2, int * param_3, undefined4 * param_4)
 * body: 10001307-1000130b
 * thunk to: FUN_10009c00
 */

undefined4 thunk_FUN_10009c00(int *param_1,int *param_2,int *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10009c00(param_1,param_2,param_3,param_4);
  return uVar1;
}



/* ==== thunk_FUN_10004610 @ 1000130c ==== 
 * signature: undefined __stdcall thunk_FUN_10004610(int param_1)
 * body: 1000130c-10001310
 * thunk to: FUN_10004610
 */

void thunk_FUN_10004610(int param_1)

{
  FUN_10004610(param_1);
  return;
}



/* ==== thunk_FUN_1000b600 @ 10001311 ==== 
 * signature: undefined4 __stdcall thunk_FUN_1000b600(void)
 * body: 10001311-10001315
 * thunk to: FUN_1000b600
 */

undefined4 thunk_FUN_1000b600(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1000b600();
  return uVar1;
}



/* ==== thunk_FUN_1000a0c0 @ 10001316 ==== 
 * signature: int __stdcall thunk_FUN_1000a0c0(int param_1, int param_2, undefined4 param_3)
 * body: 10001316-1000131a
 * thunk to: FUN_1000a0c0
 */

int thunk_FUN_1000a0c0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_1000a0c0(param_1,param_2,param_3);
  return iVar1;
}



/* ==== thunk_FUN_100025d0 @ 1000131b ==== 
 * signature: int __stdcall thunk_FUN_100025d0(int * param_1)
 * body: 1000131b-1000131f
 * thunk to: FUN_100025d0
 */

int thunk_FUN_100025d0(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_100025d0(param_1);
  return iVar1;
}



/* ==== thunk_FUN_1000b4e0 @ 10001320 ==== 
 * signature: undefined __stdcall thunk_FUN_1000b4e0(void)
 * body: 10001320-10001324
 * thunk to: FUN_1000b4e0
 */

void thunk_FUN_1000b4e0(void)

{
  return;
}



/* ==== thunk_FUN_10005cf0 @ 10001325 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10005cf0(void)
 * body: 10001325-10001329
 * thunk to: FUN_10005cf0
 */

undefined4 thunk_FUN_10005cf0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10005cf0();
  return uVar1;
}



/* ==== thunk_FUN_10005af0 @ 1000132a ==== 
 * signature: undefined4 __stdcall thunk_FUN_10005af0(void)
 * body: 1000132a-1000132e
 * thunk to: FUN_10005af0
 */

undefined4 thunk_FUN_10005af0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10005af0();
  return uVar1;
}



/* ==== thunk_FUN_10004b60 @ 1000132f ==== 
 * signature: undefined __stdcall thunk_FUN_10004b60(int param_1)
 * body: 1000132f-10001333
 * thunk to: FUN_10004b60
 */

void thunk_FUN_10004b60(int param_1)

{
  FUN_10004b60(param_1);
  return;
}



/* ==== thunk_FUN_10006a30 @ 10001334 ==== 
 * signature: undefined __stdcall thunk_FUN_10006a30(void)
 * body: 10001334-10001338
 * thunk to: FUN_10006a30
 */

void thunk_FUN_10006a30(void)

{
  return;
}



/* ==== thunk_FUN_100020c0 @ 10001339 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100020c0(void)
 * body: 10001339-1000133d
 * thunk to: FUN_100020c0
 */

undefined4 thunk_FUN_100020c0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100020c0();
  return uVar1;
}



/* ==== thunk_FUN_1000a010 @ 1000133e ==== 
 * signature: undefined4 __stdcall thunk_FUN_1000a010(void)
 * body: 1000133e-10001342
 * thunk to: FUN_1000a010
 */

undefined4 thunk_FUN_1000a010(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1000a010();
  return uVar1;
}



/* ==== thunk_FUN_10006a20 @ 10001343 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10006a20(void)
 * body: 10001343-10001347
 * thunk to: FUN_10006a20
 */

undefined4 thunk_FUN_10006a20(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10006a20();
  return uVar1;
}



/* ==== thunk_FUN_100049f0 @ 10001348 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100049f0(int param_1)
 * body: 10001348-1000134c
 * thunk to: FUN_100049f0
 */

undefined4 thunk_FUN_100049f0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100049f0(param_1);
  return uVar1;
}



/* ==== thunk_FUN_10004630 @ 1000134d ==== 
 * signature: int __stdcall thunk_FUN_10004630(int param_1)
 * body: 1000134d-10001351
 * thunk to: FUN_10004630
 */

int thunk_FUN_10004630(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10004630(param_1);
  return iVar1;
}



/* ==== thunk_FUN_100020a0 @ 10001352 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100020a0(void)
 * body: 10001352-10001356
 * thunk to: FUN_100020a0
 */

undefined4 thunk_FUN_100020a0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100020a0();
  return uVar1;
}



/* ==== thunk_FUN_10005190 @ 10001357 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10005190(int param_1, undefined4 * param_2)
 * body: 10001357-1000135b
 * thunk to: FUN_10005190
 */

undefined4 thunk_FUN_10005190(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10005190(param_1,param_2);
  return uVar1;
}



/* ==== thunk_FUN_100044a0 @ 1000135c ==== 
 * signature: undefined * __stdcall thunk_FUN_100044a0(void)
 * body: 1000135c-10001360
 * thunk to: FUN_100044a0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * thunk_FUN_100044a0(void)

{
  if (DAT_1001aacc == '\0') {
    DAT_1001aacc = '\x01';
    _DAT_1001cb28 = thunk_FUN_100043a0;
    _DAT_1001cb2c = thunk_FUN_100043c0;
    _DAT_1001cb30 = thunk_FUN_100043e0;
    _DAT_1001cb34 = thunk_FUN_10004aa0;
    _DAT_1001cb38 = thunk_FUN_10004b60;
    _DAT_1001cb3c = thunk_FUN_10004b80;
    _DAT_1001cb40 = thunk_FUN_10005150;
    _DAT_1001cb44 = thunk_FUN_10005180;
    _DAT_1001cb48 = thunk_FUN_10005190;
    _DAT_1001cb4c = thunk_FUN_100051d0;
    _DAT_1001cb50 = thunk_FUN_100051f0;
    _DAT_1001cb54 = thunk_FUN_10005230;
    _DAT_1001cb58 = thunk_FUN_10005250;
    _DAT_1001cb5c = thunk_FUN_10005280;
    _DAT_1001cb60 = thunk_FUN_100053d0;
    _DAT_1001cb64 = thunk_FUN_100053f0;
    _DAT_1001cb68 = thunk_FUN_10005410;
    _DAT_1001cb6c = thunk_FUN_10005480;
    _DAT_1001cb70 = thunk_FUN_100054a0;
    _DAT_1001cb74 = thunk_FUN_100055a0;
    _DAT_1001cb78 = thunk_FUN_100055b0;
  }
  return &DAT_1001cb28;
}



/* ==== thunk_FUN_10006a00 @ 10001361 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10006a00(void)
 * body: 10001361-10001365
 * thunk to: FUN_10006a00
 */

undefined4 thunk_FUN_10006a00(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10006a00();
  return uVar1;
}



/* ==== thunk_FUN_100020e0 @ 10001366 ==== 
 * signature: undefined __stdcall thunk_FUN_100020e0(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 10001366-1000136a
 * thunk to: FUN_100020e0
 */

void thunk_FUN_100020e0(undefined4 param_1,int *param_2,undefined4 param_3)

{
  FUN_100020e0(param_1,param_2,param_3);
  return;
}



/* ==== thunk_FUN_10009920 @ 1000136b ==== 
 * signature: undefined __stdcall thunk_FUN_10009920(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000136b-1000136f
 * thunk to: FUN_10009920
 */

void thunk_FUN_10009920(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_10009920(param_1,param_2,param_3);
  return;
}



/* ==== thunk_FUN_10007760 @ 10001370 ==== 
 * signature: undefined __stdcall thunk_FUN_10007760(int param_1)
 * body: 10001370-10001374
 * thunk to: FUN_10007760
 */

void thunk_FUN_10007760(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  iVar2 = *(int *)(param_1 + 0x10);
  while (iVar2 != 0) {
    iVar2 = **(int **)(param_1 + 0x10);
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0xc);
    (**(code **)(*piVar1 + 0x10))(piVar1,*(int **)(param_1 + 0x10));
    *(int *)(param_1 + 0x10) = iVar2;
  }
  return;
}



/* ==== thunk_FUN_10008010 @ 10001375 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10008010(int * param_1, undefined4 * param_2)
 * body: 10001375-10001379
 * thunk to: FUN_10008010
 */

undefined4 thunk_FUN_10008010(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10008010(param_1,param_2);
  return uVar1;
}



/* ==== thunk_FUN_100053f0 @ 1000137a ==== 
 * signature: undefined4 __stdcall thunk_FUN_100053f0(int param_1, undefined4 * param_2)
 * body: 1000137a-1000137e
 * thunk to: FUN_100053f0
 */

undefined4 thunk_FUN_100053f0(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100053f0(param_1,param_2);
  return uVar1;
}



/* ==== thunk_FUN_1000b0e0 @ 1000137f ==== 
 * signature: int __stdcall thunk_FUN_1000b0e0(int param_1, undefined4 * param_2)
 * body: 1000137f-10001383
 * thunk to: FUN_1000b0e0
 */

int thunk_FUN_1000b0e0(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = FUN_1000b0e0(param_1,param_2);
  return iVar1;
}



/* ==== thunk_FUN_1000b160 @ 10001384 ==== 
 * signature: undefined4 __stdcall thunk_FUN_1000b160(int param_1)
 * body: 10001384-10001388
 * thunk to: FUN_1000b160
 */

undefined4 thunk_FUN_1000b160(int param_1)

{
  int iVar1;
  int iVar2;
  int iStack_8;
  int iStack_4;
  
  iVar1 = *(int *)(param_1 + 4);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  if ((*(int *)(iVar1 + 0x1c) != 2) || (*(int *)(iVar1 + 0x4c) == 0)) goto LAB_1000b1db;
  iVar2 = (**(code **)(**(int **)(iVar1 + 0x50) + 0x14))
                    (*(int **)(iVar1 + 0x50),3,&iStack_8,4,s_MIOKey_FileLength_1001aa90);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(**(int **)(iVar1 + 0x2c) + 0x3c))(*(int **)(iVar1 + 0x2c),&iStack_4);
    if (iVar2 == 0) {
      if (iStack_4 == iStack_8) {
        FUN_1000b230(iVar1);
      }
      goto LAB_1000b1c5;
    }
  }
  else {
LAB_1000b1c5:
    if (iVar2 == 0) goto LAB_1000b1db;
  }
  if (iVar2 != -0x7ffbed20) {
    *(undefined4 *)(iVar1 + 0x1c) = 5;
    *(int *)(iVar1 + 0x20) = iVar2;
  }
LAB_1000b1db:
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x18) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  return 0;
}



/* ==== thunk_FUN_10005250 @ 10001389 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10005250(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 10001389-1000138d
 * thunk to: FUN_10005250
 */

undefined4 thunk_FUN_10005250(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10005250(param_1,param_2,param_3);
  return uVar1;
}



/* ==== thunk_FUN_100079b0 @ 1000138e ==== 
 * signature: undefined4 __stdcall thunk_FUN_100079b0(int * param_1)
 * body: 1000138e-10001392
 * thunk to: FUN_100079b0
 */

undefined4 thunk_FUN_100079b0(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100079b0(param_1);
  return uVar1;
}



/* ==== thunk_FUN_10004280 @ 10001393 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10004280(void)
 * body: 10001393-10001397
 * thunk to: FUN_10004280
 */

undefined4 thunk_FUN_10004280(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10004280();
  return uVar1;
}



/* ==== thunk_FUN_1000ace0 @ 10001398 ==== 
 * signature: int __stdcall thunk_FUN_1000ace0(int param_1, undefined4 * param_2)
 * body: 10001398-1000139c
 * thunk to: FUN_1000ace0
 */

int thunk_FUN_1000ace0(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = FUN_1000ace0(param_1,param_2);
  return iVar1;
}



/* ==== thunk_FUN_10008080 @ 1000139d ==== 
 * signature: undefined * __stdcall thunk_FUN_10008080(void)
 * body: 1000139d-100013a1
 * thunk to: FUN_10008080
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * thunk_FUN_10008080(void)

{
  if (DAT_1001ab28 == '\0') {
    DAT_1001ab28 = '\x01';
    _DAT_1001cca0 = thunk_FUN_10007f80;
    _DAT_1001cca4 = thunk_FUN_10007fa0;
    _DAT_1001cca8 = thunk_FUN_10007fc0;
    _DAT_1001ccac = thunk_FUN_10008390;
    _DAT_1001ccb0 = thunk_FUN_100083b0;
    _DAT_1001ccb4 = thunk_FUN_100083d0;
    _DAT_1001ccb8 = thunk_FUN_10008700;
    _DAT_1001ccbc = thunk_FUN_100087e0;
    _DAT_1001ccc0 = thunk_FUN_10008840;
    _DAT_1001ccc4 = thunk_FUN_100088a0;
    _DAT_1001ccc8 = thunk_FUN_10008a50;
    _DAT_1001cccc = thunk_FUN_10008b40;
  }
  return &DAT_1001cca0;
}



/* ==== thunk_FUN_10004b80 @ 100013a2 ==== 
 * signature: undefined __stdcall thunk_FUN_10004b80(int * param_1, uint param_2, undefined4 param_3, uint * param_4)
 * body: 100013a2-100013a6
 * thunk to: FUN_10004b80
 */

void thunk_FUN_10004b80(int *param_1,uint param_2,undefined4 param_3,uint *param_4)

{
  FUN_10004bb0(param_1,param_2,param_3,param_4);
  return;
}



/* ==== thunk_FUN_10004220 @ 100013a7 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10004220(int param_1, undefined4 param_2)
 * body: 100013a7-100013ab
 * thunk to: FUN_10004220
 */

undefined4 thunk_FUN_10004220(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x18) = param_2;
  return 0;
}



/* ==== thunk_FUN_10003c30 @ 100013ac ==== 
 * signature: undefined __stdcall thunk_FUN_10003c30(int param_1)
 * body: 100013ac-100013b0
 * thunk to: FUN_10003c30
 */

void thunk_FUN_10003c30(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== thunk_FUN_10006f60 @ 100013b1 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10006f60(int param_1, char * param_2, undefined1 param_3)
 * body: 100013b1-100013b5
 * thunk to: FUN_10006f60
 */

undefined4 thunk_FUN_10006f60(int param_1,char *param_2,undefined1 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  
  iVar2 = *(int *)(param_1 + 4);
  if (param_2 == (char *)0x0) {
    iVar3 = 0;
  }
  else {
    uVar5 = 0xffffffff;
    pcVar4 = param_2;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    iVar3 = (**(code **)(**(int **)(iVar2 + 0x2c) + 0xc))(*(int **)(iVar2 + 0x2c),~uVar5);
    if (iVar3 == 0) {
      return 0x80040002;
    }
    pcVar4 = (char *)(**(code **)(**(int **)(iVar2 + 0x2c) + 0x20))(*(int **)(iVar2 + 0x2c),iVar3);
    uVar5 = 0xffffffff;
    do {
      pcVar7 = param_2;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar7 = param_2 + 1;
      cVar1 = *param_2;
      param_2 = pcVar7;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar7 = pcVar7 + -uVar5;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar4 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar4 = pcVar4 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar4 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar4 = pcVar4 + 1;
    }
    (**(code **)(**(int **)(iVar2 + 0x2c) + 0x24))(*(int **)(iVar2 + 0x2c),iVar3);
  }
  if (*(int *)(iVar2 + 0x24) != 0) {
    (**(code **)(**(int **)(iVar2 + 0x2c) + 0x14))(*(int **)(iVar2 + 0x2c),*(int *)(iVar2 + 0x24));
  }
  *(int *)(iVar2 + 0x24) = iVar3;
  *(undefined1 *)(iVar2 + 0x28) = param_3;
  return 0;
}



/* ==== thunk_FUN_10003ed0 @ 100013b6 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10003ed0(void)
 * body: 100013b6-100013ba
 * thunk to: FUN_10003ed0
 */

undefined4 thunk_FUN_10003ed0(void)

{
  return 0;
}



/* ==== thunk_FUN_10009810 @ 100013bb ==== 
 * signature: int __stdcall thunk_FUN_10009810(int param_1)
 * body: 100013bb-100013bf
 * thunk to: FUN_10009810
 */

int thunk_FUN_10009810(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    thunk_FUN_1000a020();
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_1001ad48 = DAT_1001ad48 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== thunk_FUN_10008310 @ 100013c0 ==== 
 * signature: undefined __stdcall thunk_FUN_10008310(int param_1)
 * body: 100013c0-100013c4
 * thunk to: FUN_10008310
 */

void thunk_FUN_10008310(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return;
}



/* ==== thunk_FUN_10006970 @ 100013c5 ==== 
 * signature: undefined __stdcall thunk_FUN_10006970(int param_1)
 * body: 100013c5-100013c9
 * thunk to: FUN_10006970
 */

void thunk_FUN_10006970(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    (**(code **)(**(int **)(param_1 + 0x2c) + 0x14))
              (*(int **)(param_1 + 0x2c),*(int *)(param_1 + 0x24));
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = *(int **)(param_1 + 0x44);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = *(int **)(param_1 + 0x30);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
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
  return;
}



/* ==== thunk_FUN_10006860 @ 100013ca ==== 
 * signature: int __stdcall thunk_FUN_10006860(int param_1)
 * body: 100013ca-100013ce
 * thunk to: FUN_10006860
 */

int thunk_FUN_10006860(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10006860(param_1);
  return iVar1;
}



/* ==== thunk_FUN_10005ce0 @ 100013cf ==== 
 * signature: undefined4 __stdcall thunk_FUN_10005ce0(void)
 * body: 100013cf-100013d3
 * thunk to: FUN_10005ce0
 */

undefined4 thunk_FUN_10005ce0(void)

{
  return 0x80040055;
}



/* ==== thunk_FUN_10008b40 @ 100013d4 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10008b40(int param_1, char * param_2)
 * body: 100013d4-100013d8
 * thunk to: FUN_10008b40
 */

undefined4 thunk_FUN_10008b40(int param_1,char *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10008b40(param_1,param_2);
  return uVar1;
}



/* ==== thunk_FUN_10009c60 @ 100013d9 ==== 
 * signature: int __stdcall thunk_FUN_10009c60(int param_1)
 * body: 100013d9-100013dd
 * thunk to: FUN_10009c60
 */

int thunk_FUN_10009c60(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10009c60(param_1);
  return iVar1;
}



/* ==== thunk_FUN_10005180 @ 100013de ==== 
 * signature: undefined4 __stdcall thunk_FUN_10005180(void)
 * body: 100013de-100013e2
 * thunk to: FUN_10005180
 */

undefined4 thunk_FUN_10005180(void)

{
  return 0x80040055;
}



/* ==== thunk_FUN_100077e0 @ 100013e3 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100077e0(int param_1, undefined4 param_2, char * param_3, int param_4, char * param_5)
 * body: 100013e3-100013e7
 * thunk to: FUN_100077e0
 */

undefined4
thunk_FUN_100077e0(int param_1,undefined4 param_2,char *param_3,int param_4,char *param_5)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint unaff_retaddr;
  undefined4 auStack_20 [6];
  int iStack_8;
  undefined4 *puStack_4;
  
  piVar1 = *(int **)(param_1 + 0xc);
  uVar4 = 0;
  puVar5 = auStack_20;
  for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  *(undefined2 *)puVar5 = 0;
  iVar3 = __strcmpi(param_5,s_MIOKey_FileLength_1001aa90);
  if (iVar3 == 0) {
    iVar3 = (**(code **)(*piVar1 + 0x24))(piVar1,s_content_length_1001ab10,auStack_20,0x1e);
    if (iVar3 == 0) {
      uVar4 = 0x8004002a;
    }
    else if (iStack_8 == 3) {
      if (unaff_retaddr < 4) {
        uVar4 = 0x8004002d;
      }
      else {
        uVar2 = FUN_1000cb00(&stack0xffffffd0,(undefined4 *)&stack0xffffffcc,10);
        *puStack_4 = uVar2;
      }
    }
    else {
      uVar4 = 0x8004002b;
    }
  }
  else {
    iVar3 = __strcmpi(param_5,s_MIOKey_FileType_1001aafc);
    if (iVar3 == 0) {
      iVar3 = (**(code **)(*piVar1 + 0x24))(piVar1,s_content_type_1001aaec);
      if (iVar3 == 0) {
        return 0x8004002a;
      }
    }
    else {
      iVar3 = (**(code **)(*piVar1 + 0x24))(piVar1,param_5,param_3,param_4);
      if (iVar3 == 0) {
        return 0x8004002a;
      }
    }
    if (iStack_8 == 9) {
      FUN_10007940(param_3,param_4);
    }
    else {
      uVar4 = 0x8004002b;
    }
  }
  return uVar4;
}



/* ==== thunk_FUN_100055c0 @ 100013e8 ==== 
 * signature: undefined __stdcall thunk_FUN_100055c0(undefined4 param_1, int param_2)
 * body: 100013e8-100013ec
 * thunk to: FUN_100055c0
 */

void thunk_FUN_100055c0(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_2 + 4);
  iVar2 = *(int *)(iVar1 + 0x28);
  *(undefined4 *)(iVar1 + 0x28) = 0;
  *(undefined1 *)(iVar1 + 0x30) = 0;
  (**(code **)(iVar2 + 0xc))(iVar2,*(undefined4 *)(iVar2 + 0x1c));
  return;
}



/* ==== thunk_FUN_100062d0 @ 100013ed ==== 
 * signature: undefined4 __stdcall thunk_FUN_100062d0(int * param_1, undefined4 * param_2)
 * body: 100013ed-100013f1
 * thunk to: FUN_100062d0
 */

undefined4 thunk_FUN_100062d0(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100062d0(param_1,param_2);
  return uVar1;
}



/* ==== thunk_FUN_10003800 @ 100013f2 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10003800(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100013f2-100013f6
 * thunk to: FUN_10003800
 */

undefined4 thunk_FUN_10003800(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((*(int *)(iVar1 + 0x18) != 0) && (*(int *)(iVar1 + 0x18) != 1)) {
    return 0x800412e5;
  }
  *(undefined4 *)(iVar1 + 0x18) = 2;
  *(undefined4 *)(iVar1 + 0x2c) = param_3;
  *(undefined4 *)(iVar1 + 0x30) = param_2;
  iVar3 = *(int *)(iVar1 + 0x4c);
  if (param_1 == *(int *)(iVar1 + 0x4c)) {
    *(undefined4 *)(iVar1 + 0x4c) = *(undefined4 *)(param_1 + 0xc);
  }
  else {
    do {
      iVar2 = iVar3;
      if (iVar2 == 0) goto LAB_1000385a;
      iVar3 = *(int *)(iVar2 + 0xc);
    } while (param_1 != *(int *)(iVar2 + 0xc));
    *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  }
LAB_1000385a:
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(int *)(iVar1 + 0x48) = param_1;
  return 0;
}



/* ==== thunk_FUN_100053d0 @ 100013f7 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100053d0(int param_1, undefined4 param_2)
 * body: 100013f7-100013fb
 * thunk to: FUN_100053d0
 */

undefined4 thunk_FUN_100053d0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x74) = param_2;
  return 0;
}



/* ==== thunk_FUN_1000afe0 @ 100013fc ==== 
 * signature: int __stdcall thunk_FUN_1000afe0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100013fc-10001400
 * thunk to: FUN_1000afe0
 */

int thunk_FUN_1000afe0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_1000afe0(param_1,param_2,param_3);
  return iVar1;
}



/* ==== thunk_FUN_100036c0 @ 10001401 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100036c0(int param_1)
 * body: 10001401-10001405
 * thunk to: FUN_100036c0
 */

undefined4 thunk_FUN_100036c0(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 4) + 0x18);
}



/* ==== thunk_FUN_10002830 @ 10001406 ==== 
 * signature: uint __stdcall thunk_FUN_10002830(int param_1, int * param_2, undefined4 param_3, int param_4)
 * body: 10001406-1000140a
 * thunk to: FUN_10002830
 */

uint thunk_FUN_10002830(int param_1,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char cStack_15;
  int *piStack_14;
  int *piStack_10;
  int iStack_c;
  int *piStack_8;
  int iStack_4;
  
  iVar1 = *(int *)(param_1 + 4);
  piStack_10 = (int *)0x0;
  iStack_c = 0;
  if (((param_4 != 0) && (param_4 != 1)) && (param_4 != 2)) {
    uVar3 = 0x80040052;
    goto LAB_100029e0;
  }
  if (param_2 != (int *)0x0) {
    uVar3 = (**(code **)(*param_2 + 0xa4))(param_2,&piStack_10);
    if (uVar3 != 0) goto LAB_100029e0;
  }
  if (piStack_10 != (int *)0x0) {
    uVar3 = FUN_10002a90(iVar1);
    if (uVar3 != 0) goto LAB_100029e0;
  }
  *(undefined4 *)(iVar1 + 0x20) = 0;
  (**(code **)**(undefined4 **)(iVar1 + 8))(*(undefined4 **)(iVar1 + 8),&DAT_10018070,&piStack_8);
  if (piStack_8 == (int *)0x0) {
    uVar3 = 0x80040002;
    goto LAB_100029e0;
  }
  uVar3 = thunk_FUN_10001c90(piStack_8,piStack_10,0x424,&cStack_15,&iStack_c,&piStack_14,&iStack_4);
  (**(code **)(*piStack_8 + 8))(piStack_8);
  if (uVar3 != 0) goto LAB_100029e0;
  if (cStack_15 == '\0') {
    iVar2 = thunk_FUN_1000bc00(&DAT_10018240,piStack_14);
    if ((iVar2 != 0) && (piStack_14[4] < 1)) {
      iVar2 = piStack_14[5];
      if ((-1 < iVar2) && (0x23 < (uint)piStack_14[8])) {
        if (0 < iVar2) {
          piStack_14[5] = 0;
        }
        goto LAB_100029a8;
      }
    }
    uVar3 = 0x800412e3;
  }
  else {
    *piStack_14 = 0x433d040a;
    piStack_14[1] = 0x11d0123d;
    piStack_14[2] = 0x8b29f;
    piStack_14[3] = -0x1836fef9;
    piStack_14[4] = 0;
    piStack_14[5] = 0;
    piStack_14[6] = iStack_4 + -0x28;
    piStack_14[7] = 0;
    piStack_14[8] = 0x24;
    *(int *)(piStack_14[8] + (int)piStack_14) = iStack_4;
LAB_100029a8:
    uVar3 = thunk_FUN_10001e70(iStack_c);
    if (uVar3 == 0) {
      *(int **)(iVar1 + 0x18) = piStack_10;
      *(undefined4 *)(iVar1 + 0x1c) = param_3;
      *(int *)(iVar1 + 0x24) = param_4;
      *(int *)(iVar1 + 0x28) = iStack_c;
      return 0;
    }
  }
LAB_100029e0:
  if (piStack_10 != (int *)0x0) {
    (**(code **)(*piStack_10 + 8))(piStack_10);
  }
  if (iStack_c != 0) {
    thunk_FUN_10001d40(iStack_c);
  }
  return uVar3;
}



/* ==== thunk_FUN_10006340 @ 1000140b ==== 
 * signature: undefined * __stdcall thunk_FUN_10006340(void)
 * body: 1000140b-1000140f
 * thunk to: FUN_10006340
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * thunk_FUN_10006340(void)

{
  if (DAT_1001aadc == '\0') {
    DAT_1001aadc = '\x01';
    _DAT_1001cba0 = thunk_FUN_10006240;
    _DAT_1001cba4 = thunk_FUN_10006260;
    _DAT_1001cba8 = thunk_FUN_10006280;
    _DAT_1001cbac = thunk_FUN_10007470;
    _DAT_1001cbb0 = thunk_FUN_10007570;
    _DAT_1001cbb4 = thunk_FUN_10007670;
    _DAT_1001cbb8 = thunk_FUN_100076b0;
    _DAT_1001cbbc = thunk_FUN_100076f0;
    _DAT_1001cbc0 = thunk_FUN_10007700;
  }
  return &DAT_1001cba0;
}



/* ==== thunk_FUN_1000ad70 @ 10001410 ==== 
 * signature: int __stdcall thunk_FUN_1000ad70(int param_1, undefined4 param_2)
 * body: 10001410-10001414
 * thunk to: FUN_1000ad70
 */

int thunk_FUN_1000ad70(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_1000ad70(param_1,param_2);
  return iVar1;
}



/* ==== thunk_FUN_10005410 @ 10001415 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10005410(int param_1, undefined4 param_2)
 * body: 10001415-10001419
 * thunk to: FUN_10005410
 */

undefined4 thunk_FUN_10005410(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
  *(undefined1 *)(iVar1 + 0x18) = 0;
  *(undefined4 *)(iVar1 + 0x20) = 0;
  *(undefined4 *)(iVar1 + 0x28) = 0;
  if (*(int *)(iVar1 + 0x6c) == 0) {
    *(undefined4 *)(iVar1 + 0x6c) = param_2;
  }
  if ((*(int *)(iVar1 + 0x6c) == 0) && (*(int *)(iVar1 + 0x54) == 0)) {
    *(undefined4 *)(iVar1 + 0x6c) = 0x800412e4;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
  return param_2;
}



/* ==== thunk_FUN_10005ba0 @ 1000141a ==== 
 * signature: undefined4 __stdcall thunk_FUN_10005ba0(void)
 * body: 1000141a-1000141e
 * thunk to: FUN_10005ba0
 */

undefined4 thunk_FUN_10005ba0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10005ba0();
  return uVar1;
}



/* ==== thunk_FUN_1000a050 @ 1000141f ==== 
 * signature: int __stdcall thunk_FUN_1000a050(int param_1, int * param_2)
 * body: 1000141f-10001423
 * thunk to: FUN_1000a050
 */

int thunk_FUN_1000a050(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_1000a050(param_1,param_2);
  return iVar1;
}



/* ==== thunk_FUN_100090c0 @ 10001424 ==== 
 * signature: undefined __stdcall thunk_FUN_100090c0(int param_1)
 * body: 10001424-10001428
 * thunk to: FUN_100090c0
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void thunk_FUN_100090c0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puStack_4;
  
  puStack_4 = (undefined4 *)0x0;
  piVar3 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)*piVar3)(piVar3,&DAT_10018600);
  puVar1 = puStack_4;
  if (iVar2 == 0) {
    iVar2 = (*(code *)puStack_4[6])(&puStack_4,puStack_4);
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  if (iVar2 != 0) {
    *puVar1 = 0;
  }
  return;
}



/* ==== thunk_FUN_10004290 @ 10001429 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10004290(void)
 * body: 10001429-1000142d
 * thunk to: FUN_10004290
 */

undefined4 thunk_FUN_10004290(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10004290();
  return uVar1;
}



/* ==== FUN_1000142e @ 1000142e ==== 
 * signature: undefined4 __stdcall FUN_1000142e(undefined4 * param_1)
 * body: 1000142e-10001432
 */

undefined4 FUN_1000142e(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int *unaff_ESI;
  undefined4 *unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*DAT_1001aa30 + 0x20))(DAT_1001aa30,param_1);
  if (*piVar1 != 0) {
    *unaff_retaddr = 0;
    *param_1 = 0;
    return 0x800412e2;
  }
  *piVar1 = 2;
  *unaff_retaddr = piVar1 + 1;
  iVar2 = (**(code **)(*DAT_1001aa30 + 0x18))(DAT_1001aa30,param_1);
  *unaff_ESI = iVar2 + -7;
  return 0;
}



/* ==== thunk_FUN_100045f0 @ 10001433 ==== 
 * signature: undefined __stdcall thunk_FUN_100045f0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001433-10001437
 * thunk to: FUN_100045f0
 */

void thunk_FUN_100045f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_100045f0(param_1,param_2,param_3);
  return;
}



/* ==== thunk_FUN_100036d0 @ 10001438 ==== 
 * signature: int __stdcall thunk_FUN_100036d0(int param_1, undefined4 * param_2)
 * body: 10001438-1000143c
 * thunk to: FUN_100036d0
 */

int thunk_FUN_100036d0(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = FUN_100036d0(param_1,param_2);
  return iVar1;
}



/* ==== thunk_FUN_100039f0 @ 1000143d ==== 
 * signature: undefined4 __stdcall thunk_FUN_100039f0(int param_1, int param_2)
 * body: 1000143d-10001441
 * thunk to: FUN_100039f0
 */

undefined4 thunk_FUN_100039f0(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100039f0(param_1,param_2);
  return uVar1;
}



/* ==== thunk_FUN_10006af0 @ 10001442 ==== 
 * signature: int __stdcall thunk_FUN_10006af0(undefined4 * param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4, int * param_5, undefined4 * param_6)
 * body: 10001442-10001446
 * thunk to: FUN_10006af0
 */

int thunk_FUN_10006af0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4
                      ,int *param_5,undefined4 *param_6)

{
  int iVar1;
  
  iVar1 = FUN_10006af0(param_1,param_2,param_3,param_4,param_5,param_6);
  return iVar1;
}



/* ==== thunk_FUN_10003ee0 @ 10001447 ==== 
 * signature: undefined __stdcall thunk_FUN_10003ee0(void)
 * body: 10001447-1000144b
 * thunk to: FUN_10003ee0
 */

void thunk_FUN_10003ee0(void)

{
  return;
}



/* ==== thunk_FUN_100077c0 @ 1000144c ==== 
 * signature: undefined4 __stdcall thunk_FUN_100077c0(undefined4 param_1, undefined4 * param_2)
 * body: 1000144c-10001450
 * thunk to: FUN_100077c0
 */

undefined4 thunk_FUN_100077c0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100077c0(param_1,param_2);
  return uVar1;
}



/* ==== thunk_FUN_1000be10 @ 10001451 ==== 
 * signature: undefined4 __stdcall thunk_FUN_1000be10(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 10001451-10001455
 * thunk to: FUN_1000be10
 */

undefined4
thunk_FUN_1000be10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 *param_6)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1000be10(param_1,param_2,param_3,param_4,param_5,param_6);
  return uVar1;
}



/* ==== thunk_FUN_10001f70 @ 10001456 ==== 
 * signature: undefined __stdcall thunk_FUN_10001f70(int param_1)
 * body: 10001456-1000145a
 * thunk to: FUN_10001f70
 */

void thunk_FUN_10001f70(int param_1)

{
  FUN_10001f70(param_1);
  return;
}



/* ==== thunk_FUN_10006620 @ 1000145b ==== 
 * signature: undefined4 __stdcall thunk_FUN_10006620(int * param_1, undefined4 * param_2)
 * body: 1000145b-1000145f
 * thunk to: FUN_10006620
 */

undefined4 thunk_FUN_10006620(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10006620(param_1,param_2);
  return uVar1;
}



/* ==== thunk_FUN_100097d0 @ 10001460 ==== 
 * signature: undefined __stdcall thunk_FUN_100097d0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001460-10001464
 * thunk to: FUN_100097d0
 */

void thunk_FUN_100097d0(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_100097d0(param_1,param_2,param_3);
  return;
}



/* ==== thunk_FUN_10008d10 @ 10001465 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10008d10(int param_1, undefined4 param_2, int param_3)
 * body: 10001465-10001469
 * thunk to: FUN_10008d10
 */

undefined4 thunk_FUN_10008d10(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10008d10(param_1,param_2,param_3);
  return uVar1;
}



/* ==== FUN_1000146a @ 1000146a ==== 
 * signature: undefined __stdcall FUN_1000146a(undefined4 * param_1, int param_2)
 * body: 1000146a-1000146e
 */

void FUN_1000146a(undefined4 *param_1,int param_2)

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



/* ==== thunk_FUN_10001d40 @ 1000146f ==== 
 * signature: undefined4 __stdcall thunk_FUN_10001d40(undefined4 param_1)
 * body: 1000146f-10001473
 * thunk to: FUN_10001d40
 */

undefined4 thunk_FUN_10001d40(undefined4 param_1)

{
  (**(code **)(*DAT_1001aa30 + 0x14))(DAT_1001aa30,param_1);
  (**(code **)(*DAT_1001aa30 + 8))(DAT_1001aa30);
  return 0;
}



/* ==== thunk_FUN_10006730 @ 10001474 ==== 
 * signature: undefined __stdcall thunk_FUN_10006730(int param_1)
 * body: 10001474-10001478
 * thunk to: FUN_10006730
 */

void thunk_FUN_10006730(int param_1)

{
  FUN_10006730(param_1);
  return;
}



/* ==== thunk_FUN_10009630 @ 10001479 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10009630(int * param_1, undefined4 * param_2)
 * body: 10001479-1000147d
 * thunk to: FUN_10009630
 */

undefined4 thunk_FUN_10009630(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10009630(param_1,param_2);
  return uVar1;
}



/* ==== thunk_FUN_10004240 @ 1000147e ==== 
 * signature: undefined4 __stdcall thunk_FUN_10004240(void)
 * body: 1000147e-10001482
 * thunk to: FUN_10004240
 */

undefined4 thunk_FUN_10004240(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10004240();
  return uVar1;
}



/* ==== thunk_FUN_100065b0 @ 10001483 ==== 
 * signature: undefined __stdcall thunk_FUN_100065b0(int param_1)
 * body: 10001483-10001487
 * thunk to: FUN_100065b0
 */

void thunk_FUN_100065b0(int param_1)

{
  FUN_100065b0(param_1);
  return;
}



/* ==== thunk_FUN_10002820 @ 10001488 ==== 
 * signature: undefined __stdcall thunk_FUN_10002820(void)
 * body: 10001488-1000148c
 * thunk to: FUN_10002820
 */

void thunk_FUN_10002820(void)

{
  return;
}



/* ==== thunk_FUN_10003c10 @ 1000148d ==== 
 * signature: undefined __stdcall thunk_FUN_10003c10(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000148d-10001491
 * thunk to: FUN_10003c10
 */

void thunk_FUN_10003c10(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_10003c10(param_1,param_2,param_3);
  return;
}



/* ==== thunk_FUN_100042e0 @ 10001492 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100042e0(void)
 * body: 10001492-10001496
 * thunk to: FUN_100042e0
 */

undefined4 thunk_FUN_100042e0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100042e0();
  return uVar1;
}



/* ==== thunk_FUN_1000b610 @ 10001497 ==== 
 * signature: undefined4 __stdcall thunk_FUN_1000b610(void)
 * body: 10001497-1000149b
 * thunk to: FUN_1000b610
 */

undefined4 thunk_FUN_1000b610(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1000b610();
  return uVar1;
}



/* ==== thunk_FUN_10006810 @ 1000149c ==== 
 * signature: undefined * __stdcall thunk_FUN_10006810(void)
 * body: 1000149c-100014a0
 * thunk to: FUN_10006810
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * thunk_FUN_10006810(void)

{
  if (DAT_1001aae8 == '\0') {
    DAT_1001aae8 = '\x01';
    _DAT_1001cc60 = thunk_FUN_10006710;
    _DAT_1001cc64 = thunk_FUN_10006730;
    _DAT_1001cc68 = thunk_FUN_10006750;
    _DAT_1001cc6c = thunk_FUN_10009130;
  }
  return &DAT_1001cc60;
}



/* ==== thunk_FUN_10002c50 @ 100014a1 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10002c50(int param_1, int param_2)
 * body: 100014a1-100014a5
 * thunk to: FUN_10002c50
 */

undefined4 thunk_FUN_10002c50(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10002c50(param_1,param_2);
  return uVar1;
}



/* ==== thunk_FUN_10007270 @ 100014a6 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10007270(int param_1, byte * param_2)
 * body: 100014a6-100014aa
 * thunk to: FUN_10007270
 */

undefined4 thunk_FUN_10007270(int param_1,byte *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10007270(param_1,param_2);
  return uVar1;
}



/* ==== thunk_FUN_10009b30 @ 100014ab ==== 
 * signature: undefined4 __stdcall thunk_FUN_10009b30(int * param_1, undefined4 * param_2)
 * body: 100014ab-100014af
 * thunk to: FUN_10009b30
 */

undefined4 thunk_FUN_10009b30(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10009b30(param_1,param_2);
  return uVar1;
}



/* ==== thunk_FUN_100076f0 @ 100014b0 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100076f0(void)
 * body: 100014b0-100014b4
 * thunk to: FUN_100076f0
 */

undefined4 thunk_FUN_100076f0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100076f0();
  return uVar1;
}



/* ==== thunk_FUN_100045e0 @ 100014b5 ==== 
 * signature: undefined __stdcall thunk_FUN_100045e0(void)
 * body: 100014b5-100014b9
 * thunk to: FUN_100045e0
 */

void thunk_FUN_100045e0(void)

{
  return;
}



/* ==== thunk_FUN_10009130 @ 100014ba ==== 
 * signature: int __stdcall thunk_FUN_10009130(int param_1, int * param_2)
 * body: 100014ba-100014be
 * thunk to: FUN_10009130
 */

int thunk_FUN_10009130(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_10009130(param_1,param_2);
  return iVar1;
}



/* ==== thunk_FUN_10002590 @ 100014bf ==== 
 * signature: undefined __stdcall thunk_FUN_10002590(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100014bf-100014c3
 * thunk to: FUN_10002590
 */

void thunk_FUN_10002590(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_10002590(param_1,param_2,param_3);
  return;
}



/* ==== thunk_FUN_100060f0 @ 100014c4 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100060f0(int * param_1, undefined4 * param_2)
 * body: 100014c4-100014c8
 * thunk to: FUN_100060f0
 */

undefined4 thunk_FUN_100060f0(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100060f0(param_1,param_2);
  return uVar1;
}



/* ==== thunk_FUN_1000c4f0 @ 100014c9 ==== 
 * signature: undefined4 __stdcall thunk_FUN_1000c4f0(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 100014c9-100014cd
 * thunk to: FUN_1000c4f0
 */

undefined4
thunk_FUN_1000c4f0(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 *param_6)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1000c4f0(param_1,param_2,param_3,param_4,param_5,param_6);
  return uVar1;
}



/* ==== thunk_FUN_100063f0 @ 100014ce ==== 
 * signature: undefined __stdcall thunk_FUN_100063f0(int param_1)
 * body: 100014ce-100014d2
 * thunk to: FUN_100063f0
 */

void thunk_FUN_100063f0(int param_1)

{
  FUN_100063f0(param_1);
  return;
}



/* ==== thunk_FUN_1000bd60 @ 100014d3 ==== 
 * signature: undefined4 * __stdcall thunk_FUN_1000bd60(int * param_1, undefined4 param_2, undefined4 * param_3)
 * body: 100014d3-100014d7
 * thunk to: FUN_1000bd60
 */

undefined4 * thunk_FUN_1000bd60(int *param_1,undefined4 param_2,undefined4 *param_3)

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
    DAT_1001ad48 = DAT_1001ad48 + 1;
    uVar2 = (*unaff_ESI)(puVar1);
    *unaff_retaddr = uVar2;
    return puVar1;
  }
  *param_3 = 0x80040002;
  return (undefined4 *)0x0;
}



/* ==== thunk_FUN_1000aba0 @ 100014d8 ==== 
 * signature: int __stdcall thunk_FUN_1000aba0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 100014d8-100014dc
 * thunk to: FUN_1000aba0
 */

int thunk_FUN_1000aba0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  
  iVar1 = FUN_1000aba0(param_1,param_2,param_3,param_4);
  return iVar1;
}



/* ==== thunk_FUN_1000b4b0 @ 100014dd ==== 
 * signature: undefined4 __stdcall thunk_FUN_1000b4b0(void)
 * body: 100014dd-100014e1
 * thunk to: FUN_1000b4b0
 */

undefined4 thunk_FUN_1000b4b0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1000b4b0();
  return uVar1;
}



/* ==== thunk_FUN_10002cb0 @ 100014e2 ==== 
 * signature: undefined __stdcall thunk_FUN_10002cb0(int param_1, undefined4 * param_2)
 * body: 100014e2-100014e6
 * thunk to: FUN_10002cb0
 */

void thunk_FUN_10002cb0(int param_1,undefined4 *param_2)

{
  FUN_10002cb0(param_1,param_2);
  return;
}



/* ==== thunk_FUN_100042a0 @ 100014e7 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100042a0(void)
 * body: 100014e7-100014eb
 * thunk to: FUN_100042a0
 */

undefined4 thunk_FUN_100042a0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100042a0();
  return uVar1;
}



/* ==== thunk_FUN_10004810 @ 100014ec ==== 
 * signature: int __stdcall thunk_FUN_10004810(int * param_1, int * param_2, undefined4 param_3, undefined4 * param_4, int * param_5)
 * body: 100014ec-100014f0
 * thunk to: FUN_10004810
 */

int thunk_FUN_10004810(int *param_1,int *param_2,undefined4 param_3,undefined4 *param_4,int *param_5
                      )

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *unaff_EBP;
  undefined4 *unaff_retaddr;
  undefined4 uStack_4;
  
  thunk_FUN_10001c60(&DAT_1001aab0);
  *param_4 = 0;
  *param_5 = 0;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))(param_2);
  }
  iVar3 = (**(code **)(*param_1 + 0xc))(param_1,&DAT_100186e0,&DAT_10018120,&uStack_4);
  if (iVar3 == 0) {
    if (unaff_EBP == (int *)0x0) {
      iVar3 = -0x7ffbfffe;
    }
    if (iVar3 == 0) {
      iVar1 = unaff_EBP[1];
      *(undefined4 *)(iVar1 + 0x24) = uStack_4;
      if (param_2 == (int *)0x0) {
        iVar3 = (**(code **)(**(int **)(iVar1 + 0xc) + 0xc))(*(int **)(iVar1 + 0xc),uStack_4);
        *(int *)(iVar1 + 0x58) = iVar3;
        if (iVar3 == 0) {
          iVar3 = -0x7ffbfffe;
          goto LAB_100048d7;
        }
        *(undefined4 *)(iVar1 + 0x5c) = *(undefined4 *)(iVar1 + 0x24);
      }
      else {
        iVar3 = (**(code **)(*param_2 + 0xc))(param_2,1,2);
        if (iVar3 != 0) goto LAB_100048d7;
      }
      iVar3 = (**(code **)*unaff_EBP)(unaff_EBP,&DAT_100186f0,param_5);
      if (iVar3 == 0) {
        if (*param_5 == 0) {
          iVar3 = -0x7ffbfffe;
        }
        if (iVar3 == 0) {
          *(int **)(iVar1 + 0x54) = param_2;
          *unaff_retaddr = unaff_EBP;
          return 0;
        }
      }
    }
  }
LAB_100048d7:
  piVar2 = (int *)*param_5;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  if (unaff_EBP != (int *)0x0) {
    (**(code **)(*unaff_EBP + 8))(unaff_EBP);
  }
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 8))(param_2);
  }
  return iVar3;
}



/* ==== thunk_FUN_10005ee0 @ 100014f1 ==== 
 * signature: undefined __stdcall thunk_FUN_10005ee0(int * param_1, int param_2, undefined4 * param_3)
 * body: 100014f1-100014f5
 * thunk to: FUN_10005ee0
 */

void thunk_FUN_10005ee0(int *param_1,int param_2,undefined4 *param_3)

{
  *param_3 = 0;
  if (param_1 != (int *)0x0) {
    while (*(int *)(*param_1 + 0x1000) != param_2) {
      param_1 = *(int **)(*param_1 + 0x1020);
      if (param_1 == (int *)0x0) {
        return;
      }
    }
    *param_3 = param_1;
  }
  return;
}



/* ==== thunk_FUN_10005b60 @ 100014f6 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10005b60(undefined4 param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 100014f6-100014fa
 * thunk to: FUN_10005b60
 */

undefined4 thunk_FUN_10005b60(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 2;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  return 0;
}



/* ==== thunk_FUN_10005480 @ 100014fb ==== 
 * signature: undefined4 __stdcall thunk_FUN_10005480(undefined4 param_1, undefined4 * param_2)
 * body: 100014fb-100014ff
 * thunk to: FUN_10005480
 */

undefined4 thunk_FUN_10005480(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 0;
  return 0x80004001;
}



/* ==== thunk_FUN_10003fe0 @ 10001500 ==== 
 * signature: undefined __stdcall thunk_FUN_10003fe0(int param_1, undefined4 * param_2)
 * body: 10001500-10001504
 * thunk to: FUN_10003fe0
 */

void thunk_FUN_10003fe0(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  *param_2 = 0;
  piVar2 = *(int **)(iVar1 + 0x1c);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0xa4))(piVar2,param_2);
    return;
  }
  piVar2 = *(int **)(iVar1 + 8);
  (**(code **)(*piVar2 + 0xc))(piVar2,&DAT_10018110,&DAT_10018100,param_2);
  return;
}



/* ==== thunk_FUN_1000b4f0 @ 10001505 ==== 
 * signature: undefined4 __stdcall thunk_FUN_1000b4f0(int param_1)
 * body: 10001505-10001509
 * thunk to: FUN_1000b4f0
 */

undefined4 thunk_FUN_1000b4f0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  iVar1 = *(int *)(iVar1 + 0x18);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x24) = 1;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  return 0;
}



/* ==== thunk_FUN_1000bc00 @ 1000150a ==== 
 * signature: undefined4 __stdcall thunk_FUN_1000bc00(int * param_1, int * param_2)
 * body: 1000150a-1000150e
 * thunk to: FUN_1000bc00
 */

undefined4 thunk_FUN_1000bc00(int *param_1,int *param_2)

{
  if ((((*param_2 == *param_1) && (param_2[1] == param_1[1])) && (param_2[2] == param_1[2])) &&
     (param_2[3] == param_1[3])) {
    return 1;
  }
  return 0;
}



/* ==== thunk_FUN_100034a0 @ 1000150f ==== 
 * signature: undefined4 __stdcall thunk_FUN_100034a0(int param_1)
 * body: 1000150f-10001513
 * thunk to: FUN_100034a0
 */

undefined4 thunk_FUN_100034a0(int param_1)

{
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined1 *)(param_1 + 0x44) = 0;
  *(undefined1 *)(param_1 + 0x45) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  return 0;
}



/* ==== thunk_FUN_10002ce0 @ 10001514 ==== 
 * signature: uint __stdcall thunk_FUN_10002ce0(int * param_1, int * param_2)
 * body: 10001514-10001518
 * thunk to: FUN_10002ce0
 */

uint thunk_FUN_10002ce0(int *param_1,int *param_2)

{
  uint uVar1;
  
  uVar1 = FUN_10002ce0(param_1,param_2);
  return uVar1;
}



/* ==== thunk_FUN_10004260 @ 10001519 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10004260(undefined4 param_1, undefined4 * param_2)
 * body: 10001519-1000151d
 * thunk to: FUN_10004260
 */

undefined4 thunk_FUN_10004260(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 0;
  return 0x80004001;
}



/* ==== thunk_FUN_1000ae10 @ 1000151e ==== 
 * signature: int __stdcall thunk_FUN_1000ae10(int param_1, undefined4 * param_2)
 * body: 1000151e-10001522
 * thunk to: FUN_1000ae10
 */

int thunk_FUN_1000ae10(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = *(int *)(param_1 + 4);
  *param_2 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  piVar2 = *(int **)(iVar1 + 0x2c);
  if (piVar2 == (int *)0x0) {
    iVar3 = -0x7ffbffb0;
  }
  else if (*(int *)(iVar1 + 0x1c) == 4) {
    iVar3 = (**(code **)(*piVar2 + 0x28))(piVar2,param_2);
  }
  else {
    if ((*(int *)(iVar1 + 0x1c) == 1) && (*(int *)(iVar1 + 0x24) != 0)) {
      iVar3 = FUN_1000b830(param_1);
    }
    if (iVar3 == 0) {
      iVar3 = (**(code **)(**(int **)(iVar1 + 0x50) + 0x14))
                        (*(int **)(iVar1 + 0x50),3,param_2,4,s_MIOKey_FileLength_1001aa90);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  return iVar3;
}



/* ==== thunk_FUN_100023c0 @ 10001523 ==== 
 * signature: undefined __stdcall thunk_FUN_100023c0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001523-10001527
 * thunk to: FUN_100023c0
 */

void thunk_FUN_100023c0(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== thunk_FUN_1000b4d0 @ 10001528 ==== 
 * signature: undefined4 __stdcall thunk_FUN_1000b4d0(void)
 * body: 10001528-1000152c
 * thunk to: FUN_1000b4d0
 */

undefined4 thunk_FUN_1000b4d0(void)

{
  return 0;
}



/* ==== thunk_FUN_10008ec0 @ 1000152d ==== 
 * signature: undefined4 __stdcall thunk_FUN_10008ec0(int param_1, undefined4 param_2, int param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
 * body: 1000152d-10001531
 * thunk to: FUN_10008ec0
 */

undefined4
thunk_FUN_10008ec0(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
                  undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10008ec0(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return uVar1;
}



/* ==== thunk_FUN_10008340 @ 10001532 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10008340(int param_1)
 * body: 10001532-10001536
 * thunk to: FUN_10008340
 */

undefined4 thunk_FUN_10008340(int param_1)

{
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return 0;
}



/* ==== thunk_FUN_10006d50 @ 10001537 ==== 
 * signature: int __stdcall thunk_FUN_10006d50(undefined4 * param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001537-1000153b
 * thunk to: FUN_10006d50
 */

int thunk_FUN_10006d50(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_10006d50(param_1,param_2,param_3);
  return iVar1;
}



/* ==== thunk_FUN_10009960 @ 1000153c ==== 
 * signature: int __stdcall thunk_FUN_10009960(int param_1)
 * body: 1000153c-10001540
 * thunk to: FUN_10009960
 */

int thunk_FUN_10009960(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    thunk_FUN_1000b4c0();
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_1001ad48 = DAT_1001ad48 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== thunk_FUN_100096a0 @ 10001541 ==== 
 * signature: undefined * __stdcall thunk_FUN_100096a0(void)
 * body: 10001541-10001545
 * thunk to: FUN_100096a0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * thunk_FUN_100096a0(void)

{
  if (DAT_1001acac == '\0') {
    DAT_1001acac = '\x01';
    _DAT_1001cd00 = thunk_FUN_100095a0;
    _DAT_1001cd04 = thunk_FUN_100095c0;
    _DAT_1001cd08 = thunk_FUN_100095e0;
    _DAT_1001cd0c = thunk_FUN_1000a0c0;
    _DAT_1001cd10 = thunk_FUN_1000a9f0;
    _DAT_1001cd14 = thunk_FUN_1000aa10;
    _DAT_1001cd18 = thunk_FUN_1000aba0;
    _DAT_1001cd1c = thunk_FUN_1000ac60;
    _DAT_1001cd20 = thunk_FUN_1000ace0;
    _DAT_1001cd24 = thunk_FUN_1000ad70;
    _DAT_1001cd28 = thunk_FUN_1000ae10;
    _DAT_1001cd2c = thunk_FUN_1000aeb0;
    _DAT_1001cd30 = thunk_FUN_1000af20;
    _DAT_1001cd34 = thunk_FUN_1000afe0;
    _DAT_1001cd38 = thunk_FUN_1000b080;
    _DAT_1001cd3c = thunk_FUN_1000b0e0;
    _DAT_1001cd40 = thunk_FUN_1000b160;
    _DAT_1001cd44 = thunk_FUN_1000b3b0;
    _DAT_1001cd48 = thunk_FUN_1000b420;
    _DAT_1001cd4c = thunk_FUN_1000b430;
    _DAT_1001cd50 = thunk_FUN_1000b440;
  }
  return &DAT_1001cd00;
}



/* ==== thunk_FUN_10006160 @ 10001546 ==== 
 * signature: undefined * __stdcall thunk_FUN_10006160(void)
 * body: 10001546-1000154a
 * thunk to: FUN_10006160
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * thunk_FUN_10006160(void)

{
  if (DAT_1001aad8 == '\0') {
    DAT_1001aad8 = '\x01';
    _DAT_1001cbf0 = thunk_FUN_10006060;
    _DAT_1001cbf4 = thunk_FUN_10006080;
    _DAT_1001cbf8 = thunk_FUN_100060a0;
    _DAT_1001cc00 = thunk_FUN_10006a40;
    _DAT_1001cbfc = thunk_FUN_10006af0;
    _DAT_1001cc04 = thunk_FUN_10006d50;
    _DAT_1001cc08 = thunk_FUN_10006f10;
    _DAT_1001cc0c = thunk_FUN_10006f60;
    _DAT_1001cc10 = thunk_FUN_10007030;
    _DAT_1001cc14 = thunk_FUN_100070d0;
    _DAT_1001cc18 = thunk_FUN_10007110;
    _DAT_1001cc1c = thunk_FUN_10007150;
    _DAT_1001cc20 = thunk_FUN_10007180;
    _DAT_1001cc24 = thunk_FUN_10007270;
    _DAT_1001cc28 = thunk_FUN_10007320;
  }
  return &DAT_1001cbf0;
}



/* ==== DllGetClassInfo @ 1000154b ==== 
 * signature: undefined4 __stdcall DllGetClassInfo(int * param_1)
 * body: 1000154b-1000154f
 * thunk to: FUN_1000c6b0
 */

undefined4 DllGetClassInfo(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_retaddr;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
                    /* 0x154b  3  DllGetClassInfo */
  uStack_8 = 0;
  uStack_4 = 0;
  FUN_1000beb0((int *)0x0,thunk_FUN_1000c5a0,thunk_FUN_1000c630,&uStack_8);
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0xc))(param_1);
  *unaff_retaddr = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    return 0x80040002;
  }
  FUN_1000beb0((int *)0x0,thunk_FUN_1000c5a0,thunk_FUN_1000c630,&stack0xfffffff0);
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



/* ==== thunk_FUN_10005bb0 @ 10001550 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10005bb0(int param_1, int param_2)
 * body: 10001550-10001554
 * thunk to: FUN_10005bb0
 */

undefined4 thunk_FUN_10005bb0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
  if ((((*(char *)(iVar1 + 0x68) != '\0') && (*(char *)(iVar1 + 0x78) == '\0')) &&
      (*(int *)(iVar1 + 0x6c) == 0)) &&
     ((iVar2 = *(int *)(iVar1 + 0x28), iVar2 != 0 && (*(char *)(iVar1 + 0x30) == '\0')))) {
    if (param_2 == 0) {
      *(undefined4 *)(iVar2 + 0x10) = 0x80040054;
      if (*(int *)(iVar2 + 0x14) != 0) {
        *(undefined4 *)(iVar2 + 0x10) = 0;
      }
    }
    else {
      *(int *)(iVar2 + 0x10) = param_2;
    }
    *(undefined4 *)(iVar1 + 0x28) = 0;
    if ((*(byte *)(iVar2 + 8) & 1) != 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
      (**(code **)(iVar2 + 0xc))(iVar2,*(undefined4 *)(iVar2 + 0x1c));
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
    }
  }
  if (*(int *)(iVar1 + 0x6c) == 0) {
    *(int *)(iVar1 + 0x6c) = param_2;
    *(undefined1 *)(iVar1 + 0x78) = 1;
  }
  else if ((param_2 != 0) && (*(int *)(iVar1 + 0x6c) == -0x7ffbed1c)) {
    *(int *)(iVar1 + 0x6c) = param_2;
  }
  *(undefined1 *)(iVar1 + 0x68) = 0;
  *(undefined4 *)(iVar1 + 0x74) = *(undefined4 *)(iVar1 + 0x70);
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
  return 0;
}



/* ==== thunk_FUN_10007740 @ 10001555 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10007740(int param_1)
 * body: 10001555-10001559
 * thunk to: FUN_10007740
 */

undefined4 thunk_FUN_10007740(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10007740(param_1);
  return uVar1;
}



/* ==== thunk_FUN_10003ca0 @ 1000155a ==== 
 * signature: undefined4 __stdcall thunk_FUN_10003ca0(int * param_1, undefined4 * param_2)
 * body: 1000155a-1000155e
 * thunk to: FUN_10003ca0
 */

undefined4 thunk_FUN_10003ca0(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10003ca0(param_1,param_2);
  return uVar1;
}



/* ==== thunk_FUN_100065d0 @ 1000155f ==== 
 * signature: int __stdcall thunk_FUN_100065d0(int param_1)
 * body: 1000155f-10001563
 * thunk to: FUN_100065d0
 */

int thunk_FUN_100065d0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_100065d0(param_1);
  return iVar1;
}



/* ==== thunk_FUN_100054a0 @ 10001564 ==== 
 * signature: uint __stdcall thunk_FUN_100054a0(int param_1, uint * param_2)
 * body: 10001564-10001568
 * thunk to: FUN_100054a0
 */

uint thunk_FUN_100054a0(int param_1,uint *param_2)

{
  uint uVar1;
  
  uVar1 = FUN_100054a0(param_1,param_2);
  return uVar1;
}



/* ==== thunk_FUN_100098d0 @ 10001569 ==== 
 * signature: undefined * __stdcall thunk_FUN_100098d0(void)
 * body: 10001569-1000156d
 * thunk to: FUN_100098d0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * thunk_FUN_100098d0(void)

{
  if (DAT_1001acb0 == '\0') {
    DAT_1001acb0 = '\x01';
    _DAT_1001cd58 = thunk_FUN_100097d0;
    _DAT_1001cd5c = thunk_FUN_100097f0;
    _DAT_1001cd60 = thunk_FUN_10009810;
    _DAT_1001cd64 = thunk_FUN_1000a050;
  }
  return &DAT_1001cd58;
}



/* ==== thunk_FUN_10002c30 @ 1000156e ==== 
 * signature: undefined4 __stdcall thunk_FUN_10002c30(int param_1, undefined4 * param_2)
 * body: 1000156e-10001572
 * thunk to: FUN_10002c30
 */

undefined4 thunk_FUN_10002c30(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c);
  return 0;
}



/* ==== thunk_FUN_10006710 @ 10001573 ==== 
 * signature: undefined __stdcall thunk_FUN_10006710(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001573-10001577
 * thunk to: FUN_10006710
 */

void thunk_FUN_10006710(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== DllGetInterface @ 10001578 ==== 
 * signature: undefined4 __stdcall DllGetInterface(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4)
 * body: 10001578-1000157c
 * thunk to: FUN_1000c530
 */

undefined4 DllGetInterface(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uStack_8;
  code *pcStack_4;
  
                    /* 0x1578  5  DllGetInterface */
  uStack_8 = param_3;
  pcStack_4 = (code *)0x0;
  FUN_1000beb0(param_2,(undefined *)0x0,thunk_FUN_1000c4f0,&uStack_8);
  if (pcStack_4 != (code *)0x0) {
    uVar1 = (*pcStack_4)(param_1,param_4);
    return uVar1;
  }
  return 0x80040004;
}



/* ==== thunk_FUN_10004680 @ 1000157d ==== 
 * signature: undefined4 __stdcall thunk_FUN_10004680(int * param_1, undefined4 * param_2)
 * body: 1000157d-10001581
 * thunk to: FUN_10004680
 */

undefined4 thunk_FUN_10004680(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10004680(param_1,param_2);
  return uVar1;
}



/* ==== thunk_FUN_100051d0 @ 10001582 ==== 
 * signature: undefined __stdcall thunk_FUN_100051d0(int * param_1, undefined4 param_2)
 * body: 10001582-10001586
 * thunk to: FUN_100051d0
 */

void thunk_FUN_100051d0(int *param_1,undefined4 param_2)

{
  FUN_100051d0(param_1,param_2);
  return;
}



/* ==== thunk_FUN_10003b10 @ 10001587 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10003b10(int param_1, int param_2)
 * body: 10001587-1000158b
 * thunk to: FUN_10003b10
 */

undefined4 thunk_FUN_10003b10(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10003b10(param_1,param_2);
  return uVar1;
}



/* ==== thunk_FUN_100025b0 @ 1000158c ==== 
 * signature: undefined __stdcall thunk_FUN_100025b0(int param_1)
 * body: 1000158c-10001590
 * thunk to: FUN_100025b0
 */

void thunk_FUN_100025b0(int param_1)

{
  FUN_100025b0(param_1);
  return;
}



/* ==== thunk_FUN_10003640 @ 10001591 ==== 
 * signature: undefined __stdcall thunk_FUN_10003640(int * param_1)
 * body: 10001591-10001595
 * thunk to: FUN_10003640
 */

void thunk_FUN_10003640(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = param_1[1];
  piVar2 = (int *)param_1[4];
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    param_1[4] = 0;
  }
  if (*(int **)(iVar1 + 0x48) == param_1) {
    (**(code **)(*param_1 + 0x2c))(param_1,0x800412e4);
  }
  if (*(int **)(iVar1 + 0x4c) == param_1) {
    *(int *)(iVar1 + 0x4c) = param_1[3];
  }
  piVar2 = *(int **)(iVar1 + 0x4c);
  do {
    piVar3 = piVar2;
    if (piVar3 == (int *)0x0) goto LAB_10003694;
    piVar2 = (int *)piVar3[3];
  } while (param_1 != (int *)piVar3[3]);
  piVar3[3] = param_1[3];
LAB_10003694:
  param_1[3] = 0;
  return;
}



/* ==== thunk_FUN_100023e0 @ 10001596 ==== 
 * signature: undefined __stdcall thunk_FUN_100023e0(int param_1)
 * body: 10001596-1000159a
 * thunk to: FUN_100023e0
 */

void thunk_FUN_100023e0(int param_1)

{
  FUN_100023e0(param_1);
  return;
}



/* ==== thunk_FUN_10009ba0 @ 1000159b ==== 
 * signature: undefined * __stdcall thunk_FUN_10009ba0(void)
 * body: 1000159b-1000159f
 * thunk to: FUN_10009ba0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * thunk_FUN_10009ba0(void)

{
  if (DAT_1001acb8 == '\0') {
    DAT_1001acb8 = '\x01';
    _DAT_1001cd68 = thunk_FUN_10009aa0;
    _DAT_1001cd6c = thunk_FUN_10009ac0;
    _DAT_1001cd70 = thunk_FUN_10009ae0;
    _DAT_1001cd74 = thunk_FUN_1000b620;
    _DAT_1001cd78 = thunk_FUN_1000b7c0;
  }
  return &DAT_1001cd68;
}



/* ==== thunk_FUN_100041e0 @ 100015a0 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100041e0(void)
 * body: 100015a0-100015a4
 * thunk to: FUN_100041e0
 */

undefined4 thunk_FUN_100041e0(void)

{
  return 0x80004001;
}



/* ==== thunk_FUN_10004380 @ 100015a5 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10004380(void)
 * body: 100015a5-100015a9
 * thunk to: FUN_10004380
 */

undefined4 thunk_FUN_10004380(void)

{
  return 0;
}



/* ==== thunk_FUN_100056c0 @ 100015aa ==== 
 * signature: int __stdcall thunk_FUN_100056c0(int param_1, void * param_2, uint param_3, uint * param_4)
 * body: 100015aa-100015ae
 * thunk to: FUN_100056c0
 */

int thunk_FUN_100056c0(int param_1,void *param_2,uint param_3,uint *param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  size_t sStack_14;
  uint uStack_10;
  uint uStack_c;
  uint uStack_8;
  size_t sStack_4;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar6 = 0;
  piVar5 = (int *)0x0;
  uStack_10 = 0;
  if (param_4 == (uint *)0x0) {
    return -0x7ffbffae;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
  if ((*(char *)(iVar1 + 0x68) == '\0') || (*(char *)(iVar1 + 0x78) != '\0')) {
    iVar3 = -0x7ffbffb0;
  }
  else {
    iVar3 = *(int *)(iVar1 + 0x6c);
    if (iVar3 == 0) {
      piVar2 = *(int **)(iVar1 + 0x54);
      if (piVar2 == (int *)0x0) {
        piVar2 = *(int **)(iVar1 + 0x28);
        if (piVar2 != (int *)0x0) {
          FUN_100050f0(*(int *)(iVar1 + 0x70),param_3,*(int *)(iVar1 + 0x2c) + piVar2[5],
                       *piVar2 - piVar2[5],&uStack_c,(int *)&sStack_14);
          uStack_10 = uStack_10 + uStack_c;
          if (sStack_14 != 0) {
            FID_conflict__memcpy
                      ((void *)(piVar2[1] + piVar2[5]),(void *)(uStack_c + (int)param_2),sStack_14);
            uStack_10 = uStack_10 + sStack_14;
            piVar2[5] = piVar2[5] + sStack_14;
          }
          if ((uint)(*(int *)(iVar1 + 0x2c) + *piVar2) <= *(int *)(iVar1 + 0x70) + uStack_10) {
            piVar2[4] = 0;
            *(undefined4 *)(iVar1 + 0x28) = 0;
            piVar5 = piVar2;
          }
        }
        iVar3 = iVar6;
        if (*(int *)(iVar1 + 0x28) == 0) {
          uVar4 = *(int *)(iVar1 + 0x70) + uStack_10;
          if (*(uint *)(iVar1 + 0x20) < uVar4) {
            sStack_14 = *(int *)(iVar1 + 0x5c) - *(int *)(iVar1 + 100);
            if (param_3 < sStack_14) {
              sStack_14 = param_3;
            }
            if (sStack_14 != 0) {
              uStack_10 = sStack_14;
              FUN_10005090(*(uint *)(iVar1 + 0x5c),*(int *)(iVar1 + 0x60),*(int *)(iVar1 + 100),
                           (int *)0x0,(uint *)0x0,&uStack_8);
              FUN_10005090(*(uint *)(iVar1 + 0x5c),uStack_8,sStack_14,(int *)&sStack_14,&sStack_4,
                           (uint *)0x0);
              if (sStack_14 != 0) {
                FID_conflict__memcpy((void *)(*(int *)(iVar1 + 0x58) + uStack_8),param_2,sStack_14);
              }
              if (sStack_4 != 0) {
                FID_conflict__memcpy
                          (*(void **)(iVar1 + 0x58),(void *)(sStack_14 + (int)param_2),sStack_4);
              }
              *(int *)(iVar1 + 100) = *(int *)(iVar1 + 100) + uStack_10;
            }
          }
          else {
            FUN_100050f0(uVar4,param_3 - uStack_10,*(uint *)(iVar1 + 0x20),*(int *)(iVar1 + 0x5c),
                         &uStack_c,(int *)&sStack_14);
            if (sStack_14 != 0) {
              *(undefined4 *)(iVar1 + 0x60) = 0;
              *(size_t *)(iVar1 + 100) = sStack_14;
              FID_conflict__memcpy
                        (*(void **)(iVar1 + 0x58),(void *)(uStack_10 + (int)param_2),sStack_14);
            }
            uStack_10 = uStack_10 + sStack_14 + uStack_c;
          }
        }
      }
      else {
        iVar3 = (**(code **)(*piVar2 + 0x24))(piVar2,*(undefined4 *)(iVar1 + 0x70));
        if ((iVar3 != 0) ||
           ((iVar3 = (**(code **)(**(int **)(iVar1 + 0x54) + 0x1c))
                               (*(int **)(iVar1 + 0x54),param_2,param_3,&uStack_10), iVar3 != 0 &&
            (uStack_10 == 0)))) goto LAB_100059ad;
        piVar2 = *(int **)(iVar1 + 0x28);
        if ((piVar2 != (int *)0x0) &&
           ((*(char *)(iVar1 + 0x30) == '\0' && (*(uint *)(iVar1 + 0x2c) <= *(uint *)(iVar1 + 0x70))
            ))) {
          FUN_100050f0(*(uint *)(iVar1 + 0x70),uStack_10,piVar2[5] + *(int *)(iVar1 + 0x2c),
                       *piVar2 - piVar2[5],&uStack_c,(int *)&sStack_14);
          if (sStack_14 != 0) {
            FID_conflict__memcpy
                      ((void *)(piVar2[1] + piVar2[5]),(void *)(uStack_c + (int)param_2),sStack_14);
            piVar2[5] = piVar2[5] + sStack_14;
          }
          if ((uint)(*(int *)(iVar1 + 0x2c) + *piVar2) <= *(int *)(iVar1 + 0x70) + uStack_10) {
            piVar2[4] = 0;
            *(undefined4 *)(iVar1 + 0x28) = 0;
            piVar5 = piVar2;
          }
        }
      }
      *(int *)(iVar1 + 0x70) = *(int *)(iVar1 + 0x70) + uStack_10;
    }
  }
LAB_100059ad:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
  *param_4 = uStack_10;
  if ((piVar5 != (int *)0x0) && ((*(byte *)(piVar5 + 2) & 1) != 0)) {
    (*(code *)piVar5[3])(piVar5,piVar5[7]);
  }
  return iVar3;
}



/* ==== thunk_FUN_10004250 @ 100015af ==== 
 * signature: undefined4 __stdcall thunk_FUN_10004250(void)
 * body: 100015af-100015b3
 * thunk to: FUN_10004250
 */

undefined4 thunk_FUN_10004250(void)

{
  return 0x80004001;
}



/* ==== thunk_FUN_10005680 @ 100015b4 ==== 
 * signature: undefined __stdcall thunk_FUN_10005680(int param_1)
 * body: 100015b4-100015b8
 * thunk to: FUN_10005680
 */

void thunk_FUN_10005680(int param_1)

{
  thunk_FUN_10005bb0(param_1,0);
  return;
}



/* ==== thunk_FUN_10007ee0 @ 100015b9 ==== 
 * signature: char * __stdcall thunk_FUN_10007ee0(int param_1, char * param_2)
 * body: 100015b9-100015bd
 * thunk to: FUN_10007ee0
 */

char * thunk_FUN_10007ee0(int param_1,char *param_2)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  undefined1 auStack_1f4 [500];
  
  pcVar3 = (char *)0x0;
  piVar1 = *(int **)(param_1 + 0xc);
  iVar2 = __strcmpi(param_2,s_MIOKey_FileLength_1001aa90);
  if (iVar2 == 0) {
    pcVar3 = s_MIOKey_FileLength_1001aa90;
  }
  else {
    iVar2 = __strcmpi(param_2,s_MIOKey_FileType_1001aafc);
    if (iVar2 == 0) {
      pcVar3 = s_MIOKey_FileType_1001aafc;
    }
    else {
      iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,param_2,auStack_1f4,500);
      if (iVar2 != 0) {
        pcVar3 = FUN_10007ca0(param_1,param_2);
      }
    }
  }
  return pcVar3;
}



/* ==== thunk_FUN_10005b00 @ 100015be ==== 
 * signature: undefined4 __stdcall thunk_FUN_10005b00(int param_1)
 * body: 100015be-100015c2
 * thunk to: FUN_10005b00
 */

undefined4 thunk_FUN_10005b00(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(char *)(iVar1 + 0x68) == '\0') {
    return 0x80040050;
  }
  uVar3 = 0;
  if (*(int *)(iVar1 + 0x54) != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
    piVar2 = *(int **)(iVar1 + 0x54);
    if (piVar2 != (int *)0x0) {
      uVar3 = (**(code **)(*piVar2 + 0x2c))(piVar2);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
  }
  return uVar3;
}



/* ==== thunk_FUN_10008dd0 @ 100015c3 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10008dd0(int param_1, undefined4 param_2, int param_3)
 * body: 100015c3-100015c7
 * thunk to: FUN_10008dd0
 */

undefined4 thunk_FUN_10008dd0(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10008dd0(param_1,param_2,param_3);
  return uVar1;
}



/* ==== thunk_FUN_100087e0 @ 100015c8 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100087e0(int param_1, char * param_2)
 * body: 100015c8-100015cc
 * thunk to: FUN_100087e0
 */

undefined4 thunk_FUN_100087e0(int param_1,char *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100087e0(param_1,param_2);
  return uVar1;
}



/* ==== thunk_FUN_10002750 @ 100015cd ==== 
 * signature: undefined4 __stdcall thunk_FUN_10002750(int param_1)
 * body: 100015cd-100015d1
 * thunk to: FUN_10002750
 */

undefined4 thunk_FUN_10002750(int param_1)

{
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0x1f4000;
  return 0;
}



/* ==== DllGetClassObject @ 100015d2 ==== 
 * signature: undefined4 __stdcall DllGetClassObject(void)
 * body: 100015d2-100015d6
 * thunk to: FUN_1000bde0
 */

undefined4 DllGetClassObject(void)

{
                    /* 0x15d2  4  DllGetClassObject */
  return 0x80040005;
}



/* ==== thunk_FUN_1000ac60 @ 100015d7 ==== 
 * signature: int __stdcall thunk_FUN_1000ac60(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 100015d7-100015db
 * thunk to: FUN_1000ac60
 */

int thunk_FUN_1000ac60(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  piVar1 = *(int **)(iVar2 + 0x2c);
  if (piVar1 == (int *)0x0) {
    iVar2 = (-(uint)(*(int *)(iVar2 + 0x3c) == 2) & 0xfffffffb) + 0x80040055;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x1c))(piVar1,param_2,param_3,param_4);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  return iVar2;
}



/* ==== thunk_FUN_10007470 @ 100015dc ==== 
 * signature: int __stdcall thunk_FUN_10007470(int param_1, undefined4 param_2)
 * body: 100015dc-100015e0
 * thunk to: FUN_10007470
 */

int thunk_FUN_10007470(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_10007470(param_1,param_2);
  return iVar1;
}



/* ==== FUN_100015e1 @ 100015e1 ==== 
 * signature: undefined4 __stdcall FUN_100015e1(int * param_1)
 * body: 100015e1-100015e5
 */

undefined4 FUN_100015e1(int *param_1)

{
  if ((param_1 != (int *)0x0) && (*param_1 != 0x50ff8001)) {
    return 0;
  }
  return 1;
}



/* ==== thunk_FUN_100079a0 @ 100015e6 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100079a0(void)
 * body: 100015e6-100015ea
 * thunk to: FUN_100079a0
 */

undefined4 thunk_FUN_100079a0(void)

{
  return 0x8004002c;
}



/* ==== thunk_FUN_10006690 @ 100015eb ==== 
 * signature: undefined * __stdcall thunk_FUN_10006690(void)
 * body: 100015eb-100015ef
 * thunk to: FUN_10006690
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * thunk_FUN_10006690(void)

{
  if (DAT_1001aae4 == '\0') {
    DAT_1001aae4 = '\x01';
    _DAT_1001cbd0 = thunk_FUN_10006590;
    _DAT_1001cbd4 = thunk_FUN_100065b0;
    _DAT_1001cbd8 = thunk_FUN_100065d0;
    _DAT_1001cbdc = thunk_FUN_10008d10;
    _DAT_1001cbe0 = thunk_FUN_10008dd0;
    _DAT_1001cbe4 = thunk_FUN_10008ec0;
    _DAT_1001cbe8 = thunk_FUN_10008fd0;
  }
  return &DAT_1001cbd0;
}



/* ==== thunk_FUN_10007150 @ 100015f0 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10007150(int param_1, undefined4 param_2)
 * body: 100015f0-100015f4
 * thunk to: FUN_10007150
 */

undefined4 thunk_FUN_10007150(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10007150(param_1,param_2);
  return uVar1;
}



/* ==== thunk_FUN_1000af20 @ 100015f5 ==== 
 * signature: int __stdcall thunk_FUN_1000af20(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 100015f5-100015f9
 * thunk to: FUN_1000af20
 */

int thunk_FUN_1000af20(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = FUN_1000af20(param_1,param_2,param_3);
  return iVar1;
}



/* ==== thunk_FUN_10006060 @ 100015fa ==== 
 * signature: undefined __stdcall thunk_FUN_10006060(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100015fa-100015fe
 * thunk to: FUN_10006060
 */

void thunk_FUN_10006060(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_10006060(param_1,param_2,param_3);
  return;
}



/* ==== thunk_FUN_1000b4c0 @ 100015ff ==== 
 * signature: undefined __stdcall thunk_FUN_1000b4c0(void)
 * body: 100015ff-10001603
 * thunk to: FUN_1000b4c0
 */

void thunk_FUN_1000b4c0(void)

{
  return;
}



/* ==== thunk_FUN_10005230 @ 10001604 ==== 
 * signature: int __stdcall thunk_FUN_10005230(int param_1)
 * body: 10001604-10001608
 * thunk to: FUN_10005230
 */

int thunk_FUN_10005230(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10005230(param_1);
  return iVar1;
}



/* ==== thunk_FUN_100041b0 @ 10001609 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100041b0(void)
 * body: 10001609-1000160d
 * thunk to: FUN_100041b0
 */

undefined4 thunk_FUN_100041b0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100041b0();
  return uVar1;
}



/* ==== thunk_FUN_100043e0 @ 1000160e ==== 
 * signature: int __stdcall thunk_FUN_100043e0(int param_1)
 * body: 1000160e-10001612
 * thunk to: FUN_100043e0
 */

int thunk_FUN_100043e0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_100043e0(param_1);
  return iVar1;
}



/* ==== thunk_FUN_100097f0 @ 10001613 ==== 
 * signature: undefined __stdcall thunk_FUN_100097f0(int param_1)
 * body: 10001613-10001617
 * thunk to: FUN_100097f0
 */

void thunk_FUN_100097f0(int param_1)

{
  FUN_100097f0(param_1);
  return;
}



/* ==== thunk_FUN_100067a0 @ 10001618 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100067a0(int * param_1, undefined4 * param_2)
 * body: 10001618-1000161c
 * thunk to: FUN_100067a0
 */

undefined4 thunk_FUN_100067a0(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100067a0(param_1,param_2);
  return uVar1;
}



/* ==== thunk_FUN_10007030 @ 1000161d ==== 
 * signature: undefined4 __stdcall thunk_FUN_10007030(int param_1, char * param_2, size_t param_3, uint * param_4)
 * body: 1000161d-10001621
 * thunk to: FUN_10007030
 */

undefined4 thunk_FUN_10007030(int param_1,char *param_2,size_t param_3,uint *param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10007030(param_1,param_2,param_3,param_4);
  return uVar1;
}



/* ==== thunk_FUN_10007180 @ 10001622 ==== 
 * signature: int __stdcall thunk_FUN_10007180(int * param_1, uint * param_2)
 * body: 10001622-10001626
 * thunk to: FUN_10007180
 */

int thunk_FUN_10007180(int *param_1,uint *param_2)

{
  int iVar1;
  
  iVar1 = FUN_10007180(param_1,param_2);
  return iVar1;
}



/* ==== thunk_FUN_100042b0 @ 10001627 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100042b0(void)
 * body: 10001627-1000162b
 * thunk to: FUN_100042b0
 */

undefined4 thunk_FUN_100042b0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100042b0();
  return uVar1;
}



/* ==== FUN_10001c60 @ 10001c60 ==== 
 * signature: undefined __stdcall FUN_10001c60(char * param_1)
 * body: 10001c60-10001c7a
 */

void FUN_10001c60(char *param_1)

{
  if (*param_1 == '\0') {
    InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 4));
    *param_1 = '\x01';
  }
  return;
}



/* ==== FUN_10001c90 @ 10001c90 ==== 
 * signature: undefined4 __stdcall FUN_10001c90(int * param_1, int * param_2, int param_3, undefined1 * param_4, undefined4 * param_5, undefined4 * param_6, undefined4 * param_7)
 * body: 10001c90-10001d1c
 */

undefined4
FUN_10001c90(int *param_1,int *param_2,int param_3,undefined1 *param_4,undefined4 *param_5,
            undefined4 *param_6,undefined4 *param_7)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 *unaff_EBX;
  int *unaff_retaddr;
  
  *param_4 = 0;
  *param_5 = 0;
  *param_6 = 0;
  *param_7 = 0;
  iVar1 = (**(code **)(*param_1 + 0xc))(param_1,param_3 + 7);
  if (iVar1 == 0) {
    return 0x80040002;
  }
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x20))(param_1,iVar1);
  *puVar2 = 2;
  DAT_1001aa30 = param_1;
  (**(code **)(*param_1 + 4))(param_1);
  *unaff_EBX = 1;
  *unaff_retaddr = iVar1;
  *param_1 = (int)(puVar2 + 1);
  *param_2 = param_3;
  return 0;
}



/* ==== FUN_10001d40 @ 10001d40 ==== 
 * signature: undefined4 __stdcall FUN_10001d40(undefined4 param_1)
 * body: 10001d40-10001d61
 */

undefined4 FUN_10001d40(undefined4 param_1)

{
  (**(code **)(*DAT_1001aa30 + 0x14))(DAT_1001aa30,param_1);
  (**(code **)(*DAT_1001aa30 + 8))(DAT_1001aa30);
  return 0;
}



/* ==== FUN_10001d70 @ 10001d70 ==== 
 * signature: undefined4 __stdcall FUN_10001d70(undefined4 * param_1)
 * body: 10001d70-10001da2
 */

undefined4 FUN_10001d70(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int *unaff_ESI;
  undefined4 *unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*DAT_1001aa30 + 0x20))(DAT_1001aa30,param_1);
  if (*piVar1 != 0) {
    *unaff_retaddr = 0;
    *param_1 = 0;
    return 0x800412e2;
  }
  *piVar1 = 1;
  *unaff_retaddr = piVar1 + 1;
  iVar2 = (**(code **)(*DAT_1001aa30 + 0x18))(DAT_1001aa30,param_1);
  *unaff_ESI = iVar2 + -7;
  return 0;
}



/* ==== FUN_10001da3 @ 10001da3 ==== 
 * signature: undefined FUN_10001da3(void)
 * body: 10001da3-10001dcd
 */

undefined4 FUN_10001da3(undefined4 param_1,int *param_2,undefined4 *param_3)

{
  undefined4 *in_EAX;
  int iVar1;
  
  *in_EAX = 1;
  *param_3 = in_EAX + 1;
  iVar1 = (**(code **)(*DAT_1001aa30 + 0x18))(DAT_1001aa30);
  *param_2 = iVar1 + -7;
  return 0;
}



/* ==== FUN_10001dce @ 10001dce ==== 
 * signature: undefined FUN_10001dce(void)
 * body: 10001dce-10001dce
 */

void FUN_10001dce(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001dcf @ 10001dcf ==== 
 * signature: undefined FUN_10001dcf(void)
 * body: 10001dcf-10001dcf
 */

void FUN_10001dcf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001dd0 @ 10001dd0 ==== 
 * signature: undefined FUN_10001dd0(void)
 * body: 10001dd0-10001dd0
 */

void FUN_10001dd0(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001dd1 @ 10001dd1 ==== 
 * signature: undefined FUN_10001dd1(void)
 * body: 10001dd1-10001dd1
 */

void FUN_10001dd1(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001dd2 @ 10001dd2 ==== 
 * signature: undefined FUN_10001dd2(void)
 * body: 10001dd2-10001dd2
 */

void FUN_10001dd2(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001dd3 @ 10001dd3 ==== 
 * signature: undefined FUN_10001dd3(void)
 * body: 10001dd3-10001dd3
 */

void FUN_10001dd3(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001dd4 @ 10001dd4 ==== 
 * signature: undefined FUN_10001dd4(void)
 * body: 10001dd4-10001dd4
 */

void FUN_10001dd4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001dd5 @ 10001dd5 ==== 
 * signature: undefined FUN_10001dd5(void)
 * body: 10001dd5-10001dd5
 */

void FUN_10001dd5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001dd6 @ 10001dd6 ==== 
 * signature: undefined FUN_10001dd6(void)
 * body: 10001dd6-10001dd6
 */

void FUN_10001dd6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001dd7 @ 10001dd7 ==== 
 * signature: undefined FUN_10001dd7(void)
 * body: 10001dd7-10001dd7
 */

void FUN_10001dd7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001dd8 @ 10001dd8 ==== 
 * signature: undefined FUN_10001dd8(void)
 * body: 10001dd8-10001dd8
 */

void FUN_10001dd8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001dd9 @ 10001dd9 ==== 
 * signature: undefined FUN_10001dd9(void)
 * body: 10001dd9-10001dd9
 */

void FUN_10001dd9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001dda @ 10001dda ==== 
 * signature: undefined FUN_10001dda(void)
 * body: 10001dda-10001dda
 */

void FUN_10001dda(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001ddb @ 10001ddb ==== 
 * signature: undefined FUN_10001ddb(void)
 * body: 10001ddb-10001ddb
 */

void FUN_10001ddb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001ddc @ 10001ddc ==== 
 * signature: undefined FUN_10001ddc(void)
 * body: 10001ddc-10001ddc
 */

void FUN_10001ddc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001ddd @ 10001ddd ==== 
 * signature: undefined FUN_10001ddd(void)
 * body: 10001ddd-10001ddd
 */

void FUN_10001ddd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001dde @ 10001dde ==== 
 * signature: undefined FUN_10001dde(void)
 * body: 10001dde-10001dde
 */

void FUN_10001dde(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001ddf @ 10001ddf ==== 
 * signature: undefined FUN_10001ddf(void)
 * body: 10001ddf-10001ddf
 */

void FUN_10001ddf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001de0 @ 10001de0 ==== 
 * signature: undefined FUN_10001de0(void)
 * body: 10001de0-10001de0
 */

void FUN_10001de0(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001de1 @ 10001de1 ==== 
 * signature: undefined FUN_10001de1(void)
 * body: 10001de1-10001de1
 */

void FUN_10001de1(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001de2 @ 10001de2 ==== 
 * signature: undefined FUN_10001de2(void)
 * body: 10001de2-10001de2
 */

void FUN_10001de2(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001de3 @ 10001de3 ==== 
 * signature: undefined FUN_10001de3(void)
 * body: 10001de3-10001de3
 */

void FUN_10001de3(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001de4 @ 10001de4 ==== 
 * signature: undefined FUN_10001de4(void)
 * body: 10001de4-10001de4
 */

void FUN_10001de4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001de5 @ 10001de5 ==== 
 * signature: undefined FUN_10001de5(void)
 * body: 10001de5-10001de5
 */

void FUN_10001de5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001de6 @ 10001de6 ==== 
 * signature: undefined FUN_10001de6(void)
 * body: 10001de6-10001de6
 */

void FUN_10001de6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001de7 @ 10001de7 ==== 
 * signature: undefined FUN_10001de7(void)
 * body: 10001de7-10001de7
 */

void FUN_10001de7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001de8 @ 10001de8 ==== 
 * signature: undefined FUN_10001de8(void)
 * body: 10001de8-10001de8
 */

void FUN_10001de8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001de9 @ 10001de9 ==== 
 * signature: undefined FUN_10001de9(void)
 * body: 10001de9-10001de9
 */

void FUN_10001de9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001dea @ 10001dea ==== 
 * signature: undefined FUN_10001dea(void)
 * body: 10001dea-10001dea
 */

void FUN_10001dea(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001deb @ 10001deb ==== 
 * signature: undefined FUN_10001deb(void)
 * body: 10001deb-10001deb
 */

void FUN_10001deb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001dec @ 10001dec ==== 
 * signature: undefined FUN_10001dec(void)
 * body: 10001dec-10001dec
 */

void FUN_10001dec(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001ded @ 10001ded ==== 
 * signature: undefined FUN_10001ded(void)
 * body: 10001ded-10001ded
 */

void FUN_10001ded(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001dee @ 10001dee ==== 
 * signature: undefined FUN_10001dee(void)
 * body: 10001dee-10001dee
 */

void FUN_10001dee(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001def @ 10001def ==== 
 * signature: undefined FUN_10001def(void)
 * body: 10001def-10001def
 */

void FUN_10001def(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001df0 @ 10001df0 ==== 
 * signature: undefined FUN_10001df0(void)
 * body: 10001df0-10001e4d
 */

undefined4 FUN_10001df0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int *unaff_ESI;
  undefined4 *unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*DAT_1001aa30 + 0x20))(DAT_1001aa30,param_1);
  if (*piVar1 != 0) {
    *unaff_retaddr = 0;
    *param_1 = 0;
    return 0x800412e2;
  }
  *piVar1 = 2;
  *unaff_retaddr = piVar1 + 1;
  iVar2 = (**(code **)(*DAT_1001aa30 + 0x18))(DAT_1001aa30,param_1);
  *unaff_ESI = iVar2 + -7;
  return 0;
}



/* ==== FUN_10001e4e @ 10001e4e ==== 
 * signature: undefined FUN_10001e4e(void)
 * body: 10001e4e-10001e4e
 */

void FUN_10001e4e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001e4f @ 10001e4f ==== 
 * signature: undefined FUN_10001e4f(void)
 * body: 10001e4f-10001e4f
 */

void FUN_10001e4f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001e50 @ 10001e50 ==== 
 * signature: undefined FUN_10001e50(void)
 * body: 10001e50-10001e50
 */

void FUN_10001e50(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001e51 @ 10001e51 ==== 
 * signature: undefined FUN_10001e51(void)
 * body: 10001e51-10001e51
 */

void FUN_10001e51(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001e52 @ 10001e52 ==== 
 * signature: undefined FUN_10001e52(void)
 * body: 10001e52-10001e52
 */

void FUN_10001e52(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001e53 @ 10001e53 ==== 
 * signature: undefined FUN_10001e53(void)
 * body: 10001e53-10001e53
 */

void FUN_10001e53(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001e54 @ 10001e54 ==== 
 * signature: undefined FUN_10001e54(void)
 * body: 10001e54-10001e54
 */

void FUN_10001e54(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001e55 @ 10001e55 ==== 
 * signature: undefined FUN_10001e55(void)
 * body: 10001e55-10001e55
 */

void FUN_10001e55(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001e56 @ 10001e56 ==== 
 * signature: undefined FUN_10001e56(void)
 * body: 10001e56-10001e56
 */

void FUN_10001e56(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001e57 @ 10001e57 ==== 
 * signature: undefined FUN_10001e57(void)
 * body: 10001e57-10001e57
 */

void FUN_10001e57(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001e58 @ 10001e58 ==== 
 * signature: undefined FUN_10001e58(void)
 * body: 10001e58-10001e58
 */

void FUN_10001e58(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001e59 @ 10001e59 ==== 
 * signature: undefined FUN_10001e59(void)
 * body: 10001e59-10001e59
 */

void FUN_10001e59(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001e5a @ 10001e5a ==== 
 * signature: undefined FUN_10001e5a(void)
 * body: 10001e5a-10001e5a
 */

void FUN_10001e5a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001e5b @ 10001e5b ==== 
 * signature: undefined FUN_10001e5b(void)
 * body: 10001e5b-10001e5b
 */

void FUN_10001e5b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001e5c @ 10001e5c ==== 
 * signature: undefined FUN_10001e5c(void)
 * body: 10001e5c-10001e5c
 */

void FUN_10001e5c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001e5d @ 10001e5d ==== 
 * signature: undefined FUN_10001e5d(void)
 * body: 10001e5d-10001e5d
 */

void FUN_10001e5d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001e5e @ 10001e5e ==== 
 * signature: undefined FUN_10001e5e(void)
 * body: 10001e5e-10001e5e
 */

void FUN_10001e5e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001e5f @ 10001e5f ==== 
 * signature: undefined FUN_10001e5f(void)
 * body: 10001e5f-10001e5f
 */

void FUN_10001e5f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001e60 @ 10001e60 ==== 
 * signature: undefined FUN_10001e60(void)
 * body: 10001e60-10001e60
 */

void FUN_10001e60(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001e61 @ 10001e61 ==== 
 * signature: undefined FUN_10001e61(void)
 * body: 10001e61-10001e61
 */

void FUN_10001e61(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001e62 @ 10001e62 ==== 
 * signature: undefined FUN_10001e62(void)
 * body: 10001e62-10001e62
 */

void FUN_10001e62(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001e63 @ 10001e63 ==== 
 * signature: undefined FUN_10001e63(void)
 * body: 10001e63-10001e63
 */

void FUN_10001e63(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001e64 @ 10001e64 ==== 
 * signature: undefined FUN_10001e64(void)
 * body: 10001e64-10001e64
 */

void FUN_10001e64(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001e65 @ 10001e65 ==== 
 * signature: undefined FUN_10001e65(void)
 * body: 10001e65-10001e65
 */

void FUN_10001e65(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001e66 @ 10001e66 ==== 
 * signature: undefined FUN_10001e66(void)
 * body: 10001e66-10001e66
 */

void FUN_10001e66(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001e67 @ 10001e67 ==== 
 * signature: undefined FUN_10001e67(void)
 * body: 10001e67-10001e67
 */

void FUN_10001e67(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001e68 @ 10001e68 ==== 
 * signature: undefined FUN_10001e68(void)
 * body: 10001e68-10001e68
 */

void FUN_10001e68(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001e69 @ 10001e69 ==== 
 * signature: undefined FUN_10001e69(void)
 * body: 10001e69-10001e69
 */

void FUN_10001e69(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001e6a @ 10001e6a ==== 
 * signature: undefined FUN_10001e6a(void)
 * body: 10001e6a-10001e6a
 */

void FUN_10001e6a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001e6b @ 10001e6b ==== 
 * signature: undefined FUN_10001e6b(void)
 * body: 10001e6b-10001e6b
 */

void FUN_10001e6b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001e6c @ 10001e6c ==== 
 * signature: undefined FUN_10001e6c(void)
 * body: 10001e6c-10001e6c
 */

void FUN_10001e6c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001e6d @ 10001e6d ==== 
 * signature: undefined FUN_10001e6d(void)
 * body: 10001e6d-10001e6d
 */

void FUN_10001e6d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001e6e @ 10001e6e ==== 
 * signature: undefined FUN_10001e6e(void)
 * body: 10001e6e-10001e6e
 */

void FUN_10001e6e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001e6f @ 10001e6f ==== 
 * signature: undefined FUN_10001e6f(void)
 * body: 10001e6f-10001e6f
 */

void FUN_10001e6f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001e70 @ 10001e70 ==== 
 * signature: undefined4 __stdcall FUN_10001e70(undefined4 param_1)
 * body: 10001e70-10001e99
 */

undefined4 FUN_10001e70(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(code **)(*DAT_1001aa30 + 0x20))(DAT_1001aa30,param_1);
  *puVar1 = 0;
  (**(code **)(*DAT_1001aa30 + 0x24))(DAT_1001aa30,param_1);
  return 0;
}



/* ==== FUN_10001eb0 @ 10001eb0 ==== 
 * signature: undefined4 __stdcall FUN_10001eb0(undefined4 param_1)
 * body: 10001eb0-10001f2a
 */

undefined4 FUN_10001eb0(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int unaff_EDI;
  undefined4 uVar3;
  
  piVar1 = (int *)(**(code **)(*DAT_1001aa30 + 0x20))(DAT_1001aa30,param_1);
  uVar3 = 0;
  if (*piVar1 != 2) {
    if (*piVar1 == 0) {
      (**(code **)(*DAT_1001aa30 + 0x24))(DAT_1001aa30,param_1);
    }
    return 0x800412e2;
  }
  piVar1 = DAT_1001aa30;
  (**(code **)(*DAT_1001aa30 + 0x24))(DAT_1001aa30,param_1);
  iVar2 = (**(code **)(*DAT_1001aa30 + 0x1c))(DAT_1001aa30,param_1,unaff_EDI + 7);
  if (iVar2 == 0) {
    uVar3 = 0x80040002;
  }
  iVar2 = (**(code **)(*DAT_1001aa30 + 0x20))(DAT_1001aa30,param_1);
  *piVar1 = iVar2 + 4;
  return uVar3;
}



/* ==== FUN_10001f2b @ 10001f2b ==== 
 * signature: undefined FUN_10001f2b(void)
 * body: 10001f2b-10001f2b
 */

void FUN_10001f2b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001f2c @ 10001f2c ==== 
 * signature: undefined FUN_10001f2c(void)
 * body: 10001f2c-10001f2c
 */

void FUN_10001f2c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001f2d @ 10001f2d ==== 
 * signature: undefined FUN_10001f2d(void)
 * body: 10001f2d-10001f2d
 */

void FUN_10001f2d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001f2e @ 10001f2e ==== 
 * signature: undefined FUN_10001f2e(void)
 * body: 10001f2e-10001f2e
 */

void FUN_10001f2e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001f2f @ 10001f2f ==== 
 * signature: undefined FUN_10001f2f(void)
 * body: 10001f2f-10001f2f
 */

void FUN_10001f2f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001f30 @ 10001f30 ==== 
 * signature: undefined FUN_10001f30(void)
 * body: 10001f30-10001f30
 */

void FUN_10001f30(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001f31 @ 10001f31 ==== 
 * signature: undefined FUN_10001f31(void)
 * body: 10001f31-10001f31
 */

void FUN_10001f31(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001f32 @ 10001f32 ==== 
 * signature: undefined FUN_10001f32(void)
 * body: 10001f32-10001f32
 */

void FUN_10001f32(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001f33 @ 10001f33 ==== 
 * signature: undefined FUN_10001f33(void)
 * body: 10001f33-10001f33
 */

void FUN_10001f33(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001f34 @ 10001f34 ==== 
 * signature: undefined FUN_10001f34(void)
 * body: 10001f34-10001f34
 */

void FUN_10001f34(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001f35 @ 10001f35 ==== 
 * signature: undefined FUN_10001f35(void)
 * body: 10001f35-10001f35
 */

void FUN_10001f35(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001f36 @ 10001f36 ==== 
 * signature: undefined FUN_10001f36(void)
 * body: 10001f36-10001f36
 */

void FUN_10001f36(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001f37 @ 10001f37 ==== 
 * signature: undefined FUN_10001f37(void)
 * body: 10001f37-10001f37
 */

void FUN_10001f37(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001f38 @ 10001f38 ==== 
 * signature: undefined FUN_10001f38(void)
 * body: 10001f38-10001f38
 */

void FUN_10001f38(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001f39 @ 10001f39 ==== 
 * signature: undefined FUN_10001f39(void)
 * body: 10001f39-10001f39
 */

void FUN_10001f39(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001f3a @ 10001f3a ==== 
 * signature: undefined FUN_10001f3a(void)
 * body: 10001f3a-10001f3a
 */

void FUN_10001f3a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001f3b @ 10001f3b ==== 
 * signature: undefined FUN_10001f3b(void)
 * body: 10001f3b-10001f3b
 */

void FUN_10001f3b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001f3c @ 10001f3c ==== 
 * signature: undefined FUN_10001f3c(void)
 * body: 10001f3c-10001f3c
 */

void FUN_10001f3c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001f3d @ 10001f3d ==== 
 * signature: undefined FUN_10001f3d(void)
 * body: 10001f3d-10001f3d
 */

void FUN_10001f3d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001f3e @ 10001f3e ==== 
 * signature: undefined FUN_10001f3e(void)
 * body: 10001f3e-10001f3e
 */

void FUN_10001f3e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001f3f @ 10001f3f ==== 
 * signature: undefined FUN_10001f3f(void)
 * body: 10001f3f-10001f3f
 */

void FUN_10001f3f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001f40 @ 10001f40 ==== 
 * signature: undefined FUN_10001f40(void)
 * body: 10001f40-10001f40
 */

void FUN_10001f40(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001f41 @ 10001f41 ==== 
 * signature: undefined FUN_10001f41(void)
 * body: 10001f41-10001f41
 */

void FUN_10001f41(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001f42 @ 10001f42 ==== 
 * signature: undefined FUN_10001f42(void)
 * body: 10001f42-10001f42
 */

void FUN_10001f42(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001f43 @ 10001f43 ==== 
 * signature: undefined FUN_10001f43(void)
 * body: 10001f43-10001f43
 */

void FUN_10001f43(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001f44 @ 10001f44 ==== 
 * signature: undefined FUN_10001f44(void)
 * body: 10001f44-10001f44
 */

void FUN_10001f44(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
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



/* ==== FUN_10001f50 @ 10001f50 ==== 
 * signature: undefined __stdcall FUN_10001f50(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001f50-10001f68
 */

void FUN_10001f50(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10001f70 @ 10001f70 ==== 
 * signature: undefined __stdcall FUN_10001f70(int param_1)
 * body: 10001f70-10001f88
 */

void FUN_10001f70(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10001f90 @ 10001f90 ==== 
 * signature: int __stdcall FUN_10001f90(int param_1)
 * body: 10001f90-10001fcc
 */

int FUN_10001f90(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    thunk_FUN_100020d0();
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_1001ad48 = DAT_1001ad48 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10001fe0 @ 10001fe0 ==== 
 * signature: undefined4 __stdcall FUN_10001fe0(int * param_1, undefined4 * param_2)
 * body: 10001fe0-10002033
 */

/* WARNING: Removing unreachable block (ram,0x10002012) */

undefined4 FUN_10001fe0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  thunk_FUN_10002050();
  puVar1 = thunk_FUN_1000bd60(param_1,0xc,(undefined4 *)thunk_FUN_100020c0);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



/* ==== FUN_10002050 @ 10002050 ==== 
 * signature: undefined * __stdcall FUN_10002050(void)
 * body: 10002050-1000208d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_10002050(void)

{
  if (DAT_1001aa34 == '\0') {
    DAT_1001aa34 = '\x01';
    _DAT_1001c9b8 = thunk_FUN_10001f50;
    _DAT_1001c9bc = thunk_FUN_10001f70;
    _DAT_1001c9c0 = thunk_FUN_10001f90;
    _DAT_1001c9c4 = thunk_FUN_100020e0;
  }
  return &DAT_1001c9b8;
}



/* ==== FUN_100020a0 @ 100020a0 ==== 
 * signature: undefined4 __stdcall FUN_100020a0(void)
 * body: 100020a0-100020a4
 */

undefined4 FUN_100020a0(void)

{
  return 0;
}



/* ==== FUN_100020b0 @ 100020b0 ==== 
 * signature: undefined __stdcall FUN_100020b0(void)
 * body: 100020b0-100020b2
 */

void FUN_100020b0(void)

{
  return;
}



/* ==== FUN_100020c0 @ 100020c0 ==== 
 * signature: undefined4 __stdcall FUN_100020c0(void)
 * body: 100020c0-100020c4
 */

undefined4 FUN_100020c0(void)

{
  return 0;
}



/* ==== FUN_100020d0 @ 100020d0 ==== 
 * signature: undefined __stdcall FUN_100020d0(void)
 * body: 100020d0-100020d2
 */

void FUN_100020d0(void)

{
  return;
}



/* ==== FUN_100020e0 @ 100020e0 ==== 
 * signature: undefined __stdcall FUN_100020e0(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 100020e0-1000218c
 */

void FUN_100020e0(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined *puStack_2c;
  undefined *puStack_28;
  undefined **ppuStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  undefined *puStack_18;
  undefined *puStack_14;
  undefined1 *puStack_10;
  undefined1 local_4 [4];
  
  puStack_10 = local_4;
  puStack_14 = &DAT_10018130;
  puStack_18 = &DAT_10018150;
  uStack_1c = param_3;
  piStack_20 = param_2;
  ppuStack_24 = (undefined **)0x10002103;
  iVar1 = (**(code **)(*param_2 + 0x1c))();
  if (iVar1 == 0) {
    ppuStack_24 = &puStack_18;
    puStack_28 = &DAT_100181b0;
    puStack_2c = &DAT_10018170;
    iVar1 = (**(code **)(*param_2 + 0x1c))(param_2,param_3);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*param_2 + 0x1c))
                        (param_2,param_3,&DAT_100181f0,&DAT_10018210,&puStack_2c);
      goto LAB_10002137;
    }
  }
  else {
LAB_10002137:
    if (iVar1 != 0) goto LAB_1000216b;
    ppuStack_24 = &puStack_18;
    puStack_28 = &DAT_100182a0;
    puStack_2c = &DAT_100181f0;
    iVar1 = (**(code **)(*param_2 + 0x1c))(param_2,param_3);
  }
  if (iVar1 != 0) {
    return;
  }
  iVar1 = (**(code **)(*param_2 + 0x1c))(param_2,param_3,&DAT_10018200,&DAT_10018120,&puStack_2c);
LAB_1000216b:
  if (iVar1 == 0) {
    ppuStack_24 = &puStack_18;
    puStack_28 = &DAT_10018220;
    puStack_2c = &DAT_10018200;
    (**(code **)(*param_2 + 0x1c))(param_2,param_3);
  }
  return;
}



/* ==== FUN_100021c0 @ 100021c0 ==== 
 * signature: int __stdcall FUN_100021c0(undefined4 param_1, char * param_2, PLONG param_3)
 * body: 100021c0-10002255
 */

int FUN_100021c0(undefined4 param_1,char *param_2,PLONG param_3)

{
  char cVar1;
  LONG LVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  
  LVar2 = *param_3;
  *param_2 = '\0';
  iVar3 = FUN_10002330((HKEY)0x80000000,&DAT_1001aa50,param_2,param_3);
  if (iVar3 == 0) {
    return 0;
  }
  uVar4 = 0xffffffff;
  pcVar6 = s__shell_open_command_1001aa38;
  do {
    pcVar8 = pcVar6;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar8 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar8;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  iVar3 = -1;
  pcVar6 = param_2;
  do {
    pcVar7 = pcVar6;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  pcVar6 = pcVar8 + -uVar4;
  pcVar8 = pcVar7 + -1;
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
  *param_3 = LVar2;
  iVar3 = FUN_10002330((HKEY)0x80000000,param_2,param_2,param_3);
  if (iVar3 != 0) {
    FUN_10002280(param_2);
  }
  return iVar3;
}



/* ==== FUN_10002280 @ 10002280 ==== 
 * signature: undefined __stdcall FUN_10002280(char * param_1)
 * body: 10002280-10002304
 */

void FUN_10002280(char *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  cVar2 = *param_1;
  while ((cVar2 != '\0' && ((param_1[iVar3] == ' ' || (param_1[iVar3] == '\t'))))) {
    iVar3 = iVar3 + 1;
    cVar2 = param_1[iVar3];
  }
  if (param_1[iVar3] != '\0') {
    iVar1 = iVar3 + 1;
    iVar4 = iVar1;
    if (param_1[iVar3] == '\"') {
      cVar2 = param_1[iVar1];
      while ((iVar3 = iVar1, cVar2 != '\0' && (param_1[iVar4] != '\"'))) {
        iVar4 = iVar4 + 1;
        cVar2 = param_1[iVar4];
      }
    }
    else {
      cVar2 = param_1[iVar1];
      while (((cVar2 != '\0' && (param_1[iVar4] != ' ')) && (param_1[iVar4] != '\t'))) {
        iVar4 = iVar4 + 1;
        cVar2 = param_1[iVar4];
      }
    }
    iVar1 = 0;
    for (; iVar3 <= iVar4 + -1; iVar3 = iVar3 + 1) {
      param_1[iVar1] = param_1[iVar3];
      iVar1 = iVar1 + 1;
    }
    param_1[iVar1] = '\0';
    return;
  }
  *param_1 = '\0';
  return;
}



/* ==== FUN_10002330 @ 10002330 ==== 
 * signature: undefined4 __stdcall FUN_10002330(HKEY param_1, LPCSTR param_2, LPSTR param_3, PLONG param_4)
 * body: 10002330-10002399
 */

undefined4 FUN_10002330(HKEY param_1,LPCSTR param_2,LPSTR param_3,PLONG param_4)

{
  LSTATUS LVar1;
  HKEY local_4;
  
  LVar1 = RegOpenKeyExA(param_1,param_2,0,0x20019,&local_4);
  if (LVar1 == 0) {
    LVar1 = RegQueryValueA(local_4,(LPCSTR)0x0,param_3,param_4);
    RegCloseKey(local_4);
    if (LVar1 == 0) {
      return 1;
    }
  }
  *param_4 = 0;
  return 0;
}



/* ==== FUN_100023c0 @ 100023c0 ==== 
 * signature: undefined __stdcall FUN_100023c0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100023c0-100023d8
 */

void FUN_100023c0(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_100023e0 @ 100023e0 ==== 
 * signature: undefined __stdcall FUN_100023e0(int param_1)
 * body: 100023e0-100023f8
 */

void FUN_100023e0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10002400 @ 10002400 ==== 
 * signature: int __stdcall FUN_10002400(int param_1)
 * body: 10002400-1000243c
 */

int FUN_10002400(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    thunk_FUN_10002820();
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_1001ad48 = DAT_1001ad48 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10002450 @ 10002450 ==== 
 * signature: undefined4 __stdcall FUN_10002450(int * param_1, undefined4 * param_2)
 * body: 10002450-100024a3
 */

/* WARNING: Removing unreachable block (ram,0x10002482) */

undefined4 FUN_10002450(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  thunk_FUN_100024c0();
  puVar1 = thunk_FUN_1000bd60(param_1,0xc,(undefined4 *)thunk_FUN_10002810);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



/* ==== FUN_100024c0 @ 100024c0 ==== 
 * signature: undefined * __stdcall FUN_100024c0(void)
 * body: 100024c0-10002565
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_100024c0(void)

{
  if (DAT_1001aa6c == '\0') {
    DAT_1001aa6c = '\x01';
    _DAT_1001c9d0 = thunk_FUN_100023c0;
    _DAT_1001c9d4 = thunk_FUN_100023e0;
    _DAT_1001c9d8 = thunk_FUN_10002400;
    _DAT_1001c9dc = thunk_FUN_10002830;
    _DAT_1001c9e0 = thunk_FUN_10002b20;
    _DAT_1001c9e4 = thunk_FUN_10002bc0;
    _DAT_1001c9e8 = thunk_FUN_10002bd0;
    _DAT_1001c9ec = thunk_FUN_10002c30;
    _DAT_1001c9f0 = thunk_FUN_10002c50;
    _DAT_1001c9f4 = thunk_FUN_10002c90;
    _DAT_1001c9f8 = thunk_FUN_10002cb0;
    _DAT_1001c9fc = thunk_FUN_10002ce0;
    _DAT_1001ca00 = thunk_FUN_10002e80;
    _DAT_1001ca04 = thunk_FUN_10002ee0;
  }
  return &DAT_1001c9d0;
}



/* ==== FUN_10002590 @ 10002590 ==== 
 * signature: undefined __stdcall FUN_10002590(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10002590-100025a8
 */

void FUN_10002590(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_100025b0 @ 100025b0 ==== 
 * signature: undefined __stdcall FUN_100025b0(int param_1)
 * body: 100025b0-100025c8
 */

void FUN_100025b0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_100025d0 @ 100025d0 ==== 
 * signature: int __stdcall FUN_100025d0(int * param_1)
 * body: 100025d0-1000260c
 */

int FUN_100025d0(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    thunk_FUN_10003640(param_1);
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_1001ad48 = DAT_1001ad48 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10002620 @ 10002620 ==== 
 * signature: undefined4 __stdcall FUN_10002620(int * param_1, undefined4 * param_2)
 * body: 10002620-10002673
 */

/* WARNING: Removing unreachable block (ram,0x10002652) */

undefined4 FUN_10002620(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  thunk_FUN_10002690();
  puVar1 = thunk_FUN_1000bd60(param_1,0x14,(undefined4 *)thunk_FUN_10003620);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



/* ==== FUN_10002690 @ 10002690 ==== 
 * signature: undefined * __stdcall FUN_10002690(void)
 * body: 10002690-1000271d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_10002690(void)

{
  if (DAT_1001aa70 == '\0') {
    DAT_1001aa70 = '\x01';
    _DAT_1001ca08 = thunk_FUN_10002590;
    _DAT_1001ca0c = thunk_FUN_100025b0;
    _DAT_1001ca10 = thunk_FUN_100025d0;
    _DAT_1001ca14 = thunk_FUN_100036c0;
    _DAT_1001ca18 = thunk_FUN_100036d0;
    _DAT_1001ca1c = thunk_FUN_10003730;
    _DAT_1001ca20 = thunk_FUN_10003760;
    _DAT_1001ca24 = thunk_FUN_100037c0;
    _DAT_1001ca28 = thunk_FUN_10003800;
    _DAT_1001ca2c = thunk_FUN_10003890;
    _DAT_1001ca30 = thunk_FUN_100039f0;
    _DAT_1001ca34 = thunk_FUN_10003b10;
  }
  return &DAT_1001ca08;
}



/* ==== FUN_10002750 @ 10002750 ==== 
 * signature: undefined4 __stdcall FUN_10002750(int param_1)
 * body: 10002750-10002773
 */

undefined4 FUN_10002750(int param_1)

{
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0x1f4000;
  return 0;
}



/* ==== FUN_10002780 @ 10002780 ==== 
 * signature: undefined __stdcall FUN_10002780(int param_1)
 * body: 10002780-100027e8
 */

void FUN_10002780(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x2c);
  while (piVar1 != (int *)0x0) {
    iVar2 = piVar1[0x15];
    *(int *)(param_1 + 0x2c) = iVar2;
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x50) = 0;
    }
    piVar1[0x15] = 0;
    piVar1[0x16] = 0;
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) - piVar1[0xe];
    (**(code **)(*piVar1 + 8))(piVar1);
    piVar1 = *(int **)(param_1 + 0x2c);
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    thunk_FUN_10001d40(*(int *)(param_1 + 0x28));
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  return;
}



/* ==== FUN_10002810 @ 10002810 ==== 
 * signature: undefined4 __stdcall FUN_10002810(void)
 * body: 10002810-10002814
 */

undefined4 FUN_10002810(void)

{
  return 0;
}



/* ==== FUN_10002820 @ 10002820 ==== 
 * signature: undefined __stdcall FUN_10002820(void)
 * body: 10002820-10002822
 */

void FUN_10002820(void)

{
  return;
}



/* ==== FUN_10002830 @ 10002830 ==== 
 * signature: uint __stdcall FUN_10002830(int param_1, int * param_2, undefined4 param_3, int param_4)
 * body: 10002830-10002a0c
 */

uint FUN_10002830(int param_1,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char cStack_15;
  int *piStack_14;
  int *local_10;
  int local_c;
  int *piStack_8;
  int iStack_4;
  
  iVar1 = *(int *)(param_1 + 4);
  local_10 = (int *)0x0;
  local_c = 0;
  if (((param_4 != 0) && (param_4 != 1)) && (param_4 != 2)) {
    uVar3 = 0x80040052;
    goto LAB_100029e0;
  }
  if (param_2 != (int *)0x0) {
    uVar3 = (**(code **)(*param_2 + 0xa4))(param_2,&local_10);
    if (uVar3 != 0) goto LAB_100029e0;
  }
  if (local_10 != (int *)0x0) {
    uVar3 = FUN_10002a90(iVar1);
    if (uVar3 != 0) goto LAB_100029e0;
  }
  *(undefined4 *)(iVar1 + 0x20) = 0;
  (**(code **)**(undefined4 **)(iVar1 + 8))(*(undefined4 **)(iVar1 + 8),&DAT_10018070,&piStack_8);
  if (piStack_8 == (int *)0x0) {
    uVar3 = 0x80040002;
    goto LAB_100029e0;
  }
  uVar3 = thunk_FUN_10001c90(piStack_8,local_10,0x424,&cStack_15,&local_c,&piStack_14,&iStack_4);
  (**(code **)(*piStack_8 + 8))(piStack_8);
  if (uVar3 != 0) goto LAB_100029e0;
  if (cStack_15 == '\0') {
    iVar2 = thunk_FUN_1000bc00(&DAT_10018240,piStack_14);
    if ((iVar2 != 0) && (piStack_14[4] < 1)) {
      iVar2 = piStack_14[5];
      if ((-1 < iVar2) && (0x23 < (uint)piStack_14[8])) {
        if (0 < iVar2) {
          piStack_14[5] = 0;
        }
        goto LAB_100029a8;
      }
    }
    uVar3 = 0x800412e3;
  }
  else {
    *piStack_14 = 0x433d040a;
    piStack_14[1] = 0x11d0123d;
    piStack_14[2] = 0x8b29f;
    piStack_14[3] = -0x1836fef9;
    piStack_14[4] = 0;
    piStack_14[5] = 0;
    piStack_14[6] = iStack_4 + -0x28;
    piStack_14[7] = 0;
    piStack_14[8] = 0x24;
    *(int *)(piStack_14[8] + (int)piStack_14) = iStack_4;
LAB_100029a8:
    uVar3 = thunk_FUN_10001e70(local_c);
    if (uVar3 == 0) {
      *(int **)(iVar1 + 0x18) = local_10;
      *(undefined4 *)(iVar1 + 0x1c) = param_3;
      *(int *)(iVar1 + 0x24) = param_4;
      *(int *)(iVar1 + 0x28) = local_c;
      return 0;
    }
  }
LAB_100029e0:
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 8))(local_10);
  }
  if (local_c != 0) {
    thunk_FUN_10001d40(local_c);
  }
  return uVar3;
}



/* ==== FUN_10002a90 @ 10002a90 ==== 
 * signature: uint __stdcall FUN_10002a90(int param_1)
 * body: 10002a90-10002b01
 */

uint FUN_10002a90(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 unaff_ESI;
  int *piVar3;
  undefined4 local_4;
  
  local_4 = 0;
  piVar3 = (int *)&DAT_10018140;
  uVar1 = (**(code **)(**(int **)(param_1 + 8) + 0xc))
                    (*(int **)(param_1 + 8),&DAT_10018140,&DAT_10018130,&local_4);
  if (uVar1 == 0) {
    uVar1 = (**(code **)(*piVar3 + 0x10))(piVar3,unaff_ESI);
    if (uVar1 == 0) {
      iVar2 = (**(code **)(*piVar3 + 0x3c))(piVar3);
      uVar1 = -(uint)(iVar2 == 0) & 0x80040006;
    }
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  return uVar1;
}



/* ==== FUN_10002b20 @ 10002b20 ==== 
 * signature: undefined4 __stdcall FUN_10002b20(int * param_1)
 * body: 10002b20-10002b9a
 */

undefined4 FUN_10002b20(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = param_1[1];
  uVar4 = (**(code **)(*param_1 + 0x14))(param_1);
  piVar2 = *(int **)(iVar1 + 0x2c);
  while (piVar2 != (int *)0x0) {
    iVar3 = piVar2[0x15];
    *(int *)(iVar1 + 0x2c) = iVar3;
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0x50) = 0;
    }
    piVar2[0x15] = 0;
    piVar2[0x16] = 0;
    *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) - piVar2[0xe];
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = *(int **)(iVar1 + 0x2c);
  }
  *(undefined4 *)(iVar1 + 0x30) = 0;
  piVar2 = *(int **)(iVar1 + 0x18);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  if (*(int *)(iVar1 + 0x28) != 0) {
    thunk_FUN_10001d40(*(int *)(iVar1 + 0x28));
  }
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  *(undefined4 *)(iVar1 + 0x20) = 0;
  *(undefined4 *)(iVar1 + 0x24) = 0;
  *(undefined4 *)(iVar1 + 0x28) = 0;
  return uVar4;
}



/* ==== FUN_10002bc0 @ 10002bc0 ==== 
 * signature: undefined4 __stdcall FUN_10002bc0(void)
 * body: 10002bc0-10002bc4
 */

undefined4 FUN_10002bc0(void)

{
  return 0;
}



/* ==== FUN_10002bd0 @ 10002bd0 ==== 
 * signature: undefined4 __stdcall FUN_10002bd0(int param_1, int param_2)
 * body: 10002bd0-10002c16
 */

undefined4 FUN_10002bd0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  *(int *)(iVar1 + 0x1c) = param_2;
  piVar3 = *(int **)(iVar1 + 0x2c);
  while ((piVar3 != (int *)0x0 && (param_2 < *(int *)(iVar1 + 0x20)))) {
    piVar2 = (int *)piVar3[0x15];
    piVar2[0x14] = 0;
    piVar3[0x15] = 0;
    piVar3[0x16] = 0;
    *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) - piVar3[0xe];
    (**(code **)(*piVar3 + 8))(piVar3);
    piVar3 = piVar2;
  }
  return 0;
}



/* ==== FUN_10002c30 @ 10002c30 ==== 
 * signature: undefined4 __stdcall FUN_10002c30(int param_1, undefined4 * param_2)
 * body: 10002c30-10002c44
 */

undefined4 FUN_10002c30(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c);
  return 0;
}



/* ==== FUN_10002c50 @ 10002c50 ==== 
 * signature: undefined4 __stdcall FUN_10002c50(int param_1, int param_2)
 * body: 10002c50-10002c78
 */

undefined4 FUN_10002c50(int param_1,int param_2)

{
  if (((param_2 != 0) && (param_2 != 1)) && (param_2 != 2)) {
    return 0x80040052;
  }
  *(int *)(*(int *)(param_1 + 4) + 0x24) = param_2;
  return 0;
}



/* ==== FUN_10002c90 @ 10002c90 ==== 
 * signature: undefined4 __stdcall FUN_10002c90(int param_1, undefined4 * param_2)
 * body: 10002c90-10002ca4
 */

undefined4 FUN_10002c90(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x24);
  return 0;
}



/* ==== FUN_10002cb0 @ 10002cb0 ==== 
 * signature: undefined __stdcall FUN_10002cb0(int param_1, undefined4 * param_2)
 * body: 10002cb0-10002cd2
 */

void FUN_10002cb0(int param_1,undefined4 *param_2)

{
  int *piVar1;
  
  *param_2 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xa4))(piVar1,param_2);
  }
  return;
}



/* ==== FUN_10002ce0 @ 10002ce0 ==== 
 * signature: uint __stdcall FUN_10002ce0(int * param_1, int * param_2)
 * body: 10002ce0-10002da5
 */

uint FUN_10002ce0(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *local_4;
  
  local_4 = (int *)0x0;
  iVar1 = param_1[1];
  if ((((param_2 == (int *)0x0) ||
       (uVar4 = (**(code **)(*param_2 + 0xa4))(param_2,&local_4), uVar4 == 0)) &&
      (uVar4 = (**(code **)(*param_1 + 0x14))(param_1), uVar4 == 0)) &&
     ((local_4 == (int *)0x0 || (uVar4 = FUN_10002a90(iVar1), uVar4 == 0)))) {
    piVar2 = *(int **)(iVar1 + 0x2c);
    while (piVar2 != (int *)0x0) {
      iVar3 = piVar2[0x15];
      *(int *)(iVar1 + 0x2c) = iVar3;
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 0x50) = 0;
      }
      piVar2[0x15] = 0;
      piVar2[0x16] = 0;
      *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) - piVar2[0xe];
      (**(code **)(*piVar2 + 8))(piVar2);
      piVar2 = *(int **)(iVar1 + 0x2c);
    }
    *(undefined4 *)(iVar1 + 0x30) = 0;
    piVar2 = *(int **)(iVar1 + 0x18);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
    }
    *(int **)(iVar1 + 0x18) = local_4;
    return 0;
  }
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 8))(local_4);
  }
  return uVar4;
}



/* ==== FUN_10002de0 @ 10002de0 ==== 
 * signature: undefined4 __stdcall FUN_10002de0(void)
 * body: 10002de0-10002df3
 */

undefined4 FUN_10002de0(void)

{
  int *in_stack_00000018;
  
  FUN_10002e00(in_stack_00000018);
  return 0;
}



/* ==== FUN_10002df4 @ 10002df4 ==== 
 * signature: undefined FUN_10002df4(void)
 * body: 10002df4-10002df4
 */

void FUN_10002df4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002df5 @ 10002df5 ==== 
 * signature: undefined FUN_10002df5(void)
 * body: 10002df5-10002df5
 */

void FUN_10002df5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002df6 @ 10002df6 ==== 
 * signature: undefined FUN_10002df6(void)
 * body: 10002df6-10002df6
 */

void FUN_10002df6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002df7 @ 10002df7 ==== 
 * signature: undefined FUN_10002df7(void)
 * body: 10002df7-10002df7
 */

void FUN_10002df7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002df8 @ 10002df8 ==== 
 * signature: undefined FUN_10002df8(void)
 * body: 10002df8-10002df8
 */

void FUN_10002df8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002df9 @ 10002df9 ==== 
 * signature: undefined FUN_10002df9(void)
 * body: 10002df9-10002df9
 */

void FUN_10002df9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002dfa @ 10002dfa ==== 
 * signature: undefined FUN_10002dfa(void)
 * body: 10002dfa-10002dfa
 */

void FUN_10002dfa(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002dfb @ 10002dfb ==== 
 * signature: undefined FUN_10002dfb(void)
 * body: 10002dfb-10002dfb
 */

void FUN_10002dfb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002dfc @ 10002dfc ==== 
 * signature: undefined FUN_10002dfc(void)
 * body: 10002dfc-10002dfc
 */

void FUN_10002dfc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002dfd @ 10002dfd ==== 
 * signature: undefined FUN_10002dfd(void)
 * body: 10002dfd-10002dfd
 */

void FUN_10002dfd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002dfe @ 10002dfe ==== 
 * signature: undefined FUN_10002dfe(void)
 * body: 10002dfe-10002dfe
 */

void FUN_10002dfe(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002dff @ 10002dff ==== 
 * signature: undefined FUN_10002dff(void)
 * body: 10002dff-10002dff
 */

void FUN_10002dff(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002e00 @ 10002e00 ==== 
 * signature: int __stdcall FUN_10002e00(int * param_1)
 * body: 10002e00-10002e64
 */

int FUN_10002e00(int *param_1)

{
  int iVar1;
  int iVar2;
  int *unaff_ESI;
  int *piVar3;
  undefined1 local_4 [4];
  
  piVar3 = (int *)&DAT_10018140;
  iVar1 = (**(code **)(*param_1 + 0xc))(param_1,&DAT_10018140,&DAT_10018130,local_4);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*piVar3 + 0x10))(piVar3);
    if (iVar1 == 0) {
      iVar2 = (**(code **)(*unaff_ESI + 0x40))(unaff_ESI);
      if (iVar2 != 0) {
        iVar1 = (**(code **)(*unaff_ESI + 0x50))(unaff_ESI);
      }
    }
    (**(code **)(*unaff_ESI + 8))(unaff_ESI);
  }
  return iVar1;
}



/* ==== FUN_10002e80 @ 10002e80 ==== 
 * signature: undefined4 __stdcall FUN_10002e80(int param_1)
 * body: 10002e80-10002ec5
 */

undefined4 FUN_10002e80(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  piVar2 = *(int **)(iVar1 + 0x2c);
  while (piVar2 != (int *)0x0) {
    iVar3 = piVar2[0x15];
    *(int *)(iVar1 + 0x2c) = iVar3;
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0x50) = 0;
    }
    piVar2[0x15] = 0;
    piVar2[0x16] = 0;
    *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) - piVar2[0xe];
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = *(int **)(iVar1 + 0x2c);
  }
  *(undefined4 *)(iVar1 + 0x30) = 0;
  return 0;
}



/* ==== FUN_10002ee0 @ 10002ee0 ==== 
 * signature: int __stdcall FUN_10002ee0(int param_1, int * param_2, undefined4 param_3, undefined4 * param_4, undefined4 * param_5)
 * body: 10002ee0-1000336e
 */

int FUN_10002ee0(int param_1,int *param_2,undefined4 param_3,undefined4 *param_4,undefined4 *param_5
                )

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  byte *_Str;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  char unaff_DI;
  int *piVar12;
  bool bVar13;
  undefined1 uStack_a6;
  char cStack_a5;
  byte *pbStack_a4;
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  int *piStack_94;
  undefined1 *puStack_90;
  uint uStack_7c;
  undefined4 uStack_74;
  undefined1 local_6c [76];
  int *piStack_20;
  uint *puStack_1c;
  int *piStack_18;
  
  iVar3 = *(int *)(param_1 + 4);
  uStack_7c._0_3_ = (uint3)uStack_7c & 0xffff;
  uStack_7c = (uint)(uint3)uStack_7c;
  *param_4 = 0;
  *param_5 = 0;
  puStack_90 = local_6c;
  piStack_94 = param_2;
  uStack_98 = 0x10002f25;
  iVar5 = (**(code **)(*param_2 + 0x48))();
  if (iVar5 != 0) {
    uStack_74 = 0xfa;
  }
  piStack_9c = *(int **)(iVar3 + 0xc);
  uStack_98 = uStack_74;
  uStack_a0 = 0x10002f3f;
  _Str = (byte *)(**(code **)(*piStack_9c + 0xc))();
  if (_Str == (byte *)0x0) {
    return -0x7ffbfffe;
  }
  uStack_a0 = uStack_7c;
  pbStack_a4 = _Str;
  iVar5 = (**(code **)(*param_2 + 0x4c))();
  if (iVar5 != 0) {
    (**(code **)(**(int **)(iVar3 + 0xc) + 0x10))(*(int **)(iVar3 + 0xc),_Str);
    return iVar5;
  }
  uVar8 = 0xffffffff;
  pbVar10 = _Str;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    bVar1 = *pbVar10;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
  uVar9 = 0xffffffff;
  pcVar6 = PTR_DAT_1001aa78;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    cVar2 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar2 != '\0');
  if ((~uVar9 - 1 <= ~uVar8 - 1) && (_Str[3] == 0x3a)) {
    _Str[3] = 0;
    pbVar10 = _Str;
    pbVar11 = PTR_DAT_1001aa78;
    do {
      bVar1 = *pbVar10;
      bVar13 = bVar1 < *pbVar11;
      if (bVar1 != *pbVar11) {
LAB_10002fd5:
        iVar5 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
        goto LAB_10002fda;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar10[1];
      bVar13 = bVar1 < pbVar11[1];
      if (bVar1 != pbVar11[1]) goto LAB_10002fd5;
      pbVar10 = pbVar10 + 2;
      pbVar11 = pbVar11 + 2;
    } while (bVar1 != 0);
    iVar5 = 0;
LAB_10002fda:
    if (iVar5 == 0) {
      uStack_98._0_3_ = CONCAT12(1,(undefined2)uStack_98);
    }
    _Str[3] = 0x3a;
  }
  if (uStack_98._2_1_ == '\0') {
    pcVar6 = _strchr((char *)_Str,0x3f);
    if (pcVar6 == (char *)0x0) {
      uVar8 = 0xffffffff;
      pcVar6 = PTR_s_javascript_1001aa74;
      do {
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        cVar2 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar2 != '\0');
      uVar9 = 0xffffffff;
      pbVar10 = _Str;
      do {
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        bVar1 = *pbVar10;
        pbVar10 = pbVar10 + 1;
      } while (bVar1 != 0);
      if ((~uVar8 - 1 <= ~uVar9 - 1) && (_Str[10] == 0x3a)) {
        _Str[10] = 0;
        pbVar10 = _Str;
        pbVar11 = PTR_s_javascript_1001aa74;
        do {
          bVar1 = *pbVar10;
          bVar13 = bVar1 < *pbVar11;
          if (bVar1 != *pbVar11) {
LAB_10003060:
            iVar5 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
            goto LAB_10003065;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar10[1];
          bVar13 = bVar1 < pbVar11[1];
          if (bVar1 != pbVar11[1]) goto LAB_10003060;
          pbVar10 = pbVar10 + 2;
          pbVar11 = pbVar11 + 2;
        } while (bVar1 != 0);
        iVar5 = 0;
LAB_10003065:
        if (iVar5 == 0) {
          uStack_98 = CONCAT13(1,(undefined3)uStack_98);
        }
        _Str[10] = 0x3a;
      }
    }
    else {
      uStack_98 = CONCAT13(1,(undefined3)uStack_98);
    }
  }
  (**(code **)(**(int **)(iVar3 + 0xc) + 0x10))(*(int **)(iVar3 + 0xc),_Str);
  if (uStack_a0._3_1_ == '\0') {
    piVar12 = *(int **)(iVar3 + 0x30);
    if (piVar12 != (int *)0x0) {
      do {
        if (((char)piVar12[0x11] == '\0') &&
           (iVar5 = (**(code **)(*param_2 + 0x94))(param_2,piVar12[7]), iVar5 != 0)) break;
        piVar12 = (int *)piVar12[0x14];
      } while (piVar12 != (int *)0x0);
      goto LAB_100030b2;
    }
LAB_10003110:
    if (piVar12 == (int *)0x0) goto LAB_10003118;
    iVar5 = (**(code **)(**(int **)(iVar3 + 8) + 0xc))
                      (*(int **)(iVar3 + 8),&DAT_10018230,&DAT_100181a0,&uStack_98);
    if (iVar5 != 0) goto LAB_10003339;
    (**(code **)(**(int **)(uStack_a0 + 4) + 8))(*(int **)(uStack_a0 + 4));
    (**(code **)(**(int **)(pbStack_a4 + 4) + 8))(*(int **)(pbStack_a4 + 4));
    param_2[1] = (int)piVar12;
    (**(code **)(*piVar12 + 4))(piVar12);
    (**(code **)(*piVar12 + 4))(piVar12);
    if (((piVar12[6] == 3) && (piVar12[0x13] == 0)) && (*(int *)(iVar3 + 0x24) == 1)) {
      piVar12[6] = 1;
    }
    if (piVar12[6] == 1) {
      piVar4 = (int *)piVar12[9];
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))(piVar4);
        piVar12[9] = 0;
      }
      iVar5 = (**(code **)(**(int **)(iVar3 + 8) + 0xc))
                        (*(int **)(iVar3 + 8),&DAT_10018110,&DAT_10018100,&pbStack_a4);
      if ((iVar5 != 0) ||
         (iVar5 = (**(code **)(*(int *)pbStack_a4 + 0x10))(pbStack_a4,*(undefined4 *)(iVar3 + 0x18))
         , iVar5 != 0)) goto LAB_10003339;
      piVar12[9] = (int)pbStack_a4;
      pbStack_a4 = (byte *)0x0;
    }
    if (*(int **)(iVar3 + 0x30) != piVar12) {
      piVar4 = piVar12 + 0x15;
      if (*(int **)(iVar3 + 0x2c) == piVar12) {
        *(int *)(iVar3 + 0x2c) = *piVar4;
      }
      else {
        *(int *)(piVar12[0x14] + 0x54) = *piVar4;
      }
      *(int *)(*piVar4 + 0x50) = piVar12[0x14];
      *piVar4 = 0;
      piVar12[0x14] = *(int *)(iVar3 + 0x30);
      if (*(int *)(iVar3 + 0x30) != 0) {
        *(int **)(*(int *)(iVar3 + 0x30) + 0x54) = piVar12;
      }
      *(int **)(iVar3 + 0x30) = piVar12;
    }
  }
  else {
    piVar12 = (int *)0x0;
LAB_100030b2:
    if (piVar12 != (int *)0x0) {
      piVar4 = (int *)piVar12[10];
      if ((piVar4 != (int *)0x0) && (*(char *)((int)piVar12 + 0x45) == '\0')) {
        iVar5 = (**(code **)(*piVar4 + 0x14))
                          (piVar4,3,&stack0xffffff74,4,s_MIOKey_FileLength_1001aa90);
        iVar7 = (**(code **)(*(int *)piVar12[10] + 0x14))
                          ((int *)piVar12[10],9,&piStack_9c,100,s_last_modified_1001aa80);
        if (iVar7 != 0) {
          unaff_DI = '\0';
        }
        if ((iVar5 != 0) && (unaff_DI == '\0')) {
          *(undefined1 *)(piVar12 + 0x11) = 1;
          piVar12 = (int *)0x0;
        }
      }
      goto LAB_10003110;
    }
LAB_10003118:
    iVar5 = (**(code **)(*param_2 + 0xa4))(param_2,&piStack_94);
    if ((((iVar5 != 0) ||
         (iVar5 = (**(code **)(**(int **)(iVar3 + 8) + 0xc))
                            (*(int **)(iVar3 + 8),&DAT_10018110,&DAT_10018100,&pbStack_a4),
         iVar5 != 0)) ||
        (iVar5 = (**(code **)(*(int *)pbStack_a4 + 0x10))(pbStack_a4,*(undefined4 *)(iVar3 + 0x18)),
        iVar5 != 0)) ||
       (iVar5 = (**(code **)(**(int **)(iVar3 + 8) + 0xc))
                          (*(int **)(iVar3 + 8),&DAT_10018230,&DAT_100181a0,&uStack_a0), iVar5 != 0)
       ) goto LAB_10003339;
    piVar12 = *(int **)(uStack_a0 + 4);
    piVar12[6] = 0;
    uStack_a6 = (undefined1)((uint)param_2 >> 0x10);
    cStack_a5 = (char)((uint)param_2 >> 0x18);
    piVar12[7] = (int)piStack_9c;
    piStack_9c = (int *)0x0;
    piVar12[9] = (int)pbStack_a4;
    pbStack_a4 = (byte *)0x0;
    *(undefined1 *)((int)piVar12 + 0x45) = uStack_a6;
    if (cStack_a5 != '\0') {
      *(undefined1 *)(piVar12 + 0x11) = 1;
    }
    piVar12[0x14] = *(int *)(iVar3 + 0x30);
    if (*(int *)(iVar3 + 0x30) != 0) {
      *(int **)(*(int *)(iVar3 + 0x30) + 0x54) = piVar12;
    }
    if (*(int *)(iVar3 + 0x2c) == 0) {
      *(int **)(iVar3 + 0x2c) = piVar12;
    }
    *(int **)(iVar3 + 0x30) = piVar12;
    (**(code **)(*piVar12 + 4))(piVar12);
    piVar12[0x16] = iVar3;
  }
  *(int *)(uStack_a0 + 0xc) = piVar12[0x13];
  piVar12[0x13] = uStack_a0;
  (**(code **)(*piStack_20 + 4))(piStack_20);
  *(int **)(uStack_a0 + 0x10) = piStack_20;
  *puStack_1c = uStack_a0;
  *piStack_18 = piVar12[6];
LAB_10003339:
  if (pbStack_a4 != (byte *)0x0) {
    (**(code **)(*(int *)pbStack_a4 + 8))(pbStack_a4);
    pbStack_a4 = (byte *)0x0;
  }
  if (piStack_9c != (int *)0x0) {
    (**(code **)(*piStack_9c + 8))(piStack_9c);
  }
  return iVar5;
}



/* ==== FUN_100034a0 @ 100034a0 ==== 
 * signature: undefined4 __stdcall FUN_100034a0(int param_1)
 * body: 100034a0-100034e0
 */

undefined4 FUN_100034a0(int param_1)

{
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined1 *)(param_1 + 0x44) = 0;
  *(undefined1 *)(param_1 + 0x45) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  return 0;
}



/* ==== FUN_10003500 @ 10003500 ==== 
 * signature: undefined __stdcall FUN_10003500(int param_1)
 * body: 10003500-100035de
 */

void FUN_10003500(int param_1)

{
  int *piVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x18) = 0;
  piVar1 = *(int **)(param_1 + 0x1c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_10002e00(*(int **)(param_1 + 8));
    (**(code **)(**(int **)(param_1 + 0x20) + 8))(*(int **)(param_1 + 0x20));
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_10002e00(*(int **)(param_1 + 8));
    (**(code **)(**(int **)(param_1 + 0x24) + 8))(*(int **)(param_1 + 0x24));
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x28);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  iVar2 = *(int *)(param_1 + 0x58);
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0x30) == param_1) {
      *(undefined4 *)(iVar2 + 0x30) = *(undefined4 *)(param_1 + 0x50);
    }
    if (*(int *)(iVar2 + 0x2c) == param_1) {
      *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(param_1 + 0x54);
    }
    if (*(int *)(param_1 + 0x50) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x50) + 0x54) = *(undefined4 *)(param_1 + 0x54);
    }
    if (*(int *)(param_1 + 0x54) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x54) + 0x50) = *(undefined4 *)(param_1 + 0x50);
    }
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  return;
}



/* ==== FUN_10003620 @ 10003620 ==== 
 * signature: undefined4 __stdcall FUN_10003620(int param_1)
 * body: 10003620-10003630
 */

undefined4 FUN_10003620(int param_1)

{
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return 0;
}



/* ==== FUN_10003640 @ 10003640 ==== 
 * signature: undefined __stdcall FUN_10003640(int * param_1)
 * body: 10003640-1000369f
 */

void FUN_10003640(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = param_1[1];
  piVar2 = (int *)param_1[4];
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    param_1[4] = 0;
  }
  if (*(int **)(iVar1 + 0x48) == param_1) {
    (**(code **)(*param_1 + 0x2c))(param_1,0x800412e4);
  }
  if (*(int **)(iVar1 + 0x4c) == param_1) {
    *(int *)(iVar1 + 0x4c) = param_1[3];
  }
  piVar2 = *(int **)(iVar1 + 0x4c);
  do {
    piVar3 = piVar2;
    if (piVar3 == (int *)0x0) goto LAB_10003694;
    piVar2 = (int *)piVar3[3];
  } while (param_1 != (int *)piVar3[3]);
  piVar3[3] = param_1[3];
LAB_10003694:
  param_1[3] = 0;
  return;
}



/* ==== FUN_100036c0 @ 100036c0 ==== 
 * signature: undefined4 __stdcall FUN_100036c0(int param_1)
 * body: 100036c0-100036cc
 */

undefined4 FUN_100036c0(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 4) + 0x18);
}



/* ==== FUN_100036d0 @ 100036d0 ==== 
 * signature: int __stdcall FUN_100036d0(int param_1, undefined4 * param_2)
 * body: 100036d0-10003711
 */

int FUN_100036d0(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = *(int *)(param_1 + 4);
  *param_2 = 0;
  if (*(int *)(iVar1 + 0x18) == 3) {
    *param_2 = *(undefined4 *)(iVar1 + 0x28);
  }
  else if (*(int *)(iVar1 + 0x18) == 2) {
    *param_2 = *(undefined4 *)(iVar1 + 0x2c);
  }
  else {
    iVar2 = -0x7ffbed20;
  }
  if (iVar2 == 0) {
    (**(code **)(*(int *)*param_2 + 4))((int *)*param_2);
  }
  return iVar2;
}



/* ==== FUN_10003730 @ 10003730 ==== 
 * signature: undefined __stdcall FUN_10003730(int param_1, undefined4 * param_2)
 * body: 10003730-10003750
 */

void FUN_10003730(int param_1,undefined4 *param_2)

{
  int *piVar1;
  
  *param_2 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
  (**(code **)(*piVar1 + 0xa4))(piVar1,param_2);
  return;
}



/* ==== FUN_10003760 @ 10003760 ==== 
 * signature: undefined4 __stdcall FUN_10003760(int param_1, undefined4 * param_2)
 * body: 10003760-100037a9
 */

undefined4 FUN_10003760(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  *param_2 = 0;
  iVar2 = *(int *)(iVar1 + 0x18);
  if (iVar2 == 3) {
    uVar3 = (**(code **)(**(int **)(iVar1 + 0x20) + 0xa4))(*(int **)(iVar1 + 0x20),param_2);
    return uVar3;
  }
  if ((iVar2 != 0) && (iVar2 != 1)) {
    return 0x800412e0;
  }
  uVar3 = (**(code **)(**(int **)(iVar1 + 0x24) + 0xa4))(*(int **)(iVar1 + 0x24),param_2);
  return uVar3;
}



/* ==== FUN_100037c0 @ 100037c0 ==== 
 * signature: undefined4 __stdcall FUN_100037c0(int param_1, undefined4 * param_2)
 * body: 100037c0-100037f1
 */

undefined4 FUN_100037c0(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  *param_2 = 0;
  if (*(int *)(iVar1 + 0x18) == 2) {
    piVar2 = *(int **)(iVar1 + 0x30);
    *param_2 = piVar2;
    (**(code **)(*piVar2 + 4))(piVar2);
    return 0;
  }
  return 0x800412e5;
}



/* ==== FUN_10003800 @ 10003800 ==== 
 * signature: undefined4 __stdcall FUN_10003800(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10003800-10003869
 */

undefined4 FUN_10003800(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((*(int *)(iVar1 + 0x18) != 0) && (*(int *)(iVar1 + 0x18) != 1)) {
    return 0x800412e5;
  }
  *(undefined4 *)(iVar1 + 0x18) = 2;
  *(undefined4 *)(iVar1 + 0x2c) = param_3;
  *(undefined4 *)(iVar1 + 0x30) = param_2;
  iVar3 = *(int *)(iVar1 + 0x4c);
  if (param_1 == *(int *)(iVar1 + 0x4c)) {
    *(undefined4 *)(iVar1 + 0x4c) = *(undefined4 *)(param_1 + 0xc);
  }
  else {
    do {
      iVar2 = iVar3;
      if (iVar2 == 0) goto LAB_1000385a;
      iVar3 = *(int *)(iVar2 + 0xc);
    } while (param_1 != *(int *)(iVar2 + 0xc));
    *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  }
LAB_1000385a:
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(int *)(iVar1 + 0x48) = param_1;
  return 0;
}



/* ==== FUN_10003890 @ 10003890 ==== 
 * signature: undefined4 __stdcall FUN_10003890(int param_1, int * param_2, uint * param_3)
 * body: 10003890-100039a4
 */

undefined4 FUN_10003890(int param_1,int *param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  int local_d0;
  int iStack_cc;
  char acStack_c8 [100];
  char acStack_64 [100];
  
  iVar2 = *(int *)(param_1 + 4);
  bVar4 = 0;
  if ((*(int *)(iVar2 + 0x18) == 2) && (*(int *)(iVar2 + 0x48) == param_1)) {
    if (*(char *)(iVar2 + 0x44) == '\0') {
      (**(code **)(*param_2 + 0x14))(param_2,3,&local_d0,4,s_MIOKey_FileLength_1001aa90);
      iVar1 = (**(code **)(*param_2 + 0x14))
                        (param_2,9,&stack0xffffff24,100,s_last_modified_1001aa80);
      if (iVar1 != 0) {
        acStack_c8[0] = '\0';
      }
      if ((*(char *)(iVar2 + 0x45) == '\0') && (acStack_c8[0] == '\0')) {
        *(undefined1 *)(iVar2 + 0x44) = 1;
      }
      else if ((*(int *)(iVar2 + 0x20) != 0) &&
              ((iVar1 = (**(code **)(**(int **)(iVar2 + 0x28) + 0x14))
                                  (*(int **)(iVar2 + 0x28),3,&iStack_cc,4,
                                   s_MIOKey_FileLength_1001aa90), iVar1 == 0 &&
               (iStack_cc == local_d0)))) {
        iVar2 = (**(code **)(**(int **)(iVar2 + 0x28) + 0x14))
                          (*(int **)(iVar2 + 0x28),9,acStack_64,100,s_last_modified_1001aa80);
        if (iVar2 != 0) {
          acStack_64[0] = '\0';
        }
        iVar2 = __strcmpi(acStack_c8,acStack_64);
        if (iVar2 == 0) {
          bVar4 = 1;
        }
      }
    }
    *param_3 = (uint)bVar4;
    uVar3 = 0;
  }
  else {
    uVar3 = 0x800412e5;
  }
  return uVar3;
}



/* ==== FUN_100039f0 @ 100039f0 ==== 
 * signature: undefined4 __stdcall FUN_100039f0(int param_1, int param_2)
 * body: 100039f0-10003ad0
 */

undefined4 FUN_100039f0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((*(int *)(iVar1 + 0x18) == 2) && (*(int *)(iVar1 + 0x48) == param_1)) {
    if (param_2 == 0) {
      iVar3 = *(int *)(iVar1 + 0x20);
    }
    else {
      iVar3 = *(int *)(iVar1 + 0x24);
    }
    if (iVar3 != 0) {
      FUN_10002e00(*(int **)(iVar1 + 8));
    }
    if (param_2 == 0) {
      piVar2 = *(int **)(iVar1 + 0x20);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2);
      }
      *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(iVar1 + 0x24);
      *(undefined4 *)(iVar1 + 0x24) = 0;
      piVar2 = *(int **)(iVar1 + 0x28);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2);
      }
      *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(iVar1 + 0x2c);
      *(undefined4 *)(iVar1 + 0x2c) = 0;
      (**(code **)(**(int **)(iVar1 + 0x28) + 4))(*(int **)(iVar1 + 0x28));
    }
    else {
      (**(code **)(**(int **)(iVar1 + 0x24) + 8))(*(int **)(iVar1 + 0x24));
      *(undefined4 *)(iVar1 + 0x24) = 0;
      *(undefined4 *)(iVar1 + 0x2c) = 0;
    }
    *(undefined4 *)(iVar1 + 0x30) = 0;
    *(undefined4 *)(iVar1 + 0x48) = 0;
    *(undefined4 *)(iVar1 + 0x18) = 3;
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar1 + 0x4c);
    *(int *)(iVar1 + 0x4c) = param_1;
    for (iVar3 = *(int *)(param_1 + 0xc); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0xc)) {
      (**(code **)(**(int **)(iVar3 + 0x10) + 0xc))
                (*(int **)(iVar3 + 0x10),*(undefined4 *)(iVar1 + 0x20));
    }
    return 0;
  }
  return 0x800412e5;
}



/* ==== FUN_10003b10 @ 10003b10 ==== 
 * signature: undefined4 __stdcall FUN_10003b10(int param_1, int param_2)
 * body: 10003b10-10003bdc
 */

undefined4 FUN_10003b10(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = piVar1[0x16];
  if ((piVar1[6] == 2) && (piVar1[0x12] == param_1)) {
    if (piVar1[9] != 0) {
      FUN_10002e00((int *)piVar1[2]);
      (**(code **)(*(int *)piVar1[9] + 8))((int *)piVar1[9]);
      piVar1[9] = 0;
    }
    piVar1[0xb] = 0;
    piVar1[0xc] = 0;
    piVar1[0x12] = 0;
    piVar1[6] = 4;
    piVar1[0xd] = param_2;
    *(int *)(param_1 + 0xc) = piVar1[0x13];
    piVar1[0x13] = param_1;
    iVar4 = *(int *)(param_1 + 0xc);
    while (iVar4 != 0) {
      iVar3 = *(int *)(iVar4 + 0xc);
      (**(code **)(**(int **)(iVar4 + 0x10) + 0x10))(*(int **)(iVar4 + 0x10),param_2);
      iVar4 = iVar3;
    }
    if (iVar2 != 0) {
      if (*(int **)(iVar2 + 0x30) == piVar1) {
        *(int *)(iVar2 + 0x30) = piVar1[0x14];
      }
      if (*(int **)(iVar2 + 0x2c) == piVar1) {
        *(int *)(iVar2 + 0x2c) = piVar1[0x15];
      }
      if (piVar1[0x14] != 0) {
        *(int *)(piVar1[0x14] + 0x54) = piVar1[0x15];
      }
      if (piVar1[0x15] != 0) {
        *(int *)(piVar1[0x15] + 0x50) = piVar1[0x14];
      }
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    return 0;
  }
  return 0x800412e5;
}



/* ==== FUN_10003c10 @ 10003c10 ==== 
 * signature: undefined __stdcall FUN_10003c10(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10003c10-10003c28
 */

void FUN_10003c10(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10003c30 @ 10003c30 ==== 
 * signature: undefined __stdcall FUN_10003c30(int param_1)
 * body: 10003c30-10003c48
 */

void FUN_10003c30(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10003c50 @ 10003c50 ==== 
 * signature: int __stdcall FUN_10003c50(int param_1)
 * body: 10003c50-10003c8c
 */

int FUN_10003c50(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    thunk_FUN_10003ee0();
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_1001ad48 = DAT_1001ad48 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10003ca0 @ 10003ca0 ==== 
 * signature: undefined4 __stdcall FUN_10003ca0(int * param_1, undefined4 * param_2)
 * body: 10003ca0-10003cf3
 */

/* WARNING: Removing unreachable block (ram,0x10003cd2) */

undefined4 FUN_10003ca0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  thunk_FUN_10003d10();
  puVar1 = thunk_FUN_1000bd60(param_1,0xc,(undefined4 *)thunk_FUN_10003ed0);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



/* ==== FUN_10003d10 @ 10003d10 ==== 
 * signature: undefined * __stdcall FUN_10003d10(void)
 * body: 10003d10-10003e2d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_10003d10(void)

{
  if (DAT_1001aaa8 == '\0') {
    DAT_1001aaa8 = '\x01';
    _DAT_1001ca50 = thunk_FUN_10003c10;
    _DAT_1001ca54 = thunk_FUN_10003c30;
    _DAT_1001ca58 = thunk_FUN_10003c50;
    _DAT_1001ca5c = thunk_FUN_10003ef0;
    _DAT_1001ca60 = thunk_FUN_10003f80;
    _DAT_1001ca64 = thunk_FUN_10003fe0;
    _DAT_1001ca68 = thunk_FUN_10004030;
    _DAT_1001ca6c = thunk_FUN_100041a0;
    _DAT_1001ca70 = thunk_FUN_100041b0;
    _DAT_1001ca74 = thunk_FUN_100041c0;
    _DAT_1001ca78 = thunk_FUN_100041d0;
    _DAT_1001ca7c = thunk_FUN_100041e0;
    _DAT_1001ca80 = thunk_FUN_100041f0;
    _DAT_1001ca84 = thunk_FUN_10004200;
    _DAT_1001ca88 = thunk_FUN_10004220;
    _DAT_1001ca8c = thunk_FUN_10004240;
    _DAT_1001ca90 = thunk_FUN_10004250;
    _DAT_1001ca94 = thunk_FUN_10004260;
    _DAT_1001ca98 = thunk_FUN_10004280;
    _DAT_1001ca9c = thunk_FUN_10004290;
    _DAT_1001caa0 = thunk_FUN_100042a0;
    _DAT_1001caa4 = thunk_FUN_100042b0;
    _DAT_1001caa8 = thunk_FUN_100042c0;
    _DAT_1001caac = thunk_FUN_100042d0;
    _DAT_1001cab0 = thunk_FUN_100042e0;
    _DAT_1001cab4 = thunk_FUN_100042f0;
  }
  return &DAT_1001ca50;
}



/* ==== FUN_10003e80 @ 10003e80 ==== 
 * signature: undefined4 __stdcall FUN_10003e80(int param_1)
 * body: 10003e80-10003e90
 */

undefined4 FUN_10003e80(int param_1)

{
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return 0;
}



/* ==== FUN_10003ea0 @ 10003ea0 ==== 
 * signature: undefined __stdcall FUN_10003ea0(int param_1)
 * body: 10003ea0-10003ebc
 */

void FUN_10003ea0(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x1c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return;
}



/* ==== FUN_10003ed0 @ 10003ed0 ==== 
 * signature: undefined4 __stdcall FUN_10003ed0(void)
 * body: 10003ed0-10003ed4
 */

undefined4 FUN_10003ed0(void)

{
  return 0;
}



/* ==== FUN_10003ee0 @ 10003ee0 ==== 
 * signature: undefined __stdcall FUN_10003ee0(void)
 * body: 10003ee0-10003ee2
 */

void FUN_10003ee0(void)

{
  return;
}



/* ==== FUN_10003ef0 @ 10003ef0 ==== 
 * signature: int __stdcall FUN_10003ef0(int param_1)
 * body: 10003ef0-10003f5b
 */

int FUN_10003ef0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_ESI;
  int *piVar3;
  int *piVar4;
  undefined4 local_4;
  
  iVar1 = *(int *)(param_1 + 4);
  local_4 = 0;
  piVar3 = *(int **)(iVar1 + 8);
  piVar4 = (int *)&DAT_10018100;
  iVar2 = (**(code **)(*piVar3 + 0xc))(piVar3,&DAT_10018110,&DAT_10018100,&local_4);
  if (iVar2 == 0) {
    piVar3 = (int *)0xffffffff;
    iVar2 = (**(code **)(*piVar4 + 0xc))(piVar4,unaff_ESI,0xffffffff,0,0);
    if (iVar2 != 0) {
      (**(code **)(*piVar3 + 8))(piVar3);
      return iVar2;
    }
    *(int **)(iVar1 + 0x1c) = piVar3;
    iVar2 = 0;
  }
  return iVar2;
}



/* ==== FUN_10003f80 @ 10003f80 ==== 
 * signature: int __stdcall FUN_10003f80(int param_1, int * param_2)
 * body: 10003f80-10003fc1
 */

int FUN_10003f80(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 unaff_EDI;
  undefined1 local_4 [4];
  
  iVar1 = *(int *)(param_1 + 4);
  iVar3 = (**(code **)(*param_2 + 0xa4))(param_2,local_4);
  if (iVar3 == 0) {
    piVar2 = *(int **)(iVar1 + 0x1c);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
    }
    *(undefined4 *)(iVar1 + 0x1c) = unaff_EDI;
  }
  return iVar3;
}



/* ==== FUN_10003fe0 @ 10003fe0 ==== 
 * signature: undefined __stdcall FUN_10003fe0(int param_1, undefined4 * param_2)
 * body: 10003fe0-1000401b
 */

void FUN_10003fe0(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  *param_2 = 0;
  piVar2 = *(int **)(iVar1 + 0x1c);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0xa4))(piVar2,param_2);
    return;
  }
  piVar2 = *(int **)(iVar1 + 8);
  (**(code **)(*piVar2 + 0xc))(piVar2,&DAT_10018110,&DAT_10018100,param_2);
  return;
}



/* ==== FUN_10004030 @ 10004030 ==== 
 * signature: int __stdcall FUN_10004030(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 10004030-1000414e
 */

int FUN_10004030(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piStack_18;
  
  iVar1 = *(int *)(param_1 + 4);
  *param_3 = 0;
  piStack_18 = *(int **)(iVar1 + 0x1c);
  iVar2 = (**(code **)(*piStack_18 + 0x90))();
  if (iVar2 == 0) {
    piVar5 = (int *)&stack0xfffffff4;
    iVar3 = (**(code **)(**(int **)(iVar1 + 8) + 0xc))
                      (*(int **)(iVar1 + 8),&DAT_10018140,&DAT_10018130);
    if ((iVar3 == 0) &&
       (iVar3 = (**(code **)(*piVar5 + 0x10))(piVar5,*(undefined4 *)(iVar1 + 0x1c)), iVar3 == 0)) {
      iVar3 = (**(code **)(*piVar5 + 0x18))(piVar5,0,param_3);
    }
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 8))(piVar5);
    }
    iVar2 = 0;
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  else {
    piVar5 = (int *)&DAT_10018200;
    iVar2 = (**(code **)(**(int **)(iVar1 + 8) + 0xc))
                      (*(int **)(iVar1 + 8),&DAT_10018200,&DAT_10018120,param_3);
    if (iVar2 == 0) {
      piVar4 = (int *)*param_3;
      iVar2 = (**(code **)*piVar4)(piVar4,&DAT_10018220,&piStack_18);
      if (iVar2 != 0) {
        (**(code **)(*(int *)*param_3 + 8))((int *)*param_3);
        *param_3 = 0;
        return iVar2;
      }
      iVar2 = (**(code **)(*piVar5 + 0xc))
                        (piVar5,*(undefined4 *)(iVar1 + 0x1c),piStack_18,
                         *(undefined4 *)(iVar1 + 0x18));
      if (iVar2 != 0) {
        (**(code **)(*(int *)*param_3 + 8))((int *)*param_3);
        *param_3 = 0;
      }
      (**(code **)(*piVar4 + 8))(piVar4);
    }
  }
  return iVar2;
}



/* ==== FUN_100041a0 @ 100041a0 ==== 
 * signature: undefined4 __stdcall FUN_100041a0(void)
 * body: 100041a0-100041a7
 */

undefined4 FUN_100041a0(void)

{
  return 0x80004001;
}



/* ==== FUN_100041b0 @ 100041b0 ==== 
 * signature: undefined4 __stdcall FUN_100041b0(void)
 * body: 100041b0-100041b7
 */

undefined4 FUN_100041b0(void)

{
  return 0x80004001;
}



/* ==== FUN_100041c0 @ 100041c0 ==== 
 * signature: undefined4 __stdcall FUN_100041c0(void)
 * body: 100041c0-100041c7
 */

undefined4 FUN_100041c0(void)

{
  return 0x80004001;
}



/* ==== FUN_100041d0 @ 100041d0 ==== 
 * signature: undefined4 __stdcall FUN_100041d0(void)
 * body: 100041d0-100041d7
 */

undefined4 FUN_100041d0(void)

{
  return 0x80004001;
}



/* ==== FUN_100041e0 @ 100041e0 ==== 
 * signature: undefined4 __stdcall FUN_100041e0(void)
 * body: 100041e0-100041e7
 */

undefined4 FUN_100041e0(void)

{
  return 0x80004001;
}



/* ==== FUN_100041f0 @ 100041f0 ==== 
 * signature: undefined4 __stdcall FUN_100041f0(void)
 * body: 100041f0-100041f7
 */

undefined4 FUN_100041f0(void)

{
  return 0x80004001;
}



/* ==== FUN_10004200 @ 10004200 ==== 
 * signature: undefined4 __stdcall FUN_10004200(int param_1, undefined4 * param_2)
 * body: 10004200-10004214
 */

undefined4 FUN_10004200(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x18);
  return 0;
}



/* ==== FUN_10004220 @ 10004220 ==== 
 * signature: undefined4 __stdcall FUN_10004220(int param_1, undefined4 param_2)
 * body: 10004220-10004232
 */

undefined4 FUN_10004220(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x18) = param_2;
  return 0;
}



/* ==== FUN_10004240 @ 10004240 ==== 
 * signature: undefined4 __stdcall FUN_10004240(void)
 * body: 10004240-10004247
 */

undefined4 FUN_10004240(void)

{
  return 0x80004001;
}



/* ==== FUN_10004250 @ 10004250 ==== 
 * signature: undefined4 __stdcall FUN_10004250(void)
 * body: 10004250-10004257
 */

undefined4 FUN_10004250(void)

{
  return 0x80004001;
}



/* ==== FUN_10004260 @ 10004260 ==== 
 * signature: undefined4 __stdcall FUN_10004260(undefined4 param_1, undefined4 * param_2)
 * body: 10004260-10004271
 */

undefined4 FUN_10004260(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 0;
  return 0x80004001;
}



/* ==== FUN_10004280 @ 10004280 ==== 
 * signature: undefined4 __stdcall FUN_10004280(void)
 * body: 10004280-10004287
 */

undefined4 FUN_10004280(void)

{
  return 0x80004001;
}



/* ==== FUN_10004290 @ 10004290 ==== 
 * signature: undefined4 __stdcall FUN_10004290(void)
 * body: 10004290-10004297
 */

undefined4 FUN_10004290(void)

{
  return 0x80004001;
}



/* ==== FUN_100042a0 @ 100042a0 ==== 
 * signature: undefined4 __stdcall FUN_100042a0(void)
 * body: 100042a0-100042a7
 */

undefined4 FUN_100042a0(void)

{
  return 0x80004001;
}



/* ==== FUN_100042b0 @ 100042b0 ==== 
 * signature: undefined4 __stdcall FUN_100042b0(void)
 * body: 100042b0-100042b7
 */

undefined4 FUN_100042b0(void)

{
  return 0x80004001;
}



/* ==== FUN_100042c0 @ 100042c0 ==== 
 * signature: undefined4 __stdcall FUN_100042c0(void)
 * body: 100042c0-100042c7
 */

undefined4 FUN_100042c0(void)

{
  return 0x80004001;
}



/* ==== FUN_100042d0 @ 100042d0 ==== 
 * signature: undefined4 __stdcall FUN_100042d0(void)
 * body: 100042d0-100042d7
 */

undefined4 FUN_100042d0(void)

{
  return 0x80004001;
}



/* ==== FUN_100042e0 @ 100042e0 ==== 
 * signature: undefined4 __stdcall FUN_100042e0(void)
 * body: 100042e0-100042e7
 */

undefined4 FUN_100042e0(void)

{
  return 0x80004001;
}



/* ==== FUN_100042f0 @ 100042f0 ==== 
 * signature: int __stdcall FUN_100042f0(int param_1, undefined4 * param_2)
 * body: 100042f0-10004360
 */

int FUN_100042f0(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 local_4 [4];
  
  iVar1 = *(int *)(param_1 + 4);
  *param_2 = 0;
  piVar3 = (int *)&DAT_10018130;
  iVar2 = (**(code **)(**(int **)(iVar1 + 8) + 0xc))
                    (*(int **)(iVar1 + 8),&DAT_10018150,&DAT_10018130,local_4);
  if (iVar2 == 0) {
    iVar2 = thunk_FUN_10003f80((int)piVar3,*(int **)(iVar1 + 0x1c));
    if (iVar2 != 0) {
      (**(code **)(*piVar3 + 8))(piVar3);
      return iVar2;
    }
    iVar2 = 0;
    *(undefined4 *)(piVar3[1] + 0x18) = *(undefined4 *)(iVar1 + 0x18);
  }
  return iVar2;
}



/* ==== FUN_10004380 @ 10004380 ==== 
 * signature: undefined4 __stdcall FUN_10004380(void)
 * body: 10004380-10004384
 */

undefined4 FUN_10004380(void)

{
  return 0;
}



/* ==== FUN_10004390 @ 10004390 ==== 
 * signature: undefined __stdcall FUN_10004390(void)
 * body: 10004390-10004392
 */

void FUN_10004390(void)

{
  return;
}



/* ==== FUN_100043a0 @ 100043a0 ==== 
 * signature: undefined __stdcall FUN_100043a0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100043a0-100043b8
 */

void FUN_100043a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_100043c0 @ 100043c0 ==== 
 * signature: undefined __stdcall FUN_100043c0(int param_1)
 * body: 100043c0-100043d8
 */

void FUN_100043c0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_100043e0 @ 100043e0 ==== 
 * signature: int __stdcall FUN_100043e0(int param_1)
 * body: 100043e0-1000441c
 */

int FUN_100043e0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    thunk_FUN_10004390();
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_1001ad48 = DAT_1001ad48 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10004430 @ 10004430 ==== 
 * signature: undefined4 __stdcall FUN_10004430(int * param_1, undefined4 * param_2)
 * body: 10004430-10004483
 */

/* WARNING: Removing unreachable block (ram,0x10004462) */

undefined4 FUN_10004430(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  thunk_FUN_100044a0();
  puVar1 = thunk_FUN_1000bd60(param_1,0xc,(undefined4 *)thunk_FUN_10004380);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



/* ==== FUN_100044a0 @ 100044a0 ==== 
 * signature: undefined * __stdcall FUN_100044a0(void)
 * body: 100044a0-1000458b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_100044a0(void)

{
  if (DAT_1001aacc == '\0') {
    DAT_1001aacc = '\x01';
    _DAT_1001cb28 = thunk_FUN_100043a0;
    _DAT_1001cb2c = thunk_FUN_100043c0;
    _DAT_1001cb30 = thunk_FUN_100043e0;
    _DAT_1001cb34 = thunk_FUN_10004aa0;
    _DAT_1001cb38 = thunk_FUN_10004b60;
    _DAT_1001cb3c = thunk_FUN_10004b80;
    _DAT_1001cb40 = thunk_FUN_10005150;
    _DAT_1001cb44 = thunk_FUN_10005180;
    _DAT_1001cb48 = thunk_FUN_10005190;
    _DAT_1001cb4c = thunk_FUN_100051d0;
    _DAT_1001cb50 = thunk_FUN_100051f0;
    _DAT_1001cb54 = thunk_FUN_10005230;
    _DAT_1001cb58 = thunk_FUN_10005250;
    _DAT_1001cb5c = thunk_FUN_10005280;
    _DAT_1001cb60 = thunk_FUN_100053d0;
    _DAT_1001cb64 = thunk_FUN_100053f0;
    _DAT_1001cb68 = thunk_FUN_10005410;
    _DAT_1001cb6c = thunk_FUN_10005480;
    _DAT_1001cb70 = thunk_FUN_100054a0;
    _DAT_1001cb74 = thunk_FUN_100055a0;
    _DAT_1001cb78 = thunk_FUN_100055b0;
  }
  return &DAT_1001cb28;
}



/* ==== FUN_100045d0 @ 100045d0 ==== 
 * signature: undefined4 __stdcall FUN_100045d0(void)
 * body: 100045d0-100045d4
 */

undefined4 FUN_100045d0(void)

{
  return 0;
}



/* ==== FUN_100045e0 @ 100045e0 ==== 
 * signature: undefined __stdcall FUN_100045e0(void)
 * body: 100045e0-100045e2
 */

void FUN_100045e0(void)

{
  return;
}



/* ==== FUN_100045f0 @ 100045f0 ==== 
 * signature: undefined __stdcall FUN_100045f0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100045f0-10004608
 */

void FUN_100045f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10004610 @ 10004610 ==== 
 * signature: undefined __stdcall FUN_10004610(int param_1)
 * body: 10004610-10004628
 */

void FUN_10004610(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10004630 @ 10004630 ==== 
 * signature: int __stdcall FUN_10004630(int param_1)
 * body: 10004630-1000466c
 */

int FUN_10004630(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    thunk_FUN_100045e0();
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_1001ad48 = DAT_1001ad48 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10004680 @ 10004680 ==== 
 * signature: undefined4 __stdcall FUN_10004680(int * param_1, undefined4 * param_2)
 * body: 10004680-100046d3
 */

/* WARNING: Removing unreachable block (ram,0x100046b2) */

undefined4 FUN_10004680(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  thunk_FUN_100046f0();
  puVar1 = thunk_FUN_1000bd60(param_1,0xc,(undefined4 *)thunk_FUN_100045d0);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



/* ==== FUN_100046f0 @ 100046f0 ==== 
 * signature: undefined * __stdcall FUN_100046f0(void)
 * body: 100046f0-100047d1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_100046f0(void)

{
  if (DAT_1001aad0 == '\0') {
    DAT_1001aad0 = '\x01';
    _DAT_1001cad0 = thunk_FUN_100045f0;
    _DAT_1001cad4 = thunk_FUN_10004610;
    _DAT_1001cad8 = thunk_FUN_10004630;
    _DAT_1001cadc = thunk_FUN_100055f0;
    _DAT_1001cae0 = thunk_FUN_10005680;
    _DAT_1001cae4 = thunk_FUN_100056a0;
    _DAT_1001cae8 = thunk_FUN_100056b0;
    _DAT_1001caec = thunk_FUN_100056c0;
    _DAT_1001caf0 = thunk_FUN_10005ab0;
    _DAT_1001caf4 = thunk_FUN_10005af0;
    _DAT_1001caf8 = thunk_FUN_10005ab0;
    _DAT_1001cafc = thunk_FUN_10005b00;
    _DAT_1001cb00 = thunk_FUN_10005b60;
    _DAT_1001cb04 = thunk_FUN_10005b90;
    _DAT_1001cb08 = thunk_FUN_10005ba0;
    _DAT_1001cb0c = thunk_FUN_10005ab0;
    _DAT_1001cb10 = thunk_FUN_10005bb0;
    _DAT_1001cb14 = thunk_FUN_10005cc0;
    _DAT_1001cb18 = thunk_FUN_10005ce0;
    _DAT_1001cb1c = thunk_FUN_10005cf0;
    _DAT_1001cb20 = thunk_FUN_10005d00;
  }
  return &DAT_1001cad0;
}



/* ==== FUN_10004810 @ 10004810 ==== 
 * signature: int __stdcall FUN_10004810(int * param_1, int * param_2, undefined4 param_3, undefined4 * param_4, int * param_5)
 * body: 10004810-10004922
 */

int FUN_10004810(int *param_1,int *param_2,undefined4 param_3,undefined4 *param_4,int *param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *unaff_EBP;
  undefined4 *unaff_retaddr;
  undefined4 local_4;
  
  thunk_FUN_10001c60(&DAT_1001aab0);
  *param_4 = 0;
  *param_5 = 0;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))(param_2);
  }
  iVar3 = (**(code **)(*param_1 + 0xc))(param_1,&DAT_100186e0,&DAT_10018120,&local_4);
  if (iVar3 == 0) {
    if (unaff_EBP == (int *)0x0) {
      iVar3 = -0x7ffbfffe;
    }
    if (iVar3 == 0) {
      iVar1 = unaff_EBP[1];
      *(undefined4 *)(iVar1 + 0x24) = local_4;
      if (param_2 == (int *)0x0) {
        iVar3 = (**(code **)(**(int **)(iVar1 + 0xc) + 0xc))(*(int **)(iVar1 + 0xc),local_4);
        *(int *)(iVar1 + 0x58) = iVar3;
        if (iVar3 == 0) {
          iVar3 = -0x7ffbfffe;
          goto LAB_100048d7;
        }
        *(undefined4 *)(iVar1 + 0x5c) = *(undefined4 *)(iVar1 + 0x24);
      }
      else {
        iVar3 = (**(code **)(*param_2 + 0xc))(param_2,1,2);
        if (iVar3 != 0) goto LAB_100048d7;
      }
      iVar3 = (**(code **)*unaff_EBP)(unaff_EBP,&DAT_100186f0,param_5);
      if (iVar3 == 0) {
        if (*param_5 == 0) {
          iVar3 = -0x7ffbfffe;
        }
        if (iVar3 == 0) {
          *(int **)(iVar1 + 0x54) = param_2;
          *unaff_retaddr = unaff_EBP;
          return 0;
        }
      }
    }
  }
LAB_100048d7:
  piVar2 = (int *)*param_5;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  if (unaff_EBP != (int *)0x0) {
    (**(code **)(*unaff_EBP + 8))(unaff_EBP);
  }
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 8))(param_2);
  }
  return iVar3;
}



/* ==== FUN_10004970 @ 10004970 ==== 
 * signature: undefined4 __stdcall FUN_10004970(int param_1, undefined4 * param_2)
 * body: 10004970-100049cf
 */

undefined4 FUN_10004970(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  uVar3 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
  if (param_2 != (undefined4 *)0x0) {
    piVar2 = *(int **)(iVar1 + 0x54);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))(piVar2);
    }
    *param_2 = *(undefined4 *)(iVar1 + 0x54);
  }
  piVar2 = *(int **)(iVar1 + 0x54);
  if (piVar2 != (int *)0x0) {
    uVar3 = (**(code **)(*piVar2 + 0x10))(piVar2);
  }
  if (*(int *)(iVar1 + 0x6c) == 0) {
    *(undefined4 *)(iVar1 + 0x6c) = 0x800412e4;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
  return uVar3;
}



/* ==== FUN_100049f0 @ 100049f0 ==== 
 * signature: undefined4 __stdcall FUN_100049f0(int param_1)
 * body: 100049f0-10004a35
 */

undefined4 FUN_100049f0(int param_1)

{
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined1 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined1 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0x1000;
  *(undefined4 *)(param_1 + 0x74) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x78) = 0;
  return 0;
}



/* ==== FUN_10004a50 @ 10004a50 ==== 
 * signature: undefined __stdcall FUN_10004a50(int param_1)
 * body: 10004a50-10004a8b
 */

void FUN_10004a50(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x54);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  if (*(int *)(param_1 + 0x58) != 0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x10))
              (*(int **)(param_1 + 0xc),*(int *)(param_1 + 0x58));
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x5c) = 0;
  }
  return;
}



/* ==== FUN_10004aa0 @ 10004aa0 ==== 
 * signature: undefined4 __stdcall FUN_10004aa0(int param_1, int param_2, int param_3)
 * body: 10004aa0-10004b37
 */

undefined4 FUN_10004aa0(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(char *)(iVar1 + 0x18) != '\0') {
    return 0x80040051;
  }
  if (param_2 != 0) {
    return 0x80040055;
  }
  if (param_3 != 0) {
    if (param_3 == 1) {
      if (*(int *)(iVar1 + 0x54) == 0) {
        return 0x80040056;
      }
    }
    else {
      if (param_3 != 2) {
        return 0x80040056;
      }
      if ((*(int *)(iVar1 + 0x54) == 0) || (*(char *)(iVar1 + 0x78) == '\0')) {
        return 0x80040056;
      }
    }
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
  *(undefined1 *)(iVar1 + 0x18) = 1;
  *(int *)(iVar1 + 0x1c) = param_3;
  *(undefined4 *)(iVar1 + 0x20) = 0;
  *(undefined4 *)(iVar1 + 0x28) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
  return 0;
}



/* ==== FUN_10004b60 @ 10004b60 ==== 
 * signature: undefined __stdcall FUN_10004b60(int param_1)
 * body: 10004b60-10004b6e
 */

void FUN_10004b60(int param_1)

{
  thunk_FUN_10005410(param_1,0);
  return;
}



/* ==== FUN_10004b80 @ 10004b80 ==== 
 * signature: undefined __stdcall FUN_10004b80(int * param_1, uint param_2, undefined4 param_3, uint * param_4)
 * body: 10004b80-10004b9d
 */

void FUN_10004b80(int *param_1,uint param_2,undefined4 param_3,uint *param_4)

{
  FUN_10004bb0(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10004bb0 @ 10004bb0 ==== 
 * signature: uint __stdcall FUN_10004bb0(int * param_1, uint param_2, undefined4 param_3, uint * param_4)
 * body: 10004bb0-10004cf8
 */

uint FUN_10004bb0(int *param_1,uint param_2,undefined4 param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 unaff_EBX;
  char cVar4;
  uint uStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  uint uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  cVar4 = (char)((uint)unaff_EBX >> 0x18);
  uStack_24 = (uint)(uint3)uStack_24;
  iVar1 = param_1[1];
  if (param_4 != (uint *)0x0) {
    *param_4 = 0;
  }
  if (*(char *)(iVar1 + 0x18) == '\0') {
    return 0x80040050;
  }
  if (*(int *)(iVar1 + 0x28) != 0) {
    return 0x800412e1;
  }
  (**(code **)(*param_1 + 4))(param_1);
  uStack_24 = param_2;
  piStack_20 = param_1;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  uStack_8 = 0;
  uVar2 = FUN_10004d50((int)param_1,&uStack_24,(char)param_4);
  if (param_4 == (uint *)0x0) {
    if (uVar2 != 0) goto LAB_10004c9d;
    if (uStack_10 == param_2) goto LAB_10004c73;
  }
  else {
    *param_4 = uStack_10;
    if (uStack_10 != 0) {
LAB_10004c73:
      cVar4 = '\x01';
    }
  }
  if (((uVar2 == 0) && (uVar3 = param_2 + *(int *)(iVar1 + 0x20), *(uint *)(iVar1 + 0x70) < uVar3))
     && (((int)*(uint *)(iVar1 + 0x74) < 0 || (uVar2 = 0x80040054, uVar3 <= *(uint *)(iVar1 + 0x74))
         ))) {
    uVar2 = 0x800412e0;
  }
LAB_10004c9d:
  if ((cVar4 != '\0') && ((char)param_4 == '\0')) {
    *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + uStack_10;
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
    if (*(uint *)(iVar1 + 0x20) < *(uint *)(iVar1 + 0x70)) {
      uVar3 = *(uint *)(iVar1 + 0x70) - *(uint *)(iVar1 + 0x20);
      if (uVar3 < *(uint *)(iVar1 + 100)) {
        *(uint *)(iVar1 + 100) = uVar3;
      }
    }
    else {
      *(undefined4 *)(iVar1 + 100) = 0;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
  }
  (**(code **)(*param_1 + 8))(param_1);
  return uVar2;
}



/* ==== FUN_10004d50 @ 10004d50 ==== 
 * signature: uint __stdcall FUN_10004d50(int param_1, uint * param_2, char param_3)
 * body: 10004d50-10004fe1
 */

uint FUN_10004d50(int param_1,uint *param_2,char param_3)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  size_t local_10;
  size_t local_c;
  uint local_8;
  uint local_4;
  
  bVar3 = false;
  iVar1 = *(int *)(param_1 + 4);
  *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(iVar1 + 0x20);
  *(undefined1 *)(iVar1 + 0x30) = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  if (((param_2[2] & 1) != 0) && (param_2[3] == 0)) {
    return 0x80040052;
  }
  if ((param_2[2] & 4) != 0) {
    return 0x80004001;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
  uVar4 = *(uint *)(iVar1 + 0x6c);
  if (uVar4 == 0) {
    piVar2 = *(int **)(iVar1 + 0x54);
    if (piVar2 == (int *)0x0) {
      uVar4 = *(uint *)(iVar1 + 0x2c);
      if (*(uint *)(iVar1 + 0x70) <= uVar4) {
LAB_10004f91:
        if (((param_2[2] & 1) != 0) && (param_2[5] < *param_2)) {
          param_2[4] = 0x800412e1;
          *(uint **)(iVar1 + 0x28) = param_2;
          bVar3 = true;
          *(undefined4 *)(iVar1 + 0x60) = 0;
          *(undefined4 *)(iVar1 + 100) = 0;
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
        if ((!bVar3) && ((param_2[2] & 1) != 0)) {
          (*(code *)param_2[3])(param_2,param_2[7]);
        }
        return 0;
      }
      uVar6 = *(uint *)(iVar1 + 0x70) - *(uint *)(iVar1 + 100);
      if (uVar6 <= uVar4) {
        puVar7 = (uint *)(iVar1 + 0x60);
        FUN_100050f0(uVar6,*(uint *)(iVar1 + 100),uVar4,*param_2,&local_8,(int *)&local_10);
        FUN_10005090(*(uint *)(iVar1 + 0x5c),*puVar7,local_8,(int *)0x0,(uint *)0x0,puVar7);
        *(int *)(iVar1 + 100) = *(int *)(iVar1 + 100) - local_8;
        FUN_10005090(*(uint *)(iVar1 + 0x5c),*puVar7,local_10,(int *)&local_10,&local_c,&local_4);
        if (local_10 != 0) {
          FID_conflict__memcpy
                    ((void *)param_2[1],(void *)(*(int *)(iVar1 + 0x58) + *puVar7),local_10);
        }
        if (local_c != 0) {
          FID_conflict__memcpy((void *)(param_2[1] + local_10),*(void **)(iVar1 + 0x58),local_c);
        }
        param_2[5] = local_c + local_10;
        if (param_3 == '\0') {
          *puVar7 = local_4;
          *(int *)(iVar1 + 100) = *(int *)(iVar1 + 100) - param_2[5];
        }
        goto LAB_10004f91;
      }
    }
    else {
      if (*(char *)(iVar1 + 0x78) != '\0') {
LAB_10004df5:
        uVar4 = (**(code **)(*piVar2 + 0x24))(piVar2,*(undefined4 *)(iVar1 + 0x2c));
        if (uVar4 == 0) {
          *(uint **)(iVar1 + 0x28) = param_2;
          *(undefined1 *)(iVar1 + 0x30) = 1;
          puVar7 = param_2;
          puVar8 = (uint *)(iVar1 + 0x34);
          for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar8 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
          }
          *(code **)(iVar1 + 0x40) = thunk_FUN_100055c0;
          *(uint *)(iVar1 + 0x50) = local_4;
          uVar4 = (**(code **)(**(int **)(iVar1 + 0x54) + 0x48))
                            (*(int **)(iVar1 + 0x54),(uint *)(iVar1 + 0x34));
          if ((uVar4 != 0) || ((param_2[2] & 1) == 0)) {
            param_2[5] = *(uint *)(iVar1 + 0x48);
            uVar6 = *(uint *)(iVar1 + 0x44);
            param_2[6] = 0;
            param_2[4] = uVar6;
            if (uVar4 == 0) {
              uVar4 = uVar6;
            }
            *(undefined4 *)(iVar1 + 0x28) = 0;
            *(undefined1 *)(iVar1 + 0x30) = 0;
          }
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
        return uVar4;
      }
      uVar4 = *(uint *)(iVar1 + 0x2c);
      if (*(uint *)(iVar1 + 0x70) <= uVar4) goto LAB_10004f91;
      uVar6 = *(uint *)(iVar1 + 0x70) - uVar4;
      if (*param_2 <= uVar6) goto LAB_10004df5;
      uVar4 = (**(code **)(*piVar2 + 0x24))(piVar2,uVar4);
      if ((uVar4 != 0) ||
         (uVar4 = (**(code **)(**(int **)(iVar1 + 0x54) + 0x14))
                            (*(int **)(iVar1 + 0x54),param_2[1],uVar6,param_2 + 5), uVar4 != 0))
      goto LAB_10004ec5;
      if (param_2[5] == uVar6) goto LAB_10004f91;
    }
    uVar4 = 0x80040053;
  }
LAB_10004ec5:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
  param_2[4] = uVar4;
  return uVar4;
}



/* ==== FUN_10005090 @ 10005090 ==== 
 * signature: undefined __stdcall FUN_10005090(uint param_1, int param_2, int param_3, int * param_4, uint * param_5, uint * param_6)
 * body: 10005090-100050d1
 */

void FUN_10005090(uint param_1,int param_2,int param_3,int *param_4,uint *param_5,uint *param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if ((uint)(param_2 + param_3) < param_1) {
    uVar2 = 0;
    iVar1 = param_3;
    uVar3 = param_2 + param_3;
  }
  else {
    iVar1 = param_1 - param_2;
    uVar2 = param_3 - iVar1;
    uVar3 = uVar2;
  }
  if (param_4 != (int *)0x0) {
    *param_4 = iVar1;
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = uVar2;
  }
  if (param_6 != (uint *)0x0) {
    *param_6 = uVar3;
  }
  return;
}



/* ==== FUN_100050f0 @ 100050f0 ==== 
 * signature: undefined __stdcall FUN_100050f0(int param_1, uint param_2, uint param_3, int param_4, uint * param_5, int * param_6)
 * body: 100050f0-10005134
 */

void FUN_100050f0(int param_1,uint param_2,uint param_3,int param_4,uint *param_5,int *param_6)

{
  uint uVar1;
  
  if (param_3 < param_1 + param_2) {
    uVar1 = param_3 - param_1;
    if (param_2 < param_4 + uVar1) {
      param_4 = param_2 - uVar1;
    }
  }
  else {
    param_4 = 0;
    uVar1 = param_2;
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = uVar1;
  }
  if (param_6 != (int *)0x0) {
    *param_6 = param_4;
  }
  return;
}



/* ==== FUN_10005150 @ 10005150 ==== 
 * signature: undefined __stdcall FUN_10005150(int * param_1, uint param_2, undefined4 param_3, uint * param_4)
 * body: 10005150-1000516d
 */

void FUN_10005150(int *param_1,uint param_2,undefined4 param_3,uint *param_4)

{
  FUN_10004bb0(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10005180 @ 10005180 ==== 
 * signature: undefined4 __stdcall FUN_10005180(void)
 * body: 10005180-10005187
 */

undefined4 FUN_10005180(void)

{
  return 0x80040055;
}



/* ==== FUN_10005190 @ 10005190 ==== 
 * signature: undefined4 __stdcall FUN_10005190(int param_1, undefined4 * param_2)
 * body: 10005190-100051bd
 */

undefined4 FUN_10005190(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(char *)(iVar1 + 0x18) == '\0') {
    *param_2 = 0;
    return 0x80040050;
  }
  uVar2 = *(undefined4 *)(iVar1 + 0x6c);
  *param_2 = *(undefined4 *)(iVar1 + 0x20);
  return uVar2;
}



/* ==== FUN_100051d0 @ 100051d0 ==== 
 * signature: undefined __stdcall FUN_100051d0(int * param_1, undefined4 param_2)
 * body: 100051d0-100051e3
 */

void FUN_100051d0(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x34))(param_1,param_2,0);
  return;
}



/* ==== FUN_100051f0 @ 100051f0 ==== 
 * signature: int __stdcall FUN_100051f0(int param_1, int * param_2)
 * body: 100051f0-1000521b
 */

int FUN_100051f0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  *param_2 = 0;
  iVar2 = *(int *)(iVar1 + 0x6c);
  if (iVar2 == 0) {
    iVar1 = *(int *)(iVar1 + 0x74);
    if (-1 < iVar1) {
      *param_2 = iVar1;
      return 0;
    }
    iVar2 = -0x7ffbed20;
  }
  return iVar2;
}



/* ==== FUN_10005230 @ 10005230 ==== 
 * signature: int __stdcall FUN_10005230(int param_1)
 * body: 10005230-10005247
 */

int FUN_10005230(int param_1)

{
  return (-(uint)(*(char *)(*(int *)(param_1 + 4) + 0x18) == '\0') & 0xfffffffb) + 0x80040055;
}



/* ==== FUN_10005250 @ 10005250 ==== 
 * signature: undefined4 __stdcall FUN_10005250(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 10005250-10005276
 */

undefined4 FUN_10005250(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c);
  }
  return 0;
}



/* ==== FUN_10005280 @ 10005280 ==== 
 * signature: int __stdcall FUN_10005280(int param_1, int param_2, int param_3)
 * body: 10005280-1000538b
 */

int FUN_10005280(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int local_8;
  uint local_4;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = 0;
  if (*(char *)(iVar1 + 0x18) == '\0') {
    return -0x7ffbffb0;
  }
  if (*(int *)(iVar1 + 0x1c) != 0) {
    if (param_3 == 0) {
      local_8 = 0;
    }
    else if (param_3 == 1) {
      local_8 = *(int *)(iVar1 + 0x20);
    }
    else if (param_3 == 2) {
      iVar2 = thunk_FUN_100051f0(param_1,&local_8);
    }
    else {
      iVar2 = -0x7ffbffae;
    }
    if (iVar2 == 0) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
      iVar2 = *(int *)(iVar1 + 0x6c);
      if (iVar2 == 0) {
        if (((int)*(uint *)(iVar1 + 0x74) < 0) ||
           ((uint)(local_8 + param_2) <= *(uint *)(iVar1 + 0x74))) {
          if (*(int *)(iVar1 + 0x54) == 0) {
            FUN_100050f0(*(int *)(iVar1 + 0x70) - *(uint *)(iVar1 + 100),*(uint *)(iVar1 + 100),
                         local_8 + param_2,1,&local_4,(int *)0x0);
            iVar2 = *(int *)(iVar1 + 100) - local_4;
            *(int *)(iVar1 + 100) = iVar2;
            if (iVar2 == 0) {
              *(undefined4 *)(iVar1 + 0x60) = 0;
            }
          }
          *(int *)(iVar1 + 0x20) = local_8 + param_2;
          iVar2 = 0;
        }
        else {
          iVar2 = -0x7ffbffac;
        }
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
      return iVar2;
    }
    return iVar2;
  }
  return -0x7ffbffaa;
}



/* ==== FUN_100053d0 @ 100053d0 ==== 
 * signature: undefined4 __stdcall FUN_100053d0(int param_1, undefined4 param_2)
 * body: 100053d0-100053e2
 */

undefined4 FUN_100053d0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x74) = param_2;
  return 0;
}



/* ==== FUN_100053f0 @ 100053f0 ==== 
 * signature: undefined4 __stdcall FUN_100053f0(int param_1, undefined4 * param_2)
 * body: 100053f0-10005405
 */

undefined4 FUN_100053f0(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  *param_2 = *(undefined4 *)(iVar1 + 0x70);
  return *(undefined4 *)(iVar1 + 0x6c);
}



/* ==== FUN_10005410 @ 10005410 ==== 
 * signature: undefined4 __stdcall FUN_10005410(int param_1, undefined4 param_2)
 * body: 10005410-1000545f
 */

undefined4 FUN_10005410(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
  *(undefined1 *)(iVar1 + 0x18) = 0;
  *(undefined4 *)(iVar1 + 0x20) = 0;
  *(undefined4 *)(iVar1 + 0x28) = 0;
  if (*(int *)(iVar1 + 0x6c) == 0) {
    *(undefined4 *)(iVar1 + 0x6c) = param_2;
  }
  if ((*(int *)(iVar1 + 0x6c) == 0) && (*(int *)(iVar1 + 0x54) == 0)) {
    *(undefined4 *)(iVar1 + 0x6c) = 0x800412e4;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
  return param_2;
}



/* ==== FUN_10005480 @ 10005480 ==== 
 * signature: undefined4 __stdcall FUN_10005480(undefined4 param_1, undefined4 * param_2)
 * body: 10005480-10005491
 */

undefined4 FUN_10005480(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 0;
  return 0x80004001;
}



/* ==== FUN_100054a0 @ 100054a0 ==== 
 * signature: uint __stdcall FUN_100054a0(int param_1, uint * param_2)
 * body: 100054a0-10005560
 */

uint FUN_100054a0(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(char *)(iVar1 + 0x18) == '\0') {
    return 0x80040050;
  }
  if (*(int *)(iVar1 + 0x28) != 0) {
    return 0x800412e1;
  }
  uVar2 = FUN_10004d50(param_1,param_2,'\0');
  if (*(uint **)(iVar1 + 0x28) == param_2) {
    *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + *param_2;
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
    if (*(uint *)(iVar1 + 0x20) < *(uint *)(iVar1 + 0x70)) {
      uVar3 = *(uint *)(iVar1 + 0x70) - *(uint *)(iVar1 + 0x20);
      if (uVar3 < *(uint *)(iVar1 + 100)) {
        *(uint *)(iVar1 + 100) = uVar3;
      }
    }
    else {
      *(undefined4 *)(iVar1 + 100) = 0;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
    return uVar2;
  }
  if (param_2[5] != 0) {
    *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + param_2[5];
    return uVar2;
  }
  if (uVar2 == 0) {
    if ((-1 < (int)*(uint *)(iVar1 + 0x74)) && (*(uint *)(iVar1 + 0x74) <= *(uint *)(iVar1 + 0x20)))
    {
      return 0x80040054;
    }
    if (*param_2 != 0) {
      uVar2 = 0x800412e0;
    }
  }
  return uVar2;
}



/* ==== FUN_100055a0 @ 100055a0 ==== 
 * signature: undefined4 __stdcall FUN_100055a0(void)
 * body: 100055a0-100055a7
 */

undefined4 FUN_100055a0(void)

{
  return 0x80004001;
}



/* ==== FUN_100055b0 @ 100055b0 ==== 
 * signature: undefined4 __stdcall FUN_100055b0(void)
 * body: 100055b0-100055b7
 */

undefined4 FUN_100055b0(void)

{
  return 0x80004001;
}



/* ==== FUN_100055c0 @ 100055c0 ==== 
 * signature: undefined __stdcall FUN_100055c0(undefined4 param_1, int param_2)
 * body: 100055c0-100055df
 */

void FUN_100055c0(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_2 + 4);
  iVar2 = *(int *)(iVar1 + 0x28);
  *(undefined4 *)(iVar1 + 0x28) = 0;
  *(undefined1 *)(iVar1 + 0x30) = 0;
  (**(code **)(iVar2 + 0xc))(iVar2,*(undefined4 *)(iVar2 + 0x1c));
  return;
}



/* ==== FUN_100055f0 @ 100055f0 ==== 
 * signature: undefined4 __stdcall FUN_100055f0(int param_1, int param_2, int param_3)
 * body: 100055f0-10005657
 */

undefined4 FUN_100055f0(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((*(char *)(iVar1 + 0x68) != '\0') || (*(char *)(iVar1 + 0x78) != '\0')) {
    return 0x80040051;
  }
  if (param_2 != 2) {
    return 0x80040055;
  }
  if (param_3 != 0) {
    return 0x80040056;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
  *(undefined1 *)(iVar1 + 0x68) = 1;
  *(undefined4 *)(iVar1 + 0x6c) = 0;
  *(undefined4 *)(iVar1 + 0x70) = 0;
  *(undefined1 *)(iVar1 + 0x78) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
  return 0;
}



/* ==== FUN_10005680 @ 10005680 ==== 
 * signature: undefined __stdcall FUN_10005680(int param_1)
 * body: 10005680-1000568e
 */

void FUN_10005680(int param_1)

{
  thunk_FUN_10005bb0(param_1,0);
  return;
}



/* ==== FUN_100056a0 @ 100056a0 ==== 
 * signature: undefined4 __stdcall FUN_100056a0(void)
 * body: 100056a0-100056a7
 */

undefined4 FUN_100056a0(void)

{
  return 0x80040055;
}



/* ==== FUN_100056b0 @ 100056b0 ==== 
 * signature: undefined4 __stdcall FUN_100056b0(void)
 * body: 100056b0-100056b7
 */

undefined4 FUN_100056b0(void)

{
  return 0x80040055;
}



/* ==== FUN_100056c0 @ 100056c0 ==== 
 * signature: int __stdcall FUN_100056c0(int param_1, void * param_2, uint param_3, uint * param_4)
 * body: 100056c0-100059df
 */

int FUN_100056c0(int param_1,void *param_2,uint param_3,uint *param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  size_t local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  size_t local_4;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar6 = 0;
  piVar5 = (int *)0x0;
  local_10 = 0;
  if (param_4 == (uint *)0x0) {
    return -0x7ffbffae;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
  if ((*(char *)(iVar1 + 0x68) == '\0') || (*(char *)(iVar1 + 0x78) != '\0')) {
    iVar3 = -0x7ffbffb0;
  }
  else {
    iVar3 = *(int *)(iVar1 + 0x6c);
    if (iVar3 == 0) {
      piVar2 = *(int **)(iVar1 + 0x54);
      if (piVar2 == (int *)0x0) {
        piVar2 = *(int **)(iVar1 + 0x28);
        if (piVar2 != (int *)0x0) {
          FUN_100050f0(*(int *)(iVar1 + 0x70),param_3,*(int *)(iVar1 + 0x2c) + piVar2[5],
                       *piVar2 - piVar2[5],&local_c,(int *)&local_14);
          local_10 = local_10 + local_c;
          if (local_14 != 0) {
            FID_conflict__memcpy
                      ((void *)(piVar2[1] + piVar2[5]),(void *)(local_c + (int)param_2),local_14);
            local_10 = local_10 + local_14;
            piVar2[5] = piVar2[5] + local_14;
          }
          if ((uint)(*(int *)(iVar1 + 0x2c) + *piVar2) <= *(int *)(iVar1 + 0x70) + local_10) {
            piVar2[4] = 0;
            *(undefined4 *)(iVar1 + 0x28) = 0;
            piVar5 = piVar2;
          }
        }
        iVar3 = iVar6;
        if (*(int *)(iVar1 + 0x28) == 0) {
          uVar4 = *(int *)(iVar1 + 0x70) + local_10;
          if (*(uint *)(iVar1 + 0x20) < uVar4) {
            local_14 = *(int *)(iVar1 + 0x5c) - *(int *)(iVar1 + 100);
            if (param_3 < local_14) {
              local_14 = param_3;
            }
            if (local_14 != 0) {
              local_10 = local_14;
              FUN_10005090(*(uint *)(iVar1 + 0x5c),*(int *)(iVar1 + 0x60),*(int *)(iVar1 + 100),
                           (int *)0x0,(uint *)0x0,&local_8);
              FUN_10005090(*(uint *)(iVar1 + 0x5c),local_8,local_14,(int *)&local_14,&local_4,
                           (uint *)0x0);
              if (local_14 != 0) {
                FID_conflict__memcpy((void *)(*(int *)(iVar1 + 0x58) + local_8),param_2,local_14);
              }
              if (local_4 != 0) {
                FID_conflict__memcpy
                          (*(void **)(iVar1 + 0x58),(void *)(local_14 + (int)param_2),local_4);
              }
              *(int *)(iVar1 + 100) = *(int *)(iVar1 + 100) + local_10;
            }
          }
          else {
            FUN_100050f0(uVar4,param_3 - local_10,*(uint *)(iVar1 + 0x20),*(int *)(iVar1 + 0x5c),
                         &local_c,(int *)&local_14);
            if (local_14 != 0) {
              *(undefined4 *)(iVar1 + 0x60) = 0;
              *(size_t *)(iVar1 + 100) = local_14;
              FID_conflict__memcpy
                        (*(void **)(iVar1 + 0x58),(void *)(local_10 + (int)param_2),local_14);
            }
            local_10 = local_10 + local_14 + local_c;
          }
        }
      }
      else {
        iVar3 = (**(code **)(*piVar2 + 0x24))(piVar2,*(undefined4 *)(iVar1 + 0x70));
        if ((iVar3 != 0) ||
           ((iVar3 = (**(code **)(**(int **)(iVar1 + 0x54) + 0x1c))
                               (*(int **)(iVar1 + 0x54),param_2,param_3,&local_10), iVar3 != 0 &&
            (local_10 == 0)))) goto LAB_100059ad;
        piVar2 = *(int **)(iVar1 + 0x28);
        if ((piVar2 != (int *)0x0) &&
           ((*(char *)(iVar1 + 0x30) == '\0' && (*(uint *)(iVar1 + 0x2c) <= *(uint *)(iVar1 + 0x70))
            ))) {
          FUN_100050f0(*(uint *)(iVar1 + 0x70),local_10,piVar2[5] + *(int *)(iVar1 + 0x2c),
                       *piVar2 - piVar2[5],&local_c,(int *)&local_14);
          if (local_14 != 0) {
            FID_conflict__memcpy
                      ((void *)(piVar2[1] + piVar2[5]),(void *)(local_c + (int)param_2),local_14);
            piVar2[5] = piVar2[5] + local_14;
          }
          if ((uint)(*(int *)(iVar1 + 0x2c) + *piVar2) <= *(int *)(iVar1 + 0x70) + local_10) {
            piVar2[4] = 0;
            *(undefined4 *)(iVar1 + 0x28) = 0;
            piVar5 = piVar2;
          }
        }
      }
      *(int *)(iVar1 + 0x70) = *(int *)(iVar1 + 0x70) + local_10;
    }
  }
LAB_100059ad:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
  *param_4 = local_10;
  if ((piVar5 != (int *)0x0) && ((*(byte *)(piVar5 + 2) & 1) != 0)) {
    (*(code *)piVar5[3])(piVar5,piVar5[7]);
  }
  return iVar3;
}



/* ==== FUN_10005ab0 @ 10005ab0 ==== 
 * signature: undefined4 __stdcall FUN_10005ab0(int param_1, undefined4 * param_2)
 * body: 10005ab0-10005add
 */

undefined4 FUN_10005ab0(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(char *)(iVar1 + 0x68) == '\0') {
    *param_2 = 0;
    return 0x80040050;
  }
  *param_2 = *(undefined4 *)(iVar1 + 0x70);
  return *(undefined4 *)(iVar1 + 0x6c);
}



/* ==== FUN_10005af0 @ 10005af0 ==== 
 * signature: undefined4 __stdcall FUN_10005af0(void)
 * body: 10005af0-10005af7
 */

undefined4 FUN_10005af0(void)

{
  return 0x80040056;
}



/* ==== FUN_10005b00 @ 10005b00 ==== 
 * signature: undefined4 __stdcall FUN_10005b00(int param_1)
 * body: 10005b00-10005b4b
 */

undefined4 FUN_10005b00(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(char *)(iVar1 + 0x68) == '\0') {
    return 0x80040050;
  }
  uVar3 = 0;
  if (*(int *)(iVar1 + 0x54) != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
    piVar2 = *(int **)(iVar1 + 0x54);
    if (piVar2 != (int *)0x0) {
      uVar3 = (**(code **)(*piVar2 + 0x2c))(piVar2);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
  }
  return uVar3;
}



/* ==== FUN_10005b60 @ 10005b60 ==== 
 * signature: undefined4 __stdcall FUN_10005b60(undefined4 param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 10005b60-10005b80
 */

undefined4 FUN_10005b60(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 2;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  return 0;
}



/* ==== FUN_10005b90 @ 10005b90 ==== 
 * signature: undefined4 __stdcall FUN_10005b90(void)
 * body: 10005b90-10005b97
 */

undefined4 FUN_10005b90(void)

{
  return 0x80040056;
}



/* ==== FUN_10005ba0 @ 10005ba0 ==== 
 * signature: undefined4 __stdcall FUN_10005ba0(void)
 * body: 10005ba0-10005ba7
 */

undefined4 FUN_10005ba0(void)

{
  return 0x80040055;
}



/* ==== FUN_10005bb0 @ 10005bb0 ==== 
 * signature: undefined4 __stdcall FUN_10005bb0(int param_1, int param_2)
 * body: 10005bb0-10005c82
 */

undefined4 FUN_10005bb0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
  if ((((*(char *)(iVar1 + 0x68) != '\0') && (*(char *)(iVar1 + 0x78) == '\0')) &&
      (*(int *)(iVar1 + 0x6c) == 0)) &&
     ((iVar2 = *(int *)(iVar1 + 0x28), iVar2 != 0 && (*(char *)(iVar1 + 0x30) == '\0')))) {
    if (param_2 == 0) {
      *(undefined4 *)(iVar2 + 0x10) = 0x80040054;
      if (*(int *)(iVar2 + 0x14) != 0) {
        *(undefined4 *)(iVar2 + 0x10) = 0;
      }
    }
    else {
      *(int *)(iVar2 + 0x10) = param_2;
    }
    *(undefined4 *)(iVar1 + 0x28) = 0;
    if ((*(byte *)(iVar2 + 8) & 1) != 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
      (**(code **)(iVar2 + 0xc))(iVar2,*(undefined4 *)(iVar2 + 0x1c));
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
    }
  }
  if (*(int *)(iVar1 + 0x6c) == 0) {
    *(int *)(iVar1 + 0x6c) = param_2;
    *(undefined1 *)(iVar1 + 0x78) = 1;
  }
  else if ((param_2 != 0) && (*(int *)(iVar1 + 0x6c) == -0x7ffbed1c)) {
    *(int *)(iVar1 + 0x6c) = param_2;
  }
  *(undefined1 *)(iVar1 + 0x68) = 0;
  *(undefined4 *)(iVar1 + 0x74) = *(undefined4 *)(iVar1 + 0x70);
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
  return 0;
}



/* ==== FUN_10005cc0 @ 10005cc0 ==== 
 * signature: undefined4 __stdcall FUN_10005cc0(undefined4 param_1, undefined4 * param_2)
 * body: 10005cc0-10005cd1
 */

undefined4 FUN_10005cc0(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 0;
  return 0x80004001;
}



/* ==== FUN_10005ce0 @ 10005ce0 ==== 
 * signature: undefined4 __stdcall FUN_10005ce0(void)
 * body: 10005ce0-10005ce7
 */

undefined4 FUN_10005ce0(void)

{
  return 0x80040055;
}



/* ==== FUN_10005cf0 @ 10005cf0 ==== 
 * signature: undefined4 __stdcall FUN_10005cf0(void)
 * body: 10005cf0-10005cf7
 */

undefined4 FUN_10005cf0(void)

{
  return 0x80004001;
}



/* ==== FUN_10005d00 @ 10005d00 ==== 
 * signature: undefined4 __stdcall FUN_10005d00(void)
 * body: 10005d00-10005d07
 */

undefined4 FUN_10005d00(void)

{
  return 0x80004001;
}



/* ==== FUN_10005d10 @ 10005d10 ==== 
 * signature: undefined4 __stdcall FUN_10005d10(int * param_1)
 * body: 10005d10-10005dd4
 */

undefined4 FUN_10005d10(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int *unaff_EBX;
  int *unaff_ESI;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *unaff_retaddr;
  undefined4 *in_stack_0000001c;
  
  *in_stack_0000001c = 0;
  iVar2 = (**(code **)(*param_1 + 0x10))();
  if (iVar2 == 0) {
    return 0x80040002;
  }
  puVar3 = (undefined4 *)(**(code **)(*unaff_EBX + 0x20))(unaff_EBX,iVar2);
  uVar4 = 0xffffffff;
  piVar7 = unaff_EBX;
  do {
    piVar8 = piVar7;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    piVar8 = (int *)((int)piVar7 + 1);
    iVar1 = *piVar7;
    piVar7 = piVar8;
  } while ((char)iVar1 != '\0');
  uVar4 = ~uVar4;
  puVar6 = (undefined4 *)((int)piVar8 - uVar4);
  puVar9 = puVar3;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *puVar9 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar9 = puVar9 + 1;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined1 *)puVar9 = *(undefined1 *)puVar6;
    puVar6 = (undefined4 *)((int)puVar6 + 1);
    puVar9 = (undefined4 *)((int)puVar9 + 1);
  }
  puVar3[0x400] = unaff_retaddr;
  (**(code **)(*unaff_retaddr + 4))(unaff_retaddr);
  puVar3[0x402] = param_1;
  (**(code **)(*param_1 + 4))(param_1);
  puVar3[0x401] = unaff_EBX;
  (**(code **)(*unaff_EBX + 4))(unaff_EBX);
  *(undefined1 *)(puVar3 + 0x407) = 1;
  puVar3[0x408] = iRam00001024;
  iRam00001024 = iVar2;
  (**(code **)(*param_1 + 0x24))(param_1,iVar2);
  if (unaff_ESI != (int *)0x0) {
    *unaff_ESI = iVar2;
  }
  return 0;
}



/* ==== FUN_10005e10 @ 10005e10 ==== 
 * signature: undefined4 __stdcall FUN_10005e10(undefined4 param_1, int * param_2, int * param_3)
 * body: 10005e10-10005eb0
 */

undefined4 FUN_10005e10(undefined4 param_1,int *param_2,int *param_3)

{
  uint *puVar1;
  int *piVar2;
  bool bVar3;
  uint in_EAX;
  undefined4 uVar4;
  int *unaff_EDI;
  
  bVar3 = false;
  puVar1 = (uint *)*param_2;
  if (puVar1 != (uint *)0x0) {
    if (puVar1 == (uint *)param_3) {
      bVar3 = true;
      in_EAX = *puVar1;
      *param_2 = *(int *)(in_EAX + 0x1020);
    }
    else {
      in_EAX = *puVar1;
      bVar3 = false;
      for (piVar2 = *(int **)(in_EAX + 0x1020); piVar2 != (int *)0x0;
          piVar2 = *(int **)(*piVar2 + 0x1020)) {
        if (piVar2 == param_3) {
          *(undefined4 *)(*puVar1 + 0x1020) = *(undefined4 *)(*piVar2 + 0x1020);
          bVar3 = true;
        }
        in_EAX = *puVar1;
        puVar1 = *(uint **)(in_EAX + 0x1020);
      }
    }
  }
  if (!bVar3) {
    return in_EAX & 0xffffff00;
  }
  (**(code **)(**(int **)(*param_3 + 0x1000) + 8))(*(int **)(*param_3 + 0x1000));
  (**(code **)(**(int **)(*param_3 + 0x1004) + 8))(*(int **)(*param_3 + 0x1004));
  (**(code **)(**(int **)(*param_3 + 0x1008) + 8))(*(int **)(*param_3 + 0x1008));
  uVar4 = (**(code **)(*unaff_EDI + 0x14))(unaff_EDI,param_3);
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}



/* ==== FUN_10005ee0 @ 10005ee0 ==== 
 * signature: undefined __stdcall FUN_10005ee0(int * param_1, int param_2, undefined4 * param_3)
 * body: 10005ee0-10005f14
 */

void FUN_10005ee0(int *param_1,int param_2,undefined4 *param_3)

{
  *param_3 = 0;
  if (param_1 != (int *)0x0) {
    while (*(int *)(*param_1 + 0x1000) != param_2) {
      param_1 = *(int **)(*param_1 + 0x1020);
      if (param_1 == (int *)0x0) {
        return;
      }
    }
    *param_3 = param_1;
  }
  return;
}



/* ==== FUN_10005f30 @ 10005f30 ==== 
 * signature: undefined __stdcall FUN_10005f30(int * param_1, int * param_2, byte * param_3, int * param_4)
 * body: 10005f30-10005fa0
 */

void FUN_10005f30(int *param_1,int *param_2,byte *param_3,int *param_4)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  bool bVar5;
  
  *param_4 = 0;
  do {
    if (param_2 == (int *)0x0) {
      return;
    }
    pbVar2 = (byte *)(**(code **)(*param_1 + 0x20))(param_1,param_2);
    pbVar4 = param_3;
    do {
      bVar1 = *pbVar2;
      bVar5 = bVar1 < *pbVar4;
      if (bVar1 != *pbVar4) {
LAB_10005f77:
        iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
        goto LAB_10005f7c;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar5 = bVar1 < pbVar4[1];
      if (bVar1 != pbVar4[1]) goto LAB_10005f77;
      pbVar2 = pbVar2 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_10005f7c:
    if (iVar3 == 0) {
      *param_4 = (int)param_2;
    }
    (**(code **)(*param_1 + 0x24))(param_1,param_2);
    if (*param_4 != 0) {
      return;
    }
    param_2 = *(int **)(*param_2 + 0x1020);
  } while( true );
}



/* ==== FUN_10005fc0 @ 10005fc0 ==== 
 * signature: undefined __stdcall FUN_10005fc0(int * param_1, undefined4 * param_2)
 * body: 10005fc0-10005ff2
 */

void FUN_10005fc0(int *param_1,undefined4 *param_2)

{
  *param_2 = 0;
  if (param_1 != (int *)0x0) {
    while (*(char *)(*param_1 + 0x101c) == '\0') {
      param_1 = *(int **)(*param_1 + 0x1020);
      if (param_1 == (int *)0x0) {
        return;
      }
    }
    *param_2 = param_1;
  }
  return;
}



/* ==== FUN_10006000 @ 10006000 ==== 
 * signature: undefined __stdcall FUN_10006000(undefined4 param_1, int * param_2)
 * body: 10006000-10006043
 */

void FUN_10006000(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = (int *)*param_2;
  while (piVar3 != (int *)0x0) {
    iVar1 = *piVar3;
    if (*(int *)(iVar1 + 0x100c) == 3) {
      piVar2 = *(int **)(iVar1 + 0x1020);
      thunk_FUN_10005e10(param_1,param_2,piVar3);
      piVar3 = piVar2;
    }
    else {
      piVar3 = *(int **)(iVar1 + 0x1020);
    }
  }
  return;
}



/* ==== FUN_10006060 @ 10006060 ==== 
 * signature: undefined __stdcall FUN_10006060(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10006060-10006078
 */

void FUN_10006060(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10006080 @ 10006080 ==== 
 * signature: undefined __stdcall FUN_10006080(int param_1)
 * body: 10006080-10006098
 */

void FUN_10006080(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_100060a0 @ 100060a0 ==== 
 * signature: int __stdcall FUN_100060a0(int param_1)
 * body: 100060a0-100060dc
 */

int FUN_100060a0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    thunk_FUN_10006a10();
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_1001ad48 = DAT_1001ad48 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_100060f0 @ 100060f0 ==== 
 * signature: undefined4 __stdcall FUN_100060f0(int * param_1, undefined4 * param_2)
 * body: 100060f0-10006143
 */

/* WARNING: Removing unreachable block (ram,0x10006122) */

undefined4 FUN_100060f0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  thunk_FUN_10006160();
  puVar1 = thunk_FUN_1000bd60(param_1,0xc,(undefined4 *)thunk_FUN_10006a00);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



/* ==== FUN_10006160 @ 10006160 ==== 
 * signature: undefined * __stdcall FUN_10006160(void)
 * body: 10006160-1000620f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_10006160(void)

{
  if (DAT_1001aad8 == '\0') {
    DAT_1001aad8 = '\x01';
    _DAT_1001cbf0 = thunk_FUN_10006060;
    _DAT_1001cbf4 = thunk_FUN_10006080;
    _DAT_1001cbf8 = thunk_FUN_100060a0;
    _DAT_1001cc00 = thunk_FUN_10006a40;
    _DAT_1001cbfc = thunk_FUN_10006af0;
    _DAT_1001cc04 = thunk_FUN_10006d50;
    _DAT_1001cc08 = thunk_FUN_10006f10;
    _DAT_1001cc0c = thunk_FUN_10006f60;
    _DAT_1001cc10 = thunk_FUN_10007030;
    _DAT_1001cc14 = thunk_FUN_100070d0;
    _DAT_1001cc18 = thunk_FUN_10007110;
    _DAT_1001cc1c = thunk_FUN_10007150;
    _DAT_1001cc20 = thunk_FUN_10007180;
    _DAT_1001cc24 = thunk_FUN_10007270;
    _DAT_1001cc28 = thunk_FUN_10007320;
  }
  return &DAT_1001cbf0;
}



/* ==== FUN_10006240 @ 10006240 ==== 
 * signature: undefined __stdcall FUN_10006240(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10006240-10006258
 */

void FUN_10006240(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10006260 @ 10006260 ==== 
 * signature: undefined __stdcall FUN_10006260(int param_1)
 * body: 10006260-10006278
 */

void FUN_10006260(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10006280 @ 10006280 ==== 
 * signature: int __stdcall FUN_10006280(int param_1)
 * body: 10006280-100062bc
 */

int FUN_10006280(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    thunk_FUN_10006a30();
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_1001ad48 = DAT_1001ad48 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_100062d0 @ 100062d0 ==== 
 * signature: undefined4 __stdcall FUN_100062d0(int * param_1, undefined4 * param_2)
 * body: 100062d0-10006323
 */

/* WARNING: Removing unreachable block (ram,0x10006302) */

undefined4 FUN_100062d0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  thunk_FUN_10006340();
  puVar1 = thunk_FUN_1000bd60(param_1,0xc,(undefined4 *)thunk_FUN_10006a20);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



/* ==== FUN_10006340 @ 10006340 ==== 
 * signature: undefined * __stdcall FUN_10006340(void)
 * body: 10006340-100063af
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_10006340(void)

{
  if (DAT_1001aadc == '\0') {
    DAT_1001aadc = '\x01';
    _DAT_1001cba0 = thunk_FUN_10006240;
    _DAT_1001cba4 = thunk_FUN_10006260;
    _DAT_1001cba8 = thunk_FUN_10006280;
    _DAT_1001cbac = thunk_FUN_10007470;
    _DAT_1001cbb0 = thunk_FUN_10007570;
    _DAT_1001cbb4 = thunk_FUN_10007670;
    _DAT_1001cbb8 = thunk_FUN_100076b0;
    _DAT_1001cbbc = thunk_FUN_100076f0;
    _DAT_1001cbc0 = thunk_FUN_10007700;
  }
  return &DAT_1001cba0;
}



/* ==== FUN_100063d0 @ 100063d0 ==== 
 * signature: undefined __stdcall FUN_100063d0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100063d0-100063e8
 */

void FUN_100063d0(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_100063f0 @ 100063f0 ==== 
 * signature: undefined __stdcall FUN_100063f0(int param_1)
 * body: 100063f0-10006408
 */

void FUN_100063f0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10006410 @ 10006410 ==== 
 * signature: int __stdcall FUN_10006410(int param_1)
 * body: 10006410-1000644c
 */

int FUN_10006410(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    thunk_FUN_10007760(param_1);
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_1001ad48 = DAT_1001ad48 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10006460 @ 10006460 ==== 
 * signature: undefined4 __stdcall FUN_10006460(int * param_1, undefined4 * param_2)
 * body: 10006460-100064b3
 */

/* WARNING: Removing unreachable block (ram,0x10006492) */

undefined4 FUN_10006460(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  thunk_FUN_100064d0();
  puVar1 = thunk_FUN_1000bd60(param_1,0x14,(undefined4 *)thunk_FUN_10007740);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



/* ==== FUN_100064d0 @ 100064d0 ==== 
 * signature: undefined * __stdcall FUN_100064d0(void)
 * body: 100064d0-1000655d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_100064d0(void)

{
  if (DAT_1001aae0 == '\0') {
    DAT_1001aae0 = '\x01';
    _DAT_1001cc30 = thunk_FUN_100063d0;
    _DAT_1001cc34 = thunk_FUN_100063f0;
    _DAT_1001cc38 = thunk_FUN_10006410;
    _DAT_1001cc3c = thunk_FUN_100077b0;
    _DAT_1001cc40 = thunk_FUN_100077c0;
    _DAT_1001cc44 = thunk_FUN_100077e0;
    _DAT_1001cc48 = thunk_FUN_10007990;
    _DAT_1001cc4c = thunk_FUN_100079a0;
    _DAT_1001cc50 = thunk_FUN_100079b0;
    _DAT_1001cc54 = thunk_FUN_10007a20;
    _DAT_1001cc58 = thunk_FUN_10007d60;
    _DAT_1001cc5c = thunk_FUN_10007ee0;
  }
  return &DAT_1001cc30;
}



/* ==== FUN_10006590 @ 10006590 ==== 
 * signature: undefined __stdcall FUN_10006590(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10006590-100065a8
 */

void FUN_10006590(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_100065b0 @ 100065b0 ==== 
 * signature: undefined __stdcall FUN_100065b0(int param_1)
 * body: 100065b0-100065c8
 */

void FUN_100065b0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_100065d0 @ 100065d0 ==== 
 * signature: int __stdcall FUN_100065d0(int param_1)
 * body: 100065d0-1000660c
 */

int FUN_100065d0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    thunk_FUN_10008cf0(param_1);
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_1001ad48 = DAT_1001ad48 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10006620 @ 10006620 ==== 
 * signature: undefined4 __stdcall FUN_10006620(int * param_1, undefined4 * param_2)
 * body: 10006620-10006673
 */

/* WARNING: Removing unreachable block (ram,0x10006652) */

undefined4 FUN_10006620(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  thunk_FUN_10006690();
  puVar1 = thunk_FUN_1000bd60(param_1,0xc,(undefined4 *)thunk_FUN_10008ce0);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



/* ==== FUN_10006690 @ 10006690 ==== 
 * signature: undefined * __stdcall FUN_10006690(void)
 * body: 10006690-100066eb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_10006690(void)

{
  if (DAT_1001aae4 == '\0') {
    DAT_1001aae4 = '\x01';
    _DAT_1001cbd0 = thunk_FUN_10006590;
    _DAT_1001cbd4 = thunk_FUN_100065b0;
    _DAT_1001cbd8 = thunk_FUN_100065d0;
    _DAT_1001cbdc = thunk_FUN_10008d10;
    _DAT_1001cbe0 = thunk_FUN_10008dd0;
    _DAT_1001cbe4 = thunk_FUN_10008ec0;
    _DAT_1001cbe8 = thunk_FUN_10008fd0;
  }
  return &DAT_1001cbd0;
}



/* ==== FUN_10006710 @ 10006710 ==== 
 * signature: undefined __stdcall FUN_10006710(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10006710-10006728
 */

void FUN_10006710(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10006730 @ 10006730 ==== 
 * signature: undefined __stdcall FUN_10006730(int param_1)
 * body: 10006730-10006748
 */

void FUN_10006730(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10006750 @ 10006750 ==== 
 * signature: int __stdcall FUN_10006750(int param_1)
 * body: 10006750-1000678c
 */

int FUN_10006750(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    thunk_FUN_100090a0(param_1);
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_1001ad48 = DAT_1001ad48 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_100067a0 @ 100067a0 ==== 
 * signature: undefined4 __stdcall FUN_100067a0(int * param_1, undefined4 * param_2)
 * body: 100067a0-100067f3
 */

/* WARNING: Removing unreachable block (ram,0x100067d2) */

undefined4 FUN_100067a0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  thunk_FUN_10006810();
  puVar1 = thunk_FUN_1000bd60(param_1,0xc,(undefined4 *)thunk_FUN_10009090);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



/* ==== FUN_10006810 @ 10006810 ==== 
 * signature: undefined * __stdcall FUN_10006810(void)
 * body: 10006810-1000684d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_10006810(void)

{
  if (DAT_1001aae8 == '\0') {
    DAT_1001aae8 = '\x01';
    _DAT_1001cc60 = thunk_FUN_10006710;
    _DAT_1001cc64 = thunk_FUN_10006730;
    _DAT_1001cc68 = thunk_FUN_10006750;
    _DAT_1001cc6c = thunk_FUN_10009130;
  }
  return &DAT_1001cc60;
}



/* ==== FUN_10006860 @ 10006860 ==== 
 * signature: int __stdcall FUN_10006860(int param_1)
 * body: 10006860-1000692d
 */

int FUN_10006860(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  thunk_FUN_10001c60(&DAT_1001ac10);
  piVar2 = *(int **)(param_1 + 8);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 0x19) = 0;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  piVar1 = (int *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *piVar1 = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined1 *)(param_1 + 0x28) = 1;
  iVar3 = (**(code **)*piVar2)(piVar2,&DAT_10018070,param_1 + 0x2c);
  if (iVar3 == 0) {
    if (*(int *)(param_1 + 0x2c) == 0) {
      return -0x7ffbfffe;
    }
    *piVar1 = 0;
    iVar3 = (**(code **)*piVar2)(piVar2,&DAT_10018350,piVar1);
    if (iVar3 == 0) {
      if (*piVar1 == 0) {
        iVar3 = -0x7ffbfffe;
      }
      if (iVar3 == 0) {
        iVar3 = (**(code **)(*piVar2 + 0xc))(piVar2,&DAT_10018180,&DAT_100182a0,param_1 + 0x1c);
        if (iVar3 != 0) {
          *(undefined4 *)(param_1 + 0x1c) = 0;
        }
        iVar3 = (**(code **)(*piVar2 + 0xc))
                          (piVar2,&DAT_10018170,&DAT_100181b0,(undefined4 *)(param_1 + 0x20));
        if (iVar3 != 0) {
          *(undefined4 *)(param_1 + 0x20) = 0;
        }
        iVar3 = 0;
      }
    }
  }
  return iVar3;
}



/* ==== FUN_10006970 @ 10006970 ==== 
 * signature: undefined __stdcall FUN_10006970(int param_1)
 * body: 10006970-100069df
 */

void FUN_10006970(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    (**(code **)(**(int **)(param_1 + 0x2c) + 0x14))
              (*(int **)(param_1 + 0x2c),*(int *)(param_1 + 0x24));
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = *(int **)(param_1 + 0x44);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = *(int **)(param_1 + 0x30);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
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
  return;
}



/* ==== FUN_10006a00 @ 10006a00 ==== 
 * signature: undefined4 __stdcall FUN_10006a00(void)
 * body: 10006a00-10006a04
 */

undefined4 FUN_10006a00(void)

{
  return 0;
}



/* ==== FUN_10006a10 @ 10006a10 ==== 
 * signature: undefined __stdcall FUN_10006a10(void)
 * body: 10006a10-10006a12
 */

void FUN_10006a10(void)

{
  return;
}



/* ==== FUN_10006a20 @ 10006a20 ==== 
 * signature: undefined4 __stdcall FUN_10006a20(void)
 * body: 10006a20-10006a24
 */

undefined4 FUN_10006a20(void)

{
  return 0;
}



/* ==== FUN_10006a30 @ 10006a30 ==== 
 * signature: undefined __stdcall FUN_10006a30(void)
 * body: 10006a30-10006a32
 */

void FUN_10006a30(void)

{
  return;
}



/* ==== FUN_10006a40 @ 10006a40 ==== 
 * signature: int __stdcall FUN_10006a40(int param_1, int * param_2, undefined4 param_3, undefined4 param_4, undefined4 * param_5)
 * body: 10006a40-10006ac8
 */

int FUN_10006a40(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 *param_5)

{
  int *piVar1;
  int iVar2;
  int *unaff_ESI;
  undefined4 unaff_retaddr;
  undefined1 local_4 [4];
  
  *param_5 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
  if (piVar1 == (int *)0x0) {
    return -0x7ffbef70;
  }
  iVar2 = (**(code **)(*piVar1 + 0x1c))(piVar1,local_4);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*unaff_ESI + 0x10))(unaff_ESI,unaff_retaddr,param_1);
    if (iVar2 != 0) {
      (**(code **)(*param_2 + 8))(param_2);
      return iVar2;
    }
    if (*(char *)(*(int *)(param_1 + 4) + 0x18) == '\0') {
      *param_5 = param_2;
    }
    iVar2 = 0;
  }
  return iVar2;
}



/* ==== FUN_10006af0 @ 10006af0 ==== 
 * signature: int __stdcall FUN_10006af0(undefined4 * param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4, int * param_5, undefined4 * param_6)
 * body: 10006af0-10006c75
 */

int FUN_10006af0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                int *param_5,undefined4 *param_6)

{
  int *piVar1;
  int iVar2;
  int *unaff_EBX;
  int *unaff_ESI;
  bool bVar3;
  undefined4 unaff_retaddr;
  undefined1 local_c [4];
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0;
  local_4 = 0;
  *param_5 = 0;
  *param_6 = 0;
  piVar1 = *(int **)(param_1[1] + 0x1c);
  if (piVar1 == (int *)0x0) {
    return -0x7ffbef70;
  }
  iVar2 = (**(code **)(*piVar1 + 0x1c))(piVar1,local_c);
  if (iVar2 != 0) {
    return iVar2;
  }
  bVar3 = true;
  if ((((param_5 == (int *)0x0) ||
       (iVar2 = (**(code **)*param_1)(param_1,&DAT_10018080,param_5), iVar2 == 0)) &&
      (iVar2 = FUN_10006ce0(param_1), iVar2 == 0)) &&
     (iVar2 = thunk_FUN_10005d10(*(int **)(param_1[1] + 0x2c)), iVar2 == 0)) {
    if (param_5 != (int *)0x0) {
      (**(code **)(*unaff_ESI + 4))(unaff_ESI);
      *(int **)(*param_5 + 0xc) = unaff_ESI;
    }
    iVar2 = (**(code **)(*unaff_ESI + 0xc))
                      (unaff_ESI,unaff_retaddr,param_1,*(undefined4 *)(param_1[1] + 0x38));
    bVar3 = *(char *)(param_1[1] + 0x18) == '\0';
    if (iVar2 == 0) {
      if (*(char *)(param_1[1] + 0x18) == '\0') {
        *param_4 = unaff_ESI;
      }
      return 0;
    }
    if (param_5 == (int *)0x0) goto LAB_10006c12;
    (**(code **)(*unaff_ESI + 8))(unaff_ESI);
    *(undefined4 *)(*param_5 + 0xc) = 0;
  }
  if ((param_5 != (int *)0x0) && (piVar1 = (int *)*param_5, piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *param_5 = 0;
  }
LAB_10006c12:
  if (unaff_EBX != (int *)0x0) {
    *(undefined4 *)(*unaff_EBX + 0x100c) = 3;
    *(int *)(*unaff_EBX + 0x1010) = iVar2;
    *(undefined1 *)(*unaff_EBX + 0x101c) = 1;
  }
  if (bVar3) {
    (**(code **)(*unaff_ESI + 8))(unaff_ESI);
  }
  return iVar2;
}



/* ==== FUN_10006ce0 @ 10006ce0 ==== 
 * signature: int __stdcall FUN_10006ce0(undefined4 * param_1)
 * body: 10006ce0-10006d32
 */

int FUN_10006ce0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *unaff_ESI;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = *(int **)(param_1[1] + 0x38);
  if (piVar1 == (int *)0x0) {
    iVar2 = (**(code **)*param_1)(param_1,&DAT_100181c0,param_1[1] + 0x38);
  }
  else {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  if (iVar2 == 0) {
    if (*(int *)(param_1[1] + 0x38) == 0) {
      iVar2 = -0x7ffbfffe;
    }
    if (iVar2 == 0) {
      *unaff_ESI = *(undefined4 *)(param_1[1] + 0x38);
    }
  }
  return iVar2;
}



/* ==== FUN_10006d50 @ 10006d50 ==== 
 * signature: int __stdcall FUN_10006d50(undefined4 * param_1, undefined4 param_2, undefined4 param_3)
 * body: 10006d50-10006eab
 */

int FUN_10006d50(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int *unaff_EBX;
  int *unaff_ESI;
  undefined4 unaff_retaddr;
  int *in_stack_0000001c;
  undefined4 *in_stack_00000020;
  undefined1 local_c [4];
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0;
  local_4 = 0;
  *in_stack_0000001c = 0;
  *in_stack_00000020 = 0;
  piVar1 = *(int **)(param_1[1] + 0x1c);
  if (piVar1 == (int *)0x0) {
    return -0x7ffbef70;
  }
  iVar2 = (**(code **)(*piVar1 + 0x1c))(piVar1,local_c);
  if (iVar2 != 0) {
    return iVar2;
  }
  if ((((in_stack_0000001c == (int *)0x0) ||
       (iVar2 = (**(code **)*param_1)(param_1,&DAT_10018080), iVar2 == 0)) &&
      (iVar2 = FUN_10006ce0(param_1), iVar2 == 0)) &&
     ((iVar2 = thunk_FUN_10005d10(*(int **)(param_1[1] + 0x2c)), iVar2 == 0 &&
      (iVar2 = (**(code **)(*unaff_ESI + 0x14))
                         (unaff_ESI,unaff_retaddr,param_3,param_1,param_2,
                          *(undefined4 *)(param_1[1] + 0x38)), iVar2 == 0)))) {
    if (in_stack_0000001c != (int *)0x0) {
      (**(code **)(*unaff_ESI + 4))(unaff_ESI);
      *(int **)(*in_stack_0000001c + 0xc) = unaff_ESI;
    }
    if (*(char *)(param_1[1] + 0x18) == '\0') {
      *in_stack_00000020 = unaff_ESI;
    }
    return 0;
  }
  if ((in_stack_0000001c != (int *)0x0) &&
     (piVar1 = (int *)*in_stack_0000001c, piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *in_stack_0000001c = 0;
  }
  if (unaff_EBX != (int *)0x0) {
    *(undefined4 *)(*unaff_EBX + 0x100c) = 3;
    *(int *)(*unaff_EBX + 0x1010) = iVar2;
    *(undefined1 *)(*unaff_EBX + 0x101c) = 1;
  }
  (**(code **)(*unaff_ESI + 8))(unaff_ESI);
  return iVar2;
}



/* ==== FUN_10006f10 @ 10006f10 ==== 
 * signature: undefined4 __stdcall FUN_10006f10(undefined4 * param_1, undefined4 * param_2)
 * body: 10006f10-10006f49
 */

undefined4 FUN_10006f10(undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1[1] + 0x20);
  if (piVar1 == (int *)0x0) {
    *param_2 = 0;
    return 0x80040007;
  }
  (**(code **)(*piVar1 + 4))(piVar1);
  *param_1 = *(undefined4 *)(param_1[1] + 0x20);
  return 0;
}



/* ==== FUN_10006f60 @ 10006f60 ==== 
 * signature: undefined4 __stdcall FUN_10006f60(int param_1, char * param_2, undefined1 param_3)
 * body: 10006f60-10006ffa
 */

undefined4 FUN_10006f60(int param_1,char *param_2,undefined1 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  
  iVar2 = *(int *)(param_1 + 4);
  if (param_2 == (char *)0x0) {
    iVar3 = 0;
  }
  else {
    uVar5 = 0xffffffff;
    pcVar4 = param_2;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    iVar3 = (**(code **)(**(int **)(iVar2 + 0x2c) + 0xc))(*(int **)(iVar2 + 0x2c),~uVar5);
    if (iVar3 == 0) {
      return 0x80040002;
    }
    pcVar4 = (char *)(**(code **)(**(int **)(iVar2 + 0x2c) + 0x20))(*(int **)(iVar2 + 0x2c),iVar3);
    uVar5 = 0xffffffff;
    do {
      pcVar7 = param_2;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar7 = param_2 + 1;
      cVar1 = *param_2;
      param_2 = pcVar7;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar7 = pcVar7 + -uVar5;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar4 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar4 = pcVar4 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar4 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar4 = pcVar4 + 1;
    }
    (**(code **)(**(int **)(iVar2 + 0x2c) + 0x24))(*(int **)(iVar2 + 0x2c),iVar3);
  }
  if (*(int *)(iVar2 + 0x24) != 0) {
    (**(code **)(**(int **)(iVar2 + 0x2c) + 0x14))(*(int **)(iVar2 + 0x2c),*(int *)(iVar2 + 0x24));
  }
  *(int *)(iVar2 + 0x24) = iVar3;
  *(undefined1 *)(iVar2 + 0x28) = param_3;
  return 0;
}



/* ==== FUN_10007030 @ 10007030 ==== 
 * signature: undefined4 __stdcall FUN_10007030(int param_1, char * param_2, size_t param_3, uint * param_4)
 * body: 10007030-100070a8
 */

undefined4 FUN_10007030(int param_1,char *param_2,size_t param_3,uint *param_4)

{
  int iVar1;
  char *_Source;
  size_t local_4;
  
  iVar1 = *(int *)(param_1 + 4);
  local_4 = param_3;
  if (param_2 != (char *)0x0) {
    if (*(int *)(iVar1 + 0x24) == 0) {
      *param_2 = '\0';
      thunk_FUN_100021c0(*(undefined4 *)(iVar1 + 8),param_2,(PLONG)&local_4);
    }
    else {
      _Source = (char *)(**(code **)(**(int **)(iVar1 + 0x2c) + 0x20))
                                  (*(int **)(iVar1 + 0x2c),*(int *)(iVar1 + 0x24));
      _strncpy(param_2,_Source,param_3);
      (**(code **)(**(int **)(iVar1 + 0x2c) + 0x24))
                (*(int **)(iVar1 + 0x2c),*(undefined4 *)(iVar1 + 0x24));
    }
  }
  if (param_4 != (uint *)0x0) {
    *param_4 = (uint)*(byte *)(*(int *)(param_1 + 4) + 0x28);
  }
  return 0;
}



/* ==== FUN_100070d0 @ 100070d0 ==== 
 * signature: undefined4 __stdcall FUN_100070d0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 100070d0-100070fd
 */

undefined4 FUN_100070d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
  if (piVar1 == (int *)0x0) {
    return 0x80041090;
  }
  uVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,param_2,param_3,param_4);
  return uVar2;
}



/* ==== FUN_10007110 @ 10007110 ==== 
 * signature: undefined4 __stdcall FUN_10007110(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10007110-1000713d
 */

undefined4 FUN_10007110(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
  if (piVar1 == (int *)0x0) {
    return 0x80041090;
  }
  uVar2 = (**(code **)(*piVar1 + 0x28))(piVar1,param_2,param_3,param_4);
  return uVar2;
}



/* ==== FUN_10007150 @ 10007150 ==== 
 * signature: undefined4 __stdcall FUN_10007150(int param_1, undefined4 param_2)
 * body: 10007150-10007173
 */

undefined4 FUN_10007150(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
  if (piVar1 == (int *)0x0) {
    return 0x80041090;
  }
  uVar2 = (**(code **)(*piVar1 + 0x2c))(piVar1,param_2);
  return uVar2;
}



/* ==== FUN_10007180 @ 10007180 ==== 
 * signature: int __stdcall FUN_10007180(int * param_1, uint * param_2)
 * body: 10007180-10007235
 */

int FUN_10007180(int *param_1,uint *param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  cVar1 = (char)*param_2;
  if (((cVar1 == '\x01') || (cVar1 == '\0')) && (iVar3 = thunk_FUN_10008b90(param_1), iVar3 == 0)) {
    *(char *)(param_1[1] + 0x40) = cVar1;
    if (cVar1 == '\0') {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac14);
      thunk_FUN_10006000(*(undefined4 *)(param_1[1] + 0x2c),(int *)(param_1[1] + 0x3c));
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac14);
      piVar2 = *(int **)(param_1[1] + 0x44);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2);
        *(undefined4 *)(param_1[1] + 0x44) = 0;
      }
    }
    else {
      piVar2 = *(int **)(param_1[1] + 0x44);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2);
        *(undefined4 *)(param_1[1] + 0x44) = 0;
      }
      thunk_FUN_100090c0((int)param_1);
    }
  }
  *param_2 = (uint)*(byte *)(param_1[1] + 0x40);
  return iVar3;
}



/* ==== FUN_10007270 @ 10007270 ==== 
 * signature: undefined4 __stdcall FUN_10007270(int param_1, byte * param_2)
 * body: 10007270-100072f4
 */

undefined4 FUN_10007270(int param_1,byte *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int *local_4;
  
  uVar2 = 0;
  local_4 = (int *)0x0;
  if (param_2 == (byte *)0x0) {
    return 0x80040001;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac14);
  thunk_FUN_10005f30(*(int **)(*(int *)(param_1 + 4) + 0x2c),*(int **)(*(int *)(param_1 + 4) + 0x3c)
                     ,param_2,(int *)&local_4);
  if (local_4 != (int *)0x0) {
    uVar2 = 0x80041093;
    piVar1 = *(int **)(*local_4 + 0x1008);
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x18))(piVar1,0x80041092);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac14);
  return uVar2;
}



/* ==== FUN_10007320 @ 10007320 ==== 
 * signature: undefined4 __stdcall FUN_10007320(int * param_1, undefined4 * param_2)
 * body: 10007320-10007373
 */

undefined4 FUN_10007320(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_4;
  
  iVar1 = param_1[1];
  if (*(int *)(iVar1 + 0x3c) != 0) {
    if (*(char *)(iVar1 + 0x40) != '\0') {
      local_4 = 0;
      (**(code **)(*param_1 + 0x30))(param_1,&local_4);
    }
    if (*(char *)(iVar1 + 0x18) == '\0') {
      FUN_10007400(iVar1);
    }
    else {
      FUN_10007390(iVar1);
    }
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  return 0;
}



/* ==== FUN_10007390 @ 10007390 ==== 
 * signature: undefined __stdcall FUN_10007390(int param_1)
 * body: 10007390-100073e1
 */

void FUN_10007390(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  do {
    piVar1 = *(int **)(param_1 + 0x3c);
    if (piVar1 == (int *)0x0) {
      return;
    }
    piVar2 = *(int **)(*piVar1 + 0x1000);
    piVar3 = *(int **)(*piVar1 + 0x1008);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x40))(piVar2,0x80041092);
    }
    piVar4 = *(int **)(param_1 + 0x38);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x10))(piVar4,0x80041092,piVar2);
    }
    (**(code **)(*piVar3 + 8))(piVar3);
  } while (*(int **)(param_1 + 0x3c) != piVar1);
  return;
}



/* ==== FUN_10007400 @ 10007400 ==== 
 * signature: undefined __stdcall FUN_10007400(int param_1)
 * body: 10007400-10007454
 */

void FUN_10007400(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  Sleep(1000);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac14);
  iVar1 = *(int *)(param_1 + 0x3c);
  piVar3 = (int *)0x0;
  while ((iVar1 != 0 && (piVar2 = *(int **)(param_1 + 0x3c), piVar3 != piVar2))) {
    (**(code **)(**(int **)(*piVar2 + 0x1008) + 0x18))(*(int **)(*piVar2 + 0x1008),0x80041092);
    iVar1 = *(int *)(param_1 + 0x3c);
    piVar3 = piVar2;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac14);
  return;
}



/* ==== FUN_10007470 @ 10007470 ==== 
 * signature: int __stdcall FUN_10007470(int param_1, undefined4 param_2)
 * body: 10007470-10007538
 */

int FUN_10007470(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)0x0;
  iVar2 = *(int *)(param_1 + 4);
  if ((*(char *)(iVar2 + 0x1a) != '\0') || (*(char *)(iVar2 + 0x18) != '\0')) {
    return -0x7ffbffff;
  }
  if (*(char *)(iVar2 + 0x19) == '\0') {
    piVar3 = *(int **)(iVar2 + 0x1c);
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    iVar2 = (**(code **)(**(int **)(iVar2 + 8) + 0xc))
                      (*(int **)(iVar2 + 8),&DAT_10018160,&DAT_100182a0,*(int *)(param_1 + 4) + 0x1c
                      );
    if (iVar2 != 0) {
      *(int **)(*(int *)(param_1 + 4) + 0x1c) = piVar3;
      return iVar2;
    }
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
  iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,param_2);
  if (iVar2 == 0) {
    *(undefined1 *)(*(int *)(param_1 + 4) + 0x1a) = 1;
    if (*(char *)(*(int *)(param_1 + 4) + 0x19) != '\0') {
      *(undefined1 *)(*(int *)(param_1 + 4) + 0x18) = 1;
    }
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))(piVar3);
      return 0;
    }
  }
  else if (*(char *)(*(int *)(param_1 + 4) + 0x19) == '\0') {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(int **)(*(int *)(param_1 + 4) + 0x1c) = piVar3;
  }
  return iVar2;
}



/* ==== FUN_10007570 @ 10007570 ==== 
 * signature: int __stdcall FUN_10007570(int param_1, undefined4 param_2)
 * body: 10007570-10007638
 */

int FUN_10007570(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)0x0;
  iVar2 = *(int *)(param_1 + 4);
  if ((*(char *)(iVar2 + 0x19) != '\0') || (*(char *)(iVar2 + 0x18) != '\0')) {
    return -0x7ffbffff;
  }
  if (*(char *)(iVar2 + 0x1a) == '\0') {
    piVar3 = *(int **)(iVar2 + 0x1c);
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    iVar2 = (**(code **)(**(int **)(iVar2 + 8) + 0xc))
                      (*(int **)(iVar2 + 8),&DAT_10018160,&DAT_100182a0,*(int *)(param_1 + 4) + 0x1c
                      );
    if (iVar2 != 0) {
      *(int **)(*(int *)(param_1 + 4) + 0x1c) = piVar3;
      return iVar2;
    }
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
  iVar2 = (**(code **)(*piVar1 + 0x10))(piVar1,param_2);
  if (iVar2 == 0) {
    *(undefined1 *)(*(int *)(param_1 + 4) + 0x19) = 1;
    if (*(char *)(*(int *)(param_1 + 4) + 0x1a) != '\0') {
      *(undefined1 *)(*(int *)(param_1 + 4) + 0x18) = 1;
    }
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))(piVar3);
      return 0;
    }
  }
  else if (*(char *)(*(int *)(param_1 + 4) + 0x1a) == '\0') {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(int **)(*(int *)(param_1 + 4) + 0x1c) = piVar3;
  }
  return iVar2;
}



/* ==== FUN_10007670 @ 10007670 ==== 
 * signature: undefined4 __stdcall FUN_10007670(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10007670-1000769f
 */

undefined4 FUN_10007670(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
  if ((piVar1 != (int *)0x0) && (*(char *)(*(int *)(param_1 + 4) + 0x18) != '\0')) {
    uVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,param_2,param_3);
    return uVar2;
  }
  return 0x80041090;
}



/* ==== FUN_100076b0 @ 100076b0 ==== 
 * signature: undefined4 __stdcall FUN_100076b0(int param_1, undefined4 param_2)
 * body: 100076b0-100076da
 */

undefined4 FUN_100076b0(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
  if ((piVar1 != (int *)0x0) && (*(char *)(*(int *)(param_1 + 4) + 0x18) != '\0')) {
    uVar2 = (**(code **)(*piVar1 + 0x18))(piVar1,param_2);
    return uVar2;
  }
  return 0x80041090;
}



/* ==== FUN_100076f0 @ 100076f0 ==== 
 * signature: undefined4 __stdcall FUN_100076f0(void)
 * body: 100076f0-100076f7
 */

undefined4 FUN_100076f0(void)

{
  return 0x80004001;
}



/* ==== FUN_10007700 @ 10007700 ==== 
 * signature: undefined4 __stdcall FUN_10007700(int param_1, undefined4 param_2)
 * body: 10007700-1000772a
 */

undefined4 FUN_10007700(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
  if ((piVar1 != (int *)0x0) && (*(char *)(*(int *)(param_1 + 4) + 0x18) != '\0')) {
    uVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,param_2);
    return uVar2;
  }
  return 0x80041090;
}



/* ==== FUN_10007740 @ 10007740 ==== 
 * signature: undefined4 __stdcall FUN_10007740(int param_1)
 * body: 10007740-10007750
 */

undefined4 FUN_10007740(int param_1)

{
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return 0;
}



/* ==== FUN_10007760 @ 10007760 ==== 
 * signature: undefined __stdcall FUN_10007760(int param_1)
 * body: 10007760-1000779d
 */

void FUN_10007760(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  iVar2 = *(int *)(param_1 + 0x10);
  while (iVar2 != 0) {
    iVar2 = **(int **)(param_1 + 0x10);
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0xc);
    (**(code **)(*piVar1 + 0x10))(piVar1,*(int **)(param_1 + 0x10));
    *(int *)(param_1 + 0x10) = iVar2;
  }
  return;
}



/* ==== FUN_100077b0 @ 100077b0 ==== 
 * signature: undefined4 __stdcall FUN_100077b0(void)
 * body: 100077b0-100077b7
 */

undefined4 FUN_100077b0(void)

{
  return 0x8004002c;
}



/* ==== FUN_100077c0 @ 100077c0 ==== 
 * signature: undefined4 __stdcall FUN_100077c0(undefined4 param_1, undefined4 * param_2)
 * body: 100077c0-100077d1
 */

undefined4 FUN_100077c0(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 0;
  return 0x8004002c;
}



/* ==== FUN_100077e0 @ 100077e0 ==== 
 * signature: undefined4 __stdcall FUN_100077e0(int param_1, undefined4 param_2, char * param_3, int param_4, char * param_5)
 * body: 100077e0-100078f6
 */

undefined4 FUN_100077e0(int param_1,undefined4 param_2,char *param_3,int param_4,char *param_5)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint unaff_retaddr;
  undefined4 local_20 [6];
  int iStack_8;
  undefined4 *puStack_4;
  
  piVar1 = *(int **)(param_1 + 0xc);
  uVar4 = 0;
  puVar5 = local_20;
  for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  *(undefined2 *)puVar5 = 0;
  iVar3 = __strcmpi(param_5,s_MIOKey_FileLength_1001aa90);
  if (iVar3 == 0) {
    iVar3 = (**(code **)(*piVar1 + 0x24))(piVar1,s_content_length_1001ab10,local_20,0x1e);
    if (iVar3 == 0) {
      uVar4 = 0x8004002a;
    }
    else if (iStack_8 == 3) {
      if (unaff_retaddr < 4) {
        uVar4 = 0x8004002d;
      }
      else {
        uVar2 = FUN_1000cb00(&stack0xffffffd0,(undefined4 *)&stack0xffffffcc,10);
        *puStack_4 = uVar2;
      }
    }
    else {
      uVar4 = 0x8004002b;
    }
  }
  else {
    iVar3 = __strcmpi(param_5,s_MIOKey_FileType_1001aafc);
    if (iVar3 == 0) {
      iVar3 = (**(code **)(*piVar1 + 0x24))(piVar1,s_content_type_1001aaec);
      if (iVar3 == 0) {
        return 0x8004002a;
      }
    }
    else {
      iVar3 = (**(code **)(*piVar1 + 0x24))(piVar1,param_5,param_3,param_4);
      if (iVar3 == 0) {
        return 0x8004002a;
      }
    }
    if (iStack_8 == 9) {
      FUN_10007940(param_3,param_4);
    }
    else {
      uVar4 = 0x8004002b;
    }
  }
  return uVar4;
}



/* ==== FUN_10007940 @ 10007940 ==== 
 * signature: undefined __stdcall FUN_10007940(char * param_1, int param_2)
 * body: 10007940-10007975
 */

void FUN_10007940(char *param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  
  uVar2 = 0xffffffff;
  pcVar3 = param_1;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  param_1[param_2 + -1] = '\0';
  uVar2 = ~uVar2;
  while ((uVar2 - 1 != 0 && ((param_1[uVar2 - 2] == '\r' || (param_1[uVar2 - 2] == '\n'))))) {
    param_1[uVar2 - 2] = '\0';
    uVar2 = uVar2 - 1;
  }
  return;
}



/* ==== FUN_10007990 @ 10007990 ==== 
 * signature: undefined4 __stdcall FUN_10007990(void)
 * body: 10007990-10007997
 */

undefined4 FUN_10007990(void)

{
  return 0x8004002c;
}



/* ==== FUN_100079a0 @ 100079a0 ==== 
 * signature: undefined4 __stdcall FUN_100079a0(void)
 * body: 100079a0-100079a7
 */

undefined4 FUN_100079a0(void)

{
  return 0x8004002c;
}



/* ==== FUN_100079b0 @ 100079b0 ==== 
 * signature: undefined4 __stdcall FUN_100079b0(int * param_1)
 * body: 100079b0-10007a01
 */

undefined4 FUN_100079b0(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 *puStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  
  piVar1 = (int *)param_1[3];
  uStack_30 = 0x100079c2;
  piStack_2c = piVar1;
  iVar2 = (**(code **)(*piVar1 + 0x1c))();
  uStack_30 = 0x1e;
  *param_1 = iVar2;
  puStack_34 = &stack0xffffffdc;
  iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,s_content_length_1001ab10);
  if (iVar2 != 0) {
    *param_1 = *param_1 + 1;
  }
  iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,s_content_type_1001aaec,&puStack_34,0x1e);
  if (iVar2 != 0) {
    *param_1 = *param_1 + 1;
  }
  return 0;
}



/* ==== FUN_10007a20 @ 10007a20 ==== 
 * signature: uint __stdcall FUN_10007a20(uint param_1, undefined4 * param_2, uint * param_3, undefined4 * param_4)
 * body: 10007a20-10007c1c
 */

uint FUN_10007a20(uint param_1,undefined4 *param_2,uint *param_3,undefined4 *param_4)

{
  char cVar1;
  int *piVar2;
  bool bVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  int unaff_retaddr;
  int iStack_21c;
  char acStack_218 [32];
  char acStack_1f8 [504];
  
  piVar2 = *(int **)(param_1 + 0xc);
  uVar4 = (**(code **)(*piVar2 + 0x1c))(piVar2);
  bVar3 = false;
  pcVar5 = acStack_218;
  for (iVar6 = 7; iVar6 != 0; iVar6 = iVar6 + -1) {
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pcVar5 = pcVar5 + 4;
  }
  pcVar5[0] = '\0';
  pcVar5[1] = '\0';
  pcVar5 = acStack_1f8;
  for (iVar6 = 0x7d; iVar6 != 0; iVar6 = iVar6 + -1) {
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pcVar5 = pcVar5 + 4;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = 0;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  if (param_1 < uVar4) {
    iVar6 = (**(code **)(*piVar2 + 0x28))(piVar2,param_1,acStack_218,0x1e,acStack_1f8,500);
    if (iVar6 == 0) goto LAB_10007c04;
    bVar3 = true;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = 9;
    }
    if (param_3 != (uint *)0x0) {
      FUN_10007940(acStack_1f8,500);
      uVar4 = 0xffffffff;
      pcVar5 = acStack_1f8;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      *param_3 = ~uVar4;
    }
    if (param_4 == (undefined4 *)0x0) goto LAB_10007c04;
    pcVar5 = acStack_218;
  }
  else {
    if (uVar4 + 2 <= param_1) goto LAB_10007c04;
    iStack_21c = 0;
    iVar6 = (**(code **)(*piVar2 + 0x24))(piVar2,s_content_length_1001ab10,acStack_1f8,500);
    if ((iVar6 != 0) && (iStack_21c = 1, uVar4 == param_1)) {
      bVar3 = true;
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = 3;
      }
      if (param_3 != (uint *)0x0) {
        *param_3 = 4;
      }
      if (param_4 != (undefined4 *)0x0) {
        pcVar5 = FUN_10007ca0(unaff_retaddr,s_MIOKey_FileLength_1001aa90);
        *param_4 = pcVar5;
      }
    }
    if (uVar4 + iStack_21c != param_1) goto LAB_10007c04;
    iVar6 = (**(code **)(*piVar2 + 0x24))(piVar2,s_content_type_1001aaec,acStack_1f8,500);
    if (iVar6 == 0) goto LAB_10007c04;
    bVar3 = true;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = 9;
    }
    if (param_3 != (uint *)0x0) {
      FUN_10007940(acStack_1f8,500);
      uVar4 = 0xffffffff;
      pcVar5 = acStack_1f8;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      *param_3 = ~uVar4;
    }
    if (param_4 == (undefined4 *)0x0) goto LAB_10007c04;
    pcVar5 = s_MIOKey_FileType_1001aafc;
  }
  bVar3 = true;
  pcVar5 = FUN_10007ca0(unaff_retaddr,pcVar5);
  *param_4 = pcVar5;
LAB_10007c04:
  return -(uint)!bVar3 & 0x8004002a;
}



/* ==== FUN_10007ca0 @ 10007ca0 ==== 
 * signature: char * __stdcall FUN_10007ca0(int param_1, char * param_2)
 * body: 10007ca0-10007d33
 */

char * FUN_10007ca0(int param_1,char *param_2)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  
  uVar5 = 0xffffffff;
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0xc);
  pcVar3 = param_2;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  pcVar3 = (char *)(**(code **)(*piVar2 + 0xc))(piVar2,~uVar5 + 7);
  if (pcVar3 == (char *)0x0) {
    return (char *)0x0;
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
  pcVar7 = pcVar8 + -uVar5;
  pcVar8 = pcVar3;
  for (uVar6 = uVar5 >> 2; pcVar8 = pcVar8 + 4, uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar8 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar8 = pcVar8 + 1;
  }
  if ((char)param_1 != '\0') {
    cVar1 = pcVar3[4];
    pcVar8 = pcVar3 + 4;
    while (cVar1 != '\0') {
      iVar4 = _tolower((int)*pcVar8);
      *pcVar8 = (char)iVar4;
      cVar1 = pcVar8[1];
      pcVar8 = pcVar8 + 1;
    }
  }
  *(undefined4 *)pcVar3 = *(undefined4 *)(param_1 + 0x10);
  *(char **)(param_1 + 0x10) = pcVar3;
  return pcVar3 + 4;
}



/* ==== FUN_10007d60 @ 10007d60 ==== 
 * signature: undefined4 __stdcall FUN_10007d60(int param_1, undefined4 * param_2, uint * param_3, char * param_4)
 * body: 10007d60-10007e8b
 */

undefined4 FUN_10007d60(int param_1,undefined4 *param_2,uint *param_3,char *param_4)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined1 local_1f4 [500];
  
  uVar5 = 0;
  piVar2 = *(int **)(param_1 + 0xc);
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = 0;
  }
  iVar3 = __strcmpi(param_4,s_MIOKey_FileLength_1001aa90);
  if (iVar3 == 0) {
    iVar3 = (**(code **)(*piVar2 + 0x24))(piVar2,s_content_length_1001ab10,local_1f4,500);
    if (iVar3 == 0) {
      uVar5 = 0x8004002a;
    }
    else {
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = 3;
      }
      if (param_3 != (uint *)0x0) {
        *param_3 = 4;
      }
    }
  }
  else {
    iVar3 = __strcmpi(param_4,s_MIOKey_FileType_1001aafc);
    if (iVar3 == 0) {
      iVar3 = (**(code **)(*piVar2 + 0x24))(piVar2,s_content_type_1001aaec);
      if (iVar3 == 0) {
        return 0x8004002a;
      }
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = 9;
      }
    }
    else {
      iVar3 = (**(code **)(*piVar2 + 0x24))(piVar2,param_4,local_1f4,500);
      if (iVar3 == 0) {
        return 0x8004002a;
      }
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = 9;
      }
    }
    if (param_3 != (uint *)0x0) {
      FUN_10007940(&stack0xfffffdfc,500);
      uVar4 = 0xffffffff;
      pcVar6 = &stack0xfffffdfc;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      *param_3 = ~uVar4;
    }
  }
  return uVar5;
}



/* ==== FUN_10007ee0 @ 10007ee0 ==== 
 * signature: char * __stdcall FUN_10007ee0(int param_1, char * param_2)
 * body: 10007ee0-10007f5e
 */

char * FUN_10007ee0(int param_1,char *param_2)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  undefined1 local_1f4 [500];
  
  pcVar3 = (char *)0x0;
  piVar1 = *(int **)(param_1 + 0xc);
  iVar2 = __strcmpi(param_2,s_MIOKey_FileLength_1001aa90);
  if (iVar2 == 0) {
    pcVar3 = s_MIOKey_FileLength_1001aa90;
  }
  else {
    iVar2 = __strcmpi(param_2,s_MIOKey_FileType_1001aafc);
    if (iVar2 == 0) {
      pcVar3 = s_MIOKey_FileType_1001aafc;
    }
    else {
      iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,param_2,local_1f4,500);
      if (iVar2 != 0) {
        pcVar3 = FUN_10007ca0(param_1,param_2);
      }
    }
  }
  return pcVar3;
}



/* ==== FUN_10007f80 @ 10007f80 ==== 
 * signature: undefined __stdcall FUN_10007f80(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10007f80-10007f98
 */

void FUN_10007f80(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10007fa0 @ 10007fa0 ==== 
 * signature: undefined __stdcall FUN_10007fa0(int param_1)
 * body: 10007fa0-10007fb8
 */

void FUN_10007fa0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10007fc0 @ 10007fc0 ==== 
 * signature: int __stdcall FUN_10007fc0(int param_1)
 * body: 10007fc0-10007ffc
 */

int FUN_10007fc0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    thunk_FUN_10008360(param_1);
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_1001ad48 = DAT_1001ad48 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10008010 @ 10008010 ==== 
 * signature: undefined4 __stdcall FUN_10008010(int * param_1, undefined4 * param_2)
 * body: 10008010-10008063
 */

/* WARNING: Removing unreachable block (ram,0x10008042) */

undefined4 FUN_10008010(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  thunk_FUN_10008080();
  puVar1 = thunk_FUN_1000bd60(param_1,0x14,(undefined4 *)thunk_FUN_10008340);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



/* ==== FUN_10008080 @ 10008080 ==== 
 * signature: undefined * __stdcall FUN_10008080(void)
 * body: 10008080-1000810d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_10008080(void)

{
  if (DAT_1001ab28 == '\0') {
    DAT_1001ab28 = '\x01';
    _DAT_1001cca0 = thunk_FUN_10007f80;
    _DAT_1001cca4 = thunk_FUN_10007fa0;
    _DAT_1001cca8 = thunk_FUN_10007fc0;
    _DAT_1001ccac = thunk_FUN_10008390;
    _DAT_1001ccb0 = thunk_FUN_100083b0;
    _DAT_1001ccb4 = thunk_FUN_100083d0;
    _DAT_1001ccb8 = thunk_FUN_10008700;
    _DAT_1001ccbc = thunk_FUN_100087e0;
    _DAT_1001ccc0 = thunk_FUN_10008840;
    _DAT_1001ccc4 = thunk_FUN_100088a0;
    _DAT_1001ccc8 = thunk_FUN_10008a50;
    _DAT_1001cccc = thunk_FUN_10008b40;
  }
  return &DAT_1001cca0;
}



/* ==== FUN_10008140 @ 10008140 ==== 
 * signature: int __stdcall FUN_10008140(int * param_1, int * param_2)
 * body: 10008140-1000817f
 */

int FUN_10008140(int *param_1,int *param_2)

{
  int iVar1;
  
  *param_2 = 0;
  iVar1 = (**(code **)(*param_1 + 0xc))(param_1,&DAT_10018700,&DAT_10018080,param_2);
  if (iVar1 == 0) {
    if (*param_2 == 0) {
      return -0x7ffbfffe;
    }
    *(undefined4 *)(*param_2 + 0xc) = 1;
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== FUN_10008190 @ 10008190 ==== 
 * signature: int __stdcall FUN_10008190(undefined4 * param_1, int * param_2)
 * body: 10008190-100081c9
 */

int FUN_10008190(undefined4 *param_1,int *param_2)

{
  int iVar1;
  
  *param_2 = 0;
  iVar1 = (**(code **)*param_1)(param_1,&DAT_10018080,param_2);
  if (iVar1 == 0) {
    if (*param_2 == 0) {
      return -0x7ffbfffe;
    }
    *(undefined4 *)(*param_2 + 0xc) = 0;
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== FUN_100081e0 @ 100081e0 ==== 
 * signature: undefined4 __stdcall FUN_100081e0(int param_1, int * param_2)
 * body: 100081e0-1000820f
 */

undefined4 FUN_100081e0(int param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  if (param_2 != (int *)0x0) {
    *(int **)(param_1 + 0x10) = param_2;
    (**(code **)(*param_2 + 4))(param_2);
  }
  return 0;
}



/* ==== FUN_10008220 @ 10008220 ==== 
 * signature: int __stdcall FUN_10008220(int * param_1, int * param_2, int * param_3)
 * body: 10008220-1000829d
 */

int FUN_10008220(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 *unaff_ESI;
  int *piVar2;
  int local_4;
  
  local_4 = 0;
  iVar1 = thunk_FUN_1000bc00(param_2,(int *)&DAT_100181f0);
  if ((iVar1 != 0) && (iVar1 = thunk_FUN_1000bc00(param_3,(int *)&DAT_10018210), iVar1 != 0)) {
    piVar2 = &local_4;
    iVar1 = (**(code **)(*param_1 + 0x10))(param_1,piVar2,s__rt___krdSecretUrlIOAtrKey_1001abec);
    if (iVar1 != 0) {
      return iVar1;
    }
    (**(code **)(*piVar2 + 4))(piVar2);
    (**(code **)(*param_1 + 0x1c))(param_1);
    *unaff_ESI = s__rt___krdSecretUrlIOAtrKey_1001abec;
    return -0x7aaaffdd;
  }
  return 0;
}



/* ==== FUN_100082c0 @ 100082c0 ==== 
 * signature: int __stdcall FUN_100082c0(int param_1)
 * body: 100082c0-100082fd
 */

int FUN_100082c0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x18) = 0;
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 8) + 0x10))(*(int **)(param_1 + 8));
  iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,thunk_FUN_10008220,(undefined4 *)(param_1 + 0x18));
  if (iVar2 == -0x7aaaffdd) {
    iVar2 = 0;
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10008310 @ 10008310 ==== 
 * signature: undefined __stdcall FUN_10008310(int param_1)
 * body: 10008310-1000832c
 */

void FUN_10008310(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return;
}



/* ==== FUN_10008340 @ 10008340 ==== 
 * signature: undefined4 __stdcall FUN_10008340(int param_1)
 * body: 10008340-10008350
 */

undefined4 FUN_10008340(int param_1)

{
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return 0;
}



/* ==== FUN_10008360 @ 10008360 ==== 
 * signature: undefined __stdcall FUN_10008360(int param_1)
 * body: 10008360-1000837c
 */

void FUN_10008360(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}



/* ==== FUN_10008390 @ 10008390 ==== 
 * signature: undefined __stdcall FUN_10008390(int param_1, undefined4 param_2)
 * body: 10008390-100083a7
 */

void FUN_10008390(int param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  (**(code **)(*piVar1 + 0xc))(piVar1,param_2);
  return;
}



/* ==== FUN_100083b0 @ 100083b0 ==== 
 * signature: undefined4 __stdcall FUN_100083b0(undefined4 param_1, undefined4 * param_2)
 * body: 100083b0-100083c1
 */

undefined4 FUN_100083b0(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 0;
  return 0x8004002c;
}



/* ==== FUN_100083d0 @ 100083d0 ==== 
 * signature: int __stdcall FUN_100083d0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, char * param_5)
 * body: 100083d0-100084a2
 */

int FUN_100083d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char *param_5)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int unaff_ESI;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcStack_18;
  uint uStack_4;
  
  pcStack_18 = param_5;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  iVar4 = (**(code **)(*piVar1 + 0x14))(piVar1,param_2,param_3,param_4);
  if (iVar4 != -0x7ffbffd6) {
    return iVar4;
  }
  bVar2 = FUN_100086d0(param_5);
  if (bVar2) {
    return -0x7ffbed20;
  }
  cVar3 = FUN_10008510(param_5,&pcStack_18,(undefined4 *)0x0);
  if (cVar3 == '\0') {
    return -0x7ffbffd6;
  }
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 == (int *)0x0) {
    return -0x7ffbffd6;
  }
  if (unaff_ESI != 3) {
    return -0x7ffbffd5;
  }
  if (uStack_4 < 4) {
    return -0x7ffbffd3;
  }
  switch(pcStack_18) {
  case (char *)0x1:
    uVar6 = 0;
    uVar5 = param_3;
    goto LAB_1000848f;
  default:
    iVar4 = -0x7ffbffec;
    break;
  case (char *)0x4:
  case (char *)0xa:
    iVar4 = (**(code **)(*piVar1 + 0x28))(piVar1,param_3);
    break;
  case (char *)0x5:
    iVar4 = (**(code **)(*piVar1 + 0x3c))(piVar1,param_3);
    break;
  case (char *)0x6:
    iVar4 = (**(code **)(*piVar1 + 0x20))(piVar1,param_3);
    break;
  case (char *)0x7:
    uVar5 = 0;
    uVar6 = param_3;
LAB_1000848f:
    iVar4 = (**(code **)(*piVar1 + 0x30))(piVar1,uVar5,uVar6);
  }
  return iVar4;
}



/* ==== FUN_10008510 @ 10008510 ==== 
 * signature: char __stdcall FUN_10008510(char * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 10008510-10008672
 */

char FUN_10008510(char *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  pcVar2 = (char *)0x0;
  uVar3 = 0xffffffff;
  if (param_1 == s_MIOKey_StreamAccessMode_1001ab30) {
    pcVar2 = s_MIOKey_StreamAccessMode_1001ab30;
    uVar3 = 1;
  }
  else if (param_1 == s_MIOKey_StreamEnd_1001ab48) {
    pcVar2 = s_MIOKey_StreamEnd_1001ab48;
    uVar3 = 4;
  }
  else if (param_1 == s_MIOKey_StreamPosition_1001ab60) {
    pcVar2 = s_MIOKey_StreamPosition_1001ab60;
    uVar3 = 6;
  }
  else if (param_1 == s_MIOKey_StreamCurrentLength_1001ab78) {
    pcVar2 = s_MIOKey_StreamCurrentLength_1001ab78;
    uVar3 = 5;
  }
  else if (param_1 == s_MIOKey_StreamPositionType_1001ab98) {
    pcVar2 = s_MIOKey_StreamPositionType_1001ab98;
    uVar3 = 7;
  }
  else {
    if (param_1 != s_MIOKey_FileLength_1001abb8) {
      iVar1 = __strcmpi(param_1,s_MIOKey_StreamAccessMode_1001ab30);
      if (iVar1 == 0) {
        pcVar2 = s_MIOKey_StreamAccessMode_1001ab30;
        uVar3 = 1;
        goto LAB_10008652;
      }
      iVar1 = __strcmpi(param_1,s_MIOKey_StreamEnd_1001ab48);
      if (iVar1 == 0) {
        pcVar2 = s_MIOKey_StreamEnd_1001ab48;
        uVar3 = 4;
        goto LAB_10008652;
      }
      iVar1 = __strcmpi(param_1,s_MIOKey_StreamPosition_1001ab60);
      if (iVar1 == 0) {
        pcVar2 = s_MIOKey_StreamPosition_1001ab60;
        uVar3 = 6;
        goto LAB_10008652;
      }
      iVar1 = __strcmpi(param_1,s_MIOKey_StreamCurrentLength_1001ab78);
      if (iVar1 == 0) {
        pcVar2 = s_MIOKey_StreamCurrentLength_1001ab78;
        uVar3 = 5;
        goto LAB_10008652;
      }
      iVar1 = __strcmpi(param_1,s_MIOKey_StreamPositionType_1001ab98);
      if (iVar1 == 0) {
        pcVar2 = s_MIOKey_StreamCurrentLength_1001ab78;
        uVar3 = 7;
        goto LAB_10008652;
      }
      iVar1 = __strcmpi(param_1,s_MIOKey_FileLength_1001abb8);
      if (iVar1 != 0) goto LAB_10008652;
    }
    pcVar2 = s_MIOKey_FileLength_1001abb8;
    uVar3 = 10;
  }
LAB_10008652:
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = uVar3;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = pcVar2;
  }
  return '\x01' - (pcVar2 == (char *)0x0);
}



/* ==== FUN_100086d0 @ 100086d0 ==== 
 * signature: bool __stdcall FUN_100086d0(char * param_1)
 * body: 100086d0-100086ed
 */

bool FUN_100086d0(char *param_1)

{
  int iVar1;
  
  iVar1 = __strcmpi(param_1,s_MIOKey_FileType_1001aafc);
  return iVar1 == 0;
}



/* ==== FUN_10008700 @ 10008700 ==== 
 * signature: undefined4 __stdcall FUN_10008700(int param_1, int param_2, undefined4 * param_3, uint param_4, char * param_5)
 * body: 10008700-100087b0
 */

undefined4 FUN_10008700(int param_1,int param_2,undefined4 *param_3,uint param_4,char *param_5)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int local_4;
  
  if ((*(int *)(param_1 + 0xc) != 0) ||
     (cVar2 = FUN_10008510(param_5,&local_4,(undefined4 *)0x0), cVar2 == '\0')) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    uVar3 = (**(code **)(*piVar1 + 0x18))(piVar1,param_2,param_3,param_4,param_5);
    return uVar3;
  }
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 == (int *)0x0) {
    return 0x8004002c;
  }
  if (param_2 == 3) {
    if (param_4 < 4) {
      return 0x8004002d;
    }
    if (local_4 != 6) {
      return 0x8004002c;
    }
    uVar3 = (**(code **)(*piVar1 + 0x24))(piVar1,*param_3);
    return uVar3;
  }
  return 0x8004002b;
}



/* ==== FUN_100087e0 @ 100087e0 ==== 
 * signature: undefined4 __stdcall FUN_100087e0(int param_1, char * param_2)
 * body: 100087e0-10008829
 */

undefined4 FUN_100087e0(int param_1,char *param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 local_4;
  
  if ((*(int *)(param_1 + 0xc) == 0) &&
     (cVar2 = FUN_10008510(param_2,&local_4,(undefined4 *)0x0), cVar2 != '\0')) {
    return 0x8004002c;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  uVar3 = (**(code **)(*piVar1 + 0x1c))(piVar1,param_2);
  return uVar3;
}



/* ==== FUN_10008840 @ 10008840 ==== 
 * signature: int __stdcall FUN_10008840(int param_1, int * param_2)
 * body: 10008840-1000888b
 */

int FUN_10008840(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  *param_2 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,param_2);
  if ((iVar2 == 0) && (*(int *)(param_1 + 0x10) != 0)) {
    *param_2 = *param_2 + 4;
    iVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x28))
                      (*(int **)(param_1 + 0x10),&stack0xfffffff4);
    if (iVar2 == 0) {
      *param_2 = *param_2 + 2;
    }
    iVar2 = 0;
  }
  return iVar2;
}



/* ==== FUN_100088a0 @ 100088a0 ==== 
 * signature: int __stdcall FUN_100088a0(int param_1, undefined4 param_2, undefined4 * param_3, undefined4 * param_4, undefined4 * param_5)
 * body: 100088a0-100089d8
 */

int FUN_100088a0(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
                undefined4 *param_5)

{
  int *piVar1;
  int iVar2;
  uint unaff_ESI;
  uint unaff_retaddr;
  undefined1 local_8 [8];
  
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 0;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,local_8);
  if (iVar2 != 0) {
    return iVar2;
  }
  if (unaff_retaddr < unaff_ESI) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,unaff_retaddr,param_3,param_4,param_5);
    return iVar2;
  }
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 == (int *)0x0) {
    return -0x7ffbffd6;
  }
  iVar2 = 0;
  switch(unaff_retaddr - unaff_ESI) {
  case 0:
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = s_MIOKey_StreamAccessMode_1001ab30;
    }
    break;
  case 1:
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = s_MIOKey_StreamPosition_1001ab60;
    }
    break;
  case 2:
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = s_MIOKey_StreamCurrentLength_1001ab78;
    }
    break;
  case 3:
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = s_MIOKey_StreamPositionType_1001ab98;
    }
    break;
  case 4:
    iVar2 = (**(code **)(*piVar1 + 0x28))(piVar1,&stack0xfffffff4);
    if (iVar2 == 0) {
      if (param_5 != (undefined4 *)0x0) {
        *param_5 = s_MIOKey_StreamEnd_1001ab48;
      }
      break;
    }
    goto joined_r0x100089a1;
  case 5:
    iVar2 = (**(code **)(*piVar1 + 0x28))(piVar1,&stack0xfffffff4);
    if (iVar2 == 0) {
      if (param_5 != (undefined4 *)0x0) {
        *param_5 = s_MIOKey_FileLength_1001abb8;
      }
      break;
    }
joined_r0x100089a1:
    if (iVar2 == -0x7ffbed20) {
switchD_10008926_default:
      iVar2 = -0x7ffbffd6;
    }
    break;
  default:
    goto switchD_10008926_default;
  }
  if (iVar2 == 0) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 3;
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = 4;
      return 0;
    }
  }
  return iVar2;
}



/* ==== FUN_100089d9 @ 100089d9 ==== 
 * signature: undefined __fastcall FUN_100089d9(int param_1, byte param_2)
 * body: 100089d9-100089db
 */

void __fastcall FUN_100089d9(int param_1,byte param_2)

{
  byte bVar1;
  code *pcVar2;
  uint in_EAX;
  byte *pbVar3;
  char unaff_BL;
  int unaff_EBP;
  
  pbVar3 = (byte *)(in_EAX + 0xc6efff77);
  *(byte **)pbVar3 = pbVar3;
  *(char *)(unaff_EBP + -0x77) = *(char *)(unaff_EBP + -0x77) + (char)pbVar3 + (in_EAX < 0x39100089)
  ;
  bVar1 = *pbVar3;
  *pbVar3 = *pbVar3 + param_2;
  *(byte **)pbVar3 = pbVar3;
  *(char *)(unaff_EBP + -0x77) = *(char *)(unaff_EBP + -0x77) + unaff_BL + CARRY1(bVar1,param_2);
  *pbVar3 = *pbVar3 + param_2;
  *(uint *)(param_1 + -0x3333f000) = *(uint *)(param_1 + -0x3333f000) | 0xcccccccc;
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}



/* ==== FUN_10008a50 @ 10008a50 ==== 
 * signature: int __stdcall FUN_10008a50(int param_1, undefined4 * param_2, undefined4 * param_3, char * param_4)
 * body: 10008a50-10008b07
 */

int FUN_10008a50(int param_1,undefined4 *param_2,undefined4 *param_3,char *param_4)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int unaff_EBX;
  int unaff_EBP;
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  iVar4 = (**(code **)(*piVar1 + 0x28))(piVar1,param_2,param_3,param_4);
  if (iVar4 == -0x7ffbffd6) {
    bVar2 = FUN_100086d0(param_4);
    if (bVar2) {
      iVar4 = -0x7ffbed20;
    }
    else {
      cVar3 = FUN_10008510(param_4,(undefined4 *)&stack0xffffffe8,(undefined4 *)0x0);
      if (cVar3 != '\0') {
        iVar4 = 0;
        piVar1 = *(int **)(unaff_EBX + 0x10);
        if (piVar1 == (int *)0x0) {
          iVar4 = -0x7ffbffd6;
        }
        else if ((unaff_EBP == 4) || (unaff_EBP == 10)) {
          iVar4 = (**(code **)(*piVar1 + 0x28))(piVar1,&stack0xffffffec);
        }
        if (iVar4 == 0) {
          if (param_2 != (undefined4 *)0x0) {
            *param_2 = 3;
          }
          if (param_3 != (undefined4 *)0x0) {
            *param_3 = 4;
          }
        }
      }
    }
  }
  return iVar4;
}



/* ==== FUN_10008b40 @ 10008b40 ==== 
 * signature: undefined4 __stdcall FUN_10008b40(int param_1, char * param_2)
 * body: 10008b40-10008b78
 */

undefined4 FUN_10008b40(int param_1,char *param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 local_4;
  
  cVar2 = FUN_10008510(param_2,(undefined4 *)0x0,&local_4);
  if (cVar2 == '\0') {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    local_4 = (**(code **)(*piVar1 + 0x2c))(piVar1,param_2);
  }
  return local_4;
}



/* ==== FUN_10008b90 @ 10008b90 ==== 
 * signature: int __stdcall FUN_10008b90(int * param_1)
 * body: 10008b90-10008c91
 */

int FUN_10008b90(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  char unaff_DI;
  int *piVar3;
  int *piVar4;
  int *in_stack_ffffffe4;
  
  iVar2 = 0;
  piVar3 = *(int **)(param_1[1] + 0x34);
  if (piVar3 == (int *)0x0) {
    in_stack_ffffffe4 = param_1;
    iVar2 = (**(code **)*param_1)(param_1,&DAT_100182b0,param_1[1] + 0x34);
    if ((iVar2 == 0) && (*(int *)(param_1[1] + 0x34) == 0)) {
      iVar2 = -0x7ffbfffe;
    }
  }
  else {
    (**(code **)(*piVar3 + 4))(piVar3);
  }
  if (*(int *)(param_1[1] + 0x34) != 0) {
    puVar1 = *(undefined4 **)(param_1[1] + 8);
    (**(code **)*puVar1)(puVar1,&DAT_100182c0,&stack0xfffffff0);
    if (in_stack_ffffffe4 != (int *)0x0) {
      if (unaff_DI == '\0') {
        (**(code **)(*in_stack_ffffffe4 + 0x10))
                  (in_stack_ffffffe4,*(undefined4 *)(param_1[1] + 0x34),&DAT_10018520);
        piVar3 = *(int **)(param_1[1] + 0x34);
        (**(code **)(iRam00000000 + 0x10))(0,piVar3,&DAT_10018540,0);
      }
      else {
        piVar4 = (int *)0x0;
        (**(code **)(*in_stack_ffffffe4 + 0xc))
                  (in_stack_ffffffe4,*(undefined4 *)(param_1[1] + 0x34),&DAT_10018520);
        piVar3 = (int *)0x0;
        (**(code **)(*piVar4 + 0xc))(piVar4,*(undefined4 *)(param_1[1] + 0x34),&DAT_10018540,0,0);
      }
      (**(code **)(*piVar3 + 8))(piVar3);
      piVar3 = *(int **)(param_1[1] + 0x34);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 8))(piVar3);
      }
    }
  }
  return iVar2;
}



/* ==== FUN_10008ce0 @ 10008ce0 ==== 
 * signature: undefined4 __stdcall FUN_10008ce0(void)
 * body: 10008ce0-10008ce4
 */

undefined4 FUN_10008ce0(void)

{
  return 0;
}



/* ==== FUN_10008cf0 @ 10008cf0 ==== 
 * signature: undefined __stdcall FUN_10008cf0(int param_1)
 * body: 10008cf0-10008d00
 */

void FUN_10008cf0(int param_1)

{
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x38) = 0;
  return;
}



/* ==== FUN_10008d10 @ 10008d10 ==== 
 * signature: undefined4 __stdcall FUN_10008d10(int param_1, undefined4 param_2, int param_3)
 * body: 10008d10-10008da7
 */

undefined4 FUN_10008d10(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int *local_4;
  
  uVar2 = 0;
  local_4 = (int *)0x0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac14);
  thunk_FUN_10005ee0(*(int **)(*(int *)(param_1 + 4) + 0x3c),param_3,&local_4);
  if (local_4 != (int *)0x0) {
    piVar1 = *(int **)(*local_4 + 0x1004);
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,param_2,param_3);
    }
    *(undefined4 *)(*local_4 + 0x100c) = 1;
    *(undefined4 *)(*local_4 + 0x1010) = param_2;
    *(undefined1 *)(*local_4 + 0x101c) = 1;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac14);
  return uVar2;
}



/* ==== FUN_10008dd0 @ 10008dd0 ==== 
 * signature: undefined4 __stdcall FUN_10008dd0(int param_1, undefined4 param_2, int param_3)
 * body: 10008dd0-10008e8e
 */

undefined4 FUN_10008dd0(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *local_4;
  
  uVar3 = 0;
  local_4 = (int *)0x0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac14);
  thunk_FUN_10005ee0(*(int **)(*(int *)(param_1 + 4) + 0x3c),param_3,&local_4);
  if (local_4 != (int *)0x0) {
    piVar1 = *(int **)(*local_4 + 0x1004);
    if (piVar1 != (int *)0x0) {
      uVar3 = (**(code **)(*piVar1 + 0x10))(piVar1,param_2,param_3);
    }
    iVar2 = *(int *)(param_1 + 4);
    if (*(char *)(iVar2 + 0x40) == '\0') {
      thunk_FUN_10005e10(*(undefined4 *)(iVar2 + 0x2c),(int *)(iVar2 + 0x3c),local_4);
    }
    else {
      *(undefined4 *)(*local_4 + 0x100c) = 3;
      *(undefined4 *)(*local_4 + 0x1010) = param_2;
      *(undefined1 *)(*local_4 + 0x101c) = 1;
    }
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x38);
  (**(code **)(*piVar1 + 8))(piVar1);
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac14);
  return uVar3;
}



/* ==== FUN_10008ec0 @ 10008ec0 ==== 
 * signature: undefined4 __stdcall FUN_10008ec0(int param_1, undefined4 param_2, int param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
 * body: 10008ec0-10008f93
 */

undefined4
FUN_10008ec0(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  int *piVar1;
  undefined4 uVar2;
  int *local_4;
  
  uVar2 = 0;
  local_4 = (int *)0x0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac14);
  thunk_FUN_10005ee0(*(int **)(*(int *)(param_1 + 4) + 0x3c),param_3,&local_4);
  if (local_4 != (int *)0x0) {
    piVar1 = *(int **)(*local_4 + 0x1004);
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,param_2,param_3,param_4,param_5,param_6,param_7);
    }
    *(undefined4 *)(*local_4 + 0x1014) = param_6;
    *(undefined4 *)(*local_4 + 0x1018) = param_5;
    *(undefined4 *)(*local_4 + 0x100c) = 2;
    *(undefined4 *)(*local_4 + 0x1010) = param_2;
    *(undefined1 *)(*local_4 + 0x101c) = 1;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac14);
  return uVar2;
}



/* ==== FUN_10008fd0 @ 10008fd0 ==== 
 * signature: undefined4 __stdcall FUN_10008fd0(int param_1, undefined4 param_2, int param_3)
 * body: 10008fd0-10009067
 */

undefined4 FUN_10008fd0(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int *local_4;
  
  uVar2 = 0;
  local_4 = (int *)0x0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac14);
  thunk_FUN_10005ee0(*(int **)(*(int *)(param_1 + 4) + 0x3c),param_3,&local_4);
  if (local_4 != (int *)0x0) {
    piVar1 = *(int **)(*local_4 + 0x1004);
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x18))(piVar1,param_2,param_3);
    }
    *(undefined4 *)(*local_4 + 0x100c) = 3;
    *(undefined4 *)(*local_4 + 0x1010) = param_2;
    *(undefined1 *)(*local_4 + 0x101c) = 1;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac14);
  return uVar2;
}



/* ==== FUN_10009090 @ 10009090 ==== 
 * signature: undefined4 __stdcall FUN_10009090(void)
 * body: 10009090-10009094
 */

undefined4 FUN_10009090(void)

{
  return 0;
}



/* ==== FUN_100090a0 @ 100090a0 ==== 
 * signature: undefined __stdcall FUN_100090a0(int param_1)
 * body: 100090a0-100090b0
 */

void FUN_100090a0(int param_1)

{
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x34) = 0;
  return;
}



/* ==== FUN_100090c0 @ 100090c0 ==== 
 * signature: undefined __stdcall FUN_100090c0(int param_1)
 * body: 100090c0-10009118
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_100090c0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *local_4;
  
  local_4 = (undefined4 *)0x0;
  piVar3 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)*piVar3)(piVar3,&DAT_10018600);
  puVar1 = local_4;
  if (iVar2 == 0) {
    iVar2 = (*(code *)local_4[6])(&local_4,local_4);
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  if (iVar2 != 0) {
    *puVar1 = 0;
  }
  return;
}



/* ==== FUN_10009130 @ 10009130 ==== 
 * signature: int __stdcall FUN_10009130(int param_1, int * param_2)
 * body: 10009130-1000935a
 */

/* WARNING: Type propagation algorithm not settling */

int FUN_10009130(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  short sVar3;
  undefined4 unaff_EBX;
  char *unaff_ESI;
  undefined4 unaff_EDI;
  int iVar4;
  int *local_34 [2];
  undefined1 auStack_2c [4];
  undefined4 auStack_28 [3];
  undefined1 auStack_1c [8];
  undefined1 auStack_14 [20];
  
  iVar4 = 0;
  local_34[0] = (int *)0x0;
  if (*(int *)(*(int *)(param_1 + 4) + 0x44) == 0) {
    return 0;
  }
  iVar2 = thunk_FUN_1000bc00(param_2,(int *)&DAT_10018540);
  if (iVar2 != 0) {
    iVar4 = FUN_10009400(param_1);
    return iVar4;
  }
  do {
    thunk_FUN_10005fc0(*(int **)(*(int *)(param_1 + 4) + 0x3c),local_34);
    if (local_34[0] == (int *)0x0) {
      return iVar4;
    }
    sVar3 = 0;
    do {
      iVar2 = (int)sVar3;
      sVar3 = sVar3 + 1;
      auStack_28[iVar2 * 2] = 0;
      auStack_28[iVar2 * 2U + 1] = 0;
    } while (sVar3 < 5);
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x2c);
    iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,local_34[0]);
    if (iVar2 != 0) {
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x30);
      iVar4 = (**(code **)(*piVar1 + 0x20))(piVar1,s_streamStatus_1001ac74,auStack_2c);
      if (iVar4 == 0) {
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x30);
        iVar4 = (**(code **)(*piVar1 + 100))(piVar1,iVar2,local_34);
        if (iVar4 == 0) {
          switch(*(undefined4 *)(iVar2 + 0x100c)) {
          case 0:
            unaff_ESI = s_Connecting_1001ac64;
            break;
          case 1:
            unaff_ESI = s_Started_1001ac58;
            break;
          case 2:
            unaff_ESI = s_InProgress_1001ac48;
            break;
          case 3:
            unaff_ESI = s_Error_1001ac40;
            if (*(int *)(iVar2 + 0x1010) == 0) {
              unaff_ESI = s_Complete_1001ac34;
            }
          }
          piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x30);
          iVar4 = (**(code **)(*piVar1 + 100))(piVar1,unaff_ESI,auStack_2c);
          goto LAB_1000925b;
        }
LAB_10009279:
        if (iVar4 == 0) {
          piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x30);
          iVar4 = (**(code **)(*piVar1 + 0x58))(piVar1,*(undefined4 *)(iVar2 + 0x1018),auStack_1c);
          goto LAB_10009297;
        }
LAB_100092b6:
        if (iVar4 == 0) {
          piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x44);
          iVar4 = (**(code **)(*piVar1 + 0x20))(piVar1,unaff_EBX,5,local_34,0);
          *(undefined1 *)(iVar2 + 0x101c) = 0;
        }
      }
      else {
LAB_1000925b:
        if (iVar4 == 0) {
          piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x30);
          iVar4 = (**(code **)(*piVar1 + 0x58))
                            (piVar1,*(undefined4 *)(iVar2 + 0x1014),auStack_28 + 1);
          goto LAB_10009279;
        }
LAB_10009297:
        if (iVar4 == 0) {
          piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x30);
          iVar4 = (**(code **)(*piVar1 + 0x58))(piVar1,(int)*(short *)(iVar2 + 0x1010),auStack_14);
          goto LAB_100092b6;
        }
      }
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x2c);
      (**(code **)(*piVar1 + 0x24))(piVar1,unaff_EDI);
      sVar3 = 0;
      do {
        iVar2 = (int)sVar3;
        sVar3 = sVar3 + 1;
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x30);
        (**(code **)(*piVar1 + 0x30))(piVar1,auStack_28 + iVar2 * 2);
      } while (sVar3 < 5);
    }
    if (*(int *)(*local_34[0] + 0x100c) == 3) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac14);
      thunk_FUN_10005e10(*(undefined4 *)(*(int *)(param_1 + 4) + 0x2c),
                         (int *)(*(int *)(param_1 + 4) + 0x3c),local_34[0]);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac14);
    }
    if (local_34[0] == (int *)0x0) {
      return iVar4;
    }
  } while( true );
}



/* ==== FUN_10009400 @ 10009400 ==== 
 * signature: int __stdcall FUN_10009400(int param_1)
 * body: 10009400-100094d7
 */

/* WARNING: Removing unreachable block (ram,0x100094a1) */
/* WARNING: Removing unreachable block (ram,0x1000942b) */
/* WARNING: Removing unreachable block (ram,0x10009437) */
/* WARNING: Removing unreachable block (ram,0x1000944d) */
/* WARNING: Removing unreachable block (ram,0x10009465) */
/* WARNING: Removing unreachable block (ram,0x1000946f) */
/* WARNING: Removing unreachable block (ram,0x100094c3) */

int FUN_10009400(int param_1)

{
  thunk_FUN_100090c0(param_1);
  return 0;
}



/* ==== FUN_10009510 @ 10009510 ==== 
 * signature: int __stdcall FUN_10009510(int param_1)
 * body: 10009510-10009581
 */

int FUN_10009510(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piStack_2c;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  int *piStack_20;
  char *pcStack_1c;
  undefined1 *puStack_18;
  undefined4 local_c [2];
  int *piStack_4;
  
  puStack_18 = (undefined1 *)local_c;
  pcStack_1c = s_instance_1001ac84;
  piStack_20 = *(int **)(*(int *)(param_1 + 4) + 0x30);
  puStack_24 = (undefined1 *)0x1000952f;
  iVar2 = (**(code **)(*piStack_20 + 0x20))();
  if (iVar2 == 0) {
    puStack_24 = &stack0xffffffec;
    puStack_28 = puStack_18;
    piStack_2c = piStack_4;
    iVar2 = (**(code **)(*piStack_4 + 0xc))();
    if (iVar2 == 0) {
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x30);
      iVar2 = (**(code **)(*piVar1 + 0x34))(piVar1,&piStack_20,local_c[0]);
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x30);
      (**(code **)(*piVar1 + 0x30))(piVar1,&piStack_2c);
    }
  }
  return iVar2;
}



/* ==== FUN_100095a0 @ 100095a0 ==== 
 * signature: undefined __stdcall FUN_100095a0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100095a0-100095b8
 */

void FUN_100095a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_100095c0 @ 100095c0 ==== 
 * signature: undefined __stdcall FUN_100095c0(int param_1)
 * body: 100095c0-100095d8
 */

void FUN_100095c0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_100095e0 @ 100095e0 ==== 
 * signature: int __stdcall FUN_100095e0(int param_1)
 * body: 100095e0-1000961c
 */

int FUN_100095e0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    thunk_FUN_1000a040();
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_1001ad48 = DAT_1001ad48 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10009630 @ 10009630 ==== 
 * signature: undefined4 __stdcall FUN_10009630(int * param_1, undefined4 * param_2)
 * body: 10009630-10009683
 */

/* WARNING: Removing unreachable block (ram,0x10009662) */

undefined4 FUN_10009630(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  thunk_FUN_100096a0();
  puVar1 = thunk_FUN_1000bd60(param_1,0xc,(undefined4 *)thunk_FUN_1000a030);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



/* ==== FUN_100096a0 @ 100096a0 ==== 
 * signature: undefined * __stdcall FUN_100096a0(void)
 * body: 100096a0-1000978b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_100096a0(void)

{
  if (DAT_1001acac == '\0') {
    DAT_1001acac = '\x01';
    _DAT_1001cd00 = thunk_FUN_100095a0;
    _DAT_1001cd04 = thunk_FUN_100095c0;
    _DAT_1001cd08 = thunk_FUN_100095e0;
    _DAT_1001cd0c = thunk_FUN_1000a0c0;
    _DAT_1001cd10 = thunk_FUN_1000a9f0;
    _DAT_1001cd14 = thunk_FUN_1000aa10;
    _DAT_1001cd18 = thunk_FUN_1000aba0;
    _DAT_1001cd1c = thunk_FUN_1000ac60;
    _DAT_1001cd20 = thunk_FUN_1000ace0;
    _DAT_1001cd24 = thunk_FUN_1000ad70;
    _DAT_1001cd28 = thunk_FUN_1000ae10;
    _DAT_1001cd2c = thunk_FUN_1000aeb0;
    _DAT_1001cd30 = thunk_FUN_1000af20;
    _DAT_1001cd34 = thunk_FUN_1000afe0;
    _DAT_1001cd38 = thunk_FUN_1000b080;
    _DAT_1001cd3c = thunk_FUN_1000b0e0;
    _DAT_1001cd40 = thunk_FUN_1000b160;
    _DAT_1001cd44 = thunk_FUN_1000b3b0;
    _DAT_1001cd48 = thunk_FUN_1000b420;
    _DAT_1001cd4c = thunk_FUN_1000b430;
    _DAT_1001cd50 = thunk_FUN_1000b440;
  }
  return &DAT_1001cd00;
}



/* ==== FUN_100097d0 @ 100097d0 ==== 
 * signature: undefined __stdcall FUN_100097d0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100097d0-100097e8
 */

void FUN_100097d0(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_100097f0 @ 100097f0 ==== 
 * signature: undefined __stdcall FUN_100097f0(int param_1)
 * body: 100097f0-10009808
 */

void FUN_100097f0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10009810 @ 10009810 ==== 
 * signature: int __stdcall FUN_10009810(int param_1)
 * body: 10009810-1000984c
 */

int FUN_10009810(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    thunk_FUN_1000a020();
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_1001ad48 = DAT_1001ad48 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10009860 @ 10009860 ==== 
 * signature: undefined4 __stdcall FUN_10009860(int * param_1, undefined4 * param_2)
 * body: 10009860-100098b3
 */

/* WARNING: Removing unreachable block (ram,0x10009892) */

undefined4 FUN_10009860(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  thunk_FUN_100098d0();
  puVar1 = thunk_FUN_1000bd60(param_1,0xc,(undefined4 *)thunk_FUN_1000a010);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



/* ==== FUN_100098d0 @ 100098d0 ==== 
 * signature: undefined * __stdcall FUN_100098d0(void)
 * body: 100098d0-1000990d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_100098d0(void)

{
  if (DAT_1001acb0 == '\0') {
    DAT_1001acb0 = '\x01';
    _DAT_1001cd58 = thunk_FUN_100097d0;
    _DAT_1001cd5c = thunk_FUN_100097f0;
    _DAT_1001cd60 = thunk_FUN_10009810;
    _DAT_1001cd64 = thunk_FUN_1000a050;
  }
  return &DAT_1001cd58;
}



/* ==== FUN_10009920 @ 10009920 ==== 
 * signature: undefined __stdcall FUN_10009920(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10009920-10009938
 */

void FUN_10009920(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10009940 @ 10009940 ==== 
 * signature: undefined __stdcall FUN_10009940(int param_1)
 * body: 10009940-10009958
 */

void FUN_10009940(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10009960 @ 10009960 ==== 
 * signature: int __stdcall FUN_10009960(int param_1)
 * body: 10009960-1000999c
 */

int FUN_10009960(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    thunk_FUN_1000b4c0();
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_1001ad48 = DAT_1001ad48 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_100099b0 @ 100099b0 ==== 
 * signature: undefined4 __stdcall FUN_100099b0(int * param_1, undefined4 * param_2)
 * body: 100099b0-10009a03
 */

/* WARNING: Removing unreachable block (ram,0x100099e2) */

undefined4 FUN_100099b0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  thunk_FUN_10009a20();
  puVar1 = thunk_FUN_1000bd60(param_1,0xc,(undefined4 *)thunk_FUN_1000b4b0);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



/* ==== FUN_10009a20 @ 10009a20 ==== 
 * signature: undefined * __stdcall FUN_10009a20(void)
 * body: 10009a20-10009a7b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_10009a20(void)

{
  if (DAT_1001acb4 == '\0') {
    DAT_1001acb4 = '\x01';
    _DAT_1001cce0 = thunk_FUN_10009920;
    _DAT_1001cce4 = thunk_FUN_10009940;
    _DAT_1001cce8 = thunk_FUN_10009960;
    _DAT_1001ccec = thunk_FUN_1000b4f0;
    _DAT_1001ccf0 = thunk_FUN_1000b530;
    _DAT_1001ccf4 = thunk_FUN_1000b600;
    _DAT_1001ccf8 = thunk_FUN_1000b610;
  }
  return &DAT_1001cce0;
}



/* ==== FUN_10009aa0 @ 10009aa0 ==== 
 * signature: undefined __stdcall FUN_10009aa0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10009aa0-10009ab8
 */

void FUN_10009aa0(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10009ac0 @ 10009ac0 ==== 
 * signature: undefined __stdcall FUN_10009ac0(int param_1)
 * body: 10009ac0-10009ad8
 */

void FUN_10009ac0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10009ae0 @ 10009ae0 ==== 
 * signature: int __stdcall FUN_10009ae0(int param_1)
 * body: 10009ae0-10009b1c
 */

int FUN_10009ae0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    thunk_FUN_1000b4e0();
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_1001ad48 = DAT_1001ad48 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10009b30 @ 10009b30 ==== 
 * signature: undefined4 __stdcall FUN_10009b30(int * param_1, undefined4 * param_2)
 * body: 10009b30-10009b83
 */

/* WARNING: Removing unreachable block (ram,0x10009b62) */

undefined4 FUN_10009b30(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  thunk_FUN_10009ba0();
  puVar1 = thunk_FUN_1000bd60(param_1,0xc,(undefined4 *)thunk_FUN_1000b4d0);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



/* ==== FUN_10009ba0 @ 10009ba0 ==== 
 * signature: undefined * __stdcall FUN_10009ba0(void)
 * body: 10009ba0-10009be7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_10009ba0(void)

{
  if (DAT_1001acb8 == '\0') {
    DAT_1001acb8 = '\x01';
    _DAT_1001cd68 = thunk_FUN_10009aa0;
    _DAT_1001cd6c = thunk_FUN_10009ac0;
    _DAT_1001cd70 = thunk_FUN_10009ae0;
    _DAT_1001cd74 = thunk_FUN_1000b620;
    _DAT_1001cd78 = thunk_FUN_1000b7c0;
  }
  return &DAT_1001cd68;
}



/* ==== FUN_10009c00 @ 10009c00 ==== 
 * signature: undefined4 __stdcall FUN_10009c00(int * param_1, int * param_2, int * param_3, undefined4 * param_4)
 * body: 10009c00-10009c42
 */

undefined4 FUN_10009c00(int *param_1,int *param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  
  iVar1 = thunk_FUN_1000bc00(param_2,(int *)&DAT_100181f0);
  if (iVar1 != 0) {
    iVar1 = thunk_FUN_1000bc00(param_3,(int *)&DAT_10018210);
    if (iVar1 != 0) {
      *param_4 = param_1;
      (**(code **)(*param_1 + 4))(param_1);
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_10009c60 @ 10009c60 ==== 
 * signature: int __stdcall FUN_10009c60(int param_1)
 * body: 10009c60-10009d26
 */

int FUN_10009c60(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  thunk_FUN_10001c60(&DAT_1001ac90);
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  puVar1 = (undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *puVar1 = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x44) = 2;
  *(undefined4 *)(param_1 + 0x48) = 0x1000;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  piVar5 = *(int **)(param_1 + 8);
  piVar2 = (int *)(**(code **)(*piVar5 + 0x10))();
  (**(code **)(*piVar2 + 0x14))(piVar2,thunk_FUN_10009c00,&stack0xfffffff8);
  if (piVar5 == (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    return -0x7ffbfff9;
  }
  piVar4 = (int *)&DAT_10018210;
  iVar3 = (**(code **)(*piVar2 + 0x20))(piVar2,piVar5,&DAT_10018210,puVar1);
  if (iVar3 != 0) {
    *puVar1 = 0;
  }
  (**(code **)(*piVar2 + 8))(piVar2);
  (**(code **)(*piVar4 + 8))(piVar4);
  return iVar3;
}



/* ==== FUN_10009d60 @ 10009d60 ==== 
 * signature: undefined __stdcall FUN_10009d60(int param_1)
 * body: 10009d60-10009f15
 */

void FUN_10009d60(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int local_8;
  int iStack_4;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 5;
  if (*(int *)(param_1 + 0x20) == 0) {
    *(undefined4 *)(param_1 + 0x20) = 0x800412e4;
  }
  if (iVar1 == 1) {
    thunk_FUN_10004970(*(int *)(param_1 + 0x2c),(undefined4 *)0x0);
    piVar3 = *(int **)(param_1 + 0x4c);
    if (piVar3 == (int *)0x0) goto LAB_10009e18;
  }
  else {
    if ((iVar1 != 2) ||
       (thunk_FUN_10004970(*(int *)(param_1 + 0x2c),(undefined4 *)0x0),
       *(int *)(param_1 + 0x4c) == 0)) goto LAB_10009e18;
    iVar2 = (**(code **)(**(int **)(param_1 + 0x50) + 0x14))
                      (*(int **)(param_1 + 0x50),3,&local_8,4,s_MIOKey_FileLength_1001aa90);
    if ((iVar2 == 0) &&
       ((iVar2 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x3c))
                           (*(int **)(param_1 + 0x2c),&iStack_4), iVar2 == 0 &&
        (iStack_4 == local_8)))) {
      (**(code **)(**(int **)(param_1 + 0x4c) + 0x28))(*(int **)(param_1 + 0x4c),0);
      goto LAB_10009e18;
    }
    piVar3 = *(int **)(param_1 + 0x4c);
  }
  (**(code **)(*piVar3 + 0x2c))(piVar3,0x800412e4);
LAB_10009e18:
  piVar3 = *(int **)(param_1 + 0x2c);
  if (piVar3 != (int *)0x0) {
    if (iVar1 != 3) {
      (**(code **)(*piVar3 + 0x10))(piVar3);
    }
    (**(code **)(**(int **)(param_1 + 0x2c) + 8))(*(int **)(param_1 + 0x2c));
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    FUN_10009f90(*(int **)(param_1 + 8));
    (**(code **)(**(int **)(param_1 + 0x38) + 8))(*(int **)(param_1 + 0x38));
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  if (*(int *)(param_1 + 0x4c) != 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
    (**(code **)(**(int **)(param_1 + 0x4c) + 8))(*(int **)(param_1 + 0x4c));
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  piVar3 = *(int **)(param_1 + 0x50);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  piVar3 = *(int **)(param_1 + 0x58);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  piVar3 = *(int **)(param_1 + 0x5c);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
    *(undefined4 *)(param_1 + 0x5c) = 0;
  }
  if (*(int *)(param_1 + 0x54) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x54) + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  piVar3 = *(int **)(param_1 + 0x28);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  piVar3 = *(int **)(param_1 + 0x34);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  return;
}



/* ==== FUN_10009f90 @ 10009f90 ==== 
 * signature: int __stdcall FUN_10009f90(int * param_1)
 * body: 10009f90-10009ff4
 */

int FUN_10009f90(int *param_1)

{
  int iVar1;
  int iVar2;
  int *unaff_ESI;
  int *piVar3;
  undefined1 local_4 [4];
  
  piVar3 = (int *)&DAT_10018140;
  iVar1 = (**(code **)(*param_1 + 0xc))(param_1,&DAT_10018140,&DAT_10018130,local_4);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*piVar3 + 0x10))(piVar3);
    if (iVar1 == 0) {
      iVar2 = (**(code **)(*unaff_ESI + 0x40))(unaff_ESI);
      if (iVar2 != 0) {
        iVar1 = (**(code **)(*unaff_ESI + 0x50))(unaff_ESI);
      }
    }
    (**(code **)(*unaff_ESI + 8))(unaff_ESI);
  }
  return iVar1;
}



/* ==== FUN_1000a010 @ 1000a010 ==== 
 * signature: undefined4 __stdcall FUN_1000a010(void)
 * body: 1000a010-1000a014
 */

undefined4 FUN_1000a010(void)

{
  return 0;
}



/* ==== FUN_1000a020 @ 1000a020 ==== 
 * signature: undefined __stdcall FUN_1000a020(void)
 * body: 1000a020-1000a022
 */

void FUN_1000a020(void)

{
  return;
}



/* ==== FUN_1000a030 @ 1000a030 ==== 
 * signature: undefined4 __stdcall FUN_1000a030(void)
 * body: 1000a030-1000a034
 */

undefined4 FUN_1000a030(void)

{
  return 0;
}



/* ==== FUN_1000a040 @ 1000a040 ==== 
 * signature: undefined __stdcall FUN_1000a040(void)
 * body: 1000a040-1000a042
 */

void FUN_1000a040(void)

{
  return;
}



/* ==== FUN_1000a050 @ 1000a050 ==== 
 * signature: int __stdcall FUN_1000a050(int param_1, int * param_2)
 * body: 1000a050-1000a0a3
 */

int FUN_1000a050(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_4;
  
  iVar1 = *(int *)(param_1 + 4);
  local_4 = 0;
  iVar3 = (**(code **)(*param_2 + 0xa4))(param_2);
  if (iVar3 == 0) {
    piVar2 = *(int **)(iVar1 + 0x34);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
    }
    *(undefined4 **)(iVar1 + 0x34) = &local_4;
    iVar3 = 0;
    *(int **)(iVar1 + 0x44) = param_2;
    *(int *)(iVar1 + 0x48) = param_1;
  }
  return iVar3;
}



/* ==== FUN_1000a0c0 @ 1000a0c0 ==== 
 * signature: int __stdcall FUN_1000a0c0(int param_1, int param_2, undefined4 param_3)
 * body: 1000a0c0-1000a776
 */

int FUN_1000a0c0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  uint uStack_14;
  int *local_10;
  int *local_c;
  int local_8;
  undefined1 auStack_4 [4];
  
  iVar1 = *(int *)(param_1 + 4);
  iVar3 = 0;
  local_18 = (int *)0x0;
  local_20 = (int *)0x0;
  local_10 = (int *)0x0;
  local_8 = 0;
  local_24 = (int *)0x0;
  local_28 = (int *)0x0;
  local_c = (int *)0x0;
  local_1c = (int *)0x0;
  if (*(int *)(iVar1 + 0x18) != 0) {
    return -0x7ffbffaf;
  }
  if (param_2 != 0) {
    return -0x7ffbffab;
  }
  if (*(int *)(iVar1 + 0x28) == 0) {
    return -0x7ffbfff9;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  *(undefined4 *)(iVar1 + 0x3c) = 0;
  *(undefined4 *)(iVar1 + 0x40) = param_3;
  switch(*(undefined4 *)(iVar1 + 0x1c)) {
  case 0:
    piVar2 = *(int **)(iVar1 + 0x34);
    if ((piVar2 == (int *)0x0) || (iVar3 = (**(code **)(*piVar2 + 0x80))(piVar2), iVar3 != 0)) {
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
      return -0x7ffbef6f;
    }
    iVar3 = (**(code **)(**(int **)(iVar1 + 0x34) + 0x48))(*(int **)(iVar1 + 0x34),auStack_4);
    if (iVar3 != 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
      return iVar3;
    }
    iVar3 = (**(code **)(**(int **)(iVar1 + 0xc) + 0xc))(*(int **)(iVar1 + 0xc),local_c);
    if (iVar3 == 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
      return -0x7ffbfffe;
    }
    iVar4 = (**(code **)(**(int **)(iVar1 + 0x34) + 0x4c))(*(int **)(iVar1 + 0x34),iVar3,uStack_14);
    if ((iVar4 == 0) &&
       (iVar4 = (**(code **)(**(int **)(iVar1 + 8) + 0xc))
                          (*(int **)(iVar1 + 8),&DAT_100186d0,&DAT_100181c0,&local_20), iVar4 == 0))
    {
      *(int *)(iVar1 + 0x54) = local_20[1];
      *(int *)(local_20[1] + 0x18) = iVar1;
      if (*(int *)(iVar1 + 0x44) != 2) {
        (**(code **)(**(int **)(iVar1 + 0x28) + 0x18))(*(int **)(iVar1 + 0x28),&local_18);
      }
      if (local_18 == (int *)0x0) {
        if (*(int *)(iVar1 + 0x44) != 0) goto switchD_1000a283_caseD_2;
        iVar4 = (**(code **)(**(int **)(iVar1 + 8) + 0xc))
                          (*(int **)(iVar1 + 8),&DAT_10018110,&DAT_10018100,&local_24);
        if (iVar4 == 0) {
          iVar4 = (**(code **)(*local_24 + 0x10))(local_24,0);
          goto joined_r0x1000a2e5;
        }
      }
      else {
        iVar4 = (**(code **)*local_20)(local_20,&DAT_10018190,&local_10);
        if ((iVar4 == 0) &&
           (iVar4 = (**(code **)(*local_18 + 0x34))
                              (local_18,*(undefined4 *)(iVar1 + 0x34),local_10,iVar1 + 0x4c,&local_8
                              ), iVar4 == 0)) {
          switch(local_8) {
          case 0:
          case 1:
          case 3:
            iVar4 = (**(code **)(**(int **)(iVar1 + 0x4c) + 0x18))
                              (*(int **)(iVar1 + 0x4c),&local_24);
joined_r0x1000a2e5:
            if (iVar4 == 0) goto switchD_1000a283_caseD_2;
            break;
          case 2:
switchD_1000a283_caseD_2:
            if (local_24 == (int *)0x0) {
LAB_1000a3b3:
              switch(local_8) {
              case 0:
              case 1:
                iVar4 = thunk_FUN_10004810(*(int **)(iVar1 + 8),local_1c,
                                           *(undefined4 *)(iVar1 + 0x48),
                                           (undefined4 *)(iVar1 + 0x2c),(int *)&local_c);
                if (((iVar4 == 0) &&
                    (iVar4 = thunk_FUN_10008140(*(int **)(iVar1 + 8),(int *)(iVar1 + 0x50)),
                    iVar4 == 0)) &&
                   (iVar4 = thunk_FUN_100081e0(*(int *)(iVar1 + 0x50),*(int **)(iVar1 + 0x2c)),
                   iVar4 == 0)) {
                  uStack_14 = 0;
                  iVar4 = (**(code **)(**(int **)(iVar1 + 0x50) + 0x18))
                                    (*(int **)(iVar1 + 0x50),3,&uStack_14,4,
                                     s_MIOKey_StreamFlags_1001acf8);
                  if (iVar4 == 0) {
                    uStack_14 = 0;
                    iVar4 = (**(code **)(**(int **)(iVar1 + 0x50) + 0x18))
                                      (*(int **)(iVar1 + 0x50),3,&uStack_14,4,
                                       s_MIOKey_FileFlags_1001ace4);
                    if (iVar4 == 0) {
                      uStack_14 = -(uint)(local_1c == (int *)0x0) & 2;
                      (**(code **)(**(int **)(iVar1 + 0x50) + 0x18))
                                (*(int **)(iVar1 + 0x50),3,&uStack_14,4,
                                 s_MIOKey_FileCachePriority_1001acc4);
                      piVar2 = *(int **)(iVar1 + 0x4c);
                      if ((piVar2 == (int *)0x0) ||
                         (iVar4 = (**(code **)(*piVar2 + 0x20))
                                            (piVar2,*(undefined4 *)(iVar1 + 0x2c),
                                             *(undefined4 *)(iVar1 + 0x50)), iVar4 == 0)) {
                        *(undefined4 *)(iVar1 + 0x1c) = 1;
                        *(undefined4 *)(iVar1 + 0x24) = 0;
                        *(undefined4 *)(iVar1 + 0x18) = 1;
                        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
                        iVar4 = (**(code **)(**(int **)(iVar1 + 0x28) + 0xc))
                                          (*(int **)(iVar1 + 0x28),iVar3,local_c,local_20,
                                           iVar1 + 0x58,iVar1 + 0x5c);
                        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
                        if (iVar4 == 0) {
                          (**(code **)(*local_20 + 8))(local_20);
                          local_24 = (int *)0x0;
                          iVar4 = (**(code **)(**(int **)(iVar1 + 0x2c) + 0xc))
                                            (*(int **)(iVar1 + 0x2c),0,local_20 != (int *)0x0);
                          goto joined_r0x1000a6cd;
                        }
                      }
                    }
                  }
                }
                break;
              case 2:
                iVar4 = (**(code **)(**(int **)(iVar1 + 0x4c) + 0x1c))
                                  (*(int **)(iVar1 + 0x4c),(undefined4 *)(iVar1 + 0x2c));
                if (((iVar4 == 0) &&
                    (iVar4 = (**(code **)(**(int **)(iVar1 + 0x4c) + 0x10))
                                       (*(int **)(iVar1 + 0x4c),iVar1 + 0x50), iVar4 == 0)) &&
                   (iVar4 = thunk_FUN_100081e0(*(int *)(iVar1 + 0x50),*(int **)(iVar1 + 0x2c)),
                   iVar4 == 0)) {
                  *(undefined4 *)(iVar1 + 0x30) = 0;
                  *(undefined4 *)(iVar1 + 0x1c) = 3;
                  goto switchD_1000a151_default;
                }
                break;
              case 3:
                iVar4 = (**(code **)(**(int **)(iVar1 + 0x4c) + 0x10))
                                  (*(int **)(iVar1 + 0x4c),iVar1 + 0x50);
                if (iVar4 == 0) {
                  *(int **)(iVar1 + 0x2c) = local_1c;
                  local_1c = (int *)0x0;
                  iVar4 = thunk_FUN_100081e0(*(int *)(iVar1 + 0x50),*(int **)(iVar1 + 0x2c));
                  if (((iVar4 == 0) &&
                      (iVar4 = (**(code **)(**(int **)(iVar1 + 0x2c) + 0xc))
                                         (*(int **)(iVar1 + 0x2c),0,param_3), iVar4 == 0)) &&
                     (iVar4 = FUN_1000a970(iVar1,local_24), iVar4 == 0)) {
                    *(undefined4 *)(iVar1 + 0x1c) = 4;
                    goto switchD_1000a151_default;
                  }
                }
                break;
              default:
                iVar4 = -0x7ffbed1c;
              }
            }
            else {
              iVar4 = (**(code **)(**(int **)(iVar1 + 8) + 0xc))
                                (*(int **)(iVar1 + 8),&DAT_10018140,&DAT_10018130,&local_28);
              if ((iVar4 == 0) &&
                 (iVar4 = (**(code **)(*local_28 + 0x10))(local_28,local_24), iVar4 == 0)) {
                if (local_8 != 3) {
                  iVar4 = (**(code **)(*local_28 + 0x40))(local_28);
                  if (((iVar4 != 0) &&
                      (iVar4 = (**(code **)(*local_28 + 0x50))(local_28), iVar4 != 0)) ||
                     (iVar4 = (**(code **)(*local_28 + 0x48))(local_28), iVar4 != 0)) break;
                  if (local_18 == (int *)0x0) {
                    *(int **)(iVar1 + 0x38) = local_24;
                    (**(code **)(*local_24 + 4))(local_24);
                  }
                }
                iVar4 = (**(code **)(*local_28 + 0x18))(local_28,0,&local_1c);
                if (iVar4 == 0) {
                  (**(code **)(*local_28 + 8))(local_28);
                  local_28 = (int *)0x0;
                  goto LAB_1000a3b3;
                }
              }
            }
            break;
          default:
            iVar4 = -0x7ffbed1c;
          }
        }
      }
    }
    break;
  case 1:
  case 2:
  case 4:
    iVar4 = (**(code **)(**(int **)(iVar1 + 0x2c) + 0x24))(*(int **)(iVar1 + 0x2c),0);
joined_r0x1000a6cd:
    if (iVar4 == 0) goto switchD_1000a151_default;
    break;
  case 3:
    *(undefined4 *)(iVar1 + 0x30) = 0;
  default:
switchD_1000a151_default:
    *(undefined4 *)(iVar1 + 0x18) = 1;
    iVar4 = 0;
    *(undefined4 *)(iVar1 + 0x20) = 0;
    goto LAB_1000a59d;
  case 5:
    iVar4 = *(int *)(iVar1 + 0x20);
  }
  *(undefined4 *)(iVar1 + 0x1c) = 5;
  *(int *)(iVar1 + 0x20) = iVar4;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  piVar2 = *(int **)(iVar1 + 0x2c);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    *(undefined4 *)(iVar1 + 0x2c) = 0;
  }
  piVar2 = *(int **)(iVar1 + 0x4c);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    *(undefined4 *)(iVar1 + 0x4c) = 0;
  }
  piVar2 = *(int **)(iVar1 + 0x50);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    *(undefined4 *)(iVar1 + 0x50) = 0;
  }
  piVar2 = *(int **)(iVar1 + 0x58);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    *(undefined4 *)(iVar1 + 0x58) = 0;
  }
  piVar2 = *(int **)(iVar1 + 0x5c);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    *(undefined4 *)(iVar1 + 0x5c) = 0;
  }
  if (*(int *)(iVar1 + 0x54) != 0) {
    *(undefined4 *)(*(int *)(iVar1 + 0x54) + 0x18) = 0;
    *(undefined4 *)(iVar1 + 0x54) = 0;
  }
LAB_1000a59d:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  if (iVar3 != 0) {
    (**(code **)(**(int **)(iVar1 + 0xc) + 0x10))(*(int **)(iVar1 + 0xc),iVar3);
  }
  if (local_28 != (int *)0x0) {
    (**(code **)(*local_28 + 8))(local_28);
  }
  if (local_24 != (int *)0x0) {
    (**(code **)(*local_24 + 8))(local_24);
  }
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 8))(local_10);
  }
  if (local_18 != (int *)0x0) {
    (**(code **)(*local_18 + 8))(local_18);
  }
  if (local_20 != (int *)0x0) {
    (**(code **)(*local_20 + 8))(local_20);
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  if (local_1c != (int *)0x0) {
    (**(code **)(*local_1c + 8))(local_1c);
  }
  return iVar4;
}



/* ==== FUN_1000a970 @ 1000a970 ==== 
 * signature: undefined __stdcall FUN_1000a970(undefined4 param_1, int * param_2)
 * body: 1000a970-1000a9cf
 */

void FUN_1000a970(undefined4 param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined1 **ppuVar4;
  undefined1 *puStack_110;
  undefined4 uStack_10c;
  undefined1 local_104 [247];
  undefined1 uStack_d;
  int iStack_8;
  
  puStack_110 = local_104;
  uStack_10c = 0x104;
  iVar2 = (**(code **)(*param_2 + 0x4c))(param_2);
  if (iVar2 == 0) {
    uVar3 = 0xffffffff;
    uStack_d = 0;
    ppuVar4 = &puStack_110;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *(char *)ppuVar4;
      ppuVar4 = (undefined1 **)((int)ppuVar4 + 1);
    } while (cVar1 != '\0');
    (**(code **)(**(int **)(iStack_8 + 0x50) + 0x18))
              (*(int **)(iStack_8 + 0x50),9,&puStack_110,~uVar3,s_MIOKey_NetStreamCacheFile_1001ad10
              );
  }
  return;
}



/* ==== FUN_1000a9f0 @ 1000a9f0 ==== 
 * signature: undefined __stdcall FUN_1000a9f0(int param_1)
 * body: 1000a9f0-1000a9fe
 */

void FUN_1000a9f0(int param_1)

{
  thunk_FUN_1000b160(param_1);
  return;
}



/* ==== FUN_1000aa10 @ 1000aa10 ==== 
 * signature: int __stdcall FUN_1000aa10(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 1000aa10-1000aaa6
 */

int FUN_1000aa10(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  char local_5;
  undefined4 local_4;
  
  iVar1 = *(int *)(param_1 + 4);
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  if (*(int *)(iVar1 + 0x2c) == 0) {
    iVar2 = (-(uint)(*(int *)(iVar1 + 0x3c) == 0) & 0xfffffffb) + 0x80040055;
  }
  else {
    iVar2 = FUN_1000aad0(param_1,&local_5,&local_4);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(**(int **)(iVar1 + 0x2c) + 0x14))
                        (*(int **)(iVar1 + 0x2c),param_2,param_3,param_4);
    }
    if (local_5 != '\0') {
      iVar2 = FUN_1000ab50(param_1);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  return iVar2;
}



/* ==== FUN_1000aad0 @ 1000aad0 ==== 
 * signature: undefined __stdcall FUN_1000aad0(int param_1, undefined1 * param_2, undefined4 * param_3)
 * body: 1000aad0-1000ab2b
 */

void FUN_1000aad0(int param_1,undefined1 *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  *param_2 = 0;
  *param_3 = 0;
  if ((*(int *)(iVar1 + 0x1c) == 1) && (*(int *)(iVar1 + 0x24) != 0)) {
    FUN_1000b830(param_1);
    return;
  }
  if (*(int *)(iVar1 + 0x1c) == 3) {
    iVar2 = (**(code **)(**(int **)(iVar1 + 0x2c) + 0x20))(*(int **)(iVar1 + 0x2c),param_3);
    if (iVar2 == 0) {
      (**(code **)(**(int **)(iVar1 + 0x2c) + 0x34))
                (*(int **)(iVar1 + 0x2c),*(undefined4 *)(iVar1 + 0x30),0);
      *param_2 = 1;
    }
  }
  return;
}



/* ==== FUN_1000ab50 @ 1000ab50 ==== 
 * signature: int __stdcall FUN_1000ab50(int param_1)
 * body: 1000ab50-1000ab86
 */

int FUN_1000ab50(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = (**(code **)(**(int **)(iVar1 + 0x2c) + 0x20))(*(int **)(iVar1 + 0x2c),iVar1 + 0x30);
  if (param_1 == 0) {
    param_1 = iVar2;
  }
  (**(code **)(**(int **)(iVar1 + 0x2c) + 0x34))(*(int **)(iVar1 + 0x2c),unaff_retaddr,0);
  return param_1;
}



/* ==== FUN_1000aba0 @ 1000aba0 ==== 
 * signature: int __stdcall FUN_1000aba0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 1000aba0-1000ac35
 */

int FUN_1000aba0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  char local_5;
  undefined4 local_4;
  
  iVar1 = *(int *)(param_1 + 4);
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  if (*(int *)(iVar1 + 0x2c) == 0) {
    iVar2 = (-(uint)(*(int *)(iVar1 + 0x3c) == 0) & 0xfffffffb) + 0x80040055;
  }
  else {
    iVar2 = FUN_1000aad0(param_1,&local_5,&local_4);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(**(int **)(iVar1 + 0x2c) + 0x18))
                        (*(int **)(iVar1 + 0x2c),param_2,param_3,param_4);
    }
    if (local_5 != '\0') {
      iVar2 = FUN_1000ab50(param_1);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  return iVar2;
}



/* ==== FUN_1000ac60 @ 1000ac60 ==== 
 * signature: int __stdcall FUN_1000ac60(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 1000ac60-1000acc3
 */

int FUN_1000ac60(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  piVar1 = *(int **)(iVar2 + 0x2c);
  if (piVar1 == (int *)0x0) {
    iVar2 = (-(uint)(*(int *)(iVar2 + 0x3c) == 2) & 0xfffffffb) + 0x80040055;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x1c))(piVar1,param_2,param_3,param_4);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  return iVar2;
}



/* ==== FUN_1000ace0 @ 1000ace0 ==== 
 * signature: int __stdcall FUN_1000ace0(int param_1, undefined4 * param_2)
 * body: 1000ace0-1000ad4d
 */

int FUN_1000ace0(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = *(int *)(param_1 + 4);
  *param_2 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  if (*(int *)(iVar1 + 0x2c) == 0) {
    iVar2 = -0x7ffbffb0;
  }
  else {
    if ((*(int *)(iVar1 + 0x1c) == 1) && (*(int *)(iVar1 + 0x24) != 0)) {
      iVar2 = FUN_1000b830(param_1);
    }
    if (iVar2 == 0) {
      if (*(int *)(iVar1 + 0x1c) == 3) {
        *param_2 = *(undefined4 *)(iVar1 + 0x30);
      }
      else {
        iVar2 = (**(code **)(**(int **)(iVar1 + 0x2c) + 0x20))(*(int **)(iVar1 + 0x2c),param_2);
      }
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  return iVar2;
}



/* ==== FUN_1000ad70 @ 1000ad70 ==== 
 * signature: int __stdcall FUN_1000ad70(int param_1, undefined4 param_2)
 * body: 1000ad70-1000ade5
 */

int FUN_1000ad70(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char local_5;
  undefined4 local_4;
  
  iVar1 = *(int *)(param_1 + 4);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  if (*(int *)(iVar1 + 0x2c) == 0) {
    iVar3 = -0x7ffbffb0;
  }
  else {
    iVar3 = FUN_1000aad0(param_1,&local_5,&local_4);
    if (iVar3 == 0) {
      piVar2 = *(int **)(iVar1 + 0x2c);
      iVar3 = (**(code **)(*piVar2 + 0x24))(piVar2,param_2);
    }
    if (local_5 != '\0') {
      iVar3 = FUN_1000ab50(param_1);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  return iVar3;
}



/* ==== FUN_1000ae10 @ 1000ae10 ==== 
 * signature: int __stdcall FUN_1000ae10(int param_1, undefined4 * param_2)
 * body: 1000ae10-1000ae8e
 */

int FUN_1000ae10(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = *(int *)(param_1 + 4);
  *param_2 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  piVar2 = *(int **)(iVar1 + 0x2c);
  if (piVar2 == (int *)0x0) {
    iVar3 = -0x7ffbffb0;
  }
  else if (*(int *)(iVar1 + 0x1c) == 4) {
    iVar3 = (**(code **)(*piVar2 + 0x28))(piVar2,param_2);
  }
  else {
    if ((*(int *)(iVar1 + 0x1c) == 1) && (*(int *)(iVar1 + 0x24) != 0)) {
      iVar3 = FUN_1000b830(param_1);
    }
    if (iVar3 == 0) {
      iVar3 = (**(code **)(**(int **)(iVar1 + 0x50) + 0x14))
                        (*(int **)(iVar1 + 0x50),3,param_2,4,s_MIOKey_FileLength_1001aa90);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  return iVar3;
}



/* ==== FUN_1000aeb0 @ 1000aeb0 ==== 
 * signature: int __stdcall FUN_1000aeb0(int param_1)
 * body: 1000aeb0-1000af07
 */

int FUN_1000aeb0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = *(int *)(param_1 + 4);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  if (*(int *)(iVar1 + 0x2c) == 0) {
    iVar2 = -0x7ffbffb0;
  }
  else {
    if ((*(int *)(iVar1 + 0x1c) == 1) && (*(int *)(iVar1 + 0x24) != 0)) {
      iVar2 = FUN_1000b830(param_1);
    }
    if (iVar2 == 0) {
      iVar2 = (**(code **)(**(int **)(iVar1 + 0x2c) + 0x2c))(*(int **)(iVar1 + 0x2c));
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  return iVar2;
}



/* ==== FUN_1000af20 @ 1000af20 ==== 
 * signature: int __stdcall FUN_1000af20(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 1000af20-1000afad
 */

int FUN_1000af20(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int local_4;
  
  local_4 = 0;
  iVar1 = *(int *)(param_1 + 4);
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  if (*(int *)(iVar1 + 0x2c) == 0) {
    local_4 = -0x7ffbffb0;
  }
  else {
    if ((*(int *)(iVar1 + 0x1c) == 1) && (*(int *)(iVar1 + 0x24) != 0)) {
      local_4 = FUN_1000b830(param_1);
    }
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(iVar1 + 0x3c);
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(iVar1 + 0x40);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  return local_4;
}



/* ==== FUN_1000afe0 @ 1000afe0 ==== 
 * signature: int __stdcall FUN_1000afe0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000afe0-1000b05a
 */

int FUN_1000afe0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char local_5;
  undefined4 local_4;
  
  iVar1 = *(int *)(param_1 + 4);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  if (*(int *)(iVar1 + 0x2c) == 0) {
    iVar3 = -0x7ffbffb0;
  }
  else {
    iVar3 = FUN_1000aad0(param_1,&local_5,&local_4);
    if (iVar3 == 0) {
      piVar2 = *(int **)(iVar1 + 0x2c);
      iVar3 = (**(code **)(*piVar2 + 0x34))(piVar2,param_2,param_3);
    }
    if (local_5 != '\0') {
      iVar3 = FUN_1000ab50(param_1);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  return iVar3;
}



/* ==== FUN_1000b080 @ 1000b080 ==== 
 * signature: undefined4 __stdcall FUN_1000b080(int param_1, undefined4 param_2)
 * body: 1000b080-1000b0cb
 */

undefined4 FUN_1000b080(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  piVar2 = *(int **)(iVar1 + 0x2c);
  if (piVar2 == (int *)0x0) {
    uVar3 = 0x80040050;
  }
  else if (*(int *)(iVar1 + 0x3c) == 0) {
    uVar3 = 0x80040055;
  }
  else {
    uVar3 = (**(code **)(*piVar2 + 0x38))(piVar2,param_2);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  return uVar3;
}



/* ==== FUN_1000b0e0 @ 1000b0e0 ==== 
 * signature: int __stdcall FUN_1000b0e0(int param_1, undefined4 * param_2)
 * body: 1000b0e0-1000b140
 */

int FUN_1000b0e0(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = *(int *)(param_1 + 4);
  *param_2 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  if (*(int *)(iVar1 + 0x2c) == 0) {
    iVar2 = -0x7ffbffb0;
  }
  else {
    if ((*(int *)(iVar1 + 0x1c) == 1) && (*(int *)(iVar1 + 0x24) != 0)) {
      iVar2 = FUN_1000b830(param_1);
    }
    if (iVar2 == 0) {
      iVar2 = (**(code **)(**(int **)(iVar1 + 0x2c) + 0x3c))(*(int **)(iVar1 + 0x2c),param_2);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  return iVar2;
}



/* ==== FUN_1000b160 @ 1000b160 ==== 
 * signature: undefined4 __stdcall FUN_1000b160(int param_1)
 * body: 1000b160-1000b1fa
 */

undefined4 FUN_1000b160(int param_1)

{
  int iVar1;
  int iVar2;
  int local_8;
  int iStack_4;
  
  iVar1 = *(int *)(param_1 + 4);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  if ((*(int *)(iVar1 + 0x1c) != 2) || (*(int *)(iVar1 + 0x4c) == 0)) goto LAB_1000b1db;
  iVar2 = (**(code **)(**(int **)(iVar1 + 0x50) + 0x14))
                    (*(int **)(iVar1 + 0x50),3,&local_8,4,s_MIOKey_FileLength_1001aa90);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(**(int **)(iVar1 + 0x2c) + 0x3c))(*(int **)(iVar1 + 0x2c),&iStack_4);
    if (iVar2 == 0) {
      if (iStack_4 == local_8) {
        FUN_1000b230(iVar1);
      }
      goto LAB_1000b1c5;
    }
  }
  else {
LAB_1000b1c5:
    if (iVar2 == 0) goto LAB_1000b1db;
  }
  if (iVar2 != -0x7ffbed20) {
    *(undefined4 *)(iVar1 + 0x1c) = 5;
    *(int *)(iVar1 + 0x20) = iVar2;
  }
LAB_1000b1db:
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x18) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  return 0;
}



/* ==== FUN_1000b230 @ 1000b230 ==== 
 * signature: undefined __stdcall FUN_1000b230(int param_1)
 * body: 1000b230-1000b358
 */

void FUN_1000b230(int param_1)

{
  int iVar1;
  int *unaff_EBX;
  int *unaff_ESI;
  int *piVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined1 local_4 [4];
  
  puVar3 = local_4;
  piVar2 = *(int **)(param_1 + 0x2c);
  iVar1 = (**(code **)(*piVar2 + 0x20))(piVar2);
  if (iVar1 == 0) {
    iVar1 = thunk_FUN_10004970(*(int *)(param_1 + 0x2c),(undefined4 *)&stack0xffffffec);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(**(int **)(param_1 + 0x4c) + 0x28))(*(int **)(param_1 + 0x4c),0);
      if (iVar1 == 0) {
        (**(code **)(**(int **)(param_1 + 0x2c) + 0x10))(*(int **)(param_1 + 0x2c));
        (**(code **)(**(int **)(param_1 + 0x2c) + 8))(*(int **)(param_1 + 0x2c));
        *(undefined1 **)(param_1 + 0x2c) = puVar3;
        uVar4 = 0;
        iVar1 = (**(code **)(**(int **)(param_1 + 0x4c) + 0x18))
                          (*(int **)(param_1 + 0x4c),&stack0xffffffe8);
        if (iVar1 == 0) {
          iVar1 = FUN_1000a970(param_1,unaff_EBX);
          (**(code **)(*unaff_EBX + 8))(unaff_EBX,piVar2,uVar4);
          if (iVar1 == 0) {
            iVar1 = (**(code **)(**(int **)(param_1 + 0x2c) + 0xc))(*(int **)(param_1 + 0x2c),0,2);
            if (iVar1 == 0) {
              iVar1 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x24))(*(int **)(param_1 + 0x2c),0);
              if (iVar1 == 0) {
                iVar1 = thunk_FUN_100081e0(*(int *)(param_1 + 0x50),*(int **)(param_1 + 0x2c));
              }
            }
          }
        }
      }
    }
  }
  piVar2 = *(int **)(param_1 + 0x5c);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    *(undefined4 *)(param_1 + 0x5c) = 0;
  }
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 8))(unaff_ESI);
  }
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x1c) = 4;
    return;
  }
  *(int *)(param_1 + 0x20) = iVar1;
  *(undefined4 *)(param_1 + 0x1c) = 5;
  return;
}



/* ==== FUN_1000b3b0 @ 1000b3b0 ==== 
 * signature: int __stdcall FUN_1000b3b0(int * param_1, int * param_2)
 * body: 1000b3b0-1000b407
 */

int FUN_1000b3b0(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = param_1[1];
  *param_2 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  if (*(int *)(iVar1 + 0x2c) == 0) {
    iVar1 = -0x7ffbffb0;
  }
  else {
    iVar1 = thunk_FUN_10008190(*(undefined4 **)(iVar1 + 0x50),param_2);
    if (iVar1 == 0) {
      thunk_FUN_100081e0(*param_2,param_1);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  return iVar1;
}



/* ==== FUN_1000b420 @ 1000b420 ==== 
 * signature: undefined4 __stdcall FUN_1000b420(void)
 * body: 1000b420-1000b427
 */

undefined4 FUN_1000b420(void)

{
  return 0x80004001;
}



/* ==== FUN_1000b430 @ 1000b430 ==== 
 * signature: undefined4 __stdcall FUN_1000b430(void)
 * body: 1000b430-1000b437
 */

undefined4 FUN_1000b430(void)

{
  return 0x80004001;
}



/* ==== FUN_1000b440 @ 1000b440 ==== 
 * signature: undefined4 __stdcall FUN_1000b440(void)
 * body: 1000b440-1000b447
 */

undefined4 FUN_1000b440(void)

{
  return 0x80004001;
}



/* ==== FUN_1000b450 @ 1000b450 ==== 
 * signature: undefined4 __stdcall FUN_1000b450(int param_1)
 * body: 1000b450-1000b45f
 */

undefined4 FUN_1000b450(int param_1)

{
  *(undefined4 *)(param_1 + 0x18) = 0;
  return 0;
}



/* ==== FUN_1000b470 @ 1000b470 ==== 
 * signature: undefined __stdcall FUN_1000b470(int param_1)
 * body: 1000b470-1000b4a1
 */

void FUN_1000b470(int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  if (*(int *)(param_1 + 0x18) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x54) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  return;
}



/* ==== FUN_1000b4b0 @ 1000b4b0 ==== 
 * signature: undefined4 __stdcall FUN_1000b4b0(void)
 * body: 1000b4b0-1000b4b4
 */

undefined4 FUN_1000b4b0(void)

{
  return 0;
}



/* ==== FUN_1000b4c0 @ 1000b4c0 ==== 
 * signature: undefined __stdcall FUN_1000b4c0(void)
 * body: 1000b4c0-1000b4c2
 */

void FUN_1000b4c0(void)

{
  return;
}



/* ==== FUN_1000b4d0 @ 1000b4d0 ==== 
 * signature: undefined4 __stdcall FUN_1000b4d0(void)
 * body: 1000b4d0-1000b4d4
 */

undefined4 FUN_1000b4d0(void)

{
  return 0;
}



/* ==== FUN_1000b4e0 @ 1000b4e0 ==== 
 * signature: undefined __stdcall FUN_1000b4e0(void)
 * body: 1000b4e0-1000b4e2
 */

void FUN_1000b4e0(void)

{
  return;
}



/* ==== FUN_1000b4f0 @ 1000b4f0 ==== 
 * signature: undefined4 __stdcall FUN_1000b4f0(int param_1)
 * body: 1000b4f0-1000b521
 */

undefined4 FUN_1000b4f0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  iVar1 = *(int *)(iVar1 + 0x18);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x24) = 1;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  return 0;
}



/* ==== FUN_1000b530 @ 1000b530 ==== 
 * signature: undefined4 __stdcall FUN_1000b530(int param_1, int param_2)
 * body: 1000b530-1000b5d2
 */

undefined4 FUN_1000b530(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x18);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x1c) == 1) {
      if (param_2 == 0) {
        if ((*(int *)(iVar1 + 0x18) != 0) && (*(int *)(iVar1 + 0x24) != 0)) goto LAB_1000b5c1;
        param_2 = -0x7ffbed1c;
      }
      thunk_FUN_10004970(*(int *)(iVar1 + 0x2c),(undefined4 *)0x0);
      piVar2 = *(int **)(iVar1 + 0x4c);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x2c))(piVar2,param_2);
      }
    }
    else if (*(int *)(iVar1 + 0x1c) == 2) {
      if (param_2 == 0) {
        if (*(int *)(iVar1 + 0x4c) != 0) {
          FUN_1000b230(iVar1);
        }
      }
      else {
        thunk_FUN_10004970(*(int *)(iVar1 + 0x2c),(undefined4 *)0x0);
        piVar2 = *(int **)(iVar1 + 0x4c);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x2c))(piVar2,param_2);
        }
      }
    }
  }
LAB_1000b5c1:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  return 0;
}



/* ==== FUN_1000b600 @ 1000b600 ==== 
 * signature: undefined4 __stdcall FUN_1000b600(void)
 * body: 1000b600-1000b604
 */

undefined4 FUN_1000b600(void)

{
  return 0;
}



/* ==== FUN_1000b610 @ 1000b610 ==== 
 * signature: undefined4 __stdcall FUN_1000b610(void)
 * body: 1000b610-1000b614
 */

undefined4 FUN_1000b610(void)

{
  return 0;
}



/* ==== FUN_1000b620 @ 1000b620 ==== 
 * signature: undefined __stdcall FUN_1000b620(int param_1)
 * body: 1000b620-1000b762
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1000b620(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int unaff_EBX;
  int *piStack_18;
  
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x18);
  if (iVar2 == 0) {
    return;
  }
  puVar1 = (undefined4 *)(iVar2 + 0x2c);
  piStack_18 = (int *)*puVar1;
  (**(code **)(*piStack_18 + 8))();
  *puVar1 = 0;
  iVar3 = (**(code **)(**(int **)(iVar2 + 8) + 0xc))
                    (*(int **)(iVar2 + 8),&DAT_10018140,&DAT_10018130);
  if (iVar3 == 0) {
    iVar3 = (**(code **)(unaff_EBX + 0x10))(&stack0xfffffff4,unaff_EBX);
    if (iVar3 == 0) {
      iVar3 = (**(code **)(unaff_EBX + 0x18))(&stack0xfffffff4,0,puVar1);
      goto LAB_1000b693;
    }
LAB_1000b6a5:
    if (iVar3 != 0) goto LAB_1000b6cb;
    iVar3 = (**(code **)(*(int *)*puVar1 + 0x34))((int *)*puVar1,*(undefined4 *)(iVar2 + 0x30),0);
  }
  else {
LAB_1000b693:
    if (iVar3 == 0) {
      iVar3 = (**(code **)(*(int *)*puVar1 + 0xc))((int *)*puVar1,0,2);
      goto LAB_1000b6a5;
    }
  }
  if (iVar3 == 0) {
    iVar3 = thunk_FUN_100081e0(*(int *)(iVar2 + 0x50),(int *)*puVar1);
  }
LAB_1000b6cb:
  if (&stack0xfffffff4 != (undefined1 *)0x0) {
    (**(code **)(unaff_EBX + 8))(&stack0xfffffff4);
  }
  piStack_18 = (int *)0x0;
  if ((iVar3 == 0) &&
     (iVar3 = (**(code **)(**(int **)(iVar2 + 0x4c) + 0x18))(*(int **)(iVar2 + 0x4c),&piStack_18),
     iVar3 == 0)) {
    iVar3 = FUN_1000a970(iVar2,piStack_18);
  }
  if (piStack_18 != (int *)0x0) {
    (**(code **)(*piStack_18 + 8))(piStack_18);
  }
  if (iVar3 != 0) {
    (**(code **)(**(int **)(iVar2 + 0x4c) + 8))(*(int **)(iVar2 + 0x4c));
    *(undefined4 *)(iVar2 + 0x4c) = 0;
    (**(code **)(**(int **)(iVar2 + 0x50) + 8))(*(int **)(iVar2 + 0x50));
    *(undefined4 *)(iVar2 + 0x50) = 0;
    *(undefined4 *)(iVar2 + 0x1c) = 5;
    *(int *)(iVar2 + 0x20) = iVar3;
    return;
  }
  *(undefined4 *)(iVar2 + 0x1c) = 4;
  return;
}



/* ==== FUN_1000b7c0 @ 1000b7c0 ==== 
 * signature: undefined __stdcall FUN_1000b7c0(int param_1)
 * body: 1000b7c0-1000b810
 */

void FUN_1000b7c0(int param_1)

{
  int iVar1;
  undefined4 unaff_ESI;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x18);
  if (iVar1 != 0) {
    (**(code **)(**(int **)(iVar1 + 0x2c) + 8))(*(int **)(iVar1 + 0x2c));
    *(undefined4 *)(iVar1 + 0x2c) = 0;
    (**(code **)(**(int **)(iVar1 + 0x4c) + 8))(*(int **)(iVar1 + 0x4c));
    *(undefined4 *)(iVar1 + 0x4c) = 0;
    (**(code **)(**(int **)(iVar1 + 0x50) + 8))(*(int **)(iVar1 + 0x50));
    *(undefined4 *)(iVar1 + 0x50) = 0;
    *(undefined4 *)(iVar1 + 0x1c) = 5;
    *(undefined4 *)(iVar1 + 0x20) = unaff_ESI;
  }
  return;
}



/* ==== FUN_1000b830 @ 1000b830 ==== 
 * signature: int __stdcall FUN_1000b830(int param_1)
 * body: 1000b830-1000bb18
 */

int FUN_1000b830(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *unaff_EBX;
  undefined4 unaff_EBP;
  int *unaff_ESI;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  int *piVar9;
  int *piStack_134;
  char *local_120;
  undefined4 local_11c [2];
  uint uStack_114;
  int local_10c;
  int aiStack_108 [2];
  undefined4 local_100 [63];
  int *piStack_4;
  
  iVar1 = *(int *)(param_1 + 4);
  piVar2 = *(int **)(iVar1 + 0x58);
  piVar3 = *(int **)(iVar1 + 0x50);
  local_120 = (char *)0x0;
  local_11c[0] = 0;
  puVar5 = local_100;
  for (iVar4 = 0x40; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  piVar9 = *(int **)(iVar1 + 0x4c);
  if (piVar9 == (int *)0x0) {
    local_10c = 0;
  }
  else {
    piStack_134 = &local_10c;
    iVar4 = (**(code **)(*piVar9 + 0x24))(piVar9,piVar2);
    if (iVar4 != 0) {
      return iVar4;
    }
  }
  *(undefined4 *)(iVar1 + 0x24) = 0;
  if (local_10c == 0) {
    piStack_134 = aiStack_108;
    piVar9 = piVar2;
    iVar4 = (**(code **)(*piVar2 + 0x20))();
    if (iVar4 != 0) {
      return iVar4;
    }
    uVar6 = 0;
    if (uStack_114 != 0) {
      do {
        puVar8 = &stack0xfffffedc;
        puVar5 = local_11c;
        uVar7 = uVar6;
        iVar4 = (**(code **)(*piVar2 + 0x24))(piVar2,uVar6,puVar5,puVar8,&local_120);
        if (iVar4 != 0) {
          return iVar4;
        }
        if ((int *)0x100 < piVar9) {
          piVar9 = (int *)0x100;
        }
        iVar4 = (**(code **)(*piVar2 + 0x14))(piVar2,unaff_EBP,&local_120,piVar9,piStack_134);
        if (iVar4 != 0) {
          return iVar4;
        }
        iVar4 = (**(code **)(*piVar3 + 0x18))(piVar3,puVar8,&piStack_134,uVar7,puVar5);
        if (iVar4 != 0) {
          return iVar4;
        }
        iVar4 = __strcmpi(local_120,s_MIOKey_FileLength_1001aa90);
        if ((iVar4 == 0) &&
           (iVar4 = (**(code **)(*piVar3 + 0x18))
                              (piVar3,local_11c[0],&local_10c,unaff_EBX,s_MIOKey_StreamEnd_1001ad30)
           , iVar4 != 0)) {
          return iVar4;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uStack_114);
    }
    *(undefined4 *)(iVar1 + 0x1c) = 2;
LAB_1000bafa:
    (**(code **)(**(int **)(iVar1 + 0x58) + 8))(*(int **)(iVar1 + 0x58));
    *(undefined4 *)(iVar1 + 0x58) = 0;
    iVar4 = 0;
  }
  else {
    piStack_134 = (int *)0x1;
    iVar4 = (**(code **)(**(int **)(iVar1 + 0x4c) + 0x28))(*(int **)(iVar1 + 0x4c));
    if (iVar4 == 0) {
      piVar2 = (int *)(iVar1 + 0x2c);
      iVar4 = (**(code **)(*(int *)*piVar2 + 0x20))((int *)*piVar2,&local_10c);
      if (iVar4 == 0) {
        thunk_FUN_10004970(*piVar2,(undefined4 *)0x0);
        (**(code **)(*(int *)*piVar2 + 0x10))((int *)*piVar2);
        (**(code **)(*(int *)*piVar2 + 8))((int *)*piVar2);
        *piVar2 = 0;
        (**(code **)(**(int **)(iVar1 + 0x50) + 8))(*(int **)(iVar1 + 0x50));
        *(undefined4 *)(iVar1 + 0x50) = 0;
        iVar4 = (**(code **)(**(int **)(iVar1 + 0x4c) + 0x10))(*(int **)(iVar1 + 0x4c),iVar1 + 0x50)
        ;
        if (((((iVar4 == 0) &&
              (iVar4 = (**(code **)(**(int **)(iVar1 + 0x4c) + 0x18))
                                 (*(int **)(iVar1 + 0x4c),&stack0xfffffedc), iVar4 == 0)) &&
             (iVar4 = (**(code **)(**(int **)(iVar1 + 8) + 0xc))
                                (*(int **)(iVar1 + 8),&DAT_10018140,&DAT_10018130,&stack0xfffffed8),
             iVar4 == 0)) &&
            ((iVar4 = (**(code **)(*unaff_ESI + 0x10))(unaff_ESI,unaff_EBX), iVar4 == 0 &&
             (iVar4 = (**(code **)(*unaff_ESI + 0x18))(unaff_ESI,0,piVar2), iVar4 == 0)))) &&
           ((iVar4 = (**(code **)(*(int *)*piVar2 + 0xc))((int *)*piVar2,0,2), iVar4 == 0 &&
            ((iVar4 = (**(code **)(*(int *)*piVar2 + 0x24))((int *)*piVar2,local_10c), iVar4 == 0 &&
             (iVar4 = thunk_FUN_100081e0(*(int *)(iVar1 + 0x50),(int *)*piVar2), iVar4 == 0)))))) {
          (**(code **)(*unaff_ESI + 8))(unaff_ESI);
          unaff_ESI = (int *)0x0;
          iVar4 = FUN_1000a970(iVar1,unaff_EBX);
          if (iVar4 == 0) {
            (**(code **)(*unaff_EBX + 8))(unaff_EBX);
            piVar2 = *(int **)(iVar1 + 0x5c);
            if (piVar2 != (int *)0x0) {
              (**(code **)(*piVar2 + 8))(piVar2);
              *(undefined4 *)(iVar1 + 0x5c) = 0;
            }
            *(undefined4 *)(iVar1 + 0x1c) = 4;
            goto LAB_1000bafa;
          }
        }
      }
    }
    if (unaff_ESI != (int *)0x0) {
      (**(code **)(*unaff_ESI + 8))(unaff_ESI);
    }
    if (unaff_EBX != (int *)0x0) {
      (**(code **)(*unaff_EBX + 8))(unaff_EBX);
    }
    (**(code **)(*piStack_4 + 0x40))(piStack_4,iVar4);
  }
  return iVar4;
}



/* ==== FUN_1000bbe0 @ 1000bbe0 ==== 
 * signature: undefined4 __stdcall FUN_1000bbe0(undefined4 param_1)
 * body: 1000bbe0-1000bbf0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1000bbe0(undefined4 param_1)

{
  _DAT_1001ad44 = param_1;
  return 1;
}



/* ==== FUN_1000bc00 @ 1000bc00 ==== 
 * signature: undefined4 __stdcall FUN_1000bc00(int * param_1, int * param_2)
 * body: 1000bc00-1000bc32
 */

undefined4 FUN_1000bc00(int *param_1,int *param_2)

{
  if ((((*param_2 == *param_1) && (param_2[1] == param_1[1])) && (param_2[2] == param_1[2])) &&
     (param_2[3] == param_1[3])) {
    return 1;
  }
  return 0;
}



/* ==== FUN_1000bc40 @ 1000bc40 ==== 
 * signature: undefined __cdecl FUN_1000bc40(LPCSTR param_1)
 * body: 1000bc40-1000bc7a
 */

void __cdecl FUN_1000bc40(LPCSTR param_1)

{
  HWND hWnd;
  CHAR *lpText;
  char *lpCaption;
  UINT uType;
  CHAR local_100 [256];
  
  lpText = local_100;
  wvsprintfA(local_100,param_1,&stack0x00000008);
  uType = 0;
  lpCaption = s_MOA_DEBUG_1001ad50;
  hWnd = GetActiveWindow();
  MessageBoxA(hWnd,lpText,lpCaption,uType);
  return;
}



/* ==== FUN_1000bc7b @ 1000bc7b ==== 
 * signature: undefined FUN_1000bc7b(void)
 * body: 1000bc7b-1000bc7b
 */

void FUN_1000bc7b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bc7c @ 1000bc7c ==== 
 * signature: undefined FUN_1000bc7c(void)
 * body: 1000bc7c-1000bc7c
 */

void FUN_1000bc7c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bc7d @ 1000bc7d ==== 
 * signature: undefined FUN_1000bc7d(void)
 * body: 1000bc7d-1000bc7d
 */

void FUN_1000bc7d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bc7e @ 1000bc7e ==== 
 * signature: undefined FUN_1000bc7e(void)
 * body: 1000bc7e-1000bc7e
 */

void FUN_1000bc7e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bc7f @ 1000bc7f ==== 
 * signature: undefined FUN_1000bc7f(void)
 * body: 1000bc7f-1000bc7f
 */

void FUN_1000bc7f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bc80 @ 1000bc80 ==== 
 * signature: undefined FUN_1000bc80(void)
 * body: 1000bc80-1000bc80
 */

void FUN_1000bc80(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bc81 @ 1000bc81 ==== 
 * signature: undefined FUN_1000bc81(void)
 * body: 1000bc81-1000bc81
 */

void FUN_1000bc81(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bc82 @ 1000bc82 ==== 
 * signature: undefined FUN_1000bc82(void)
 * body: 1000bc82-1000bc82
 */

void FUN_1000bc82(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bc83 @ 1000bc83 ==== 
 * signature: undefined FUN_1000bc83(void)
 * body: 1000bc83-1000bc83
 */

void FUN_1000bc83(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bc84 @ 1000bc84 ==== 
 * signature: undefined FUN_1000bc84(void)
 * body: 1000bc84-1000bc84
 */

void FUN_1000bc84(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bc85 @ 1000bc85 ==== 
 * signature: undefined FUN_1000bc85(void)
 * body: 1000bc85-1000bc85
 */

void FUN_1000bc85(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bc86 @ 1000bc86 ==== 
 * signature: undefined FUN_1000bc86(void)
 * body: 1000bc86-1000bc86
 */

void FUN_1000bc86(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bc87 @ 1000bc87 ==== 
 * signature: undefined FUN_1000bc87(void)
 * body: 1000bc87-1000bc87
 */

void FUN_1000bc87(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bc88 @ 1000bc88 ==== 
 * signature: undefined FUN_1000bc88(void)
 * body: 1000bc88-1000bc88
 */

void FUN_1000bc88(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bc89 @ 1000bc89 ==== 
 * signature: undefined FUN_1000bc89(void)
 * body: 1000bc89-1000bc89
 */

void FUN_1000bc89(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bc8a @ 1000bc8a ==== 
 * signature: undefined FUN_1000bc8a(void)
 * body: 1000bc8a-1000bc8a
 */

void FUN_1000bc8a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bc8b @ 1000bc8b ==== 
 * signature: undefined FUN_1000bc8b(void)
 * body: 1000bc8b-1000bc8b
 */

void FUN_1000bc8b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bc8c @ 1000bc8c ==== 
 * signature: undefined FUN_1000bc8c(void)
 * body: 1000bc8c-1000bc8c
 */

void FUN_1000bc8c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bc8d @ 1000bc8d ==== 
 * signature: undefined FUN_1000bc8d(void)
 * body: 1000bc8d-1000bc8d
 */

void FUN_1000bc8d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bc8e @ 1000bc8e ==== 
 * signature: undefined FUN_1000bc8e(void)
 * body: 1000bc8e-1000bc8e
 */

void FUN_1000bc8e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bc8f @ 1000bc8f ==== 
 * signature: undefined FUN_1000bc8f(void)
 * body: 1000bc8f-1000bc8f
 */

void FUN_1000bc8f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bc90 @ 1000bc90 ==== 
 * signature: undefined FUN_1000bc90(void)
 * body: 1000bc90-1000bcb2
 */

void FUN_1000bc90(undefined4 *param_1,int param_2)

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



/* ==== FUN_1000bcb3 @ 1000bcb3 ==== 
 * signature: undefined FUN_1000bcb3(void)
 * body: 1000bcb3-1000bcb3
 */

void FUN_1000bcb3(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bcb4 @ 1000bcb4 ==== 
 * signature: undefined FUN_1000bcb4(void)
 * body: 1000bcb4-1000bcb4
 */

void FUN_1000bcb4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bcb5 @ 1000bcb5 ==== 
 * signature: undefined FUN_1000bcb5(void)
 * body: 1000bcb5-1000bcb5
 */

void FUN_1000bcb5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bcb6 @ 1000bcb6 ==== 
 * signature: undefined FUN_1000bcb6(void)
 * body: 1000bcb6-1000bcb6
 */

void FUN_1000bcb6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bcb7 @ 1000bcb7 ==== 
 * signature: undefined FUN_1000bcb7(void)
 * body: 1000bcb7-1000bcb7
 */

void FUN_1000bcb7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bcb8 @ 1000bcb8 ==== 
 * signature: undefined FUN_1000bcb8(void)
 * body: 1000bcb8-1000bcb8
 */

void FUN_1000bcb8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bcb9 @ 1000bcb9 ==== 
 * signature: undefined FUN_1000bcb9(void)
 * body: 1000bcb9-1000bcb9
 */

void FUN_1000bcb9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bcba @ 1000bcba ==== 
 * signature: undefined FUN_1000bcba(void)
 * body: 1000bcba-1000bcba
 */

void FUN_1000bcba(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bcbb @ 1000bcbb ==== 
 * signature: undefined FUN_1000bcbb(void)
 * body: 1000bcbb-1000bcbb
 */

void FUN_1000bcbb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bcbc @ 1000bcbc ==== 
 * signature: undefined FUN_1000bcbc(void)
 * body: 1000bcbc-1000bcbc
 */

void FUN_1000bcbc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bcbd @ 1000bcbd ==== 
 * signature: undefined FUN_1000bcbd(void)
 * body: 1000bcbd-1000bcbd
 */

void FUN_1000bcbd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bcbe @ 1000bcbe ==== 
 * signature: undefined FUN_1000bcbe(void)
 * body: 1000bcbe-1000bcbe
 */

void FUN_1000bcbe(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bcbf @ 1000bcbf ==== 
 * signature: undefined FUN_1000bcbf(void)
 * body: 1000bcbf-1000bcbf
 */

void FUN_1000bcbf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bcc0 @ 1000bcc0 ==== 
 * signature: undefined FUN_1000bcc0(void)
 * body: 1000bcc0-1000bcdc
 */

undefined4 FUN_1000bcc0(int *param_1)

{
  if ((param_1 != (int *)0x0) && (*param_1 != 0x50ff8001)) {
    return 0;
  }
  return 1;
}



/* ==== FUN_1000bcdd @ 1000bcdd ==== 
 * signature: undefined FUN_1000bcdd(void)
 * body: 1000bcdd-1000bcdd
 */

void FUN_1000bcdd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bcde @ 1000bcde ==== 
 * signature: undefined FUN_1000bcde(void)
 * body: 1000bcde-1000bcde
 */

void FUN_1000bcde(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bcdf @ 1000bcdf ==== 
 * signature: undefined FUN_1000bcdf(void)
 * body: 1000bcdf-1000bcdf
 */

void FUN_1000bcdf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bce0 @ 1000bce0 ==== 
 * signature: undefined FUN_1000bce0(void)
 * body: 1000bce0-1000bce0
 */

void FUN_1000bce0(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bce1 @ 1000bce1 ==== 
 * signature: undefined FUN_1000bce1(void)
 * body: 1000bce1-1000bce1
 */

void FUN_1000bce1(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bce2 @ 1000bce2 ==== 
 * signature: undefined FUN_1000bce2(void)
 * body: 1000bce2-1000bce2
 */

void FUN_1000bce2(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bce3 @ 1000bce3 ==== 
 * signature: undefined FUN_1000bce3(void)
 * body: 1000bce3-1000bce3
 */

void FUN_1000bce3(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bce4 @ 1000bce4 ==== 
 * signature: undefined FUN_1000bce4(void)
 * body: 1000bce4-1000bce4
 */

void FUN_1000bce4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bce5 @ 1000bce5 ==== 
 * signature: undefined FUN_1000bce5(void)
 * body: 1000bce5-1000bce5
 */

void FUN_1000bce5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bce6 @ 1000bce6 ==== 
 * signature: undefined FUN_1000bce6(void)
 * body: 1000bce6-1000bce6
 */

void FUN_1000bce6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bce7 @ 1000bce7 ==== 
 * signature: undefined FUN_1000bce7(void)
 * body: 1000bce7-1000bce7
 */

void FUN_1000bce7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bce8 @ 1000bce8 ==== 
 * signature: undefined FUN_1000bce8(void)
 * body: 1000bce8-1000bce8
 */

void FUN_1000bce8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bce9 @ 1000bce9 ==== 
 * signature: undefined FUN_1000bce9(void)
 * body: 1000bce9-1000bce9
 */

void FUN_1000bce9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bcea @ 1000bcea ==== 
 * signature: undefined FUN_1000bcea(void)
 * body: 1000bcea-1000bcea
 */

void FUN_1000bcea(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bceb @ 1000bceb ==== 
 * signature: undefined FUN_1000bceb(void)
 * body: 1000bceb-1000bceb
 */

void FUN_1000bceb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bcec @ 1000bcec ==== 
 * signature: undefined FUN_1000bcec(void)
 * body: 1000bcec-1000bcec
 */

void FUN_1000bcec(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bced @ 1000bced ==== 
 * signature: undefined FUN_1000bced(void)
 * body: 1000bced-1000bced
 */

void FUN_1000bced(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bcee @ 1000bcee ==== 
 * signature: undefined FUN_1000bcee(void)
 * body: 1000bcee-1000bcee
 */

void FUN_1000bcee(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bcef @ 1000bcef ==== 
 * signature: undefined FUN_1000bcef(void)
 * body: 1000bcef-1000bcef
 */

void FUN_1000bcef(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bcf0 @ 1000bcf0 ==== 
 * signature: undefined FUN_1000bcf0(void)
 * body: 1000bcf0-1000bd2e
 */

int FUN_1000bcf0(undefined4 param_1,int *param_2)

{
  int iVar1;
  code *pcVar2;
  
  while( true ) {
    iVar1 = (**(code **)(*param_2 + 0xc))(param_2,param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
    pcVar2 = (code *)FUN_1000cf00(0);
    FUN_1000cf00(pcVar2);
    if (pcVar2 == (code *)0x0) break;
    (*pcVar2)(param_1);
  }
  return 0;
}



/* ==== FUN_1000bd2f @ 1000bd2f ==== 
 * signature: undefined FUN_1000bd2f(void)
 * body: 1000bd2f-1000bd2f
 */

void FUN_1000bd2f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bd30 @ 1000bd30 ==== 
 * signature: undefined FUN_1000bd30(void)
 * body: 1000bd30-1000bd30
 */

void FUN_1000bd30(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bd31 @ 1000bd31 ==== 
 * signature: undefined FUN_1000bd31(void)
 * body: 1000bd31-1000bd31
 */

void FUN_1000bd31(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bd32 @ 1000bd32 ==== 
 * signature: undefined FUN_1000bd32(void)
 * body: 1000bd32-1000bd32
 */

void FUN_1000bd32(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bd33 @ 1000bd33 ==== 
 * signature: undefined FUN_1000bd33(void)
 * body: 1000bd33-1000bd33
 */

void FUN_1000bd33(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bd34 @ 1000bd34 ==== 
 * signature: undefined FUN_1000bd34(void)
 * body: 1000bd34-1000bd34
 */

void FUN_1000bd34(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bd35 @ 1000bd35 ==== 
 * signature: undefined FUN_1000bd35(void)
 * body: 1000bd35-1000bd35
 */

void FUN_1000bd35(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bd36 @ 1000bd36 ==== 
 * signature: undefined FUN_1000bd36(void)
 * body: 1000bd36-1000bd36
 */

void FUN_1000bd36(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bd37 @ 1000bd37 ==== 
 * signature: undefined FUN_1000bd37(void)
 * body: 1000bd37-1000bd37
 */

void FUN_1000bd37(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bd38 @ 1000bd38 ==== 
 * signature: undefined FUN_1000bd38(void)
 * body: 1000bd38-1000bd38
 */

void FUN_1000bd38(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bd39 @ 1000bd39 ==== 
 * signature: undefined FUN_1000bd39(void)
 * body: 1000bd39-1000bd39
 */

void FUN_1000bd39(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bd3a @ 1000bd3a ==== 
 * signature: undefined FUN_1000bd3a(void)
 * body: 1000bd3a-1000bd3a
 */

void FUN_1000bd3a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bd3b @ 1000bd3b ==== 
 * signature: undefined FUN_1000bd3b(void)
 * body: 1000bd3b-1000bd3b
 */

void FUN_1000bd3b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bd3c @ 1000bd3c ==== 
 * signature: undefined FUN_1000bd3c(void)
 * body: 1000bd3c-1000bd3c
 */

void FUN_1000bd3c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bd3d @ 1000bd3d ==== 
 * signature: undefined FUN_1000bd3d(void)
 * body: 1000bd3d-1000bd3d
 */

void FUN_1000bd3d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bd3e @ 1000bd3e ==== 
 * signature: undefined FUN_1000bd3e(void)
 * body: 1000bd3e-1000bd3e
 */

void FUN_1000bd3e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bd3f @ 1000bd3f ==== 
 * signature: undefined FUN_1000bd3f(void)
 * body: 1000bd3f-1000bd3f
 */

void FUN_1000bd3f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bd40 @ 1000bd40 ==== 
 * signature: undefined FUN_1000bd40(void)
 * body: 1000bd40-1000bd51
 */

void FUN_1000bd40(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x10))(param_2,param_1);
  return;
}



/* ==== FUN_1000bd52 @ 1000bd52 ==== 
 * signature: undefined FUN_1000bd52(void)
 * body: 1000bd52-1000bd52
 */

void FUN_1000bd52(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bd53 @ 1000bd53 ==== 
 * signature: undefined FUN_1000bd53(void)
 * body: 1000bd53-1000bd53
 */

void FUN_1000bd53(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bd54 @ 1000bd54 ==== 
 * signature: undefined FUN_1000bd54(void)
 * body: 1000bd54-1000bd54
 */

void FUN_1000bd54(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bd55 @ 1000bd55 ==== 
 * signature: undefined FUN_1000bd55(void)
 * body: 1000bd55-1000bd55
 */

void FUN_1000bd55(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bd56 @ 1000bd56 ==== 
 * signature: undefined FUN_1000bd56(void)
 * body: 1000bd56-1000bd56
 */

void FUN_1000bd56(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bd57 @ 1000bd57 ==== 
 * signature: undefined FUN_1000bd57(void)
 * body: 1000bd57-1000bd57
 */

void FUN_1000bd57(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bd58 @ 1000bd58 ==== 
 * signature: undefined FUN_1000bd58(void)
 * body: 1000bd58-1000bd58
 */

void FUN_1000bd58(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bd59 @ 1000bd59 ==== 
 * signature: undefined FUN_1000bd59(void)
 * body: 1000bd59-1000bd59
 */

void FUN_1000bd59(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bd5a @ 1000bd5a ==== 
 * signature: undefined FUN_1000bd5a(void)
 * body: 1000bd5a-1000bd5a
 */

void FUN_1000bd5a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bd5b @ 1000bd5b ==== 
 * signature: undefined FUN_1000bd5b(void)
 * body: 1000bd5b-1000bd5b
 */

void FUN_1000bd5b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bd5c @ 1000bd5c ==== 
 * signature: undefined FUN_1000bd5c(void)
 * body: 1000bd5c-1000bd5c
 */

void FUN_1000bd5c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bd5d @ 1000bd5d ==== 
 * signature: undefined FUN_1000bd5d(void)
 * body: 1000bd5d-1000bd5d
 */

void FUN_1000bd5d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bd5e @ 1000bd5e ==== 
 * signature: undefined FUN_1000bd5e(void)
 * body: 1000bd5e-1000bd5e
 */

void FUN_1000bd5e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bd5f @ 1000bd5f ==== 
 * signature: undefined FUN_1000bd5f(void)
 * body: 1000bd5f-1000bd5f
 */

void FUN_1000bd5f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bd60 @ 1000bd60 ==== 
 * signature: undefined4 * __stdcall FUN_1000bd60(int * param_1, undefined4 param_2, undefined4 * param_3)
 * body: 1000bd60-1000bdbe
 */

undefined4 * FUN_1000bd60(int *param_1,undefined4 param_2,undefined4 *param_3)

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
    DAT_1001ad48 = DAT_1001ad48 + 1;
    uVar2 = (*unaff_ESI)(puVar1);
    *unaff_retaddr = uVar2;
    return puVar1;
  }
  *param_3 = 0x80040002;
  return (undefined4 *)0x0;
}



/* ==== FUN_1000bde0 @ 1000bde0 ==== 
 * signature: undefined4 __stdcall FUN_1000bde0(void)
 * body: 1000bde0-1000bde7
 */

undefined4 FUN_1000bde0(void)

{
  return 0x80040005;
}



/* ==== FUN_1000bdf0 @ 1000bdf0 ==== 
 * signature: uint __stdcall FUN_1000bdf0(void)
 * body: 1000bdf0-1000be04
 */

uint FUN_1000bdf0(void)

{
  return (DAT_1001ad48 == 0) - 1 & 0x80040003;
}



/* ==== FUN_1000be10 @ 1000be10 ==== 
 * signature: undefined4 __stdcall FUN_1000be10(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 1000be10-1000be39
 */

undefined4
FUN_1000be10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  *(undefined4 *)*param_6 = param_3;
  *(undefined4 *)param_6[1] = param_4;
  *(undefined4 *)param_6[2] = param_5;
  *(undefined1 *)(param_6 + 3) = 1;
  return 1;
}



/* ==== FUN_1000be50 @ 1000be50 ==== 
 * signature: uint __stdcall FUN_1000be50(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 1000be50-1000be97
 */

uint FUN_1000be50(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  char local_4;
  
  local_10 = param_2;
  local_c = param_3;
  local_8 = param_4;
  local_4 = '\0';
  FUN_1000beb0(param_1,thunk_FUN_1000be10,(undefined *)0x0,&local_10);
  return -(uint)(local_4 == '\0') & 0x80040005;
}



/* ==== FUN_1000beb0 @ 1000beb0 ==== 
 * signature: int __stdcall FUN_1000beb0(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 1000beb0-1000c3a8
 */

int FUN_1000beb0(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == (int *)0x0) ||
     (iVar1 = thunk_FUN_1000bc00(param_1,(int *)&DAT_10018710), iVar1 != 0)) {
    if (param_2 == (undefined *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(code *)param_2)(&DAT_10018710,1,0x18,thunk_FUN_100020a0,thunk_FUN_100020b0,param_4)
      ;
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)(&DAT_10018710,1,&DAT_100180a0,1,thunk_FUN_10001fe0,param_4),
       iVar1 != 0)) {
      return iVar1;
    }
  }
  if ((param_1 == (int *)0x0) ||
     (iVar1 = thunk_FUN_1000bc00(param_1,(int *)&DAT_10018150), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_10018150,1,0x20,thunk_FUN_10003e80,thunk_FUN_10003ea0,param_4)
      ;
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)(&DAT_10018150,1,&DAT_10018130,1,thunk_FUN_10003ca0,param_4),
       iVar1 != 0)) {
      return iVar1;
    }
  }
  if ((param_1 == (int *)0x0) ||
     (iVar1 = thunk_FUN_1000bc00(param_1,(int *)&DAT_10018170), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_10018170,1,0x34,thunk_FUN_10002750,thunk_FUN_10002780,param_4)
      ;
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)(&DAT_10018170,1,&DAT_100181b0,1,thunk_FUN_10002450,param_4),
       iVar1 != 0)) {
      return iVar1;
    }
  }
  if ((param_1 == (int *)0x0) ||
     (iVar1 = thunk_FUN_1000bc00(param_1,(int *)&DAT_10018230), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_10018230,1,0x5c,thunk_FUN_100034a0,thunk_FUN_10003500,param_4)
      ;
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)(&DAT_10018230,1,&DAT_100181a0,1,thunk_FUN_10002620,param_4),
       iVar1 != 0)) {
      return iVar1;
    }
  }
  if ((param_1 == (int *)0x0) ||
     (iVar1 = thunk_FUN_1000bc00(param_1,(int *)&DAT_100181f0), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_100181f0,1,0x48,thunk_FUN_10006860,thunk_FUN_10006970,param_4)
      ;
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_3 != (undefined *)0x0) {
      iVar1 = (*(code *)param_3)(&DAT_100181f0,1,&DAT_10018210,1,thunk_FUN_100060f0,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_100181f0,1,&DAT_100182a0,1,thunk_FUN_100062d0,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_100181f0,1,&DAT_10018080,1,thunk_FUN_10006460,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_100181f0,1,&DAT_100181c0,1,thunk_FUN_10006620,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_100181f0,1,&DAT_100182b0,1,thunk_FUN_100067a0,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
  }
  if ((param_1 == (int *)0x0) ||
     (iVar1 = thunk_FUN_1000bc00(param_1,(int *)&DAT_10018200), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_10018200,1,0x60,thunk_FUN_10009c60,thunk_FUN_10009d60,param_4)
      ;
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_3 != (undefined *)0x0) {
      iVar1 = (*(code *)param_3)(&DAT_10018200,1,&DAT_10018120,1,thunk_FUN_10009630,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_10018200,1,&DAT_10018220,1,thunk_FUN_10009860,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
  }
  if ((param_1 == (int *)0x0) ||
     (iVar1 = thunk_FUN_1000bc00(param_1,(int *)&DAT_100186d0), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_100186d0,1,0x1c,thunk_FUN_1000b450,thunk_FUN_1000b470,param_4)
      ;
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_3 != (undefined *)0x0) {
      iVar1 = (*(code *)param_3)(&DAT_100186d0,1,&DAT_100181c0,1,thunk_FUN_100099b0,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_100186d0,1,&DAT_10018190,1,thunk_FUN_10009b30,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
  }
  if ((param_1 == (int *)0x0) ||
     (iVar1 = thunk_FUN_1000bc00(param_1,(int *)&DAT_100186e0), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_100186e0,1,0x7c,thunk_FUN_100049f0,thunk_FUN_10004a50,param_4)
      ;
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_3 != (undefined *)0x0) {
      iVar1 = (*(code *)param_3)(&DAT_100186e0,1,&DAT_10018120,1,thunk_FUN_10004430,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_100186e0,1,&DAT_100186f0,1,thunk_FUN_10004680,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
  }
  iVar1 = 0;
  if ((param_1 == (int *)0x0) ||
     (iVar2 = thunk_FUN_1000bc00(param_1,(int *)&DAT_10018700), iVar2 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_10018700,1,0x1c,thunk_FUN_100082c0,thunk_FUN_10008310,param_4)
      ;
    }
    if ((iVar1 == 0) && (param_3 != (undefined *)0x0)) {
      iVar1 = (*(code *)param_3)(&DAT_10018700,1,&DAT_10018080,1,thunk_FUN_10008010,param_4);
    }
  }
  return iVar1;
}



/* ==== FUN_1000c4f0 @ 1000c4f0 ==== 
 * signature: undefined4 __stdcall FUN_1000c4f0(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 1000c4f0-1000c51b
 */

undefined4
FUN_1000c4f0(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  int iVar1;
  
  iVar1 = thunk_FUN_1000bc00(param_3,(int *)*param_6);
  if (iVar1 != 0) {
    param_6[1] = param_5;
    return 1;
  }
  return 0;
}



/* ==== FUN_1000c530 @ 1000c530 ==== 
 * signature: undefined4 __stdcall FUN_1000c530(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4)
 * body: 1000c530-1000c57e
 */

undefined4 FUN_1000c530(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_8;
  code *local_4;
  
  local_8 = param_3;
  local_4 = (code *)0x0;
  FUN_1000beb0(param_2,(undefined *)0x0,thunk_FUN_1000c4f0,&local_8);
  if (local_4 != (code *)0x0) {
    uVar1 = (*local_4)(param_1,param_4);
    return uVar1;
  }
  return 0x80040004;
}



/* ==== FUN_1000c5a0 @ 1000c5a0 ==== 
 * signature: undefined4 __stdcall FUN_1000c5a0(undefined4 * param_1, undefined4 param_2)
 * body: 1000c5a0-1000c607
 */

undefined4 FUN_1000c5a0(undefined4 *param_1,undefined4 param_2)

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



/* ==== FUN_1000c630 @ 1000c630 ==== 
 * signature: undefined4 __stdcall FUN_1000c630(undefined4 * param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5, int * param_6)
 * body: 1000c630-1000c696
 */

undefined4
FUN_1000c630(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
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



/* ==== FUN_1000c6b0 @ 1000c6b0 ==== 
 * signature: undefined4 __stdcall FUN_1000c6b0(int * param_1)
 * body: 1000c6b0-1000c76d
 */

undefined4 FUN_1000c6b0(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_retaddr;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0;
  local_4 = 0;
  FUN_1000beb0((int *)0x0,thunk_FUN_1000c5a0,thunk_FUN_1000c630,&local_8);
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0xc))(param_1);
  *unaff_retaddr = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    return 0x80040002;
  }
  FUN_1000beb0((int *)0x0,thunk_FUN_1000c5a0,thunk_FUN_1000c630,&stack0xfffffff0);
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



/* ==== KERNEL32.DLL::InitializeCriticalSection @ 1000c79e ==== 
 * signature: void __stdcall InitializeCriticalSection(LPCRITICAL_SECTION lpCriticalSection)
 * body: 1000c79e-1000c7a3
 * thunk to: KERNEL32.DLL::InitializeCriticalSection
 */

void InitializeCriticalSection(LPCRITICAL_SECTION lpCriticalSection)

{
                    /* WARNING: Could not recover jumptable at 0x1000c79e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  InitializeCriticalSection(lpCriticalSection);
  return;
}



/* ==== KERNEL32.DLL::LeaveCriticalSection @ 1000c7a4 ==== 
 * signature: void __stdcall LeaveCriticalSection(LPCRITICAL_SECTION lpCriticalSection)
 * body: 1000c7a4-1000c7a9
 * thunk to: KERNEL32.DLL::LeaveCriticalSection
 */

void LeaveCriticalSection(LPCRITICAL_SECTION lpCriticalSection)

{
                    /* WARNING: Could not recover jumptable at 0x1000c7a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection(lpCriticalSection);
  return;
}



/* ==== KERNEL32.DLL::EnterCriticalSection @ 1000c7aa ==== 
 * signature: void __stdcall EnterCriticalSection(LPCRITICAL_SECTION lpCriticalSection)
 * body: 1000c7aa-1000c7af
 * thunk to: KERNEL32.DLL::EnterCriticalSection
 */

void EnterCriticalSection(LPCRITICAL_SECTION lpCriticalSection)

{
                    /* WARNING: Could not recover jumptable at 0x1000c7aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  EnterCriticalSection(lpCriticalSection);
  return;
}



/* ==== KERNEL32.DLL::Sleep @ 1000c7b0 ==== 
 * signature: void __stdcall Sleep(DWORD dwMilliseconds)
 * body: 1000c7b0-1000c7b5
 * thunk to: KERNEL32.DLL::Sleep
 */

void Sleep(DWORD dwMilliseconds)

{
                    /* WARNING: Could not recover jumptable at 0x1000c7b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Sleep(dwMilliseconds);
  return;
}



/* ==== USER32.DLL::MessageBoxA @ 1000c7b6 ==== 
 * signature: int __stdcall MessageBoxA(HWND hWnd, LPCSTR lpText, LPCSTR lpCaption, UINT uType)
 * body: 1000c7b6-1000c7bb
 * thunk to: USER32.DLL::MessageBoxA
 */

int MessageBoxA(HWND hWnd,LPCSTR lpText,LPCSTR lpCaption,UINT uType)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000c7b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = MessageBoxA(hWnd,lpText,lpCaption,uType);
  return iVar1;
}



/* ==== USER32.DLL::GetActiveWindow @ 1000c7bc ==== 
 * signature: HWND __stdcall GetActiveWindow(void)
 * body: 1000c7bc-1000c7c1
 * thunk to: USER32.DLL::GetActiveWindow
 */

HWND GetActiveWindow(void)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000c7bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetActiveWindow();
  return pHVar1;
}



/* ==== USER32.DLL::wvsprintfA @ 1000c7c2 ==== 
 * signature: int __stdcall wvsprintfA(LPSTR param_1, LPCSTR param_2, va_list arglist)
 * body: 1000c7c2-1000c7c7
 * thunk to: USER32.DLL::wvsprintfA
 */

int wvsprintfA(LPSTR param_1,LPCSTR param_2,va_list arglist)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000c7c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = wvsprintfA(param_1,param_2,arglist);
  return iVar1;
}



/* ==== ADVAPI32.DLL::RegCloseKey @ 1000c7c8 ==== 
 * signature: LSTATUS __stdcall RegCloseKey(HKEY hKey)
 * body: 1000c7c8-1000c7cd
 * thunk to: ADVAPI32.DLL::RegCloseKey
 */

LSTATUS RegCloseKey(HKEY hKey)

{
  LSTATUS LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000c7c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = RegCloseKey(hKey);
  return LVar1;
}



/* ==== ADVAPI32.DLL::RegQueryValueA @ 1000c7ce ==== 
 * signature: LSTATUS __stdcall RegQueryValueA(HKEY hKey, LPCSTR lpSubKey, LPSTR lpData, PLONG lpcbData)
 * body: 1000c7ce-1000c7d3
 * thunk to: ADVAPI32.DLL::RegQueryValueA
 */

LSTATUS RegQueryValueA(HKEY hKey,LPCSTR lpSubKey,LPSTR lpData,PLONG lpcbData)

{
  LSTATUS LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000c7ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = RegQueryValueA(hKey,lpSubKey,lpData,lpcbData);
  return LVar1;
}



/* ==== ADVAPI32.DLL::RegOpenKeyExA @ 1000c7d4 ==== 
 * signature: LSTATUS __stdcall RegOpenKeyExA(HKEY hKey, LPCSTR lpSubKey, DWORD ulOptions, REGSAM samDesired, PHKEY phkResult)
 * body: 1000c7d4-1000c7d9
 * thunk to: ADVAPI32.DLL::RegOpenKeyExA
 */

LSTATUS RegOpenKeyExA(HKEY hKey,LPCSTR lpSubKey,DWORD ulOptions,REGSAM samDesired,PHKEY phkResult)

{
  LSTATUS LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000c7d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = RegOpenKeyExA(hKey,lpSubKey,ulOptions,samDesired,phkResult);
  return LVar1;
}



/* ==== FUN_1000c7da @ 1000c7da ==== 
 * signature: undefined FUN_1000c7da(void)
 * body: 1000c7da-1000c7da
 */

void FUN_1000c7da(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c7db @ 1000c7db ==== 
 * signature: undefined FUN_1000c7db(void)
 * body: 1000c7db-1000c7db
 */

void FUN_1000c7db(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c7dc @ 1000c7dc ==== 
 * signature: undefined FUN_1000c7dc(void)
 * body: 1000c7dc-1000c7dc
 */

void FUN_1000c7dc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c7dd @ 1000c7dd ==== 
 * signature: undefined FUN_1000c7dd(void)
 * body: 1000c7dd-1000c7dd
 */

void FUN_1000c7dd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c7de @ 1000c7de ==== 
 * signature: undefined FUN_1000c7de(void)
 * body: 1000c7de-1000c7de
 */

void FUN_1000c7de(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c7df @ 1000c7df ==== 
 * signature: undefined FUN_1000c7df(void)
 * body: 1000c7df-1000c7df
 */

void FUN_1000c7df(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c7e5 @ 1000c7e5 ==== 
 * signature: uint * __stdcall FUN_1000c7e5(uint * param_1, char param_2)
 * body: 1000c7e5-1000c7ef
 */

uint * FUN_1000c7e5(uint *param_1,char param_2)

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



/* ==== _strchr @ 1000c7f0 ==== 
 * signature: char * __cdecl _strchr(char * _Str, int _Val)
 * body: 1000c7e0-1000c7e4;1000c7f0-1000c8ab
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



/* ==== FID_conflict:_memcpy @ 1000c8b0 ==== 
 * signature: void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
 * body: 1000c8b0-1000c8e6;1000c8f8-1000c90a;1000c90c-1000c918;1000c928-1000c94c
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
switchD_1000c979_caseD_1:
        *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
        return _Dst;
      case 2:
switchD_1000c979_caseD_2:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        return _Dst;
      case 3:
switchD_1000c979_caseD_3:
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
        goto switchD_1000c979_caseD_1;
      case 2:
        goto switchD_1000c979_caseD_2;
      case 3:
        goto switchD_1000c979_caseD_3;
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
switchD_1000c8e0_caseD_1:
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      return _Dst;
    case 2:
switchD_1000c8e0_caseD_2:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      return _Dst;
    case 3:
switchD_1000c8e0_caseD_3:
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
      goto switchD_1000c8e0_caseD_1;
    case 2:
      goto switchD_1000c8e0_caseD_2;
    case 3:
      goto switchD_1000c8e0_caseD_3;
    }
  }
  return _Dst;
}



/* ==== FUN_1000c919 @ 1000c919 ==== 
 * signature: undefined4 __stdcall FUN_1000c919(void)
 * body: 1000c919-1000c926
 */

undefined4 FUN_1000c919(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_1000c94d @ 1000c94d ==== 
 * signature: undefined4 __fastcall FUN_1000c94d(int param_1)
 * body: 1000c94d-1000c958
 */

undefined4 __fastcall FUN_1000c94d(int param_1)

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



/* ==== FUN_1000c959 @ 1000c959 ==== 
 * signature: undefined4 __fastcall FUN_1000c959(uint param_1, int param_2)
 * body: 1000c959-1000c97f;1000c990-1000c9a5;1000c9b8-1000c9c5
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_1000c959(uint param_1,int param_2)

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
switchD_1000c979_caseD_0:
      return *(undefined4 *)(unaff_EBP + 8);
    case 2:
switchD_1000c979_caseD_2:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
switchD_1000c979_caseD_3:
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
      goto switchD_1000c979_caseD_0;
    case 2:
      goto switchD_1000c979_caseD_2;
    case 3:
      goto switchD_1000c979_caseD_3;
    }
  }
  *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
  goto switchD_1000c979_caseD_0;
}



/* ==== FUN_1000c9a6 @ 1000c9a6 ==== 
 * signature: undefined4 __stdcall FUN_1000c9a6(void)
 * body: 1000c9a6-1000c9b7
 */

undefined4 FUN_1000c9a6(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined2 *)(unaff_EDI + 2) = *(undefined2 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_1000c9c6 @ 1000c9c6 ==== 
 * signature: undefined4 __fastcall FUN_1000c9c6(uint param_1, int param_2)
 * body: 1000c9c6-1000c9f2;1000c9f4-1000c9fd
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_1000c9c6(uint param_1,int param_2)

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



/* ==== _strncpy @ 1000ca00 ==== 
 * signature: char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
 * body: 1000ca00-1000cafd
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
        goto joined_r0x1000ca3e;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_1000ca7b;
        goto LAB_1000cae9;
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
joined_r0x1000cae5:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_1000cae9:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_1000ca7b;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x1000cae5;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x1000cae5;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x1000cae5;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x1000ca3e:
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
LAB_1000ca7b:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}



/* ==== FUN_1000cb00 @ 1000cb00 ==== 
 * signature: undefined __cdecl FUN_1000cb00(byte * param_1, undefined4 * param_2, uint param_3)
 * body: 1000cb00-1000cb19
 */

void __cdecl FUN_1000cb00(byte *param_1,undefined4 *param_2,uint param_3)

{
  FUN_1000cb20(param_1,param_2,param_3,0);
  return;
}



/* ==== FUN_1000cb20 @ 1000cb20 ==== 
 * signature: uint __cdecl FUN_1000cb20(byte * param_1, undefined4 * param_2, uint param_3, uint param_4)
 * body: 1000cb20-1000cd65
 */

uint __cdecl FUN_1000cb20(byte *param_1,undefined4 *param_2,uint param_3,uint param_4)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  byte bVar6;
  uint uVar7;
  byte *pbVar8;
  
  bVar6 = *param_1;
  uVar7 = 0;
  pbVar1 = param_1;
  while( true ) {
    pbVar8 = pbVar1 + 1;
    if (DAT_1001b0ec < 2) {
      uVar2 = *(ushort *)(PTR_DAT_1001aee0 + (uint)bVar6 * 2) & 8;
    }
    else {
      uVar2 = __isctype((uint)bVar6,8);
    }
    if (uVar2 == 0) break;
    bVar6 = *pbVar8;
    pbVar1 = pbVar8;
  }
  if (bVar6 == 0x2d) {
    bVar6 = *pbVar8;
    param_4 = param_4 | 2;
    pbVar8 = pbVar1 + 2;
  }
  else if (bVar6 == 0x2b) {
    bVar6 = *pbVar8;
    pbVar8 = pbVar1 + 2;
  }
  if ((((int)param_3 < 0) || (param_3 == 1)) || (0x24 < (int)param_3)) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_1;
    }
    return 0;
  }
  if (param_3 == 0) {
    if (bVar6 == 0x30) {
      if ((*pbVar8 == 0x78) || (*pbVar8 == 0x58)) {
        param_3 = 0x10;
      }
      else {
        param_3 = 8;
      }
    }
    else {
      param_3 = 10;
    }
  }
  if (((param_3 == 0x10) && (bVar6 == 0x30)) && ((*pbVar8 == 0x78 || (*pbVar8 == 0x58)))) {
    bVar6 = pbVar8[1];
    pbVar8 = pbVar8 + 2;
  }
  uVar2 = (uint)(0xffffffff / (ulonglong)param_3);
  do {
    if (DAT_1001b0ec < 2) {
      uVar3 = *(ushort *)(PTR_DAT_1001aee0 + (uint)bVar6 * 2) & 4;
    }
    else {
      uVar3 = __isctype((uint)bVar6,4);
    }
    if (uVar3 == 0) {
      if (DAT_1001b0ec < 2) {
        uVar3 = *(ushort *)(PTR_DAT_1001aee0 + (uint)bVar6 * 2) & 0x103;
      }
      else {
        uVar3 = __isctype((uint)bVar6,0x103);
      }
      if (uVar3 == 0) {
LAB_1000ccbe:
        pbVar8 = pbVar8 + -1;
        if ((param_4 & 8) == 0) {
          if (param_2 != (undefined4 *)0x0) {
            pbVar8 = param_1;
          }
          uVar7 = 0;
        }
        else if (((param_4 & 4) != 0) ||
                (((param_4 & 1) == 0 &&
                 ((((param_4 & 2) != 0 && (0x80000000 < uVar7)) ||
                  (((param_4 & 2) == 0 && (0x7fffffff < uVar7)))))))) {
          piVar5 = FUN_1000d260();
          *piVar5 = 0x22;
          if ((param_4 & 1) == 0) {
            if ((param_4 & 2) == 0) {
              uVar7 = 0x7fffffff;
            }
            else {
              uVar7 = 0x80000000;
            }
          }
          else {
            uVar7 = 0xffffffff;
          }
        }
        if (param_2 != (undefined4 *)0x0) {
          *param_2 = pbVar8;
        }
        if ((param_4 & 2) != 0) {
          uVar7 = -uVar7;
        }
        return uVar7;
      }
      iVar4 = _toupper((int)(char)bVar6);
      uVar3 = iVar4 - 0x37;
    }
    else {
      uVar3 = (int)(char)bVar6 - 0x30;
    }
    if (param_3 <= uVar3) goto LAB_1000ccbe;
    if ((uVar7 < uVar2) || ((uVar2 == uVar7 && (uVar3 <= (uint)(0xffffffff % (ulonglong)param_3)))))
    {
      bVar6 = *pbVar8;
      pbVar8 = pbVar8 + 1;
      uVar7 = uVar7 * param_3 + uVar3;
      param_4 = param_4 | 8;
    }
    else {
      bVar6 = *pbVar8;
      pbVar8 = pbVar8 + 1;
      param_4 = param_4 | 0xc;
    }
  } while( true );
}



/* ==== FUN_1000cd70 @ 1000cd70 ==== 
 * signature: undefined __cdecl FUN_1000cd70(byte * param_1, undefined4 * param_2, uint param_3)
 * body: 1000cd70-1000cd89
 */

void __cdecl FUN_1000cd70(byte *param_1,undefined4 *param_2,uint param_3)

{
  FUN_1000cb20(param_1,param_2,param_3,1);
  return;
}



/* ==== FUN_1000cd8a @ 1000cd8a ==== 
 * signature: undefined FUN_1000cd8a(void)
 * body: 1000cd8a-1000cd8a
 */

void FUN_1000cd8a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000cd8b @ 1000cd8b ==== 
 * signature: undefined FUN_1000cd8b(void)
 * body: 1000cd8b-1000cd8b
 */

void FUN_1000cd8b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000cd8c @ 1000cd8c ==== 
 * signature: undefined FUN_1000cd8c(void)
 * body: 1000cd8c-1000cd8c
 */

void FUN_1000cd8c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000cd8d @ 1000cd8d ==== 
 * signature: undefined FUN_1000cd8d(void)
 * body: 1000cd8d-1000cd8d
 */

void FUN_1000cd8d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000cd8e @ 1000cd8e ==== 
 * signature: undefined FUN_1000cd8e(void)
 * body: 1000cd8e-1000cd8e
 */

void FUN_1000cd8e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000cd8f @ 1000cd8f ==== 
 * signature: undefined FUN_1000cd8f(void)
 * body: 1000cd8f-1000cd8f
 */

void FUN_1000cd8f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000cd90 @ 1000cd90 ==== 
 * signature: undefined FUN_1000cd90(void)
 * body: 1000cd90-1000cd97
 */

int FUN_1000cd90(int param_1)

{
  return param_1 + 0x20;
}



/* ==== FUN_1000cd98 @ 1000cd98 ==== 
 * signature: undefined FUN_1000cd98(void)
 * body: 1000cd98-1000cd98
 */

void FUN_1000cd98(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000cd99 @ 1000cd99 ==== 
 * signature: undefined FUN_1000cd99(void)
 * body: 1000cd99-1000cd99
 */

void FUN_1000cd99(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000cd9a @ 1000cd9a ==== 
 * signature: undefined FUN_1000cd9a(void)
 * body: 1000cd9a-1000cd9a
 */

void FUN_1000cd9a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000cd9b @ 1000cd9b ==== 
 * signature: undefined FUN_1000cd9b(void)
 * body: 1000cd9b-1000cd9b
 */

void FUN_1000cd9b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000cd9c @ 1000cd9c ==== 
 * signature: undefined FUN_1000cd9c(void)
 * body: 1000cd9c-1000cd9c
 */

void FUN_1000cd9c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000cd9d @ 1000cd9d ==== 
 * signature: undefined FUN_1000cd9d(void)
 * body: 1000cd9d-1000cd9d
 */

void FUN_1000cd9d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000cd9e @ 1000cd9e ==== 
 * signature: undefined FUN_1000cd9e(void)
 * body: 1000cd9e-1000cd9e
 */

void FUN_1000cd9e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000cd9f @ 1000cd9f ==== 
 * signature: undefined FUN_1000cd9f(void)
 * body: 1000cd9f-1000cd9f
 */

void FUN_1000cd9f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _tolower @ 1000cda0 ==== 
 * signature: int __cdecl _tolower(int _C)
 * body: 1000cda0-1000ce0d
 * note: Library Function - Single Match  _tolower  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _tolower
   
   Library: Visual Studio 1998 Release */

int __cdecl _tolower(int _C)

{
  bool bVar1;
  
  if (DAT_1001b330 == 0) {
    if ((0x40 < _C) && (_C < 0x5b)) {
      return _C + 0x20;
    }
  }
  else {
    bVar1 = DAT_1001e484 == 0;
    if (bVar1) {
      DAT_1001e494 = DAT_1001e494 + 1;
    }
    else {
      __lock(0x13);
    }
    _C = __tolower_lk(_C);
    if (!bVar1) {
      FUN_1000de80(0x13);
      return _C;
    }
    DAT_1001e494 = DAT_1001e494 + -1;
  }
  return _C;
}



/* ==== __tolower_lk @ 1000ce10 ==== 
 * signature: uint __cdecl __tolower_lk(uint param_1)
 * body: 1000ce10-1000cef4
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
  
  if (DAT_1001b330 == 0) {
    if ((0x40 < (int)param_1) && ((int)param_1 < 0x5b)) {
      param_1 = param_1 + 0x20;
    }
    return param_1;
  }
  if ((int)param_1 < 0x100) {
    if (DAT_1001b0ec < 2) {
      uVar1 = *(ushort *)(PTR_DAT_1001aee0 + param_1 * 2) & 1;
    }
    else {
      uVar1 = __isctype(param_1,1);
    }
    if (uVar1 == 0) {
      return param_1;
    }
  }
  local_4 = (byte)(param_1 >> 8);
  if ((PTR_DAT_1001aee0[(uint)local_4 * 2 + 1] & 0x80) == 0) {
    iVar2 = 1;
    local_3 = 0;
    local_4 = (byte)param_1;
  }
  else {
    iVar2 = 2;
    local_2 = 0;
    local_3 = (byte)param_1;
  }
  iVar2 = FUN_1000e1f0(DAT_1001b330,0x100,(char *)&local_4,iVar2,local_8,3,0);
  if (iVar2 == 0) {
    return param_1;
  }
  if (iVar2 == 1) {
    return (uint)(byte)local_8[0];
  }
  return (uint)(ushort)local_8[0];
}



/* ==== FUN_1000cf00 @ 1000cf00 ==== 
 * signature: undefined4 __stdcall FUN_1000cf00(undefined4 param_1)
 * body: 1000cf00-1000cf00
 */

undefined4 FUN_1000cf00(undefined4 param_1)

{
  undefined4 uVar1;
  
  __lock(9);
  uVar1 = DAT_1001cd9c;
  DAT_1001cd9c = param_1;
  FUN_1000de80(9);
  return uVar1;
}



/* ==== FUN_1000cf01 @ 1000cf01 ==== 
 * signature: undefined FUN_1000cf01(void)
 * body: 1000cf01-1000cf27
 */

undefined4 FUN_1000cf01(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  __lock(9);
  uVar1 = DAT_1001cd9c;
  DAT_1001cd9c = param_2;
  FUN_1000de80(9);
  return uVar1;
}



/* ==== FUN_1000cf28 @ 1000cf28 ==== 
 * signature: undefined FUN_1000cf28(void)
 * body: 1000cf28-1000cf28
 */

void FUN_1000cf28(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000cf29 @ 1000cf29 ==== 
 * signature: undefined FUN_1000cf29(void)
 * body: 1000cf29-1000cf29
 */

void FUN_1000cf29(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000cf2a @ 1000cf2a ==== 
 * signature: undefined FUN_1000cf2a(void)
 * body: 1000cf2a-1000cf2a
 */

void FUN_1000cf2a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000cf2b @ 1000cf2b ==== 
 * signature: undefined FUN_1000cf2b(void)
 * body: 1000cf2b-1000cf2b
 */

void FUN_1000cf2b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000cf2c @ 1000cf2c ==== 
 * signature: undefined FUN_1000cf2c(void)
 * body: 1000cf2c-1000cf2c
 */

void FUN_1000cf2c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000cf2d @ 1000cf2d ==== 
 * signature: undefined FUN_1000cf2d(void)
 * body: 1000cf2d-1000cf2d
 */

void FUN_1000cf2d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000cf2e @ 1000cf2e ==== 
 * signature: undefined FUN_1000cf2e(void)
 * body: 1000cf2e-1000cf2e
 */

void FUN_1000cf2e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000cf2f @ 1000cf2f ==== 
 * signature: undefined FUN_1000cf2f(void)
 * body: 1000cf2f-1000cf2f
 */

void FUN_1000cf2f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000cf30 @ 1000cf30 ==== 
 * signature: undefined FUN_1000cf30(void)
 * body: 1000cf30-1000cf35
 */

undefined4 FUN_1000cf30(void)

{
  return DAT_1001cd9c;
}



/* ==== FUN_1000cf36 @ 1000cf36 ==== 
 * signature: undefined FUN_1000cf36(void)
 * body: 1000cf36-1000cf36
 */

void FUN_1000cf36(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000cf37 @ 1000cf37 ==== 
 * signature: undefined FUN_1000cf37(void)
 * body: 1000cf37-1000cf37
 */

void FUN_1000cf37(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000cf38 @ 1000cf38 ==== 
 * signature: undefined FUN_1000cf38(void)
 * body: 1000cf38-1000cf38
 */

void FUN_1000cf38(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000cf39 @ 1000cf39 ==== 
 * signature: undefined FUN_1000cf39(void)
 * body: 1000cf39-1000cf39
 */

void FUN_1000cf39(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000cf3a @ 1000cf3a ==== 
 * signature: undefined FUN_1000cf3a(void)
 * body: 1000cf3a-1000cf3a
 */

void FUN_1000cf3a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000cf3b @ 1000cf3b ==== 
 * signature: undefined FUN_1000cf3b(void)
 * body: 1000cf3b-1000cf3b
 */

void FUN_1000cf3b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000cf3c @ 1000cf3c ==== 
 * signature: undefined FUN_1000cf3c(void)
 * body: 1000cf3c-1000cf3c
 */

void FUN_1000cf3c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000cf3d @ 1000cf3d ==== 
 * signature: undefined FUN_1000cf3d(void)
 * body: 1000cf3d-1000cf3d
 */

void FUN_1000cf3d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000cf3e @ 1000cf3e ==== 
 * signature: undefined FUN_1000cf3e(void)
 * body: 1000cf3e-1000cf3e
 */

void FUN_1000cf3e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000cf3f @ 1000cf3f ==== 
 * signature: undefined FUN_1000cf3f(void)
 * body: 1000cf3f-1000cf3f
 */

void FUN_1000cf3f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __callnewh @ 1000cf40 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 1000cf40-1000cf7d
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_1001cd9c != (code *)0x0) {
    iVar1 = (*DAT_1001cd9c)(_Size);
    if (iVar1 != 0) {
      FUN_1000de80(9);
      return 1;
    }
  }
  FUN_1000de80(9);
  return 0;
}



/* ==== FUN_1000cf80 @ 1000cf80 ==== 
 * signature: undefined4 __stdcall FUN_1000cf80(undefined4 param_1, int param_2)
 * body: 1000cf80-1000d0cc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1000cf80(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_1001b350 = GetVersion();
    if (DAT_1001ad74 == 0) {
      if (((char)DAT_1001b350 == '\x03') && ((DAT_1001b350 & 0x80000000) != 0)) {
        FUN_1000f490(2);
      }
      hModule = GetModuleHandleA("kernel32.dll");
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,"IsTNT");
        if (pFVar1 != (FARPROC)0x0) {
          FUN_1000f490(1);
        }
      }
    }
    FUN_1000e7d0();
    _DAT_1001b35c = DAT_1001b350 >> 8 & 0xff;
    _DAT_1001b358 = DAT_1001b350 & 0xff;
    DAT_1001ad60 = DAT_1001ad60 + 1;
    DAT_1001b350 = DAT_1001b350 >> 0x10;
    _DAT_1001b354 = _DAT_1001b358 * 0x100 + _DAT_1001b35c;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_1000e7f0();
      return 0;
    }
    DAT_1001e498 = GetCommandLineA();
    DAT_1001ad64 = FUN_1000f2c0();
    if ((DAT_1001e498 != (LPSTR)0x0) && (DAT_1001ad64 != (LPSTR)0x0)) {
      FUN_1000e800();
      ___initmbctable();
      __setargv();
      FUN_1000ea40();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_1000e7f0();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_1001ad60) {
    DAT_1001ad60 = DAT_1001ad60 + -1;
    if (DAT_1001b388 == 0) {
      FUN_1000e4c0();
    }
    __ioterm();
    __mtterm();
    FUN_1000e7f0();
    return 1;
  }
  return 0;
}



/* ==== entry @ 1000d0d0 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 1000d0d0-1000d199
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_1001ad60 = DAT_1001ad60 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_1001ad60 < 1) {
      return 0;
    }
    DAT_1001ad60 = DAT_1001ad60 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_1001e4a8 != (code *)0x0) {
      iVar2 = (*DAT_1001e4a8)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_1000cf80(param_1,param_2);
      goto LAB_1000d145;
    }
LAB_1000d153:
    if (iVar1 != 0) goto LAB_1000d166;
  }
  else {
LAB_1000d145:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = thunk_FUN_1000bbe0(param_1);
      goto LAB_1000d153;
    }
  }
  if (param_2 == 1) {
    __mtterm();
    FUN_1000e7f0();
  }
LAB_1000d166:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_1000cf80(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_1001e4a8 != (code *)0x0)) {
      iVar1 = (*DAT_1001e4a8)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}



/* ==== __amsg_exit @ 1000d1a0 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 1000d1a0-1000d1d3
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000d1d4-1000d1d7
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_1001ad70 == 1) || ((DAT_1001ad70 == 0 && (DAT_1001ad74 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_1000f4e0(param_1);
  (*(code *)PTR___exit_1001ad6c)(0xff);
  return;
}



/* ==== __dosmaperr @ 1000d1e0 ==== 
 * signature: void __cdecl __dosmaperr(ulong param_1)
 * body: 1000d1e0-1000d252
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
  
  puVar1 = FUN_1000d270();
  iVar4 = 0;
  *puVar1 = param_1;
  ppuVar2 = (undefined **)&DAT_1001ad78;
  do {
    if (*ppuVar2 == (undefined *)param_1) {
      piVar3 = FUN_1000d260();
      *piVar3 = *(int *)(iVar4 * 8 + 0x1001ad7c);
      return;
    }
    ppuVar2 = ppuVar2 + 2;
    iVar4 = iVar4 + 1;
  } while (ppuVar2 < &PTR_DAT_1001aee0);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    piVar3 = FUN_1000d260();
    *piVar3 = 0xd;
    return;
  }
  if ((0xbb < param_1) && (param_1 < 0xcb)) {
    piVar3 = FUN_1000d260();
    *piVar3 = 8;
    return;
  }
  piVar3 = FUN_1000d260();
  *piVar3 = 0x16;
  return;
}



/* ==== FUN_1000d260 @ 1000d260 ==== 
 * signature: int * __stdcall FUN_1000d260(void)
 * body: 1000d260-1000d268
 */

int * FUN_1000d260(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}



/* ==== FUN_1000d270 @ 1000d270 ==== 
 * signature: ulong * __stdcall FUN_1000d270(void)
 * body: 1000d270-1000d278
 */

ulong * FUN_1000d270(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}



/* ==== FUN_1000d280 @ 1000d280 ==== 
 * signature: int __cdecl FUN_1000d280(int param_1)
 * body: 1000d280-1000d287
 */

int __cdecl FUN_1000d280(int param_1)

{
  return param_1 + -0x20;
}



/* ==== FUN_1000d288 @ 1000d288 ==== 
 * signature: undefined FUN_1000d288(void)
 * body: 1000d288-1000d288
 */

void FUN_1000d288(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d289 @ 1000d289 ==== 
 * signature: undefined FUN_1000d289(void)
 * body: 1000d289-1000d289
 */

void FUN_1000d289(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d28a @ 1000d28a ==== 
 * signature: undefined FUN_1000d28a(void)
 * body: 1000d28a-1000d28a
 */

void FUN_1000d28a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d28b @ 1000d28b ==== 
 * signature: undefined FUN_1000d28b(void)
 * body: 1000d28b-1000d28b
 */

void FUN_1000d28b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d28c @ 1000d28c ==== 
 * signature: undefined FUN_1000d28c(void)
 * body: 1000d28c-1000d28c
 */

void FUN_1000d28c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d28d @ 1000d28d ==== 
 * signature: undefined FUN_1000d28d(void)
 * body: 1000d28d-1000d28d
 */

void FUN_1000d28d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d28e @ 1000d28e ==== 
 * signature: undefined FUN_1000d28e(void)
 * body: 1000d28e-1000d28e
 */

void FUN_1000d28e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d28f @ 1000d28f ==== 
 * signature: undefined FUN_1000d28f(void)
 * body: 1000d28f-1000d28f
 */

void FUN_1000d28f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _toupper @ 1000d290 ==== 
 * signature: int __cdecl _toupper(int _C)
 * body: 1000d290-1000d2fd
 * note: Library Function - Single Match  _toupper  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _toupper
   
   Library: Visual Studio 1998 Release */

int __cdecl _toupper(int _C)

{
  bool bVar1;
  
  if (DAT_1001b330 == 0) {
    if ((0x60 < _C) && (_C < 0x7b)) {
      return _C + -0x20;
    }
  }
  else {
    bVar1 = DAT_1001e484 == 0;
    if (bVar1) {
      DAT_1001e494 = DAT_1001e494 + 1;
    }
    else {
      __lock(0x13);
    }
    _C = __toupper_lk(_C);
    if (!bVar1) {
      FUN_1000de80(0x13);
      return _C;
    }
    DAT_1001e494 = DAT_1001e494 + -1;
  }
  return _C;
}



/* ==== __toupper_lk @ 1000d300 ==== 
 * signature: uint __cdecl __toupper_lk(uint param_1)
 * body: 1000d300-1000d3e4
 * note: Library Function - Single Match  __toupper_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __toupper_lk
   
   Library: Visual Studio 1998 Release */

uint __cdecl __toupper_lk(uint param_1)

{
  uint uVar1;
  int iVar2;
  WCHAR local_8 [2];
  byte local_4;
  byte local_3;
  undefined1 local_2;
  
  if (DAT_1001b330 == 0) {
    if ((0x60 < (int)param_1) && ((int)param_1 < 0x7b)) {
      param_1 = param_1 - 0x20;
    }
    return param_1;
  }
  if ((int)param_1 < 0x100) {
    if (DAT_1001b0ec < 2) {
      uVar1 = *(ushort *)(PTR_DAT_1001aee0 + param_1 * 2) & 2;
    }
    else {
      uVar1 = __isctype(param_1,2);
    }
    if (uVar1 == 0) {
      return param_1;
    }
  }
  local_4 = (byte)(param_1 >> 8);
  if ((PTR_DAT_1001aee0[(uint)local_4 * 2 + 1] & 0x80) == 0) {
    iVar2 = 1;
    local_3 = 0;
    local_4 = (byte)param_1;
  }
  else {
    iVar2 = 2;
    local_2 = 0;
    local_3 = (byte)param_1;
  }
  iVar2 = FUN_1000e1f0(DAT_1001b330,0x200,(char *)&local_4,iVar2,local_8,3,0);
  if (iVar2 == 0) {
    return param_1;
  }
  if (iVar2 == 1) {
    return (uint)(byte)local_8[0];
  }
  return (uint)(ushort)local_8[0];
}



/* ==== __isctype @ 1000d3f0 ==== 
 * signature: int __cdecl __isctype(int _C, int _Type)
 * body: 1000d3f0-1000d480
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
    return (uint)*(ushort *)(PTR_DAT_1001aee0 + _C * 2) & _Type;
  }
  bVar2 = (byte)((uint)_C >> 8);
  if ((PTR_DAT_1001aee0[(uint)bVar2 * 2 + 1] & 0x80) == 0) {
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



/* ==== FUN_1000d490 @ 1000d490 ==== 
 * signature: char * __cdecl FUN_1000d490(int param_1, byte * param_2)
 * body: 1000d490-1000d752
 */

char * __cdecl FUN_1000d490(int param_1,byte *param_2)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  size_t sVar11;
  undefined4 *puVar12;
  undefined **ppuVar13;
  bool bVar14;
  int local_8c;
  int local_88;
  byte local_84 [132];
  
  if ((param_1 < 0) || (5 < param_1)) {
    return (char *)0x0;
  }
  __lock(0x13);
  DAT_1001e484 = DAT_1001e484 + 1;
  while (DAT_1001e494 != 0) {
    Sleep(1);
  }
  if (param_1 != 0) {
    if (param_2 == (byte *)0x0) {
      pcVar4 = (&DAT_1001b104)[param_1 * 3];
    }
    else {
      pcVar4 = (char *)FUN_1000d760(param_1,param_2);
    }
    goto LAB_1000d729;
  }
  bVar3 = true;
  local_8c = 0;
  if (param_2 != (byte *)0x0) {
    if (((*param_2 == 0x4c) && (param_2[1] == 0x43)) && (param_2[2] == 0x5f)) {
      do {
        pcVar4 = _strpbrk((char *)param_2,"=;");
        if (((pcVar4 == (char *)0x0) || (sVar11 = (int)pcVar4 - (int)param_2, sVar11 == 0)) ||
           (*pcVar4 == ';')) {
          FUN_1000de80(0x13);
          DAT_1001e484 = DAT_1001e484 + -1;
          return (char *)0x0;
        }
        local_88 = 1;
        ppuVar13 = &PTR_s_LC_COLLATE_1001b10c;
        do {
          iVar5 = _strncmp(*ppuVar13,(char *)param_2,sVar11);
          if (iVar5 == 0) {
            uVar8 = 0xffffffff;
            pcVar6 = *ppuVar13;
            do {
              if (uVar8 == 0) break;
              uVar8 = uVar8 - 1;
              cVar1 = *pcVar6;
              pcVar6 = pcVar6 + 1;
            } while (cVar1 != '\0');
            if (~uVar8 - 1 == sVar11) break;
          }
          ppuVar13 = ppuVar13 + 3;
          local_88 = local_88 + 1;
        } while (ppuVar13 < (undefined **)((int)&PTR_s_LC_TIME_1001b13c + 1));
        pcVar4 = pcVar4 + 1;
        sVar11 = _strcspn(pcVar4,";");
        if ((sVar11 == 0) && (*pcVar4 != ';')) {
          FUN_1000de80(0x13);
          DAT_1001e484 = DAT_1001e484 + -1;
          return (char *)0x0;
        }
        if (local_88 < 6) {
          _strncpy((char *)local_84,pcVar4,sVar11);
          local_84[sVar11] = 0;
          iVar5 = FUN_1000d760(local_88,local_84);
          if (iVar5 != 0) {
            local_8c = local_8c + 1;
          }
        }
      } while ((pcVar4[sVar11] != '\0') && (param_2 = (byte *)(pcVar4 + sVar11 + 1), *param_2 != 0))
      ;
      if (local_8c == 0) {
        pcVar4 = (char *)0x0;
        goto LAB_1000d729;
      }
    }
    else {
      pcVar6 = FUN_1000d9d0(param_2,(char *)local_84,(undefined4 *)0x0,(uint *)0x0);
      pcVar4 = (char *)0x0;
      if (pcVar6 == (char *)0x0) goto LAB_1000d729;
      iVar5 = 0;
      puVar12 = &DAT_1001b104;
      do {
        if ((LPVOID *)puVar12 != &DAT_1001b104) {
          pbVar9 = local_84;
          pbVar10 = (byte *)*puVar12;
          do {
            bVar2 = *pbVar9;
            bVar14 = bVar2 < *pbVar10;
            if (bVar2 != *pbVar10) {
LAB_1000d6c3:
              iVar7 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
              goto LAB_1000d6c8;
            }
            if (bVar2 == 0) break;
            bVar2 = pbVar9[1];
            bVar14 = bVar2 < pbVar10[1];
            if (bVar2 != pbVar10[1]) goto LAB_1000d6c3;
            pbVar9 = pbVar9 + 2;
            pbVar10 = pbVar10 + 2;
          } while (bVar2 != 0);
          iVar7 = 0;
LAB_1000d6c8:
          if ((iVar7 == 0) || (iVar7 = FUN_1000d760(iVar5,local_84), iVar7 != 0)) {
            local_8c = local_8c + 1;
          }
          else {
            bVar3 = false;
          }
        }
        puVar12 = puVar12 + 3;
        iVar5 = iVar5 + 1;
      } while (puVar12 < (undefined4 *)((int)&PTR_DAT_1001b140 + 1));
      if (bVar3) {
        pcVar4 = FUN_1000d8e0();
        FUN_10010990(DAT_1001b104);
        DAT_1001b104 = (LPVOID)0x0;
        goto LAB_1000d729;
      }
      if (local_8c == 0) {
        pcVar4 = (char *)0x0;
        goto LAB_1000d729;
      }
    }
  }
  pcVar4 = FUN_1000d8e0();
LAB_1000d729:
  FUN_1000de80(0x13);
  DAT_1001e484 = DAT_1001e484 + -1;
  return pcVar4;
}



/* ==== FUN_1000d753 @ 1000d753 ==== 
 * signature: undefined FUN_1000d753(void)
 * body: 1000d753-1000d753
 */

void FUN_1000d753(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d754 @ 1000d754 ==== 
 * signature: undefined FUN_1000d754(void)
 * body: 1000d754-1000d754
 */

void FUN_1000d754(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d755 @ 1000d755 ==== 
 * signature: undefined FUN_1000d755(void)
 * body: 1000d755-1000d755
 */

void FUN_1000d755(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d756 @ 1000d756 ==== 
 * signature: undefined FUN_1000d756(void)
 * body: 1000d756-1000d756
 */

void FUN_1000d756(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d757 @ 1000d757 ==== 
 * signature: undefined FUN_1000d757(void)
 * body: 1000d757-1000d757
 */

void FUN_1000d757(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d758 @ 1000d758 ==== 
 * signature: undefined FUN_1000d758(void)
 * body: 1000d758-1000d758
 */

void FUN_1000d758(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d759 @ 1000d759 ==== 
 * signature: undefined FUN_1000d759(void)
 * body: 1000d759-1000d759
 */

void FUN_1000d759(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d75a @ 1000d75a ==== 
 * signature: undefined FUN_1000d75a(void)
 * body: 1000d75a-1000d75a
 */

void FUN_1000d75a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d75b @ 1000d75b ==== 
 * signature: undefined FUN_1000d75b(void)
 * body: 1000d75b-1000d75b
 */

void FUN_1000d75b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d75c @ 1000d75c ==== 
 * signature: undefined FUN_1000d75c(void)
 * body: 1000d75c-1000d75c
 */

void FUN_1000d75c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d75d @ 1000d75d ==== 
 * signature: undefined FUN_1000d75d(void)
 * body: 1000d75d-1000d75d
 */

void FUN_1000d75d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d75e @ 1000d75e ==== 
 * signature: undefined FUN_1000d75e(void)
 * body: 1000d75e-1000d75e
 */

void FUN_1000d75e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d75f @ 1000d75f ==== 
 * signature: undefined FUN_1000d75f(void)
 * body: 1000d75f-1000d75f
 */

void FUN_1000d75f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d760 @ 1000d760 ==== 
 * signature: undefined4 __cdecl FUN_1000d760(int param_1, byte * param_2)
 * body: 1000d760-1000d8da
 */

undefined4 __cdecl FUN_1000d760(int param_1,byte *param_2)

{
  char cVar1;
  undefined1 *puVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  uint local_a0;
  undefined2 local_9c;
  uint local_98;
  undefined4 local_94;
  uint local_90;
  uint local_8c;
  undefined2 local_88;
  char local_84 [132];
  
  pcVar3 = FUN_1000d9d0(param_2,local_84,&local_a0,&local_98);
  if (pcVar3 == (char *)0x0) {
    return 0;
  }
  uVar5 = 0xffffffff;
  pcVar3 = local_84;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  pcVar3 = (char *)FUN_10010a70(~uVar5);
  if (pcVar3 == (char *)0x0) {
    return 0;
  }
  puVar2 = (undefined1 *)(&DAT_1001b104)[param_1 * 3];
  local_94 = *(undefined4 *)(&DAT_1001b328 + param_1 * 4);
  iVar4 = param_1 * 6;
  local_8c = *(uint *)(&DAT_1001b690 + iVar4);
  local_88 = *(undefined2 *)(&DAT_1001b694 + iVar4);
  local_90 = DAT_1001b340;
  uVar5 = 0xffffffff;
  pcVar7 = local_84;
  do {
    pcVar8 = pcVar7;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar8 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar8;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar7 = pcVar8 + -uVar5;
  pcVar8 = pcVar3;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar8 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar8 = pcVar8 + 1;
  }
  (&DAT_1001b104)[param_1 * 3] = pcVar3;
  *(uint *)(&DAT_1001b328 + param_1 * 4) = local_a0 & 0xffff;
  *(uint *)(&DAT_1001b690 + iVar4) = local_a0;
  *(undefined2 *)(&DAT_1001b694 + iVar4) = local_9c;
  if (param_1 == 2) {
    DAT_1001b340 = local_98;
  }
  iVar4 = (*(code *)(&PTR_FUN_1001b108)[param_1 * 3])();
  if (iVar4 != 0) {
    (&DAT_1001b104)[param_1 * 3] = puVar2;
    FUN_10010990(pcVar3);
    *(undefined4 *)(&DAT_1001b328 + param_1 * 4) = local_94;
    DAT_1001b340 = local_90;
    return 0;
  }
  if (puVar2 != &DAT_1001b0f8) {
    FUN_10010990(puVar2);
  }
  return (&DAT_1001b104)[param_1 * 3];
}



/* ==== FUN_1000d8db @ 1000d8db ==== 
 * signature: undefined FUN_1000d8db(void)
 * body: 1000d8db-1000d8db
 */

void FUN_1000d8db(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d8dc @ 1000d8dc ==== 
 * signature: undefined FUN_1000d8dc(void)
 * body: 1000d8dc-1000d8dc
 */

void FUN_1000d8dc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d8dd @ 1000d8dd ==== 
 * signature: undefined FUN_1000d8dd(void)
 * body: 1000d8dd-1000d8dd
 */

void FUN_1000d8dd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d8de @ 1000d8de ==== 
 * signature: undefined FUN_1000d8de(void)
 * body: 1000d8de-1000d8de
 */

void FUN_1000d8de(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d8df @ 1000d8df ==== 
 * signature: undefined FUN_1000d8df(void)
 * body: 1000d8df-1000d8df
 */

void FUN_1000d8df(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d8e0 @ 1000d8e0 ==== 
 * signature: char * __stdcall FUN_1000d8e0(void)
 * body: 1000d8e0-1000d9cf
 */

char * FUN_1000d8e0(void)

{
  undefined **ppuVar1;
  char cVar2;
  byte bVar3;
  bool bVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined **ppuVar9;
  char *pcVar10;
  byte *pbVar11;
  char *pcVar12;
  char *pcVar13;
  bool bVar14;
  
  bVar4 = true;
  if (DAT_1001b104 == (char *)0x0) {
    DAT_1001b104 = (char *)FUN_10010a70(0x351);
  }
  *DAT_1001b104 = '\0';
  ppuVar9 = &PTR_DAT_1001b110;
  do {
    FUN_1000dbb0(DAT_1001b104,3);
    if ((undefined **)((int)&PTR_s_LC_TIME_1001b13c + 3) < ppuVar9) {
      if (bVar4) {
        FUN_10010990(DAT_1001b104);
        DAT_1001b104 = (char *)0x0;
        return PTR_DAT_1001b11c;
      }
      return DAT_1001b104;
    }
    uVar6 = 0xffffffff;
    pcVar10 = ";";
    do {
      pcVar13 = pcVar10;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar13 = pcVar10 + 1;
      cVar2 = *pcVar10;
      pcVar10 = pcVar13;
    } while (cVar2 != '\0');
    uVar6 = ~uVar6;
    iVar7 = -1;
    pcVar10 = DAT_1001b104;
    do {
      pcVar12 = pcVar10;
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      pcVar12 = pcVar10 + 1;
      cVar2 = *pcVar10;
      pcVar10 = pcVar12;
    } while (cVar2 != '\0');
    pcVar10 = pcVar13 + -uVar6;
    pcVar13 = pcVar12 + -1;
    for (uVar8 = uVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar13 = *(undefined4 *)pcVar10;
      pcVar10 = pcVar10 + 4;
      pcVar13 = pcVar13 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar13 = *pcVar10;
      pcVar10 = pcVar10 + 1;
      pcVar13 = pcVar13 + 1;
    }
    ppuVar1 = ppuVar9 + 3;
    pbVar5 = *ppuVar9;
    pbVar11 = *ppuVar1;
    do {
      bVar3 = *pbVar5;
      bVar14 = bVar3 < *pbVar11;
      if (bVar3 != *pbVar11) {
LAB_1000d993:
        iVar7 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
        goto LAB_1000d998;
      }
      if (bVar3 == 0) break;
      bVar3 = pbVar5[1];
      bVar14 = bVar3 < pbVar11[1];
      if (bVar3 != pbVar11[1]) goto LAB_1000d993;
      pbVar5 = pbVar5 + 2;
      pbVar11 = pbVar11 + 2;
    } while (bVar3 != 0);
    iVar7 = 0;
LAB_1000d998:
    ppuVar9 = ppuVar1;
    if (iVar7 != 0) {
      bVar4 = false;
    }
  } while( true );
}



/* ==== FUN_1000d9d0 @ 1000d9d0 ==== 
 * signature: char * __cdecl FUN_1000d9d0(byte * param_1, char * param_2, undefined4 * param_3, uint * param_4)
 * body: 1000d9d0-1000db99
 */

char * __cdecl FUN_1000d9d0(byte *param_1,char *param_2,undefined4 *param_3,uint *param_4)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  bool bVar10;
  char local_88 [136];
  
  if (param_1 == (byte *)0x0) {
    return (char *)0x0;
  }
  if ((*param_1 == 0x43) && (param_1[1] == 0)) {
    *param_2 = 'C';
    param_2[1] = '\0';
    if (param_3 != (undefined4 *)0x0) {
      *(undefined2 *)param_3 = 0;
      *(undefined2 *)((int)param_3 + 2) = 0;
      *(undefined2 *)(param_3 + 1) = 0;
    }
    if (param_4 != (uint *)0x0) {
      *param_4 = 0;
      return param_2;
    }
  }
  else {
    pbVar3 = &DAT_1001b1e0;
    pbVar5 = param_1;
    do {
      bVar2 = *pbVar3;
      bVar10 = bVar2 < *pbVar5;
      if (bVar2 != *pbVar5) {
LAB_1000da62:
        iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
        goto LAB_1000da67;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar3[1];
      bVar10 = bVar2 < pbVar5[1];
      if (bVar2 != pbVar5[1]) goto LAB_1000da62;
      pbVar3 = pbVar3 + 2;
      pbVar5 = pbVar5 + 2;
    } while (bVar2 != 0);
    iVar4 = 0;
LAB_1000da67:
    if (iVar4 != 0) {
      pbVar3 = &DAT_1001b158;
      pbVar5 = param_1;
      do {
        bVar2 = *pbVar3;
        bVar10 = bVar2 < *pbVar5;
        if (bVar2 != *pbVar5) {
LAB_1000da96:
          iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_1000da9b;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar3[1];
        bVar10 = bVar2 < pbVar5[1];
        if (bVar2 != pbVar5[1]) goto LAB_1000da96;
        pbVar3 = pbVar3 + 2;
        pbVar5 = pbVar5 + 2;
      } while (bVar2 != 0);
      iVar4 = 0;
LAB_1000da9b:
      if (iVar4 != 0) {
        iVar4 = FUN_1000dc00(local_88,(char *)param_1);
        if (iVar4 != 0) {
          return (char *)0x0;
        }
        iVar4 = FUN_10010af0(local_88,&DAT_1001b148,(LCTYPE)local_88);
        if (iVar4 == 0) {
          return (char *)0x0;
        }
        DAT_1001b150 = (uint)DAT_1001b14c;
        FUN_1000dd00(&DAT_1001b1e0,local_88);
        if (*param_1 == 0) {
          param_1 = &DAT_1001b1e0;
        }
        uVar6 = 0xffffffff;
        do {
          pbVar5 = param_1;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pbVar5 = param_1 + 1;
          bVar2 = *param_1;
          param_1 = pbVar5;
        } while (bVar2 != 0);
        uVar6 = ~uVar6;
        pbVar5 = pbVar5 + -uVar6;
        pbVar3 = &DAT_1001b158;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pbVar3 = *(undefined4 *)pbVar5;
          pbVar5 = pbVar5 + 4;
          pbVar3 = pbVar3 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pbVar3 = *pbVar5;
          pbVar5 = pbVar5 + 1;
          pbVar3 = pbVar3 + 1;
        }
      }
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = DAT_1001b148;
      *(ushort *)(param_3 + 1) = DAT_1001b14c;
    }
    if (param_4 != (uint *)0x0) {
      *param_4 = DAT_1001b150;
    }
    uVar6 = 0xffffffff;
    pcVar8 = &DAT_1001b1e0;
    do {
      pcVar9 = pcVar8;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar9 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar9;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar8 = pcVar9 + -uVar6;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *param_2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      param_2 = param_2 + 1;
    }
    param_2 = &DAT_1001b1e0;
  }
  return param_2;
}



/* ==== FUN_1000db9a @ 1000db9a ==== 
 * signature: undefined FUN_1000db9a(void)
 * body: 1000db9a-1000db9a
 */

void FUN_1000db9a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000db9b @ 1000db9b ==== 
 * signature: undefined FUN_1000db9b(void)
 * body: 1000db9b-1000db9b
 */

void FUN_1000db9b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000db9c @ 1000db9c ==== 
 * signature: undefined FUN_1000db9c(void)
 * body: 1000db9c-1000db9c
 */

void FUN_1000db9c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000db9d @ 1000db9d ==== 
 * signature: undefined FUN_1000db9d(void)
 * body: 1000db9d-1000db9d
 */

void FUN_1000db9d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000db9e @ 1000db9e ==== 
 * signature: undefined FUN_1000db9e(void)
 * body: 1000db9e-1000db9e
 */

void FUN_1000db9e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000db9f @ 1000db9f ==== 
 * signature: undefined FUN_1000db9f(void)
 * body: 1000db9f-1000db9f
 */

void FUN_1000db9f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000dba0 @ 1000dba0 ==== 
 * signature: undefined4 __stdcall FUN_1000dba0(void)
 * body: 1000dba0-1000dba2
 */

undefined4 FUN_1000dba0(void)

{
  return 0;
}



/* ==== FUN_1000dbb0 @ 1000dbb0 ==== 
 * signature: undefined __cdecl FUN_1000dbb0(char * param_1, int param_2)
 * body: 1000dbb0-1000dbfd
 */

void __cdecl FUN_1000dbb0(char *param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  
  iVar5 = 0;
  puVar6 = (undefined4 *)&stack0x0000000c;
  if (0 < param_2) {
    do {
      pcVar7 = (char *)*puVar6;
      puVar6 = puVar6 + 1;
      uVar2 = 0xffffffff;
      do {
        pcVar9 = pcVar7;
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        pcVar9 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar9;
      } while (cVar1 != '\0');
      uVar2 = ~uVar2;
      iVar3 = -1;
      pcVar7 = param_1;
      do {
        pcVar8 = pcVar7;
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        pcVar8 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar8;
      } while (cVar1 != '\0');
      iVar5 = iVar5 + 1;
      pcVar7 = pcVar9 + -uVar2;
      pcVar9 = pcVar8 + -1;
      for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *pcVar9 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar9 = pcVar9 + 1;
      }
    } while (iVar5 < param_2);
  }
  return;
}



/* ==== FUN_1000dbfe @ 1000dbfe ==== 
 * signature: undefined FUN_1000dbfe(void)
 * body: 1000dbfe-1000dbfe
 */

void FUN_1000dbfe(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000dbff @ 1000dbff ==== 
 * signature: undefined FUN_1000dbff(void)
 * body: 1000dbff-1000dbff
 */

void FUN_1000dbff(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000dc00 @ 1000dc00 ==== 
 * signature: undefined4 __cdecl FUN_1000dc00(char * param_1, char * param_2)
 * body: 1000dc00-1000dcf4
 */

undefined4 __cdecl FUN_1000dc00(char *param_1,char *param_2)

{
  char cVar1;
  size_t _Count;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  
  pcVar2 = param_1;
  for (iVar3 = 0x21; iVar3 != 0; iVar3 = iVar3 + -1) {
    pcVar2[0] = '\0';
    pcVar2[1] = '\0';
    pcVar2[2] = '\0';
    pcVar2[3] = '\0';
    pcVar2 = pcVar2 + 4;
  }
  *pcVar2 = '\0';
  if (*param_2 == '\0') {
    return 0;
  }
  if ((*param_2 != '.') || (param_2[1] == '\0')) {
    iVar3 = 0;
    do {
      _Count = _strcspn(param_2,"_.,");
      if (_Count == 0) {
        return 0xffffffff;
      }
      cVar1 = param_2[_Count];
      if (((iVar3 != 0) || (0x3f < (int)_Count)) || (pcVar2 = param_1, cVar1 == '.')) {
        if (((iVar3 == 1) && ((int)_Count < 0x40)) && (cVar1 != '_')) {
          pcVar2 = param_1 + 0x40;
        }
        else {
          if ((iVar3 != 2) || ((cVar1 != '\0' && (cVar1 != ',')))) {
            return 0xffffffff;
          }
          pcVar2 = param_1 + 0x80;
        }
      }
      _strncpy(pcVar2,param_2,_Count);
      if ((cVar1 == ',') || (cVar1 == '\0')) {
        return 0;
      }
      param_2 = param_2 + _Count + 1;
      iVar3 = iVar3 + 1;
    } while( true );
  }
  uVar4 = 0xffffffff;
  pcVar2 = param_2 + 1;
  do {
    pcVar6 = pcVar2;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar6 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar6;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar2 = pcVar6 + -uVar4;
  pcVar6 = param_1 + 0x80;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar2;
    pcVar2 = pcVar2 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar6 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar6 = pcVar6 + 1;
  }
  return 0;
}



/* ==== FUN_1000dcf5 @ 1000dcf5 ==== 
 * signature: undefined FUN_1000dcf5(void)
 * body: 1000dcf5-1000dcf5
 */

void FUN_1000dcf5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000dcf6 @ 1000dcf6 ==== 
 * signature: undefined FUN_1000dcf6(void)
 * body: 1000dcf6-1000dcf6
 */

void FUN_1000dcf6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000dcf7 @ 1000dcf7 ==== 
 * signature: undefined FUN_1000dcf7(void)
 * body: 1000dcf7-1000dcf7
 */

void FUN_1000dcf7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000dcf8 @ 1000dcf8 ==== 
 * signature: undefined FUN_1000dcf8(void)
 * body: 1000dcf8-1000dcf8
 */

void FUN_1000dcf8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000dcf9 @ 1000dcf9 ==== 
 * signature: undefined FUN_1000dcf9(void)
 * body: 1000dcf9-1000dcf9
 */

void FUN_1000dcf9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000dcfa @ 1000dcfa ==== 
 * signature: undefined FUN_1000dcfa(void)
 * body: 1000dcfa-1000dcfa
 */

void FUN_1000dcfa(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000dcfb @ 1000dcfb ==== 
 * signature: undefined FUN_1000dcfb(void)
 * body: 1000dcfb-1000dcfb
 */

void FUN_1000dcfb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000dcfc @ 1000dcfc ==== 
 * signature: undefined FUN_1000dcfc(void)
 * body: 1000dcfc-1000dcfc
 */

void FUN_1000dcfc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000dcfd @ 1000dcfd ==== 
 * signature: undefined FUN_1000dcfd(void)
 * body: 1000dcfd-1000dcfd
 */

void FUN_1000dcfd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000dcfe @ 1000dcfe ==== 
 * signature: undefined FUN_1000dcfe(void)
 * body: 1000dcfe-1000dcfe
 */

void FUN_1000dcfe(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000dcff @ 1000dcff ==== 
 * signature: undefined FUN_1000dcff(void)
 * body: 1000dcff-1000dcff
 */

void FUN_1000dcff(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000dd00 @ 1000dd00 ==== 
 * signature: undefined __cdecl FUN_1000dd00(char * param_1, char * param_2)
 * body: 1000dd00-1000dd67
 */

void __cdecl FUN_1000dd00(char *param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  
  uVar2 = 0xffffffff;
  pcVar4 = param_2;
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
  pcVar5 = param_1;
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    pcVar5 = pcVar5 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar5 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar5 = pcVar5 + 1;
  }
  if (param_2[0x40] != '\0') {
    FUN_1000dbb0(param_1,2);
  }
  if (param_2[0x80] != '\0') {
    FUN_1000dbb0(param_1,2);
  }
  return;
}



/* ==== FUN_1000dd68 @ 1000dd68 ==== 
 * signature: undefined FUN_1000dd68(void)
 * body: 1000dd68-1000dd68
 */

void FUN_1000dd68(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000dd69 @ 1000dd69 ==== 
 * signature: undefined FUN_1000dd69(void)
 * body: 1000dd69-1000dd69
 */

void FUN_1000dd69(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000dd6a @ 1000dd6a ==== 
 * signature: undefined FUN_1000dd6a(void)
 * body: 1000dd6a-1000dd6a
 */

void FUN_1000dd6a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000dd6b @ 1000dd6b ==== 
 * signature: undefined FUN_1000dd6b(void)
 * body: 1000dd6b-1000dd6b
 */

void FUN_1000dd6b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000dd6c @ 1000dd6c ==== 
 * signature: undefined FUN_1000dd6c(void)
 * body: 1000dd6c-1000dd6c
 */

void FUN_1000dd6c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000dd6d @ 1000dd6d ==== 
 * signature: undefined FUN_1000dd6d(void)
 * body: 1000dd6d-1000dd6d
 */

void FUN_1000dd6d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000dd6e @ 1000dd6e ==== 
 * signature: undefined FUN_1000dd6e(void)
 * body: 1000dd6e-1000dd6e
 */

void FUN_1000dd6e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000dd6f @ 1000dd6f ==== 
 * signature: undefined FUN_1000dd6f(void)
 * body: 1000dd6f-1000dd6f
 */

void FUN_1000dd6f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __mtinitlocks @ 1000dd70 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 1000dd70-1000dd99
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001b2ac);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001b29c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001b28c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001b26c);
  return extraout_EAX;
}



/* ==== __mtdeletelocks @ 1000dda0 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 1000dda0-1000de03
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
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_1001b268)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_10010990((LPVOID)(&DAT_1001b268)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001b28c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001b29c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001b2ac);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001b26c);
  return;
}



/* ==== __lock @ 1000de10 ==== 
 * signature: void __cdecl __lock(int _File)
 * body: 1000de10-1000de77
 * note: Library Function - Single Match  __lock  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lock
   
   Library: Visual Studio 1998 Release */

void __cdecl __lock(int _File)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  piVar1 = &DAT_1001b268 + _File;
  if (*piVar1 == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)FUN_10010a70(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      __amsg_exit(0x11);
    }
    __lock(0x11);
    if (*piVar1 == 0) {
      InitializeCriticalSection(lpCriticalSection);
      *piVar1 = (int)lpCriticalSection;
    }
    else {
      FUN_10010990(lpCriticalSection);
    }
    FUN_1000de80(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)*piVar1);
  return;
}



/* ==== FUN_1000de80 @ 1000de80 ==== 
 * signature: undefined __cdecl FUN_1000de80(int param_1)
 * body: 1000de80-1000de96
 */

void __cdecl FUN_1000de80(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_1001b268)[param_1]);
  return;
}



/* ==== FID_conflict:__lock_file @ 1000dea0 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 1000dea0-1000ded5
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x1001beaf < _File) && (_File < (FILE *)0x1001c111)) {
    __lock(((int)&_File[-0x800df6]._file >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FID_conflict:__lock_file2 @ 1000dee0 ==== 
 * signature: void __cdecl FID_conflict:__lock_file2(int _Index, void * _File)
 * body: 1000dee0-1000df07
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



/* ==== FID_conflict:__lock_file @ 1000df10 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 1000df10-1000df45
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x1001beaf < _File) && (_File < (FILE *)0x1001c111)) {
    FUN_1000de80(((int)&_File[-0x800df6]._file >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FID_conflict:__lock_file2 @ 1000df50 ==== 
 * signature: void __cdecl FID_conflict:__lock_file2(int _Index, void * _File)
 * body: 1000df50-1000df77
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file2  __unlock_file2  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file2
    __unlock_file2
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file2(int _Index,void *_File)

{
  if (_Index < 0x14) {
    FUN_1000de80(_Index + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)_File + 0x20));
  return;
}



/* ==== FUN_1000df80 @ 1000df80 ==== 
 * signature: undefined __cdecl FUN_1000df80(LPCSTR param_1)
 * body: 1000df80-1000df98
 */

void __cdecl FUN_1000df80(LPCSTR param_1)

{
  FatalAppExitA(0,param_1);
                    /* WARNING: Subroutine does not return */
  ExitProcess(0xff);
}



/* ==== FUN_1000df99 @ 1000df99 ==== 
 * signature: undefined FUN_1000df99(void)
 * body: 1000df99-1000df99
 */

void FUN_1000df99(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000df9a @ 1000df9a ==== 
 * signature: undefined FUN_1000df9a(void)
 * body: 1000df9a-1000df9a
 */

void FUN_1000df9a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000df9b @ 1000df9b ==== 
 * signature: undefined FUN_1000df9b(void)
 * body: 1000df9b-1000df9b
 */

void FUN_1000df9b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000df9c @ 1000df9c ==== 
 * signature: undefined FUN_1000df9c(void)
 * body: 1000df9c-1000df9c
 */

void FUN_1000df9c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000df9d @ 1000df9d ==== 
 * signature: undefined FUN_1000df9d(void)
 * body: 1000df9d-1000df9d
 */

void FUN_1000df9d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000df9e @ 1000df9e ==== 
 * signature: undefined FUN_1000df9e(void)
 * body: 1000df9e-1000df9e
 */

void FUN_1000df9e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000df9f @ 1000df9f ==== 
 * signature: undefined FUN_1000df9f(void)
 * body: 1000df9f-1000df9f
 */

void FUN_1000df9f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== ___crtLCMapStringW @ 1000dfa0 ==== 
 * signature: int __cdecl ___crtLCMapStringW(LPCWSTR _LocaleName, DWORD _DWMapFlag, LPCWSTR _LpSrcStr, int _CchSrc, LPWSTR _LpDestStr, int _CchDest)
 * body: 1000dfa0-1000e1ab
 * note: Library Function - Single Match  ___crtLCMapStringW  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtLCMapStringW
   
   Library: Visual Studio 1998 Release */

int __cdecl
___crtLCMapStringW(LPCWSTR _LocaleName,DWORD _DWMapFlag,LPCWSTR _LpSrcStr,int _CchSrc,
                  LPWSTR _LpDestStr,int _CchDest)

{
  int iVar1;
  SIZE_T cbMultiByte;
  LPCSTR lpMultiByteStr;
  SIZE_T cchDest;
  char *lpDestStr;
  UINT in_stack_0000001c;
  
  if (DAT_1001b344 == 0) {
    iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_1001b344 = 2;
    }
    else {
      DAT_1001b344 = 1;
    }
  }
  iVar1 = DAT_1001b344;
  if (0 < _CchSrc) {
    _CchSrc = wcsncnt(_LpSrcStr,_CchSrc);
    iVar1 = DAT_1001b344;
  }
  DAT_1001b344 = iVar1;
  if (iVar1 == 1) {
    iVar1 = LCMapStringW((LCID)_LocaleName,_DWMapFlag,_LpSrcStr,_CchSrc,_LpDestStr,_CchDest);
    return iVar1;
  }
  if (iVar1 == 2) {
    lpDestStr = (char *)0x0;
    if (in_stack_0000001c == 0) {
      in_stack_0000001c = DAT_1001b340;
    }
    cbMultiByte = WideCharToMultiByte(in_stack_0000001c,0x220,_LpSrcStr,_CchSrc,(LPSTR)0x0,0,
                                      (LPCSTR)0x0,(LPBOOL)0x0);
    if (cbMultiByte == 0) {
      return 0;
    }
    lpMultiByteStr = (LPCSTR)FUN_10010a70(cbMultiByte);
    if (lpMultiByteStr == (LPCSTR)0x0) {
      return 0;
    }
    iVar1 = WideCharToMultiByte(in_stack_0000001c,0x220,_LpSrcStr,_CchSrc,lpMultiByteStr,cbMultiByte
                                ,(LPCSTR)0x0,(LPBOOL)0x0);
    if ((((iVar1 != 0) &&
         (cchDest = LCMapStringA((LCID)_LocaleName,_DWMapFlag,lpMultiByteStr,cbMultiByte,(LPSTR)0x0,
                                 0), cchDest != 0)) &&
        (lpDestStr = (char *)FUN_10010a70(cchDest), lpDestStr != (char *)0x0)) &&
       (iVar1 = LCMapStringA((LCID)_LocaleName,_DWMapFlag,lpMultiByteStr,cbMultiByte,lpDestStr,
                             cchDest), iVar1 != 0)) {
      if ((_DWMapFlag & 0x400) != 0) {
        if (_CchDest != 0) {
          if ((int)cchDest <= _CchDest) {
            _CchDest = cchDest;
          }
          _strncpy((char *)_LpDestStr,lpDestStr,_CchDest);
        }
LAB_1000e193:
        FUN_10010990(lpMultiByteStr);
        FUN_10010990(lpDestStr);
        return cchDest;
      }
      if (_CchDest == 0) {
        cchDest = MultiByteToWideChar(in_stack_0000001c,1,lpDestStr,cchDest,(LPWSTR)0x0,0);
      }
      else {
        cchDest = MultiByteToWideChar(in_stack_0000001c,1,lpDestStr,cchDest,_LpDestStr,_CchDest);
      }
      if (cchDest != 0) goto LAB_1000e193;
    }
    FUN_10010990(lpMultiByteStr);
    FUN_10010990(lpDestStr);
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== wcsncnt @ 1000e1b0 ==== 
 * signature: int __cdecl wcsncnt(short * param_1, int param_2)
 * body: 1000e1b0-1000e1e2
 * note: Library Function - Single Match  _wcsncnt  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _wcsncnt
   
   Library: Visual Studio 1998 Release */

int __cdecl wcsncnt(short *param_1,int param_2)

{
  int iVar1;
  short *psVar2;
  
  psVar2 = param_1;
  iVar1 = param_2;
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    if (*psVar2 == 0) goto LAB_1000e1d9;
    psVar2 = psVar2 + 1;
  }
  if (*psVar2 == 0) {
LAB_1000e1d9:
    param_2 = (int)psVar2 - (int)param_1 >> 1;
  }
  return param_2;
}



/* ==== FUN_1000e1f0 @ 1000e1f0 ==== 
 * signature: int __cdecl FUN_1000e1f0(LCID param_1, uint param_2, char * param_3, int param_4, LPWSTR param_5, int param_6, UINT param_7)
 * body: 1000e1f0-1000e41a
 */

int __cdecl
FUN_1000e1f0(LCID param_1,uint param_2,char *param_3,int param_4,LPWSTR param_5,int param_6,
            UINT param_7)

{
  int iVar1;
  LPCWSTR lpWideCharStr;
  int iVar2;
  LPCWSTR lpDestStr;
  
  if (DAT_1001b348 == 0) {
    iVar1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_1001b348 = 1;
    }
    else {
      DAT_1001b348 = 2;
    }
  }
  if (0 < param_4) {
    param_4 = FUN_1000e420(param_3,param_4);
  }
  if (DAT_1001b348 == 2) {
    iVar1 = LCMapStringA(param_1,param_2,param_3,param_4,(LPSTR)param_5,param_6);
    return iVar1;
  }
  if (DAT_1001b348 != 1) {
    return DAT_1001b348;
  }
  lpDestStr = (LPCWSTR)0x0;
  if (param_7 == 0) {
    param_7 = DAT_1001b340;
  }
  iVar1 = MultiByteToWideChar(param_7,9,param_3,param_4,(LPWSTR)0x0,0);
  if (iVar1 == 0) {
    return 0;
  }
  lpWideCharStr = (LPCWSTR)FUN_10010a70(iVar1 * 2);
  if (lpWideCharStr == (LPCWSTR)0x0) {
    return 0;
  }
  iVar2 = MultiByteToWideChar(param_7,1,param_3,param_4,lpWideCharStr,iVar1);
  if ((iVar2 != 0) &&
     (iVar2 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,(LPWSTR)0x0,0), iVar2 != 0)) {
    if ((param_2 & 0x400) == 0) {
      lpDestStr = (LPCWSTR)FUN_10010a70(iVar2 * 2);
      if ((lpDestStr == (LPCWSTR)0x0) ||
         (iVar1 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,lpDestStr,iVar2), iVar1 == 0))
      goto LAB_1000e36b;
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
      if (param_6 == 0) goto LAB_1000e402;
      if (param_6 < iVar2) goto LAB_1000e36b;
      iVar1 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,param_5,param_6);
    }
    if (iVar1 != 0) {
LAB_1000e402:
      FUN_10010990(lpWideCharStr);
      FUN_10010990(lpDestStr);
      return iVar2;
    }
  }
LAB_1000e36b:
  FUN_10010990(lpWideCharStr);
  FUN_10010990(lpDestStr);
  return 0;
}



/* ==== FUN_1000e420 @ 1000e420 ==== 
 * signature: int __cdecl FUN_1000e420(char * param_1, int param_2)
 * body: 1000e420-1000e44b
 */

int __cdecl FUN_1000e420(char *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  iVar1 = param_2;
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    if (*pcVar2 == '\0') goto LAB_1000e445;
    pcVar2 = pcVar2 + 1;
  }
  if (*pcVar2 == '\0') {
LAB_1000e445:
    param_2 = (int)pcVar2 - (int)param_1;
  }
  return param_2;
}



/* ==== __cinit @ 1000e450 ==== 
 * signature: int __cdecl __cinit(int param_1)
 * body: 1000e450-1000e47f
 * note: Library Function - Single Match  __cinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __cinit(int param_1)

{
  int iVar1;
  
  if (DAT_1001e480 != (code *)0x0) {
    (*DAT_1001e480)();
  }
  __initterm((undefined4 *)&DAT_1001a208,(undefined4 *)&DAT_1001a410);
  iVar1 = __initterm((undefined4 *)&DAT_1001a000,(undefined4 *)&DAT_1001a104);
  return iVar1;
}



/* ==== FUN_1000e480 @ 1000e480 ==== 
 * signature: undefined __cdecl FUN_1000e480(UINT param_1)
 * body: 1000e480-1000e491
 */

void __cdecl FUN_1000e480(UINT param_1)

{
  FUN_1000e4e0(param_1,0,0);
  return;
}



/* ==== __exit @ 1000e4a0 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 1000e4a0-1000e4b1
 * note: Library Function - Single Match  __exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(int _Code)

{
  FUN_1000e4e0(_Code,1,0);
  return;
}



/* ==== FUN_1000e4c0 @ 1000e4c0 ==== 
 * signature: undefined __stdcall FUN_1000e4c0(void)
 * body: 1000e4c0-1000e4ce
 */

void FUN_1000e4c0(void)

{
  FUN_1000e4e0(0,0,1);
  return;
}



/* ==== FUN_1000e4d0 @ 1000e4d0 ==== 
 * signature: undefined __stdcall FUN_1000e4d0(void)
 * body: 1000e4d0-1000e4de
 */

void FUN_1000e4d0(void)

{
  FUN_1000e4e0(0,1,1);
  return;
}



/* ==== FUN_1000e4df @ 1000e4df ==== 
 * signature: undefined FUN_1000e4df(void)
 * body: 1000e4df-1000e4df
 */

void FUN_1000e4df(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000e4e0 @ 1000e4e0 ==== 
 * signature: undefined __cdecl FUN_1000e4e0(UINT param_1, int param_2, int param_3)
 * body: 1000e4e0-1000e58c
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000e58d-1000e590
 */

void __cdecl FUN_1000e4e0(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  FUN_1000e5a0();
  if (DAT_1001b38c == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_1001b388 = 1;
  DAT_1001b384 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_1001e47c != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_1001e46c + -4), DAT_1001e47c <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_1001e47c <= puVar1);
    }
    __initterm((undefined4 *)&DAT_1001a514,(undefined4 *)&DAT_1001a71c);
  }
  __initterm((undefined4 *)&DAT_1001a820,(undefined4 *)&DAT_1001a924);
  if (param_3 != 0) {
    FUN_1000e5b0();
    return;
  }
  DAT_1001b38c = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}



/* ==== FUN_1000e5a0 @ 1000e5a0 ==== 
 * signature: undefined __stdcall FUN_1000e5a0(void)
 * body: 1000e5a0-1000e5aa
 */

void FUN_1000e5a0(void)

{
  __lock(0xd);
  return;
}



/* ==== FUN_1000e5b0 @ 1000e5b0 ==== 
 * signature: undefined __stdcall FUN_1000e5b0(void)
 * body: 1000e5b0-1000e5ba
 */

void FUN_1000e5b0(void)

{
  FUN_1000de80(0xd);
  return;
}



/* ==== __initterm @ 1000e5c0 ==== 
 * signature: undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
 * body: 1000e5c0-1000e5df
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



/* ==== __mtinit @ 1000e5e0 ==== 
 * signature: int __cdecl __mtinit(void)
 * body: 1000e5e0-1000e63f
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
  DAT_1001b390 = TlsAlloc();
  if (DAT_1001b390 == 0xffffffff) {
    return 0;
  }
  _Ptd = FUN_100110a0(1,0x74);
  if (_Ptd != (_ptiddata)0x0) {
    BVar1 = TlsSetValue(DAT_1001b390,_Ptd);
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



/* ==== __mtterm @ 1000e640 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 1000e640-1000e660
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_1001b390 != 0xffffffff) {
    TlsFree(DAT_1001b390);
    DAT_1001b390 = 0xffffffff;
  }
  return;
}



/* ==== __initptd @ 1000e670 ==== 
 * signature: void __cdecl __initptd(_ptiddata _Ptd, pthreadlocinfo _Locale)
 * body: 1000e670-1000e682
 * note: Library Function - Single Match  __initptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __initptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __initptd(_ptiddata _Ptd,pthreadlocinfo _Locale)

{
  *(undefined **)(_Ptd->_con_ch_buf + 4) = &DAT_1001c138;
  _Ptd->_holdrand = 1;
  return;
}



/* ==== __getptd @ 1000e690 ==== 
 * signature: _ptiddata __cdecl __getptd(void)
 * body: 1000e690-1000e6fe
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
  _Ptd = TlsGetValue(DAT_1001b390);
  if (_Ptd == (_ptiddata)0x0) {
    _Ptd = FUN_100110a0(1,0x74);
    if (_Ptd != (_ptiddata)0x0) {
      BVar1 = TlsSetValue(DAT_1001b390,_Ptd);
      if (BVar1 != 0) {
        __initptd(_Ptd,unaff_EDI);
        DVar2 = GetCurrentThreadId();
        _Ptd->_tid = DVar2;
        _Ptd->_thandle = 0xffffffff;
        goto LAB_1000e6f3;
      }
    }
    __amsg_exit(0x10);
  }
LAB_1000e6f3:
  SetLastError(dwErrCode);
  return _Ptd;
}



/* ==== __freeptd @ 1000e700 ==== 
 * signature: void __cdecl __freeptd(_ptiddata _Ptd)
 * body: 1000e700-1000e7a0
 * note: Library Function - Single Match  __freeptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freeptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __freeptd(_ptiddata _Ptd)

{
  if (DAT_1001b390 != 0xffffffff) {
    if ((_Ptd != (_ptiddata)0x0) || (_Ptd = TlsGetValue(DAT_1001b390), _Ptd != (_ptiddata)0x0)) {
      if (_Ptd->_errmsg != (char *)0x0) {
        FUN_10010990(_Ptd->_errmsg);
      }
      if (_Ptd->_werrmsg != (wchar_t *)0x0) {
        FUN_10010990(_Ptd->_werrmsg);
      }
      if (_Ptd->_wnamebuf0 != (wchar_t *)0x0) {
        FUN_10010990(_Ptd->_wnamebuf0);
      }
      if (_Ptd->_wnamebuf1 != (wchar_t *)0x0) {
        FUN_10010990(_Ptd->_wnamebuf1);
      }
      if (_Ptd->_wasctimebuf != (wchar_t *)0x0) {
        FUN_10010990(_Ptd->_wasctimebuf);
      }
      if (_Ptd->_gmtimebuf != (LPVOID)0x0) {
        FUN_10010990(_Ptd->_gmtimebuf);
      }
      FUN_10010990(_Ptd);
    }
    TlsSetValue(DAT_1001b390,(LPVOID)0x0);
    return;
  }
  return;
}



/* ==== KERNEL32.DLL::GetCurrentThreadId @ 1000e7b0 ==== 
 * signature: DWORD __stdcall GetCurrentThreadId(void)
 * body: 1000e7b0-1000e7b5
 * thunk to: KERNEL32.DLL::GetCurrentThreadId
 */

DWORD GetCurrentThreadId(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000e7b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetCurrentThreadId();
  return DVar1;
}



/* ==== FUN_1000e7b6 @ 1000e7b6 ==== 
 * signature: undefined FUN_1000e7b6(void)
 * body: 1000e7b6-1000e7b6
 */

void FUN_1000e7b6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000e7b7 @ 1000e7b7 ==== 
 * signature: undefined FUN_1000e7b7(void)
 * body: 1000e7b7-1000e7b7
 */

void FUN_1000e7b7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000e7b8 @ 1000e7b8 ==== 
 * signature: undefined FUN_1000e7b8(void)
 * body: 1000e7b8-1000e7b8
 */

void FUN_1000e7b8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000e7b9 @ 1000e7b9 ==== 
 * signature: undefined FUN_1000e7b9(void)
 * body: 1000e7b9-1000e7b9
 */

void FUN_1000e7b9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000e7ba @ 1000e7ba ==== 
 * signature: undefined FUN_1000e7ba(void)
 * body: 1000e7ba-1000e7ba
 */

void FUN_1000e7ba(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000e7bb @ 1000e7bb ==== 
 * signature: undefined FUN_1000e7bb(void)
 * body: 1000e7bb-1000e7bb
 */

void FUN_1000e7bb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000e7bc @ 1000e7bc ==== 
 * signature: undefined FUN_1000e7bc(void)
 * body: 1000e7bc-1000e7bc
 */

void FUN_1000e7bc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000e7bd @ 1000e7bd ==== 
 * signature: undefined FUN_1000e7bd(void)
 * body: 1000e7bd-1000e7bd
 */

void FUN_1000e7bd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000e7be @ 1000e7be ==== 
 * signature: undefined FUN_1000e7be(void)
 * body: 1000e7be-1000e7be
 */

void FUN_1000e7be(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000e7bf @ 1000e7bf ==== 
 * signature: undefined FUN_1000e7bf(void)
 * body: 1000e7bf-1000e7bf
 */

void FUN_1000e7bf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== KERNEL32.DLL::GetCurrentThread @ 1000e7c0 ==== 
 * signature: HANDLE __stdcall GetCurrentThread(void)
 * body: 1000e7c0-1000e7c5
 * thunk to: KERNEL32.DLL::GetCurrentThread
 */

HANDLE GetCurrentThread(void)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000e7c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = GetCurrentThread();
  return pvVar1;
}



/* ==== FUN_1000e7c6 @ 1000e7c6 ==== 
 * signature: undefined FUN_1000e7c6(void)
 * body: 1000e7c6-1000e7c6
 */

void FUN_1000e7c6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000e7c7 @ 1000e7c7 ==== 
 * signature: undefined FUN_1000e7c7(void)
 * body: 1000e7c7-1000e7c7
 */

void FUN_1000e7c7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000e7c8 @ 1000e7c8 ==== 
 * signature: undefined FUN_1000e7c8(void)
 * body: 1000e7c8-1000e7c8
 */

void FUN_1000e7c8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000e7c9 @ 1000e7c9 ==== 
 * signature: undefined FUN_1000e7c9(void)
 * body: 1000e7c9-1000e7c9
 */

void FUN_1000e7c9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000e7ca @ 1000e7ca ==== 
 * signature: undefined FUN_1000e7ca(void)
 * body: 1000e7ca-1000e7ca
 */

void FUN_1000e7ca(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000e7cb @ 1000e7cb ==== 
 * signature: undefined FUN_1000e7cb(void)
 * body: 1000e7cb-1000e7cb
 */

void FUN_1000e7cb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000e7cc @ 1000e7cc ==== 
 * signature: undefined FUN_1000e7cc(void)
 * body: 1000e7cc-1000e7cc
 */

void FUN_1000e7cc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000e7cd @ 1000e7cd ==== 
 * signature: undefined FUN_1000e7cd(void)
 * body: 1000e7cd-1000e7cd
 */

void FUN_1000e7cd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000e7ce @ 1000e7ce ==== 
 * signature: undefined FUN_1000e7ce(void)
 * body: 1000e7ce-1000e7ce
 */

void FUN_1000e7ce(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000e7cf @ 1000e7cf ==== 
 * signature: undefined FUN_1000e7cf(void)
 * body: 1000e7cf-1000e7cf
 */

void FUN_1000e7cf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000e7d0 @ 1000e7d0 ==== 
 * signature: undefined __stdcall FUN_1000e7d0(void)
 * body: 1000e7d0-1000e7e4
 */

void FUN_1000e7d0(void)

{
  DAT_1001e460 = HeapCreate(0,0x1000,0);
  return;
}



/* ==== FUN_1000e7f0 @ 1000e7f0 ==== 
 * signature: undefined __stdcall FUN_1000e7f0(void)
 * body: 1000e7f0-1000e7fc
 */

void FUN_1000e7f0(void)

{
  HeapDestroy(DAT_1001e460);
  return;
}



/* ==== FUN_1000e800 @ 1000e800 ==== 
 * signature: undefined __stdcall FUN_1000e800(void)
 * body: 1000e800-1000e9d9
 */

void FUN_1000e800(void)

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
  
  puVar1 = (undefined4 *)FUN_10010a70(0x480);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_1001e45c = 0x20;
  DAT_1001e320 = puVar1;
  if (puVar1 < puVar1 + 0x120) {
    do {
      *(undefined1 *)(puVar1 + 1) = 0;
      puVar6 = puVar1 + 9;
      *puVar1 = 0xffffffff;
      *(undefined1 *)((int)puVar1 + 5) = 10;
      puVar1[2] = 0;
      puVar1 = puVar6;
    } while (puVar6 < DAT_1001e320 + 0x120);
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
    if ((int)DAT_1001e45c < (int)UVar4) {
      piVar7 = &DAT_1001e324;
      do {
        puVar1 = (undefined4 *)FUN_10010a70(0x480);
        UVar5 = DAT_1001e45c;
        if (puVar1 == (undefined4 *)0x0) break;
        *piVar7 = (int)puVar1;
        DAT_1001e45c = DAT_1001e45c + 0x20;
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
      } while ((int)DAT_1001e45c < (int)UVar4);
    }
    uVar8 = 0;
    if (0 < (int)UVar5) {
      do {
        if (((*(HANDLE *)pbVar3 != (HANDLE)0xffffffff) && ((*pUVar10 & 1) != 0)) &&
           (DVar2 = GetFileType(*(HANDLE *)pbVar3), DVar2 != 0)) {
          puVar1 = (undefined4 *)
                   ((uVar8 & 0x1f) * 0x24 +
                   *(int *)((int)&DAT_1001e320 + ((int)(uVar8 & 0xffffffe7) >> 3)));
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
    piVar7 = (int *)((int)DAT_1001e320 + iVar9);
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
  SetHandleCount(DAT_1001e45c);
  return;
}



/* ==== __ioterm @ 1000e9e0 ==== 
 * signature: void __cdecl __ioterm(void)
 * body: 1000e9e0-1000ea34
 * note: Library Function - Single Match  __ioterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ioterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __ioterm(void)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = &DAT_1001e320;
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
      FUN_10010990((LPVOID)*puVar2);
    }
    puVar2 = puVar2 + 1;
  } while (puVar2 < &DAT_1001e420);
  return;
}



/* ==== FUN_1000ea40 @ 1000ea40 ==== 
 * signature: undefined __stdcall FUN_1000ea40(void)
 * body: 1000ea40-1000eb1b
 */

void FUN_1000ea40(void)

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
  cVar1 = *DAT_1001ad64;
  pcVar7 = DAT_1001ad64;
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
  piVar2 = (int *)FUN_10010a70(iVar6 * 4 + 4);
  DAT_1001b36c = piVar2;
  if (piVar2 == (int *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = *DAT_1001ad64;
  pcVar7 = DAT_1001ad64;
  do {
    if (cVar1 == '\0') {
      FUN_10010990(DAT_1001ad64);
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
      iVar6 = FUN_10010a70(~uVar3);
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



/* ==== __setargv @ 1000eb20 ==== 
 * signature: int __cdecl __setargv(void)
 * body: 1000eb20-1000ebba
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
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_1001ce00,0x104);
  _DAT_1001b37c = &DAT_1001ce00;
  pbVar2 = &DAT_1001ce00;
  if (*DAT_1001e498 != 0) {
    pbVar2 = DAT_1001e498;
  }
  FUN_1000ebc0(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_10010a70(local_8 * 4 + local_4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_1000ebc0(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_1001b364 = puVar1;
  _DAT_1001b360 = local_8 + -1;
  return local_8 + -1;
}



/* ==== FUN_1000ebc0 @ 1000ebc0 ==== 
 * signature: undefined __cdecl FUN_1000ebc0(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 1000ebc0-1000ed8f
 */

void __cdecl FUN_1000ebc0(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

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
      if (((*(byte *)((int)&DAT_1001b3c0 + *pbVar4 + 1) & 4) != 0) &&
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
      if ((*(byte *)((int)&DAT_1001b3c0 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar4;
          param_3 = param_3 + 1;
        }
        pbVar4 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_1000ec30;
      param_1 = pbVar4;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_1000ec30:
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
          if ((*(byte *)((int)&DAT_1001b3c0 + bVar1 + 1) & 4) != 0) {
            pbVar4 = pbVar4 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_5 = *param_5 + 1;
          goto LAB_1000ed5f;
        }
        pbVar6 = param_3;
        if ((*(byte *)((int)&DAT_1001b3c0 + bVar1 + 1) & 4) != 0) {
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
LAB_1000ed5f:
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



/* ==== __setmbcp @ 1000ed90 ==== 
 * signature: int __cdecl __setmbcp(int _CodePage)
 * body: 1000ed90-1000efb2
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
  if (DAT_1001b4c4 == CodePage) {
    FUN_1000de80(0x19);
    return 0;
  }
  if (CodePage == 0) {
    setSBCS();
    FUN_1000de80(0x19);
    return 0;
  }
  local_18 = 0;
  pUVar3 = &DAT_1001b4e8;
  do {
    if (*pUVar3 == CodePage) {
      uVar5 = 0;
      puVar10 = &DAT_1001b3c0;
      for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      do {
        pbVar9 = &DAT_1001b4f8 + (local_18 * 6 + uVar5) * 8;
        bVar2 = *pbVar9;
        while ((bVar2 != 0 && (pbVar9[1] != 0))) {
          uVar7 = (uint)*pbVar9;
          if (uVar7 <= pbVar9[1]) {
            bVar2 = (&DAT_1001b4e0)[uVar5];
            do {
              pbVar1 = (byte *)((int)&DAT_1001b3c0 + uVar7 + 1);
              *pbVar1 = *pbVar1 | bVar2;
              uVar7 = uVar7 + 1;
            } while (uVar7 <= pbVar9[1]);
          }
          pbVar9 = pbVar9 + 2;
          bVar2 = *pbVar9;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < 4);
      DAT_1001b4c4 = CodePage;
      DAT_1001b4c8 = _CPtoLCID(CodePage);
      DAT_1001b4d4 = *(undefined4 *)(&DAT_1001b4f0 + local_18 * 0x30);
      DAT_1001b4d0 = *(undefined4 *)(&DAT_1001b4ec + local_18 * 0x30);
      DAT_1001b4d8 = *(undefined4 *)(local_18 * 0x30 + 0x1001b4f4);
      FUN_1000de80(0x19);
      return 0;
    }
    pUVar3 = pUVar3 + 0xc;
    local_18 = local_18 + 1;
  } while (pUVar3 < &DAT_1001b5d8);
  BVar4 = GetCPInfo(CodePage,&local_14);
  if (BVar4 == 1) {
    puVar10 = &DAT_1001b3c0;
    for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
    *(undefined1 *)puVar10 = 0;
    if (local_14.MaxCharSize < 2) {
      DAT_1001b4c8 = 0;
      DAT_1001b4c4 = 0;
    }
    else {
      pBVar8 = local_14.LeadByte;
      while ((local_14.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
        uVar5 = (uint)*pBVar8;
        if (uVar5 <= pBVar8[1]) {
          do {
            pbVar9 = (byte *)((int)&DAT_1001b3c0 + uVar5 + 1);
            *pbVar9 = *pbVar9 | 4;
            uVar5 = uVar5 + 1;
          } while (uVar5 <= pBVar8[1]);
        }
        pBVar8 = pBVar8 + 2;
        local_14.LeadByte[0] = *pBVar8;
      }
      uVar5 = 1;
      do {
        pbVar9 = (byte *)((int)&DAT_1001b3c0 + uVar5 + 1);
        *pbVar9 = *pbVar9 | 8;
        uVar5 = uVar5 + 1;
      } while (uVar5 < 0xff);
      DAT_1001b4c4 = CodePage;
      DAT_1001b4c8 = _CPtoLCID(CodePage);
    }
    DAT_1001b4d0 = 0;
    DAT_1001b4d4 = 0;
    DAT_1001b4d8 = 0;
    FUN_1000de80(0x19);
    return 0;
  }
  if (DAT_1001b4dc == 0) {
    FUN_1000de80(0x19);
    return -1;
  }
  setSBCS();
  FUN_1000de80(0x19);
  return 0;
}



/* ==== getSystemCP @ 1000efc0 ==== 
 * signature: int __cdecl getSystemCP(int param_1)
 * body: 1000efc0-1000f00c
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
    DAT_1001b4dc = 1;
                    /* WARNING: Could not recover jumptable at 0x1000efdd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_1001b4dc = 1;
                    /* WARNING: Could not recover jumptable at 0x1000eff2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_1001b340;
  }
  DAT_1001b4dc = (uint)bVar2;
  return param_1;
}



/* ==== _CPtoLCID @ 1000f010 ==== 
 * signature: undefined4 __cdecl _CPtoLCID(undefined4 param_1)
 * body: 1000f010-1000f047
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



/* ==== setSBCS @ 1000f070 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 1000f070-1000f09b
 * note: Library Function - Single Match  _setSBCS  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 1998 Release */

void __cdecl setSBCS(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_1001b3c0;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_1001b4d0 = 0;
  DAT_1001b4c4 = 0;
  DAT_1001b4c8 = 0;
  DAT_1001b4d4 = 0;
  DAT_1001b4d8 = 0;
  return;
}



/* ==== FUN_1000f0a0 @ 1000f0a0 ==== 
 * signature: undefined4 __stdcall FUN_1000f0a0(void)
 * body: 1000f0a0-1000f0a5
 */

undefined4 FUN_1000f0a0(void)

{
  return DAT_1001b4c4;
}



/* ==== FUN_1000f0a6 @ 1000f0a6 ==== 
 * signature: undefined FUN_1000f0a6(void)
 * body: 1000f0a6-1000f0a6
 */

void FUN_1000f0a6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000f0a7 @ 1000f0a7 ==== 
 * signature: undefined FUN_1000f0a7(void)
 * body: 1000f0a7-1000f0a7
 */

void FUN_1000f0a7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000f0a8 @ 1000f0a8 ==== 
 * signature: undefined FUN_1000f0a8(void)
 * body: 1000f0a8-1000f0a8
 */

void FUN_1000f0a8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000f0a9 @ 1000f0a9 ==== 
 * signature: undefined FUN_1000f0a9(void)
 * body: 1000f0a9-1000f0a9
 */

void FUN_1000f0a9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000f0aa @ 1000f0aa ==== 
 * signature: undefined FUN_1000f0aa(void)
 * body: 1000f0aa-1000f0aa
 */

void FUN_1000f0aa(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000f0ab @ 1000f0ab ==== 
 * signature: undefined FUN_1000f0ab(void)
 * body: 1000f0ab-1000f0ab
 */

void FUN_1000f0ab(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000f0ac @ 1000f0ac ==== 
 * signature: undefined FUN_1000f0ac(void)
 * body: 1000f0ac-1000f0ac
 */

void FUN_1000f0ac(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000f0ad @ 1000f0ad ==== 
 * signature: undefined FUN_1000f0ad(void)
 * body: 1000f0ad-1000f0ad
 */

void FUN_1000f0ad(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000f0ae @ 1000f0ae ==== 
 * signature: undefined FUN_1000f0ae(void)
 * body: 1000f0ae-1000f0ae
 */

void FUN_1000f0ae(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000f0af @ 1000f0af ==== 
 * signature: undefined FUN_1000f0af(void)
 * body: 1000f0af-1000f0af
 */

void FUN_1000f0af(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== ___initmbctable @ 1000f0b0 ==== 
 * signature: undefined __stdcall ___initmbctable(void)
 * body: 1000f0b0-1000f0ba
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



/* ==== ___crtGetEnvironmentStringsW @ 1000f0c0 ==== 
 * signature: LPVOID __cdecl ___crtGetEnvironmentStringsW(void)
 * body: 1000f0c0-1000f2bc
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
  if (DAT_1001b5d8 == 0) {
    in_EAX = GetEnvironmentStringsW();
    if (in_EAX == (LPWCH)0x0) {
      in_EAX = (LPWSTR)GetEnvironmentStrings();
      if (in_EAX == (LPWSTR)0x0) {
        return (LPVOID)0x0;
      }
      DAT_1001b5d8 = 2;
      pWVar3 = in_EAX;
    }
    else {
      DAT_1001b5d8 = 1;
      pWVar3 = in_EAX;
    }
  }
  if (DAT_1001b5d8 == 1) {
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
    puVar4 = (undefined4 *)FUN_10010a70(uVar9);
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
  if (DAT_1001b5d8 == 2) {
    if ((pWVar3 == (LPWSTR)0x0) && (pWVar3 = (LPWSTR)GetEnvironmentStrings(), pWVar3 == (LPWSTR)0x0)
       ) {
      return (LPVOID)0x0;
    }
    cVar1 = (char)*pWVar3;
    pWVar11 = pWVar3;
    while (cVar1 != '\0') {
      iVar5 = MultiByteToWideChar(DAT_1001b340,1,(LPCSTR)pWVar11,-1,(LPWSTR)0x0,0);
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
    in_EAX = (LPWSTR)FUN_10010a70((local_4 + 1) * 2);
    if (in_EAX == (LPWSTR)0x0) {
      FreeEnvironmentStringsA((LPCH)pWVar3);
      return (LPVOID)0x0;
    }
    cVar1 = (char)*pWVar3;
    pWVar11 = in_EAX;
    pWVar12 = pWVar3;
    while (cVar1 != '\0') {
      iVar5 = MultiByteToWideChar(DAT_1001b340,1,(LPCSTR)pWVar12,-1,pWVar11,
                                  (local_4 + 1) - ((int)pWVar11 - (int)in_EAX >> 1));
      if (iVar5 == 0) {
        FUN_10010990(in_EAX);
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
      iVar5 = FUN_10011280(pWVar11);
      pWVar11 = pWVar11 + iVar5 + 1;
      cVar1 = (char)*pWVar12;
    }
    *pWVar11 = L'\0';
    FreeEnvironmentStringsA((LPCH)pWVar3);
  }
  return in_EAX;
}



/* ==== FUN_1000f2c0 @ 1000f2c0 ==== 
 * signature: LPSTR __stdcall FUN_1000f2c0(void)
 * body: 1000f2c0-1000f454
 */

LPSTR FUN_1000f2c0(void)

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
  if (DAT_1001b5dc == 0) {
    pWVar3 = GetEnvironmentStringsW();
    if (pWVar3 == (LPWCH)0x0) {
      local_4 = (LPWCH)GetEnvironmentStrings();
      if (local_4 == (LPWCH)0x0) {
        return (LPSTR)0x0;
      }
      DAT_1001b5dc = 2;
    }
    else {
      DAT_1001b5dc = 1;
    }
  }
  if (DAT_1001b5dc != 1) {
    if (DAT_1001b5dc != 2) {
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
    pCVar4 = (LPSTR)FUN_10010a70((SIZE_T)pcVar7);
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
  if ((cbMultiByte != 0) && (pCVar4 = (LPSTR)FUN_10010a70(cbMultiByte), pCVar4 != (LPSTR)0x0)) {
    iVar10 = WideCharToMultiByte(0,0,pWVar3,iVar10,pCVar4,cbMultiByte,(LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar10 == 0) {
      FUN_10010990(pCVar4);
      pCVar4 = (LPSTR)0x0;
    }
    FreeEnvironmentStringsW(pWVar3);
    return pCVar4;
  }
  FreeEnvironmentStringsW(pWVar3);
  return (LPSTR)0x0;
}



/* ==== FUN_1000f460 @ 1000f460 ==== 
 * signature: undefined4 __cdecl FUN_1000f460(int param_1)
 * body: 1000f460-1000f489
 */

undefined4 __cdecl FUN_1000f460(int param_1)

{
  undefined4 uVar1;
  
  if (-1 < param_1) {
    if (param_1 < 3) {
      uVar1 = DAT_1001ad70;
      DAT_1001ad70 = param_1;
      return uVar1;
    }
    if (param_1 == 3) {
      return DAT_1001ad70;
    }
  }
  return 0xffffffff;
}



/* ==== FUN_1000f48a @ 1000f48a ==== 
 * signature: undefined FUN_1000f48a(void)
 * body: 1000f48a-1000f48a
 */

void FUN_1000f48a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000f48b @ 1000f48b ==== 
 * signature: undefined FUN_1000f48b(void)
 * body: 1000f48b-1000f48b
 */

void FUN_1000f48b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000f48c @ 1000f48c ==== 
 * signature: undefined FUN_1000f48c(void)
 * body: 1000f48c-1000f48c
 */

void FUN_1000f48c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000f48d @ 1000f48d ==== 
 * signature: undefined FUN_1000f48d(void)
 * body: 1000f48d-1000f48d
 */

void FUN_1000f48d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000f48e @ 1000f48e ==== 
 * signature: undefined FUN_1000f48e(void)
 * body: 1000f48e-1000f48e
 */

void FUN_1000f48e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000f48f @ 1000f48f ==== 
 * signature: undefined FUN_1000f48f(void)
 * body: 1000f48f-1000f48f
 */

void FUN_1000f48f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000f490 @ 1000f490 ==== 
 * signature: undefined __cdecl FUN_1000f490(undefined4 param_1)
 * body: 1000f490-1000f499
 */

void __cdecl FUN_1000f490(undefined4 param_1)

{
  DAT_1001ad74 = param_1;
  return;
}



/* ==== __FF_MSGBANNER @ 1000f4a0 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 1000f4a0-1000f4dc
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_1001ad70 == 1) || ((DAT_1001ad70 == 0 && (DAT_1001ad74 == 1)))) {
    FUN_1000f4e0(0xfc);
    if (DAT_1001b668 != (code *)0x0) {
      (*DAT_1001b668)();
    }
    FUN_1000f4e0(0xff);
  }
  return;
}



/* ==== FUN_1000f4e0 @ 1000f4e0 ==== 
 * signature: undefined __cdecl FUN_1000f4e0(int param_1)
 * body: 1000f4e0-1000f6cc
 */

void __cdecl FUN_1000f4e0(int param_1)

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
  piVar2 = &DAT_1001b5e0;
  do {
    if (*piVar2 == param_1) break;
    piVar2 = piVar2 + 2;
    iVar4 = iVar4 + 1;
  } while (piVar2 < &DAT_1001b668);
  if ((&DAT_1001b5e0)[iVar4 * 2] == param_1) {
    if ((DAT_1001ad70 == 1) || ((DAT_1001ad70 == 0 && (DAT_1001ad74 == 1)))) {
      hFile = *(HANDLE *)(DAT_1001e320 + 0x48);
      if (hFile == (HANDLE)0xffffffff) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar8 = *(char **)(iVar4 * 8 + 0x1001b5e4);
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
      pcVar8 = *(char **)(iVar4 * 8 + 0x1001b5e4);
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



/* ==== FUN_1000f6d0 @ 1000f6d0 ==== 
 * signature: undefined4 __cdecl FUN_1000f6d0(int param_1)
 * body: 1000f6d0-1000f6ff
 */

undefined4 __cdecl FUN_1000f6d0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &DAT_1001b5e0;
  do {
    if (*piVar2 == param_1) break;
    piVar2 = piVar2 + 2;
    iVar1 = iVar1 + 1;
  } while (piVar2 < &DAT_1001b668);
  if ((&DAT_1001b5e0)[iVar1 * 2] == param_1) {
    return *(undefined4 *)(iVar1 * 8 + 0x1001b5e4);
  }
  return 0;
}



/* ==== ___crtGetStringTypeW @ 1000f700 ==== 
 * signature: BOOL __cdecl ___crtGetStringTypeW(DWORD param_1, LPCWSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6)
 * body: 1000f700-1000f8b3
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
  if (DAT_1001b66c == 0) {
    local_4 = GetStringTypeW(1,L"",1,(LPWORD)&local_4);
    if (local_4 == 0) {
      local_4 = GetStringTypeA(0,1,"",1,(LPWORD)&local_4);
      if (local_4 == 0) {
        return 0;
      }
      DAT_1001b66c = 2;
    }
    else {
      DAT_1001b66c = 1;
    }
  }
  if (DAT_1001b66c != 1) {
    if (DAT_1001b66c == 2) {
      lpCharType = (LPWORD)0x0;
      local_4 = 0;
      if (param_5 == 0) {
        param_5 = DAT_1001b340;
      }
      cbMultiByte = WideCharToMultiByte(param_5,0x220,param_2,param_3,(LPSTR)0x0,0,(LPCSTR)0x0,
                                        (LPBOOL)0x0);
      if (cbMultiByte == 0) {
        return 0;
      }
      lpMultiByteStr = FUN_100110a0(1,cbMultiByte);
      if (lpMultiByteStr == (LPCSTR)0x0) {
        return 0;
      }
      iVar3 = WideCharToMultiByte(param_5,0x220,param_2,param_3,lpMultiByteStr,cbMultiByte,
                                  (LPCSTR)0x0,(LPBOOL)0x0);
      if ((iVar3 != 0) &&
         (lpCharType = (LPWORD)FUN_10010a70(cbMultiByte * 2 + 2), lpCharType != (LPWORD)0x0)) {
        if (param_6 == 0) {
          param_6 = DAT_1001b330;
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
      FUN_10010990(lpMultiByteStr);
      FUN_10010990(lpCharType);
    }
    return local_4;
  }
  BVar2 = GetStringTypeW(param_1,param_2,param_3,param_4);
  return BVar2;
}



/* ==== ___crtGetStringTypeA @ 1000f8c0 ==== 
 * signature: BOOL __cdecl ___crtGetStringTypeA(_locale_t _Plocinfo, DWORD _DWInfoType, LPCSTR _LpSrcStr, int _CchSrc, LPWORD _LpCharType, int _Code_page, BOOL _BError)
 * body: 1000f8c0-1000f9e2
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
  
  iVar3 = DAT_1001b670;
  if (DAT_1001b670 == 0) {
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
  DAT_1001b670 = iVar3;
  if (iVar3 != 2) {
    if (iVar3 == 1) {
      BVar1 = 0;
      lpWideCharStr = (LPCWSTR)0x0;
      if (_LpCharType == (LPWORD)0x0) {
        _LpCharType = DAT_1001b340;
      }
      iVar2 = MultiByteToWideChar((UINT)_LpCharType,9,(LPCSTR)_DWInfoType,(int)_LpSrcStr,(LPWSTR)0x0
                                  ,0);
      iVar3 = BVar1;
      if (((iVar2 != 0) && (lpWideCharStr = FUN_100110a0(2,iVar2), lpWideCharStr != (LPCWSTR)0x0))
         && (iVar2 = MultiByteToWideChar((UINT)_LpCharType,1,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                                         lpWideCharStr,iVar2), iVar2 != 0)) {
        iVar3 = GetStringTypeW((DWORD)_Plocinfo,lpWideCharStr,iVar2,(LPWORD)_CchSrc);
      }
      FUN_10010990(lpWideCharStr);
    }
    return iVar3;
  }
  if (_Code_page == 0) {
    _Code_page = DAT_1001b330;
  }
  BVar1 = GetStringTypeA(_Code_page,(DWORD)_Plocinfo,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                         (LPWORD)_CchSrc);
  return BVar1;
}



/* ==== FUN_1000f9f0 @ 1000f9f0 ==== 
 * signature: undefined4 __stdcall FUN_1000f9f0(void)
 * body: 1000f9f0-1000fa9b
 */

undefined4 FUN_1000f9f0(void)

{
  undefined4 *puVar1;
  uint uVar2;
  
  if (DAT_1001b33c == 0) {
    PTR_PTR_1001c27c = (undefined *)&PTR_DAT_1001c1d0;
    FUN_1000fe20(DAT_1001b674);
    FUN_10010990(DAT_1001b674);
    DAT_1001b674 = (undefined4 *)0x0;
    return 0;
  }
  puVar1 = FUN_100110a0(1,0xac);
  if (puVar1 == (undefined4 *)0x0) {
    return 1;
  }
  uVar2 = __get_lc_time((LCTYPE)puVar1);
  if (uVar2 != 0) {
    FUN_1000fe20(puVar1);
    FUN_10010990(puVar1);
    return 1;
  }
  PTR_PTR_1001c27c = (undefined *)puVar1;
  FUN_1000fe20(DAT_1001b674);
  FUN_10010990(DAT_1001b674);
  DAT_1001b674 = puVar1;
  return 0;
}



/* ==== __get_lc_time @ 1000faa0 ==== 
 * signature: uint __cdecl __get_lc_time(LCTYPE param_1)
 * body: 1000faa0-1000fe13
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
  
  uVar43 = (uint)DAT_1001b6b0;
  uVar40 = (uint)DAT_1001b6ae;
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
  uVar35 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)&DAT_00000040,param_1 + 0x88,unaff_EBP);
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



/* ==== FUN_1000fe20 @ 1000fe20 ==== 
 * signature: undefined __cdecl FUN_1000fe20(undefined4 * param_1)
 * body: 1000fe20-10010052
 */

void __cdecl FUN_1000fe20(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_10010990((LPVOID)param_1[1]);
    FUN_10010990((LPVOID)param_1[2]);
    FUN_10010990((LPVOID)param_1[3]);
    FUN_10010990((LPVOID)param_1[4]);
    FUN_10010990((LPVOID)param_1[5]);
    FUN_10010990((LPVOID)param_1[6]);
    FUN_10010990((LPVOID)*param_1);
    FUN_10010990((LPVOID)param_1[8]);
    FUN_10010990((LPVOID)param_1[9]);
    FUN_10010990((LPVOID)param_1[10]);
    FUN_10010990((LPVOID)param_1[0xb]);
    FUN_10010990((LPVOID)param_1[0xc]);
    FUN_10010990((LPVOID)param_1[0xd]);
    FUN_10010990((LPVOID)param_1[7]);
    FUN_10010990((LPVOID)param_1[0xe]);
    FUN_10010990((LPVOID)param_1[0xf]);
    FUN_10010990((LPVOID)param_1[0x10]);
    FUN_10010990((LPVOID)param_1[0x11]);
    FUN_10010990((LPVOID)param_1[0x12]);
    FUN_10010990((LPVOID)param_1[0x13]);
    FUN_10010990((LPVOID)param_1[0x14]);
    FUN_10010990((LPVOID)param_1[0x15]);
    FUN_10010990((LPVOID)param_1[0x16]);
    FUN_10010990((LPVOID)param_1[0x17]);
    FUN_10010990((LPVOID)param_1[0x18]);
    FUN_10010990((LPVOID)param_1[0x19]);
    FUN_10010990((LPVOID)param_1[0x1a]);
    FUN_10010990((LPVOID)param_1[0x1b]);
    FUN_10010990((LPVOID)param_1[0x1c]);
    FUN_10010990((LPVOID)param_1[0x1d]);
    FUN_10010990((LPVOID)param_1[0x1e]);
    FUN_10010990((LPVOID)param_1[0x1f]);
    FUN_10010990((LPVOID)param_1[0x20]);
    FUN_10010990((LPVOID)param_1[0x21]);
    FUN_10010990((LPVOID)param_1[0x22]);
    FUN_10010990((LPVOID)param_1[0x23]);
    FUN_10010990((LPVOID)param_1[0x24]);
    FUN_10010990((LPVOID)param_1[0x25]);
    FUN_10010990((LPVOID)param_1[0x26]);
    FUN_10010990((LPVOID)param_1[0x27]);
    FUN_10010990((LPVOID)param_1[0x28]);
    FUN_10010990((LPVOID)param_1[0x29]);
    FUN_10010990((LPVOID)param_1[0x2a]);
  }
  return;
}



/* ==== storeTimeFmt @ 10010060 ==== 
 * signature: uint __cdecl storeTimeFmt(int param_1, int param_2)
 * body: 10010060-10010152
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
  puVar5 = (undefined1 *)FUN_10010a70(0xd);
  *(undefined1 **)(param_2 + 0xa8) = puVar5;
  if (local_4 == 0) {
    *puVar5 = 0x68;
    pcVar7 = puVar5 + 1;
    if (local_8 == 0) goto LAB_100100fb;
    *pcVar7 = 'h';
  }
  else {
    *puVar5 = 0x48;
    pcVar7 = puVar5 + 1;
    if (local_8 == 0) goto LAB_100100fb;
    *pcVar7 = 'H';
  }
  pcVar7 = puVar5 + 2;
LAB_100100fb:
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
  FUN_10010990(local_c);
  return 0;
}



/* ==== ___init_numeric @ 10010160 ==== 
 * signature: int __cdecl ___init_numeric(threadlocinfo * _LocInfo)
 * body: 10010160-10010375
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
  
  _Lc_type = (uint)DAT_1001b6aa;
  if (DAT_1001b338 != 0) {
    iVar1 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xe,0x1001b678,unaff_EDI);
    iVar2 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xf,0x1001b67c,unaff_EDI);
    iVar3 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0x10,0x1001b680,unaff_EDI);
    fix_grouping(DAT_1001b680);
    if ((iVar1 != 0 || iVar2 != 0) || iVar3 != 0) {
      FUN_10010990(DAT_1001b678);
      FUN_10010990(DAT_1001b67c);
      FUN_10010990(DAT_1001b680);
      DAT_1001b678 = (LPVOID)0x0;
      DAT_1001b67c = (LPVOID)0x0;
      DAT_1001b680 = (char *)0x0;
      return -1;
    }
    if (*(undefined **)PTR_PTR_1001c2c0 != &DAT_1001c288) {
      FUN_10010990(*(undefined **)PTR_PTR_1001c2c0);
      FUN_10010990(*(LPVOID *)(PTR_PTR_1001c2c0 + 4));
      FUN_10010990(*(LPVOID *)(PTR_PTR_1001c2c0 + 8));
    }
    *(LPVOID *)PTR_PTR_1001c2c0 = DAT_1001b678;
    *(LPVOID *)(PTR_PTR_1001c2c0 + 4) = DAT_1001b67c;
    *(char **)(PTR_PTR_1001c2c0 + 8) = DAT_1001b680;
    _DAT_1001b0f4 = 1;
    DAT_1001b0f0 = **(undefined1 **)PTR_PTR_1001c2c0;
    return 0;
  }
  FUN_10010990(DAT_1001b678);
  FUN_10010990(DAT_1001b67c);
  FUN_10010990(DAT_1001b680);
  DAT_1001b678 = (LPVOID)0x0;
  DAT_1001b67c = (LPVOID)0x0;
  DAT_1001b680 = (char *)0x0;
  uVar4 = FUN_10010a70(2);
  *(undefined4 *)PTR_PTR_1001c2c0 = uVar4;
  if (*(undefined2 **)PTR_PTR_1001c2c0 == (undefined2 *)0x0) {
    return -1;
  }
  **(undefined2 **)PTR_PTR_1001c2c0 = 0x2e;
  uVar4 = FUN_10010a70(2);
  *(undefined4 *)(PTR_PTR_1001c2c0 + 4) = uVar4;
  if (*(undefined1 **)(PTR_PTR_1001c2c0 + 4) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_1001c2c0 + 4) = 0;
  uVar4 = FUN_10010a70(2);
  *(undefined4 *)(PTR_PTR_1001c2c0 + 8) = uVar4;
  if (*(undefined1 **)(PTR_PTR_1001c2c0 + 8) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_1001c2c0 + 8) = 0;
  _DAT_1001b0f4 = 1;
  DAT_1001b0f0 = **(undefined1 **)PTR_PTR_1001c2c0;
  return 0;
}



/* ==== fix_grouping @ 10010380 ==== 
 * signature: undefined __cdecl fix_grouping(char * param_1)
 * body: 10010380-100103c6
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



/* ==== FUN_10010494 @ 10010494 ==== 
 * signature: undefined4 __fastcall FUN_10010494(undefined * param_1)
 * body: 10010494-100104be
 */

undefined4 __fastcall FUN_10010494(undefined *param_1)

{
  int unaff_retaddr;
  
  PTR_DAT_1001c298 = param_1;
  FUN_10010660(unaff_retaddr);
  FUN_10010990(DAT_1001b684);
  DAT_1001b684 = (LPVOID)0x0;
  return 0;
}



/* ==== FUN_100104bf @ 100104bf ==== 
 * signature: undefined FUN_100104bf(void)
 * body: 100104bf-100104bf
 */

void FUN_100104bf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100104c0 @ 100104c0 ==== 
 * signature: undefined FUN_100104c0(void)
 * body: 100104c0-1001060e
 */

uint FUN_100104c0(int param_1)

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
  
  uVar15 = (uint)DAT_1001b6a4;
  if (param_1 == 0) {
    return 0xffffffff;
  }
  uVar1 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000015,param_1 + 0xc,unaff_EBP);
  uVar2 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000014,param_1 + 0x10,unaff_EBP);
  uVar3 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000016,param_1 + 0x14,unaff_EBP);
  uVar4 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000017,param_1 + 0x18,unaff_EBP);
  uVar5 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000018,param_1 + 0x1cU,unaff_EBP);
  FUN_10010610(*(char **)(param_1 + 0x1cU));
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



/* ==== FUN_1001060f @ 1001060f ==== 
 * signature: undefined FUN_1001060f(void)
 * body: 1001060f-1001060f
 */

void FUN_1001060f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10010610 @ 10010610 ==== 
 * signature: undefined __stdcall FUN_10010610(char * param_1)
 * body: 10010610-10010610
 */

void FUN_10010610(char *param_1)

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



/* ==== FUN_10010614 @ 10010614 ==== 
 * signature: undefined FUN_10010614(void)
 * body: 10010614-10010652
 */

void __fastcall FUN_10010614(undefined4 param_1,char *param_2)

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



/* ==== FUN_10010653 @ 10010653 ==== 
 * signature: undefined FUN_10010653(void)
 * body: 10010653-10010653
 */

void FUN_10010653(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10010654 @ 10010654 ==== 
 * signature: undefined FUN_10010654(void)
 * body: 10010654-10010654
 */

void FUN_10010654(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10010655 @ 10010655 ==== 
 * signature: undefined FUN_10010655(void)
 * body: 10010655-10010655
 */

void FUN_10010655(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10010656 @ 10010656 ==== 
 * signature: undefined FUN_10010656(void)
 * body: 10010656-10010656
 */

void FUN_10010656(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10010657 @ 10010657 ==== 
 * signature: undefined FUN_10010657(void)
 * body: 10010657-10010657
 */

void FUN_10010657(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10010658 @ 10010658 ==== 
 * signature: undefined FUN_10010658(void)
 * body: 10010658-10010658
 */

void FUN_10010658(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10010659 @ 10010659 ==== 
 * signature: undefined FUN_10010659(void)
 * body: 10010659-10010659
 */

void FUN_10010659(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001065a @ 1001065a ==== 
 * signature: undefined FUN_1001065a(void)
 * body: 1001065a-1001065a
 */

void FUN_1001065a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001065b @ 1001065b ==== 
 * signature: undefined FUN_1001065b(void)
 * body: 1001065b-1001065b
 */

void FUN_1001065b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001065c @ 1001065c ==== 
 * signature: undefined FUN_1001065c(void)
 * body: 1001065c-1001065c
 */

void FUN_1001065c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001065d @ 1001065d ==== 
 * signature: undefined FUN_1001065d(void)
 * body: 1001065d-1001065d
 */

void FUN_1001065d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001065e @ 1001065e ==== 
 * signature: undefined FUN_1001065e(void)
 * body: 1001065e-1001065e
 */

void FUN_1001065e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001065f @ 1001065f ==== 
 * signature: undefined FUN_1001065f(void)
 * body: 1001065f-1001065f
 */

void FUN_1001065f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10010660 @ 10010660 ==== 
 * signature: undefined __stdcall FUN_10010660(int param_1)
 * body: 10010660-10010660
 */

void FUN_10010660(int param_1)

{
  if ((param_1 != 0) && (*(undefined **)(param_1 + 0xc) != &DAT_1001c28c)) {
    FUN_10010990(*(undefined **)(param_1 + 0xc));
    FUN_10010990(*(LPVOID *)(param_1 + 0x10));
    FUN_10010990(*(LPVOID *)(param_1 + 0x14));
    FUN_10010990(*(LPVOID *)(param_1 + 0x18));
    FUN_10010990(*(LPVOID *)(param_1 + 0x1c));
    FUN_10010990(*(LPVOID *)(param_1 + 0x20));
    FUN_10010990(*(LPVOID *)(param_1 + 0x24));
  }
  return;
}



/* ==== FUN_10010661 @ 10010661 ==== 
 * signature: undefined FUN_10010661(void)
 * body: 10010661-100106c5
 */

void FUN_10010661(undefined4 param_1,int param_2)

{
  if ((param_2 != 0) && (*(undefined **)(param_2 + 0xc) != &DAT_1001c28c)) {
    FUN_10010990(*(undefined **)(param_2 + 0xc));
    FUN_10010990(*(LPVOID *)(param_2 + 0x10));
    FUN_10010990(*(LPVOID *)(param_2 + 0x14));
    FUN_10010990(*(LPVOID *)(param_2 + 0x18));
    FUN_10010990(*(LPVOID *)(param_2 + 0x1c));
    FUN_10010990(*(LPVOID *)(param_2 + 0x20));
    FUN_10010990(*(LPVOID *)(param_2 + 0x24));
  }
  return;
}



/* ==== FUN_100106c6 @ 100106c6 ==== 
 * signature: undefined FUN_100106c6(void)
 * body: 100106c6-100106c6
 */

void FUN_100106c6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100106c7 @ 100106c7 ==== 
 * signature: undefined FUN_100106c7(void)
 * body: 100106c7-100106c7
 */

void FUN_100106c7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100106c8 @ 100106c8 ==== 
 * signature: undefined FUN_100106c8(void)
 * body: 100106c8-100106c8
 */

void FUN_100106c8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100106c9 @ 100106c9 ==== 
 * signature: undefined FUN_100106c9(void)
 * body: 100106c9-100106c9
 */

void FUN_100106c9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100106ca @ 100106ca ==== 
 * signature: undefined FUN_100106ca(void)
 * body: 100106ca-100106ca
 */

void FUN_100106ca(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100106cb @ 100106cb ==== 
 * signature: undefined FUN_100106cb(void)
 * body: 100106cb-100106cb
 */

void FUN_100106cb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100106cc @ 100106cc ==== 
 * signature: undefined FUN_100106cc(void)
 * body: 100106cc-100106cc
 */

void FUN_100106cc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100106cd @ 100106cd ==== 
 * signature: undefined FUN_100106cd(void)
 * body: 100106cd-100106cd
 */

void FUN_100106cd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100106ce @ 100106ce ==== 
 * signature: undefined FUN_100106ce(void)
 * body: 100106ce-100106ce
 */

void FUN_100106ce(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100106cf @ 100106cf ==== 
 * signature: undefined FUN_100106cf(void)
 * body: 100106cf-100106cf
 */

void FUN_100106cf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== ___init_ctype @ 100106d0 ==== 
 * signature: int __cdecl ___init_ctype(threadlocinfo * _LocInfo)
 * body: 100106d0-1001097b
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
  if (DAT_1001b330 == 0) {
    PTR_DAT_1001aee0 = &DAT_1001aeea;
    PTR_DAT_1001aee4 = &DAT_1001aeea;
    FUN_10010990(DAT_1001b688);
    FUN_10010990(DAT_1001b68c);
    DAT_1001b688 = (undefined2 *)0x0;
    DAT_1001b68c = (undefined2 *)0x0;
    return 0;
  }
  if ((DAT_1001b340 != 0) ||
     (iVar2 = ___getlocaleinfo((_locale_t)0x0,(uint)DAT_1001b69c,(LPCWSTR)0xb,0x1001b340,unaff_EBP),
     puVar4 = (undefined2 *)local_14.MaxCharSize, puVar3 = (undefined2 *)local_14.MaxCharSize,
     iVar2 == 0)) {
    puVar3 = (undefined2 *)FUN_10010a70(0x202);
    puVar4 = (undefined2 *)FUN_10010a70(0x202);
    _DWInfoType = (undefined1 *)FUN_10010a70(0x101);
    local_18 = (LPCWSTR)FUN_10010a70(0x202);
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
      BVar5 = GetCPInfo(DAT_1001b340,&local_14);
      if ((BVar5 != 0) && (local_14.MaxCharSize < (undefined2 *)0x3)) {
        DAT_1001b0ec = local_14.MaxCharSize & 0xffff;
        if (1 < DAT_1001b0ec) {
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
            if (1 < (int)DAT_1001b0ec) {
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
            PTR_DAT_1001aee0 = (undefined *)(puVar3 + 1);
            PTR_DAT_1001aee4 = (undefined *)(puVar4 + 1);
            if (DAT_1001b688 != (LPVOID)0x0) {
              FUN_10010990(DAT_1001b688);
            }
            DAT_1001b688 = puVar3;
            if (DAT_1001b68c != (LPVOID)0x0) {
              FUN_10010990(DAT_1001b68c);
            }
            DAT_1001b68c = puVar4;
            FUN_10010990(_DWInfoType);
            FUN_10010990(local_18);
            return 0;
          }
        }
      }
    }
  }
  FUN_10010990(puVar3);
  FUN_10010990(puVar4);
  FUN_10010990(_DWInfoType);
  FUN_10010990(local_18);
  return 1;
}



/* ==== FUN_10010980 @ 10010980 ==== 
 * signature: undefined4 __stdcall FUN_10010980(void)
 * body: 10010980-10010982
 */

undefined4 FUN_10010980(void)

{
  return 0;
}



/* ==== FUN_10010990 @ 10010990 ==== 
 * signature: undefined __cdecl FUN_10010990(LPVOID param_1)
 * body: 10010990-100109a7
 */

void __cdecl FUN_10010990(LPVOID param_1)

{
  if (param_1 != (LPVOID)0x0) {
    HeapFree(DAT_1001e460,0,param_1);
  }
  return;
}



/* ==== _strcspn @ 100109b0 ==== 
 * signature: size_t __cdecl _strcspn(char * _Str, char * _Control)
 * body: 100109b0-100109ed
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



/* ==== _strncmp @ 100109f0 ==== 
 * signature: int __cdecl _strncmp(char * _Str1, char * _Str2, size_t _MaxCount)
 * body: 100109f0-10010a27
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



/* ==== _strpbrk @ 10010a30 ==== 
 * signature: char * __cdecl _strpbrk(char * _Str, char * _Control)
 * body: 10010a30-10010a69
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



/* ==== FUN_10010a70 @ 10010a70 ==== 
 * signature: undefined __cdecl FUN_10010a70(SIZE_T param_1)
 * body: 10010a70-10010a83
 */

void __cdecl FUN_10010a70(SIZE_T param_1)

{
  FUN_10010a90(param_1,DAT_1001c2c4);
  return;
}



/* ==== FUN_10010a90 @ 10010a90 ==== 
 * signature: int __cdecl FUN_10010a90(SIZE_T param_1, int param_2)
 * body: 10010a90-10010acf
 */

int __cdecl FUN_10010a90(SIZE_T param_1,int param_2)

{
  int iVar1;
  
  if (0xffffffe0 < param_1) {
    return 0;
  }
  if (param_1 == 0) {
    param_1 = 1;
  }
  while( true ) {
    iVar1 = FUN_10010ad0(param_1);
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



/* ==== FUN_10010ad0 @ 10010ad0 ==== 
 * signature: undefined __cdecl FUN_10010ad0(SIZE_T param_1)
 * body: 10010ad0-10010ae4
 */

void __cdecl FUN_10010ad0(SIZE_T param_1)

{
  HeapAlloc(DAT_1001e460,0,param_1);
  return;
}



/* ==== FUN_10010af0 @ 10010af0 ==== 
 * signature: undefined4 __cdecl FUN_10010af0(char * param_1, undefined4 * param_2, LCTYPE param_3)
 * body: 10010af0-10010dee
 */

undefined4 __cdecl FUN_10010af0(char *param_1,undefined4 *param_2,LCTYPE param_3)

{
  ushort extraout_AX;
  uint uVar2;
  undefined3 extraout_var;
  BOOL BVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  bool bVar8;
  ushort local_8c;
  ushort uStack_8a;
  ushort local_88;
  int local_84;
  LCID local_80 [32];
  LCID LVar1;
  
  local_84 = 0;
  if ((param_2 == (undefined4 *)0x0) && (param_3 == 0)) {
    return 0;
  }
  local_8c = 0;
  uStack_8a = 0;
  local_88 = 0;
  if (((param_1 != (char *)0x0) && (*param_1 != '\0')) &&
     (local_8c = trans_lang_lang(param_1), local_8c == 0)) {
    return 0;
  }
  if (((param_1 != (char *)0xffffffc0) && (param_1[0x40] != '\0')) &&
     (uStack_8a = trans_ctry_ctry(param_1 + 0x40), uStack_8a == 0)) {
    return 0;
  }
  if (param_1 != (char *)0xffffff80) {
    pcVar5 = param_1 + 0x80;
    bVar8 = *pcVar5 == '\0';
    if (!bVar8) {
      iVar4 = 4;
      pcVar6 = pcVar5;
      pcVar7 = "ACP";
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        bVar8 = *pcVar6 == *pcVar7;
        pcVar6 = pcVar6 + 1;
        pcVar7 = pcVar7 + 1;
      } while (bVar8);
      if (!bVar8) {
        iVar4 = 4;
        pcVar6 = pcVar5;
        pcVar7 = "OCP";
        do {
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          bVar8 = *pcVar6 == *pcVar7;
          pcVar6 = pcVar6 + 1;
          pcVar7 = pcVar7 + 1;
        } while (bVar8);
        if (bVar8) {
          local_84 = 1;
        }
        else {
          local_88 = FUN_10012630(pcVar5);
          if (local_88 == 0) {
            return 0;
          }
        }
      }
    }
  }
  if (local_8c == 0) {
    if (uStack_8a == 0) {
      LVar1 = GetUserDefaultLCID();
      extraout_AX = (ushort)LVar1;
      local_8c = extraout_AX;
      uStack_8a = extraout_AX;
      if (local_88 == 0) {
        local_80[0] = GetUserDefaultLCID();
      }
    }
    else {
      uVar2 = FUN_10010eb0(uStack_8a);
      local_8c = (ushort)uVar2;
      uStack_8a = local_8c;
      if (local_88 == 0) {
        local_80[0] = uVar2 & 0xffff;
      }
    }
  }
  else if (uStack_8a == 0) {
    uStack_8a = local_8c;
    if (local_88 == 0) {
      local_80[0] = (LCID)local_8c;
    }
  }
  else {
    bVar8 = FUN_10010f20(&uStack_8a,&local_8c);
    if (CONCAT31(extraout_var,bVar8) == 0) {
      return 0;
    }
    if (local_88 == 0) {
      local_80[0] = (LCID)uStack_8a;
    }
  }
  if (local_88 == 0) {
    iVar4 = ___crtGetLocaleInfoW
                      (local_80[0],(-(uint)(local_84 == 0) & 0xff9) + 0xb,(LPWSTR)local_80,0x40,0);
    if (iVar4 == 0) {
      return 0;
    }
    local_88 = FUN_10012330((wint_t *)local_80,(undefined4 *)0x0,10);
  }
  BVar3 = IsValidCodePage((uint)local_88);
  if (BVar3 == 0) {
    return 0;
  }
  BVar3 = IsValidLocale((uint)local_8c,1);
  if (BVar3 == 0) {
    return 0;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = CONCAT22(uStack_8a,local_8c);
    *(ushort *)(param_2 + 1) = local_88;
  }
  if (param_3 != 0) {
    iVar4 = ___crtGetLocaleInfoA
                      ((_locale_t)(uint)local_8c,(LPCWSTR)&DAT_00001001,param_3,&DAT_00000040,0);
    if (iVar4 == 0) {
      return 0;
    }
    iVar4 = ___crtGetLocaleInfoA
                      ((_locale_t)(uint)uStack_8a,(LPCWSTR)&DAT_00001002,param_3 + 0x40,
                       &DAT_00000040,0);
    if (iVar4 == 0) {
      return 0;
    }
    FUN_10011fd0((uint)local_88,(char *)(param_3 + 0x80),10);
  }
  return 1;
}



/* ==== FUN_10010def @ 10010def ==== 
 * signature: undefined FUN_10010def(void)
 * body: 10010def-10010def
 */

void FUN_10010def(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== trans_lang_lang @ 10010df0 ==== 
 * signature: undefined2 __cdecl trans_lang_lang(char * param_1)
 * body: 10010df0-10010e44
 * note: Library Function - Single Match  _trans_lang_lang  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _trans_lang_lang
   
   Library: Visual Studio 1998 Release */

undefined2 __cdecl trans_lang_lang(char *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 99;
  iVar4 = 0;
  do {
    iVar1 = (iVar4 + iVar3) / 2;
    iVar2 = __strcmpi(param_1,*(char **)(iVar1 * 8 + 0x1001b6b8));
    if (iVar2 == 0) {
      return *(undefined2 *)(iVar1 * 8 + 0x1001b6bc);
    }
    if (iVar2 < 0) {
      iVar3 = iVar1;
      iVar1 = iVar4;
    }
    iVar4 = iVar1;
  } while (iVar1 - iVar3 != -1);
  return 0;
}



/* ==== trans_ctry_ctry @ 10010e50 ==== 
 * signature: undefined2 __cdecl trans_ctry_ctry(char * param_1)
 * body: 10010e50-10010ea4
 * note: Library Function - Single Match  _trans_ctry_ctry  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _trans_ctry_ctry
   
   Library: Visual Studio 1998 Release */

undefined2 __cdecl trans_ctry_ctry(char *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0x57;
  iVar4 = 0;
  do {
    iVar1 = (iVar4 + iVar3) / 2;
    iVar2 = __strcmpi(param_1,*(char **)(iVar1 * 8 + 0x1001b9d0));
    if (iVar2 == 0) {
      return *(undefined2 *)(iVar1 * 8 + 0x1001b9d4);
    }
    if (iVar2 < 0) {
      iVar3 = iVar1;
      iVar1 = iVar4;
    }
    iVar4 = iVar1;
  } while (iVar1 - iVar3 != -1);
  return 0;
}



/* ==== FUN_10010eb0 @ 10010eb0 ==== 
 * signature: uint __cdecl FUN_10010eb0(ushort param_1)
 * body: 10010eb0-10010ef1
 */

uint __cdecl FUN_10010eb0(ushort param_1)

{
  uint in_EAX;
  
  if ((100 < param_1) && (in_EAX = FUN_10010f00(param_1), (short)in_EAX != 0)) {
    return in_EAX;
  }
  if ((ushort)((uint)param_1 % 100) < 0x5b) {
    return (uint)*(ushort *)(&DAT_1001bc88 + ((uint)param_1 % 100) * 6);
  }
  return in_EAX & 0xffff0000;
}



/* ==== FUN_10010ef2 @ 10010ef2 ==== 
 * signature: undefined FUN_10010ef2(void)
 * body: 10010ef2-10010ef2
 */

void FUN_10010ef2(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10010ef3 @ 10010ef3 ==== 
 * signature: undefined FUN_10010ef3(void)
 * body: 10010ef3-10010ef3
 */

void FUN_10010ef3(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10010ef4 @ 10010ef4 ==== 
 * signature: undefined FUN_10010ef4(void)
 * body: 10010ef4-10010ef4
 */

void FUN_10010ef4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10010ef5 @ 10010ef5 ==== 
 * signature: undefined FUN_10010ef5(void)
 * body: 10010ef5-10010ef5
 */

void FUN_10010ef5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10010ef6 @ 10010ef6 ==== 
 * signature: undefined FUN_10010ef6(void)
 * body: 10010ef6-10010ef6
 */

void FUN_10010ef6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10010ef7 @ 10010ef7 ==== 
 * signature: undefined FUN_10010ef7(void)
 * body: 10010ef7-10010ef7
 */

void FUN_10010ef7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10010ef8 @ 10010ef8 ==== 
 * signature: undefined FUN_10010ef8(void)
 * body: 10010ef8-10010ef8
 */

void FUN_10010ef8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10010ef9 @ 10010ef9 ==== 
 * signature: undefined FUN_10010ef9(void)
 * body: 10010ef9-10010ef9
 */

void FUN_10010ef9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10010efa @ 10010efa ==== 
 * signature: undefined FUN_10010efa(void)
 * body: 10010efa-10010efa
 */

void FUN_10010efa(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10010efb @ 10010efb ==== 
 * signature: undefined FUN_10010efb(void)
 * body: 10010efb-10010efb
 */

void FUN_10010efb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10010efc @ 10010efc ==== 
 * signature: undefined FUN_10010efc(void)
 * body: 10010efc-10010efc
 */

void FUN_10010efc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10010efd @ 10010efd ==== 
 * signature: undefined FUN_10010efd(void)
 * body: 10010efd-10010efd
 */

void FUN_10010efd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10010efe @ 10010efe ==== 
 * signature: undefined FUN_10010efe(void)
 * body: 10010efe-10010efe
 */

void FUN_10010efe(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10010eff @ 10010eff ==== 
 * signature: undefined FUN_10010eff(void)
 * body: 10010eff-10010eff
 */

void FUN_10010eff(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10010f00 @ 10010f00 ==== 
 * signature: undefined4 __cdecl FUN_10010f00(short param_1)
 * body: 10010f00-10010f18
 */

undefined4 __cdecl FUN_10010f00(short param_1)

{
  if (param_1 != 0x354) {
    return 0;
  }
  return 0xc04;
}



/* ==== FUN_10010f19 @ 10010f19 ==== 
 * signature: undefined FUN_10010f19(void)
 * body: 10010f19-10010f19
 */

void FUN_10010f19(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10010f1a @ 10010f1a ==== 
 * signature: undefined FUN_10010f1a(void)
 * body: 10010f1a-10010f1a
 */

void FUN_10010f1a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10010f1b @ 10010f1b ==== 
 * signature: undefined FUN_10010f1b(void)
 * body: 10010f1b-10010f1b
 */

void FUN_10010f1b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10010f1c @ 10010f1c ==== 
 * signature: undefined FUN_10010f1c(void)
 * body: 10010f1c-10010f1c
 */

void FUN_10010f1c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10010f1d @ 10010f1d ==== 
 * signature: undefined FUN_10010f1d(void)
 * body: 10010f1d-10010f1d
 */

void FUN_10010f1d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10010f1e @ 10010f1e ==== 
 * signature: undefined FUN_10010f1e(void)
 * body: 10010f1e-10010f1e
 */

void FUN_10010f1e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10010f1f @ 10010f1f ==== 
 * signature: undefined FUN_10010f1f(void)
 * body: 10010f1f-10010f1f
 */

void FUN_10010f1f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10010f20 @ 10010f20 ==== 
 * signature: bool __cdecl FUN_10010f20(ushort * param_1, ushort * param_2)
 * body: 10010f20-10010fad
 */

bool __cdecl FUN_10010f20(ushort *param_1,ushort *param_2)

{
  ushort uVar1;
  uint uVar2;
  ushort *puVar3;
  uint uVar4;
  
  uVar2 = (uint)*param_1 % 100;
  if (0x5a < (ushort)uVar2) {
    return false;
  }
  uVar4 = 0;
  puVar3 = (ushort *)(&DAT_1001bc88 + uVar2 * 6);
  do {
    uVar1 = *puVar3;
    if (uVar1 == 0) break;
    if (((uVar1 ^ *param_2) & 0x3ff) == 0) {
      if ((*param_2 & 0xfc00) == 0) {
        *param_2 = uVar1;
      }
      *param_1 = uVar1;
      return true;
    }
    puVar3 = puVar3 + 1;
    uVar4 = uVar4 + 1;
  } while (uVar4 < 3);
  uVar1 = *(ushort *)(&DAT_1001bc88 + uVar2 * 6);
  *param_1 = uVar1;
  return (bool)('\x01' - (uVar1 == 0));
}



/* ==== FUN_10010fae @ 10010fae ==== 
 * signature: undefined FUN_10010fae(void)
 * body: 10010fae-10010fae
 */

void FUN_10010fae(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10010faf @ 10010faf ==== 
 * signature: undefined FUN_10010faf(void)
 * body: 10010faf-10010faf
 */

void FUN_10010faf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10010fb0 @ 10010fb0 ==== 
 * signature: undefined FUN_10010fb0(void)
 * body: 10010fb0-10011076
 */

void FUN_10010fb0(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  if (DAT_1001e310 == 0) {
    DAT_1001e310 = 0x200;
  }
  else if (DAT_1001e310 < 0x14) {
    DAT_1001e310 = 0x14;
  }
  DAT_1001cfc4 = FUN_100110a0(DAT_1001e310,4);
  if (DAT_1001cfc4 == (LPVOID)0x0) {
    DAT_1001e310 = 0x14;
    DAT_1001cfc4 = FUN_100110a0(0x14,4);
    if (DAT_1001cfc4 == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_1001beb0;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_1001cfc4 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar5 = 0;
  puVar4 = &DAT_1001bec0;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_1001e320 + ((int)(uVar5 & 0xffffffe7) >> 3)) +
                    (uVar5 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar4 = 0xffffffff;
    }
    puVar4 = puVar4 + 8;
    uVar5 = uVar5 + 1;
  } while (puVar4 < &DAT_1001bf20);
  return;
}



/* ==== FUN_10011077 @ 10011077 ==== 
 * signature: undefined FUN_10011077(void)
 * body: 10011077-10011077
 */

void FUN_10011077(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10011078 @ 10011078 ==== 
 * signature: undefined FUN_10011078(void)
 * body: 10011078-10011078
 */

void FUN_10011078(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10011079 @ 10011079 ==== 
 * signature: undefined FUN_10011079(void)
 * body: 10011079-10011079
 */

void FUN_10011079(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001107a @ 1001107a ==== 
 * signature: undefined FUN_1001107a(void)
 * body: 1001107a-1001107a
 */

void FUN_1001107a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001107b @ 1001107b ==== 
 * signature: undefined FUN_1001107b(void)
 * body: 1001107b-1001107b
 */

void FUN_1001107b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001107c @ 1001107c ==== 
 * signature: undefined FUN_1001107c(void)
 * body: 1001107c-1001107c
 */

void FUN_1001107c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001107d @ 1001107d ==== 
 * signature: undefined FUN_1001107d(void)
 * body: 1001107d-1001107d
 */

void FUN_1001107d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001107e @ 1001107e ==== 
 * signature: undefined FUN_1001107e(void)
 * body: 1001107e-1001107e
 */

void FUN_1001107e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001107f @ 1001107f ==== 
 * signature: undefined FUN_1001107f(void)
 * body: 1001107f-1001107f
 */

void FUN_1001107f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10011080 @ 10011080 ==== 
 * signature: undefined FUN_10011080(void)
 * body: 10011080-10011093
 */

void FUN_10011080(void)

{
  FUN_100128a0();
  if (DAT_1001b384 != '\0') {
    FUN_10012710();
    return;
  }
  return;
}



/* ==== FUN_10011094 @ 10011094 ==== 
 * signature: undefined FUN_10011094(void)
 * body: 10011094-10011094
 */

void FUN_10011094(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10011095 @ 10011095 ==== 
 * signature: undefined FUN_10011095(void)
 * body: 10011095-10011095
 */

void FUN_10011095(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10011096 @ 10011096 ==== 
 * signature: undefined FUN_10011096(void)
 * body: 10011096-10011096
 */

void FUN_10011096(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10011097 @ 10011097 ==== 
 * signature: undefined FUN_10011097(void)
 * body: 10011097-10011097
 */

void FUN_10011097(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10011098 @ 10011098 ==== 
 * signature: undefined FUN_10011098(void)
 * body: 10011098-10011098
 */

void FUN_10011098(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10011099 @ 10011099 ==== 
 * signature: undefined FUN_10011099(void)
 * body: 10011099-10011099
 */

void FUN_10011099(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001109a @ 1001109a ==== 
 * signature: undefined FUN_1001109a(void)
 * body: 1001109a-1001109a
 */

void FUN_1001109a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001109b @ 1001109b ==== 
 * signature: undefined FUN_1001109b(void)
 * body: 1001109b-1001109b
 */

void FUN_1001109b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001109c @ 1001109c ==== 
 * signature: undefined FUN_1001109c(void)
 * body: 1001109c-1001109c
 */

void FUN_1001109c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001109d @ 1001109d ==== 
 * signature: undefined FUN_1001109d(void)
 * body: 1001109d-1001109d
 */

void FUN_1001109d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001109e @ 1001109e ==== 
 * signature: undefined FUN_1001109e(void)
 * body: 1001109e-1001109e
 */

void FUN_1001109e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001109f @ 1001109f ==== 
 * signature: undefined FUN_1001109f(void)
 * body: 1001109f-1001109f
 */

void FUN_1001109f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100110a0 @ 100110a0 ==== 
 * signature: LPVOID __cdecl FUN_100110a0(int param_1, int param_2)
 * body: 100110a0-100110f1
 */

LPVOID __cdecl FUN_100110a0(int param_1,int param_2)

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
      pvVar1 = HeapAlloc(DAT_1001e460,8,dwBytes);
    }
    else {
      pvVar1 = (LPVOID)0x0;
    }
    if (pvVar1 != (LPVOID)0x0) {
      return pvVar1;
    }
    if (DAT_1001c2c4 == 0) {
      return (LPVOID)0x0;
    }
    iVar2 = __callnewh(dwBytes);
  } while (iVar2 != 0);
  return (LPVOID)0x0;
}



/* ==== __XcptFilter @ 10011100 ==== 
 * signature: int __cdecl __XcptFilter(ulong _ExceptionNum, _EXCEPTION_POINTERS * _ExceptionPtr)
 * body: 10011100-1001124e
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
    if (DAT_1001c1b0 < DAT_1001c1b4 + DAT_1001c1b0) {
      iVar7 = DAT_1001c1b0 * 0xc;
      iVar8 = DAT_1001c1b0;
      do {
        iVar7 = iVar7 + 0xc;
        iVar8 = iVar8 + 1;
        *(undefined4 *)(*(int *)(p_Var4->_con_ch_buf + 4) + -4 + iVar7) = 0;
      } while (iVar8 < DAT_1001c1b4 + DAT_1001c1b0);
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



/* ==== xcptlookup @ 10011250 ==== 
 * signature: uint __cdecl xcptlookup(int param_1, int * param_2)
 * body: 10011250-1001127e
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
  } while (piVar1 < param_2 + DAT_1001c1bc * 3);
  return -(uint)(*piVar1 == param_1) & (uint)piVar1;
}



/* ==== FUN_10011280 @ 10011280 ==== 
 * signature: int __cdecl FUN_10011280(short * param_1)
 * body: 10011280-10011297
 */

int __cdecl FUN_10011280(short *param_1)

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



/* ==== ___crtMessageBoxA @ 100112a0 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 100112a0-10011331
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
  if (DAT_1001c1c0 != (FARPROC)0x0) {
LAB_100112ef:
    if (DAT_1001c1c4 != (FARPROC)0x0) {
      iVar1 = (*DAT_1001c1c4)();
    }
    if ((iVar1 != 0) && (DAT_1001c1c8 != (FARPROC)0x0)) {
      iVar1 = (*DAT_1001c1c8)(iVar1);
    }
    iVar1 = (*DAT_1001c1c0)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_1001c1c0 = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_1001c1c0 != (FARPROC)0x0) {
      DAT_1001c1c4 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_1001c1c8 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_100112ef;
    }
  }
  return 0;
}



/* ==== FUN_10011340 @ 10011340 ==== 
 * signature: int __cdecl FUN_10011340(byte * param_1, uint param_2, byte * param_3, int * param_4)
 * body: 10011340-1001144c
 */

int __cdecl FUN_10011340(byte *param_1,uint param_2,byte *param_3,int *param_4)

{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  uint local_8;
  uint local_4;
  
  uVar2 = param_2;
  bVar6 = DAT_1001e484 == 0;
  local_8 = param_2;
  if (bVar6) {
    DAT_1001e494 = DAT_1001e494 + 1;
  }
  else {
    __lock(0x13);
  }
  piVar3 = param_4;
  local_4 = (uint)!bVar6;
  pbVar4 = param_3;
  while ((local_8 != 0 && (bVar1 = *pbVar4, bVar1 != 0))) {
    if (bVar1 == 0x25) {
      pbVar5 = pbVar4 + 1;
      bVar1 = *pbVar5;
      if (bVar1 == 0x23) {
        pbVar5 = pbVar4 + 2;
      }
      DAT_1001c280 = (uint)(bVar1 == 0x23);
      FUN_10011450(*pbVar5,piVar3,(int *)&param_1,&local_8);
    }
    else {
      if (((PTR_DAT_1001aee0[(uint)bVar1 * 2 + 1] & 0x80) != 0) && (1 < local_8)) {
        pbVar4 = pbVar4 + 1;
        *param_1 = bVar1;
        param_1 = param_1 + 1;
        local_8 = local_8 - 1;
      }
      *param_1 = *pbVar4;
      param_1 = param_1 + 1;
      local_8 = local_8 - 1;
      pbVar5 = pbVar4;
    }
    pbVar4 = pbVar5 + 1;
  }
  if (local_4 == 0) {
    DAT_1001e494 = DAT_1001e494 + -1;
  }
  else {
    FUN_1000de80(0x13);
  }
  if (local_8 != 0) {
    *param_1 = 0;
    return uVar2 - local_8;
  }
  return 0;
}



/* ==== FUN_10011450 @ 10011450 ==== 
 * signature: undefined __cdecl FUN_10011450(undefined1 param_1, int * param_2, int * param_3, uint * param_4)
 * body: 10011450-100118ff
 */

void __cdecl FUN_10011450(undefined1 param_1,int *param_2,int *param_3,uint *param_4)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  
  puVar2 = PTR_PTR_1001c27c;
  switch(param_1) {
  case 0x25:
    *(undefined1 *)*param_3 = 0x25;
    *param_3 = *param_3 + 1;
    *param_4 = *param_4 - 1;
    return;
  case 0x41:
    __store_str(*(char **)(PTR_PTR_1001c27c + param_2[6] * 4 + 0x1c),param_3,(int *)param_4);
    return;
  case 0x42:
    __store_str(*(char **)(PTR_PTR_1001c27c + param_2[4] * 4 + 0x68),param_3,(int *)param_4);
    return;
  case 0x48:
    DAT_1001c284 = DAT_1001c280;
    __store_num(param_2[2],2,param_3,param_4);
    return;
  case 0x49:
    DAT_1001c284 = DAT_1001c280;
    iVar4 = param_2[2] % 0xc;
    if (iVar4 == 0) {
      iVar4 = 0xc;
    }
    __store_num(iVar4,2,param_3,param_4);
    return;
  case 0x4d:
    DAT_1001c284 = DAT_1001c280;
    __store_num(param_2[1],2,param_3,param_4);
    return;
  case 0x53:
    DAT_1001c284 = DAT_1001c280;
    __store_num(*param_2,2,param_3,param_4);
    return;
  case 0x55:
    iVar4 = param_2[6];
    goto LAB_100115c0;
  case 0x57:
    if (param_2[6] == 0) {
      iVar4 = 6;
    }
    else {
      iVar4 = param_2[6] + -1;
    }
LAB_100115c0:
    DAT_1001c284 = DAT_1001c280;
    iVar1 = param_2[7];
    if (iVar1 < iVar4) {
      iVar3 = 0;
    }
    else {
      iVar3 = iVar1 / 7;
      if (iVar4 <= iVar1 % 7) {
        iVar3 = iVar3 + 1;
      }
    }
    __store_num(iVar3,2,param_3,param_4);
    return;
  case 0x58:
    DAT_1001c280 = 0;
    FUN_10011ae0(*(byte **)(PTR_PTR_1001c27c + 0xa8),param_2,param_3,(int *)param_4);
    return;
  case 0x59:
    DAT_1001c284 = DAT_1001c280;
    __store_num(((param_2[5] / 100) * 4 + 0x4c) * 0x19 + param_2[5] % 100,4,param_3,param_4);
    return;
  case 0x5a:
  case 0x7a:
    FUN_10012980();
    __store_str((&PTR_DAT_1001c364)[-(uint)(param_2[8] == 0)],param_3,(int *)param_4);
    return;
  case 0x61:
    __store_str(*(char **)(PTR_PTR_1001c27c + param_2[6] * 4),param_3,(int *)param_4);
    return;
  case 0x62:
    __store_str(*(char **)(PTR_PTR_1001c27c + param_2[4] * 4 + 0x38),param_3,(int *)param_4);
    return;
  case 99:
    if (DAT_1001c280 == 0) {
      FUN_10011ae0(*(byte **)(PTR_PTR_1001c27c + 0xa0),param_2,param_3,(int *)param_4);
      if (*param_4 != 0) {
        *(undefined1 *)*param_3 = 0x20;
        *param_3 = *param_3 + 1;
        *param_4 = *param_4 - 1;
        FUN_10011ae0(*(byte **)(puVar2 + 0xa8),param_2,param_3,(int *)param_4);
        return;
      }
    }
    else {
      DAT_1001c280 = 0;
      FUN_10011ae0(*(byte **)(PTR_PTR_1001c27c + 0xa4),param_2,param_3,(int *)param_4);
      if (*param_4 != 0) {
        *(undefined1 *)*param_3 = 0x20;
        *param_3 = *param_3 + 1;
        *param_4 = *param_4 - 1;
        FUN_10011ae0(*(byte **)(puVar2 + 0xa8),param_2,param_3,(int *)param_4);
        return;
      }
    }
    break;
  case 100:
    DAT_1001c284 = DAT_1001c280;
    __store_num(param_2[3],2,param_3,param_4);
    return;
  case 0x6a:
    DAT_1001c284 = DAT_1001c280;
    __store_num(param_2[7] + 1,3,param_3,param_4);
    return;
  case 0x6d:
    DAT_1001c284 = DAT_1001c280;
    __store_num(param_2[4] + 1,2,param_3,param_4);
    return;
  case 0x70:
    if (param_2[2] < 0xc) {
      __store_str(*(char **)(PTR_PTR_1001c27c + 0x98),param_3,(int *)param_4);
      return;
    }
    __store_str(*(char **)(PTR_PTR_1001c27c + 0x9c),param_3,(int *)param_4);
    return;
  case 0x77:
    DAT_1001c284 = DAT_1001c280;
    __store_num(param_2[6],1,param_3,param_4);
    return;
  case 0x78:
    if (DAT_1001c280 != 0) {
      DAT_1001c280 = 0;
      FUN_10011ae0(*(byte **)(PTR_PTR_1001c27c + 0xa4),param_2,param_3,(int *)param_4);
      return;
    }
    FUN_10011ae0(*(byte **)(PTR_PTR_1001c27c + 0xa0),param_2,param_3,(int *)param_4);
    return;
  case 0x79:
    DAT_1001c284 = DAT_1001c280;
    __store_num(param_2[5] % 100,2,param_3,param_4);
  }
  return;
}



/* ==== __store_str @ 100119c0 ==== 
 * signature: undefined __cdecl __store_str(char * param_1, int * param_2, int * param_3)
 * body: 100119c0-100119e9
 * note: Library Function - Single Match  __store_str  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __store_str
   
   Library: Visual Studio 1998 Release */

void __cdecl __store_str(char *param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = *param_3;
  for (; (iVar1 != 0 && (*param_1 != '\0')); param_1 = param_1 + 1) {
    *(char *)*param_2 = *param_1;
    *param_2 = *param_2 + 1;
    iVar1 = *param_3 + -1;
    *param_3 = iVar1;
  }
  return;
}



/* ==== __store_num @ 100119f0 ==== 
 * signature: undefined __cdecl __store_num(int param_1, uint param_2, int * param_3, uint * param_4)
 * body: 100119f0-10011a77
 * note: Library Function - Single Match  __store_num  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __store_num
   
   Library: Visual Studio 1998 Release */

void __cdecl __store_num(int param_1,uint param_2,int *param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  
  if (DAT_1001c284 != 0) {
    FUN_10011a80(param_1,param_3,param_4);
    return;
  }
  if (param_2 < *param_4) {
    DAT_1001c284 = 0;
    uVar1 = 0;
    uVar2 = param_2;
    while (uVar2 = uVar2 - 1, uVar2 != 0xffffffff) {
      *(char *)(*param_3 + uVar2) = (char)(param_1 % 10) + '0';
      param_1 = param_1 / 10;
      uVar1 = param_2;
    }
    *param_3 = *param_3 + uVar1;
    *param_4 = *param_4 - uVar1;
    return;
  }
  *param_4 = 0;
  return;
}



/* ==== FUN_10011a80 @ 10011a80 ==== 
 * signature: undefined __cdecl FUN_10011a80(int param_1, int * param_2, uint * param_3)
 * body: 10011a80-10011add
 */

void __cdecl FUN_10011a80(int param_1,int *param_2,uint *param_3)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  char *pcVar4;
  
  uVar3 = *param_3;
  pcVar2 = (char *)*param_2;
  do {
    pcVar4 = pcVar2;
    if (uVar3 < 2) break;
    pcVar4 = pcVar2 + 1;
    *pcVar2 = (char)(param_1 % 10) + '0';
    param_1 = param_1 / 10;
    uVar3 = *param_3 - 1;
    *param_3 = uVar3;
    pcVar2 = pcVar4;
  } while (0 < param_1);
  pcVar2 = (char *)*param_2;
  *param_2 = (int)pcVar4;
  pcVar4 = pcVar4 + -1;
  do {
    cVar1 = *pcVar4;
    *pcVar4 = *pcVar2;
    pcVar4 = pcVar4 + -1;
    *pcVar2 = cVar1;
    pcVar2 = pcVar2 + 1;
  } while (pcVar2 < pcVar4);
  return;
}



/* ==== FUN_10011ae0 @ 10011ae0 ==== 
 * signature: undefined __cdecl FUN_10011ae0(byte * param_1, undefined4 param_2, int * param_3, int * param_4)
 * body: 10011ae0-10011d50
 */

void __cdecl FUN_10011ae0(byte *param_1,int *param_2,int *param_3,int *param_4)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  char local_9;
  
  bVar1 = *param_1;
  do {
    if ((bVar1 == 0) || (*param_4 == 0)) {
      return;
    }
    local_9 = '\0';
    DAT_1001c284 = 0;
    uVar5 = 0;
    pbVar2 = param_1 + 1;
    do {
      pbVar6 = pbVar2;
      uVar4 = uVar5;
      uVar5 = uVar4 + 1;
      pbVar2 = pbVar6 + 1;
    } while (*pbVar6 == *param_1);
    switch(*param_1) {
    case 0x27:
      if ((uVar5 & 1) == 0) {
        pbVar6 = param_1 + uVar5;
      }
      else {
        pbVar6 = param_1 + uVar5;
        if (*pbVar6 == 0) {
          DAT_1001c284 = 0;
          return;
        }
        do {
          if (*param_4 == 0) break;
          bVar1 = *pbVar6;
          if (bVar1 == 0x27) {
            pbVar6 = pbVar6 + 1;
            break;
          }
          if ((PTR_DAT_1001aee0[(uint)bVar1 * 2 + 1] & 0x80) != 0) {
            pbVar6 = pbVar6 + 1;
            *(byte *)*param_3 = bVar1;
            *param_3 = *param_3 + 1;
            *param_4 = *param_4 + -1;
          }
          bVar1 = *pbVar6;
          pbVar6 = pbVar6 + 1;
          *(byte *)*param_3 = bVar1;
          *param_3 = *param_3 + 1;
          *param_4 = *param_4 + -1;
        } while (*pbVar6 != 0);
      }
      goto LAB_10011d40;
    case 0x41:
    case 0x61:
      iVar3 = __strcmpi((char *)param_1,"am/pm");
      if (iVar3 == 0) {
        local_9 = 'p';
        pbVar6 = param_1 + 5;
      }
      else {
        iVar3 = __strcmpi((char *)param_1,"a/p");
        if (iVar3 == 0) {
          pbVar6 = param_1 + 3;
        }
        local_9 = 'p';
      }
      break;
    case 0x48:
      if (uVar5 == 1) {
        DAT_1001c284 = 1;
      }
      else if (uVar5 != 2) break;
      local_9 = 'H';
      break;
    case 0x4d:
      switch(uVar4) {
      case 0:
        DAT_1001c284 = 1;
      case 1:
        local_9 = 'm';
        break;
      case 2:
        local_9 = 'b';
        break;
      case 3:
        local_9 = 'B';
      }
      break;
    case 100:
      switch(uVar4) {
      case 0:
        DAT_1001c284 = 1;
      case 1:
        local_9 = 'd';
        break;
      case 2:
        local_9 = 'a';
        break;
      case 3:
        local_9 = 'A';
      }
      break;
    case 0x68:
      if (uVar5 == 1) {
        DAT_1001c284 = 1;
      }
      else if (uVar5 != 2) break;
      local_9 = 'I';
      break;
    case 0x6d:
      if (uVar5 == 1) {
        DAT_1001c284 = 1;
      }
      else if (uVar5 != 2) break;
      local_9 = 'M';
      break;
    case 0x73:
      if (uVar5 == 1) {
        DAT_1001c284 = 1;
      }
      else if (uVar5 != 2) break;
      local_9 = 'S';
      break;
    case 0x79:
      if (uVar5 == 2) {
        local_9 = 'y';
      }
      else if (uVar5 == 4) {
        local_9 = 'Y';
      }
    }
    if (local_9 == '\0') {
      if ((PTR_DAT_1001aee0[(uint)*param_1 * 2 + 1] & 0x80) != 0) {
        *(byte *)*param_3 = *param_1;
        *param_3 = *param_3 + 1;
        *param_4 = *param_4 + -1;
        param_1 = param_1 + 1;
      }
      pbVar6 = param_1 + 1;
      *(byte *)*param_3 = *param_1;
      *param_3 = *param_3 + 1;
      *param_4 = *param_4 + -1;
    }
    else {
      FUN_10011450(local_9,param_2,param_3,(uint *)param_4);
    }
LAB_10011d40:
    bVar1 = *pbVar6;
    param_1 = pbVar6;
  } while( true );
}



/* ==== FUN_10011d51 @ 10011d51 ==== 
 * signature: undefined FUN_10011d51(void)
 * body: 10011d51-10011d53
 * decompiler message: Low-level Error: Cannot properly adjust input varnodes
 */
/* Decompilation failed. Instructions follow.
10011d51  LEA ECX,[ECX]
*/


/* ==== ___getlocaleinfo @ 10011e00 ==== 
 * signature: int __cdecl ___getlocaleinfo(_locale_t _Locale, int _Lc_type, LPCWSTR _LocaleName, LCTYPE _FieldType, void * _Address)
 * body: 10011e00-10011fb5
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
    iVar4 = ___crtGetLocaleInfoW(_Lc_type,(LCTYPE)_LocaleName,(LPWSTR)&DAT_1001cf08,4,0);
    if (iVar4 != 0) {
      pbVar3 = &DAT_1001cf08;
      *(undefined1 *)_FieldType = 0;
      while( true ) {
        local_80[0] = *pbVar3;
        if (DAT_1001b0ec < 2) {
          uVar5 = *(ushort *)(PTR_DAT_1001aee0 + (uint)local_80[0] * 2) & 4;
        }
        else {
          uVar5 = __isctype((uint)local_80[0],4);
        }
        if (uVar5 == 0) break;
        pbVar3 = pbVar3 + 2;
        *(byte *)_FieldType = local_80[0] + *(char *)_FieldType * '\n' + -0x30;
        if (&DAT_1001cf10 <= pbVar3) {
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
       (pbVar3 = (byte *)FUN_10010a70((SIZE_T)_LpLCData), pbVar3 == (byte *)0x0)) goto LAB_10011ed7;
    bVar1 = true;
    _Count = ___crtGetLocaleInfoA((_locale_t)_Lc_type,_LocaleName,(LCTYPE)pbVar3,_LpLCData,0);
    if (_Count == 0) goto LAB_10011ed7;
  }
  _Dest = (char *)FUN_10010a70(_Count);
  *(char **)_FieldType = _Dest;
  if (_Dest != (char *)0x0) {
    _strncpy(_Dest,(char *)pbVar3,_Count);
    if (bVar1) {
      FUN_10010990(pbVar3);
    }
    return 0;
  }
LAB_10011ed7:
  if (bVar1) {
    FUN_10010990(pbVar3);
  }
  return -1;
}



/* ==== FUN_10011fc0 @ 10011fc0 ==== 
 * signature: undefined * __stdcall FUN_10011fc0(void)
 * body: 10011fc0-10011fc5
 */

undefined * FUN_10011fc0(void)

{
  return PTR_PTR_1001c2c0;
}



/* ==== FUN_10011fc6 @ 10011fc6 ==== 
 * signature: undefined FUN_10011fc6(void)
 * body: 10011fc6-10011fc6
 */

void FUN_10011fc6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10011fc7 @ 10011fc7 ==== 
 * signature: undefined FUN_10011fc7(void)
 * body: 10011fc7-10011fc7
 */

void FUN_10011fc7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10011fc8 @ 10011fc8 ==== 
 * signature: undefined FUN_10011fc8(void)
 * body: 10011fc8-10011fc8
 */

void FUN_10011fc8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10011fc9 @ 10011fc9 ==== 
 * signature: undefined FUN_10011fc9(void)
 * body: 10011fc9-10011fc9
 */

void FUN_10011fc9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10011fca @ 10011fca ==== 
 * signature: undefined FUN_10011fca(void)
 * body: 10011fca-10011fca
 */

void FUN_10011fca(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10011fcb @ 10011fcb ==== 
 * signature: undefined FUN_10011fcb(void)
 * body: 10011fcb-10011fcb
 */

void FUN_10011fcb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10011fcc @ 10011fcc ==== 
 * signature: undefined FUN_10011fcc(void)
 * body: 10011fcc-10011fcc
 */

void FUN_10011fcc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10011fcd @ 10011fcd ==== 
 * signature: undefined FUN_10011fcd(void)
 * body: 10011fcd-10011fcd
 */

void FUN_10011fcd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10011fce @ 10011fce ==== 
 * signature: undefined FUN_10011fce(void)
 * body: 10011fce-10011fce
 */

void FUN_10011fce(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10011fcf @ 10011fcf ==== 
 * signature: undefined FUN_10011fcf(void)
 * body: 10011fcf-10011fcf
 */

void FUN_10011fcf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10011fd0 @ 10011fd0 ==== 
 * signature: char * __cdecl FUN_10011fd0(uint param_1, char * param_2, uint param_3)
 * body: 10011fd0-1001200b
 */

char * __cdecl FUN_10011fd0(uint param_1,char *param_2,uint param_3)

{
  if ((param_3 == 10) && ((int)param_1 < 0)) {
    FUN_10012010(param_1,param_2,10,1);
    return param_2;
  }
  FUN_10012010(param_1,param_2,param_3,0);
  return param_2;
}



/* ==== FUN_1001200c @ 1001200c ==== 
 * signature: undefined FUN_1001200c(void)
 * body: 1001200c-1001200c
 */

void FUN_1001200c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001200d @ 1001200d ==== 
 * signature: undefined FUN_1001200d(void)
 * body: 1001200d-1001200d
 */

void FUN_1001200d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001200e @ 1001200e ==== 
 * signature: undefined FUN_1001200e(void)
 * body: 1001200e-1001200e
 */

void FUN_1001200e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001200f @ 1001200f ==== 
 * signature: undefined FUN_1001200f(void)
 * body: 1001200f-1001200f
 */

void FUN_1001200f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10012010 @ 10012010 ==== 
 * signature: undefined __cdecl FUN_10012010(uint param_1, char * param_2, uint param_3, int param_4)
 * body: 10012010-1001206f
 */

void __cdecl FUN_10012010(uint param_1,char *param_2,uint param_3,int param_4)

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



/* ==== FUN_10012070 @ 10012070 ==== 
 * signature: undefined FUN_10012070(void)
 * body: 10012070-1001209e
 */

char * FUN_10012070(uint param_1,char *param_2,uint param_3)

{
  int iVar1;
  
  if ((param_3 == 10) && ((int)param_1 < 0)) {
    iVar1 = 1;
  }
  else {
    iVar1 = 0;
  }
  FUN_10012010(param_1,param_2,param_3,iVar1);
  return param_2;
}



/* ==== FUN_1001209f @ 1001209f ==== 
 * signature: undefined FUN_1001209f(void)
 * body: 1001209f-1001209f
 */

void FUN_1001209f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100120a0 @ 100120a0 ==== 
 * signature: undefined FUN_100120a0(void)
 * body: 100120a0-100120bd
 */

char * FUN_100120a0(uint param_1,char *param_2,uint param_3)

{
  FUN_10012010(param_1,param_2,param_3,0);
  return param_2;
}



/* ==== FUN_100120be @ 100120be ==== 
 * signature: undefined FUN_100120be(void)
 * body: 100120be-100120be
 */

void FUN_100120be(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100120bf @ 100120bf ==== 
 * signature: undefined FUN_100120bf(void)
 * body: 100120bf-100120bf
 */

void FUN_100120bf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== ___crtGetLocaleInfoW @ 100120c0 ==== 
 * signature: int __cdecl ___crtGetLocaleInfoW(LCID param_1, LCTYPE param_2, LPWSTR param_3, int param_4, UINT param_5)
 * body: 100120c0-100121ed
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
  
  iVar1 = DAT_1001c2c8;
  if (DAT_1001c2c8 == 0) {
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
  DAT_1001c2c8 = iVar1;
  if (iVar1 == 1) {
    iVar1 = GetLocaleInfoW(param_1,param_2,param_3,param_4);
    return iVar1;
  }
  if (iVar1 == 2) {
    if (param_5 == 0) {
      param_5 = DAT_1001b340;
    }
    cchData = GetLocaleInfoA(param_1,param_2,(LPSTR)0x0,0);
    if (cchData == 0) {
      return 0;
    }
    lpLCData = (LPSTR)FUN_10010a70(cchData);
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
        FUN_10010990(lpLCData);
        return iVar1;
      }
    }
    FUN_10010990(lpLCData);
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== ___crtGetLocaleInfoA @ 100121f0 ==== 
 * signature: int __cdecl ___crtGetLocaleInfoA(_locale_t _Plocinfo, LPCWSTR _LocaleName, LCTYPE _LCType, LPSTR _LpLCData, int _CchData)
 * body: 100121f0-1001232e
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
  
  iVar1 = DAT_1001c2cc;
  if (DAT_1001c2cc == 0) {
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
  DAT_1001c2cc = iVar1;
  if (iVar1 == 2) {
    iVar1 = GetLocaleInfoA((LCID)_Plocinfo,(LCTYPE)_LocaleName,(LPSTR)_LCType,(int)_LpLCData);
    return iVar1;
  }
  if (iVar1 == 1) {
    if (_CchData == 0) {
      _CchData = DAT_1001b340;
    }
    iVar1 = GetLocaleInfoW((LCID)_Plocinfo,(LCTYPE)_LocaleName,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      return 0;
    }
    lpLCData = (LPWSTR)FUN_10010a70(iVar1 * 2);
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
        FUN_10010990(lpLCData);
        return iVar1;
      }
    }
    FUN_10010990(lpLCData);
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== FUN_10012330 @ 10012330 ==== 
 * signature: undefined __cdecl FUN_10012330(wint_t * param_1, undefined4 * param_2, uint param_3)
 * body: 10012330-10012349
 */

void __cdecl FUN_10012330(wint_t *param_1,undefined4 *param_2,uint param_3)

{
  FUN_10012350(param_1,param_2,param_3,0);
  return;
}



/* ==== FUN_1001234a @ 1001234a ==== 
 * signature: undefined FUN_1001234a(void)
 * body: 1001234a-1001234a
 */

void FUN_1001234a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001234b @ 1001234b ==== 
 * signature: undefined FUN_1001234b(void)
 * body: 1001234b-1001234b
 */

void FUN_1001234b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001234c @ 1001234c ==== 
 * signature: undefined FUN_1001234c(void)
 * body: 1001234c-1001234c
 */

void FUN_1001234c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001234d @ 1001234d ==== 
 * signature: undefined FUN_1001234d(void)
 * body: 1001234d-1001234d
 */

void FUN_1001234d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001234e @ 1001234e ==== 
 * signature: undefined FUN_1001234e(void)
 * body: 1001234e-1001234e
 */

void FUN_1001234e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001234f @ 1001234f ==== 
 * signature: undefined FUN_1001234f(void)
 * body: 1001234f-1001234f
 */

void FUN_1001234f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10012350 @ 10012350 ==== 
 * signature: uint __cdecl FUN_10012350(wint_t * param_1, undefined4 * param_2, uint param_3, uint param_4)
 * body: 10012350-10012555
 */

uint __cdecl FUN_10012350(wint_t *param_1,undefined4 *param_2,uint param_3,uint param_4)

{
  wint_t *pwVar1;
  wint_t wVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  wint_t *pwVar8;
  uint uVar9;
  
  uVar7 = 0;
  wVar2 = *param_1;
  iVar3 = _iswctype(wVar2,8);
  pwVar1 = param_1;
  while (pwVar8 = pwVar1 + 1, iVar3 != 0) {
    wVar2 = *pwVar8;
    iVar3 = _iswctype(wVar2,8);
    pwVar1 = pwVar8;
  }
  if (wVar2 == 0x2d) {
    wVar2 = *pwVar8;
    param_4 = param_4 | 2;
    pwVar8 = pwVar1 + 2;
  }
  else if (wVar2 == 0x2b) {
    wVar2 = *pwVar8;
    pwVar8 = pwVar1 + 2;
  }
  if ((((int)param_3 < 0) || (param_3 == 1)) || (0x24 < (int)param_3)) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_1;
    }
    return 0;
  }
  if (param_3 == 0) {
    if (wVar2 == 0x30) {
      if ((*pwVar8 == 0x78) || (*pwVar8 == 0x58)) {
        param_3 = 0x10;
      }
      else {
        param_3 = 8;
      }
    }
    else {
      param_3 = 10;
    }
  }
  if (((param_3 == 0x10) && (wVar2 == 0x30)) && ((*pwVar8 == 0x78 || (*pwVar8 == 0x58)))) {
    wVar2 = pwVar8[1];
    pwVar8 = pwVar8 + 2;
  }
  uVar4 = (uint)(0xffffffff / (ulonglong)param_3);
  do {
    iVar3 = _iswctype(wVar2,4);
    if (iVar3 == 0) {
      iVar3 = _iswctype(wVar2,0x103);
      if (iVar3 == 0) {
LAB_100124ac:
        pwVar8 = pwVar8 + -1;
        if ((param_4 & 8) == 0) {
          if (param_2 != (undefined4 *)0x0) {
            pwVar8 = param_1;
          }
          uVar7 = 0;
        }
        else if (((param_4 & 4) != 0) ||
                (((param_4 & 1) == 0 &&
                 ((((param_4 & 2) != 0 && (0x80000000 < uVar7)) ||
                  (((param_4 & 2) == 0 && (0x7fffffff < uVar7)))))))) {
          piVar5 = FUN_1000d260();
          *piVar5 = 0x22;
          if ((param_4 & 1) == 0) {
            if ((param_4 & 2) == 0) {
              uVar7 = 0x7fffffff;
            }
            else {
              uVar7 = 0x80000000;
            }
          }
          else {
            uVar7 = 0xffffffff;
          }
        }
        if (param_2 != (undefined4 *)0x0) {
          *param_2 = pwVar8;
        }
        if ((param_4 & 2) != 0) {
          uVar7 = -uVar7;
        }
        return uVar7;
      }
      wVar2 = FUN_100130e0(wVar2);
      uVar6 = wVar2 - 0x37;
    }
    else {
      uVar6 = wVar2 - 0x30;
    }
    if (param_3 <= uVar6) goto LAB_100124ac;
    uVar9 = param_4 | 8;
    if ((uVar7 < uVar4) || ((uVar4 == uVar7 && (uVar6 <= (uint)(0xffffffff % (ulonglong)param_3)))))
    {
      uVar7 = uVar7 * param_3 + uVar6;
    }
    else {
      uVar9 = param_4 | 0xc;
    }
    wVar2 = *pwVar8;
    pwVar8 = pwVar8 + 1;
    param_4 = uVar9;
  } while( true );
}



/* ==== FUN_10012556 @ 10012556 ==== 
 * signature: undefined FUN_10012556(void)
 * body: 10012556-10012556
 */

void FUN_10012556(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10012557 @ 10012557 ==== 
 * signature: undefined FUN_10012557(void)
 * body: 10012557-10012557
 */

void FUN_10012557(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10012558 @ 10012558 ==== 
 * signature: undefined FUN_10012558(void)
 * body: 10012558-10012558
 */

void FUN_10012558(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10012559 @ 10012559 ==== 
 * signature: undefined FUN_10012559(void)
 * body: 10012559-10012559
 */

void FUN_10012559(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001255a @ 1001255a ==== 
 * signature: undefined FUN_1001255a(void)
 * body: 1001255a-1001255a
 */

void FUN_1001255a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001255b @ 1001255b ==== 
 * signature: undefined FUN_1001255b(void)
 * body: 1001255b-1001255b
 */

void FUN_1001255b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001255c @ 1001255c ==== 
 * signature: undefined FUN_1001255c(void)
 * body: 1001255c-1001255c
 */

void FUN_1001255c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001255d @ 1001255d ==== 
 * signature: undefined FUN_1001255d(void)
 * body: 1001255d-1001255d
 */

void FUN_1001255d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001255e @ 1001255e ==== 
 * signature: undefined FUN_1001255e(void)
 * body: 1001255e-1001255e
 */

void FUN_1001255e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001255f @ 1001255f ==== 
 * signature: undefined FUN_1001255f(void)
 * body: 1001255f-1001255f
 */

void FUN_1001255f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10012560 @ 10012560 ==== 
 * signature: undefined FUN_10012560(void)
 * body: 10012560-10012579
 */

void FUN_10012560(wint_t *param_1,undefined4 *param_2,uint param_3)

{
  FUN_10012350(param_1,param_2,param_3,1);
  return;
}



/* ==== FUN_1001257a @ 1001257a ==== 
 * signature: undefined FUN_1001257a(void)
 * body: 1001257a-1001257a
 */

void FUN_1001257a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001257b @ 1001257b ==== 
 * signature: undefined FUN_1001257b(void)
 * body: 1001257b-1001257b
 */

void FUN_1001257b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001257c @ 1001257c ==== 
 * signature: undefined FUN_1001257c(void)
 * body: 1001257c-1001257c
 */

void FUN_1001257c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001257d @ 1001257d ==== 
 * signature: undefined FUN_1001257d(void)
 * body: 1001257d-1001257d
 */

void FUN_1001257d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001257e @ 1001257e ==== 
 * signature: undefined FUN_1001257e(void)
 * body: 1001257e-1001257e
 */

void FUN_1001257e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001257f @ 1001257f ==== 
 * signature: undefined FUN_1001257f(void)
 * body: 1001257f-1001257f
 */

void FUN_1001257f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _atol @ 10012580 ==== 
 * signature: long __cdecl _atol(char * _Str)
 * body: 10012580-10012623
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
    if (DAT_1001b0ec < 2) {
      uVar1 = *(ushort *)(PTR_DAT_1001aee0 + (uint)(byte)*_Str * 2) & 8;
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
    if (DAT_1001b0ec < 2) {
      uVar2 = *(ushort *)(PTR_DAT_1001aee0 + _C * 2) & 4;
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



/* ==== FUN_10012630 @ 10012630 ==== 
 * signature: undefined __cdecl FUN_10012630(char * param_1)
 * body: 10012630-1001263d
 */

void __cdecl FUN_10012630(char *param_1)

{
  _atol(param_1);
  return;
}



/* ==== FUN_1001263e @ 1001263e ==== 
 * signature: undefined FUN_1001263e(void)
 * body: 1001263e-1001263e
 */

void FUN_1001263e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001263f @ 1001263f ==== 
 * signature: undefined FUN_1001263f(void)
 * body: 1001263f-1001263f
 */

void FUN_1001263f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __strcmpi @ 10012640 ==== 
 * signature: int __cdecl __strcmpi(char * _Str1, char * _Str2)
 * body: 10012640-10012706
 * note: Library Function - Single Match  __strcmpi  Library: Visual Studio 1998 Release
 */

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
  
  if (DAT_1001b330 == 0) {
    bVar5 = 0xff;
    do {
      do {
        cVar6 = '\0';
        if (bVar5 == 0) goto LAB_1001268e;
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
LAB_1001268e:
    uVar7 = (uint)cVar6;
  }
  else {
    bVar2 = 0 < DAT_1001e484;
    if (bVar2) {
      __lock(0x13);
    }
    else {
      DAT_1001e494 = DAT_1001e494 + 1;
    }
    uVar9 = (uint)bVar2;
    uVar7 = 0xff;
    uVar8 = 0;
    do {
      do {
        if ((char)uVar7 == '\0') goto LAB_100126e7;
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
LAB_100126e7:
    if (uVar9 == 0) {
      DAT_1001e494 = DAT_1001e494 + -1;
    }
    else {
      FUN_1000de80(0x13);
    }
  }
  return uVar7;
}



/* ==== FUN_10012710 @ 10012710 ==== 
 * signature: int __stdcall FUN_10012710(void)
 * body: 10012710-100127a7
 */

int FUN_10012710(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = 0;
  iVar3 = 3;
  __lock(2);
  if (3 < DAT_1001e310) {
    iVar4 = 0xc;
    do {
      _File = *(FILE **)(DAT_1001cfc4 + iVar4);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83) != 0) {
          iVar1 = _fclose(_File);
          if (iVar1 != -1) {
            iVar2 = iVar2 + 1;
          }
        }
        if (0x4f < iVar4) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_1001cfc4 + iVar4) + 0x20));
          FUN_10010990(*(LPVOID *)(DAT_1001cfc4 + iVar4));
          *(undefined4 *)(DAT_1001cfc4 + iVar4) = 0;
        }
      }
      iVar4 = iVar4 + 4;
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_1001e310);
  }
  FUN_1000de80(2);
  return iVar2;
}



/* ==== FUN_100127b0 @ 100127b0 ==== 
 * signature: int __cdecl FUN_100127b0(FILE * param_1)
 * body: 100127b0-100127e8
 */

int __cdecl FUN_100127b0(FILE *param_1)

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



/* ==== FUN_100127e9 @ 100127e9 ==== 
 * signature: undefined FUN_100127e9(void)
 * body: 100127e9-100127e9
 */

void FUN_100127e9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100127ea @ 100127ea ==== 
 * signature: undefined FUN_100127ea(void)
 * body: 100127ea-100127ea
 */

void FUN_100127ea(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100127eb @ 100127eb ==== 
 * signature: undefined FUN_100127eb(void)
 * body: 100127eb-100127eb
 */

void FUN_100127eb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100127ec @ 100127ec ==== 
 * signature: undefined FUN_100127ec(void)
 * body: 100127ec-100127ec
 */

void FUN_100127ec(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100127ed @ 100127ed ==== 
 * signature: undefined FUN_100127ed(void)
 * body: 100127ed-100127ed
 */

void FUN_100127ed(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100127ee @ 100127ee ==== 
 * signature: undefined FUN_100127ee(void)
 * body: 100127ee-100127ee
 */

void FUN_100127ee(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100127ef @ 100127ef ==== 
 * signature: undefined FUN_100127ef(void)
 * body: 100127ef-100127ef
 */

void FUN_100127ef(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __fflush_lk @ 100127f0 ==== 
 * signature: int __cdecl __fflush_lk(FILE * param_1)
 * body: 100127f0-1001282b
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



/* ==== __flush @ 10012830 ==== 
 * signature: int __cdecl __flush(FILE * _File)
 * body: 10012830-10012893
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



/* ==== FUN_100128a0 @ 100128a0 ==== 
 * signature: undefined __stdcall FUN_100128a0(void)
 * body: 100128a0-100128a0
 */

void FUN_100128a0(void)

{
  flsall(1);
  return;
}



/* ==== FUN_100128a2 @ 100128a2 ==== 
 * signature: undefined FUN_100128a2(void)
 * body: 100128a2-100128aa
 */

void FUN_100128a2(void)

{
  int unaff_retaddr;
  
  flsall(unaff_retaddr);
  return;
}



/* ==== FUN_100128ab @ 100128ab ==== 
 * signature: undefined FUN_100128ab(void)
 * body: 100128ab-100128ab
 */

void FUN_100128ab(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100128ac @ 100128ac ==== 
 * signature: undefined FUN_100128ac(void)
 * body: 100128ac-100128ac
 */

void FUN_100128ac(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100128ad @ 100128ad ==== 
 * signature: undefined FUN_100128ad(void)
 * body: 100128ad-100128ad
 */

void FUN_100128ad(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100128ae @ 100128ae ==== 
 * signature: undefined FUN_100128ae(void)
 * body: 100128ae-100128ae
 */

void FUN_100128ae(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100128af @ 100128af ==== 
 * signature: undefined FUN_100128af(void)
 * body: 100128af-100128af
 */

void FUN_100128af(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== flsall @ 100128b0 ==== 
 * signature: int __cdecl flsall(int param_1)
 * body: 100128b0-1001297a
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
  if (0 < DAT_1001e310) {
    iVar4 = 0;
    do {
      _File = *(void **)(DAT_1001cfc4 + iVar4);
      if ((_File != (void *)0x0) && ((*(byte *)((int)_File + 0xc) & 0x83) != 0)) {
        FID_conflict___lock_file2(_Index,_File);
        pFVar1 = *(FILE **)(DAT_1001cfc4 + iVar4);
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
        FID_conflict___lock_file2(_Index,*(void **)(DAT_1001cfc4 + iVar4));
      }
      iVar4 = iVar4 + 4;
      _Index = _Index + 1;
    } while (_Index < DAT_1001e310);
  }
  FUN_1000de80(2);
  if (param_1 != 1) {
    iVar3 = local_4;
  }
  return iVar3;
}



/* ==== FUN_10012980 @ 10012980 ==== 
 * signature: undefined __stdcall FUN_10012980(void)
 * body: 10012980-100129b1
 */

void FUN_10012980(void)

{
  if (DAT_1001c38c == 0) {
    __lock(0xb);
    if (DAT_1001c38c == 0) {
      FUN_100129e0();
      DAT_1001c38c = DAT_1001c38c + 1;
    }
    FUN_1000de80(0xb);
  }
  return;
}



/* ==== FUN_100129c0 @ 100129c0 ==== 
 * signature: undefined __stdcall FUN_100129c0(void)
 * body: 100129c0-100129d9
 */

void FUN_100129c0(void)

{
  __lock(0xb);
  FUN_100129e0();
  FUN_1000de80(0xb);
  return;
}



/* ==== FUN_100129da @ 100129da ==== 
 * signature: undefined FUN_100129da(void)
 * body: 100129da-100129da
 */

void FUN_100129da(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100129db @ 100129db ==== 
 * signature: undefined FUN_100129db(void)
 * body: 100129db-100129db
 */

void FUN_100129db(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100129dc @ 100129dc ==== 
 * signature: undefined FUN_100129dc(void)
 * body: 100129dc-100129dc
 */

void FUN_100129dc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100129dd @ 100129dd ==== 
 * signature: undefined FUN_100129dd(void)
 * body: 100129dd-100129dd
 */

void FUN_100129dd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100129de @ 100129de ==== 
 * signature: undefined FUN_100129de(void)
 * body: 100129de-100129de
 */

void FUN_100129de(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100129df @ 100129df ==== 
 * signature: undefined FUN_100129df(void)
 * body: 100129df-100129df
 */

void FUN_100129df(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100129e0 @ 100129e0 ==== 
 * signature: undefined __stdcall FUN_100129e0(void)
 * body: 100129e0-10012cbc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100129e0(void)

{
  byte bVar1;
  byte bVar2;
  byte *_Source;
  DWORD DVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  bool bVar10;
  
  __lock(0xc);
  DAT_1001cf10 = 0;
  DAT_1001c380 = 0xffffffff;
  DAT_1001c370 = 0xffffffff;
  _Source = (byte *)FID_conflict___getenv_lk("TZ");
  if (_Source == (byte *)0x0) {
    FUN_1000de80(0xc);
    DVar3 = GetTimeZoneInformation((LPTIME_ZONE_INFORMATION)&DAT_1001cf18);
    if (DVar3 != 0) {
      DAT_1001c2d0 = DAT_1001cf18 * 0x3c;
      DAT_1001cf10 = 1;
      if (DAT_1001cf5e != 0) {
        DAT_1001c2d0 = DAT_1001c2d0 + DAT_1001cf6c * 0x3c;
      }
      if ((DAT_1001cfb2 == 0) || (DAT_1001cfc0 == 0)) {
        DAT_1001c2d4 = 0;
      }
      else {
        DAT_1001c2d4 = 1;
        _DAT_1001c2d8 = (DAT_1001cfc0 - DAT_1001cf6c) * 0x3c;
      }
      FID_conflict__mbtowc((wchar_t *)PTR_DAT_1001c360,&DAT_1001cf1c,0x40);
      FID_conflict__mbtowc((wchar_t *)PTR_DAT_1001c364,&DAT_1001cf70,0x40);
      PTR_DAT_1001c364[0x3f] = 0;
      PTR_DAT_1001c360[0x3f] = PTR_DAT_1001c364[0x3f];
      return;
    }
  }
  else {
    if (*_Source != 0) {
      pbVar9 = _Source;
      pbVar8 = DAT_1001c368;
      if (DAT_1001c368 == (byte *)0x0) {
LAB_10012b48:
        FUN_10010990(DAT_1001c368);
        uVar6 = 0xffffffff;
        pbVar9 = _Source;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          bVar1 = *pbVar9;
          pbVar9 = pbVar9 + 1;
        } while (bVar1 != 0);
        DAT_1001c368 = (byte *)FUN_10010a70(~uVar6);
        if (DAT_1001c368 == (byte *)0x0) {
          FUN_1000de80(0xc);
          return;
        }
        uVar6 = 0xffffffff;
        pbVar9 = _Source;
        do {
          pbVar8 = pbVar9;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pbVar8 = pbVar9 + 1;
          bVar1 = *pbVar9;
          pbVar9 = pbVar8;
        } while (bVar1 != 0);
        uVar6 = ~uVar6;
        pbVar9 = pbVar8 + -uVar6;
        pbVar8 = DAT_1001c368;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pbVar8 = *(undefined4 *)pbVar9;
          pbVar9 = pbVar9 + 4;
          pbVar8 = pbVar8 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pbVar8 = *pbVar9;
          pbVar9 = pbVar9 + 1;
          pbVar8 = pbVar8 + 1;
        }
        FUN_1000de80(0xc);
        pbVar9 = _Source + 3;
        _strncpy(PTR_DAT_1001c360,(char *)_Source,3);
        PTR_DAT_1001c360[3] = 0;
        bVar1 = *pbVar9;
        if (bVar1 == 0x2d) {
          pbVar9 = _Source + 4;
        }
        lVar5 = _atol((char *)pbVar9);
        DAT_1001c2d0 = lVar5 * 0xe10;
        for (; (bVar2 = *pbVar9, bVar2 == 0x2b || (('/' < (char)bVar2 && ((char)bVar2 < ':'))));
            pbVar9 = pbVar9 + 1) {
        }
        if (*pbVar9 == 0x3a) {
          pbVar9 = pbVar9 + 1;
          lVar5 = _atol((char *)pbVar9);
          DAT_1001c2d0 = DAT_1001c2d0 + lVar5 * 0x3c;
          bVar2 = *pbVar9;
          while (('/' < (char)bVar2 && ((char)*pbVar9 < ':'))) {
            pbVar9 = pbVar9 + 1;
            bVar2 = *pbVar9;
          }
          if (*pbVar9 == 0x3a) {
            pbVar9 = pbVar9 + 1;
            lVar5 = _atol((char *)pbVar9);
            DAT_1001c2d0 = DAT_1001c2d0 + lVar5;
            bVar2 = *pbVar9;
            while (('/' < (char)bVar2 && ((char)*pbVar9 < ':'))) {
              pbVar9 = pbVar9 + 1;
              bVar2 = *pbVar9;
            }
          }
        }
        if (bVar1 == 0x2d) {
          DAT_1001c2d0 = -DAT_1001c2d0;
        }
        DAT_1001c2d4 = (int)(char)*pbVar9;
        if (DAT_1001c2d4 != 0) {
          _strncpy(PTR_DAT_1001c364,(char *)pbVar9,3);
          PTR_DAT_1001c364[3] = 0;
          return;
        }
        *PTR_DAT_1001c364 = 0;
        return;
      }
      do {
        bVar1 = *pbVar9;
        bVar10 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_10012b3b:
          iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_10012b40;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar9[1];
        bVar10 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_10012b3b;
        pbVar9 = pbVar9 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_10012b40:
      if (iVar4 != 0) goto LAB_10012b48;
    }
    FUN_1000de80(0xc);
  }
  return;
}



/* ==== FUN_10012cc0 @ 10012cc0 ==== 
 * signature: undefined4 __cdecl FUN_10012cc0(int * param_1)
 * body: 10012cc0-10012ce7
 */

undefined4 __cdecl FUN_10012cc0(int *param_1)

{
  undefined4 uVar1;
  
  __lock(0xb);
  uVar1 = FUN_10012cf0(param_1);
  FUN_1000de80(0xb);
  return uVar1;
}



/* ==== FUN_10012ce8 @ 10012ce8 ==== 
 * signature: undefined FUN_10012ce8(void)
 * body: 10012ce8-10012ce8
 */

void FUN_10012ce8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10012ce9 @ 10012ce9 ==== 
 * signature: undefined FUN_10012ce9(void)
 * body: 10012ce9-10012ce9
 */

void FUN_10012ce9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10012cea @ 10012cea ==== 
 * signature: undefined FUN_10012cea(void)
 * body: 10012cea-10012cea
 */

void FUN_10012cea(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10012ceb @ 10012ceb ==== 
 * signature: undefined FUN_10012ceb(void)
 * body: 10012ceb-10012ceb
 */

void FUN_10012ceb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10012cec @ 10012cec ==== 
 * signature: undefined FUN_10012cec(void)
 * body: 10012cec-10012cec
 */

void FUN_10012cec(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10012ced @ 10012ced ==== 
 * signature: undefined FUN_10012ced(void)
 * body: 10012ced-10012ced
 */

void FUN_10012ced(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10012cee @ 10012cee ==== 
 * signature: undefined FUN_10012cee(void)
 * body: 10012cee-10012cee
 */

void FUN_10012cee(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10012cef @ 10012cef ==== 
 * signature: undefined FUN_10012cef(void)
 * body: 10012cef-10012cef
 */

void FUN_10012cef(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10012cf0 @ 10012cf0 ==== 
 * signature: undefined4 __stdcall FUN_10012cf0(int * param_1)
 * body: 10012cf0-10012cf0
 */

undefined4 FUN_10012cf0(int *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  piVar1 = param_1;
  if (DAT_1001c2d4 == 0) {
    return 0;
  }
  uVar6 = param_1[5];
  if ((DAT_1001c370 == uVar6) && (DAT_1001c380 == uVar6)) goto LAB_10012e8d;
  if (DAT_1001cf10 == 0) {
    FUN_10012f50(1,1,uVar6,4,1,0,0,2,0,0,0);
    uVar9 = 0;
    uVar10 = 0;
    uVar8 = 0;
    param_1 = (int *)param_1[5];
    uVar7 = 2;
    uVar6 = 0;
    uVar5 = 5;
    uVar4 = 10;
LAB_10012e81:
    uVar2 = 0;
    iVar3 = 1;
  }
  else {
    if (DAT_1001cfb0 != 0) {
      uVar10 = (uint)DAT_1001cfb6;
      uVar5 = 0;
      uVar9 = 0;
    }
    else {
      uVar10 = 0;
      uVar5 = (uint)DAT_1001cfb4;
      uVar9 = (uint)DAT_1001cfb6;
    }
    FUN_10012f50(1,(uint)(DAT_1001cfb0 == 0),uVar6,(uint)DAT_1001cfb2,uVar9,uVar5,uVar10,
                 (uint)DAT_1001cfb8,(uint)DAT_1001cfba,(uint)DAT_1001cfbc,(uint)DAT_1001cfbe);
    if (DAT_1001cf5c == 0) {
      uVar9 = (uint)DAT_1001cf6a;
      uVar10 = (uint)DAT_1001cf68;
      uVar8 = (uint)DAT_1001cf66;
      uVar7 = (uint)DAT_1001cf64;
      uVar6 = (uint)DAT_1001cf60;
      uVar5 = (uint)DAT_1001cf62;
      param_1 = (int *)param_1[5];
      uVar4 = (uint)DAT_1001cf5e;
      goto LAB_10012e81;
    }
    uVar9 = (uint)DAT_1001cf6a;
    uVar10 = (uint)DAT_1001cf68;
    uVar8 = (uint)DAT_1001cf66;
    uVar7 = (uint)DAT_1001cf64;
    uVar2 = (uint)DAT_1001cf62;
    param_1 = (int *)param_1[5];
    uVar6 = 0;
    uVar5 = 0;
    uVar4 = (uint)DAT_1001cf5e;
    iVar3 = 0;
  }
  FUN_10012f50(0,iVar3,(uint)param_1,uVar4,uVar5,uVar6,uVar2,uVar7,uVar8,uVar10,uVar9);
LAB_10012e8d:
  iVar3 = piVar1[7];
  if (DAT_1001c374 < DAT_1001c384) {
    if ((iVar3 < DAT_1001c374) || (DAT_1001c384 < iVar3)) {
      return 0;
    }
    if ((DAT_1001c374 < iVar3) && (iVar3 < DAT_1001c384)) {
      return 1;
    }
  }
  else {
    if (iVar3 < DAT_1001c384) {
      return 1;
    }
    if (DAT_1001c374 < iVar3) {
      return 1;
    }
    if ((DAT_1001c384 < iVar3) && (iVar3 < DAT_1001c374)) {
      return 0;
    }
  }
  iVar3 = ((piVar1[2] * 0x3c + piVar1[1]) * 0x3c + *piVar1) * 1000;
  if (piVar1[7] == DAT_1001c374) {
    if (iVar3 < DAT_1001c378) {
      return 0;
    }
  }
  else if (DAT_1001c388 <= iVar3) {
    return 0;
  }
  return 1;
}



/* ==== FUN_10012cf7 @ 10012cf7 ==== 
 * signature: undefined FUN_10012cf7(void)
 * body: 10012cf7-10012f4a
 */

undefined4 FUN_10012cf7(int *param_1)

{
  int *piVar1;
  uint uVar2;
  bool in_ZF;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  piVar1 = param_1;
  if (in_ZF) {
    return 0;
  }
  uVar6 = param_1[5];
  if ((DAT_1001c370 == uVar6) && (DAT_1001c380 == uVar6)) goto LAB_10012e8d;
  if (DAT_1001cf10 == 0) {
    FUN_10012f50(1,1,uVar6,4,1,0,0,2,0,0,0);
    uVar9 = 0;
    uVar10 = 0;
    uVar8 = 0;
    param_1 = (int *)param_1[5];
    uVar7 = 2;
    uVar6 = 0;
    uVar5 = 5;
    uVar4 = 10;
LAB_10012e81:
    uVar2 = 0;
    iVar3 = 1;
  }
  else {
    if (DAT_1001cfb0 != 0) {
      uVar10 = (uint)DAT_1001cfb6;
      uVar5 = 0;
      uVar9 = 0;
    }
    else {
      uVar10 = 0;
      uVar5 = (uint)DAT_1001cfb4;
      uVar9 = (uint)DAT_1001cfb6;
    }
    FUN_10012f50(1,(uint)(DAT_1001cfb0 == 0),uVar6,(uint)DAT_1001cfb2,uVar9,uVar5,uVar10,
                 (uint)DAT_1001cfb8,(uint)DAT_1001cfba,(uint)DAT_1001cfbc,(uint)DAT_1001cfbe);
    if (DAT_1001cf5c == 0) {
      uVar9 = (uint)DAT_1001cf6a;
      uVar10 = (uint)DAT_1001cf68;
      uVar8 = (uint)DAT_1001cf66;
      uVar7 = (uint)DAT_1001cf64;
      uVar6 = (uint)DAT_1001cf60;
      uVar5 = (uint)DAT_1001cf62;
      param_1 = (int *)param_1[5];
      uVar4 = (uint)DAT_1001cf5e;
      goto LAB_10012e81;
    }
    uVar9 = (uint)DAT_1001cf6a;
    uVar10 = (uint)DAT_1001cf68;
    uVar8 = (uint)DAT_1001cf66;
    uVar7 = (uint)DAT_1001cf64;
    uVar2 = (uint)DAT_1001cf62;
    param_1 = (int *)param_1[5];
    uVar6 = 0;
    uVar5 = 0;
    uVar4 = (uint)DAT_1001cf5e;
    iVar3 = 0;
  }
  FUN_10012f50(0,iVar3,(uint)param_1,uVar4,uVar5,uVar6,uVar2,uVar7,uVar8,uVar10,uVar9);
LAB_10012e8d:
  iVar3 = piVar1[7];
  if (DAT_1001c374 < DAT_1001c384) {
    if ((iVar3 < DAT_1001c374) || (DAT_1001c384 < iVar3)) {
      return 0;
    }
    if ((DAT_1001c374 < iVar3) && (iVar3 < DAT_1001c384)) {
      return 1;
    }
  }
  else {
    if (iVar3 < DAT_1001c384) {
      return 1;
    }
    if (DAT_1001c374 < iVar3) {
      return 1;
    }
    if ((DAT_1001c384 < iVar3) && (iVar3 < DAT_1001c374)) {
      return 0;
    }
  }
  iVar3 = ((piVar1[2] * 0x3c + piVar1[1]) * 0x3c + *piVar1) * 1000;
  if (piVar1[7] == DAT_1001c374) {
    if (iVar3 < DAT_1001c378) {
      return 0;
    }
  }
  else if (DAT_1001c388 <= iVar3) {
    return 0;
  }
  return 1;
}



/* ==== FUN_10012f4b @ 10012f4b ==== 
 * signature: undefined FUN_10012f4b(void)
 * body: 10012f4b-10012f4b
 */

void FUN_10012f4b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10012f4c @ 10012f4c ==== 
 * signature: undefined FUN_10012f4c(void)
 * body: 10012f4c-10012f4c
 */

void FUN_10012f4c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10012f4d @ 10012f4d ==== 
 * signature: undefined FUN_10012f4d(void)
 * body: 10012f4d-10012f4d
 */

void FUN_10012f4d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10012f4e @ 10012f4e ==== 
 * signature: undefined FUN_10012f4e(void)
 * body: 10012f4e-10012f4e
 */

void FUN_10012f4e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10012f4f @ 10012f4f ==== 
 * signature: undefined FUN_10012f4f(void)
 * body: 10012f4f-10012f4f
 */

void FUN_10012f4f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10012f50 @ 10012f50 ==== 
 * signature: undefined __stdcall FUN_10012f50(int param_1, int param_2, uint param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, int param_11)
 * body: 10012f50-10012f50
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10012f50(int param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,int param_11)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == 1) {
    if ((param_3 & 3) == 0) {
      iVar3 = (&DAT_1001c38c)[param_4];
    }
    else {
      iVar3 = *(int *)(&DAT_1001c3c4 + param_4 * 4);
    }
    iVar2 = (int)(((int)(param_3 - 1) >> 2) + param_3 * 0x16d + -0x63db + iVar3 + 1) % 7;
    iVar1 = param_5;
    if (iVar2 < param_6) {
      iVar1 = param_5 + -1;
    }
    iVar3 = iVar3 + 1 + (iVar1 * 7 - iVar2) + param_6;
    if (param_5 == 5) {
      if ((param_3 & 3) == 0) {
        iVar1 = *(int *)(&DAT_1001c390 + param_4 * 4);
      }
      else {
        iVar1 = *(int *)(&DAT_1001c3c8 + param_4 * 4);
      }
      if (iVar1 < iVar3) {
        iVar3 = iVar3 + -7;
      }
    }
  }
  else {
    if ((param_3 & 3) == 0) {
      iVar3 = (&DAT_1001c38c)[param_4];
    }
    else {
      iVar3 = *(int *)(&DAT_1001c3c4 + param_4 * 4);
    }
    iVar3 = iVar3 + param_7;
  }
  if (param_1 != 1) {
    DAT_1001c384 = iVar3;
    DAT_1001c388 = param_11 + ((param_8 * 0x3c + param_9) * 0x3c + _DAT_1001c2d8 + param_10) * 1000;
    if (DAT_1001c388 < 0) {
      DAT_1001c388 = DAT_1001c388 + 86399999;
    }
    else if (86399999 < DAT_1001c388) {
      DAT_1001c388 = DAT_1001c388 + -86399999;
    }
    DAT_1001c380 = param_3;
    return;
  }
  DAT_1001c374 = iVar3;
  DAT_1001c370 = param_3;
  DAT_1001c378 = param_11 + ((param_8 * 0x3c + param_9) * 0x3c + param_10) * 1000;
  return;
}



/* ==== FUN_10012f54 @ 10012f54 ==== 
 * signature: undefined FUN_10012f54(void)
 * body: 10012f54-100130da
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_10012f54(uint param_1,int param_2,int param_3,undefined4 param_4,int param_5,int param_6,
            int param_7,int param_8,int param_9,int param_10,int param_11,int param_12)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_3 == 1) {
    if ((param_1 & 3) == 0) {
      iVar3 = (&DAT_1001c38c)[param_5];
    }
    else {
      iVar3 = *(int *)(&DAT_1001c3c4 + param_5 * 4);
    }
    iVar2 = (int)(((int)(param_1 - 1) >> 2) + param_1 * 0x16d + -0x63db + iVar3 + 1) % 7;
    iVar1 = param_6;
    if (iVar2 < param_7) {
      iVar1 = param_6 + -1;
    }
    iVar3 = iVar3 + 1 + (iVar1 * 7 - iVar2) + param_7;
    if (param_6 == 5) {
      if ((param_1 & 3) == 0) {
        iVar1 = *(int *)(&DAT_1001c390 + param_5 * 4);
      }
      else {
        iVar1 = *(int *)(&DAT_1001c3c8 + param_5 * 4);
      }
      if (iVar1 < iVar3) {
        iVar3 = iVar3 + -7;
      }
    }
  }
  else {
    if ((param_1 & 3) == 0) {
      iVar3 = (&DAT_1001c38c)[param_5];
    }
    else {
      iVar3 = *(int *)(&DAT_1001c3c4 + param_5 * 4);
    }
    iVar3 = iVar3 + param_8;
  }
  if (param_2 != 1) {
    DAT_1001c384 = iVar3;
    DAT_1001c388 = param_12 + ((param_9 * 0x3c + param_10) * 0x3c + _DAT_1001c2d8 + param_11) * 1000
    ;
    if (DAT_1001c388 < 0) {
      DAT_1001c388 = DAT_1001c388 + 86399999;
    }
    else if (86399999 < DAT_1001c388) {
      DAT_1001c388 = DAT_1001c388 + -86399999;
    }
    DAT_1001c380 = param_1;
    return;
  }
  DAT_1001c374 = iVar3;
  DAT_1001c370 = param_1;
  DAT_1001c378 = param_12 + ((param_9 * 0x3c + param_10) * 0x3c + param_11) * 1000;
  return;
}



/* ==== FUN_100130db @ 100130db ==== 
 * signature: undefined FUN_100130db(void)
 * body: 100130db-100130db
 */

void FUN_100130db(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100130dc @ 100130dc ==== 
 * signature: undefined FUN_100130dc(void)
 * body: 100130dc-100130dc
 */

void FUN_100130dc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100130dd @ 100130dd ==== 
 * signature: undefined FUN_100130dd(void)
 * body: 100130dd-100130dd
 */

void FUN_100130dd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100130de @ 100130de ==== 
 * signature: undefined FUN_100130de(void)
 * body: 100130de-100130de
 */

void FUN_100130de(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100130df @ 100130df ==== 
 * signature: undefined FUN_100130df(void)
 * body: 100130df-100130df
 */

void FUN_100130df(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100130e0 @ 100130e0 ==== 
 * signature: wint_t __cdecl FUN_100130e0(wint_t param_1)
 * body: 100130e0-10013154
 */

wint_t __cdecl FUN_100130e0(wint_t param_1)

{
  bool bVar1;
  
  if (DAT_1001b330 == 0) {
    if ((0x60 < param_1) && (param_1 < 0x7b)) {
      return param_1 - 0x20;
    }
  }
  else {
    bVar1 = DAT_1001e484 == 0;
    if (bVar1) {
      DAT_1001e494 = DAT_1001e494 + 1;
    }
    else {
      __lock(0x13);
    }
    param_1 = FID_conflict__towupper(param_1);
    if (!bVar1) {
      FUN_1000de80(0x13);
      return param_1;
    }
    DAT_1001e494 = DAT_1001e494 + -1;
  }
  return param_1;
}



/* ==== FUN_10013155 @ 10013155 ==== 
 * signature: undefined FUN_10013155(void)
 * body: 10013155-10013155
 */

void FUN_10013155(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10013156 @ 10013156 ==== 
 * signature: undefined FUN_10013156(void)
 * body: 10013156-10013156
 */

void FUN_10013156(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10013157 @ 10013157 ==== 
 * signature: undefined FUN_10013157(void)
 * body: 10013157-10013157
 */

void FUN_10013157(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10013158 @ 10013158 ==== 
 * signature: undefined FUN_10013158(void)
 * body: 10013158-10013158
 */

void FUN_10013158(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10013159 @ 10013159 ==== 
 * signature: undefined FUN_10013159(void)
 * body: 10013159-10013159
 */

void FUN_10013159(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001315a @ 1001315a ==== 
 * signature: undefined FUN_1001315a(void)
 * body: 1001315a-1001315a
 */

void FUN_1001315a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001315b @ 1001315b ==== 
 * signature: undefined FUN_1001315b(void)
 * body: 1001315b-1001315b
 */

void FUN_1001315b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001315c @ 1001315c ==== 
 * signature: undefined FUN_1001315c(void)
 * body: 1001315c-1001315c
 */

void FUN_1001315c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001315d @ 1001315d ==== 
 * signature: undefined FUN_1001315d(void)
 * body: 1001315d-1001315d
 */

void FUN_1001315d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001315e @ 1001315e ==== 
 * signature: undefined FUN_1001315e(void)
 * body: 1001315e-1001315e
 */

void FUN_1001315e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001315f @ 1001315f ==== 
 * signature: undefined FUN_1001315f(void)
 * body: 1001315f-1001315f
 */

void FUN_1001315f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FID_conflict:_towupper @ 10013160 ==== 
 * signature: wint_t __cdecl FID_conflict:_towupper(wint_t _C)
 * body: 10013160-100131fb
 * note: Library Function - Multiple Matches With Different Base Names  __towupper_lk  _towupper  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __towupper_lk
    _towupper
   
   Library: Visual Studio 1998 Release */

wint_t __cdecl FID_conflict__towupper(wint_t _C)

{
  int iVar1;
  undefined2 in_stack_00000006;
  WCHAR local_2;
  
  if (_C == 0xffff) {
    return 0xffff;
  }
  if (DAT_1001b330 == (LPCWSTR)0x0) {
    if ((0x60 < _C) && (_C < 0x7b)) {
      __C = (uint)(ushort)(_C - 0x20);
    }
    return _C;
  }
  if (_C < 0x100) {
    iVar1 = _iswctype(_C,2);
    if (iVar1 == 0) {
      return _C;
    }
  }
  iVar1 = ___crtLCMapStringW(DAT_1001b330,0x200,(LPCWSTR)&_C,1,&local_2,1);
  if (iVar1 == 0) {
    return _C;
  }
  return local_2;
}



/* ==== _iswctype @ 10013200 ==== 
 * signature: int __cdecl _iswctype(wint_t _C, wctype_t _Type)
 * body: 10013200-10013272
 * note: Library Function - Single Match  _iswctype  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _iswctype
   
   Library: Visual Studio 1998 Release */

int __cdecl _iswctype(wint_t _C,wctype_t _Type)

{
  BOOL BVar1;
  undefined2 in_stack_00000006;
  ushort local_2;
  
  if (_C == 0xffff) {
    return 0;
  }
  if (_C < 0x100) {
    local_2 = *(ushort *)(PTR_DAT_1001aee4 + (uint)_C * 2);
LAB_1001325c:
    return (uint)(local_2 & _Type);
  }
  if (DAT_1001b330 != 0) {
    BVar1 = ___crtGetStringTypeW(1,(LPCWSTR)&_C,1,&local_2,0,0);
    if (BVar1 != 0) goto LAB_1001325c;
  }
  return 0;
}



/* ==== FUN_10013280 @ 10013280 ==== 
 * signature: undefined __cdecl FUN_10013280(wint_t param_1, wctype_t param_2)
 * body: 10013280-10013292
 */

void __cdecl FUN_10013280(wint_t param_1,wctype_t param_2)

{
  _iswctype(param_1,param_2);
  return;
}



/* ==== FUN_10013293 @ 10013293 ==== 
 * signature: undefined FUN_10013293(void)
 * body: 10013293-10013293
 */

void FUN_10013293(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10013294 @ 10013294 ==== 
 * signature: undefined FUN_10013294(void)
 * body: 10013294-10013294
 */

void FUN_10013294(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10013295 @ 10013295 ==== 
 * signature: undefined FUN_10013295(void)
 * body: 10013295-10013295
 */

void FUN_10013295(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10013296 @ 10013296 ==== 
 * signature: undefined FUN_10013296(void)
 * body: 10013296-10013296
 */

void FUN_10013296(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10013297 @ 10013297 ==== 
 * signature: undefined FUN_10013297(void)
 * body: 10013297-10013297
 */

void FUN_10013297(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10013298 @ 10013298 ==== 
 * signature: undefined FUN_10013298(void)
 * body: 10013298-10013298
 */

void FUN_10013298(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10013299 @ 10013299 ==== 
 * signature: undefined FUN_10013299(void)
 * body: 10013299-10013299
 */

void FUN_10013299(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001329a @ 1001329a ==== 
 * signature: undefined FUN_1001329a(void)
 * body: 1001329a-1001329a
 */

void FUN_1001329a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001329b @ 1001329b ==== 
 * signature: undefined FUN_1001329b(void)
 * body: 1001329b-1001329b
 */

void FUN_1001329b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001329c @ 1001329c ==== 
 * signature: undefined FUN_1001329c(void)
 * body: 1001329c-1001329c
 */

void FUN_1001329c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001329d @ 1001329d ==== 
 * signature: undefined FUN_1001329d(void)
 * body: 1001329d-1001329d
 */

void FUN_1001329d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001329e @ 1001329e ==== 
 * signature: undefined FUN_1001329e(void)
 * body: 1001329e-1001329e
 */

void FUN_1001329e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001329f @ 1001329f ==== 
 * signature: undefined FUN_1001329f(void)
 * body: 1001329f-1001329f
 */

void FUN_1001329f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _fclose @ 100132a0 ==== 
 * signature: int __cdecl _fclose(FILE * _File)
 * body: 100132a0-100132de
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



/* ==== __fclose_lk @ 100132e0 ==== 
 * signature: int __cdecl __fclose_lk(FILE * param_1)
 * body: 100132e0-1001333e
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
      FUN_10010990(param_1->_tmpfname);
      param_1->_tmpfname = (char *)0x0;
    }
  }
  param_1->_flag = 0;
  return iVar2;
}



/* ==== __commit @ 10013340 ==== 
 * signature: int __cdecl __commit(int _FileHandle)
 * body: 10013340-100133e1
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
  
  if (DAT_1001e45c <= (uint)_FileHandle) {
LAB_100133ce:
    piVar3 = FUN_1000d260();
    *piVar3 = 9;
    return -1;
  }
  piVar3 = (int *)((int)&DAT_1001e320 + ((int)(_FileHandle & 0xffffffe7U) >> 3));
  iVar5 = (_FileHandle & 0x1fU) * 0x24;
  if ((*(byte *)(*piVar3 + 4 + iVar5) & 1) == 0) goto LAB_100133ce;
  __lock_fhandle(_FileHandle);
  if ((*(byte *)(*piVar3 + 4 + iVar5) & 1) != 0) {
    DVar4 = 0;
    hFile = (HANDLE)FUN_10013e20(_FileHandle);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar4 = GetLastError();
    }
    iVar5 = 0;
    if (DVar4 == 0) goto LAB_100133bf;
    puVar2 = FUN_1000d270();
    *puVar2 = DVar4;
  }
  iVar5 = -1;
  piVar3 = FUN_1000d260();
  *piVar3 = 9;
LAB_100133bf:
  __unlock_fhandle(_FileHandle);
  return iVar5;
}



/* ==== __write @ 100133f0 ==== 
 * signature: int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
 * body: 100133f0-10013467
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
  
  if (((uint)_FileHandle < DAT_1001e45c) &&
     ((*(byte *)(*(int *)((int)&DAT_1001e320 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = FUN_10013470(_FileHandle,_Buf,_MaxCharCount);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_1000d260();
  *piVar2 = 9;
  puVar3 = FUN_1000d270();
  *puVar3 = 0;
  return -1;
}



/* ==== FUN_10013470 @ 10013470 ==== 
 * signature: int __cdecl FUN_10013470(uint param_1, char * param_2, uint param_3)
 * body: 10013470-1001366a
 */

int __cdecl FUN_10013470(uint param_1,char *param_2,uint param_3)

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
  local_410 = (int *)((int)&DAT_1001e320 + ((int)(param_1 & 0xffffffe7) >> 3));
  local_40c = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*local_410 + 4 + local_40c) & 0x20) != 0) {
    __lseek_lk(param_1,0,2);
  }
  if ((*(byte *)((undefined4 *)(local_40c + *local_410) + 1) & 0x80) == 0) {
    BVar2 = WriteFile(*(HANDLE *)(local_40c + *local_410),param_2,param_3,&local_414,
                      (LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
LAB_100135a4:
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
      if (BVar2 == 0) goto LAB_100135a4;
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
    piVar3 = FUN_1000d260();
    *piVar3 = 0x1c;
    puVar4 = FUN_1000d270();
    *puVar4 = 0;
    return -1;
  }
  if (local_418 != 5) {
    __dosmaperr(local_418);
    return -1;
  }
  piVar3 = FUN_1000d260();
  *piVar3 = 9;
  puVar4 = FUN_1000d270();
  *puVar4 = 5;
  return -1;
}



/* ==== FID_conflict:_mbtowc @ 10013670 ==== 
 * signature: int __cdecl FID_conflict:_mbtowc(wchar_t * _DstCh, char * _SrcCh, size_t _SrcSizeInBytes)
 * body: 10013670-100136ca
 * note: Library Function - Multiple Matches With Different Base Names  _mbstowcs  _mbtowc  _wcstombs  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    _mbstowcs
    _mbtowc
    _wcstombs
   
   Library: Visual Studio 1998 Release */

int __cdecl FID_conflict__mbtowc(wchar_t *_DstCh,char *_SrcCh,size_t _SrcSizeInBytes)

{
  uint uVar1;
  bool bVar2;
  
  bVar2 = DAT_1001e484 == 0;
  if (bVar2) {
    DAT_1001e494 = DAT_1001e494 + 1;
  }
  else {
    __lock(0x13);
  }
  uVar1 = FUN_100136d0((LPSTR)_DstCh,(LPCWSTR)_SrcCh,_SrcSizeInBytes);
  if (!bVar2) {
    FUN_1000de80(0x13);
    return uVar1;
  }
  DAT_1001e494 = DAT_1001e494 + -1;
  return uVar1;
}



/* ==== FUN_100136d0 @ 100136d0 ==== 
 * signature: uint __cdecl FUN_100136d0(LPSTR param_1, LPCWSTR param_2, uint param_3)
 * body: 100136d0-10013939
 */

uint __cdecl FUN_100136d0(LPSTR param_1,LPCWSTR param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  DWORD DVar5;
  int iVar6;
  CHAR local_6 [2];
  BOOL local_4;
  
  uVar2 = 0;
  local_4 = 0;
  if ((param_1 != (LPSTR)0x0) && (param_3 == 0)) {
    return uVar2;
  }
  if (param_1 == (LPSTR)0x0) {
    if (DAT_1001b330 == 0) {
      uVar2 = FUN_10011280(param_2);
      return uVar2;
    }
    iVar3 = WideCharToMultiByte(DAT_1001b340,0x220,param_2,-1,(LPSTR)0x0,0,(LPCSTR)0x0,&local_4);
    if ((iVar3 != 0) && (local_4 == 0)) {
      return iVar3 - 1;
    }
    piVar4 = FUN_1000d260();
    *piVar4 = 0x2a;
    uVar2 = 0xffffffff;
  }
  else if (DAT_1001b330 == 0) {
    if (param_3 != 0) {
      while( true ) {
        if (0xff < (ushort)*param_2) {
          piVar4 = FUN_1000d260();
          *piVar4 = 0x2a;
          return 0xffffffff;
        }
        param_1[uVar2] = (CHAR)*param_2;
        if (*param_2 == L'\0') break;
        uVar2 = uVar2 + 1;
        param_2 = param_2 + 1;
        if (param_3 <= uVar2) {
          return uVar2;
        }
      }
    }
  }
  else {
    if (DAT_1001b0ec != 1) {
      iVar3 = WideCharToMultiByte(DAT_1001b340,0x220,param_2,-1,param_1,param_3,(LPCSTR)0x0,&local_4
                                 );
      if (iVar3 == 0) {
        if ((local_4 == 0) && (DVar5 = GetLastError(), DVar5 == 0x7a)) {
          uVar2 = 0;
          if (param_3 != 0) {
            do {
              iVar3 = WideCharToMultiByte(DAT_1001b340,0,param_2,1,local_6,DAT_1001b0ec,(LPCSTR)0x0,
                                          &local_4);
              if ((iVar3 == 0) || (local_4 != 0)) {
                piVar4 = FUN_1000d260();
                *piVar4 = 0x2a;
                return 0xffffffff;
              }
              if (param_3 < uVar2 + iVar3) {
                return uVar2;
              }
              iVar6 = 0;
              if (0 < iVar3) {
                do {
                  cVar1 = local_6[iVar6];
                  param_1[uVar2] = cVar1;
                  if (cVar1 == '\0') {
                    return uVar2;
                  }
                  iVar6 = iVar6 + 1;
                  uVar2 = uVar2 + 1;
                } while (iVar6 < iVar3);
              }
              param_2 = param_2 + 1;
            } while (uVar2 < param_3);
          }
          return uVar2;
        }
      }
      else if (local_4 == 0) {
        return iVar3 - 1;
      }
      piVar4 = FUN_1000d260();
      *piVar4 = 0x2a;
      return 0xffffffff;
    }
    if (param_3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = wcsncnt(param_2,param_3);
    }
    uVar2 = WideCharToMultiByte(DAT_1001b340,0x220,param_2,iVar3,param_1,iVar3,(LPCSTR)0x0,&local_4)
    ;
    if ((uVar2 == 0) || (local_4 != 0)) {
      piVar4 = FUN_1000d260();
      *piVar4 = 0x2a;
      return 0xffffffff;
    }
    if (param_1[uVar2 - 1] == '\0') {
      return uVar2 - 1;
    }
  }
  return uVar2;
}



/* ==== wcsncnt @ 10013940 ==== 
 * signature: int __cdecl wcsncnt(short * param_1, int param_2)
 * body: 10013940-10013970
 * note: Library Function - Single Match  _wcsncnt  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _wcsncnt
   
   Library: Visual Studio 1998 Release */

int __cdecl wcsncnt(short *param_1,int param_2)

{
  int iVar1;
  short *psVar2;
  
  iVar1 = param_2;
  for (psVar2 = param_1; (iVar1 != 0 && (*psVar2 != 0)); psVar2 = psVar2 + 1) {
    iVar1 = iVar1 + -1;
  }
  if ((iVar1 != 0) && (*psVar2 == 0)) {
    param_2 = ((int)psVar2 - (int)param_1 >> 1) + 1;
  }
  return param_2;
}



/* ==== FUN_10013980 @ 10013980 ==== 
 * signature: char * __cdecl FUN_10013980(char * param_1)
 * body: 10013980-100139a7
 */

char * __cdecl FUN_10013980(char *param_1)

{
  char *pcVar1;
  
  __lock(0xc);
  pcVar1 = FID_conflict___getenv_lk(param_1);
  FUN_1000de80(0xc);
  return pcVar1;
}



/* ==== FUN_100139a8 @ 100139a8 ==== 
 * signature: undefined FUN_100139a8(void)
 * body: 100139a8-100139a8
 */

void FUN_100139a8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100139a9 @ 100139a9 ==== 
 * signature: undefined FUN_100139a9(void)
 * body: 100139a9-100139a9
 */

void FUN_100139a9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100139aa @ 100139aa ==== 
 * signature: undefined FUN_100139aa(void)
 * body: 100139aa-100139aa
 */

void FUN_100139aa(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100139ab @ 100139ab ==== 
 * signature: undefined FUN_100139ab(void)
 * body: 100139ab-100139ab
 */

void FUN_100139ab(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100139ac @ 100139ac ==== 
 * signature: undefined FUN_100139ac(void)
 * body: 100139ac-100139ac
 */

void FUN_100139ac(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100139ad @ 100139ad ==== 
 * signature: undefined FUN_100139ad(void)
 * body: 100139ad-100139ad
 */

void FUN_100139ad(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100139ae @ 100139ae ==== 
 * signature: undefined FUN_100139ae(void)
 * body: 100139ae-100139ae
 */

void FUN_100139ae(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100139af @ 100139af ==== 
 * signature: undefined FUN_100139af(void)
 * body: 100139af-100139af
 */

void FUN_100139af(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FID_conflict:__getenv_lk @ 100139b0 ==== 
 * signature: char * __cdecl FID_conflict:__getenv_lk(char * _VarName)
 * body: 100139b0-10013a45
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
  
  if (DAT_1001b36c == (int *)0x0) {
    if ((DAT_1001b374 != 0) && (iVar2 = ___wtomb_environ(), iVar2 != 0)) {
      return (char *)0x0;
    }
    if (DAT_1001b36c == (int *)0x0) {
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
    iVar2 = *DAT_1001b36c;
    piVar5 = DAT_1001b36c;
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



/* ==== __close @ 10013a50 ==== 
 * signature: int __cdecl __close(int _FileHandle)
 * body: 10013a50-10013abd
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
  
  if (((uint)_FileHandle < DAT_1001e45c) &&
     ((*(byte *)(*(int *)((int)&DAT_1001e320 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __close_lk(_FileHandle);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_1000d260();
  *piVar2 = 9;
  puVar3 = FUN_1000d270();
  *puVar3 = 0;
  return -1;
}



/* ==== __close_lk @ 10013ac0 ==== 
 * signature: undefined4 __cdecl __close_lk(uint param_1)
 * body: 10013ac0-10013b48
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
    iVar1 = FUN_10013e20(2);
    iVar2 = FUN_10013e20(1);
    if (iVar1 != iVar2) goto LAB_10013aea;
  }
  else {
LAB_10013aea:
    hObject = (HANDLE)FUN_10013e20(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_10013b0a;
    }
  }
  DVar4 = 0;
LAB_10013b0a:
  FUN_10013d80(param_1);
  if (DVar4 != 0) {
    __dosmaperr(DVar4);
    return 0xffffffff;
  }
  *(undefined1 *)
   (*(int *)((int)&DAT_1001e320 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 + (param_1 & 0x1f) * 0x24)
       = 0;
  return 0;
}



/* ==== __freebuf @ 10013b50 ==== 
 * signature: void __cdecl __freebuf(FILE * _File)
 * body: 10013b50-10013b88
 * note: Library Function - Single Match  __freebuf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freebuf
   
   Library: Visual Studio 1998 Release */

void __cdecl __freebuf(FILE *_File)

{
  if (((_File->_flag & 0x83U) != 0) && ((_File->_flag & 8U) != 0)) {
    FUN_10010990(_File->_base);
    _File->_ptr = (char *)0x0;
    _File->_flag = _File->_flag & 0xfffffbf7;
    _File->_base = (char *)0x0;
    _File->_cnt = 0;
  }
  return;
}



/* ==== __alloc_osfhnd @ 10013b90 ==== 
 * signature: int __cdecl __alloc_osfhnd(void)
 * body: 10013b90-10013ccd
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
  piVar3 = &DAT_1001e320;
  __lock(0x12);
  local_4 = 0;
  do {
    puVar1 = (undefined4 *)*piVar3;
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)FUN_10010a70(0x480);
      if (puVar1 != (undefined4 *)0x0) {
        DAT_1001e45c = DAT_1001e45c + 0x20;
        (&DAT_1001e320)[local_4] = puVar1;
        if (puVar1 < puVar1 + 0x120) {
          do {
            *(undefined1 *)(puVar1 + 1) = 0;
            puVar2 = puVar1 + 9;
            *puVar1 = 0xffffffff;
            *(undefined1 *)((int)puVar1 + 5) = 10;
            puVar1[2] = 0;
            puVar1 = puVar2;
          } while (puVar2 < (undefined4 *)((&DAT_1001e320)[local_4] + 0x480));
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
            FUN_1000de80(0x11);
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
  } while (piVar3 < &DAT_1001e420);
  FUN_1000de80(0x12);
  return _Filehandle;
}



/* ==== FUN_10013cd0 @ 10013cd0 ==== 
 * signature: undefined4 __cdecl FUN_10013cd0(uint param_1, HANDLE param_2)
 * body: 10013cd0-10013d73
 */

undefined4 __cdecl FUN_10013cd0(uint param_1,HANDLE param_2)

{
  int iVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (param_1 < DAT_1001e45c) {
    piVar2 = (int *)((int)&DAT_1001e320 + ((int)(param_1 & 0xffffffe7) >> 3));
    iVar1 = (param_1 & 0x1f) * 0x24;
    if (*(int *)(*piVar2 + iVar1) == -1) {
      if (DAT_1001ad74 == 1) {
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
  piVar2 = FUN_1000d260();
  *piVar2 = 9;
  puVar3 = FUN_1000d270();
  *puVar3 = 0;
  return 0xffffffff;
}



/* ==== FUN_10013d74 @ 10013d74 ==== 
 * signature: undefined FUN_10013d74(void)
 * body: 10013d74-10013d74
 */

void FUN_10013d74(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10013d75 @ 10013d75 ==== 
 * signature: undefined FUN_10013d75(void)
 * body: 10013d75-10013d75
 */

void FUN_10013d75(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10013d76 @ 10013d76 ==== 
 * signature: undefined FUN_10013d76(void)
 * body: 10013d76-10013d76
 */

void FUN_10013d76(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10013d77 @ 10013d77 ==== 
 * signature: undefined FUN_10013d77(void)
 * body: 10013d77-10013d77
 */

void FUN_10013d77(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10013d78 @ 10013d78 ==== 
 * signature: undefined FUN_10013d78(void)
 * body: 10013d78-10013d78
 */

void FUN_10013d78(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10013d79 @ 10013d79 ==== 
 * signature: undefined FUN_10013d79(void)
 * body: 10013d79-10013d79
 */

void FUN_10013d79(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10013d7a @ 10013d7a ==== 
 * signature: undefined FUN_10013d7a(void)
 * body: 10013d7a-10013d7a
 */

void FUN_10013d7a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10013d7b @ 10013d7b ==== 
 * signature: undefined FUN_10013d7b(void)
 * body: 10013d7b-10013d7b
 */

void FUN_10013d7b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10013d7c @ 10013d7c ==== 
 * signature: undefined FUN_10013d7c(void)
 * body: 10013d7c-10013d7c
 */

void FUN_10013d7c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10013d7d @ 10013d7d ==== 
 * signature: undefined FUN_10013d7d(void)
 * body: 10013d7d-10013d7d
 */

void FUN_10013d7d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10013d7e @ 10013d7e ==== 
 * signature: undefined FUN_10013d7e(void)
 * body: 10013d7e-10013d7e
 */

void FUN_10013d7e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10013d7f @ 10013d7f ==== 
 * signature: undefined FUN_10013d7f(void)
 * body: 10013d7f-10013d7f
 */

void FUN_10013d7f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10013d80 @ 10013d80 ==== 
 * signature: undefined4 __cdecl FUN_10013d80(uint param_1)
 * body: 10013d80-10013e10
 */

undefined4 __cdecl FUN_10013d80(uint param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  ulong *puVar4;
  DWORD nStdHandle;
  
  if (param_1 < DAT_1001e45c) {
    piVar3 = (int *)((int)&DAT_1001e320 + ((int)(param_1 & 0xffffffe7) >> 3));
    iVar1 = (param_1 & 0x1f) * 0x24;
    piVar2 = (int *)(*piVar3 + iVar1);
    if (((*(byte *)(piVar2 + 1) & 1) != 0) && (*piVar2 != -1)) {
      if (DAT_1001ad74 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_10013de5;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_10013de5:
      *(undefined4 *)(*piVar3 + iVar1) = 0xffffffff;
      return 0;
    }
  }
  piVar3 = FUN_1000d260();
  *piVar3 = 9;
  puVar4 = FUN_1000d270();
  *puVar4 = 0;
  return 0xffffffff;
}



/* ==== FUN_10013e20 @ 10013e20 ==== 
 * signature: undefined4 __cdecl FUN_10013e20(uint param_1)
 * body: 10013e20-10013e69
 */

undefined4 __cdecl FUN_10013e20(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  ulong *puVar3;
  
  if ((param_1 < DAT_1001e45c) &&
     (puVar1 = (undefined4 *)
               (*(int *)((int)&DAT_1001e320 + ((int)(param_1 & 0xffffffe7) >> 3)) +
               (param_1 & 0x1f) * 0x24), (*(byte *)(puVar1 + 1) & 1) != 0)) {
    return *puVar1;
  }
  piVar2 = FUN_1000d260();
  *piVar2 = 9;
  puVar3 = FUN_1000d270();
  *puVar3 = 0;
  return 0xffffffff;
}



/* ==== FUN_10013e70 @ 10013e70 ==== 
 * signature: uint __cdecl FUN_10013e70(HANDLE param_1, uint param_2)
 * body: 10013e70-10013f23
 */

uint __cdecl FUN_10013e70(HANDLE param_1,uint param_2)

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
    piVar2 = FUN_1000d260();
    *piVar2 = 0x18;
    puVar3 = FUN_1000d270();
    *puVar3 = 0;
    return 0xffffffff;
  }
  FUN_10013cd0(_Filehandle,param_1);
  *(byte *)(*(int *)((int)&DAT_1001e320 + ((int)(_Filehandle & 0xffffffe7) >> 3)) + 4 +
           (_Filehandle & 0x1f) * 0x24) = bVar4 | 1;
  __unlock_fhandle(_Filehandle);
  return _Filehandle;
}



/* ==== FUN_10013f24 @ 10013f24 ==== 
 * signature: undefined FUN_10013f24(void)
 * body: 10013f24-10013f24
 */

void FUN_10013f24(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10013f25 @ 10013f25 ==== 
 * signature: undefined FUN_10013f25(void)
 * body: 10013f25-10013f25
 */

void FUN_10013f25(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10013f26 @ 10013f26 ==== 
 * signature: undefined FUN_10013f26(void)
 * body: 10013f26-10013f26
 */

void FUN_10013f26(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10013f27 @ 10013f27 ==== 
 * signature: undefined FUN_10013f27(void)
 * body: 10013f27-10013f27
 */

void FUN_10013f27(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10013f28 @ 10013f28 ==== 
 * signature: undefined FUN_10013f28(void)
 * body: 10013f28-10013f28
 */

void FUN_10013f28(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10013f29 @ 10013f29 ==== 
 * signature: undefined FUN_10013f29(void)
 * body: 10013f29-10013f29
 */

void FUN_10013f29(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10013f2a @ 10013f2a ==== 
 * signature: undefined FUN_10013f2a(void)
 * body: 10013f2a-10013f2a
 */

void FUN_10013f2a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10013f2b @ 10013f2b ==== 
 * signature: undefined FUN_10013f2b(void)
 * body: 10013f2b-10013f2b
 */

void FUN_10013f2b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10013f2c @ 10013f2c ==== 
 * signature: undefined FUN_10013f2c(void)
 * body: 10013f2c-10013f2c
 */

void FUN_10013f2c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10013f2d @ 10013f2d ==== 
 * signature: undefined FUN_10013f2d(void)
 * body: 10013f2d-10013f2d
 */

void FUN_10013f2d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10013f2e @ 10013f2e ==== 
 * signature: undefined FUN_10013f2e(void)
 * body: 10013f2e-10013f2e
 */

void FUN_10013f2e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10013f2f @ 10013f2f ==== 
 * signature: undefined FUN_10013f2f(void)
 * body: 10013f2f-10013f2f
 */

void FUN_10013f2f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __lock_fhandle @ 10013f30 ==== 
 * signature: int __cdecl __lock_fhandle(int _Filehandle)
 * body: 10013f30-10013f90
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
  
  piVar1 = (int *)((int)&DAT_1001e320 + ((int)(_Filehandle & 0xffffffe7U) >> 3));
  iVar2 = (_Filehandle & 0x1fU) * 0x24;
  iVar3 = *piVar1 + iVar2;
  if (*(int *)(iVar3 + 8) == 0) {
    __lock(0x11);
    if (*(int *)(iVar3 + 8) == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0xc));
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
    }
    FUN_1000de80(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(*piVar1 + iVar2 + 0xc));
  return extraout_EAX;
}



/* ==== __unlock_fhandle @ 10013fa0 ==== 
 * signature: void __cdecl __unlock_fhandle(int _Filehandle)
 * body: 10013fa0-10013fc7
 * note: Library Function - Single Match  __unlock_fhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __unlock_fhandle
   
   Library: Visual Studio 1998 Release */

void __cdecl __unlock_fhandle(int _Filehandle)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             (*(int *)((int)&DAT_1001e320 + ((int)(_Filehandle & 0xffffffe7U) >> 3)) +
              (_Filehandle & 0x1fU) * 0x24 + 0xc));
  return;
}



/* ==== FUN_10013fd0 @ 10013fd0 ==== 
 * signature: DWORD __cdecl FUN_10013fd0(uint param_1, LONG param_2, DWORD param_3)
 * body: 10013fd0-10014047
 */

DWORD __cdecl FUN_10013fd0(uint param_1,LONG param_2,DWORD param_3)

{
  DWORD DVar1;
  int *piVar2;
  ulong *puVar3;
  
  if ((param_1 < DAT_1001e45c) &&
     ((*(byte *)(*(int *)((int)&DAT_1001e320 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    __lock_fhandle(param_1);
    DVar1 = __lseek_lk(param_1,param_2,param_3);
    __unlock_fhandle(param_1);
    return DVar1;
  }
  piVar2 = FUN_1000d260();
  *piVar2 = 9;
  puVar3 = FUN_1000d270();
  *puVar3 = 0;
  return 0xffffffff;
}



/* ==== FUN_10014048 @ 10014048 ==== 
 * signature: undefined FUN_10014048(void)
 * body: 10014048-10014048
 */

void FUN_10014048(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10014049 @ 10014049 ==== 
 * signature: undefined FUN_10014049(void)
 * body: 10014049-10014049
 */

void FUN_10014049(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001404a @ 1001404a ==== 
 * signature: undefined FUN_1001404a(void)
 * body: 1001404a-1001404a
 */

void FUN_1001404a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001404b @ 1001404b ==== 
 * signature: undefined FUN_1001404b(void)
 * body: 1001404b-1001404b
 */

void FUN_1001404b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001404c @ 1001404c ==== 
 * signature: undefined FUN_1001404c(void)
 * body: 1001404c-1001404c
 */

void FUN_1001404c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001404d @ 1001404d ==== 
 * signature: undefined FUN_1001404d(void)
 * body: 1001404d-1001404d
 */

void FUN_1001404d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001404e @ 1001404e ==== 
 * signature: undefined FUN_1001404e(void)
 * body: 1001404e-1001404e
 */

void FUN_1001404e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001404f @ 1001404f ==== 
 * signature: undefined FUN_1001404f(void)
 * body: 1001404f-1001404f
 */

void FUN_1001404f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __lseek_lk @ 10014050 ==== 
 * signature: DWORD __cdecl __lseek_lk(uint param_1, LONG param_2, DWORD param_3)
 * body: 10014050-100140d1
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
  
  hFile = (HANDLE)FUN_10013e20(param_1);
  if (hFile == (HANDLE)0xffffffff) {
    piVar2 = FUN_1000d260();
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
  pbVar1 = (byte *)(*(int *)((int)&DAT_1001e320 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                   (param_1 & 0x1f) * 0x24);
  *pbVar1 = *pbVar1 & 0xfd;
  return DVar3;
}



/* ==== __mbsnbicoll @ 100140e0 ==== 
 * signature: int __cdecl __mbsnbicoll(uchar * _Str1, uchar * _Str2, size_t _MaxCount)
 * body: 100140e0-1001411a
 * note: Library Function - Single Match  __mbsnbicoll  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mbsnbicoll
   
   Library: Visual Studio 1998 Release */

int __cdecl __mbsnbicoll(uchar *_Str1,uchar *_Str2,size_t _MaxCount)

{
  int iVar1;
  
  if (_MaxCount == 0) {
    return 0;
  }
  iVar1 = FUN_10014430(DAT_1001b4c8,1,_Str1,_MaxCount,_Str2,_MaxCount,DAT_1001b4c4);
  if (iVar1 == 0) {
    return 0x7fffffff;
  }
  return iVar1 + -2;
}



/* ==== ___wtomb_environ @ 10014120 ==== 
 * signature: int __cdecl ___wtomb_environ(void)
 * body: 10014120-100141a9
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
  
  iVar1 = *DAT_1001b374;
  piVar2 = DAT_1001b374;
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    cbMultiByte = WideCharToMultiByte(1,0,(LPCWSTR)*piVar2,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
    if (cbMultiByte == 0) {
      return -1;
    }
    lpMultiByteStr = (uchar *)FUN_10010a70(cbMultiByte);
    if (lpMultiByteStr == (uchar *)0x0) {
      return -1;
    }
    iVar1 = WideCharToMultiByte(1,0,(LPCWSTR)*piVar2,-1,(LPSTR)lpMultiByteStr,cbMultiByte,
                                (LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar1 == 0) break;
    piVar2 = piVar2 + 1;
    FUN_10014750(lpMultiByteStr,0);
    iVar1 = *piVar2;
  }
  return -1;
}



/* ==== ___crtCompareStringW @ 100141b0 ==== 
 * signature: int __cdecl ___crtCompareStringW(LPCWSTR _LocaleName, DWORD _DwCmpFlags, LPCWSTR _LpString1, int _CchCount1, LPCWSTR _LpString2, int _CchCount2)
 * body: 100141b0-100143ea
 * note: Library Function - Single Match  ___crtCompareStringW  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtCompareStringW
   
   Library: Visual Studio 1998 Release */

int __cdecl
___crtCompareStringW
          (LPCWSTR _LocaleName,DWORD _DwCmpFlags,LPCWSTR _LpString1,int _CchCount1,
          LPCWSTR _LpString2,int _CchCount2)

{
  int in_EAX;
  int iVar1;
  SIZE_T cbMultiByte;
  PCNZCH lpMultiByteStr;
  SIZE_T cbMultiByte_00;
  LPSTR lpMultiByteStr_00;
  UINT in_stack_0000001c;
  
  if (DAT_1001c3fc == 0) {
    in_EAX = CompareStringW(0,0,L"",1,L"",1);
    if (in_EAX == 0) {
      in_EAX = CompareStringA(0,0,"",1,"",1);
      if (in_EAX == 0) {
        return 0;
      }
      DAT_1001c3fc = 2;
    }
    else {
      DAT_1001c3fc = 1;
    }
  }
  if (0 < _CchCount1) {
    in_EAX = wcsncnt(_LpString1,_CchCount1);
    _CchCount1 = in_EAX;
  }
  if (0 < _CchCount2) {
    in_EAX = wcsncnt(_LpString2,_CchCount2);
    _CchCount2 = in_EAX;
  }
  if ((_CchCount1 == 0) || (_CchCount2 == 0)) {
    if (_CchCount2 == _CchCount1) {
      return 2;
    }
    in_EAX = 3;
    if (_CchCount1 - _CchCount2 < 0) {
      in_EAX = 1;
    }
  }
  else {
    if (DAT_1001c3fc == 1) {
      iVar1 = CompareStringW((LCID)_LocaleName,_DwCmpFlags,_LpString1,_CchCount1,_LpString2,
                             _CchCount2);
      return iVar1;
    }
    if (DAT_1001c3fc == 2) {
      lpMultiByteStr_00 = (LPSTR)0x0;
      if (in_stack_0000001c == 0) {
        in_stack_0000001c = DAT_1001b340;
      }
      cbMultiByte = WideCharToMultiByte(in_stack_0000001c,0x220,_LpString1,_CchCount1,(LPSTR)0x0,0,
                                        (LPCSTR)0x0,(LPBOOL)0x0);
      if (cbMultiByte == 0) {
        return 0;
      }
      lpMultiByteStr = (PCNZCH)FUN_10010a70(cbMultiByte);
      if (lpMultiByteStr == (PCNZCH)0x0) {
        return 0;
      }
      iVar1 = WideCharToMultiByte(in_stack_0000001c,0x220,_LpString1,_CchCount1,lpMultiByteStr,
                                  cbMultiByte,(LPCSTR)0x0,(LPBOOL)0x0);
      if ((((iVar1 != 0) &&
           (cbMultiByte_00 =
                 WideCharToMultiByte(in_stack_0000001c,0x220,_LpString2,_CchCount2,(LPSTR)0x0,0,
                                     (LPCSTR)0x0,(LPBOOL)0x0), cbMultiByte_00 != 0)) &&
          (lpMultiByteStr_00 = (LPSTR)FUN_10010a70(cbMultiByte_00), lpMultiByteStr_00 != (LPSTR)0x0)
          ) && (iVar1 = WideCharToMultiByte(in_stack_0000001c,0x220,_LpString2,_CchCount2,
                                            lpMultiByteStr_00,cbMultiByte_00,(LPCSTR)0x0,(LPBOOL)0x0
                                           ), iVar1 != 0)) {
        iVar1 = CompareStringA((LCID)_LocaleName,_DwCmpFlags,lpMultiByteStr,cbMultiByte,
                               lpMultiByteStr_00,cbMultiByte_00);
        FUN_10010990(lpMultiByteStr);
        FUN_10010990(lpMultiByteStr_00);
        return iVar1;
      }
      FUN_10010990(lpMultiByteStr);
      FUN_10010990(lpMultiByteStr_00);
      return 0;
    }
  }
  return in_EAX;
}



/* ==== wcsncnt @ 100143f0 ==== 
 * signature: int __cdecl wcsncnt(short * param_1, int param_2)
 * body: 100143f0-10014422
 * note: Library Function - Single Match  _wcsncnt  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _wcsncnt
   
   Library: Visual Studio 1998 Release */

int __cdecl wcsncnt(short *param_1,int param_2)

{
  int iVar1;
  short *psVar2;
  
  psVar2 = param_1;
  iVar1 = param_2;
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    if (*psVar2 == 0) goto LAB_10014419;
    psVar2 = psVar2 + 1;
  }
  if (*psVar2 == 0) {
LAB_10014419:
    param_2 = (int)psVar2 - (int)param_1 >> 1;
  }
  return param_2;
}



/* ==== FUN_10014430 @ 10014430 ==== 
 * signature: int __cdecl FUN_10014430(LCID param_1, DWORD param_2, byte * param_3, int param_4, byte * param_5, int param_6, UINT param_7)
 * body: 10014430-1001471c
 */

int __cdecl
FUN_10014430(LCID param_1,DWORD param_2,byte *param_3,int param_4,byte *param_5,int param_6,
            UINT param_7)

{
  int in_EAX;
  int iVar1;
  BOOL BVar2;
  BYTE *pBVar3;
  PCNZWCH lpWideCharStr;
  int iVar4;
  LPWSTR local_20;
  int local_18;
  _cpinfo local_14;
  
  if (DAT_1001c400 == 0) {
    in_EAX = CompareStringA(0,0,"",1,"",1);
    if (in_EAX == 0) {
      in_EAX = CompareStringW(0,0,L"",1,L"",1);
      if (in_EAX == 0) {
        return 0;
      }
      DAT_1001c400 = 1;
    }
    else {
      DAT_1001c400 = 2;
    }
  }
  local_18 = in_EAX;
  if (0 < param_4) {
    local_18 = FUN_10014720((char *)param_3,param_4);
    param_4 = local_18;
  }
  if (0 < param_6) {
    local_18 = FUN_10014720((char *)param_5,param_6);
    param_6 = local_18;
  }
  if (DAT_1001c400 == 2) {
    iVar1 = CompareStringA(param_1,param_2,(PCNZCH)param_3,param_4,(PCNZCH)param_5,param_6);
    return iVar1;
  }
  if (DAT_1001c400 == 1) {
    local_18 = 0;
    local_20 = (LPWSTR)0x0;
    if (param_7 == 0) {
      param_7 = DAT_1001b340;
    }
    if ((param_4 == 0) || (param_6 == 0)) {
      if (param_6 == param_4) {
        return 2;
      }
      if (1 < param_6) {
        return 1;
      }
      if (1 < param_4) {
        return 3;
      }
      BVar2 = GetCPInfo(param_7,&local_14);
      if (BVar2 == 0) {
        return 0;
      }
      if (0 < param_4) {
        if (local_14.MaxCharSize < 2) {
          return 3;
        }
        pBVar3 = local_14.LeadByte;
        while( true ) {
          if ((local_14.LeadByte[0] == 0) || (pBVar3[1] == 0)) {
            return 3;
          }
          if ((*pBVar3 <= *param_3) && (*param_3 <= pBVar3[1])) break;
          pBVar3 = pBVar3 + 2;
          local_14.LeadByte[0] = *pBVar3;
        }
        return 2;
      }
      if (0 < param_6) {
        if (local_14.MaxCharSize < 2) {
          return 1;
        }
        pBVar3 = local_14.LeadByte;
        while( true ) {
          if ((local_14.LeadByte[0] == 0) || (pBVar3[1] == 0)) {
            return 1;
          }
          if ((*pBVar3 <= *param_5) && (*param_5 <= pBVar3[1])) break;
          pBVar3 = pBVar3 + 2;
          local_14.LeadByte[0] = *pBVar3;
        }
        return 2;
      }
    }
    local_14.MaxCharSize = MultiByteToWideChar(param_7,9,(LPCSTR)param_3,param_4,(LPWSTR)0x0,0);
    if (local_14.MaxCharSize == 0) {
      return 0;
    }
    lpWideCharStr = (PCNZWCH)FUN_10010a70(local_14.MaxCharSize * 2);
    if (lpWideCharStr == (PCNZWCH)0x0) {
      return 0;
    }
    iVar1 = MultiByteToWideChar(param_7,1,(LPCSTR)param_3,param_4,lpWideCharStr,local_14.MaxCharSize
                               );
    if ((((iVar1 != 0) &&
         (iVar1 = MultiByteToWideChar(param_7,9,(LPCSTR)param_5,param_6,(LPWSTR)0x0,0), iVar1 != 0))
        && (local_20 = (LPWSTR)FUN_10010a70(iVar1 * 2), local_20 != (LPWSTR)0x0)) &&
       (iVar4 = MultiByteToWideChar(param_7,1,(LPCSTR)param_5,param_6,local_20,iVar1), iVar4 != 0))
    {
      local_18 = CompareStringW(param_1,param_2,lpWideCharStr,local_14.MaxCharSize,local_20,iVar1);
    }
    FUN_10010990(lpWideCharStr);
    FUN_10010990(local_20);
  }
  return local_18;
}



/* ==== FUN_10014720 @ 10014720 ==== 
 * signature: int __cdecl FUN_10014720(char * param_1, int param_2)
 * body: 10014720-1001474b
 */

int __cdecl FUN_10014720(char *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  iVar1 = param_2;
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    if (*pcVar2 == '\0') goto LAB_10014745;
    pcVar2 = pcVar2 + 1;
  }
  if (*pcVar2 == '\0') {
LAB_10014745:
    param_2 = (int)pcVar2 - (int)param_1;
  }
  return param_2;
}



/* ==== FUN_10014750 @ 10014750 ==== 
 * signature: undefined4 __cdecl FUN_10014750(uchar * param_1, int param_2)
 * body: 10014750-10014999
 */

undefined4 __cdecl FUN_10014750(uchar *param_1,int param_2)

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
  if (DAT_1001b370 == DAT_1001b36c) {
    DAT_1001b36c = copy_environ(DAT_1001b36c);
  }
  if (DAT_1001b36c == (int *)0x0) {
    if ((param_2 == 0) || (DAT_1001b374 == (undefined4 *)0x0)) {
      if (bVar12) {
        return 0;
      }
      DAT_1001b36c = (int *)FUN_10010a70(4);
      if (DAT_1001b36c == (int *)0x0) {
        return 0xffffffff;
      }
      *DAT_1001b36c = 0;
      if (DAT_1001b374 == (undefined4 *)0x0) {
        DAT_1001b374 = (undefined4 *)FUN_10010a70(4);
        if (DAT_1001b374 == (undefined4 *)0x0) {
          return 0xffffffff;
        }
        *DAT_1001b374 = 0;
      }
    }
    else {
      iVar5 = ___wtomb_environ();
      if (iVar5 != 0) {
        return 0xffffffff;
      }
    }
  }
  piVar6 = DAT_1001b36c;
  iVar5 = FUN_100149a0(param_1,(int)puVar4 - (int)param_1);
  if ((iVar5 < 0) || (*piVar6 == 0)) {
    if (bVar12) {
      return 0;
    }
    if (iVar5 < 0) {
      iVar5 = -iVar5;
    }
    piVar6 = FUN_10014a70(piVar6,iVar5 * 4 + 8);
    if (piVar6 == (int *)0x0) {
      return 0xffffffff;
    }
    piVar6[iVar5] = (int)param_1;
    (piVar6 + iVar5)[1] = 0;
  }
  else {
    if (!bVar12) {
      piVar6[iVar5] = (int)param_1;
      goto LAB_1001490d;
    }
    piVar3 = piVar6 + iVar5;
    FUN_10010990((LPVOID)*piVar3);
    iVar2 = *piVar3;
    while (iVar2 != 0) {
      iVar5 = iVar5 + 1;
      *piVar3 = piVar3[1];
      iVar2 = piVar3[1];
      piVar3 = piVar3 + 1;
    }
    piVar6 = FUN_10014a70(piVar6,iVar5 << 2);
    if (piVar6 == (int *)0x0) goto LAB_1001490d;
  }
  DAT_1001b36c = piVar6;
LAB_1001490d:
  if (param_2 != 0) {
    uVar8 = 0xffffffff;
    puVar7 = param_1;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      uVar1 = *puVar7;
      puVar7 = puVar7 + 1;
    } while (uVar1 != '\0');
    puVar7 = (uchar *)FUN_10010a70(~uVar8 + 1);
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
      FUN_10010990(puVar7);
    }
  }
  return 0;
}



/* ==== FUN_100149a0 @ 100149a0 ==== 
 * signature: int __cdecl FUN_100149a0(uchar * param_1, size_t param_2)
 * body: 100149a0-100149fb
 */

int __cdecl FUN_100149a0(uchar *param_1,size_t param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *DAT_1001b36c;
  piVar2 = DAT_1001b36c;
  while( true ) {
    if (iVar1 == 0) {
      return -((int)piVar2 - (int)DAT_1001b36c >> 2);
    }
    iVar1 = __mbsnbicoll(param_1,(uchar *)*piVar2,param_2);
    if ((iVar1 == 0) &&
       ((*(char *)(*piVar2 + param_2) == '=' || (*(char *)(*piVar2 + param_2) == '\0')))) break;
    piVar2 = piVar2 + 1;
    iVar1 = *piVar2;
  }
  return (int)piVar2 - (int)DAT_1001b36c >> 2;
}



/* ==== copy_environ @ 10014a00 ==== 
 * signature: undefined4 * __cdecl copy_environ(int * param_1)
 * body: 10014a00-10014a6d
 * note: Library Function - Single Match  _copy_environ  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _copy_environ
   
   Library: Visual Studio 1998 Release */

undefined4 * __cdecl copy_environ(int *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  
  puVar4 = (undefined4 *)0x0;
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    piVar6 = param_1;
    while (iVar1 != 0) {
      piVar6 = piVar6 + 1;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      iVar1 = *piVar6;
    }
    puVar4 = (undefined4 *)FUN_10010a70((int)puVar4 * 4 + 4);
    if (puVar4 == (undefined4 *)0x0) {
      __amsg_exit(9);
    }
    iVar1 = *param_1;
    puVar3 = puVar4;
    while (iVar1 != 0) {
      pcVar2 = (char *)*param_1;
      param_1 = param_1 + 1;
      uVar5 = FUN_10014ba0(pcVar2);
      *puVar3 = uVar5;
      puVar3 = puVar3 + 1;
      iVar1 = *param_1;
    }
    *puVar3 = 0;
  }
  return puVar4;
}



/* ==== FUN_10014a70 @ 10014a70 ==== 
 * signature: LPVOID __cdecl FUN_10014a70(LPVOID param_1, uint param_2)
 * body: 10014a70-10014ade
 */

LPVOID __cdecl FUN_10014a70(LPVOID param_1,uint param_2)

{
  LPVOID pvVar1;
  int iVar2;
  
  if (param_1 == (LPVOID)0x0) {
    pvVar1 = (LPVOID)FUN_10010a70(param_2);
    return pvVar1;
  }
  if (param_2 != 0) {
    do {
      if (param_2 < 0xffffffe1) {
        pvVar1 = HeapReAlloc(DAT_1001e460,0,param_1,param_2);
      }
      else {
        pvVar1 = (LPVOID)0x0;
      }
      if (pvVar1 != (LPVOID)0x0) {
        return pvVar1;
      }
      if (DAT_1001c2c4 == 0) {
        return (LPVOID)0x0;
      }
      iVar2 = __callnewh(param_2);
    } while (iVar2 != 0);
    return (LPVOID)0x0;
  }
  FUN_10010990(param_1);
  return (LPVOID)0x0;
}



/* ==== __mbschr @ 10014ae0 ==== 
 * signature: uchar * __cdecl __mbschr(uchar * _Str, uint _Ch)
 * body: 10014ae0-10014b94
 * note: Library Function - Single Match  __mbschr  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mbschr
   
   Library: Visual Studio 1998 Release */

uchar * __cdecl __mbschr(uchar *_Str,uint _Ch)

{
  byte bVar1;
  uchar *puVar2;
  
  if (DAT_1001b4c4 == 0) {
    puVar2 = (uchar *)_strchr((char *)_Str,_Ch);
    return puVar2;
  }
  __lock(0x19);
  bVar1 = *_Str;
  while (bVar1 != 0) {
    if ((*(byte *)((int)&DAT_1001b3c0 + bVar1 + 1) & 4) == 0) {
      puVar2 = _Str;
      if ((ushort)bVar1 == _Ch) break;
    }
    else {
      if (_Str[1] == '\0') {
        FUN_1000de80(0x19);
        return (uchar *)0x0;
      }
      puVar2 = _Str + 1;
      if (CONCAT11(bVar1,_Str[1]) == _Ch) {
        FUN_1000de80(0x19);
        return _Str;
      }
    }
    _Str = puVar2 + 1;
    bVar1 = puVar2[1];
  }
  FUN_1000de80(0x19);
  return (uchar *)(-(uint)((ushort)bVar1 == _Ch) & (uint)_Str);
}



/* ==== FUN_10014ba0 @ 10014ba0 ==== 
 * signature: undefined __cdecl FUN_10014ba0(char * param_1)
 * body: 10014ba0-10014bc5
 */

void __cdecl FUN_10014ba0(char *param_1)

{
  size_t sVar1;
  char *_Dest;
  
  sVar1 = _strlen(param_1);
  _Dest = (char *)FUN_10010a70(sVar1 + 1);
  if (_Dest != (char *)0x0) {
    FID_conflict___mbscpy(_Dest,param_1);
  }
  return;
}



/* ==== _strlen @ 10014bd0 ==== 
 * signature: size_t __cdecl _strlen(char * _Str)
 * body: 10014bd0-10014c4a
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
    if (((uint)puVar2 & 3) == 0) goto LAB_10014bf0;
    uVar1 = *puVar2;
    puVar2 = (uint *)((int)puVar2 + 1);
  } while ((char)uVar1 != '\0');
LAB_10014c23:
  return (size_t)((int)puVar2 + (-1 - (int)_Str));
LAB_10014bf0:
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
  goto LAB_10014c23;
}



/* ==== FID_conflict:__mbscpy @ 10014c50 ==== 
 * signature: char * __cdecl FID_conflict:__mbscpy(char * _Dest, char * _Source)
 * body: 10014c50-10014c56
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
    if (bVar1 == 0) goto LAB_10014d38;
    *(byte *)puVar4 = bVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
  }
  do {
    uVar2 = *(uint *)_Source;
    uVar3 = *(uint *)_Source;
    _Source = (char *)((int)_Source + 4);
    if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
      if ((char)uVar3 == '\0') {
LAB_10014d38:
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



/* ==== FUN_10014c57 @ 10014c57 ==== 
 * signature: undefined FUN_10014c57(void)
 * body: 10014c57-10014d3f
 */

uint * FUN_10014c57(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar3 = param_1;
  do {
    if (((uint)puVar3 & 3) == 0) goto LAB_10014c7c;
    uVar4 = *puVar3;
    puVar3 = (uint *)((int)puVar3 + 1);
  } while ((byte)uVar4 != 0);
  goto LAB_10014caf;
  while( true ) {
    if ((uVar4 & 0xff0000) == 0) {
      puVar5 = (uint *)((int)puVar5 + 2);
      goto joined_r0x10014ccb;
    }
    if ((uVar4 & 0xff000000) == 0) break;
LAB_10014c7c:
    do {
      puVar5 = puVar3;
      puVar3 = puVar5 + 1;
    } while (((*puVar5 ^ 0xffffffff ^ *puVar5 + 0x7efefeff) & 0x81010100) == 0);
    uVar4 = *puVar5;
    if ((char)uVar4 == '\0') goto joined_r0x10014ccb;
    if ((char)(uVar4 >> 8) == '\0') {
      puVar5 = (uint *)((int)puVar5 + 1);
      goto joined_r0x10014ccb;
    }
  }
LAB_10014caf:
  puVar5 = (uint *)((int)puVar3 + -1);
joined_r0x10014ccb:
  do {
    if (((uint)param_2 & 3) == 0) {
      do {
        uVar2 = *param_2;
        uVar4 = *param_2;
        param_2 = param_2 + 1;
        if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
          if ((char)uVar4 == '\0') {
LAB_10014d38:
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
    if (bVar1 == 0) goto LAB_10014d38;
    *(byte *)puVar5 = bVar1;
    puVar5 = (uint *)((int)puVar5 + 1);
  } while( true );
}


