/* Ghidra 12.1.4 generated C-like pseudocode for INETURL.X32.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_10001000 @ 10001000 ==== 
 * signature: undefined4 * __fastcall FUN_10001000(undefined4 * param_1)
 * body: 10001000-10001041
 */

undefined4 * __fastcall FUN_10001000(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1000e000;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[0x7c] = 30000;
  param_1[0x7d] = 30000;
  param_1[0x7a] = 0;
  *(undefined4 *)((int)param_1 + 0x26) = 0;
  param_1[0x75] = 0xffffffff;
  param_1[0x70] = 0xffffffff;
  param_1[0x7b] = 0;
  return param_1;
}



/* ==== FUN_10001050 @ 10001050 ==== 
 * signature: undefined4 * __thiscall FUN_10001050(void * this, byte param_1)
 * body: 10001050-1000106d
 */

undefined4 * __thiscall FUN_10001050(void *this,byte param_1)

{
  FUN_10001070(this);
  if ((param_1 & 1) != 0) {
    FUN_10005c80(this);
  }
  return this;
}



/* ==== FUN_10001070 @ 10001070 ==== 
 * signature: undefined __fastcall FUN_10001070(undefined4 * param_1)
 * body: 10001070-10001076
 */

void __fastcall FUN_10001070(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1000e000;
  return;
}



/* ==== FUN_10001080 @ 10001080 ==== 
 * signature: undefined4 __thiscall FUN_10001080(void * this, undefined4 param_1, LPCSTR param_2)
 * body: 10001080-10001125
 */

undefined4 __thiscall FUN_10001080(void *this,undefined4 param_1,LPCSTR param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  *(undefined4 *)((int)this + 4) = param_1;
  lstrcpyA((LPSTR)((int)this + 8),param_2);
  uVar3 = (*DAT_10011cb0)(param_2);
  puVar1 = (undefined4 *)((int)this + 0x1c4);
  *puVar1 = 0;
  *(undefined4 *)((int)this + 0x1c8) = 0;
  *(undefined4 *)((int)this + 0x1cc) = 0;
  *(undefined4 *)((int)this + 0x1d0) = 0;
  uVar2 = (*DAT_10011d3c)(param_1);
  *(undefined2 *)((int)this + 0x1c6) = uVar2;
  *(undefined2 *)puVar1 = 2;
  *(undefined4 *)((int)this + 0x1c8) = uVar3;
  iVar4 = (*DAT_10011cc0)(2,1,6);
  *(int *)((int)this + 0x1c0) = iVar4;
  if (iVar4 == -1) {
    (*DAT_10011d30)();
    return 1;
  }
  iVar4 = (*DAT_10011c84)(iVar4,puVar1,0x10);
  if (iVar4 == -1) {
    (*DAT_10011d30)();
    return 2;
  }
  return 0;
}



/* ==== FUN_10001130 @ 10001130 ==== 
 * signature: undefined __fastcall FUN_10001130(void * param_1)
 * body: 10001130-10001150
 */

void __fastcall FUN_10001130(void *param_1)

{
  undefined2 unaff_retaddr;
  
  (*DAT_10011d38)(0);
  FUN_10001160(param_1,unaff_retaddr,5,2);
  return;
}



/* ==== FUN_10001160 @ 10001160 ==== 
 * signature: undefined4 __thiscall FUN_10001160(void * this, undefined2 param_1, undefined2 param_2, undefined4 param_3)
 * body: 10001160-10001209
 */

undefined4 __thiscall
FUN_10001160(void *this,undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  puVar1 = (undefined4 *)((int)this + 0x1d8);
  *puVar1 = 0;
  *(undefined4 *)((int)this + 0x1dc) = 0;
  *(undefined4 *)((int)this + 0x1e0) = 0;
  *(undefined4 *)((int)this + 0x1e4) = 0;
  uVar2 = (*DAT_10011d3c)(param_1);
  *(undefined2 *)((int)this + 0x1da) = uVar2;
  *(undefined4 *)((int)this + 0x1dc) = param_3;
  *(undefined2 *)puVar1 = param_2;
  uVar4 = 1;
  iVar3 = (*DAT_10011cc0)(2,1,*(undefined4 *)((int)this + 0x26));
  *(int *)((int)this + 0x1d4) = iVar3;
  if (iVar3 == -1) {
    return 2;
  }
  iVar3 = (*DAT_10011d24)(iVar3,puVar1,0x10);
  if (iVar3 == -1) {
    return 3;
  }
  iVar3 = (*DAT_10011cf4)(*(undefined4 *)((int)this + 0x1d4),uVar4);
  if (iVar3 == -1) {
    return 4;
  }
  *(undefined4 *)((int)this + 0x1e8) = 1;
  return 0;
}



/* ==== FUN_10001210 @ 10001210 ==== 
 * signature: bool __fastcall FUN_10001210(int param_1)
 * body: 10001210-10001249
 */

bool __fastcall FUN_10001210(int param_1)

{
  int iVar1;
  undefined4 local_4;
  
  local_4 = 0x10;
  iVar1 = (*DAT_10011d20)(*(undefined4 *)(param_1 + 0x1d4),param_1 + 0x1c4,&local_4);
  *(int *)(param_1 + 0x1c0) = iVar1;
  return iVar1 == -1;
}



/* ==== FUN_10001250 @ 10001250 ==== 
 * signature: undefined4 __fastcall FUN_10001250(int param_1)
 * body: 10001250-100012bb
 */

undefined4 __fastcall FUN_10001250(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x1c0) != -1) {
    iVar1 = (*DAT_10011cbc)(*(int *)(param_1 + 0x1c0));
    if (iVar1 == -1) {
      return 2;
    }
  }
  if (*(int *)(param_1 + 0x1e8) == 1) {
    *(undefined4 *)(param_1 + 0x1e8) = 0;
    iVar1 = (*DAT_10011c9c)(*(undefined4 *)(param_1 + 0x1d4),2);
    if (iVar1 == -1) {
      return 3;
    }
    iVar1 = (*DAT_10011cbc)(*(undefined4 *)(param_1 + 0x1d4));
    if (iVar1 == -1) {
      return 4;
    }
  }
  return 0;
}



/* ==== FUN_100012c0 @ 100012c0 ==== 
 * signature: undefined __thiscall FUN_100012c0(void * this, LPCSTR param_1, int param_2)
 * body: 100012c0-100012ec
 */

void __thiscall FUN_100012c0(void *this,LPCSTR param_1,int param_2)

{
  if (param_2 < 1) {
    param_2 = lstrlenA(param_1);
  }
  (*DAT_10011d34)(*(undefined4 *)((int)this + 0x1c0),param_1,param_2,0);
  return;
}



/* ==== FUN_100012f0 @ 100012f0 ==== 
 * signature: undefined __thiscall FUN_100012f0(void * this, LPCSTR param_1)
 * body: 100012f0-100012fe
 */

void __thiscall FUN_100012f0(void *this,LPCSTR param_1)

{
  FUN_100012c0(this,param_1,-1);
  return;
}



/* ==== FUN_10001300 @ 10001300 ==== 
 * signature: int __thiscall FUN_10001300(void * this, undefined4 param_1, undefined4 param_2)
 * body: 10001300-1000132b
 */

int __thiscall FUN_10001300(void *this,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (*DAT_10011d18)(*(undefined4 *)((int)this + 0x1c0),param_1,param_2,0);
  if (iVar1 < 0) {
    (*DAT_10011d30)();
  }
  return iVar1;
}



/* ==== FUN_10001330 @ 10001330 ==== 
 * signature: int __thiscall FUN_10001330(void * this, undefined1 * param_1, int param_2)
 * body: 10001330-10001384
 */

int __thiscall FUN_10001330(void *this,undefined1 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_2 + -1) {
    do {
      iVar1 = FUN_10001300(this,param_1 + iVar2,1);
      if (iVar1 < 1) {
        *param_1 = 0;
        return 0;
      }
      if (param_1[iVar2] == '\n') {
        if (param_1[iVar2 + -1] == '\r') {
          iVar2 = iVar2 + -1;
        }
        break;
      }
      iVar2 = iVar2 + iVar1;
    } while (iVar2 < param_2 + -1);
  }
  param_1[iVar2] = 0;
  return iVar2;
}



/* ==== FUN_10001390 @ 10001390 ==== 
 * signature: int __thiscall FUN_10001390(void * this, undefined1 * param_1, int param_2, int param_3, void * param_4)
 * body: 10001390-10001410
 */

int __thiscall FUN_10001390(void *this,undefined1 *param_1,int param_2,int param_3,void *param_4)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  
  iVar3 = 0;
  pvVar2 = this;
  do {
    if (param_2 + -1 <= iVar3) break;
    iVar1 = FUN_10001300(this,param_1 + iVar3,1);
    if (iVar1 < 1) {
      *param_1 = 0;
      return 0;
    }
    if (((int)param_4 + -1 <= iVar3) && (pvVar2 = (void *)0x0, 0 < (int)param_4)) {
      do {
        if (*(char *)((param_3 - (int)pvVar2) + -1 + (int)param_4) != param_1[iVar3 - (int)pvVar2])
        break;
        pvVar2 = (void *)((int)pvVar2 + 1);
      } while ((int)pvVar2 < (int)param_4);
    }
    iVar3 = iVar3 + iVar1;
  } while (pvVar2 != param_4);
  param_1[iVar3] = 0;
  return iVar3;
}



/* ==== FUN_10001420 @ 10001420 ==== 
 * signature: bool __fastcall FUN_10001420(int param_1)
 * body: 10001420-1000144d
 */

bool __fastcall FUN_10001420(int param_1)

{
  int iVar1;
  undefined4 local_4;
  
  iVar1 = *(int *)(param_1 + 0x1c0);
  local_4 = 0;
  (*DAT_10011ce0)(iVar1,0x4004667f,&local_4);
  return (bool)('\x01' - (iVar1 == 0));
}



/* ==== FUN_10001450 @ 10001450 ==== 
 * signature: undefined4 __stdcall FUN_10001450(LPCSTR param_1)
 * body: 10001450-100014f8
 */

undefined4 FUN_10001450(LPCSTR param_1)

{
  int iVar1;
  LPCSTR lpString;
  LPSTR unaff_retaddr;
  
  iVar1 = lstrlenA(param_1);
  do {
    if (iVar1 < 1) {
LAB_10001474:
      iVar1 = (*DAT_10011cf8)(param_1 + iVar1);
      if (iVar1 == 0) {
        return 2;
      }
      lpString = (LPCSTR)(*DAT_10011cec)(*(undefined4 *)**(undefined4 **)(iVar1 + 0xc));
      if (lpString == (LPCSTR)0x0) {
        return 2;
      }
      iVar1 = lstrlenA(lpString);
      if ((int)param_1 < iVar1 + 1) {
        return 1;
      }
      lstrcpyA(unaff_retaddr,lpString);
      return 0;
    }
    if (param_1[iVar1] == '@') {
      iVar1 = iVar1 + 1;
      goto LAB_10001474;
    }
    iVar1 = iVar1 + -1;
  } while( true );
}



/* ==== FUN_10001500 @ 10001500 ==== 
 * signature: bool __stdcall FUN_10001500(undefined4 param_1)
 * body: 10001500-10001515
 */

bool FUN_10001500(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = (*DAT_10011cb0)(param_1);
  return iVar1 == -1;
}



/* ==== FUN_10001520 @ 10001520 ==== 
 * signature: undefined4 __stdcall FUN_10001520(void)
 * body: 10001520-10001525
 */

undefined4 FUN_10001520(void)

{
  return 1;
}



/* ==== FUN_10001530 @ 10001530 ==== 
 * signature: undefined4 __stdcall FUN_10001530(LPCSTR param_1, undefined4 param_2)
 * body: 10001530-10001567
 */

undefined4 FUN_10001530(LPCSTR param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  *param_1 = '\0';
  (*DAT_10011cc8)(param_1,param_2);
  if (*param_1 == '\0') {
    return 1;
  }
  uVar1 = FUN_10001450(param_1);
  return uVar1;
}



/* ==== FUN_10001570 @ 10001570 ==== 
 * signature: undefined __stdcall FUN_10001570(void)
 * body: 10001570-10001570
 */

void FUN_10001570(void)

{
  return;
}



/* ==== FUN_10001580 @ 10001580 ==== 
 * signature: undefined __stdcall FUN_10001580(void)
 * body: 10001580-10001580
 */

void FUN_10001580(void)

{
  return;
}



/* ==== FUN_10001590 @ 10001590 ==== 
 * signature: undefined __stdcall FUN_10001590(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001590-100015a8
 */

void FUN_10001590(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_100015b0 @ 100015b0 ==== 
 * signature: undefined __stdcall FUN_100015b0(int param_1)
 * body: 100015b0-100015c8
 */

void FUN_100015b0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_100015d0 @ 100015d0 ==== 
 * signature: int __stdcall FUN_100015d0(undefined4 * param_1)
 * body: 100015d0-10001614
 */

int FUN_100015d0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10001700(param_1);
    }
    FUN_100038a0(param_1,(int *)piVar1[3]);
    DAT_1001023c = DAT_1001023c + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10001620 @ 10001620 ==== 
 * signature: int __stdcall FUN_10001620(int * param_1, undefined4 * param_2)
 * body: 10001620-100016a4
 */

int FUN_10001620(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_10003850(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_1001023c = DAT_1001023c + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_100016e0(this,&local_4);
      goto LAB_10001675;
    }
  }
  piVar2 = (int *)0x0;
LAB_10001675:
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



/* ==== FUN_100016b0 @ 100016b0 ==== 
 * signature: undefined4 __stdcall FUN_100016b0(int param_1)
 * body: 100016b0-100016ce
 */

undefined4 FUN_100016b0(int param_1)

{
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0xffffffff;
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
 * signature: undefined4 * __thiscall FUN_100016e0(void * this, undefined4 * param_1)
 * body: 100016e0-100016f4
 */

undefined4 * __thiscall FUN_100016e0(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_1000e008;
  *param_1 = 0;
  return this;
}



/* ==== FUN_10001700 @ 10001700 ==== 
 * signature: undefined __fastcall FUN_10001700(undefined4 * param_1)
 * body: 10001700-10001706
 */

void __fastcall FUN_10001700(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1000e008;
  return;
}



/* ==== FUN_10001710 @ 10001710 ==== 
 * signature: undefined4 __stdcall FUN_10001710(void)
 * body: 10001710-10001717
 */

undefined4 FUN_10001710(void)

{
  return 0x800407d0;
}



/* ==== FUN_10001720 @ 10001720 ==== 
 * signature: undefined4 __stdcall FUN_10001720(void)
 * body: 10001720-10001727
 */

undefined4 FUN_10001720(void)

{
  return 0x800407d0;
}



/* ==== FUN_10001730 @ 10001730 ==== 
 * signature: undefined4 __stdcall FUN_10001730(void)
 * body: 10001730-10001737
 */

undefined4 FUN_10001730(void)

{
  return 0x800407d0;
}



/* ==== FUN_10001740 @ 10001740 ==== 
 * signature: undefined4 __stdcall FUN_10001740(void)
 * body: 10001740-10001747
 */

undefined4 FUN_10001740(void)

{
  return 0x800407d0;
}



/* ==== FUN_10001750 @ 10001750 ==== 
 * signature: int __stdcall FUN_10001750(int param_1)
 * body: 10001750-100017e7
 */

int FUN_10001750(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_ESI;
  int *piVar3;
  undefined4 local_4;
  
  iVar1 = *(int *)(param_1 + 4);
  piVar3 = (int *)&DAT_1000e298;
  local_4 = 0;
  iVar2 = (**(code **)(**(int **)(iVar1 + 8) + 0xc))
                    (*(int **)(iVar1 + 8),&DAT_1000e288,&DAT_1000e298,&local_4);
  if (iVar2 == 0) {
    if (*(char *)(iVar1 + 0x18) != '\0') {
      iVar2 = (**(code **)(*piVar3 + 0x40))
                        (piVar3,2,(char *)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 0x58));
    }
    if (iVar2 == 0) {
      if (*(char *)(iVar1 + 0x5c) != '\0') {
        iVar2 = (**(code **)(*piVar3 + 0x40))
                          (piVar3,1,(char *)(iVar1 + 0x5c),*(undefined4 *)(iVar1 + 0x9c));
      }
      goto LAB_100017bf;
    }
  }
  else {
LAB_100017bf:
    if (iVar2 == 0) goto LAB_100017d4;
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
LAB_100017d4:
  *unaff_ESI = piVar3;
  return iVar2;
}



/* ==== FUN_100017f0 @ 100017f0 ==== 
 * signature: undefined4 __stdcall FUN_100017f0(void)
 * body: 100017f0-100017f7
 */

undefined4 FUN_100017f0(void)

{
  return 0x800407d0;
}



/* ==== FUN_10001800 @ 10001800 ==== 
 * signature: undefined4 __stdcall FUN_10001800(int param_1, int param_2, char * param_3, undefined4 param_4)
 * body: 10001800-10001861
 */

undefined4 FUN_10001800(int param_1,int param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (param_2 == 1) {
    _strncpy((char *)(iVar1 + 0x5c),param_3,0x40);
    *(undefined4 *)(iVar1 + 0x9c) = param_4;
    return 0;
  }
  if (param_2 != 2) {
    return 0x80040001;
  }
  _strncpy((char *)(iVar1 + 0x18),param_3,0x40);
  *(undefined4 *)(iVar1 + 0x58) = param_4;
  return 0;
}



/* ==== FUN_10001870 @ 10001870 ==== 
 * signature: undefined4 __stdcall FUN_10001870(int param_1, int param_2, char * param_3, undefined4 * param_4)
 * body: 10001870-100018d5
 */

undefined4 FUN_10001870(int param_1,int param_2,char *param_3,undefined4 *param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (param_2 == 1) {
    _strncpy(param_3,(char *)(iVar1 + 0x5c),0x40);
    *param_4 = *(undefined4 *)(iVar1 + 0x9c);
    return 0;
  }
  if (param_2 != 2) {
    return 0x80040001;
  }
  _strncpy(param_3,(char *)(iVar1 + 0x18),0x40);
  *param_4 = *(undefined4 *)(iVar1 + 0x58);
  return 0;
}



/* ==== FUN_100018e0 @ 100018e0 ==== 
 * signature: undefined4 __stdcall FUN_100018e0(int param_1, int param_2)
 * body: 100018e0-1000191f
 */

undefined4 FUN_100018e0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (param_2 == 1) {
    *(undefined1 *)(iVar1 + 0x5c) = 0;
    *(undefined4 *)(iVar1 + 0x9c) = 0xffffffff;
    return 0;
  }
  if (param_2 != 2) {
    return 0x80040001;
  }
  *(undefined1 *)(iVar1 + 0x18) = 0;
  *(undefined4 *)(iVar1 + 0x58) = 0xffffffff;
  return 0;
}



/* ==== FUN_10001920 @ 10001920 ==== 
 * signature: undefined4 * __fastcall FUN_10001920(undefined4 * param_1)
 * body: 10001920-100019ce
 */

undefined4 * __fastcall FUN_10001920(undefined4 *param_1)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  time_t tVar2;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100019dd;
  *unaff_FS_OFFSET = &local_10;
  FUN_10001000(param_1 + 1);
  local_8 = 0;
  FUN_10001000(param_1 + 0x80);
  local_8 = CONCAT31(local_8._1_3_,1);
  *param_1 = &PTR_FUN_1000e038;
  param_1[0xff] = 0;
  param_1[0x100] = 0;
  param_1[0x101] = 0;
  param_1[0x102] = 0;
  param_1[0x104] = 0;
  param_1[0x107] = 0;
  tVar2 = _time((time_t *)0x0);
  FUN_10006230((ulong)tVar2);
  iVar1 = _rand();
  param_1[0x105] = 0;
  param_1[0x103] = iVar1 + 0x400;
  param_1[0x106] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ==== FUN_100019cf @ 100019cf ==== 
 * signature: undefined __stdcall FUN_100019cf(void)
 * body: 100019cf-100019dc
 */

void FUN_100019cf(void)

{
  int unaff_EBP;
  
  FUN_10001070((undefined4 *)(*(int *)(unaff_EBP + -0x10) + 0x200));
  return;
}



/* ==== FUN_100019dd @ 100019dd ==== 
 * signature: undefined __cdecl FUN_100019dd(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100019dd-100019e6
 */

void __cdecl
FUN_100019dd(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100019e7 @ 100019e7 ==== 
 * signature: undefined __stdcall FUN_100019e7(void)
 * body: 100019e7-100019f1
 */

void FUN_100019e7(void)

{
  int unaff_EBP;
  
  FUN_10001070((undefined4 *)(*(int *)(unaff_EBP + -0x10) + 4));
  return;
}



/* ==== FUN_100019f2 @ 100019f2 ==== 
 * signature: undefined FUN_100019f2(void)
 * body: 100019f2-100019f2
 */

void FUN_100019f2(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100019f3 @ 100019f3 ==== 
 * signature: undefined FUN_100019f3(void)
 * body: 100019f3-100019f3
 */

void FUN_100019f3(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100019f4 @ 100019f4 ==== 
 * signature: undefined FUN_100019f4(void)
 * body: 100019f4-100019f4
 */

void FUN_100019f4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100019f5 @ 100019f5 ==== 
 * signature: undefined FUN_100019f5(void)
 * body: 100019f5-100019f5
 */

void FUN_100019f5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100019f6 @ 100019f6 ==== 
 * signature: undefined FUN_100019f6(void)
 * body: 100019f6-100019f6
 */

void FUN_100019f6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100019f7 @ 100019f7 ==== 
 * signature: undefined FUN_100019f7(void)
 * body: 100019f7-100019f7
 */

void FUN_100019f7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100019f8 @ 100019f8 ==== 
 * signature: undefined FUN_100019f8(void)
 * body: 100019f8-100019f8
 */

void FUN_100019f8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100019f9 @ 100019f9 ==== 
 * signature: undefined FUN_100019f9(void)
 * body: 100019f9-100019f9
 */

void FUN_100019f9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100019fa @ 100019fa ==== 
 * signature: undefined FUN_100019fa(void)
 * body: 100019fa-100019fa
 */

void FUN_100019fa(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100019fb @ 100019fb ==== 
 * signature: undefined FUN_100019fb(void)
 * body: 100019fb-100019fb
 */

void FUN_100019fb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100019fc @ 100019fc ==== 
 * signature: undefined FUN_100019fc(void)
 * body: 100019fc-100019fc
 */

void FUN_100019fc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100019fd @ 100019fd ==== 
 * signature: undefined FUN_100019fd(void)
 * body: 100019fd-100019fd
 */

void FUN_100019fd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100019fe @ 100019fe ==== 
 * signature: undefined FUN_100019fe(void)
 * body: 100019fe-100019fe
 */

void FUN_100019fe(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100019ff @ 100019ff ==== 
 * signature: undefined FUN_100019ff(void)
 * body: 100019ff-100019ff
 */

void FUN_100019ff(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001a00 @ 10001a00 ==== 
 * signature: undefined4 * __thiscall FUN_10001a00(void * this, byte param_1)
 * body: 10001a00-10001a1d
 */

undefined4 * __thiscall FUN_10001a00(void *this,byte param_1)

{
  FUN_10001a20(this);
  if ((param_1 & 1) != 0) {
    FUN_10005c80(this);
  }
  return this;
}



/* ==== FUN_10001a20 @ 10001a20 ==== 
 * signature: undefined __fastcall FUN_10001a20(undefined4 * param_1)
 * body: 10001a20-10001a69
 */

void __fastcall FUN_10001a20(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10001a78;
  *param_1 = &PTR_FUN_1000e038;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  FUN_10001a6a();
  local_8 = 0xffffffff;
  FUN_10001a82();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ==== FUN_10001a6a @ 10001a6a ==== 
 * signature: undefined __stdcall FUN_10001a6a(void)
 * body: 10001a6a-10001a77
 */

void FUN_10001a6a(void)

{
  int unaff_EBP;
  
  FUN_10001070((undefined4 *)(*(int *)(unaff_EBP + -0x10) + 0x200));
  return;
}



/* ==== FUN_10001a78 @ 10001a78 ==== 
 * signature: undefined __cdecl FUN_10001a78(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10001a78-10001a81
 */

void __cdecl
FUN_10001a78(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10001a82 @ 10001a82 ==== 
 * signature: undefined __stdcall FUN_10001a82(void)
 * body: 10001a82-10001a8c
 */

void FUN_10001a82(void)

{
  int unaff_EBP;
  
  FUN_10001070((undefined4 *)(*(int *)(unaff_EBP + -0x10) + 4));
  return;
}



/* ==== FUN_10001a90 @ 10001a90 ==== 
 * signature: undefined __thiscall FUN_10001a90(void * this, LPCSTR param_1, char * param_2, char * param_3, undefined4 param_4)
 * body: 10001a90-10001ab0
 */

void __thiscall
FUN_10001a90(void *this,LPCSTR param_1,char *param_2,char *param_3,undefined4 param_4)

{
  FUN_10001ac0(this,param_1,param_2,param_3,&DAT_10010034,param_4);
  return;
}



/* ==== FUN_10001ac0 @ 10001ac0 ==== 
 * signature: undefined4 __thiscall FUN_10001ac0(void * this, LPCSTR param_1, char * param_2, char * param_3, undefined4 param_4, undefined4 param_5)
 * body: 10001ac0-10001ca9
 */

undefined4 __thiscall
FUN_10001ac0(void *this,LPCSTR param_1,char *param_2,char *param_3,undefined4 param_4,
            undefined4 param_5)

{
  void *this_00;
  char cVar1;
  bool bVar2;
  undefined3 extraout_var;
  int iVar3;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  char *pcVar4;
  undefined1 local_65;
  CHAR local_64 [100];
  
  this_00 = (void *)((int)this + 4);
  FUN_10001cb0((int)this);
  bVar2 = FUN_10001500(param_1);
  if (CONCAT31(extraout_var,bVar2) == 0) {
    lstrcpyA(local_64,param_1);
  }
  else {
    iVar3 = FUN_10001450(param_1);
    if (iVar3 != 0) {
      return 1;
    }
  }
  iVar3 = FUN_10001080(this_00,param_5,local_64);
  if (iVar3 != 0) {
    return 2;
  }
  iVar3 = FUN_10001d00(this);
  if (iVar3 == 0) {
    return 3;
  }
  if ((iVar3 < 200) || (399 < iVar3)) {
    return 4;
  }
  if (param_2 == (char *)0x0) {
LAB_10001b9b:
    wsprintfA(local_64,s_USER_anonymous_10010058);
  }
  else {
    iVar3 = -1;
    pcVar4 = param_2;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    if (iVar3 == -2) goto LAB_10001b9b;
    wsprintfA(local_64,s_USER__s_1001006c,param_2);
  }
  FUN_100012f0(this_00,local_64);
  iVar3 = FUN_10001d00(this);
  if (iVar3 == 0) {
    return 5;
  }
  if ((iVar3 < 200) || (399 < iVar3)) {
    return 6;
  }
  if (param_3 != (char *)0x0) {
    iVar3 = -1;
    pcVar4 = param_3;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    if (iVar3 != -2) {
      wsprintfA(local_64,s_PASS__s_1001004c,param_3);
      goto LAB_10001c28;
    }
  }
  wsprintfA(local_64,s_PASS_Shockwave__10010038);
LAB_10001c28:
  FUN_100012f0(this_00,local_64);
  iVar3 = FUN_10001d00(this);
  if (((iVar3 != 0) && (199 < iVar3)) && (iVar3 < 400)) {
    bVar2 = FUN_10001420((int)this_00);
    iVar3 = CONCAT31(extraout_var_00,bVar2);
    while (iVar3 != 0) {
      FUN_10001300(this_00,&local_65,1);
      bVar2 = FUN_10001420((int)this_00);
      iVar3 = CONCAT31(extraout_var_01,bVar2);
    }
    return 0;
  }
  return 7;
}



/* ==== FUN_10001cb0 @ 10001cb0 ==== 
 * signature: undefined __fastcall FUN_10001cb0(int param_1)
 * body: 10001cb0-10001cf7
 */

void __fastcall FUN_10001cb0(int param_1)

{
  FUN_100012f0((void *)(param_1 + 4),s_Quit_10010078);
  FUN_10001250(param_1 + 4);
  FUN_10001250(param_1 + 0x200);
  FUN_10001520();
  FUN_10001520();
  *(undefined4 *)(param_1 + 0x3fc) = 0;
  *(undefined4 *)(param_1 + 0x410) = 0;
  return;
}



/* ==== FUN_10001d00 @ 10001d00 ==== 
 * signature: undefined4 __fastcall FUN_10001d00(void * param_1)
 * body: 10001d00-10001d13
 */

undefined4 __fastcall FUN_10001d00(void *param_1)

{
  FUN_10001d20(param_1,(void *)((int)param_1 + 4));
  return *(undefined4 *)((int)param_1 + 0x41c);
}



/* ==== FUN_10001d20 @ 10001d20 ==== 
 * signature: undefined __thiscall FUN_10001d20(void * this, void * param_1)
 * body: 10001d20-10001d30
 */

void __thiscall FUN_10001d20(void *this,void *param_1)

{
  FUN_10001d40(this,param_1);
  return;
}



/* ==== FUN_10001d40 @ 10001d40 ==== 
 * signature: undefined4 __thiscall FUN_10001d40(void * this, void * param_1)
 * body: 10001d40-10001dfa
 */

undefined4 __thiscall FUN_10001d40(void *this,void *param_1)

{
  int iVar1;
  uint uVar2;
  char local_64 [3];
  char local_61;
  
  FUN_10001580();
  iVar1 = FUN_10001330(param_1,local_64,100);
  if (iVar1 < 1) {
    *(undefined4 *)((int)this + 0x41c) = 0;
    return 0;
  }
  if (DAT_1001074c < 2) {
    uVar2 = *(ushort *)(PTR_DAT_10010540 + local_64[0] * 2) & 4;
  }
  else {
    uVar2 = __isctype((int)local_64[0],4);
  }
  if (uVar2 == 0) {
    *(undefined4 *)((int)this + 0x41c) = 0;
  }
  else {
    iVar1 = _atoi(local_64);
    *(int *)((int)this + 0x41c) = iVar1;
    while (local_61 == '-') {
      FUN_10001330(param_1,local_64,100);
    }
  }
  return *(undefined4 *)((int)this + 0x41c);
}



/* ==== FUN_10001e00 @ 10001e00 ==== 
 * signature: undefined4 * __fastcall FUN_10001e00(undefined4 * param_1)
 * body: 10001e00-10001e80
 */

undefined4 * __fastcall FUN_10001e00(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10001e81;
  *unaff_FS_OFFSET = &local_10;
  FUN_10001920(param_1);
  local_8 = 0;
  *param_1 = &PTR_FUN_1000e03c;
  FUN_10001530((LPCSTR)(param_1 + 0x10c),0x18);
  *(undefined4 *)((int)param_1 + 0x44a) = 0;
  *(undefined4 *)((int)param_1 + 0x44e) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x452) = 0;
  *(undefined4 *)((int)param_1 + 0x456) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x45a) = 0;
  *(undefined4 *)((int)param_1 + 0x45e) = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ==== FUN_10001e81 @ 10001e81 ==== 
 * signature: undefined __cdecl FUN_10001e81(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10001e81-10001e8a
 */

void __cdecl
FUN_10001e81(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10001e8b @ 10001e8b ==== 
 * signature: undefined __stdcall FUN_10001e8b(void)
 * body: 10001e8b-10001e92
 */

void FUN_10001e8b(void)

{
  int unaff_EBP;
  
  FUN_10001a20(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_10001e93 @ 10001e93 ==== 
 * signature: undefined FUN_10001e93(void)
 * body: 10001e93-10001e93
 */

void FUN_10001e93(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001e94 @ 10001e94 ==== 
 * signature: undefined FUN_10001e94(void)
 * body: 10001e94-10001e94
 */

void FUN_10001e94(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001e95 @ 10001e95 ==== 
 * signature: undefined FUN_10001e95(void)
 * body: 10001e95-10001e95
 */

void FUN_10001e95(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001e96 @ 10001e96 ==== 
 * signature: undefined FUN_10001e96(void)
 * body: 10001e96-10001e96
 */

void FUN_10001e96(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001e97 @ 10001e97 ==== 
 * signature: undefined FUN_10001e97(void)
 * body: 10001e97-10001e97
 */

void FUN_10001e97(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001e98 @ 10001e98 ==== 
 * signature: undefined FUN_10001e98(void)
 * body: 10001e98-10001e98
 */

void FUN_10001e98(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001e99 @ 10001e99 ==== 
 * signature: undefined FUN_10001e99(void)
 * body: 10001e99-10001e99
 */

void FUN_10001e99(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001e9a @ 10001e9a ==== 
 * signature: undefined FUN_10001e9a(void)
 * body: 10001e9a-10001e9a
 */

void FUN_10001e9a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001e9b @ 10001e9b ==== 
 * signature: undefined FUN_10001e9b(void)
 * body: 10001e9b-10001e9b
 */

void FUN_10001e9b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001e9c @ 10001e9c ==== 
 * signature: undefined FUN_10001e9c(void)
 * body: 10001e9c-10001e9c
 */

void FUN_10001e9c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001e9d @ 10001e9d ==== 
 * signature: undefined FUN_10001e9d(void)
 * body: 10001e9d-10001e9d
 */

void FUN_10001e9d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001e9e @ 10001e9e ==== 
 * signature: undefined FUN_10001e9e(void)
 * body: 10001e9e-10001e9e
 */

void FUN_10001e9e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001e9f @ 10001e9f ==== 
 * signature: undefined FUN_10001e9f(void)
 * body: 10001e9f-10001e9f
 */

void FUN_10001e9f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001ea0 @ 10001ea0 ==== 
 * signature: undefined4 * __thiscall FUN_10001ea0(void * this, byte param_1)
 * body: 10001ea0-10001ebd
 */

undefined4 * __thiscall FUN_10001ea0(void *this,byte param_1)

{
  FUN_10001ec0(this);
  if ((param_1 & 1) != 0) {
    FUN_10005c80(this);
  }
  return this;
}



/* ==== FUN_10001ec0 @ 10001ec0 ==== 
 * signature: undefined __fastcall FUN_10001ec0(undefined4 * param_1)
 * body: 10001ec0-10001f42
 */

void __fastcall FUN_10001ec0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10001f43;
  *param_1 = &PTR_FUN_1000e03c;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  if (*(LPVOID *)((int)param_1 + 0x44a) != (LPVOID)0x0) {
    FUN_10005c80(*(LPVOID *)((int)param_1 + 0x44a));
  }
  if (*(LPVOID *)((int)param_1 + 0x452) != (LPVOID)0x0) {
    FUN_10005c80(*(LPVOID *)((int)param_1 + 0x452));
  }
  if (*(LPVOID *)((int)param_1 + 0x45a) != (LPVOID)0x0) {
    FUN_10005c80(*(LPVOID *)((int)param_1 + 0x45a));
  }
  local_8 = 0xffffffff;
  FUN_10001f4d();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ==== FUN_10001f43 @ 10001f43 ==== 
 * signature: undefined __cdecl FUN_10001f43(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10001f43-10001f4c
 */

void __cdecl
FUN_10001f43(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10001f4d @ 10001f4d ==== 
 * signature: undefined __stdcall FUN_10001f4d(void)
 * body: 10001f4d-10001f54
 */

void FUN_10001f4d(void)

{
  int unaff_EBP;
  
  FUN_10001a20(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_10001f60 @ 10001f60 ==== 
 * signature: undefined __cdecl FUN_10001f60(int param_1)
 * body: 10001f60-10001f8b
 */

void __cdecl FUN_10001f60(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  
  iVar2 = 10000;
  do {
    if (iVar2 < 1) {
      return;
    }
    Sleep(0);
    bVar1 = FUN_10001420(param_1);
    iVar2 = iVar2 + -1;
  } while (CONCAT31(extraout_var,bVar1) == 0);
  return;
}



/* ==== FUN_10001f90 @ 10001f90 ==== 
 * signature: int __thiscall FUN_10001f90(void * this, byte * param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001f90-100023eb
 */

/* WARNING: Removing unreachable block (ram,0x100022f8) */
/* WARNING: Removing unreachable block (ram,0x10002319) */

int __thiscall FUN_10001f90(void *this,byte *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  LPCSTR lpString;
  undefined3 extraout_var;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  char *pcVar8;
  byte *pbVar9;
  char *pcVar10;
  bool bVar11;
  CHAR local_64 [100];
  
  *(undefined4 *)((int)this + 0x428) = param_2;
  *(undefined4 *)((int)this + 0x42c) = 0;
  *(undefined4 *)((int)this + 0x424) = param_3;
  if (*(int *)((int)this + 0x44a) != 0) {
    iVar3 = FUN_100024f0();
    return iVar3;
  }
  iVar3 = 0;
  do {
    iVar4 = FUN_10001130((void *)((int)this + 0x200));
    if (iVar4 == 0) break;
    iVar3 = iVar3 + 1;
    *(int *)((int)this + 0x40c) = *(int *)((int)this + 0x40c) + 1;
  } while (iVar3 < 0x32);
  if (iVar3 == 0x32) {
    return 1;
  }
  FUN_10001570();
  FUN_100012f0((void *)((int)this + 4),s_TYPE_I_1001009c);
  FUN_10001570();
  FUN_10001f60((int)this + 4);
  iVar3 = FUN_10001d00(this);
  if ((iVar3 < 200) || (399 < iVar3)) {
    (**(code **)((int)this + 0x428))(0,0,*(undefined4 *)((int)this + 0x424));
    return 1;
  }
  iVar3 = *(int *)((int)this + 0x41c);
  if ((iVar3 < 200) || (299 < iVar3)) {
    *(int *)((int)this + 0x420) = iVar3;
    FUN_10001cb0((int)this);
    (**(code **)((int)this + 0x428))(0,0,*(undefined4 *)((int)this + 0x424));
    return 3;
  }
  lpString = (LPCSTR)FUN_10005c90(0x8000);
  uVar5 = 0xffffffff;
  pcVar8 = (char *)((int)this + 0x430);
  do {
    pcVar10 = pcVar8;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar10 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar10;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar8 = pcVar10 + -uVar5;
  pcVar10 = lpString;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar10 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar10 = pcVar10 + 1;
  }
  iVar3 = lstrlenA(lpString);
  iVar4 = 0;
  if (0 < iVar3) {
    do {
      if (lpString[iVar4] == '.') {
        lpString[iVar4] = ',';
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3);
  }
  wsprintfA(local_64,s_PORT__s__d__d_1001008c,lpString,
            (uint)(byte)((ushort)*(undefined2 *)((int)this + 0x40c) >> 8),
            (uint)(byte)*(undefined2 *)((int)this + 0x40c));
  FUN_100012f0((void *)((int)this + 4),local_64);
  FUN_10001570();
  FUN_10001f60((int)this + 4);
  iVar3 = FUN_10001d00(this);
  if ((iVar3 < 200) || (299 < iVar3)) {
    *(int *)((int)this + 0x420) = iVar3;
    FUN_10005c80(lpString);
    FUN_10001cb0((int)this);
    (**(code **)((int)this + 0x428))(0,0,*(undefined4 *)((int)this + 0x424));
    return 3;
  }
  if (param_1 != (byte *)0x0) {
    iVar3 = -1;
    pbVar7 = param_1;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar2 = *pbVar7;
      pbVar7 = pbVar7 + 1;
    } while (bVar2 != 0);
    if (iVar3 != -2) {
      pbVar9 = &DAT_100100e0;
      pbVar7 = param_1;
      do {
        bVar2 = *pbVar7;
        bVar11 = bVar2 < *pbVar9;
        if (bVar2 != *pbVar9) {
LAB_10002168:
          iVar3 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
          goto LAB_1000216d;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar7[1];
        bVar11 = bVar2 < pbVar9[1];
        if (bVar2 != pbVar9[1]) goto LAB_10002168;
        pbVar7 = pbVar7 + 2;
        pbVar9 = pbVar9 + 2;
      } while (bVar2 != 0);
      iVar3 = 0;
LAB_1000216d:
      if (iVar3 != 0) {
        wsprintfA(lpString,s_RETR__s_10010080,param_1);
        goto LAB_10002192;
      }
    }
  }
  wsprintfA(lpString,s_LIST_100100a8);
LAB_10002192:
  FUN_100012f0((void *)((int)this + 4),lpString);
  FUN_10001570();
  FUN_10001f60((int)this + 4);
  iVar3 = FUN_10001d00(this);
  if (iVar3 != 0x96) {
    *(int *)((int)this + 0x420) = iVar3;
    **(undefined4 **)((int)this + 0x424) = 0x80041045;
    FUN_10005c80(lpString);
    FUN_10001cb0((int)this);
    (**(code **)((int)this + 0x428))(0,0,*(undefined4 *)((int)this + 0x424));
    return 3;
  }
  FUN_10001570();
  bVar11 = FUN_10001420((int)this + 4);
  if (((CONCAT31(extraout_var,bVar11) != 0) && (iVar3 = FUN_10001d00(this), 399 < iVar3)) &&
     (iVar3 < 600)) {
    *(int *)((int)this + 0x420) = iVar3;
    FUN_10005c80(lpString);
    **(undefined4 **)((int)this + 0x424) = 0x80041031;
    FUN_10001cb0((int)this);
    (**(code **)((int)this + 0x428))(0,0,*(undefined4 *)((int)this + 0x424));
    return 3;
  }
  FUN_10001210((int)this + 0x200);
  FUN_10001570();
  do {
    iVar3 = FUN_10001300((void *)((int)this + 0x200),lpString,0x8000);
    if (iVar3 == 0) {
      FUN_10001cb0((int)this);
      FUN_10005c80(lpString);
      iVar3 = (**(code **)((int)this + 0x428))(0,0,*(undefined4 *)((int)this + 0x424));
      return iVar3;
    }
    iVar3 = (**(code **)((int)this + 0x428))(iVar3,lpString,*(undefined4 *)((int)this + 0x424));
  } while (iVar3 == 0);
  FUN_10005c80(lpString);
  FUN_10001cb0((int)this);
  (**(code **)((int)this + 0x428))(0,0,*(undefined4 *)((int)this + 0x424));
  return iVar3;
}



/* ==== FUN_100023f0 @ 100023f0 ==== 
 * signature: undefined __thiscall FUN_100023f0(void * this, char * param_1, undefined4 param_2, char * param_3, undefined4 param_4)
 * body: 100023f0-100024c6
 */

void __thiscall
FUN_100023f0(void *this,char *param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  if (param_1 != (char *)0x0) {
    if (*(LPVOID *)((int)this + 0x44a) != (LPVOID)0x0) {
      FUN_10005c80(*(LPVOID *)((int)this + 0x44a));
    }
    if (*(LPVOID *)((int)this + 0x452) != (LPVOID)0x0) {
      FUN_10005c80(*(LPVOID *)((int)this + 0x452));
    }
    uVar3 = 0xffffffff;
    pcVar5 = param_1;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    uVar2 = FUN_10005c90(~uVar3);
    uVar3 = 0xffffffff;
    *(undefined4 *)((int)this + 0x44a) = uVar2;
    do {
      pcVar5 = param_1;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar5 = param_1 + 1;
      cVar1 = *param_1;
      param_1 = pcVar5;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar5 = pcVar5 + -uVar3;
    pcVar6 = *(char **)((int)this + 0x44a);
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
    *(undefined4 *)((int)this + 0x44e) = param_2;
    uVar3 = 0xffffffff;
    pcVar5 = param_3;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    uVar2 = FUN_10005c90(~uVar3);
    uVar3 = 0xffffffff;
    *(undefined4 *)((int)this + 0x452) = uVar2;
    do {
      pcVar5 = param_3;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar5 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar5;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar5 = pcVar5 + -uVar3;
    pcVar6 = *(char **)((int)this + 0x452);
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
    *(undefined4 *)((int)this + 0x456) = param_4;
  }
  return;
}



/* ==== FUN_100024d0 @ 100024d0 ==== 
 * signature: undefined __thiscall FUN_100024d0(void * this, undefined4 param_1, LPCSTR param_2)
 * body: 100024d0-100024e7
 */

void __thiscall FUN_100024d0(void *this,undefined4 param_1,LPCSTR param_2)

{
  FUN_10001080((void *)((int)this + 0x200),param_1,param_2);
  return;
}



/* ==== FUN_100024f0 @ 100024f0 ==== 
 * signature: int __stdcall FUN_100024f0(void)
 * body: 100024f0-10002624
 */

int FUN_100024f0(void)

{
  void *this;
  char cVar1;
  int extraout_ECX;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  
  FUN_100064e0();
  if (*(char **)(extraout_ECX + 0x45a) != (char *)0x0) {
    iVar2 = -1;
    pcVar4 = *(char **)(extraout_ECX + 0x45a);
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    if (iVar2 != -2) {
      wsprintfA(&stack0x00000000,s_GET__s_HTTP_1_0_User_Agent__Mozi_100100e4,
                *(undefined4 *)(extraout_ECX + 0x45a),*(undefined4 *)(extraout_ECX + 0x452));
    }
  }
  this = (void *)(extraout_ECX + 0x200);
  uVar3 = 0xffffffff;
  pcVar4 = (char *)register0x00000010;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_100012c0(this,&stack0x00000000,~uVar3 - 1);
  FUN_10001570();
  if (*(int *)(extraout_ECX + 0x45e) == 0) {
    FUN_10001330(this,&stack0x00000000,0x1000);
    iVar2 = FUN_10004e10(&stack0x00000000);
    if (iVar2 != 200) {
      return 1;
    }
  }
  FUN_10001570();
  do {
    iVar2 = FUN_10001300(this,&stack0x00000000,0x1000);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(extraout_ECX + 0x428))
                        (0,&stack0x00000000,*(undefined4 *)(extraout_ECX + 0x424));
      return iVar2;
    }
    iVar2 = (**(code **)(extraout_ECX + 0x428))
                      (iVar2,&stack0x00000000,*(undefined4 *)(extraout_ECX + 0x424));
  } while (iVar2 == 0);
  (**(code **)(extraout_ECX + 0x428))(0,0,*(undefined4 *)(extraout_ECX + 0x424));
  return iVar2;
}



/* ==== FUN_10002630 @ 10002630 ==== 
 * signature: undefined4 __thiscall FUN_10002630(void * this, char * param_1, char * param_2)
 * body: 10002630-100026e6
 */

undefined4 __thiscall FUN_10002630(void *this,char *param_1,char *param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  
  if (*(LPVOID *)((int)this + 0x45a) != (LPVOID)0x0) {
    FUN_10005c80(*(LPVOID *)((int)this + 0x45a));
  }
  uVar3 = 0xffffffff;
  pcVar6 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar2 = FUN_10005c90(~uVar3);
  uVar3 = 0xffffffff;
  *(undefined4 *)((int)this + 0x45a) = uVar2;
  do {
    pcVar6 = param_1;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar6 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar6;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar6 = pcVar6 + -uVar3;
  pcVar7 = *(char **)((int)this + 0x45a);
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar7 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar7 = pcVar7 + 1;
  }
  if (param_2 != (char *)0x0) {
    iVar5 = -1;
    pcVar6 = param_2;
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    if (iVar5 != -2) {
      iVar5 = -1;
      pcVar6 = param_2;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      if ((iVar5 == -3) && (*param_2 == '/')) {
        *(undefined4 *)((int)this + 0x45e) = 0;
        return 1;
      }
      *(undefined4 *)((int)this + 0x45e) = 1;
    }
  }
  return 1;
}



/* ==== FUN_100026f0 @ 100026f0 ==== 
 * signature: undefined __fastcall FUN_100026f0(undefined4 * param_1)
 * body: 100026f0-10002746
 */

void __fastcall FUN_100026f0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10002747;
  *param_1 = &PTR_FUN_1000e040;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  if ((LPVOID)param_1[0x84] != (LPVOID)0x0) {
    FUN_10005c80((LPVOID)param_1[0x84]);
  }
  local_8 = 0xffffffff;
  FUN_10002751();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ==== FUN_10002747 @ 10002747 ==== 
 * signature: undefined __cdecl FUN_10002747(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10002747-10002750
 */

void __cdecl
FUN_10002747(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10002751 @ 10002751 ==== 
 * signature: undefined __stdcall FUN_10002751(void)
 * body: 10002751-10002758
 */

void FUN_10002751(void)

{
  int unaff_EBP;
  
  FUN_10001070(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_10002760 @ 10002760 ==== 
 * signature: undefined __fastcall FUN_10002760(void * param_1)
 * body: 10002760-1000287a
 */

void __fastcall FUN_10002760(void *param_1)

{
  char cVar1;
  bool bVar2;
  undefined3 extraout_var;
  int iVar3;
  undefined3 extraout_var_00;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char local_10 [16];
  
  if ((*(int *)((int)param_1 + 0x210) == 0) || (*(int *)((int)param_1 + 0x214) < 1)) {
    bVar2 = FUN_10001500(*(int *)((int)param_1 + 0x208) + 8);
    if (CONCAT31(extraout_var_00,bVar2) == 0) {
      uVar4 = 0xffffffff;
      pcVar6 = (char *)(*(int *)((int)param_1 + 0x208) + 8);
      do {
        pcVar7 = pcVar6;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar7 = pcVar6 + 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar7;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar6 = pcVar7 + -uVar4;
      pcVar7 = local_10;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
        pcVar6 = pcVar6 + 4;
        pcVar7 = pcVar7 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar7 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        pcVar7 = pcVar7 + 1;
      }
    }
    else {
      iVar3 = FUN_10001450((LPCSTR)(*(int *)((int)param_1 + 0x208) + 8));
      if (iVar3 == 2) {
        return;
      }
    }
    FUN_10001570();
    FUN_10001080(param_1,*(undefined4 *)(*(int *)((int)param_1 + 0x208) + 4),local_10);
  }
  else {
    bVar2 = FUN_10001500(*(int *)((int)param_1 + 0x210));
    if (CONCAT31(extraout_var,bVar2) == 0) {
      uVar4 = 0xffffffff;
      pcVar6 = *(char **)((int)param_1 + 0x210);
      do {
        pcVar7 = pcVar6;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar7 = pcVar6 + 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar7;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar6 = pcVar7 + -uVar4;
      pcVar7 = local_10;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
        pcVar6 = pcVar6 + 4;
        pcVar7 = pcVar7 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar7 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        pcVar7 = pcVar7 + 1;
      }
    }
    else {
      iVar3 = FUN_10001450(*(LPCSTR *)((int)param_1 + 0x210));
      if (iVar3 == 2) {
        return;
      }
    }
    FUN_10001570();
    iVar3 = FUN_10001080(param_1,*(undefined4 *)((int)param_1 + 0x214),local_10);
    if (iVar3 != 0) {
      return;
    }
  }
  return;
}



/* ==== FUN_10002880 @ 10002880 ==== 
 * signature: undefined4 __fastcall FUN_10002880(void * param_1)
 * body: 10002880-100029df
 */

undefined4 __fastcall FUN_10002880(void *param_1)

{
  char cVar1;
  LPCSTR pCVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  LPCSTR pCVar9;
  
  pCVar2 = (LPCSTR)FUN_10005c90(0x108f);
  uVar4 = 0xffffffff;
  pcVar7 = (char *)&DAT_10010194;
  do {
    pcVar8 = pcVar7;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar8 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar8;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar7 = pcVar8 + -uVar4;
  pcVar8 = pCVar2;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar8 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar8 = pcVar8 + 1;
  }
  if (*(int *)((int)param_1 + 0x210) != 0) {
    uVar4 = 0xffffffff;
    pcVar7 = &DAT_1001018c;
    do {
      pcVar8 = pcVar7;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar8 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar8;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    iVar6 = -1;
    pCVar9 = pCVar2;
    do {
      pcVar7 = pCVar9;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      pcVar7 = pCVar9 + 1;
      cVar1 = *pCVar9;
      pCVar9 = pcVar7;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar4;
    pcVar7 = pcVar7 + -1;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar7 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar7 = pcVar7 + 1;
    }
    uVar4 = 0xffffffff;
    pcVar7 = (char *)(*(int *)((int)param_1 + 0x208) + 8);
    do {
      pcVar8 = pcVar7;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar8 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar8;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    iVar6 = -1;
    pCVar9 = pCVar2;
    do {
      pcVar7 = pCVar9;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      pcVar7 = pCVar9 + 1;
      cVar1 = *pCVar9;
      pCVar9 = pcVar7;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar4;
    pcVar7 = pcVar7 + -1;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar7 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar7 = pcVar7 + 1;
    }
  }
  uVar4 = 0xffffffff;
  pcVar7 = (char *)(*(int *)((int)param_1 + 0x208) + 0x88);
  do {
    pcVar8 = pcVar7;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar8 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar8;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  iVar6 = -1;
  pCVar9 = pCVar2;
  do {
    pcVar7 = pCVar9;
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    pcVar7 = pCVar9 + 1;
    cVar1 = *pCVar9;
    pCVar9 = pcVar7;
  } while (cVar1 != '\0');
  pcVar8 = pcVar8 + -uVar4;
  pcVar7 = pcVar7 + -1;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar7 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar7 = pcVar7 + 1;
  }
  uVar4 = 0xffffffff;
  pcVar7 = &DAT_10010180;
  do {
    pcVar8 = pcVar7;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar8 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar8;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  iVar6 = -1;
  pCVar9 = pCVar2;
  do {
    pcVar7 = pCVar9;
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    pcVar7 = pCVar9 + 1;
    cVar1 = *pCVar9;
    pCVar9 = pcVar7;
  } while (cVar1 != '\0');
  pcVar8 = pcVar8 + -uVar4;
  pcVar7 = pcVar7 + -1;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar7 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar7 = pcVar7 + 1;
  }
  if (*(int *)((int)param_1 + 0x210) != 0) {
    uVar4 = 0xffffffff;
    pcVar7 = s_Proxy_Connection__Keep_Alive_10010160;
    do {
      pcVar8 = pcVar7;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar8 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar8;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    iVar6 = -1;
    pCVar9 = pCVar2;
    do {
      pcVar7 = pCVar9;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      pcVar7 = pCVar9 + 1;
      cVar1 = *pCVar9;
      pCVar9 = pcVar7;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar4;
    pcVar7 = pcVar7 + -1;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar7 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar7 = pcVar7 + 1;
    }
  }
  uVar3 = FUN_100012f0(param_1,pCVar2);
  FUN_10005c80(pCVar2);
  return uVar3;
}



/* ==== FUN_100029e0 @ 100029e0 ==== 
 * signature: int __fastcall FUN_100029e0(int param_1)
 * body: 100029e0-10002b28
 */

int __fastcall FUN_100029e0(int param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  
  uVar2 = 0xffffffff;
  pcVar8 = (char *)(param_1 + 0x218);
  pcVar5 = s_POST_100101a8;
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
  pcVar7 = pcVar8;
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar7 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar7 = pcVar7 + 1;
  }
  if (*(int *)(param_1 + 0x210) != 0) {
    uVar2 = 0xffffffff;
    pcVar5 = &DAT_1001018c;
    do {
      pcVar7 = pcVar5;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      pcVar7 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar7;
    } while (cVar1 != '\0');
    uVar2 = ~uVar2;
    iVar4 = -1;
    pcVar5 = pcVar8;
    do {
      pcVar6 = pcVar5;
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      pcVar6 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar6;
    } while (cVar1 != '\0');
    pcVar5 = pcVar7 + -uVar2;
    pcVar7 = pcVar6 + -1;
    for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *pcVar7 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar7 = pcVar7 + 1;
    }
    uVar2 = 0xffffffff;
    pcVar5 = (char *)(*(int *)(param_1 + 0x208) + 8);
    do {
      pcVar7 = pcVar5;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      pcVar7 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar7;
    } while (cVar1 != '\0');
    uVar2 = ~uVar2;
    iVar4 = -1;
    pcVar5 = pcVar8;
    do {
      pcVar6 = pcVar5;
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      pcVar6 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar6;
    } while (cVar1 != '\0');
    pcVar5 = pcVar7 + -uVar2;
    pcVar7 = pcVar6 + -1;
    for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *pcVar7 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar7 = pcVar7 + 1;
    }
  }
  uVar2 = 0xffffffff;
  pcVar5 = (char *)(*(int *)(param_1 + 0x208) + 0x88);
  do {
    pcVar7 = pcVar5;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar7 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar7;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  iVar4 = -1;
  pcVar5 = pcVar8;
  do {
    pcVar6 = pcVar5;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  pcVar5 = pcVar7 + -uVar2;
  pcVar7 = pcVar6 + -1;
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar7 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar7 = pcVar7 + 1;
  }
  uVar2 = 0xffffffff;
  pcVar5 = &DAT_1001019c;
  do {
    pcVar7 = pcVar5;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar7 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar7;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  iVar4 = -1;
  pcVar5 = pcVar8;
  do {
    pcVar6 = pcVar5;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  pcVar5 = pcVar7 + -uVar2;
  pcVar7 = pcVar6 + -1;
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar7 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar7 = pcVar7 + 1;
  }
  uVar2 = 0xffffffff;
  pcVar5 = (char *)&DAT_10010030;
  do {
    pcVar7 = pcVar5;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar7 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar7;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  iVar4 = -1;
  pcVar5 = pcVar8;
  do {
    pcVar6 = pcVar5;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  pcVar5 = pcVar7 + -uVar2;
  pcVar7 = pcVar6 + -1;
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar7 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar7 = pcVar7 + 1;
  }
  uVar2 = 0xffffffff;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  return ~uVar2 - 1;
}



/* ==== FUN_10002b30 @ 10002b30 ==== 
 * signature: int __thiscall FUN_10002b30(void * this, int param_1)
 * body: 10002b30-10002d44
 */

int __thiscall FUN_10002b30(void *this,int param_1)

{
  char cVar1;
  byte bVar2;
  char *pcVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  bool bVar13;
  
  *(int *)((int)this + 0x20c) = param_1;
  if (param_1 == 0) {
    return 0;
  }
  pcVar3 = (char *)FUN_10005c90(0x400);
  iVar8 = 0;
  if (0 < *(int *)(*(int *)((int)this + 0x20c) + 3000)) {
    iVar9 = 0;
    do {
      if (*(int *)((int)this + 0x210) == 0) {
LAB_10002bc0:
        pcVar10 = (char *)(*(int *)((int)this + 0x20c) + iVar9);
      }
      else {
        pcVar10 = s_Connection_100101c8;
        pbVar5 = (byte *)(*(int *)((int)this + 0x20c) + iVar9);
        do {
          bVar2 = *pbVar5;
          bVar13 = bVar2 < (byte)*pcVar10;
          if (bVar2 != *pcVar10) {
LAB_10002bb0:
            iVar4 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
            goto LAB_10002bb5;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar5[1];
          bVar13 = bVar2 < (byte)pcVar10[1];
          if (bVar2 != pcVar10[1]) goto LAB_10002bb0;
          pbVar5 = pbVar5 + 2;
          pcVar10 = pcVar10 + 2;
        } while (bVar2 != 0);
        iVar4 = 0;
LAB_10002bb5:
        if (iVar4 != 0) goto LAB_10002bc0;
        pcVar10 = s_Proxy_connection_100101b4;
      }
      uVar6 = 0xffffffff;
      do {
        pcVar12 = pcVar10;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar12 = pcVar10 + 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar12;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      pcVar10 = pcVar12 + -uVar6;
      pcVar12 = pcVar3;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar12 = *(undefined4 *)pcVar10;
        pcVar10 = pcVar10 + 4;
        pcVar12 = pcVar12 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar12 = *pcVar10;
        pcVar10 = pcVar10 + 1;
        pcVar12 = pcVar12 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar10 = (char *)&DAT_100101b0;
      do {
        pcVar12 = pcVar10;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar12 = pcVar10 + 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar12;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar4 = -1;
      pcVar10 = pcVar3;
      do {
        pcVar11 = pcVar10;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pcVar11 = pcVar10 + 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar11;
      } while (cVar1 != '\0');
      pcVar10 = pcVar12 + -uVar6;
      pcVar12 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar12 = *(undefined4 *)pcVar10;
        pcVar10 = pcVar10 + 4;
        pcVar12 = pcVar12 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar12 = *pcVar10;
        pcVar10 = pcVar10 + 1;
        pcVar12 = pcVar12 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar10 = (char *)(*(int *)((int)this + 0x20c) + 0x5dc + iVar9);
      do {
        pcVar12 = pcVar10;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar12 = pcVar10 + 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar12;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar4 = -1;
      pcVar10 = pcVar3;
      do {
        pcVar11 = pcVar10;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pcVar11 = pcVar10 + 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar11;
      } while (cVar1 != '\0');
      pcVar10 = pcVar12 + -uVar6;
      pcVar12 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar12 = *(undefined4 *)pcVar10;
        pcVar10 = pcVar10 + 4;
        pcVar12 = pcVar12 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar12 = *pcVar10;
        pcVar10 = pcVar10 + 1;
        pcVar12 = pcVar12 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar10 = (char *)&DAT_10010030;
      do {
        pcVar12 = pcVar10;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar12 = pcVar10 + 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar12;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar4 = -1;
      pcVar10 = pcVar3;
      do {
        pcVar11 = pcVar10;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pcVar11 = pcVar10 + 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar11;
      } while (cVar1 != '\0');
      pcVar10 = pcVar12 + -uVar6;
      pcVar12 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar12 = *(undefined4 *)pcVar10;
        pcVar10 = pcVar10 + 4;
        pcVar12 = pcVar12 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar12 = *pcVar10;
        pcVar10 = pcVar10 + 1;
        pcVar12 = pcVar12 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar10 = pcVar3;
      do {
        pcVar12 = pcVar10;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar12 = pcVar10 + 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar12;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar4 = -1;
      pcVar10 = (char *)((int)this + 0x218);
      do {
        pcVar11 = pcVar10;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pcVar11 = pcVar10 + 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar11;
      } while (cVar1 != '\0');
      iVar9 = iVar9 + 100;
      pcVar10 = pcVar12 + -uVar6;
      pcVar12 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar12 = *(undefined4 *)pcVar10;
        pcVar10 = pcVar10 + 4;
        pcVar12 = pcVar12 + 4;
      }
      iVar8 = iVar8 + 1;
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar12 = *pcVar10;
        pcVar10 = pcVar10 + 1;
        pcVar12 = pcVar12 + 1;
      }
    } while (iVar8 < *(int *)(*(int *)((int)this + 0x20c) + 3000));
  }
  FUN_10005c80(pcVar3);
  uVar6 = 0xffffffff;
  pcVar3 = (char *)&DAT_10010030;
  do {
    pcVar10 = pcVar3;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar10 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar10;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  iVar8 = -1;
  pcVar3 = (char *)((int)this + 0x218);
  do {
    pcVar12 = pcVar3;
    if (iVar8 == 0) break;
    iVar8 = iVar8 + -1;
    pcVar12 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar12;
  } while (cVar1 != '\0');
  pcVar3 = pcVar10 + -uVar6;
  pcVar10 = pcVar12 + -1;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar10 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar10 = pcVar10 + 1;
  }
  uVar6 = 0xffffffff;
  pcVar3 = (char *)((int)this + 0x218);
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  return ~uVar6 - 1;
}



/* ==== FUN_10002d50 @ 10002d50 ==== 
 * signature: undefined4 * __thiscall FUN_10002d50(void * this, byte param_1)
 * body: 10002d50-10002d6d
 */

undefined4 * __thiscall FUN_10002d50(void *this,byte param_1)

{
  FUN_100026f0(this);
  if ((param_1 & 1) != 0) {
    FUN_10005c80(this);
  }
  return this;
}



/* ==== FUN_10002d70 @ 10002d70 ==== 
 * signature: int __thiscall FUN_10002d70(void * this, int param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4)
 * body: 10002d70-100032e6
 */

/* WARNING: Removing unreachable block (ram,0x10003211) */
/* WARNING: Removing unreachable block (ram,0x10003215) */
/* WARNING: Removing unreachable block (ram,0x1000322d) */

int __thiscall
FUN_10002d70(void *this,int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  char cVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  undefined4 *puVar8;
  char *pcVar9;
  char *pcVar10;
  undefined4 *puVar11;
  LPCSTR pCVar12;
  undefined1 local_19;
  size_t local_18 [3];
  char *local_c;
  undefined4 *puStack_8;
  undefined *puStack_4;
  
  puVar2 = (undefined1 *)FUN_10005c90(0x8000);
  *(undefined1 *)((int)this + 0x218) = 0;
  if (param_3 != (undefined4 *)0x0) {
    uVar3 = 0xffffffff;
    pcVar7 = (char *)&DAT_10010230;
    do {
      pcVar10 = pcVar7;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar10 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar10;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar7 = pcVar10 + -uVar3;
    pcVar10 = (char *)(param_3 + param_3[0x2ee] * 0x19);
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar10 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar10 = pcVar10 + 1;
    }
    uVar3 = 0xffffffff;
    local_c = (char *)(param_1 + 8);
    pcVar7 = local_c;
    do {
      pcVar10 = pcVar7;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar10 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar10;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar7 = pcVar10 + -uVar3;
    pcVar10 = (char *)(param_3 + param_3[0x2ee] * 0x19 + 0x177);
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar10 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar10 = pcVar10 + 1;
    }
    uVar3 = 0xffffffff;
    iVar5 = param_3[0x2ee];
    param_3[0x2ee] = iVar5 + 1;
    pcVar7 = s_Referer_10010228;
    do {
      pcVar10 = pcVar7;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar10 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar10;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar7 = pcVar10 + -uVar3;
    pcVar10 = (char *)(param_3 + (iVar5 + 1) * 0x19);
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar10 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar10 = pcVar10 + 1;
    }
    uVar3 = 0xffffffff;
    pcVar7 = &DAT_1001018c;
    do {
      pcVar10 = pcVar7;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar10 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar10;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar7 = pcVar10 + -uVar3;
    pcVar10 = (char *)(param_3 + param_3[0x2ee] * 0x19 + 0x177);
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar10 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar10 = pcVar10 + 1;
    }
    uVar3 = 0xffffffff;
    pcVar7 = local_c;
    do {
      pcVar10 = pcVar7;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar10 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar10;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    pcVar7 = (char *)(param_3 + param_3[0x2ee] * 0x19 + 0x177);
    do {
      pcVar9 = pcVar7;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar9;
    } while (cVar1 != '\0');
    pcVar7 = pcVar10 + -uVar3;
    pcVar10 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar10 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar10 = pcVar10 + 1;
    }
    uVar3 = 0xffffffff;
    pcVar7 = &DAT_100100e0;
    do {
      pcVar10 = pcVar7;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar10 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar10;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    pcVar7 = (char *)(param_3 + param_3[0x2ee] * 0x19 + 0x177);
    do {
      pcVar9 = pcVar7;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar9;
    } while (cVar1 != '\0');
    pcVar7 = pcVar10 + -uVar3;
    pcVar10 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar10 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar10 = pcVar10 + 1;
    }
    local_18[0] = 0xffffffff;
    iVar5 = param_3[0x2ee];
    param_3[0x2ee] = iVar5 + 1;
    pcVar7 = s_Accept_10010220;
    do {
      pcVar10 = pcVar7;
      if (local_18[0] == 0) break;
      local_18[0] = local_18[0] - 1;
      pcVar10 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar10;
    } while (cVar1 != '\0');
    local_18[0] = ~local_18[0];
    pcVar7 = pcVar10 + -local_18[0];
    pcVar10 = (char *)(param_3 + (iVar5 + 1) * 0x19);
    for (uVar3 = local_18[0] >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar3 = local_18[0] & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar10 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar10 = pcVar10 + 1;
    }
    uVar3 = 0xffffffff;
    pcVar7 = s_image_gif__image_x_xbitmap__imag_100101e4;
    do {
      pcVar10 = pcVar7;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar10 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar10;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar7 = pcVar10 + -uVar3;
    pcVar10 = (char *)(param_3 + param_3[0x2ee] * 0x19 + 0x177);
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar10 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar10 = pcVar10 + 1;
    }
    param_3[0x2ee] = param_3[0x2ee] + 1;
    FUN_10002b30(this,(int)param_3);
  }
  iVar5 = 0xf;
  param_3[0x2ee] = 0;
  puVar8 = param_3;
  do {
    puVar11 = puVar8;
    for (iVar6 = 0x19; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar11 = 0;
      puVar11 = puVar11 + 1;
    }
    puVar11 = puVar8 + 0x177;
    for (iVar6 = 0x19; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar11 = 0;
      puVar11 = puVar11 + 1;
    }
    puVar8 = puVar8 + 0x19;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  *(undefined4 *)((int)this + 0x200) = param_2;
  *(undefined4 *)((int)this + 0x1fc) = param_4;
  *(int *)((int)this + 0x208) = param_1;
  *(undefined4 *)((int)this + 0x204) = 0;
  iVar5 = FUN_10002760(this);
  if (iVar5 == 0) {
    FUN_10001570();
    FUN_10002880(this);
    if (param_3 == (undefined4 *)0x0) {
      pCVar12 = (LPCSTR)&DAT_10010030;
    }
    else {
      pCVar12 = (LPCSTR)((int)this + 0x218);
    }
    FUN_100012f0(this,pCVar12);
    local_19 = 10;
    FUN_10001580();
    iVar5 = FUN_10001390(this,puVar2,0x32,(int)&local_19,(void *)0x1);
    if (iVar5 == 0) {
      FUN_10005c80(puVar2);
      iVar5 = (**(code **)((int)this + 0x200))(0,0,*(undefined4 *)((int)this + 0x1fc));
      return iVar5;
    }
    iVar5 = (**(code **)((int)this + 0x200))(iVar5,puVar2,*(undefined4 *)((int)this + 0x1fc));
    if (iVar5 != 0) {
      FUN_10005c80(puVar2);
      (**(code **)((int)this + 0x200))(0,0,*(undefined4 *)((int)this + 0x1fc));
      return iVar5;
    }
    *puVar2 = 0;
    local_c = &DAT_100101dc;
    local_18[0] = 4;
    local_18[1] = 2;
    puStack_8 = &DAT_100101d8;
    puStack_4 = &DAT_100101d4;
    local_18[2] = 2;
    FUN_10001580();
    iVar5 = FUN_10003540(this,puVar2,500,&local_c,local_18,3);
    if (iVar5 == 0) {
      FUN_10005c80(puVar2);
      iVar5 = (**(code **)((int)this + 0x200))(0,0,*(undefined4 *)((int)this + 0x1fc));
      return iVar5;
    }
    iVar5 = (**(code **)((int)this + 0x200))(iVar5,puVar2,*(undefined4 *)((int)this + 0x1fc));
    if (iVar5 != 0) {
      FUN_10005c80(puVar2);
      (**(code **)((int)this + 0x200))(0,0,*(undefined4 *)((int)this + 0x1fc));
      return iVar5;
    }
    FUN_10001580();
    while (iVar5 = FUN_10001300(this,puVar2,0x8000), iVar5 != 0) {
      iVar5 = (**(code **)((int)this + 0x200))(iVar5,puVar2,*(undefined4 *)((int)this + 0x1fc));
      if (iVar5 != 0) {
        FUN_10005c80(puVar2);
        (**(code **)((int)this + 0x200))(0,0,*(undefined4 *)((int)this + 0x1fc));
        return iVar5;
      }
    }
    FUN_10005c80(puVar2);
    iVar6 = (**(code **)((int)this + 0x200))(0,0,*(undefined4 *)((int)this + 0x1fc));
    iVar5 = 0;
    if (iVar6 != 0) {
      (**(code **)((int)this + 0x200))(0,0,*(undefined4 *)((int)this + 0x1fc));
      return iVar6;
    }
  }
  else {
    if (iVar5 == 1) {
      iVar5 = -0x7ffbefbc;
    }
    else if (iVar5 == 2) {
      iVar5 = -0x7ffbefce;
    }
    else {
      iVar5 = -0x7ffbefc8;
    }
    FUN_10005c80(puVar2);
    **(int **)((int)this + 0x1fc) = iVar5;
    (**(code **)((int)this + 0x200))(0,0,*(undefined4 *)((int)this + 0x1fc));
  }
  return iVar5;
}



/* ==== FUN_100032f0 @ 100032f0 ==== 
 * signature: int __thiscall FUN_100032f0(void * this, undefined4 param_1, undefined4 param_2, int param_3, char * param_4, undefined4 param_5, undefined4 param_6)
 * body: 100032f0-10003538
 */

int __thiscall
FUN_100032f0(void *this,undefined4 param_1,undefined4 param_2,int param_3,char *param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 *puVar8;
  char *pcVar9;
  undefined1 local_19;
  size_t sStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined *puStack_c;
  undefined4 *puStack_8;
  undefined *puStack_4;
  
  puVar2 = (undefined1 *)FUN_10005c90(0x8000);
  *(undefined4 *)((int)this + 0x1fc) = param_6;
  *(undefined4 *)((int)this + 0x200) = param_2;
  *(undefined4 *)((int)this + 0x204) = 0;
  *(undefined4 *)((int)this + 0x208) = param_1;
  iVar3 = FUN_10002760(this);
  if (iVar3 == 0) {
    puVar8 = (undefined4 *)((int)this + 0x218);
    for (iVar3 = 0x400; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    }
    FUN_100029e0((int)this);
    FUN_10002b30(this,param_3);
    FUN_100012f0(this,(LPCSTR)((int)this + 0x218));
    FUN_10001570();
    uVar5 = 0xffffffff;
    do {
      pcVar7 = param_4;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar7 = param_4 + 1;
      cVar1 = *param_4;
      param_4 = pcVar7;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar7 = pcVar7 + -uVar5;
    pcVar9 = (char *)((int)this + 0x218);
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar9 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar9 = pcVar9 + 1;
    }
    FUN_100012f0(this,(LPCSTR)((int)this + 0x218));
    local_19 = 10;
    FUN_10001570();
    iVar3 = FUN_10001390(this,puVar2,0x32,(int)&local_19,(void *)0x1);
    if (iVar3 == 0) {
      FUN_10005c80(puVar2);
      iVar3 = (**(code **)((int)this + 0x200))(0,0,*(undefined4 *)((int)this + 0x1fc));
      return iVar3;
    }
    iVar3 = (**(code **)((int)this + 0x200))(iVar3,puVar2,*(undefined4 *)((int)this + 0x1fc));
    if (iVar3 != 0) {
      FUN_10005c80(puVar2);
      return iVar3;
    }
    *puVar2 = 0;
    puStack_c = &DAT_100101dc;
    uStack_14 = 2;
    uStack_10 = 2;
    sStack_18 = 4;
    puStack_8 = &DAT_100101d8;
    puStack_4 = &DAT_100101d4;
    FUN_10001570();
    iVar3 = FUN_10003540(this,puVar2,500,&puStack_c,&sStack_18,3);
    if (iVar3 == 0) {
      FUN_10005c80(puVar2);
      iVar3 = (**(code **)((int)this + 0x200))(0,0,*(undefined4 *)((int)this + 0x1fc));
      return iVar3;
    }
    iVar4 = (**(code **)((int)this + 0x200))(iVar3,puVar2,*(undefined4 *)((int)this + 0x1fc));
    while ((iVar4 == 0 && (iVar3 = FUN_10001300(this,puVar2,0x8000), iVar3 != 0))) {
      iVar4 = (**(code **)((int)this + 0x200))(iVar3,puVar2,*(undefined4 *)((int)this + 0x1fc));
    }
    (**(code **)((int)this + 0x200))(iVar3,puVar2,*(undefined4 *)((int)this + 0x1fc));
    iVar3 = (**(code **)((int)this + 0x200))(0,0,*(undefined4 *)((int)this + 0x1fc));
  }
  else if (iVar3 == 1) {
    iVar3 = -0x7ffbefbc;
  }
  else if (iVar3 == 2) {
    iVar3 = -0x7ffbefce;
  }
  else {
    iVar3 = -0x7ffbefc8;
  }
  FUN_10005c80(puVar2);
  return iVar3;
}



/* ==== FUN_10003540 @ 10003540 ==== 
 * signature: int __thiscall FUN_10003540(void * this, undefined1 * param_1, int param_2, undefined4 * param_3, size_t * param_4, int param_5)
 * body: 10003540-100035f5
 */

int __thiscall
FUN_10003540(void *this,undefined1 *param_1,int param_2,undefined4 *param_3,size_t *param_4,
            int param_5)

{
  int iVar1;
  size_t _MaxCount;
  int iVar2;
  int iVar3;
  int iVar4;
  size_t *psVar5;
  undefined4 *puVar6;
  
  iVar4 = 0;
  if (0 < param_2) {
    do {
      iVar2 = FUN_10001300(this,param_1 + iVar4,1);
      if (iVar2 < 1) {
        *param_1 = 0;
        return 0;
      }
      iVar2 = 0;
      if (0 < param_5) {
        iVar1 = iVar4 + 1;
        psVar5 = param_4;
        puVar6 = param_3;
        do {
          _MaxCount = *psVar5;
          if ((int)_MaxCount <= iVar1) {
            iVar3 = _strncmp(param_1 + (iVar4 - _MaxCount) + 1,(char *)*puVar6,_MaxCount);
            if (iVar3 == 0) {
              param_1[iVar1] = 0;
              return iVar1;
            }
          }
          puVar6 = puVar6 + 1;
          psVar5 = psVar5 + 1;
          iVar2 = iVar2 + 1;
        } while (iVar2 < param_5);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_2);
  }
  param_1[iVar4] = 0;
  return iVar4;
}



/* ==== FUN_10003600 @ 10003600 ==== 
 * signature: undefined __thiscall FUN_10003600(void * this, char * param_1, undefined4 param_2)
 * body: 10003600-10003670
 */

void __thiscall FUN_10003600(void *this,char *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  if (param_1 != (char *)0x0) {
    if (*(LPVOID *)((int)this + 0x210) != (LPVOID)0x0) {
      FUN_10005c80(*(LPVOID *)((int)this + 0x210));
    }
    uVar3 = 0xffffffff;
    pcVar5 = param_1;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    uVar2 = FUN_10005c90(~uVar3);
    uVar3 = 0xffffffff;
    *(undefined4 *)((int)this + 0x210) = uVar2;
    do {
      pcVar5 = param_1;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar5 = param_1 + 1;
      cVar1 = *param_1;
      param_1 = pcVar5;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar5 = pcVar5 + -uVar3;
    pcVar6 = *(char **)((int)this + 0x210);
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
    *(undefined4 *)((int)this + 0x214) = param_2;
  }
  return;
}



/* ==== FUN_10003680 @ 10003680 ==== 
 * signature: undefined4 __stdcall FUN_10003680(void)
 * body: 10003680-10003684
 */

undefined4 FUN_10003680(void)

{
  return 0;
}



/* ==== FUN_10003690 @ 10003690 ==== 
 * signature: undefined __stdcall FUN_10003690(void)
 * body: 10003690-10003692
 */

void FUN_10003690(void)

{
  return;
}



/* ==== FUN_10003693 @ 10003693 ==== 
 * signature: undefined FUN_10003693(void)
 * body: 10003693-10003693
 */

void FUN_10003693(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003694 @ 10003694 ==== 
 * signature: undefined FUN_10003694(void)
 * body: 10003694-10003694
 */

void FUN_10003694(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003695 @ 10003695 ==== 
 * signature: undefined FUN_10003695(void)
 * body: 10003695-10003695
 */

void FUN_10003695(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003696 @ 10003696 ==== 
 * signature: undefined FUN_10003696(void)
 * body: 10003696-10003696
 */

void FUN_10003696(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003697 @ 10003697 ==== 
 * signature: undefined FUN_10003697(void)
 * body: 10003697-10003697
 */

void FUN_10003697(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003698 @ 10003698 ==== 
 * signature: undefined FUN_10003698(void)
 * body: 10003698-10003698
 */

void FUN_10003698(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003699 @ 10003699 ==== 
 * signature: undefined FUN_10003699(void)
 * body: 10003699-10003699
 */

void FUN_10003699(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000369a @ 1000369a ==== 
 * signature: undefined FUN_1000369a(void)
 * body: 1000369a-1000369a
 */

void FUN_1000369a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000369b @ 1000369b ==== 
 * signature: undefined FUN_1000369b(void)
 * body: 1000369b-1000369b
 */

void FUN_1000369b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000369c @ 1000369c ==== 
 * signature: undefined FUN_1000369c(void)
 * body: 1000369c-1000369c
 */

void FUN_1000369c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000369d @ 1000369d ==== 
 * signature: undefined FUN_1000369d(void)
 * body: 1000369d-1000369d
 */

void FUN_1000369d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000369e @ 1000369e ==== 
 * signature: undefined FUN_1000369e(void)
 * body: 1000369e-1000369e
 */

void FUN_1000369e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000369f @ 1000369f ==== 
 * signature: undefined FUN_1000369f(void)
 * body: 1000369f-1000369f
 */

void FUN_1000369f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100036a0 @ 100036a0 ==== 
 * signature: undefined __stdcall FUN_100036a0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100036a0-100036b8
 */

void FUN_100036a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_100036c0 @ 100036c0 ==== 
 * signature: undefined __stdcall FUN_100036c0(int param_1)
 * body: 100036c0-100036d8
 */

void FUN_100036c0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_100036e0 @ 100036e0 ==== 
 * signature: int __stdcall FUN_100036e0(undefined4 * param_1)
 * body: 100036e0-10003724
 */

int FUN_100036e0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_100037e0(param_1);
    }
    FUN_100038a0(param_1,(int *)piVar1[3]);
    DAT_1001023c = DAT_1001023c + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10003730 @ 10003730 ==== 
 * signature: int __stdcall FUN_10003730(int * param_1, undefined4 * param_2)
 * body: 10003730-100037b4
 */

int FUN_10003730(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_10003850(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_1001023c = DAT_1001023c + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_100037c0(this,&local_4);
      goto LAB_10003785;
    }
  }
  piVar2 = (int *)0x0;
LAB_10003785:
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



/* ==== FUN_100037c0 @ 100037c0 ==== 
 * signature: undefined4 * __thiscall FUN_100037c0(void * this, undefined4 * param_1)
 * body: 100037c0-100037d4
 */

undefined4 * __thiscall FUN_100037c0(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_1000e348;
  *param_1 = 0;
  return this;
}



/* ==== FUN_100037e0 @ 100037e0 ==== 
 * signature: undefined __fastcall FUN_100037e0(undefined4 * param_1)
 * body: 100037e0-100037e6
 */

void __fastcall FUN_100037e0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1000e348;
  return;
}



/* ==== FUN_100037f0 @ 100037f0 ==== 
 * signature: undefined4 __stdcall FUN_100037f0(undefined4 param_1)
 * body: 100037f0-10003800
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_100037f0(undefined4 param_1)

{
  _DAT_10010238 = param_1;
  return 1;
}



/* ==== FUN_10003810 @ 10003810 ==== 
 * signature: undefined4 __stdcall FUN_10003810(int * param_1, int * param_2)
 * body: 10003810-10003842
 */

undefined4 FUN_10003810(int *param_1,int *param_2)

{
  if ((((*param_2 == *param_1) && (param_2[1] == param_1[1])) && (param_2[2] == param_1[2])) &&
     (param_2[3] == param_1[3])) {
    return 1;
  }
  return 0;
}



/* ==== FUN_10003850 @ 10003850 ==== 
 * signature: int __cdecl FUN_10003850(undefined4 param_1, int * param_2)
 * body: 10003850-10003890
 */

int __cdecl FUN_10003850(undefined4 param_1,int *param_2)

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
    pcVar3 = (code *)FUN_10006550(0);
    FUN_10006550(pcVar3);
    if (pcVar3 == (code *)0x0) break;
    (*pcVar3)(param_1);
  }
  return 0;
}



/* ==== FUN_100038a0 @ 100038a0 ==== 
 * signature: undefined __cdecl FUN_100038a0(undefined4 param_1, int * param_2)
 * body: 100038a0-100038af
 */

void __cdecl FUN_100038a0(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x10))(param_2,param_1);
  return;
}



/* ==== DllGetClassObject @ 100038b0 ==== 
 * signature: HRESULT __stdcall DllGetClassObject(IID * rclsid, IID * riid, LPVOID * ppv)
 * body: 100038b0-100038b7
 */

HRESULT DllGetClassObject(IID *rclsid,IID *riid,LPVOID *ppv)

{
                    /* 0x38b0  4  DllGetClassObject */
  return -0x7ffbfffb;
}



/* ==== DllCanUnloadNow @ 100038c0 ==== 
 * signature: HRESULT __stdcall DllCanUnloadNow(void)
 * body: 100038c0-100038d4
 */

HRESULT DllCanUnloadNow(void)

{
                    /* 0x38c0  1  DllCanUnloadNow */
  return (DAT_1001023c == 0) - 1 & 0x80040003;
}



/* ==== FUN_100038e0 @ 100038e0 ==== 
 * signature: undefined4 __stdcall FUN_100038e0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 100038e0-10003909
 */

undefined4
FUN_100038e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  *(undefined4 *)*param_6 = param_3;
  *(undefined4 *)param_6[1] = param_4;
  *(undefined4 *)param_6[2] = param_5;
  *(undefined1 *)(param_6 + 3) = 1;
  return 1;
}



/* ==== DllGetClassForm @ 10003910 ==== 
 * signature: uint __stdcall DllGetClassForm(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10003910-1000395a
 */

uint DllGetClassForm(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  char local_4;
  
                    /* 0x3910  2  DllGetClassForm */
  local_10 = param_2;
  local_c = param_3;
  local_8 = param_4;
  local_4 = '\0';
  FUN_10003960(param_1,FUN_100038e0,(undefined *)0x0,&local_10);
  return -(uint)(local_4 == '\0') & 0x80040005;
}



/* ==== FUN_10003960 @ 10003960 ==== 
 * signature: int __cdecl FUN_10003960(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 10003960-10003ace
 */

int __cdecl FUN_10003960(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_10003810(param_1,(int *)&DAT_1000e288), iVar1 != 0)) {
    if (param_2 == (undefined *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(code *)param_2)(&DAT_1000e288,1,0x1e08,FUN_10003d60,FUN_10003d90,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)(&DAT_1000e288,1,&DAT_1000e298,1,FUN_10003e30,param_4), iVar1 != 0
       )) {
      return iVar1;
    }
  }
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_10003810(param_1,(int *)&DAT_1000e338), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_1000e338,1,0x18,FUN_10003680,FUN_10003690,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)(&DAT_1000e338,1,&DAT_1000e0e8,1,FUN_10003730,param_4), iVar1 != 0
       )) {
      return iVar1;
    }
  }
  iVar1 = 0;
  if ((param_1 == (int *)0x0) || (iVar2 = FUN_10003810(param_1,(int *)&DAT_1000e318), iVar2 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_1000e318,1,0xa0,FUN_100016b0,FUN_100016d0,param_4);
    }
    if ((iVar1 == 0) && (param_3 != (undefined *)0x0)) {
      iVar1 = (*(code *)param_3)(&DAT_1000e318,1,&DAT_1000e328,1,FUN_10001620,param_4);
    }
  }
  return iVar1;
}



/* ==== FUN_10003ad0 @ 10003ad0 ==== 
 * signature: undefined4 __stdcall FUN_10003ad0(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 10003ad0-10003afb
 */

undefined4
FUN_10003ad0(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  int iVar1;
  
  iVar1 = FUN_10003810(param_3,(int *)*param_6);
  if (iVar1 != 0) {
    param_6[1] = param_5;
    return 1;
  }
  return 0;
}



/* ==== DllGetInterface @ 10003b00 ==== 
 * signature: undefined4 __stdcall DllGetInterface(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4)
 * body: 10003b00-10003b51
 */

undefined4 DllGetInterface(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_8;
  code *local_4;
  
                    /* 0x3b00  5  DllGetInterface */
  local_8 = param_3;
  local_4 = (code *)0x0;
  FUN_10003960(param_2,(undefined *)0x0,FUN_10003ad0,&local_8);
  if (local_4 != (code *)0x0) {
    uVar1 = (*local_4)(param_1,param_4);
    return uVar1;
  }
  return 0x80040004;
}



/* ==== FUN_10003b60 @ 10003b60 ==== 
 * signature: undefined4 __stdcall FUN_10003b60(undefined4 * param_1, undefined4 param_2)
 * body: 10003b60-10003bc7
 */

undefined4 FUN_10003b60(undefined4 *param_1,undefined4 param_2)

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



/* ==== FUN_10003bd0 @ 10003bd0 ==== 
 * signature: undefined4 __stdcall FUN_10003bd0(undefined4 * param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5, int * param_6)
 * body: 10003bd0-10003c36
 */

undefined4
FUN_10003bd0(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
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



/* ==== DllGetClassInfo @ 10003c40 ==== 
 * signature: undefined4 __stdcall DllGetClassInfo(int * param_1)
 * body: 10003c40-10003d03
 */

undefined4 DllGetClassInfo(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_retaddr;
  undefined4 local_8;
  undefined4 local_4;
  
                    /* 0x3c40  3  DllGetClassInfo */
  local_8 = 0;
  local_4 = 0;
  FUN_10003960((int *)0x0,FUN_10003b60,FUN_10003bd0,&local_8);
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0xc))(param_1);
  *unaff_retaddr = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    return 0x80040002;
  }
  FUN_10003960((int *)0x0,FUN_10003b60,FUN_10003bd0,&stack0xfffffff0);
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



/* ==== FUN_10003d10 @ 10003d10 ==== 
 * signature: undefined __stdcall FUN_10003d10(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 10003d10-10003d5d
 */

void FUN_10003d10(undefined4 param_1,int *param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  undefined *puStack_18;
  undefined1 *puStack_14;
  undefined4 local_4;
  
  puStack_14 = (undefined1 *)&local_4;
  local_4 = 0;
  puStack_18 = &DAT_1000e298;
  pcVar1 = *(code **)(*param_2 + 0x1c);
  iVar2 = (*pcVar1)(param_2,param_3,&DAT_1000e288);
  if (iVar2 == 0) {
    (*pcVar1)(param_2,param_3,&DAT_1000e318,&DAT_1000e328,&puStack_18);
  }
  return;
}



/* ==== FUN_10003d60 @ 10003d60 ==== 
 * signature: undefined4 __stdcall FUN_10003d60(void)
 * body: 10003d60-10003d87
 */

undefined4 FUN_10003d60(void)

{
  int iVar1;
  
  iVar1 = FUN_10005630();
  if (iVar1 == -1) {
    return 0x80041044;
  }
  if (iVar1 != 0) {
    return 0;
  }
  return 0x80041043;
}



/* ==== FUN_10003d90 @ 10003d90 ==== 
 * signature: undefined __stdcall FUN_10003d90(void)
 * body: 10003d90-10003d9c
 */

void FUN_10003d90(void)

{
  FUN_10005690();
  return;
}



/* ==== FUN_10003da0 @ 10003da0 ==== 
 * signature: undefined __stdcall FUN_10003da0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10003da0-10003db8
 */

void FUN_10003da0(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10003dc0 @ 10003dc0 ==== 
 * signature: undefined __stdcall FUN_10003dc0(int param_1)
 * body: 10003dc0-10003dd8
 */

void FUN_10003dc0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10003de0 @ 10003de0 ==== 
 * signature: int __stdcall FUN_10003de0(undefined4 * param_1)
 * body: 10003de0-10003e24
 */

int FUN_10003de0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10003f40(param_1);
    }
    FUN_100038a0(param_1,(int *)piVar1[3]);
    DAT_1001023c = DAT_1001023c + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10003e30 @ 10003e30 ==== 
 * signature: int __stdcall FUN_10003e30(int * param_1, undefined4 * param_2)
 * body: 10003e30-10003eb4
 */

int FUN_10003e30(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_10003850(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_1001023c = DAT_1001023c + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_10003ec0(this,&local_4);
      goto LAB_10003e85;
    }
  }
  piVar2 = (int *)0x0;
LAB_10003e85:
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



/* ==== FUN_10003ec0 @ 10003ec0 ==== 
 * signature: undefined4 * __thiscall FUN_10003ec0(void * this, undefined4 * param_1)
 * body: 10003ec0-10003f3b
 */

undefined4 * __thiscall FUN_10003ec0(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_1000e358;
  *param_1 = 0;
  *(undefined4 *)(*(int *)((int)this + 4) + 0x1d74) = 0;
  *(undefined4 *)(*(int *)((int)this + 4) + 0x1198) = 0;
  *(undefined4 *)(*(int *)((int)this + 4) + 0x1d58) = 0;
  *(undefined4 *)(*(int *)((int)this + 4) + 0x1d5c) = 0;
  *(undefined4 *)(*(int *)((int)this + 4) + 0x1e00) = 0;
  *(undefined4 *)(*(int *)((int)this + 4) + 0x1e04) = 0;
  *(undefined1 *)(*(int *)((int)this + 4) + 0x1d78) = 0;
  *(undefined4 *)(*(int *)((int)this + 4) + 0x1db8) = 0xffffffff;
  *(undefined1 *)(*(int *)((int)this + 4) + 0x1dbc) = 0;
  *(undefined4 *)(*(int *)((int)this + 4) + 0x1dfc) = 0xffffffff;
  FUN_10004580((int)this);
  return this;
}



/* ==== FUN_10003f40 @ 10003f40 ==== 
 * signature: undefined __fastcall FUN_10003f40(undefined4 * param_1)
 * body: 10003f40-10003ffa
 */

void __fastcall FUN_10003f40(undefined4 *param_1)

{
  LPVOID pvVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_1000e358;
  pvVar1 = *(LPVOID *)(param_1[1] + 0x1d58);
  if ((pvVar1 != (LPVOID)0x0) && (*(int *)(param_1[1] + 0x1d5c) != 0)) {
    FUN_100065c0(pvVar1);
    *(undefined4 *)(param_1[1] + 0x1d58) = 0;
  }
  if (*(undefined4 **)(param_1[1] + 0x1e00) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1[1] + 0x1e00))(1);
    *(undefined4 *)(param_1[1] + 0x1e00) = 0;
  }
  if (*(undefined4 **)(param_1[1] + 0x1e04) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1[1] + 0x1e04))(1);
    *(undefined4 *)(param_1[1] + 0x1e04) = 0;
  }
  piVar2 = *(int **)(param_1[1] + 0x1c);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x40))(piVar2,*(undefined4 *)(param_1[1] + 0x18));
    (**(code **)(**(int **)(param_1[1] + 0x1c) + 8))(*(int **)(param_1[1] + 0x1c));
    *(undefined4 *)(param_1[1] + 0x1c) = 0;
  }
  piVar2 = *(int **)(param_1[1] + 0x20);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    *(undefined4 *)(param_1[1] + 0x20) = 0;
  }
  return;
}



/* ==== FUN_10004000 @ 10004000 ==== 
 * signature: int __stdcall FUN_10004000(int param_1, char * param_2, int * param_3, int * param_4)
 * body: 10004000-1000418a;10004198-100041e1;100041ea-1000423e;10004256-1000426d
 */

int FUN_10004000(int param_1,char *param_2,int *param_3,int *param_4)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000423f;
  *unaff_FS_OFFSET = &local_10;
  iVar3 = *(int *)(param_1 + 4);
  if (*(int *)(iVar3 + 0x1d74) == 0) {
    if ((param_3 == (int *)0x0) || (param_2 == (char *)0x0)) {
      iVar3 = -0x7ffbffff;
    }
    else {
      *(int *)(iVar3 + 0x24) = iVar3;
      *(int **)(*(int *)(param_1 + 4) + 0x1c) = param_3;
      *(int **)(*(int *)(param_1 + 4) + 0x20) = param_4;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x1d60) = 0;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x1d64) = 0;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x1d68) = 0;
      *(undefined1 *)(*(int *)(param_1 + 4) + 0x28) = 0;
      (**(code **)(*param_3 + 4))(param_3);
      if (param_4 != (int *)0x0) {
        (**(code **)(*param_4 + 4))(param_4);
      }
      iVar3 = *(int *)(param_1 + 4);
      piVar2 = *(int **)(iVar3 + 0x1c);
      uVar4 = (**(code **)(*piVar2 + 0xc))(piVar2,2,0);
      *(undefined4 *)(iVar3 + 0x18) = uVar4;
      iVar3 = FUN_10005230(param_2,(int *)(*(int *)(param_1 + 4) + 0x8c));
      if (iVar3 == 0) {
        iVar3 = *(int *)(*(int *)(param_1 + 4) + 0x8c);
        if (iVar3 == 1) {
          puVar5 = (undefined4 *)FUN_10005c90(0x462);
          local_8 = 0;
          if (puVar5 == (undefined4 *)0x0) {
            puVar5 = (undefined4 *)0x0;
          }
          else {
            puVar5 = FUN_10001e00(puVar5);
          }
          local_8 = 0xffffffff;
          *(undefined4 **)(*(int *)(param_1 + 4) + 0x1e00) = puVar5;
          iVar3 = -1;
          pcVar6 = (char *)(*(int *)(param_1 + 4) + 0x1dbc);
          do {
            if (iVar3 == 0) break;
            iVar3 = iVar3 + -1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar6 + 1;
          } while (cVar1 != '\0');
          if (iVar3 != -2) {
            iVar3 = *(int *)(param_1 + 4);
            FUN_100023f0(*(void **)(iVar3 + 0x1e00),(char *)(iVar3 + 0x1dbc),
                         *(undefined4 *)(iVar3 + 0x1dfc),(char *)(iVar3 + 0x94),
                         *(undefined4 *)(iVar3 + 0x90));
            FUN_10002630(*(void **)(*(int *)(param_1 + 4) + 0x1e00),param_2,
                         (char *)(*(int *)(param_1 + 4) + 0x114));
          }
          FUN_10005050(*(LPVOID *)(param_1 + 4));
          iVar3 = 0;
        }
        else if (iVar3 == 2) {
          puVar5 = (undefined4 *)FUN_10005c90(0x12a8);
          local_8 = 1;
          if (puVar5 == (undefined4 *)0x0) {
            puVar5 = (undefined4 *)0x0;
          }
          else {
            FUN_10001000(puVar5);
            *puVar5 = &PTR_FUN_1000e040;
            puVar5[0x84] = 0;
            puVar5[0x85] = 0xffffffff;
          }
          local_8 = 0xffffffff;
          *(undefined4 **)(*(int *)(param_1 + 4) + 0x1e04) = puVar5;
          iVar3 = -1;
          pcVar6 = (char *)(*(int *)(param_1 + 4) + 0x1d78);
          do {
            if (iVar3 == 0) break;
            iVar3 = iVar3 + -1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar6 + 1;
          } while (cVar1 != '\0');
          if (iVar3 != -2) {
            iVar3 = *(int *)(param_1 + 4);
            FUN_10003600(*(void **)(iVar3 + 0x1e04),(char *)(iVar3 + 0x1d78),
                         *(undefined4 *)(iVar3 + 0x1db8));
          }
          FUN_100050e0(*(LPVOID *)(param_1 + 4));
          iVar3 = 0;
        }
        else {
          iVar3 = -0x7ffbefc1;
        }
      }
    }
  }
  else {
    iVar3 = -0x7ffbefbe;
  }
  *unaff_FS_OFFSET = local_10;
  return iVar3;
}



/* ==== FUN_1000418b @ 1000418b ==== 
 * signature: undefined __stdcall FUN_1000418b(void)
 * body: 1000418b-10004197
 */

void FUN_1000418b(void)

{
  int unaff_EBP;
  
  FUN_10005c80(*(LPVOID *)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_100041e2 @ 100041e2 ==== 
 * signature: undefined __stdcall FUN_100041e2(void)
 * body: 100041e2-100041e9
 */

void FUN_100041e2(void)

{
  int unaff_EBP;
  
  FUN_10001070(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_1000423f @ 1000423f ==== 
 * signature: undefined __cdecl FUN_1000423f(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000423f-10004248
 */

void __cdecl
FUN_1000423f(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10004249 @ 10004249 ==== 
 * signature: undefined __stdcall FUN_10004249(void)
 * body: 10004249-10004255
 */

void FUN_10004249(void)

{
  int unaff_EBP;
  
  FUN_10005c80(*(LPVOID *)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_10004270 @ 10004270 ==== 
 * signature: undefined4 __stdcall FUN_10004270(void)
 * body: 10004270-10004274
 */

undefined4 FUN_10004270(void)

{
  return 0;
}



/* ==== FUN_10004280 @ 10004280 ==== 
 * signature: int __stdcall FUN_10004280(int param_1, char * param_2, int * param_3, undefined4 * param_4, uint param_5, int * param_6)
 * body: 10004280-10004466;1000446f-100044c3;100044db-100044f2
 */

int FUN_10004280(int param_1,char *param_2,int *param_3,undefined4 *param_4,uint param_5,
                int *param_6)

{
  char cVar1;
  LPVOID pvVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100044c4;
  *unaff_FS_OFFSET = &local_10;
  iVar4 = *(int *)(param_1 + 4);
  if (*(int *)(iVar4 + 0x1d74) == 0) {
    if ((((param_3 == (int *)0x0) || (param_2 == (char *)0x0)) || (param_4 == (undefined4 *)0x0)) ||
       ((int)param_5 < 1)) {
      iVar4 = -0x7ffbffff;
    }
    else {
      *(int *)(iVar4 + 0x24) = iVar4;
      *(int **)(*(int *)(param_1 + 4) + 0x1c) = param_3;
      *(int **)(*(int *)(param_1 + 4) + 0x20) = param_6;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x1d60) = 0;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x1d64) = 0;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x1d68) = 0;
      *(undefined1 *)(*(int *)(param_1 + 4) + 0x28) = 0;
      pvVar2 = *(LPVOID *)(*(int *)(param_1 + 4) + 0x1d58);
      if (pvVar2 != (LPVOID)0x0) {
        FUN_100065c0(pvVar2);
      }
      uVar5 = FUN_100065e0(param_5 + 3);
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x1d58) = uVar5;
      puVar6 = *(undefined4 **)(*(int *)(param_1 + 4) + 0x1d58);
      for (uVar7 = param_5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar6 = *param_4;
        param_4 = param_4 + 1;
        puVar6 = puVar6 + 1;
      }
      for (uVar7 = param_5 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined1 *)puVar6 = *(undefined1 *)param_4;
        param_4 = (undefined4 *)((int)param_4 + 1);
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      }
      *(undefined1 *)(*(int *)(*(int *)(param_1 + 4) + 0x1d58) + param_5) = 0;
      uVar7 = 0xffffffff;
      pcVar9 = (char *)&DAT_10010030;
      do {
        pcVar11 = pcVar9;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar11 = pcVar9 + 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar11;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      iVar4 = -1;
      pcVar9 = *(char **)(*(int *)(param_1 + 4) + 0x1d58);
      do {
        pcVar10 = pcVar9;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pcVar10 = pcVar9 + 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar10;
      } while (cVar1 != '\0');
      pcVar9 = pcVar11 + -uVar7;
      pcVar11 = pcVar10 + -1;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar11 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar11 = pcVar11 + 1;
      }
      uVar7 = 0xffffffff;
      pcVar9 = *(char **)(*(int *)(param_1 + 4) + 0x1d58);
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      *(uint *)(*(int *)(param_1 + 4) + 0x1d5c) = ~uVar7 - 1;
      (**(code **)(*param_3 + 4))(param_3);
      if (param_6 != (int *)0x0) {
        (**(code **)(*param_6 + 4))(param_6);
      }
      iVar4 = *(int *)(param_1 + 4);
      piVar3 = *(int **)(iVar4 + 0x1c);
      uVar5 = (**(code **)(*piVar3 + 0xc))(piVar3,2,0);
      *(undefined4 *)(iVar4 + 0x18) = uVar5;
      iVar4 = FUN_10005230(param_2,(int *)(*(int *)(param_1 + 4) + 0x8c));
      if (iVar4 == 0) {
        if (*(int *)(*(int *)(param_1 + 4) + 0x8c) == 2) {
          puVar6 = (undefined4 *)FUN_10005c90(0x12a8);
          local_8 = 0;
          if (puVar6 == (undefined4 *)0x0) {
            puVar6 = (undefined4 *)0x0;
          }
          else {
            FUN_10001000(puVar6);
            *puVar6 = &PTR_FUN_1000e040;
            puVar6[0x84] = 0;
            puVar6[0x85] = 0xffffffff;
          }
          local_8 = 0xffffffff;
          *(undefined4 **)(*(int *)(param_1 + 4) + 0x1e04) = puVar6;
          iVar4 = -1;
          pcVar9 = (char *)(*(int *)(param_1 + 4) + 0x1d78);
          do {
            if (iVar4 == 0) break;
            iVar4 = iVar4 + -1;
            cVar1 = *pcVar9;
            pcVar9 = pcVar9 + 1;
          } while (cVar1 != '\0');
          if (iVar4 != -2) {
            iVar4 = *(int *)(param_1 + 4);
            FUN_10003600(*(void **)(iVar4 + 0x1e04),(char *)(iVar4 + 0x1d78),
                         *(undefined4 *)(iVar4 + 0x1db8));
          }
          FUN_10005180(*(LPVOID *)(param_1 + 4));
          iVar4 = 0;
        }
        else {
          iVar4 = -0x7ffbefc1;
        }
      }
    }
  }
  else {
    iVar4 = -0x7ffbefbe;
  }
  *unaff_FS_OFFSET = local_10;
  return iVar4;
}



/* ==== FUN_10004467 @ 10004467 ==== 
 * signature: undefined __stdcall FUN_10004467(void)
 * body: 10004467-1000446e
 */

void FUN_10004467(void)

{
  int unaff_EBP;
  
  FUN_10001070(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_100044c4 @ 100044c4 ==== 
 * signature: undefined __cdecl FUN_100044c4(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100044c4-100044cd
 */

void __cdecl
FUN_100044c4(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100044ce @ 100044ce ==== 
 * signature: undefined __stdcall FUN_100044ce(void)
 * body: 100044ce-100044da
 */

void FUN_100044ce(void)

{
  int unaff_EBP;
  
  FUN_10005c80(*(LPVOID *)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_10004500 @ 10004500 ==== 
 * signature: undefined4 __stdcall FUN_10004500(int * param_1)
 * body: 10004500-10004561
 */

undefined4 FUN_10004500(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  (**(code **)(iVar1 + 4))(param_1);
  *(int **)(param_1[1] + 0x18) = param_1;
  FUN_100051e0(param_1[1] + 0x18);
  iVar2 = *(int *)(param_1[1] + 0x1e00);
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1[1] + 0x1e04);
    if (iVar2 != 0) {
      FUN_10001250(iVar2);
    }
  }
  else {
    FUN_10001cb0(iVar2);
  }
  FUN_10004e90((undefined4 *)(param_1[1] + 0x18));
  (**(code **)(iVar1 + 8))(param_1);
  return 0;
}



/* ==== FUN_10004570 @ 10004570 ==== 
 * signature: undefined4 __stdcall FUN_10004570(int param_1)
 * body: 10004570-1000457f
 */

undefined4 FUN_10004570(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 4) + 0x1d54);
}



/* ==== FUN_10004580 @ 10004580 ==== 
 * signature: undefined __stdcall FUN_10004580(int param_1)
 * body: 10004580-100045c6
 */

void FUN_10004580(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x1d54) = 0;
  do {
    puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + 0x119c + iVar2);
    for (iVar1 = 0x19; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + 0x1778 + iVar2);
    for (iVar1 = 0x19; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    iVar2 = iVar2 + 100;
  } while (iVar2 < 0x5dc);
  return;
}



/* ==== FUN_100045d0 @ 100045d0 ==== 
 * signature: int __stdcall FUN_100045d0(int param_1, char * param_2, char * param_3, size_t param_4)
 * body: 100045d0-10004653
 */

int FUN_100045d0(int param_1,char *param_2,char *param_3,size_t param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  if (0 < *(int *)(*(int *)(param_1 + 4) + 0x1d54)) {
    iVar3 = 0;
    do {
      iVar1 = FUN_10005210(param_2,(char *)(*(int *)(param_1 + 4) + iVar3 + 0x119c),100);
      if (iVar1 == 0) {
        _strncpy(param_3,(char *)(*(int *)(param_1 + 4) + iVar2 * 100 + 0x1778),param_4);
        return *(int *)(param_1 + 4) + 0x1778 + iVar2 * 100;
      }
      iVar3 = iVar3 + 100;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(*(int *)(param_1 + 4) + 0x1d54));
  }
  return 0;
}



/* ==== FUN_10004660 @ 10004660 ==== 
 * signature: char * __stdcall FUN_10004660(int param_1, int param_2, char * param_3, size_t param_4, char * param_5, size_t param_6)
 * body: 10004660-100046c3
 */

char * FUN_10004660(int param_1,int param_2,char *param_3,size_t param_4,char *param_5,
                   size_t param_6)

{
  if (param_2 < *(int *)(*(int *)(param_1 + 4) + 0x1d54)) {
    _strncpy(param_3,(char *)(param_2 * 100 + *(int *)(param_1 + 4) + 0x119c),param_4);
    _strncpy(param_5,(char *)(*(int *)(param_1 + 4) + param_2 * 100 + 0x1778),param_6);
    return param_5;
  }
  return (char *)0x0;
}



/* ==== FUN_100046d0 @ 100046d0 ==== 
 * signature: undefined4 __stdcall FUN_100046d0(int param_1, int param_2, char * param_3, int param_4, char * param_5, int param_6)
 * body: 100046d0-1000477a
 */

undefined4 FUN_100046d0(int param_1,int param_2,char *param_3,int param_4,char *param_5,int param_6)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  
  if ((param_2 < 0) || (0xe < param_2)) {
    return 0x80040001;
  }
  if ((99 < param_4) || (99 < param_6)) {
    return 0x80040001;
  }
  uVar2 = 0xffffffff;
  do {
    pcVar4 = param_3;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar4 = param_3 + 1;
    cVar1 = *param_3;
    param_3 = pcVar4;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar4 = pcVar4 + -uVar2;
  pcVar5 = (char *)(*(int *)(param_1 + 4) + 0x119c + param_2 * 100);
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
  uVar2 = 0xffffffff;
  do {
    pcVar4 = param_5;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar4 = param_5 + 1;
    cVar1 = *param_5;
    param_5 = pcVar4;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar4 = pcVar4 + -uVar2;
  pcVar5 = (char *)(*(int *)(param_1 + 4) + 0x1778 + param_2 * 100);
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
  return 0;
}



/* ==== FUN_10004780 @ 10004780 ==== 
 * signature: undefined4 __stdcall FUN_10004780(int param_1, int param_2)
 * body: 10004780-100047a6
 */

undefined4 FUN_10004780(int param_1,int param_2)

{
  if ((-1 < param_2) && (param_2 < 0x10)) {
    *(int *)(*(int *)(param_1 + 4) + 0x1d54) = param_2;
    return 0;
  }
  return 0x80040001;
}



/* ==== FUN_100047b0 @ 100047b0 ==== 
 * signature: undefined4 __stdcall FUN_100047b0(int param_1, char * param_2, size_t param_3)
 * body: 100047b0-100047d1
 */

undefined4 FUN_100047b0(int param_1,char *param_2,size_t param_3)

{
  _strncpy(param_2,(char *)(*(int *)(param_1 + 4) + 0x28),param_3);
  return 0;
}



/* ==== FUN_100047e0 @ 100047e0 ==== 
 * signature: undefined __stdcall FUN_100047e0(int * param_1)
 * body: 100047e0-10004803
 */

void FUN_100047e0(int *param_1)

{
  int *piStack_70;
  undefined1 *puStack_6c;
  undefined4 uStack_68;
  undefined1 local_64 [100];
  
  puStack_6c = local_64;
  uStack_68 = 99;
  piStack_70 = param_1;
  (**(code **)(*param_1 + 0x34))();
  FUN_10004e10((char *)&piStack_70);
  return;
}



/* ==== FUN_10004810 @ 10004810 ==== 
 * signature: undefined __stdcall FUN_10004810(undefined4 param_1, char * param_2, int * param_3)
 * body: 10004810-10004824
 */

void FUN_10004810(undefined4 param_1,char *param_2,int *param_3)

{
  FUN_10005230(param_2,param_3);
  return;
}



/* ==== FUN_10004830 @ 10004830 ==== 
 * signature: undefined4 __stdcall FUN_10004830(int param_1, int param_2, char * param_3, undefined4 param_4)
 * body: 10004830-100048a5
 */

undefined4 FUN_10004830(int param_1,int param_2,char *param_3,undefined4 param_4)

{
  if (param_2 == 1) {
    _strncpy((char *)(*(int *)(param_1 + 4) + 0x1dbc),param_3,0x40);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x1dfc) = param_4;
    return 0;
  }
  if (param_2 != 2) {
    return 0x80040001;
  }
  _strncpy((char *)(*(int *)(param_1 + 4) + 0x1d78),param_3,0x40);
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x1db8) = param_4;
  return 0;
}



/* ==== FUN_100048b0 @ 100048b0 ==== 
 * signature: undefined4 __stdcall FUN_100048b0(int param_1, int param_2, char * param_3, undefined4 * param_4)
 * body: 100048b0-10004929
 */

undefined4 FUN_100048b0(int param_1,int param_2,char *param_3,undefined4 *param_4)

{
  if (param_2 == 1) {
    _strncpy(param_3,(char *)(*(int *)(param_1 + 4) + 0x1dbc),0x40);
    *param_4 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x1dfc);
    return 0;
  }
  if (param_2 != 2) {
    return 0x80040001;
  }
  _strncpy(param_3,(char *)(*(int *)(param_1 + 4) + 0x1d78),0x40);
  *param_4 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x1db8);
  return 0;
}



/* ==== FUN_10004930 @ 10004930 ==== 
 * signature: undefined4 __stdcall FUN_10004930(int param_1, int param_2)
 * body: 10004930-10004985
 */

undefined4 FUN_10004930(int param_1,int param_2)

{
  if (param_2 == 1) {
    *(undefined1 *)(*(int *)(param_1 + 4) + 0x1dbc) = 0;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x1dfc) = 0xffffffff;
    return 0;
  }
  if (param_2 != 2) {
    return 0x80040001;
  }
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x1d78) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x1db8) = 0xffffffff;
  return 0;
}



/* ==== FUN_10004990 @ 10004990 ==== 
 * signature: int __cdecl FUN_10004990(undefined4 param_1, int param_2, int * param_3)
 * body: 10004990-10004aee
 */

int __cdecl FUN_10004990(undefined4 param_1,int param_2,int *param_3)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int unaff_retaddr;
  int iStack_10;
  undefined4 uStack_8;
  int iStack_4;
  
  if (param_2 == 0) {
    iVar3 = *param_3;
    FUN_10004e90(param_3);
    return iVar3;
  }
  (**(code **)(*(int *)param_3[3] + 4))((int *)param_3[3]);
  piVar1 = (int *)param_3[2];
  if ((piVar1 != (int *)0x0) && (param_3[0x753] == 0)) {
    (**(code **)(*piVar1 + 0xc))(piVar1,0,param_3[1]);
  }
  iVar3 = 0;
  (**(code **)(*(int *)param_3[3] + 8))((int *)param_3[3]);
  *param_3 = 0;
  bVar2 = true;
  iStack_10 = unaff_retaddr;
  do {
    if (unaff_retaddr + iStack_4 == iStack_10) {
      return iVar3;
    }
    while ((iStack_4 != 0 && (*param_3 == 0))) {
      iVar3 = (**(code **)(*(int *)param_3[1] + 0x1c))
                        ((int *)param_3[1],unaff_retaddr,iStack_4,&stack0xffffffe8);
      *param_3 = iVar3;
      if (iVar3 == 0) {
        if (bVar2) {
          Sleep(0);
        }
        else {
          Sleep(100);
          bVar2 = false;
        }
      }
      else {
        bVar2 = true;
      }
    }
    param_3[0x753] = param_3[0x753] + iStack_4;
    param_3[0x754] = iStack_4;
    (**(code **)(*(int *)param_3[3] + 4))((int *)param_3[3]);
    if ((iVar3 == 0) && (piVar1 = (int *)param_3[2], piVar1 != (int *)0x0)) {
      iVar3 = (**(code **)(*piVar1 + 0x14))
                        (piVar1,*param_3,param_3[1],0,param_3[0x752],param_3[0x753],uStack_8);
    }
    (**(code **)(*(int *)param_3[3] + 8))((int *)param_3[3]);
    iStack_10 = iStack_10 + iStack_4;
  } while (iVar3 == 0);
  return iVar3;
}



/* ==== FUN_10004af0 @ 10004af0 ==== 
 * signature: int __cdecl FUN_10004af0(int param_1, char * param_2, int * param_3)
 * body: 10004af0-10004e07
 */

int __cdecl FUN_10004af0(int param_1,char *param_2,int *param_3)

{
  char cVar1;
  int *piVar2;
  bool bVar3;
  long lVar4;
  int unaff_EBX;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  undefined4 unaff_retaddr;
  int local_38;
  int local_30;
  int *local_2c;
  int local_28;
  int local_24;
  char local_20 [32];
  
  local_38 = 0;
  if (param_2 == (char *)0x0) {
    local_38 = *param_3;
    FUN_10004e90(param_3);
  }
  else {
    pcVar5 = param_2 + param_1;
    pcVar7 = param_2;
    do {
      if (pcVar7 == pcVar5) {
        return local_38;
      }
      iVar6 = param_3[0x460];
      if (iVar6 == 0) {
        cVar1 = *pcVar7;
        for (iVar6 = 0; ((cVar1 != '\n' && (pcVar7 != pcVar5)) && (iVar6 < 0x1e)); iVar6 = iVar6 + 1
            ) {
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
          local_20[iVar6] = cVar1;
          cVar1 = *pcVar7;
        }
        pcVar7 = pcVar7 + 1;
        local_20[iVar6] = '\0';
        _strncpy((char *)(param_3 + 4),local_20,0x1e);
        iVar6 = FUN_10004e10(local_20);
        if (iVar6 != 200) {
          *param_3 = -0x7ffbefbb;
          return -0x7ffbefbb;
        }
        param_3[0x460] = 1;
        *param_3 = 0;
      }
      else if (iVar6 == 1) {
        bVar3 = false;
        local_24 = 0;
        if (pcVar7 != pcVar5) {
          local_30 = 0;
          local_2c = param_3;
LAB_10004bdb:
          if (!bVar3) {
            cVar1 = *pcVar7;
            iVar6 = 0;
            while ((cVar1 != ':' && (pcVar7 != pcVar5))) {
              cVar1 = *pcVar7;
              pcVar7 = pcVar7 + 1;
              *(char *)((int)param_3 + local_30 + iVar6 + 0x1184) = cVar1;
              cVar1 = *pcVar7;
              iVar6 = iVar6 + 1;
            }
            for (; (*pcVar7 == ':' || (*pcVar7 == ' ')); pcVar7 = pcVar7 + 1) {
              if (pcVar7 == pcVar5) goto LAB_10004c3d;
            }
            if ((pcVar7 != pcVar5) && (iVar6 = 0, *pcVar7 != '\n')) goto LAB_10004c24;
            goto LAB_10004c3d;
          }
        }
      }
      else if (iVar6 == 2) {
        local_28 = 0;
        *param_3 = 0;
        local_38 = 0;
        local_30 = 0;
        bVar3 = true;
        iVar6 = param_1;
        while ((iVar6 != 0 && (*param_3 == 0))) {
          local_38 = (**(code **)(*(int *)param_3[1] + 0x1c))
                               ((int *)param_3[1],param_2 + local_30,iVar6,&local_28);
          *param_3 = local_38;
          if ((local_28 == 0) && (local_38 == 0)) {
            if (bVar3) {
              Sleep(0);
            }
            else {
              Sleep(100);
              bVar3 = false;
            }
          }
          else {
            bVar3 = true;
          }
          iVar6 = iVar6 - local_28;
          local_30 = local_30 + local_28;
        }
        param_3[0x753] = param_3[0x753] + param_1;
        param_3[0x754] = param_1;
        (**(code **)(*(int *)param_3[3] + 4))((int *)param_3[3]);
        if ((unaff_EBX == 0) && (piVar2 = (int *)param_3[2], piVar2 != (int *)0x0)) {
          unaff_EBX = (**(code **)(*piVar2 + 0x14))
                                (piVar2,*param_3,param_3[1],0,param_3[0x752],param_3[0x753],
                                 unaff_retaddr);
        }
        (**(code **)(*(int *)param_3[3] + 8))((int *)param_3[3]);
        pcVar7 = pcVar7 + param_1;
      }
LAB_10004de5:
    } while (local_38 == 0);
  }
  return local_38;
  while( true ) {
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    *(char *)((int)local_2c + iVar6 + 0x1760) = cVar1;
    iVar6 = iVar6 + 1;
    if (*pcVar7 == '\n') break;
LAB_10004c24:
    if (pcVar7 == pcVar5) break;
  }
LAB_10004c3d:
  if ((*pcVar7 == '\n') || (*pcVar7 == '\r')) {
    pcVar7 = pcVar7 + 1;
  }
  local_30 = local_30 + 100;
  local_24 = local_24 + 1;
  if ((param_3[0x752] == 0) &&
     (iVar6 = FUN_10005210((char *)(local_2c + 0x461),s_content_length_10010240,0xe), iVar6 == 0)) {
    lVar4 = _atol((char *)(local_2c + 0x5d8));
    param_3[0x752] = lVar4;
  }
  if ((*pcVar7 == '\n') || ((*pcVar7 == '\r' && (pcVar7[1] == '\n')))) {
    bVar3 = true;
    param_3[0x460] = 2;
    param_3[0x74f] = local_24;
    (**(code **)(*(int *)param_3[3] + 4))((int *)param_3[3]);
    piVar2 = (int *)param_3[2];
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc))(piVar2,0,param_3[1]);
    }
    (**(code **)(*(int *)param_3[3] + 8))((int *)param_3[3]);
    pcVar7 = pcVar5;
  }
  local_2c = local_2c + 0x19;
  if (pcVar7 == pcVar5) goto LAB_10004de5;
  goto LAB_10004bdb;
}



/* ==== FUN_10004e10 @ 10004e10 ==== 
 * signature: int __cdecl FUN_10004e10(char * param_1)
 * body: 10004e10-10004e88
 */

int __cdecl FUN_10004e10(char *param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  cVar1 = *param_1;
  while ((cVar1 != '\0' && (*param_1 != ' '))) {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  }
  if (*param_1 == '\0') {
    return 0;
  }
  do {
    if (DAT_1001074c < 2) {
      uVar2 = *(ushort *)(PTR_DAT_10010540 + *param_1 * 2) & 4;
    }
    else {
      uVar2 = __isctype((int)*param_1,4);
    }
  } while ((uVar2 == 0) && (param_1 = param_1 + 1, *param_1 != '\0'));
  if (*param_1 == '\0') {
    return 0;
  }
  iVar3 = _atoi(param_1);
  return iVar3;
}



/* ==== FUN_10004e90 @ 10004e90 ==== 
 * signature: undefined4 __cdecl FUN_10004e90(undefined4 * param_1)
 * body: 10004e90-10004f17
 */

undefined4 __cdecl FUN_10004e90(undefined4 *param_1)

{
  int *piVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  param_1[0x460] = 0;
  piVar1 = (int *)param_1[1];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x2c))(piVar1);
  }
  (**(code **)(*(int *)param_1[3] + 4))((int *)param_1[3]);
  piVar1 = (int *)param_1[2];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))(piVar1,*param_1,param_1[1]);
    piVar1 = (int *)param_1[2];
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    param_1[2] = 0;
  }
  piVar1 = (int *)param_1[1];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x40))(piVar1,*param_1);
    (**(code **)(*(int *)param_1[1] + 8))((int *)param_1[1]);
    param_1[1] = 0;
  }
  (**(code **)(*(int *)param_1[3] + 8))((int *)param_1[3]);
  return 1;
}



/* ==== FUN_10004f20 @ 10004f20 ==== 
 * signature: undefined __cdecl FUN_10004f20(int param_1)
 * body: 10004f20-10005035
 */

void __cdecl FUN_10004f20(int param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  
  iVar5 = -1;
  pcVar6 = (char *)(param_1 + 0x1dbc);
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    cVar2 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar2 != '\0');
  piVar1 = (int *)(param_1 + 0x1e00);
  if (iVar5 == -2) {
    uVar3 = FUN_10001a90((void *)*piVar1,(LPCSTR)(param_1 + 0x94),(char *)(param_1 + 0x1114),
                         (char *)(param_1 + 0x1154),0x15);
  }
  else {
    uVar3 = FUN_100024d0((void *)*piVar1,*(undefined4 *)(param_1 + 0x1dfc),
                         (LPCSTR)(param_1 + 0x1dbc));
  }
  switch(uVar3) {
  case 0:
    *(undefined4 *)(param_1 + 0x18) = 0;
    break;
  case 1:
    *(undefined4 *)(param_1 + 0x18) = 0x80041044;
    break;
  case 2:
    *(undefined4 *)(param_1 + 0x18) = 0x80041032;
    break;
  case 3:
    iVar5 = *(int *)(*piVar1 + 0x41c);
    if (iVar5 < 0x213) {
      if (iVar5 == 0x212) {
        *(undefined4 *)(param_1 + 0x18) = 0x8004103d;
        break;
      }
      if (iVar5 == -1) {
        *(undefined4 *)(param_1 + 0x18) = 0x80041038;
        break;
      }
      if (iVar5 == 0) {
        *(undefined4 *)(param_1 + 0x18) = 0x8004103a;
        break;
      }
    }
    else if (iVar5 == 0x226) {
      *(undefined4 *)(param_1 + 0x18) = 0x80041045;
      break;
    }
    *(undefined4 *)(param_1 + 0x18) = 0x80041038;
    break;
  default:
    *(undefined4 *)(param_1 + 0x18) = 0x80041038;
  }
  piVar4 = (int *)(param_1 + 0x18);
  if (*piVar4 == 0) {
    FUN_10001f90((void *)*piVar1,(byte *)(param_1 + 0x114),FUN_10004990,piVar4);
    return;
  }
  FUN_10004990(0,0,piVar4);
  return;
}



/* ==== FUN_10005036 @ 10005036 ==== 
 * signature: undefined __fastcall FUN_10005036(int param_1, char param_2)
 * body: 10005036-10005037
 */

void __fastcall FUN_10005036(int param_1,char param_2)

{
  code *pcVar1;
  char *in_EAX;
  char unaff_BL;
  char in_CF;
  
  *(char *)(param_1 + -0x5befffb1) = *(char *)(param_1 + -0x5befffb1) + unaff_BL + in_CF;
  *in_EAX = *in_EAX + param_2;
  *in_EAX = *in_EAX + param_2;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005050 @ 10005050 ==== 
 * signature: undefined __cdecl FUN_10005050(LPVOID param_1)
 * body: 10005050-100050ac
 */

void __cdecl FUN_10005050(LPVOID param_1)

{
  HANDLE pvVar1;
  
  if (*(int *)((int)param_1 + 0x1d74) == 0) {
    *(undefined4 *)((int)param_1 + 0x1d74) = 1;
    pvVar1 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_10004f20,param_1,0,
                          (LPDWORD)((int)param_1 + 0x1d70));
    *(HANDLE *)((int)param_1 + 0x1d6c) = pvVar1;
    if (pvVar1 == (HANDLE)0x0) {
      *(int *)((int)param_1 + 0x18) = -0x7ffbefbd;
      *(undefined4 *)((int)param_1 + 0x1d74) = 0;
      FUN_10004af0(0,(char *)0x0,(int *)((int)param_1 + 0x18));
    }
  }
  return;
}



/* ==== FUN_100050b0 @ 100050b0 ==== 
 * signature: undefined __cdecl FUN_100050b0(int param_1)
 * body: 100050b0-100050d6
 */

void __cdecl FUN_100050b0(int param_1)

{
  FUN_10002d70(*(void **)(param_1 + 0x1e04),param_1 + 0x8c,FUN_10004af0,
               (undefined4 *)(param_1 + 0x119c),param_1 + 0x18);
  return;
}



/* ==== FUN_100050e0 @ 100050e0 ==== 
 * signature: undefined __cdecl FUN_100050e0(LPVOID param_1)
 * body: 100050e0-1000513c
 */

void __cdecl FUN_100050e0(LPVOID param_1)

{
  HANDLE pvVar1;
  
  if (*(int *)((int)param_1 + 0x1d74) == 0) {
    *(undefined4 *)((int)param_1 + 0x1d74) = 1;
    pvVar1 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_100050b0,param_1,0,
                          (LPDWORD)((int)param_1 + 0x1d70));
    *(HANDLE *)((int)param_1 + 0x1d6c) = pvVar1;
    if (pvVar1 == (HANDLE)0x0) {
      *(int *)((int)param_1 + 0x18) = -0x7ffbefbd;
      *(undefined4 *)((int)param_1 + 0x1d74) = 0;
      FUN_10004af0(0,(char *)0x0,(int *)((int)param_1 + 0x18));
    }
  }
  return;
}



/* ==== FUN_10005140 @ 10005140 ==== 
 * signature: undefined __cdecl FUN_10005140(int param_1)
 * body: 10005140-10005174
 */

void __cdecl FUN_10005140(int param_1)

{
  FUN_100032f0(*(void **)(param_1 + 0x1e04),param_1 + 0x8c,FUN_10004af0,param_1 + 0x119c,
               *(char **)(param_1 + 0x1d58),*(undefined4 *)(param_1 + 0x1d5c),param_1 + 0x18);
  return;
}



/* ==== FUN_10005180 @ 10005180 ==== 
 * signature: undefined __cdecl FUN_10005180(LPVOID param_1)
 * body: 10005180-100051dc
 */

void __cdecl FUN_10005180(LPVOID param_1)

{
  HANDLE pvVar1;
  
  if (*(int *)((int)param_1 + 0x1d74) == 0) {
    *(undefined4 *)((int)param_1 + 0x1d74) = 1;
    pvVar1 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_10005140,param_1,0,
                          (LPDWORD)((int)param_1 + 0x1d70));
    *(HANDLE *)((int)param_1 + 0x1d6c) = pvVar1;
    if (pvVar1 == (HANDLE)0x0) {
      *(int *)((int)param_1 + 0x18) = -0x7ffbefbd;
      *(undefined4 *)((int)param_1 + 0x1d74) = 0;
      FUN_10004af0(0,(char *)0x0,(int *)((int)param_1 + 0x18));
    }
  }
  return;
}



/* ==== FUN_100051e0 @ 100051e0 ==== 
 * signature: undefined __cdecl FUN_100051e0(int param_1)
 * body: 100051e0-10005206
 */

void __cdecl FUN_100051e0(int param_1)

{
  if (*(int *)(param_1 + 0x1d5c) == 1) {
    *(undefined4 *)(param_1 + 0x1d5c) = 0;
    TerminateThread(*(HANDLE *)(param_1 + 0x1d54),0);
  }
  return;
}



/* ==== FUN_10005210 @ 10005210 ==== 
 * signature: undefined __cdecl FUN_10005210(char * param_1, char * param_2, size_t param_3)
 * body: 10005210-10005227
 */

void __cdecl FUN_10005210(char *param_1,char *param_2,size_t param_3)

{
  __strnicmp(param_1,param_2,param_3);
  return;
}



/* ==== FUN_10005230 @ 10005230 ==== 
 * signature: undefined4 __cdecl FUN_10005230(char * param_1, int * param_2)
 * body: 10005230-10005622
 */

undefined4 __cdecl FUN_10005230(char *param_1,int *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  int *piVar7;
  char *pcVar8;
  int iVar9;
  char *pcVar10;
  int *piVar11;
  char local_38 [4];
  char local_34 [52];
  
  *(undefined1 *)(param_2 + 0x22) = 0;
  *(undefined1 *)(param_2 + 0x422) = 0;
  *(undefined1 *)(param_2 + 0x432) = 0;
  *(undefined1 *)(param_2 + 2) = 0;
  if (param_1 == (char *)0x0) {
    return 0x8004103f;
  }
  cVar1 = *param_1;
  pcVar8 = param_1;
  while ((pcVar5 = param_1, cVar1 != ':' && (cVar1 = *pcVar8, cVar1 != '\0'))) {
    if (DAT_1001074c < 2) {
      uVar2 = *(ushort *)(PTR_DAT_10010540 + cVar1 * 2) & 1;
    }
    else {
      uVar2 = __isctype((int)cVar1,1);
    }
    if (uVar2 != 0) {
      *pcVar8 = *pcVar8 + ' ';
    }
    pcVar8 = pcVar8 + 1;
    cVar1 = *pcVar8;
  }
  for (; (*pcVar5 == ' ' || (*pcVar5 == '\t')); pcVar5 = pcVar5 + 1) {
  }
  iVar3 = _strncmp(pcVar5,&DAT_1001018c,7);
  if (iVar3 == 0) {
    pcVar5 = pcVar5 + 7;
    *param_2 = 2;
    param_2[1] = 0x50;
  }
  else {
    iVar3 = _strncmp(pcVar5,s_ftp____10010270,6);
    if (iVar3 == 0) {
      pcVar5 = pcVar5 + 6;
      *param_2 = 1;
      param_2[1] = 0x15;
    }
    else {
      iVar3 = _strncmp(pcVar5,s_file____10010268,7);
      if (iVar3 == 0) {
        *param_2 = 9;
      }
      else {
        iVar3 = _strncmp(pcVar5,s_mailto____1001025c,9);
        if (iVar3 == 0) {
          pcVar5 = pcVar5 + 9;
          *param_2 = 3;
          goto LAB_10005369;
        }
        iVar3 = _strncmp(pcVar5,s_nntp____10010254,7);
        if (iVar3 != 0) {
          return 0x8004103f;
        }
        *param_2 = 7;
      }
      pcVar5 = pcVar5 + 7;
    }
  }
LAB_10005369:
  if ((*param_2 == 1) && (pcVar8 = _strchr(pcVar5,0x3a), pcVar8 != (char *)0x0)) {
    iVar9 = 0;
    iVar3 = (int)pcVar8 - (int)pcVar5;
    if (0 < iVar3) {
      do {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        *(char *)(iVar9 + 0x1088 + (int)param_2) = cVar1;
        iVar9 = iVar9 + 1;
      } while (iVar9 < iVar3);
    }
    *(undefined1 *)(iVar3 + 0x1088 + (int)param_2) = 0;
    pcVar8 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar5 = pcVar8;
    while ((cVar1 != '/' && (*pcVar5 != '\0'))) {
      pcVar5 = pcVar5 + 1;
      cVar1 = *pcVar5;
    }
    cVar1 = *pcVar5;
    while (cVar1 != '@') {
      if (pcVar5 == param_1) {
        return 0x8004103f;
      }
      pcVar5 = pcVar5 + -1;
      cVar1 = *pcVar5;
    }
    if (pcVar5 == param_1) {
      return 0x8004103f;
    }
    iVar3 = 0;
    iVar9 = (int)pcVar5 - (int)pcVar8;
    if (0 < iVar9) {
      do {
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        *(char *)(iVar3 + 0x10c8 + (int)param_2) = cVar1;
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar9);
    }
    *(undefined1 *)(iVar9 + 0x10c8 + (int)param_2) = 0;
    pcVar8 = _strchr((char *)(param_2 + 0x432),0x25);
    if (pcVar8 != (char *)0x0) {
      if (DAT_1001074c < 2) {
        uVar2 = *(ushort *)(PTR_DAT_10010540 + pcVar8[1] * 2) & 0x80;
      }
      else {
        uVar2 = __isctype((int)pcVar8[1],0x80);
      }
      if (uVar2 != 0) {
        if (DAT_1001074c < 2) {
          uVar2 = *(ushort *)(PTR_DAT_10010540 + pcVar8[2] * 2) & 0x80;
        }
        else {
          uVar2 = __isctype((int)pcVar8[2],0x80);
        }
        if (uVar2 != 0) {
          _sscanf(pcVar8 + 1,&DAT_10010250,local_38);
        }
      }
      *pcVar8 = local_38[0];
      uVar2 = 0xffffffff;
      pcVar6 = pcVar8 + 3;
      do {
        pcVar10 = pcVar6;
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        pcVar10 = pcVar6 + 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar10;
      } while (cVar1 != '\0');
      uVar2 = ~uVar2;
      pcVar6 = pcVar10 + -uVar2;
      pcVar10 = local_34;
      for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar6;
        pcVar6 = pcVar6 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *pcVar10 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        pcVar10 = pcVar10 + 1;
      }
      uVar2 = 0xffffffff;
      pcVar6 = local_34;
      do {
        pcVar10 = pcVar6;
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        pcVar10 = pcVar6 + 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar10;
      } while (cVar1 != '\0');
      uVar2 = ~uVar2;
      pcVar6 = pcVar10 + -uVar2;
      pcVar8 = pcVar8 + 1;
      for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
        pcVar6 = pcVar6 + 4;
        pcVar8 = pcVar8 + 4;
      }
      for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *pcVar8 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        pcVar8 = pcVar8 + 1;
      }
    }
    pcVar5 = pcVar5 + 1;
  }
  iVar3 = 0;
  cVar1 = *pcVar5;
  while (((cVar1 != ':' && (cVar1 = *pcVar5, cVar1 != '/')) && (cVar1 != '\0'))) {
    *(char *)((int)param_2 + iVar3 + 8) = cVar1;
    pcVar5 = pcVar5 + 1;
    iVar3 = iVar3 + 1;
    cVar1 = *pcVar5;
  }
  *(undefined1 *)((int)param_2 + iVar3 + 8) = 0;
  if (*pcVar5 != '\0') {
    if (*pcVar5 == ':') {
      pcVar5 = pcVar5 + 1;
      iVar3 = _atoi(pcVar5);
      param_2[1] = iVar3;
      cVar1 = *pcVar5;
      while (cVar1 != '/') {
        if (*pcVar5 == '\0') {
          return 0;
        }
        pcVar5 = pcVar5 + 1;
        cVar1 = *pcVar5;
      }
    }
    if (*pcVar5 == '\0') {
      return 0;
    }
    uVar2 = 0xffffffff;
    pcVar8 = pcVar5;
    do {
      pcVar6 = pcVar8;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      pcVar6 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar6;
    } while (cVar1 != '\0');
    uVar2 = ~uVar2;
    piVar7 = (int *)(pcVar6 + -uVar2);
    piVar11 = param_2 + 0x22;
    for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *piVar11 = *piVar7;
      piVar7 = piVar7 + 1;
      piVar11 = piVar11 + 1;
    }
    for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(char *)piVar11 = (char)*piVar7;
      piVar7 = (int *)((int)piVar7 + 1);
      piVar11 = (int *)((int)piVar11 + 1);
    }
    if (*param_2 == 1) {
      param_2[0x442] = 1;
      pcVar8 = _strrchr(pcVar5,0x3d);
      if (pcVar8 != (char *)0x0) {
        uVar2 = 0xffffffff;
        piVar7 = param_2 + 0x22;
        do {
          if (uVar2 == 0) break;
          uVar2 = uVar2 - 1;
          iVar3 = *piVar7;
          piVar7 = (int *)((int)piVar7 + 1);
        } while ((char)iVar3 != '\0');
        uVar4 = 0xffffffff;
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        *(undefined1 *)((int)param_2 + ((~uVar2 + 0x87) - (~uVar4 - 1))) = 0;
      }
    }
    return 0;
  }
  if (*param_2 == 2) {
    uVar2 = 0xffffffff;
    pcVar8 = &DAT_100100e0;
    do {
      pcVar5 = pcVar8;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      pcVar5 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar5;
    } while (cVar1 != '\0');
    uVar2 = ~uVar2;
    piVar7 = (int *)(pcVar5 + -uVar2);
    piVar11 = param_2 + 0x22;
    for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *piVar11 = *piVar7;
      piVar7 = piVar7 + 1;
      piVar11 = piVar11 + 1;
    }
    for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(char *)piVar11 = (char)*piVar7;
      piVar7 = (int *)((int)piVar7 + 1);
      piVar11 = (int *)((int)piVar11 + 1);
    }
  }
  return 0;
}



/* ==== FUN_10005630 @ 10005630 ==== 
 * signature: undefined4 __stdcall FUN_10005630(void)
 * body: 10005630-10005686
 */

undefined4 FUN_10005630(void)

{
  int iVar1;
  undefined1 local_190 [400];
  
  if (DAT_10010284 == 0) {
    iVar1 = FUN_100056c0();
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    DAT_10010284 = 1;
  }
  iVar1 = (*DAT_10011d2c)(0x101,local_190);
  if (iVar1 != 0) {
    return 0;
  }
  return 1;
}



/* ==== FUN_10005690 @ 10005690 ==== 
 * signature: undefined4 __stdcall FUN_10005690(void)
 * body: 10005690-100056bc
 */

undefined4 FUN_10005690(void)

{
  if (DAT_10010284 != 0) {
    (*DAT_10011d08)();
    if (DAT_10010284 != 0) {
      FUN_10005c60();
    }
  }
  DAT_10010284 = 0;
  return 1;
}



/* ==== FUN_100056c0 @ 100056c0 ==== 
 * signature: undefined4 __stdcall FUN_100056c0(void)
 * body: 100056c0-10005c5e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_100056c0(void)

{
  DAT_10011ca8 = LoadLibraryA(PTR_s_wsock32_dll_10010288);
  if (DAT_10011ca8 == (HMODULE)0x0) {
    return 0;
  }
  DAT_10011d20 = GetProcAddress(DAT_10011ca8,s_accept_10010528);
  DAT_10011d24 = GetProcAddress(DAT_10011ca8,&DAT_10010520);
  DAT_10011cbc = GetProcAddress(DAT_10011ca8,s_closesocket_10010514);
  DAT_10011c84 = GetProcAddress(DAT_10011ca8,s_connect_1001050c);
  DAT_10011ce0 = GetProcAddress(DAT_10011ca8,s_ioctlsocket_10010500);
  DAT_10011d0c = GetProcAddress(DAT_10011ca8,s_getpeername_100104f4);
  DAT_10011cfc = GetProcAddress(DAT_10011ca8,s_getsockname_100104e8);
  DAT_10011d14 = GetProcAddress(DAT_10011ca8,s_getsockopt_100104dc);
  DAT_10011d38 = GetProcAddress(DAT_10011ca8,s_htonl_100104d4);
  DAT_10011d3c = GetProcAddress(DAT_10011ca8,s_htons_100104cc);
  DAT_10011cb0 = GetProcAddress(DAT_10011ca8,s_inet_addr_100104c0);
  DAT_10011cec = GetProcAddress(DAT_10011ca8,s_inet_ntoa_100104b4);
  DAT_10011cf4 = GetProcAddress(DAT_10011ca8,s_listen_100104ac);
  DAT_10011cdc = GetProcAddress(DAT_10011ca8,s_ntohl_100104a4);
  DAT_10011ce4 = GetProcAddress(DAT_10011ca8,s_ntohs_1001049c);
  DAT_10011d18 = GetProcAddress(DAT_10011ca8,&DAT_10010494);
  DAT_10011c90 = GetProcAddress(DAT_10011ca8,s_recvfrom_10010488);
  DAT_10011ca0 = GetProcAddress(DAT_10011ca8,s_select_10010480);
  DAT_10011d34 = GetProcAddress(DAT_10011ca8,&DAT_10010478);
  DAT_10011cd4 = GetProcAddress(DAT_10011ca8,s_sendto_10010470);
  DAT_10011cc4 = GetProcAddress(DAT_10011ca8,s_setsockopt_10010464);
  DAT_10011c9c = GetProcAddress(DAT_10011ca8,s_shutdown_10010458);
  DAT_10011cc0 = GetProcAddress(DAT_10011ca8,s_socket_10010450);
  DAT_10011d1c = GetProcAddress(DAT_10011ca8,s_gethostbyaddr_10010440);
  DAT_10011cf8 = GetProcAddress(DAT_10011ca8,s_gethostbyname_10010430);
  DAT_10011cc8 = GetProcAddress(DAT_10011ca8,s_gethostname_10010424);
  DAT_10011c8c = GetProcAddress(DAT_10011ca8,s_getservbyport_10010414);
  DAT_10011d10 = GetProcAddress(DAT_10011ca8,s_getservbyname_10010404);
  DAT_10011cd8 = GetProcAddress(DAT_10011ca8,s_getprotobynumber_100103f0);
  DAT_10011c98 = GetProcAddress(DAT_10011ca8,s_getprotobyname_100103e0);
  DAT_10011d2c = GetProcAddress(DAT_10011ca8,s_WSAStartup_100103d4);
  DAT_10011d08 = GetProcAddress(DAT_10011ca8,s_WSACleanup_100103c8);
  DAT_10011cf0 = GetProcAddress(DAT_10011ca8,s_WSASetLastError_100103b8);
  DAT_10011d30 = GetProcAddress(DAT_10011ca8,s_WSAGetLastError_100103a8);
  DAT_10011c94 = GetProcAddress(DAT_10011ca8,s_WSAIsBlocking_10010398);
  DAT_10011d04 = GetProcAddress(DAT_10011ca8,s_WSAUnhookBlockingHook_10010380);
  DAT_10011cac = GetProcAddress(DAT_10011ca8,s_WSASetBlockingHook_1001036c);
  DAT_10011cd0 = GetProcAddress(DAT_10011ca8,s_WSACancelBlockingCall_10010354);
  DAT_10011d00 = GetProcAddress(DAT_10011ca8,s_WSAAsyncGetServByName_1001033c);
  DAT_10011c80 = GetProcAddress(DAT_10011ca8,s_WSAAsyncGetServByPort_10010324);
  DAT_10011d28 = GetProcAddress(DAT_10011ca8,s_WSAAsyncGetProtoByName_1001030c);
  DAT_10011ccc = GetProcAddress(DAT_10011ca8,s_WSAAsyncGetProtoByNumber_100102f0);
  DAT_10011cb8 = GetProcAddress(DAT_10011ca8,s_WSAAsyncGetHostByName_100102d8);
  DAT_10011ca4 = GetProcAddress(DAT_10011ca8,s_WSAAsyncGetHostByAddr_100102c0);
  DAT_10011ce8 = GetProcAddress(DAT_10011ca8,s_WSACancelAsyncRequest_100102a8);
  DAT_10011c88 = GetProcAddress(DAT_10011ca8,s_WSAAsyncSelect_10010298);
  _DAT_10011cb4 = GetProcAddress(DAT_10011ca8,s_WSARecvEx_1001028c);
  if (((((((DAT_10011d20 != (FARPROC)0x0) && (DAT_10011d24 != (FARPROC)0x0)) &&
         (DAT_10011cbc != (FARPROC)0x0)) &&
        ((DAT_10011c84 != (FARPROC)0x0 && (DAT_10011ce0 != (FARPROC)0x0)))) &&
       ((((DAT_10011d0c != (FARPROC)0x0 &&
          ((DAT_10011cfc != (FARPROC)0x0 && (DAT_10011d14 != (FARPROC)0x0)))) &&
         (DAT_10011d38 != (FARPROC)0x0)) &&
        (((DAT_10011d3c != (FARPROC)0x0 && (DAT_10011cb0 != (FARPROC)0x0)) &&
         (DAT_10011cec != (FARPROC)0x0)))))) &&
      (((DAT_10011cf4 != (FARPROC)0x0 && (DAT_10011cdc != (FARPROC)0x0)) &&
       ((DAT_10011ce4 != (FARPROC)0x0 &&
        ((DAT_10011d18 != (FARPROC)0x0 && (DAT_10011c90 != (FARPROC)0x0)))))))) &&
     (((((DAT_10011ca0 != (FARPROC)0x0 &&
         ((((DAT_10011d34 != (FARPROC)0x0 && (DAT_10011cd4 != (FARPROC)0x0)) &&
           (DAT_10011cc4 != (FARPROC)0x0)) &&
          ((DAT_10011c9c != (FARPROC)0x0 && (DAT_10011cc0 != (FARPROC)0x0)))))) &&
        (((DAT_10011d1c != (FARPROC)0x0 &&
          ((DAT_10011cf8 != (FARPROC)0x0 && (DAT_10011cc8 != (FARPROC)0x0)))) &&
         (DAT_10011c8c != (FARPROC)0x0)))) &&
       ((((((DAT_10011d10 != (FARPROC)0x0 && (DAT_10011cd8 != (FARPROC)0x0)) &&
           (DAT_10011c98 != (FARPROC)0x0)) &&
          ((DAT_10011d2c != (FARPROC)0x0 && (DAT_10011d08 != (FARPROC)0x0)))) &&
         (DAT_10011cf0 != (FARPROC)0x0)) &&
        ((((DAT_10011d30 != (FARPROC)0x0 && (DAT_10011c94 != (FARPROC)0x0)) &&
          ((DAT_10011d04 != (FARPROC)0x0 &&
           (((DAT_10011cac != (FARPROC)0x0 && (DAT_10011cd0 != (FARPROC)0x0)) &&
            (DAT_10011d00 != (FARPROC)0x0)))))) &&
         ((DAT_10011c80 != (FARPROC)0x0 && (DAT_10011d28 != (FARPROC)0x0)))))))) &&
      ((DAT_10011ccc != (FARPROC)0x0 &&
       (((DAT_10011cb8 != (FARPROC)0x0 && (DAT_10011ca4 != (FARPROC)0x0)) &&
        ((DAT_10011ce8 != (FARPROC)0x0 &&
         ((DAT_10011c88 != (FARPROC)0x0 && (_DAT_10011cb4 != (FARPROC)0x0)))))))))))) {
    return 1;
  }
  return 0;
}



/* ==== FUN_10005c60 @ 10005c60 ==== 
 * signature: undefined __stdcall FUN_10005c60(void)
 * body: 10005c60-10005c70
 */

void FUN_10005c60(void)

{
  if (DAT_10011ca8 != (HMODULE)0x0) {
    FreeLibrary(DAT_10011ca8);
  }
  return;
}



/* ==== FUN_10005c80 @ 10005c80 ==== 
 * signature: undefined __cdecl FUN_10005c80(LPVOID param_1)
 * body: 10005c80-10005c8d
 */

void __cdecl FUN_10005c80(LPVOID param_1)

{
  FUN_100065c0(param_1);
  return;
}



/* ==== FUN_10005c90 @ 10005c90 ==== 
 * signature: undefined __cdecl FUN_10005c90(SIZE_T param_1)
 * body: 10005c90-10005c9f
 */

void __cdecl FUN_10005c90(SIZE_T param_1)

{
  FUN_10006600(param_1,1);
  return;
}



/* ==== _fclose @ 10005ca0 ==== 
 * signature: int __cdecl _fclose(FILE * _File)
 * body: 10005ca0-10005cde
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



/* ==== __fclose_lk @ 10005ce0 ==== 
 * signature: int __cdecl __fclose_lk(FILE * param_1)
 * body: 10005ce0-10005d3e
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
      FUN_100065c0(param_1->_tmpfname);
      param_1->_tmpfname = (char *)0x0;
    }
  }
  param_1->_flag = 0;
  return iVar2;
}



/* ==== _strncpy @ 10005d40 ==== 
 * signature: char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
 * body: 10005d40-10005e3d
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
        goto joined_r0x10005d7e;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_10005dbb;
        goto LAB_10005e29;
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
joined_r0x10005e25:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_10005e29:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_10005dbb;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x10005e25;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x10005e25;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x10005e25;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x10005d7e:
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
LAB_10005dbb:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}



/* ==== _JumpToContinuation @ 10005e40 ==== 
 * signature: void __stdcall _JumpToContinuation(void * param_1, EHRegistrationNode * param_2)
 * body: 10005e40-10005e6d
 * note: Library Function - Single Match  void __stdcall _JumpToContinuation(void *,struct EHRegistrationNode *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall _JumpToContinuation(void *,struct EHRegistrationNode *)
   
   Library: Visual Studio 1998 Release */

void _JumpToContinuation(void *param_1,EHRegistrationNode *param_2)

{
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)*unaff_FS_OFFSET;
                    /* WARNING: Could not recover jumptable at 0x10005e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*param_1)();
  return;
}



/* ==== FUN_10005e6e @ 10005e6e ==== 
 * signature: undefined __stdcall FUN_10005e6e(void)
 * body: 10005e6e-10005e74
 */

void FUN_10005e6e(void)

{
  return;
}



/* ==== FUN_10005e75 @ 10005e75 ==== 
 * signature: undefined FUN_10005e75(void)
 * body: 10005e75-10005e75
 */

void FUN_10005e75(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005e76 @ 10005e76 ==== 
 * signature: undefined FUN_10005e76(void)
 * body: 10005e76-10005e76
 */

void FUN_10005e76(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005e77 @ 10005e77 ==== 
 * signature: undefined FUN_10005e77(void)
 * body: 10005e77-10005e77
 */

void FUN_10005e77(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005e78 @ 10005e78 ==== 
 * signature: undefined FUN_10005e78(void)
 * body: 10005e78-10005e78
 */

void FUN_10005e78(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005e79 @ 10005e79 ==== 
 * signature: undefined FUN_10005e79(void)
 * body: 10005e79-10005e79
 */

void FUN_10005e79(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005e7a @ 10005e7a ==== 
 * signature: undefined FUN_10005e7a(void)
 * body: 10005e7a-10005e7a
 */

void FUN_10005e7a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005e7b @ 10005e7b ==== 
 * signature: undefined FUN_10005e7b(void)
 * body: 10005e7b-10005e7b
 */

void FUN_10005e7b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005e7c @ 10005e7c ==== 
 * signature: undefined FUN_10005e7c(void)
 * body: 10005e7c-10005e7c
 */

void FUN_10005e7c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005e7d @ 10005e7d ==== 
 * signature: undefined FUN_10005e7d(void)
 * body: 10005e7d-10005e7d
 */

void FUN_10005e7d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005e7e @ 10005e7e ==== 
 * signature: undefined FUN_10005e7e(void)
 * body: 10005e7e-10005e7e
 */

void FUN_10005e7e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005e7f @ 10005e7f ==== 
 * signature: undefined FUN_10005e7f(void)
 * body: 10005e7f-10005e7f
 */

void FUN_10005e7f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _CallMemberFunction0 @ 10005e80 ==== 
 * signature: void __stdcall _CallMemberFunction0(void * param_1, void * param_2)
 * body: 10005e80-10005e86
 * note: Library Function - Single Match  void __stdcall _CallMemberFunction0(void *,void *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall _CallMemberFunction0(void *,void *)
   
   Library: Visual Studio 1998 Release */

void _CallMemberFunction0(void *param_1,void *param_2)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x10005e85. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*param_2)();
  return;
}



/* ==== FID_conflict:_CallMemberFunction1 @ 10005e90 ==== 
 * signature: undefined __stdcall FID_conflict:_CallMemberFunction1(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 10005e90-10005e96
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
                    /* WARNING: Could not recover jumptable at 0x10005e95. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== FID_conflict:_CallMemberFunction1 @ 10005ea0 ==== 
 * signature: undefined __stdcall FID_conflict:_CallMemberFunction1(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 10005ea0-10005ea6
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
                    /* WARNING: Could not recover jumptable at 0x10005ea5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== _UnwindNestedFrames @ 10005eb0 ==== 
 * signature: void __stdcall _UnwindNestedFrames(EHRegistrationNode * param_1, EHExceptionRecord * param_2)
 * body: 10005eb0-10005f00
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
  RtlUnwind(param_1,(PVOID)0x10005edc,(PEXCEPTION_RECORD)param_2,(PVOID)0x0);
  *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) & 0xfffffffd;
  *puVar1 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = puVar1;
  return;
}



/* ==== ___CxxFrameHandler @ 10005f10 ==== 
 * signature: undefined4 __cdecl ___CxxFrameHandler(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10005f10-10005f4b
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



/* ==== _CallCatchBlock2 @ 10005f50 ==== 
 * signature: void * __cdecl _CallCatchBlock2(EHRegistrationNode * param_1, _s_FuncInfo * param_2, void * param_3, int param_4, ulong param_5)
 * body: 10005f50-10005fb1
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
  local_10 = FUN_10005fc0;
  local_4 = param_4 + 1;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  pvVar1 = (void *)__CallSettingFrame_12(param_3,param_1,param_5);
  *unaff_FS_OFFSET = local_14;
  return pvVar1;
}



/* ==== FUN_10005fc0 @ 10005fc0 ==== 
 * signature: undefined __cdecl FUN_10005fc0(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3)
 * body: 10005fc0-10005fe8
 */

void __cdecl FUN_10005fc0(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3)

{
  ___InternalCxxFrameHandler
            (param_1,*(EHRegistrationNode **)(param_2 + 0xc),param_3,(void *)0x0,
             *(_s_FuncInfo **)(param_2 + 8),*(int *)(param_2 + 0x10),param_2,0);
  return;
}



/* ==== _CallSETranslator @ 10005ff0 ==== 
 * signature: int __cdecl _CallSETranslator(EHExceptionRecord * param_1, EHRegistrationNode * param_2, void * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, EHRegistrationNode * param_7)
 * body: 10005ff0-100060c2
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
  local_14 = 0x10006089;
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



/* ==== TranslatorGuardHandler @ 100060d0 ==== 
 * signature: _EXCEPTION_DISPOSITION __cdecl TranslatorGuardHandler(EHExceptionRecord * param_1, TranslatorGuardRN * param_2, void * param_3, void * param_4)
 * body: 100060d0-10006131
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
                    /* WARNING: Could not recover jumptable at 0x1000612f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Var1 = (**(code **)(param_2 + 0x18))();
  return _Var1;
}



/* ==== FUN_10006132 @ 10006132 ==== 
 * signature: undefined4 __stdcall FUN_10006132(void)
 * body: 10006132-1000613a
 */

undefined4 FUN_10006132(void)

{
  return 1;
}



/* ==== FUN_1000613b @ 1000613b ==== 
 * signature: undefined FUN_1000613b(void)
 * body: 1000613b-1000613b
 */

void FUN_1000613b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __global_unwind2 @ 1000613c ==== 
 * signature: undefined __cdecl __global_unwind2(PVOID param_1)
 * body: 1000613c-1000615b
 * note: Library Function - Single Match  __global_unwind2  Library: Visual Studio
 */

/* Library Function - Single Match
    __global_unwind2
   
   Library: Visual Studio */

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x10006154,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}



/* ==== FUN_1000615c @ 1000615c ==== 
 * signature: undefined4 __cdecl FUN_1000615c(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 1000615c-1000617d
 */

undefined4 __cdecl
FUN_1000615c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}



/* ==== __local_unwind2 @ 1000617e ==== 
 * signature: undefined __cdecl __local_unwind2(int param_1, int param_2)
 * body: 1000617e-100061e5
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
  pcStack_18 = FUN_1000615c;
  uStack_1c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_1c;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == -1) || (iVar2 == param_2)) break;
    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_14;
    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {
      FUN_10006212();
      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();
    }
  }
  *unaff_FS_OFFSET = uStack_1c;
  return;
}



/* ==== __abnormal_termination @ 100061e6 ==== 
 * signature: int __cdecl __abnormal_termination(void)
 * body: 100061e6-10006208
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
  if ((*(code **)(iVar1 + 4) == FUN_1000615c) &&
     (*(int *)(iVar1 + 8) == *(int *)(*(int *)(iVar1 + 0xc) + 0xc))) {
    iVar2 = 1;
  }
  return iVar2;
}



/* ==== FUN_10006209 @ 10006209 ==== 
 * signature: undefined __fastcall FUN_10006209(undefined4 param_1)
 * body: 10006209-10006211
 */

void __fastcall FUN_10006209(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_10010538 = param_1;
  DAT_10010534 = in_EAX;
  DAT_1001053c = unaff_EBP;
  return;
}



/* ==== FUN_10006212 @ 10006212 ==== 
 * signature: undefined __stdcall FUN_10006212(void)
 * body: 10006212-10006229
 */

void FUN_10006212(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
  DAT_10010538 = *(undefined4 *)(unaff_EBP + 8);
  DAT_10010534 = in_EAX;
  DAT_1001053c = unaff_EBP;
  return;
}



/* ==== FUN_10006230 @ 10006230 ==== 
 * signature: undefined __cdecl FUN_10006230(ulong param_1)
 * body: 10006230-1000623c
 */

void __cdecl FUN_10006230(ulong param_1)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  p_Var1->_holdrand = param_1;
  return;
}



/* ==== _rand @ 10006240 ==== 
 * signature: int __cdecl _rand(void)
 * body: 10006240-1000626e
 * note: Library Function - Single Match  _rand  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _rand
   
   Library: Visual Studio 1998 Release */

int __cdecl _rand(void)

{
  uint uVar1;
  _ptiddata p_Var2;
  
  p_Var2 = __getptd();
  uVar1 = p_Var2->_holdrand * 0x343fd + 0x269ec3;
  p_Var2->_holdrand = uVar1;
  return (uVar1 & 0x7fff0000) >> 0x10;
}



/* ==== _time @ 10006270 ==== 
 * signature: time_t __cdecl _time(time_t * _Time)
 * body: 10006270-10006370
 * note: Library Function - Single Match  _time  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _time
   
   Library: Visual Studio 1998 Release */

time_t __cdecl _time(time_t *_Time)

{
  DWORD DVar1;
  int iVar2;
  undefined4 extraout_EDX;
  _SYSTEMTIME local_cc;
  _SYSTEMTIME local_bc;
  _TIME_ZONE_INFORMATION local_ac;
  
  GetLocalTime(&local_bc);
  GetSystemTime(&local_cc);
  if (local_cc.wMinute == DAT_10011d50._2_2_) {
    if (local_cc.wHour == (WORD)DAT_10011d50) {
      if (local_cc.wDay == DAT_10011d4c._2_2_) {
        if (local_cc.wMonth == DAT_10011d48._2_2_) {
          if (local_cc.wYear == (WORD)DAT_10011d48) goto LAB_1000631d;
        }
      }
    }
  }
  DVar1 = GetTimeZoneInformation(&local_ac);
  DAT_10011d40 = 1;
  if (DVar1 != 2) {
    DAT_10011d40 = (DVar1 == 1) - 1;
  }
  DAT_10011d48._0_2_ = local_cc.wYear;
  DAT_10011d48._2_2_ = local_cc.wMonth;
  DAT_10011d4c._0_2_ = local_cc.wDayOfWeek;
  DAT_10011d4c._2_2_ = local_cc.wDay;
  DAT_10011d50._0_2_ = local_cc.wHour;
  DAT_10011d50._2_2_ = local_cc.wMinute;
  DAT_10011d54._0_2_ = local_cc.wSecond;
  DAT_10011d54._2_2_ = local_cc.wMilliseconds;
LAB_1000631d:
  iVar2 = FUN_100082b0(local_bc._0_4_ & 0xffff,(uint)local_bc._0_4_ >> 0x10,(uint)local_bc.wDay,
                       local_bc._8_4_ & 0xffff,(uint)local_bc._8_4_ >> 0x10,local_bc._12_4_ & 0xffff
                       ,DAT_10011d40);
  if (_Time != (time_t *)0x0) {
    *(int *)_Time = iVar2;
  }
  return CONCAT44(extraout_EDX,iVar2);
}



/* ==== _atol @ 10006380 ==== 
 * signature: long __cdecl _atol(char * _Str)
 * body: 10006380-10006423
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
    if (DAT_1001074c < 2) {
      uVar1 = *(ushort *)(PTR_DAT_10010540 + (uint)(byte)*_Str * 2) & 8;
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
    if (DAT_1001074c < 2) {
      uVar2 = *(ushort *)(PTR_DAT_10010540 + _C * 2) & 4;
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



/* ==== _atoi @ 10006430 ==== 
 * signature: int __cdecl _atoi(char * _Str)
 * body: 10006430-1000643d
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



/* ==== __isctype @ 10006440 ==== 
 * signature: int __cdecl __isctype(int _C, int _Type)
 * body: 10006440-100064d0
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
    return (uint)*(ushort *)(PTR_DAT_10010540 + _C * 2) & _Type;
  }
  bVar2 = (byte)((uint)_C >> 8);
  if ((PTR_DAT_10010540[(uint)bVar2 * 2 + 1] & 0x80) == 0) {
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



/* ==== FUN_100064e0 @ 100064e0 ==== 
 * signature: undefined __stdcall FUN_100064e0(void)
 * body: 100064e0-1000650e
 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_100064e0(void)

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



/* ==== _strncmp @ 10006510 ==== 
 * signature: int __cdecl _strncmp(char * _Str1, char * _Str2, size_t _MaxCount)
 * body: 10006510-10006547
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



/* ==== FUN_10006550 @ 10006550 ==== 
 * signature: undefined4 __cdecl FUN_10006550(undefined4 param_1)
 * body: 10006550-10006577
 */

undefined4 __cdecl FUN_10006550(undefined4 param_1)

{
  undefined4 uVar1;
  
  __lock(9);
  uVar1 = DAT_10011d58;
  DAT_10011d58 = param_1;
  FUN_10006c20(9);
  return uVar1;
}



/* ==== __callnewh @ 10006580 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 10006580-100065bd
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_10011d58 != (code *)0x0) {
    iVar1 = (*DAT_10011d58)(_Size);
    if (iVar1 != 0) {
      FUN_10006c20(9);
      return 1;
    }
  }
  FUN_10006c20(9);
  return 0;
}



/* ==== FUN_100065c0 @ 100065c0 ==== 
 * signature: undefined __cdecl FUN_100065c0(LPVOID param_1)
 * body: 100065c0-100065d7
 */

void __cdecl FUN_100065c0(LPVOID param_1)

{
  if (param_1 != (LPVOID)0x0) {
    HeapFree(DAT_100130b8,0,param_1);
  }
  return;
}



/* ==== FUN_100065e0 @ 100065e0 ==== 
 * signature: undefined __cdecl FUN_100065e0(SIZE_T param_1)
 * body: 100065e0-100065f3
 */

void __cdecl FUN_100065e0(SIZE_T param_1)

{
  FUN_10006600(param_1,DAT_10010938);
  return;
}



/* ==== FUN_10006600 @ 10006600 ==== 
 * signature: int __cdecl FUN_10006600(SIZE_T param_1, int param_2)
 * body: 10006600-1000663f
 */

int __cdecl FUN_10006600(SIZE_T param_1,int param_2)

{
  int iVar1;
  
  if (0xffffffe0 < param_1) {
    return 0;
  }
  if (param_1 == 0) {
    param_1 = 1;
  }
  while( true ) {
    iVar1 = FUN_10006640(param_1);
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



/* ==== FUN_10006640 @ 10006640 ==== 
 * signature: undefined __cdecl FUN_10006640(SIZE_T param_1)
 * body: 10006640-10006654
 */

void __cdecl FUN_10006640(SIZE_T param_1)

{
  HeapAlloc(DAT_100130b8,0,param_1);
  return;
}



/* ==== __strnicmp @ 10006660 ==== 
 * signature: int __cdecl __strnicmp(char * _Str1, char * _Str2, size_t _MaxCount)
 * body: 10006660-10006753
 * note: Library Function - Single Match  __strnicmp  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __strnicmp
   
   Library: Visual Studio 1998 Release */

int __cdecl __strnicmp(char *_Str1,char *_Str2,size_t _MaxCount)

{
  char cVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  uint uVar8;
  
  iVar5 = 0;
  if (_MaxCount != 0) {
    if (DAT_10010948 == 0) {
      do {
        bVar2 = *_Str1;
        cVar1 = *_Str2;
        uVar3 = CONCAT11(bVar2,cVar1);
        if (bVar2 == 0) break;
        uVar3 = CONCAT11(bVar2,cVar1);
        uVar6 = (uint)uVar3;
        if (cVar1 == '\0') break;
        _Str1 = _Str1 + 1;
        _Str2 = _Str2 + 1;
        if ((0x40 < bVar2) && (bVar2 < 0x5b)) {
          uVar6 = (uint)CONCAT11(bVar2 + 0x20,cVar1);
        }
        uVar3 = (ushort)uVar6;
        bVar2 = (byte)uVar6;
        if ((0x40 < bVar2) && (bVar2 < 0x5b)) {
          uVar3 = (ushort)CONCAT31((int3)(uVar6 >> 8),bVar2 + 0x20);
        }
        bVar2 = (byte)(uVar3 >> 8);
        bVar7 = bVar2 < (byte)uVar3;
        if (bVar2 != (byte)uVar3) goto LAB_100066bf;
        _MaxCount = _MaxCount - 1;
      } while (_MaxCount != 0);
      iVar5 = 0;
      bVar2 = (byte)(uVar3 >> 8);
      bVar7 = bVar2 < (byte)uVar3;
      if (bVar2 != (byte)uVar3) {
LAB_100066bf:
        iVar5 = -1;
        if (!bVar7) {
          iVar5 = 1;
        }
      }
    }
    else {
      bVar7 = 0 < DAT_100130b0;
      if (bVar7) {
        __lock(0x13);
      }
      else {
        _DAT_100130b4 = _DAT_100130b4 + 1;
      }
      uVar8 = (uint)bVar7;
      uVar4 = 0;
      uVar6 = 0;
      do {
        uVar4 = CONCAT31((int3)(uVar4 >> 8),*_Str1);
        uVar6 = CONCAT31((int3)(uVar6 >> 8),*_Str2);
        if ((uVar4 == 0) || (uVar6 == 0)) break;
        _Str1 = _Str1 + 1;
        _Str2 = _Str2 + 1;
        uVar6 = __tolower_lk(uVar6);
        uVar4 = __tolower_lk(uVar4);
        bVar7 = uVar4 < uVar6;
        if (uVar4 != uVar6) goto LAB_10006729;
        _MaxCount = _MaxCount - 1;
      } while (_MaxCount != 0);
      iVar5 = 0;
      bVar7 = uVar4 < uVar6;
      if (uVar4 != uVar6) {
LAB_10006729:
        iVar5 = -1;
        if (!bVar7) {
          iVar5 = 1;
        }
      }
      if (uVar8 == 0) {
        _DAT_100130b4 = _DAT_100130b4 + -1;
      }
      else {
        FUN_10006c20(0x13);
      }
    }
  }
  return iVar5;
}



/* ==== _strrchr @ 10006760 ==== 
 * signature: char * __cdecl _strrchr(char * _Str, int _Ch)
 * body: 10006760-10006786
 * note: Library Function - Single Match  _strrchr  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strrchr
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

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



/* ==== _sscanf @ 10006790 ==== 
 * signature: int __cdecl _sscanf(char * _Src, char * _Format, ...)
 * body: 10006790-100067d3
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
  iVar2 = FUN_10008f00(&local_20,(byte *)_Format,(undefined4 *)&stack0x0000000c);
  return iVar2;
}



/* ==== FUN_100067e5 @ 100067e5 ==== 
 * signature: uint * __stdcall FUN_100067e5(uint * param_1, char param_2)
 * body: 100067e5-100067ef
 */

uint * FUN_100067e5(uint *param_1,char param_2)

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



/* ==== _strchr @ 100067f0 ==== 
 * signature: char * __cdecl _strchr(char * _Str, int _Val)
 * body: 100067e0-100067e4;100067f0-100068ab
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



/* ==== FUN_100068b0 @ 100068b0 ==== 
 * signature: undefined4 __stdcall FUN_100068b0(undefined4 param_1, int param_2)
 * body: 100068b0-100069fc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_100068b0(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_10010adc = GetVersion();
    if (DAT_10010774 == 0) {
      if (((char)DAT_10010adc == '\x03') && ((DAT_10010adc & 0x80000000) != 0)) {
        FUN_1000a810(2);
      }
      hModule = GetModuleHandleA("kernel32.dll");
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,"IsTNT");
        if (pFVar1 != (FARPROC)0x0) {
          FUN_1000a810(1);
        }
      }
    }
    FUN_10008dd0();
    _DAT_10010ae8 = DAT_10010adc >> 8 & 0xff;
    _DAT_10010ae4 = DAT_10010adc & 0xff;
    DAT_10010760 = DAT_10010760 + 1;
    DAT_10010adc = DAT_10010adc >> 0x10;
    _DAT_10010ae0 = _DAT_10010ae4 * 0x100 + _DAT_10010ae8;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_10008df0();
      return 0;
    }
    DAT_100130bc = GetCommandLineA();
    DAT_10010764 = FUN_1000a670();
    if ((DAT_100130bc != (LPSTR)0x0) && (DAT_10010764 != (LPSTR)0x0)) {
      FUN_10009dc0();
      ___initmbctable();
      __setargv();
      FUN_1000a000();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_10008df0();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_10010760) {
    DAT_10010760 = DAT_10010760 + -1;
    if (DAT_10010b14 == 0) {
      FUN_10009cb0();
    }
    __ioterm();
    __mtterm();
    FUN_10008df0();
    return 1;
  }
  return 0;
}



/* ==== entry @ 10006a00 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 10006a00-10006ac9
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_10010760 = DAT_10010760 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_10010760 < 1) {
      return 0;
    }
    DAT_10010760 = DAT_10010760 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_100130c0 != (code *)0x0) {
      iVar2 = (*DAT_100130c0)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_100068b0(param_1,param_2);
      goto LAB_10006a75;
    }
LAB_10006a83:
    if (iVar1 != 0) goto LAB_10006a96;
  }
  else {
LAB_10006a75:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_100037f0(param_1);
      goto LAB_10006a83;
    }
  }
  if (param_2 == 1) {
    __mtterm();
    FUN_10008df0();
  }
LAB_10006a96:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_100068b0(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_100130c0 != (code *)0x0)) {
      iVar1 = (*DAT_100130c0)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}



/* ==== __amsg_exit @ 10006ad0 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 10006ad0-10006b03
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10006b04-10006b07
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_10010770 == 1) || ((DAT_10010770 == 0 && (DAT_10010774 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_1000a860(param_1);
  (*(code *)PTR___exit_1001076c)(0xff);
  return;
}



/* ==== __mtinitlocks @ 10006b10 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 10006b10-10006b39
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100107bc);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100107ac);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001079c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001077c);
  return extraout_EAX;
}



/* ==== __mtdeletelocks @ 10006b40 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 10006b40-10006ba3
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
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_10010778)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_100065c0((LPVOID)(&DAT_10010778)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001079c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100107ac);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100107bc);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001077c);
  return;
}



/* ==== __lock @ 10006bb0 ==== 
 * signature: void __cdecl __lock(int _File)
 * body: 10006bb0-10006c17
 * note: Library Function - Single Match  __lock  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lock
   
   Library: Visual Studio 1998 Release */

void __cdecl __lock(int _File)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  piVar1 = &DAT_10010778 + _File;
  if (*piVar1 == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)FUN_100065e0(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      __amsg_exit(0x11);
    }
    __lock(0x11);
    if (*piVar1 == 0) {
      InitializeCriticalSection(lpCriticalSection);
      *piVar1 = (int)lpCriticalSection;
    }
    else {
      FUN_100065c0(lpCriticalSection);
    }
    FUN_10006c20(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)*piVar1);
  return;
}



/* ==== FUN_10006c20 @ 10006c20 ==== 
 * signature: undefined __cdecl FUN_10006c20(int param_1)
 * body: 10006c20-10006c36
 */

void __cdecl FUN_10006c20(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_10010778)[param_1]);
  return;
}



/* ==== FID_conflict:__lock_file @ 10006c40 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 10006c40-10006c75
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x10010df7 < _File) && (_File < (FILE *)0x10011059)) {
    __lock(((int)&_File[-0x800870]._base >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FID_conflict:__lock_file2 @ 10006c80 ==== 
 * signature: void __cdecl FID_conflict:__lock_file2(int _Index, void * _File)
 * body: 10006c80-10006ca7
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



/* ==== FID_conflict:__lock_file @ 10006cb0 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 10006cb0-10006ce5
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x10010df7 < _File) && (_File < (FILE *)0x10011059)) {
    FUN_10006c20(((int)&_File[-0x800870]._base >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FID_conflict:__lock_file2 @ 10006cf0 ==== 
 * signature: void __cdecl FID_conflict:__lock_file2(int _Index, void * _File)
 * body: 10006cf0-10006d17
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file2  __unlock_file2  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file2
    __unlock_file2
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file2(int _Index,void *_File)

{
  if (_Index < 0x14) {
    FUN_10006c20(_Index + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)_File + 0x20));
  return;
}



/* ==== __close @ 10006d20 ==== 
 * signature: int __cdecl __close(int _FileHandle)
 * body: 10006d20-10006d8d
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
  
  if (((uint)_FileHandle < DAT_100130a0) &&
     ((*(byte *)(*(int *)((int)&DAT_10012fa0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __close_lk(_FileHandle);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_1000abc0();
  *piVar2 = 9;
  puVar3 = FUN_1000abd0();
  *puVar3 = 0;
  return -1;
}



/* ==== __close_lk @ 10006d90 ==== 
 * signature: undefined4 __cdecl __close_lk(uint param_1)
 * body: 10006d90-10006e18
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
    iVar1 = FUN_1000ac80(2);
    iVar2 = FUN_1000ac80(1);
    if (iVar1 != iVar2) goto LAB_10006dba;
  }
  else {
LAB_10006dba:
    hObject = (HANDLE)FUN_1000ac80(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_10006dda;
    }
  }
  DVar4 = 0;
LAB_10006dda:
  FUN_1000abe0(param_1);
  if (DVar4 != 0) {
    __dosmaperr(DVar4);
    return 0xffffffff;
  }
  *(undefined1 *)
   (*(int *)((int)&DAT_10012fa0 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 + (param_1 & 0x1f) * 0x24)
       = 0;
  return 0;
}



/* ==== __freebuf @ 10006e20 ==== 
 * signature: void __cdecl __freebuf(FILE * _File)
 * body: 10006e20-10006e58
 * note: Library Function - Single Match  __freebuf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freebuf
   
   Library: Visual Studio 1998 Release */

void __cdecl __freebuf(FILE *_File)

{
  if (((_File->_flag & 0x83U) != 0) && ((_File->_flag & 8U) != 0)) {
    FUN_100065c0(_File->_base);
    _File->_ptr = (char *)0x0;
    _File->_flag = _File->_flag & 0xfffffbf7;
    _File->_base = (char *)0x0;
    _File->_cnt = 0;
  }
  return;
}



/* ==== __fflush_lk @ 10006e60 ==== 
 * signature: int __cdecl __fflush_lk(FILE * param_1)
 * body: 10006e60-10006e9b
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



/* ==== __flush @ 10006ea0 ==== 
 * signature: int __cdecl __flush(FILE * _File)
 * body: 10006ea0-10006f03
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



/* ==== FUN_10006f10 @ 10006f10 ==== 
 * signature: undefined __stdcall FUN_10006f10(void)
 * body: 10006f10-10006f1a
 */

void FUN_10006f10(void)

{
  flsall(1);
  return;
}



/* ==== FUN_10006f1b @ 10006f1b ==== 
 * signature: undefined FUN_10006f1b(void)
 * body: 10006f1b-10006f1b
 */

void FUN_10006f1b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006f1c @ 10006f1c ==== 
 * signature: undefined FUN_10006f1c(void)
 * body: 10006f1c-10006f1c
 */

void FUN_10006f1c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006f1d @ 10006f1d ==== 
 * signature: undefined FUN_10006f1d(void)
 * body: 10006f1d-10006f1d
 */

void FUN_10006f1d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006f1e @ 10006f1e ==== 
 * signature: undefined FUN_10006f1e(void)
 * body: 10006f1e-10006f1e
 */

void FUN_10006f1e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006f1f @ 10006f1f ==== 
 * signature: undefined FUN_10006f1f(void)
 * body: 10006f1f-10006f1f
 */

void FUN_10006f1f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== flsall @ 10006f20 ==== 
 * signature: int __cdecl flsall(int param_1)
 * body: 10006f20-10006fea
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
  if (0 < DAT_10012f90) {
    iVar4 = 0;
    do {
      _File = *(void **)(DAT_10011f88 + iVar4);
      if ((_File != (void *)0x0) && ((*(byte *)((int)_File + 0xc) & 0x83) != 0)) {
        FID_conflict___lock_file2(_Index,_File);
        pFVar1 = *(FILE **)(DAT_10011f88 + iVar4);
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
        FID_conflict___lock_file2(_Index,*(void **)(DAT_10011f88 + iVar4));
      }
      iVar4 = iVar4 + 4;
      _Index = _Index + 1;
    } while (_Index < DAT_10012f90);
  }
  FUN_10006c20(2);
  if (param_1 != 1) {
    iVar3 = local_4;
  }
  return iVar3;
}



/* ==== __filbuf @ 10006ff0 ==== 
 * signature: int __cdecl __filbuf(FILE * _File)
 * body: 10006ff0-100070e4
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
  iVar3 = __read(_File->_file,_File->_base,_File->_bufsiz);
  _File->_cnt = iVar3;
  if ((iVar3 != 0) && (iVar3 != -1)) {
    if ((_File->_flag & 0x82U) == 0) {
      uVar1 = _File->_file;
      puVar4 = &DAT_10010b20;
      if (uVar1 != 0xffffffff) {
        puVar4 = (undefined *)
                 (*(int *)((int)&DAT_10012fa0 + ((int)(uVar1 & 0xffffffe7) >> 3)) +
                 (uVar1 & 0x1f) * 0x24);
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



/* ==== __read @ 100070f0 ==== 
 * signature: int __cdecl __read(int _FileHandle, void * _DstBuf, uint _MaxCharCount)
 * body: 100070f0-10007167
 * note: Library Function - Single Match  __read  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __read
   
   Library: Visual Studio 1998 Release */

int __cdecl __read(int _FileHandle,void *_DstBuf,uint _MaxCharCount)

{
  int iVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_100130a0) &&
     ((*(byte *)(*(int *)((int)&DAT_10012fa0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = FUN_10007170(_FileHandle,_DstBuf,_MaxCharCount);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_1000abc0();
  *piVar2 = 9;
  puVar3 = FUN_1000abd0();
  *puVar3 = 0;
  return -1;
}



/* ==== FUN_10007170 @ 10007170 ==== 
 * signature: int __cdecl FUN_10007170(uint param_1, char * param_2, DWORD param_3)
 * body: 10007170-1000739f
 */

int __cdecl FUN_10007170(uint param_1,char *param_2,DWORD param_3)

{
  byte *pbVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  BOOL BVar5;
  DWORD DVar6;
  int *piVar7;
  ulong *puVar8;
  byte bVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  char local_d;
  DWORD local_c;
  DWORD local_8;
  char *local_4;
  
  local_c = 0;
  if (param_3 != 0) {
    piVar7 = (int *)((int)&DAT_10012fa0 + ((int)(param_1 & 0xffffffe7) >> 3));
    iVar3 = (param_1 & 0x1f) * 0x24;
    iVar4 = *piVar7 + iVar3;
    if ((*(byte *)(iVar4 + 4) & 2) == 0) {
      pcVar10 = param_2;
      if (((*(byte *)(iVar4 + 4) & 0x48) != 0) && (*(char *)(iVar4 + 5) != '\n')) {
        *param_2 = *(char *)(iVar4 + 5);
        pcVar10 = param_2 + 1;
        param_3 = param_3 - 1;
        local_c = 1;
        *(undefined1 *)(*piVar7 + 5 + iVar3) = 10;
      }
      BVar5 = ReadFile(*(HANDLE *)(*piVar7 + iVar3),pcVar10,param_3,&local_8,(LPOVERLAPPED)0x0);
      if (BVar5 == 0) {
        DVar6 = GetLastError();
        if (DVar6 == 5) {
          piVar7 = FUN_1000abc0();
          *piVar7 = 9;
          puVar8 = FUN_1000abd0();
          *puVar8 = 5;
          return -1;
        }
        if (DVar6 != 0x6d) {
          __dosmaperr(DVar6);
          return -1;
        }
        return 0;
      }
      local_c = local_c + local_8;
      pbVar1 = (byte *)(*piVar7 + 4 + iVar3);
      bVar9 = *pbVar1;
      if ((bVar9 & 0x80) != 0) {
        if ((local_8 == 0) || (*param_2 != '\n')) {
          bVar9 = bVar9 & 0xfb;
        }
        else {
          bVar9 = bVar9 | 4;
        }
        *pbVar1 = bVar9;
        local_4 = param_2 + local_c;
        pcVar10 = param_2;
        pcVar12 = param_2;
        if (param_2 < local_4) {
          do {
            cVar2 = *pcVar10;
            if (cVar2 == '\x1a') {
              pbVar1 = (byte *)(*piVar7 + 4 + iVar3);
              bVar9 = *pbVar1;
              if ((bVar9 & 0x40) == 0) {
                *pbVar1 = bVar9 | 2;
              }
              break;
            }
            if (cVar2 == '\r') {
              if (pcVar10 < local_4 + -1) {
                pcVar11 = pcVar10 + 1;
                if (*pcVar11 == '\n') {
                  pcVar11 = pcVar10 + 2;
                  *pcVar12 = '\n';
                }
                else {
                  *pcVar12 = '\r';
                }
                goto LAB_10007362;
              }
              pcVar11 = pcVar10 + 1;
              local_c = 0;
              BVar5 = ReadFile(*(HANDLE *)(*piVar7 + iVar3),&local_d,1,&local_8,(LPOVERLAPPED)0x0);
              if (BVar5 == 0) {
                local_c = GetLastError();
              }
              if ((local_c != 0) || (local_8 == 0)) {
LAB_1000735f:
                *pcVar12 = '\r';
                goto LAB_10007362;
              }
              if ((*(byte *)(*piVar7 + 4 + iVar3) & 0x48) == 0) {
                if ((param_2 == pcVar12) && (local_d == '\n')) {
                  *pcVar12 = '\n';
                  goto LAB_10007362;
                }
                __lseek_lk(param_1,-1,1);
                if (local_d != '\n') goto LAB_1000735f;
              }
              else {
                if (local_d == '\n') {
                  *pcVar12 = '\n';
                  goto LAB_10007362;
                }
                *pcVar12 = '\r';
                pcVar12 = pcVar12 + 1;
                *(char *)(*piVar7 + 5 + iVar3) = local_d;
              }
            }
            else {
              pcVar11 = pcVar10 + 1;
              *pcVar12 = cVar2;
LAB_10007362:
              pcVar12 = pcVar12 + 1;
            }
            pcVar10 = pcVar11;
          } while (pcVar11 < local_4);
        }
        local_c = (int)pcVar12 - (int)param_2;
      }
      return local_c;
    }
  }
  return 0;
}



/* ==== __write @ 100073a0 ==== 
 * signature: int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
 * body: 100073a0-10007417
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
  
  if (((uint)_FileHandle < DAT_100130a0) &&
     ((*(byte *)(*(int *)((int)&DAT_10012fa0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = FUN_10007420(_FileHandle,_Buf,_MaxCharCount);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_1000abc0();
  *piVar2 = 9;
  puVar3 = FUN_1000abd0();
  *puVar3 = 0;
  return -1;
}



/* ==== FUN_10007420 @ 10007420 ==== 
 * signature: int __cdecl FUN_10007420(uint param_1, char * param_2, uint param_3)
 * body: 10007420-1000761a
 */

int __cdecl FUN_10007420(uint param_1,char *param_2,uint param_3)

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
  local_410 = (int *)((int)&DAT_10012fa0 + ((int)(param_1 & 0xffffffe7) >> 3));
  local_40c = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*local_410 + 4 + local_40c) & 0x20) != 0) {
    __lseek_lk(param_1,0,2);
  }
  if ((*(byte *)((undefined4 *)(local_40c + *local_410) + 1) & 0x80) == 0) {
    BVar2 = WriteFile(*(HANDLE *)(local_40c + *local_410),param_2,param_3,&local_414,
                      (LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
LAB_10007554:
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
      if (BVar2 == 0) goto LAB_10007554;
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
    piVar3 = FUN_1000abc0();
    *piVar3 = 0x1c;
    puVar4 = FUN_1000abd0();
    *puVar4 = 0;
    return -1;
  }
  if (local_418 != 5) {
    __dosmaperr(local_418);
    return -1;
  }
  piVar3 = FUN_1000abc0();
  *piVar3 = 9;
  puVar4 = FUN_1000abd0();
  *puVar4 = 5;
  return -1;
}



/* ==== ___InternalCxxFrameHandler @ 10007620 ==== 
 * signature: undefined4 __cdecl ___InternalCxxFrameHandler(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, EHRegistrationNode * param_7, undefined4 param_8)
 * body: 10007620-100076db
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
    FUN_100076e0(param_1,param_2,param_3,param_4,param_5,(char)param_8,param_6,param_7);
  }
  return 1;
}



/* ==== FUN_100076e0 @ 100076e0 ==== 
 * signature: undefined __cdecl FUN_100076e0(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, char param_6, int param_7, EHRegistrationNode * param_8)
 * body: 100076e0-1000797f
 */

void __cdecl
FUN_100076e0(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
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
LAB_100078a1:
                bVar5 = true;
              }
              else {
                if (*(int *)(pbVar4 + 4) == iVar11) {
LAB_10007879:
                  if (((((*pbVar4 & 2) == 0) || (((byte)*p_Var8 & 8) != 0)) &&
                      (((*local_4 & 1) == 0 || (((byte)*p_Var8 & 1) != 0)))) &&
                     (((*local_4 & 2) == 0 || (((byte)*p_Var8 & 2) != 0)))) goto LAB_100078a1;
                }
                else {
                  pbVar10 = (byte *)(iVar11 + 8);
                  pbVar12 = (byte *)(*(int *)(pbVar4 + 4) + 8);
                  do {
                    bVar1 = *pbVar10;
                    bVar5 = bVar1 < *pbVar12;
                    if (bVar1 != *pbVar12) {
LAB_10007870:
                      iVar11 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
                      goto LAB_10007875;
                    }
                    if (bVar1 == 0) break;
                    bVar1 = pbVar10[1];
                    bVar5 = bVar1 < pbVar12[1];
                    if (bVar1 != pbVar12[1]) goto LAB_10007870;
                    pbVar10 = pbVar10 + 2;
                    pbVar12 = pbVar12 + 2;
                  } while (bVar1 != 0);
                  iVar11 = 0;
LAB_10007875:
                  if (iVar11 == 0) goto LAB_10007879;
                }
                bVar5 = false;
              }
              if (bVar5) {
                CatchIt((EHExceptionRecord *)param_1,param_2,param_3,param_4,param_5,p_Var8,
                        (_s_CatchableType *)*piVar9,local_18,param_7,param_8);
                goto LAB_100078ff;
              }
            }
            p_Var8 = p_Var8 + 0x10;
          }
        }
LAB_100078ff:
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



/* ==== FindHandlerForForeignException @ 10007980 ==== 
 * signature: void __cdecl FindHandlerForForeignException(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, int param_7, EHRegistrationNode * param_8)
 * body: 10007980-10007a56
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



/* ==== GetRangeOfTrysToCheck @ 10007a60 ==== 
 * signature: _s_TryBlockMapEntry * __cdecl GetRangeOfTrysToCheck(_s_FuncInfo * param_1, int param_2, int param_3, uint * param_4, uint * param_5)
 * body: 10007a60-10007aff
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



/* ==== ___FrameUnwindToState @ 10007b00 ==== 
 * signature: undefined __cdecl ___FrameUnwindToState(int param_1, undefined4 param_2, int param_3, int param_4)
 * body: 10007b00-10007b7d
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
  puStack_c = &DAT_1000e3c0;
  pcStack_10 = FUN_1000b104;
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



/* ==== FUN_10007b7e @ 10007b7e ==== 
 * signature: undefined __stdcall FUN_10007b7e(void)
 * body: 10007b7e-10007b8a
 */

void FUN_10007b7e(void)

{
  int unaff_EBP;
  
  FUN_10007bd0(*(undefined4 **)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_10007b8b @ 10007b8b ==== 
 * signature: undefined __stdcall FUN_10007b8b(void)
 * body: 10007b8b-10007bcd
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10007b8b(void)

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
      *(undefined4 *)(iVar1 + -4) = 0x10007b4f;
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
      *(undefined4 *)(iVar1 + -0x10) = 0x10007b7c;
      __CallSettingFrame_12
                (*(undefined4 *)(iVar1 + -0xc),*(undefined4 *)(iVar1 + -8),
                 *(undefined4 *)(iVar1 + -4));
    }
  }
  if (*(int *)(unaff_EBP + -0x1c) != *(int *)(unaff_EBP + 0x14)) {
    *(undefined4 *)(iVar1 + -4) = 0x10007bb6;
    _inconsistency();
  }
  **(undefined4 **)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10007bd0 @ 10007bd0 ==== 
 * signature: undefined4 __cdecl FUN_10007bd0(undefined4 * param_1)
 * body: 10007bd0-10007be5
 */

undefined4 __cdecl FUN_10007bd0(undefined4 *param_1)

{
  if (*(int *)*param_1 == -0x1f928c9d) {
    terminate();
  }
  return 0;
}



/* ==== CatchIt @ 10007bf0 ==== 
 * signature: void __cdecl CatchIt(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, _s_HandlerType * param_6, _s_CatchableType * param_7, _s_TryBlockMapEntry * param_8, int param_9, EHRegistrationNode * param_10)
 * body: 10007bf0-10007c83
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



/* ==== CallCatchBlock @ 10007c90 ==== 
 * signature: void * __cdecl CallCatchBlock(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, _s_FuncInfo * param_4, void * param_5, int param_6, ulong param_7)
 * body: 10007c90-10007d35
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
  puStack_c = &DAT_1000e3d0;
  pcStack_10 = FUN_1000b104;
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
  FUN_10007d5d();
  *unaff_FS_OFFSET = local_14;
  return pvVar2;
}



/* ==== FUN_10007d36 @ 10007d36 ==== 
 * signature: undefined __stdcall FUN_10007d36(void)
 * body: 10007d36-10007d42
 */

void FUN_10007d36(void)

{
  int unaff_EBP;
  
  FUN_10007db0(*(int **)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_10007d43 @ 10007d43 ==== 
 * signature: undefined4 __stdcall FUN_10007d43(void)
 * body: 10007d43-10007d5c
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_10007d43(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  *(undefined4 *)(iVar1 + -4) = 0xffffffff;
  *(int *)(iVar1 + -8) = unaff_EBP + -0x10;
  *(undefined4 *)(iVar1 + -0xc) = 0x10007d56;
  __local_unwind2(*(int *)(iVar1 + -8),*(int *)(iVar1 + -4));
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_10007d5d @ 10007d5d ==== 
 * signature: undefined __stdcall FUN_10007d5d(void)
 * body: 10007d5d-10007dad
 */

void FUN_10007d5d(void)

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



/* ==== FUN_10007db0 @ 10007db0 ==== 
 * signature: undefined4 __cdecl FUN_10007db0(int * param_1)
 * body: 10007db0-10007ddb
 */

undefined4 __cdecl FUN_10007db0(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if ((((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) &&
     (piVar1[7] == 0)) {
    return 1;
  }
  return 0;
}



/* ==== BuildCatchObject @ 10007de0 ==== 
 * signature: void __cdecl BuildCatchObject(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _s_HandlerType * param_3, _s_CatchableType * param_4)
 * body: 10007de0-10007fb8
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
  puStack_c = &DAT_1000e3e8;
  pcStack_10 = FUN_1000b104;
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
            goto LAB_10007fce;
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
            goto LAB_10007fce;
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
          goto LAB_10007fce;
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
        goto LAB_10007fce;
      }
    }
    _inconsistency();
  }
LAB_10007fce:
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_10007fb9 @ 10007fb9 ==== 
 * signature: undefined4 __stdcall FUN_10007fb9(void)
 * body: 10007fb9-10007fbe
 */

undefined4 FUN_10007fb9(void)

{
  return 1;
}



/* ==== FUN_10007fbf @ 10007fbf ==== 
 * signature: undefined __stdcall FUN_10007fbf(void)
 * body: 10007fbf-10007fdd
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10007fbf(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x10007fc7;
  terminate();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== DestructExceptionObject @ 10007fe0 ==== 
 * signature: void __cdecl DestructExceptionObject(EHExceptionRecord * param_1, uchar param_2)
 * body: 10007fe0-10008029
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
  puStack_c = &DAT_1000e3f8;
  pcStack_10 = FUN_1000b104;
  *unaff_FS_OFFSET = &local_14;
  if ((param_1 != (EHExceptionRecord *)0x0) &&
     (*(void **)(*(int *)(param_1 + 0x1c) + 4) != (void *)0x0)) {
    local_8 = 0;
    _CallMemberFunction0(*(void **)(param_1 + 0x18),*(void **)(*(int *)(param_1 + 0x1c) + 4));
  }
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_1000802a @ 1000802a ==== 
 * signature: bool __stdcall FUN_1000802a(void)
 * body: 1000802a-10008031
 */

bool FUN_1000802a(void)

{
  int unaff_EBP;
  
  return (bool)('\x01' - (*(char *)(unaff_EBP + 0xc) == '\0'));
}



/* ==== FUN_10008032 @ 10008032 ==== 
 * signature: undefined __stdcall FUN_10008032(void)
 * body: 10008032-10008050
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10008032(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x1000803a;
  terminate();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== AdjustPointer @ 10008060 ==== 
 * signature: void * __cdecl AdjustPointer(void * param_1, PMD * param_2)
 * body: 10008060-10008080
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



/* ==== __CallSettingFrame@12 @ 10008090 ==== 
 * signature: undefined __stdcall __CallSettingFrame@12(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 10008090-100080d7
 * note: Library Function - Single Match  __CallSettingFrame@12  Library: Visual Studio 1998 Release
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* Library Function - Single Match
    __CallSettingFrame@12
   
   Library: Visual Studio 1998 Release */

void __CallSettingFrame_12(undefined4 param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  
  pcVar1 = (code *)FUN_10006209(param_3);
  (*pcVar1)();
  if (param_3 == 0x100) {
    param_3 = 2;
  }
  FUN_10006209(param_3);
  return;
}



/* ==== __mtinit @ 100080e0 ==== 
 * signature: int __cdecl __mtinit(void)
 * body: 100080e0-1000813f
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
  DAT_10010840 = TlsAlloc();
  if (DAT_10010840 == 0xffffffff) {
    return 0;
  }
  _Ptd = FUN_1000b330(1,0x74);
  if (_Ptd != (_ptiddata)0x0) {
    BVar1 = TlsSetValue(DAT_10010840,_Ptd);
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



/* ==== __mtterm @ 10008140 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 10008140-10008160
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_10010840 != 0xffffffff) {
    TlsFree(DAT_10010840);
    DAT_10010840 = 0xffffffff;
  }
  return;
}



/* ==== __initptd @ 10008170 ==== 
 * signature: void __cdecl __initptd(_ptiddata _Ptd, pthreadlocinfo _Locale)
 * body: 10008170-10008182
 * note: Library Function - Single Match  __initptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __initptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __initptd(_ptiddata _Ptd,pthreadlocinfo _Locale)

{
  *(undefined **)(_Ptd->_con_ch_buf + 4) = &DAT_100111f0;
  _Ptd->_holdrand = 1;
  return;
}



/* ==== __getptd @ 10008190 ==== 
 * signature: _ptiddata __cdecl __getptd(void)
 * body: 10008190-100081fe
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
  _Ptd = TlsGetValue(DAT_10010840);
  if (_Ptd == (_ptiddata)0x0) {
    _Ptd = FUN_1000b330(1,0x74);
    if (_Ptd != (_ptiddata)0x0) {
      BVar1 = TlsSetValue(DAT_10010840,_Ptd);
      if (BVar1 != 0) {
        __initptd(_Ptd,unaff_EDI);
        DVar2 = GetCurrentThreadId();
        _Ptd->_tid = DVar2;
        _Ptd->_thandle = 0xffffffff;
        goto LAB_100081f3;
      }
    }
    __amsg_exit(0x10);
  }
LAB_100081f3:
  SetLastError(dwErrCode);
  return _Ptd;
}



/* ==== __freeptd @ 10008200 ==== 
 * signature: void __cdecl __freeptd(_ptiddata _Ptd)
 * body: 10008200-100082a0
 * note: Library Function - Single Match  __freeptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freeptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __freeptd(_ptiddata _Ptd)

{
  if (DAT_10010840 != 0xffffffff) {
    if ((_Ptd != (_ptiddata)0x0) || (_Ptd = TlsGetValue(DAT_10010840), _Ptd != (_ptiddata)0x0)) {
      if (_Ptd->_errmsg != (char *)0x0) {
        FUN_100065c0(_Ptd->_errmsg);
      }
      if (_Ptd->_werrmsg != (wchar_t *)0x0) {
        FUN_100065c0(_Ptd->_werrmsg);
      }
      if (_Ptd->_wnamebuf0 != (wchar_t *)0x0) {
        FUN_100065c0(_Ptd->_wnamebuf0);
      }
      if (_Ptd->_wnamebuf1 != (wchar_t *)0x0) {
        FUN_100065c0(_Ptd->_wnamebuf1);
      }
      if (_Ptd->_wasctimebuf != (wchar_t *)0x0) {
        FUN_100065c0(_Ptd->_wasctimebuf);
      }
      if (_Ptd->_gmtimebuf != (LPVOID)0x0) {
        FUN_100065c0(_Ptd->_gmtimebuf);
      }
      FUN_100065c0(_Ptd);
    }
    TlsSetValue(DAT_10010840,(LPVOID)0x0);
    return;
  }
  return;
}



/* ==== FUN_100082b0 @ 100082b0 ==== 
 * signature: int __cdecl FUN_100082b0(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 100082b0-10008391
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl
FUN_100082b0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  tm local_24;
  
  uVar3 = param_1 - 0x76c;
  if (((int)uVar3 < 0x46) || (0x8a < (int)uVar3)) {
    return -1;
  }
  iVar2 = *(int *)(&DAT_100112ac + param_2 * 4) + param_3;
  if (((uVar3 & 3) == 0) && (2 < param_2)) {
    iVar2 = iVar2 + 1;
  }
  FUN_100083a0();
  local_24.tm_mon = param_2 + -1;
  local_24.tm_hour = param_4;
  iVar1 = ((param_4 + ((param_1 - 0x76dU & 0xfffffffc) + (uVar3 * 0x16d + iVar2) * 4) * 6) * 0x3c +
          param_5) * 0x3c + param_6 + 0x7c558180 + DAT_10010848;
  if (param_7 != 1) {
    if (param_7 != -1) {
      return iVar1;
    }
    if (DAT_1001084c == 0) {
      return iVar1;
    }
    local_24.tm_year = uVar3;
    local_24.tm_yday = iVar2;
    iVar2 = __isindst(&local_24);
    if (iVar2 == 0) {
      return iVar1;
    }
  }
  return iVar1 + _DAT_10010850;
}



/* ==== FUN_100083a0 @ 100083a0 ==== 
 * signature: undefined __stdcall FUN_100083a0(void)
 * body: 100083a0-100083d1
 */

void FUN_100083a0(void)

{
  if (DAT_10010904 == 0) {
    __lock(0xb);
    if (DAT_10010904 == 0) {
      FUN_100083e0();
      DAT_10010904 = DAT_10010904 + 1;
    }
    FUN_10006c20(0xb);
  }
  return;
}



/* ==== FUN_100083e0 @ 100083e0 ==== 
 * signature: undefined __stdcall FUN_100083e0(void)
 * body: 100083e0-100086bc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100083e0(void)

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
  DAT_10011dc0 = 0;
  DAT_100108f8 = 0xffffffff;
  DAT_100108e8 = 0xffffffff;
  _Source = (byte *)FID_conflict___getenv_lk("TZ");
  if (_Source == (byte *)0x0) {
    FUN_10006c20(0xc);
    DVar3 = GetTimeZoneInformation((LPTIME_ZONE_INFORMATION)&DAT_10011dc8);
    if (DVar3 != 0) {
      DAT_10010848 = DAT_10011dc8 * 0x3c;
      DAT_10011dc0 = 1;
      if (DAT_10011e0e != 0) {
        DAT_10010848 = DAT_10010848 + DAT_10011e1c * 0x3c;
      }
      if ((DAT_10011e62 == 0) || (DAT_10011e70 == 0)) {
        DAT_1001084c = 0;
      }
      else {
        DAT_1001084c = 1;
        _DAT_10010850 = (DAT_10011e70 - DAT_10011e1c) * 0x3c;
      }
      FID_conflict__mbtowc((wchar_t *)PTR_DAT_100108d8,&DAT_10011dcc,0x40);
      FID_conflict__mbtowc((wchar_t *)PTR_DAT_100108dc,&DAT_10011e20,0x40);
      PTR_DAT_100108dc[0x3f] = 0;
      PTR_DAT_100108d8[0x3f] = PTR_DAT_100108dc[0x3f];
      return;
    }
  }
  else {
    if (*_Source != 0) {
      pbVar9 = _Source;
      pbVar8 = DAT_100108e0;
      if (DAT_100108e0 == (byte *)0x0) {
LAB_10008548:
        FUN_100065c0(DAT_100108e0);
        uVar6 = 0xffffffff;
        pbVar9 = _Source;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          bVar1 = *pbVar9;
          pbVar9 = pbVar9 + 1;
        } while (bVar1 != 0);
        DAT_100108e0 = (byte *)FUN_100065e0(~uVar6);
        if (DAT_100108e0 == (byte *)0x0) {
          FUN_10006c20(0xc);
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
        pbVar8 = DAT_100108e0;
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
        FUN_10006c20(0xc);
        pbVar9 = _Source + 3;
        _strncpy(PTR_DAT_100108d8,(char *)_Source,3);
        PTR_DAT_100108d8[3] = 0;
        bVar1 = *pbVar9;
        if (bVar1 == 0x2d) {
          pbVar9 = _Source + 4;
        }
        lVar5 = _atol((char *)pbVar9);
        DAT_10010848 = lVar5 * 0xe10;
        for (; (bVar2 = *pbVar9, bVar2 == 0x2b || (('/' < (char)bVar2 && ((char)bVar2 < ':'))));
            pbVar9 = pbVar9 + 1) {
        }
        if (*pbVar9 == 0x3a) {
          pbVar9 = pbVar9 + 1;
          lVar5 = _atol((char *)pbVar9);
          DAT_10010848 = DAT_10010848 + lVar5 * 0x3c;
          bVar2 = *pbVar9;
          while (('/' < (char)bVar2 && ((char)*pbVar9 < ':'))) {
            pbVar9 = pbVar9 + 1;
            bVar2 = *pbVar9;
          }
          if (*pbVar9 == 0x3a) {
            pbVar9 = pbVar9 + 1;
            lVar5 = _atol((char *)pbVar9);
            DAT_10010848 = DAT_10010848 + lVar5;
            bVar2 = *pbVar9;
            while (('/' < (char)bVar2 && ((char)*pbVar9 < ':'))) {
              pbVar9 = pbVar9 + 1;
              bVar2 = *pbVar9;
            }
          }
        }
        if (bVar1 == 0x2d) {
          DAT_10010848 = -DAT_10010848;
        }
        DAT_1001084c = (int)(char)*pbVar9;
        if (DAT_1001084c != 0) {
          _strncpy(PTR_DAT_100108dc,(char *)pbVar9,3);
          PTR_DAT_100108dc[3] = 0;
          return;
        }
        *PTR_DAT_100108dc = 0;
        return;
      }
      do {
        bVar1 = *pbVar9;
        bVar10 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_1000853b:
          iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_10008540;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar9[1];
        bVar10 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_1000853b;
        pbVar9 = pbVar9 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_10008540:
      if (iVar4 != 0) goto LAB_10008548;
    }
    FUN_10006c20(0xc);
  }
  return;
}



/* ==== __isindst @ 100086c0 ==== 
 * signature: int __cdecl __isindst(tm * _Time)
 * body: 100086c0-100086e7
 * note: Library Function - Single Match  __isindst  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __isindst
   
   Library: Visual Studio 1998 Release */

int __cdecl __isindst(tm *_Time)

{
  int iVar1;
  
  __lock(0xb);
  iVar1 = __isindst_lk(&_Time->tm_sec);
  FUN_10006c20(0xb);
  return iVar1;
}



/* ==== __isindst_lk @ 100086f0 ==== 
 * signature: undefined4 __cdecl __isindst_lk(int * param_1)
 * body: 100086f0-1000894a
 * note: Library Function - Single Match  __isindst_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __isindst_lk
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __isindst_lk(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  if (DAT_1001084c == 0) {
    return 0;
  }
  uVar3 = param_1[5];
  if ((DAT_100108e8 == uVar3) && (DAT_100108f8 == uVar3)) goto LAB_1000888d;
  if (DAT_10011dc0 == 0) {
    FUN_10008950(1,1,uVar3,4,1,0,0,2,0,0,0);
    uVar7 = 0;
    uVar10 = 0;
    uVar9 = 0;
    uVar3 = param_1[5];
    uVar8 = 2;
    uVar6 = 0;
    uVar5 = 5;
    uVar4 = 10;
LAB_10008881:
    uVar1 = 0;
    iVar2 = 1;
  }
  else {
    if (DAT_10011e60 != 0) {
      uVar7 = (uint)DAT_10011e66;
      uVar6 = 0;
      uVar5 = 0;
    }
    else {
      uVar7 = 0;
      uVar6 = (uint)DAT_10011e64;
      uVar5 = (uint)DAT_10011e66;
    }
    FUN_10008950(1,(uint)(DAT_10011e60 == 0),uVar3,(uint)DAT_10011e62,uVar5,uVar6,uVar7,
                 (uint)DAT_10011e68,(uint)DAT_10011e6a,(uint)DAT_10011e6c,(uint)DAT_10011e6e);
    if (DAT_10011e0c == 0) {
      uVar7 = (uint)DAT_10011e1a;
      uVar10 = (uint)DAT_10011e18;
      uVar9 = (uint)DAT_10011e16;
      uVar8 = (uint)DAT_10011e14;
      uVar6 = (uint)DAT_10011e10;
      uVar5 = (uint)DAT_10011e12;
      uVar3 = param_1[5];
      uVar4 = (uint)DAT_10011e0e;
      goto LAB_10008881;
    }
    uVar7 = (uint)DAT_10011e1a;
    uVar10 = (uint)DAT_10011e18;
    uVar9 = (uint)DAT_10011e16;
    uVar8 = (uint)DAT_10011e14;
    uVar1 = (uint)DAT_10011e12;
    uVar3 = param_1[5];
    uVar6 = 0;
    uVar5 = 0;
    uVar4 = (uint)DAT_10011e0e;
    iVar2 = 0;
  }
  FUN_10008950(0,iVar2,uVar3,uVar4,uVar5,uVar6,uVar1,uVar8,uVar9,uVar10,uVar7);
LAB_1000888d:
  iVar2 = param_1[7];
  if (DAT_100108ec < DAT_100108fc) {
    if ((iVar2 < DAT_100108ec) || (DAT_100108fc < iVar2)) {
      return 0;
    }
    if ((DAT_100108ec < iVar2) && (iVar2 < DAT_100108fc)) {
      return 1;
    }
  }
  else {
    if (iVar2 < DAT_100108fc) {
      return 1;
    }
    if (DAT_100108ec < iVar2) {
      return 1;
    }
    if ((DAT_100108fc < iVar2) && (iVar2 < DAT_100108ec)) {
      return 0;
    }
  }
  iVar2 = ((param_1[2] * 0x3c + param_1[1]) * 0x3c + *param_1) * 1000;
  if (param_1[7] == DAT_100108ec) {
    if (iVar2 < DAT_100108f0) {
      return 0;
    }
  }
  else if (DAT_10010900 <= iVar2) {
    return 0;
  }
  return 1;
}



/* ==== FUN_10008950 @ 10008950 ==== 
 * signature: undefined __cdecl FUN_10008950(int param_1, int param_2, uint param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, int param_11)
 * body: 10008950-10008ada
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_10008950(int param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10,int param_11)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == 1) {
    if ((param_3 & 3) == 0) {
      iVar3 = (&DAT_10011274)[param_4];
    }
    else {
      iVar3 = *(int *)(&DAT_100112ac + param_4 * 4);
    }
    iVar2 = (int)(((int)(param_3 - 1) >> 2) + param_3 * 0x16d + -0x63db + iVar3 + 1) % 7;
    iVar1 = param_5;
    if (iVar2 < param_6) {
      iVar1 = param_5 + -1;
    }
    iVar3 = iVar3 + 1 + (iVar1 * 7 - iVar2) + param_6;
    if (param_5 == 5) {
      if ((param_3 & 3) == 0) {
        iVar1 = *(int *)(&DAT_10011278 + param_4 * 4);
      }
      else {
        iVar1 = *(int *)(&DAT_100112b0 + param_4 * 4);
      }
      if (iVar1 < iVar3) {
        iVar3 = iVar3 + -7;
      }
    }
  }
  else {
    if ((param_3 & 3) == 0) {
      iVar3 = (&DAT_10011274)[param_4];
    }
    else {
      iVar3 = *(int *)(&DAT_100112ac + param_4 * 4);
    }
    iVar3 = iVar3 + param_7;
  }
  if (param_1 != 1) {
    DAT_100108fc = iVar3;
    DAT_10010900 = param_11 + ((param_8 * 0x3c + param_9) * 0x3c + _DAT_10010850 + param_10) * 1000;
    if (DAT_10010900 < 0) {
      DAT_10010900 = DAT_10010900 + 86399999;
    }
    else if (86399999 < DAT_10010900) {
      DAT_10010900 = DAT_10010900 + -86399999;
    }
    DAT_100108f8 = param_3;
    return;
  }
  DAT_100108ec = iVar3;
  DAT_100108e8 = param_3;
  DAT_100108f0 = param_11 + ((param_8 * 0x3c + param_9) * 0x3c + param_10) * 1000;
  return;
}



/* ==== ___crtGetStringTypeW @ 10008ae0 ==== 
 * signature: BOOL __cdecl ___crtGetStringTypeW(DWORD param_1, LPCWSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6)
 * body: 10008ae0-10008c93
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
  if (DAT_1001092c == 0) {
    local_4 = GetStringTypeW(1,L"",1,(LPWORD)&local_4);
    if (local_4 == 0) {
      local_4 = GetStringTypeA(0,1,"",1,(LPWORD)&local_4);
      if (local_4 == 0) {
        return 0;
      }
      DAT_1001092c = 2;
    }
    else {
      DAT_1001092c = 1;
    }
  }
  if (DAT_1001092c != 1) {
    if (DAT_1001092c == 2) {
      lpCharType = (LPWORD)0x0;
      local_4 = 0;
      if (param_5 == 0) {
        param_5 = DAT_10010958;
      }
      cbMultiByte = WideCharToMultiByte(param_5,0x220,param_2,param_3,(LPSTR)0x0,0,(LPCSTR)0x0,
                                        (LPBOOL)0x0);
      if (cbMultiByte == 0) {
        return 0;
      }
      lpMultiByteStr = FUN_1000b330(1,cbMultiByte);
      if (lpMultiByteStr == (LPCSTR)0x0) {
        return 0;
      }
      iVar3 = WideCharToMultiByte(param_5,0x220,param_2,param_3,lpMultiByteStr,cbMultiByte,
                                  (LPCSTR)0x0,(LPBOOL)0x0);
      if ((iVar3 != 0) &&
         (lpCharType = (LPWORD)FUN_100065e0(cbMultiByte * 2 + 2), lpCharType != (LPWORD)0x0)) {
        if (param_6 == 0) {
          param_6 = DAT_10010948;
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
      FUN_100065c0(lpMultiByteStr);
      FUN_100065c0(lpCharType);
    }
    return local_4;
  }
  BVar2 = GetStringTypeW(param_1,param_2,param_3,param_4);
  return BVar2;
}



/* ==== ___crtGetStringTypeA @ 10008ca0 ==== 
 * signature: BOOL __cdecl ___crtGetStringTypeA(_locale_t _Plocinfo, DWORD _DWInfoType, LPCSTR _LpSrcStr, int _CchSrc, LPWORD _LpCharType, int _Code_page, BOOL _BError)
 * body: 10008ca0-10008dc2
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
  
  iVar3 = DAT_10010930;
  if (DAT_10010930 == 0) {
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
  DAT_10010930 = iVar3;
  if (iVar3 != 2) {
    if (iVar3 == 1) {
      BVar1 = 0;
      lpWideCharStr = (LPCWSTR)0x0;
      if (_LpCharType == (LPWORD)0x0) {
        _LpCharType = DAT_10010958;
      }
      iVar2 = MultiByteToWideChar((UINT)_LpCharType,9,(LPCSTR)_DWInfoType,(int)_LpSrcStr,(LPWSTR)0x0
                                  ,0);
      iVar3 = BVar1;
      if (((iVar2 != 0) && (lpWideCharStr = FUN_1000b330(2,iVar2), lpWideCharStr != (LPCWSTR)0x0))
         && (iVar2 = MultiByteToWideChar((UINT)_LpCharType,1,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                                         lpWideCharStr,iVar2), iVar2 != 0)) {
        iVar3 = GetStringTypeW((DWORD)_Plocinfo,lpWideCharStr,iVar2,(LPWORD)_CchSrc);
      }
      FUN_100065c0(lpWideCharStr);
    }
    return iVar3;
  }
  if (_Code_page == 0) {
    _Code_page = DAT_10010948;
  }
  BVar1 = GetStringTypeA(_Code_page,(DWORD)_Plocinfo,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                         (LPWORD)_CchSrc);
  return BVar1;
}



/* ==== FUN_10008dd0 @ 10008dd0 ==== 
 * signature: undefined __stdcall FUN_10008dd0(void)
 * body: 10008dd0-10008de4
 */

void FUN_10008dd0(void)

{
  DAT_100130b8 = HeapCreate(0,0x1000,0);
  return;
}



/* ==== FUN_10008df0 @ 10008df0 ==== 
 * signature: undefined __stdcall FUN_10008df0(void)
 * body: 10008df0-10008dfc
 */

void FUN_10008df0(void)

{
  HeapDestroy(DAT_100130b8);
  return;
}



/* ==== FUN_10008e00 @ 10008e00 ==== 
 * signature: undefined4 __stdcall FUN_10008e00(void)
 * body: 10008e00-10008e02
 */

undefined4 FUN_10008e00(void)

{
  return 0;
}



/* ==== __tolower_lk @ 10008e10 ==== 
 * signature: uint __cdecl __tolower_lk(uint param_1)
 * body: 10008e10-10008ef4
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
  
  if (DAT_10010948 == 0) {
    if ((0x40 < (int)param_1) && ((int)param_1 < 0x5b)) {
      param_1 = param_1 + 0x20;
    }
    return param_1;
  }
  if ((int)param_1 < 0x100) {
    if (DAT_1001074c < 2) {
      uVar1 = *(ushort *)(PTR_DAT_10010540 + param_1 * 2) & 1;
    }
    else {
      uVar1 = __isctype(param_1,1);
    }
    if (uVar1 == 0) {
      return param_1;
    }
  }
  local_4 = (byte)(param_1 >> 8);
  if ((PTR_DAT_10010540[(uint)local_4 * 2 + 1] & 0x80) == 0) {
    iVar2 = 1;
    local_3 = 0;
    local_4 = (byte)param_1;
  }
  else {
    iVar2 = 2;
    local_2 = 0;
    local_3 = (byte)param_1;
  }
  iVar2 = FUN_1000c760(DAT_10010948,0x100,(char *)&local_4,iVar2,local_8,3,0);
  if (iVar2 == 0) {
    return param_1;
  }
  if (iVar2 == 1) {
    return (uint)(byte)local_8[0];
  }
  return (uint)(ushort)local_8[0];
}



/* ==== FUN_10008f00 @ 10008f00 ==== 
 * signature: int __cdecl FUN_10008f00(FILE * param_1, byte * param_2, undefined4 * param_3)
 * body: 10008f00-10009ad9
 */

int __cdecl FUN_10008f00(FILE *param_1,byte *param_2,undefined4 *param_3)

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
LAB_10009a99:
      if (_C != 0xffffffff) {
        return local_188;
      }
      if ((local_188 == 0) && (local_1bf == '\0')) {
        return -1;
      }
      return local_188;
    }
    if ((int)DAT_1001074c < 2) {
      uVar4 = *(ushort *)(PTR_DAT_10010540 + (uint)bVar6 * 2) & 8;
    }
    else {
      uVar4 = __isctype((uint)bVar6,8);
    }
    if (uVar4 != 0) {
      local_1b4 = local_1b4 + -1;
      pFVar12 = param_1;
      uVar4 = __whiteout(&local_1b4,param_1);
      FUN_10009c10(uVar4,pFVar12);
      do {
        param_2 = param_2 + 1;
        iVar5 = _isspace((uint)*param_2);
      } while (iVar5 != 0);
    }
    if (*param_2 != 0x25) {
      local_1b4 = local_1b4 + 1;
      _C = __inc(param_1);
      if (*param_2 != _C) goto LAB_10009a8b;
      pbVar10 = param_2 + 1;
      if ((PTR_DAT_10010540[(_C & 0xff) * 2 + 1] & 0x80) != 0) {
        local_1b4 = local_1b4 + 1;
        uVar4 = __inc(param_1);
        if (param_2[1] != uVar4) {
          local_1b4 = local_1b4 + -1;
          FUN_10009c10(uVar4,param_1);
          goto LAB_10009a8b;
        }
        local_1b4 = local_1b4 + -1;
        pbVar10 = param_2 + 2;
      }
      goto LAB_10009a5c;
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
      if ((int)DAT_1001074c < 2) {
        uVar4 = *(ushort *)(PTR_DAT_10010540 + local_1b0 * 2) & 4;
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
switchD_1000905f_caseD_2b:
          local_1b9 = local_1b9 + '\x01';
          break;
        case 0x46:
        case 0x4e:
          break;
        case 0x49:
          if ((param_2[2] != 0x36) || (param_2[3] != 0x34)) goto switchD_1000905f_caseD_2b;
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
LAB_10009a8b:
      local_1b4 = local_1b4 + -1;
      FUN_10009c10(_C,param_1);
      goto LAB_10009a99;
    }
    switch(local_1b0) {
    case 99:
      if (local_194 == 0) {
        iVar7 = iVar7 + 1;
        local_194 = 1;
      }
      local_1a8 = &DAT_10010ad4;
      goto LAB_1000942c;
    case 100:
    case 0x6f:
    case 0x75:
      goto switchD_1000917a_caseD_64;
    case 0x65:
    case 0x66:
    case 0x67:
      pcVar8 = (char *)&local_160;
      if (_C == 0x2d) {
        local_160 = CONCAT31(local_160._1_3_,0x2d);
        pcVar8 = (char *)((int)&local_160 + 1);
LAB_100091f1:
        iVar7 = iVar7 + -1;
        local_1b4 = local_1b4 + 1;
        _C = __inc(param_1);
      }
      else if (_C == 0x2b) goto LAB_100091f1;
      if ((local_194 == 0) || (0x15d < iVar7)) {
        iVar7 = 0x15d;
      }
      while( true ) {
        if ((int)DAT_1001074c < 2) {
          uVar4 = *(ushort *)(PTR_DAT_10010540 + _C * 2) & 4;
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
      if ((DAT_10010750 == (char)_C) && (iVar7 = iVar5 + -1, iVar5 != 0)) {
        local_1b4 = local_1b4 + 1;
        _C = __inc(param_1);
        *pcVar8 = DAT_10010750;
        iVar5 = iVar5 + -1;
        while( true ) {
          pcVar8 = pcVar8 + 1;
          if ((int)DAT_1001074c < 2) {
            uVar4 = *(ushort *)(PTR_DAT_10010540 + _C * 2) & 4;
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
LAB_1000930b:
          iVar7 = iVar7 + -2;
          if (iVar5 != 0) goto LAB_10009315;
        }
        else if (_C == 0x2b) goto LAB_1000930b;
        while( true ) {
          if ((int)DAT_1001074c < 2) {
            uVar4 = *(ushort *)(PTR_DAT_10010540 + _C * 2) & 4;
          }
          else {
            uVar4 = __isctype(_C,4);
          }
          if ((uVar4 == 0) || (iVar7 = iVar5 + -1, iVar5 == 0)) break;
          *pcVar9 = (char)_C;
          pcVar9 = pcVar9 + 1;
          local_190 = local_190 + 1;
LAB_10009315:
          local_1b4 = local_1b4 + 1;
          _C = __inc(param_1);
          iVar5 = iVar7;
        }
      }
      local_1b4 = local_1b4 + -1;
      FUN_10009c10(_C,param_1);
      if (local_190 == 0) goto LAB_10009a99;
      if (local_1bb == '\0') {
        local_188 = local_188 + 1;
        *pcVar9 = '\0';
        (*(code *)PTR___fptrap_10011b38)(local_1bc + -1,local_1a4,&local_160);
      }
      break;
    default:
      if (*param_2 != _C) goto LAB_10009a8b;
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
LAB_10009677:
        iVar7 = iVar7 + -1;
        if ((iVar7 == 0) && (local_194 != 0)) {
          bVar3 = true;
        }
        else {
          local_1b4 = local_1b4 + 1;
          _C = __inc(param_1);
        }
      }
      else if (_C == 0x2b) goto LAB_10009677;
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
            FUN_10009c10(_C,param_1);
            _C = 0x30;
          }
          else {
            local_1b0 = 0x6f;
          }
        }
      }
      goto LAB_100096fa;
    case 0x6e:
      iVar5 = local_1b4;
      if (local_1bb != '\0') break;
      goto LAB_100099c7;
    case 0x70:
      local_1bc = '\x01';
switchD_1000917a_caseD_64:
      if (_C == 0x2d) {
        bVar2 = true;
LAB_1000964a:
        iVar7 = iVar7 + -1;
        if ((iVar7 == 0) && (local_194 != 0)) {
          bVar3 = true;
        }
        else {
          local_1b4 = local_1b4 + 1;
          _C = __inc(param_1);
        }
      }
      else if (_C == 0x2b) goto LAB_1000964a;
LAB_100096fa:
      if (local_1a8 == (byte *)0x0) {
        while (!bVar3) {
          if ((local_1b0 == 0x78) || (local_1b0 == 0x70)) {
            if ((int)DAT_1001074c < 2) {
              uVar4 = *(ushort *)(PTR_DAT_10010540 + _C * 2) & 0x80;
            }
            else {
              uVar4 = __isctype(_C,0x80);
            }
            if (uVar4 != 0) {
              iVar5 = iVar5 << 4;
              _C = __hextodec(_C);
              goto LAB_10009950;
            }
LAB_1000994c:
            bVar3 = true;
          }
          else {
            if ((int)DAT_1001074c < 2) {
              uVar4 = *(ushort *)(PTR_DAT_10010540 + _C * 2) & 4;
            }
            else {
              uVar4 = __isctype(_C,4);
            }
            if (uVar4 == 0) goto LAB_1000994c;
            if (local_1b0 == 0x6f) {
              if (0x37 < (int)_C) goto LAB_1000994c;
              iVar5 = iVar5 << 3;
            }
            else {
              iVar5 = iVar5 * 10;
            }
          }
LAB_10009950:
          if (bVar3) {
            local_1b4 = local_1b4 + -1;
            FUN_10009c10(_C,param_1);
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
            if ((int)DAT_1001074c < 2) {
              uVar4 = *(ushort *)(PTR_DAT_10010540 + _C * 2) & 0x80;
            }
            else {
              uVar4 = __isctype(_C,0x80);
            }
            if (uVar4 != 0) {
              local_1a0 = CONCAT44(local_1a0._4_4_ << 4 | (uint)local_1a0 >> 0x1c,
                                   (uint)local_1a0 << 4);
              _C = __hextodec(_C);
              goto LAB_10009837;
            }
LAB_10009833:
            bVar3 = true;
          }
          else {
            if ((int)DAT_1001074c < 2) {
              uVar4 = *(ushort *)(PTR_DAT_10010540 + _C * 2) & 4;
            }
            else {
              uVar4 = __isctype(_C,4);
            }
            if (uVar4 == 0) goto LAB_10009833;
            if (local_1b0 == 0x6f) {
              if (0x37 < (int)_C) goto LAB_10009833;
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
LAB_10009837:
          if (bVar3) {
            local_1b4 = local_1b4 + -1;
            FUN_10009c10(_C,param_1);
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
      if (local_190 == 0) goto LAB_10009a99;
      if (local_1bb == '\0') {
        local_188 = local_188 + 1;
LAB_100099c7:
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
      local_1a8 = (byte *)s_____10010acc;
LAB_1000942c:
      local_198 = CONCAT31(local_198._1_3_,0xff);
      pbVar10 = param_2;
LAB_10009431:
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
      if (*local_1a8 == 0) goto LAB_10009a99;
      if (local_1b0 == 0x7b) {
        param_2 = local_1a8;
      }
      local_1b4 = local_1b4 + -1;
      FUN_10009c10(_C,param_1);
      while( true ) {
        iVar5 = iVar7;
        if ((local_194 != 0) && (iVar5 = iVar7 + -1, iVar7 == 0)) goto LAB_10009600;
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
            if ((PTR_DAT_10010540[(_C & 0xff) * 2 + 1] & 0x80) != 0) {
              local_1b4 = local_1b4 + 1;
              uVar4 = __inc(param_1);
              local_1b5 = (undefined1)uVar4;
            }
            _mbtowc(&local_1b8,(char *)&local_1b6,DAT_1001074c);
            *local_1a4 = local_1b8;
            local_1a4 = local_1a4 + 1;
          }
        }
        else {
          pwVar11 = (wchar_t *)((int)pwVar11 + 1);
        }
      }
      local_1b4 = local_1b4 + -1;
      FUN_10009c10(_C,param_1);
LAB_10009600:
      if (pwVar11 == local_1a4) goto LAB_10009a99;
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
        goto LAB_1000942c;
      }
      goto LAB_10009431;
    }
    local_1bf = local_1bf + '\x01';
    pbVar10 = param_2 + 1;
LAB_10009a5c:
    param_2 = pbVar10;
    if ((_C == 0xffffffff) && ((*param_2 != 0x25 || (param_2[1] != 0x6e)))) goto LAB_10009a99;
  } while( true );
}



/* ==== FUN_10009ada @ 10009ada ==== 
 * signature: undefined __fastcall FUN_10009ada(byte * param_1, char param_2)
 * body: 10009ada-10009adb
 */

void __fastcall FUN_10009ada(byte *param_1,char param_2)

{
  byte *pbVar1;
  char *in_EAX;
  byte bVar2;
  byte *unaff_EBX;
  char *pcVar3;
  float10 in_ST0;
  
  *in_EAX = *in_EAX + param_2;
  *in_EAX = *in_EAX + param_2;
  *in_EAX = *in_EAX + param_2;
  *in_EAX = *in_EAX + param_2;
  *in_EAX = *in_EAX + param_2;
  *in_EAX = *in_EAX + -0x70;
  bVar2 = (byte)param_1;
  bRam00100090 = bRam00100090 | bVar2 | bVar2 | bVar2 | bVar2 | bVar2 | bVar2 | bVar2 | bVar2 |
                 bVar2 | bVar2 | bVar2 | bVar2 | bVar2;
  *param_1 = *param_1 | 0x90;
  bRam00100090 = bRam00100090 | bVar2;
  bVar2 = bVar2 + bRam00100090;
  *unaff_EBX = *unaff_EBX | 0x90;
  pbVar1 = (byte *)(CONCAT31((int3)((uint)param_1 >> 8),bVar2) + 0x100090);
  *pbVar1 = *pbVar1 | 0x90;
  bRam00100090 = bRam00100090 | bVar2 | bVar2 | bVar2 | bVar2 | bVar2 | bVar2 | bVar2 | bVar2 |
                 bVar2 | bVar2 | bVar2 | bVar2;
  pcVar3 = (char *)CONCAT31((int3)((uint)unaff_EBX >> 8),0x91);
  bRam06180898 = (bRam06180898 | bVar2 | bVar2 | bVar2 | bVar2 | bVar2) + 0x90;
  *(int *)(pcVar3 + -0x6e27f000) = (int)ROUND(in_ST0);
  bRam06180898 = bRam06180898 + -0x70;
  *pcVar3 = *pcVar3 + -0x70;
  return;
}



/* ==== FUN_10009b4e @ 10009b4e ==== 
 * signature: undefined __fastcall FUN_10009b4e(undefined4 param_1, char param_2)
 * body: 10009b4e-10009b4f
 */

void __fastcall FUN_10009b4e(undefined4 param_1,char param_2)

{
  char *in_EAX;
  undefined4 unaff_EBX;
  char *pcVar1;
  float10 in_ST0;
  
  pcVar1 = (char *)CONCAT31((int3)((uint)unaff_EBX >> 8),0x91);
  *in_EAX = *in_EAX + param_2;
  *(int *)(pcVar1 + -0x6e27f000) = (int)ROUND(in_ST0);
  *in_EAX = *in_EAX + param_2;
  *pcVar1 = *pcVar1 + param_2;
  return;
}



/* ==== __hextodec @ 10009ba0 ==== 
 * signature: uint __cdecl __hextodec(uint param_1)
 * body: 10009ba0-10009bdd
 * note: Library Function - Single Match  __hextodec  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __hextodec
   
   Library: Visual Studio 1998 Release */

uint __cdecl __hextodec(uint param_1)

{
  uint uVar1;
  
  if (DAT_1001074c < 2) {
    uVar1 = *(ushort *)(PTR_DAT_10010540 + param_1 * 2) & 4;
  }
  else {
    uVar1 = __isctype(param_1,4);
  }
  if (uVar1 != 0) {
    return param_1;
  }
  return (param_1 & 0xffffffdf) - 7;
}



/* ==== __inc @ 10009be0 ==== 
 * signature: uint __cdecl __inc(FILE * param_1)
 * body: 10009be0-10009c02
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



/* ==== FUN_10009c10 @ 10009c10 ==== 
 * signature: undefined __cdecl FUN_10009c10(int param_1, FILE * param_2)
 * body: 10009c10-10009c27
 */

void __cdecl FUN_10009c10(int param_1,FILE *param_2)

{
  if (param_1 != -1) {
    FID_conflict__ungetc(param_1,param_2);
  }
  return;
}



/* ==== __whiteout @ 10009c30 ==== 
 * signature: uint __cdecl __whiteout(int * param_1, FILE * param_2)
 * body: 10009c30-10009c5a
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



/* ==== __cinit @ 10009c60 ==== 
 * signature: int __cdecl __cinit(int param_1)
 * body: 10009c60-10009c8f
 * note: Library Function - Single Match  __cinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __cinit(int param_1)

{
  int iVar1;
  
  if (DAT_100130ac != (code *)0x0) {
    (*DAT_100130ac)();
  }
  __initterm((undefined4 *)&DAT_1001000c,(undefined4 *)&DAT_10010018);
  iVar1 = __initterm((undefined4 *)&DAT_10010000,(undefined4 *)&DAT_10010008);
  return iVar1;
}



/* ==== __exit @ 10009c90 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 10009c90-10009ca1
 * note: Library Function - Single Match  __exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(int _Code)

{
  FUN_10009cc0(_Code,1,0);
  return;
}



/* ==== FUN_10009cb0 @ 10009cb0 ==== 
 * signature: undefined __stdcall FUN_10009cb0(void)
 * body: 10009cb0-10009cbe
 */

void FUN_10009cb0(void)

{
  FUN_10009cc0(0,0,1);
  return;
}



/* ==== FUN_10009cc0 @ 10009cc0 ==== 
 * signature: undefined __cdecl FUN_10009cc0(UINT param_1, int param_2, int param_3)
 * body: 10009cc0-10009d6c
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10009d6d-10009d70
 */

void __cdecl FUN_10009cc0(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  FUN_10009d80();
  if (DAT_10010b18 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_10010b14 = 1;
  DAT_10010b10 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_100130a8 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_100130a4 + -4), DAT_100130a8 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_100130a8 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_1001001c,(undefined4 *)&DAT_10010024);
  }
  __initterm((undefined4 *)&DAT_10010028,(undefined4 *)&DAT_1001002c);
  if (param_3 != 0) {
    FUN_10009d90();
    return;
  }
  DAT_10010b18 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}



/* ==== FUN_10009d80 @ 10009d80 ==== 
 * signature: undefined __stdcall FUN_10009d80(void)
 * body: 10009d80-10009d8a
 */

void FUN_10009d80(void)

{
  __lock(0xd);
  return;
}



/* ==== FUN_10009d90 @ 10009d90 ==== 
 * signature: undefined __stdcall FUN_10009d90(void)
 * body: 10009d90-10009d9a
 */

void FUN_10009d90(void)

{
  FUN_10006c20(0xd);
  return;
}



/* ==== __initterm @ 10009da0 ==== 
 * signature: undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
 * body: 10009da0-10009dbf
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



/* ==== FUN_10009dc0 @ 10009dc0 ==== 
 * signature: undefined __stdcall FUN_10009dc0(void)
 * body: 10009dc0-10009f99
 */

void FUN_10009dc0(void)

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
  
  puVar1 = (undefined4 *)FUN_100065e0(0x480);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_100130a0 = 0x20;
  DAT_10012fa0 = puVar1;
  if (puVar1 < puVar1 + 0x120) {
    do {
      *(undefined1 *)(puVar1 + 1) = 0;
      puVar6 = puVar1 + 9;
      *puVar1 = 0xffffffff;
      *(undefined1 *)((int)puVar1 + 5) = 10;
      puVar1[2] = 0;
      puVar1 = puVar6;
    } while (puVar6 < DAT_10012fa0 + 0x120);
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
    if ((int)DAT_100130a0 < (int)UVar4) {
      piVar7 = &DAT_10012fa4;
      do {
        puVar1 = (undefined4 *)FUN_100065e0(0x480);
        UVar5 = DAT_100130a0;
        if (puVar1 == (undefined4 *)0x0) break;
        *piVar7 = (int)puVar1;
        DAT_100130a0 = DAT_100130a0 + 0x20;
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
      } while ((int)DAT_100130a0 < (int)UVar4);
    }
    uVar8 = 0;
    if (0 < (int)UVar5) {
      do {
        if (((*(HANDLE *)pbVar3 != (HANDLE)0xffffffff) && ((*pUVar10 & 1) != 0)) &&
           (DVar2 = GetFileType(*(HANDLE *)pbVar3), DVar2 != 0)) {
          puVar1 = (undefined4 *)
                   ((uVar8 & 0x1f) * 0x24 +
                   *(int *)((int)&DAT_10012fa0 + ((int)(uVar8 & 0xffffffe7) >> 3)));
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
    piVar7 = (int *)((int)DAT_10012fa0 + iVar9);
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
  SetHandleCount(DAT_100130a0);
  return;
}



/* ==== __ioterm @ 10009fa0 ==== 
 * signature: void __cdecl __ioterm(void)
 * body: 10009fa0-10009ff4
 * note: Library Function - Single Match  __ioterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ioterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __ioterm(void)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = &DAT_10012fa0;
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
      FUN_100065c0((LPVOID)*puVar2);
    }
    puVar2 = puVar2 + 1;
  } while (puVar2 < &DAT_100130a0);
  return;
}



/* ==== FUN_1000a000 @ 1000a000 ==== 
 * signature: undefined __stdcall FUN_1000a000(void)
 * body: 1000a000-1000a0db
 */

void FUN_1000a000(void)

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
  cVar1 = *DAT_10010764;
  pcVar7 = DAT_10010764;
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
  piVar2 = (int *)FUN_100065e0(iVar6 * 4 + 4);
  DAT_10010af8 = piVar2;
  if (piVar2 == (int *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = *DAT_10010764;
  pcVar7 = DAT_10010764;
  do {
    if (cVar1 == '\0') {
      FUN_100065c0(DAT_10010764);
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
      iVar6 = FUN_100065e0(~uVar3);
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



/* ==== __setargv @ 1000a0e0 ==== 
 * signature: int __cdecl __setargv(void)
 * body: 1000a0e0-1000a17a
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
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_10011e78,0x104);
  _DAT_10010b08 = &DAT_10011e78;
  pbVar2 = &DAT_10011e78;
  if (*DAT_100130bc != 0) {
    pbVar2 = DAT_100130bc;
  }
  FUN_1000a180(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_100065e0(local_8 * 4 + local_4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_1000a180(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_10010af0 = puVar1;
  _DAT_10010aec = local_8 + -1;
  return local_8 + -1;
}



/* ==== FUN_1000a180 @ 1000a180 ==== 
 * signature: undefined __cdecl FUN_1000a180(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 1000a180-1000a34f
 */

void __cdecl FUN_1000a180(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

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
      if (((*(byte *)((int)&DAT_10010b48 + *pbVar4 + 1) & 4) != 0) &&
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
      if ((*(byte *)((int)&DAT_10010b48 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar4;
          param_3 = param_3 + 1;
        }
        pbVar4 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_1000a1f0;
      param_1 = pbVar4;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_1000a1f0:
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
          if ((*(byte *)((int)&DAT_10010b48 + bVar1 + 1) & 4) != 0) {
            pbVar4 = pbVar4 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_5 = *param_5 + 1;
          goto LAB_1000a31f;
        }
        pbVar6 = param_3;
        if ((*(byte *)((int)&DAT_10010b48 + bVar1 + 1) & 4) != 0) {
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
LAB_1000a31f:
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



/* ==== __setmbcp @ 1000a350 ==== 
 * signature: int __cdecl __setmbcp(int _CodePage)
 * body: 1000a350-1000a572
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
  if (DAT_10010c4c == CodePage) {
    FUN_10006c20(0x19);
    return 0;
  }
  if (CodePage == 0) {
    setSBCS();
    FUN_10006c20(0x19);
    return 0;
  }
  local_18 = 0;
  pUVar3 = &DAT_10010c70;
  do {
    if (*pUVar3 == CodePage) {
      uVar5 = 0;
      puVar10 = &DAT_10010b48;
      for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      do {
        pbVar9 = &DAT_10010c80 + (local_18 * 6 + uVar5) * 8;
        bVar2 = *pbVar9;
        while ((bVar2 != 0 && (pbVar9[1] != 0))) {
          uVar7 = (uint)*pbVar9;
          if (uVar7 <= pbVar9[1]) {
            bVar2 = (&DAT_10010c68)[uVar5];
            do {
              pbVar1 = (byte *)((int)&DAT_10010b48 + uVar7 + 1);
              *pbVar1 = *pbVar1 | bVar2;
              uVar7 = uVar7 + 1;
            } while (uVar7 <= pbVar9[1]);
          }
          pbVar9 = pbVar9 + 2;
          bVar2 = *pbVar9;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < 4);
      DAT_10010c4c = CodePage;
      DAT_10010c50 = _CPtoLCID(CodePage);
      DAT_10010c5c = *(undefined4 *)(&DAT_10010c78 + local_18 * 0x30);
      DAT_10010c58 = *(undefined4 *)(&DAT_10010c74 + local_18 * 0x30);
      DAT_10010c60 = *(undefined4 *)(local_18 * 0x30 + 0x10010c7c);
      FUN_10006c20(0x19);
      return 0;
    }
    pUVar3 = pUVar3 + 0xc;
    local_18 = local_18 + 1;
  } while (pUVar3 < &DAT_10010d60);
  BVar4 = GetCPInfo(CodePage,&local_14);
  if (BVar4 == 1) {
    puVar10 = &DAT_10010b48;
    for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
    *(undefined1 *)puVar10 = 0;
    if (local_14.MaxCharSize < 2) {
      DAT_10010c50 = 0;
      DAT_10010c4c = 0;
    }
    else {
      pBVar8 = local_14.LeadByte;
      while ((local_14.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
        uVar5 = (uint)*pBVar8;
        if (uVar5 <= pBVar8[1]) {
          do {
            pbVar9 = (byte *)((int)&DAT_10010b48 + uVar5 + 1);
            *pbVar9 = *pbVar9 | 4;
            uVar5 = uVar5 + 1;
          } while (uVar5 <= pBVar8[1]);
        }
        pBVar8 = pBVar8 + 2;
        local_14.LeadByte[0] = *pBVar8;
      }
      uVar5 = 1;
      do {
        pbVar9 = (byte *)((int)&DAT_10010b48 + uVar5 + 1);
        *pbVar9 = *pbVar9 | 8;
        uVar5 = uVar5 + 1;
      } while (uVar5 < 0xff);
      DAT_10010c4c = CodePage;
      DAT_10010c50 = _CPtoLCID(CodePage);
    }
    DAT_10010c58 = 0;
    DAT_10010c5c = 0;
    DAT_10010c60 = 0;
    FUN_10006c20(0x19);
    return 0;
  }
  if (DAT_10010c64 == 0) {
    FUN_10006c20(0x19);
    return -1;
  }
  setSBCS();
  FUN_10006c20(0x19);
  return 0;
}



/* ==== getSystemCP @ 1000a580 ==== 
 * signature: int __cdecl getSystemCP(int param_1)
 * body: 1000a580-1000a5cc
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
    DAT_10010c64 = 1;
                    /* WARNING: Could not recover jumptable at 0x1000a59d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_10010c64 = 1;
                    /* WARNING: Could not recover jumptable at 0x1000a5b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_10010958;
  }
  DAT_10010c64 = (uint)bVar2;
  return param_1;
}



/* ==== _CPtoLCID @ 1000a5d0 ==== 
 * signature: undefined4 __cdecl _CPtoLCID(undefined4 param_1)
 * body: 1000a5d0-1000a607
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



/* ==== setSBCS @ 1000a630 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 1000a630-1000a65b
 * note: Library Function - Single Match  _setSBCS  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 1998 Release */

void __cdecl setSBCS(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_10010b48;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_10010c58 = 0;
  DAT_10010c4c = 0;
  DAT_10010c50 = 0;
  DAT_10010c5c = 0;
  DAT_10010c60 = 0;
  return;
}



/* ==== ___initmbctable @ 1000a660 ==== 
 * signature: undefined __stdcall ___initmbctable(void)
 * body: 1000a660-1000a66a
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



/* ==== FUN_1000a670 @ 1000a670 ==== 
 * signature: LPSTR __stdcall FUN_1000a670(void)
 * body: 1000a670-1000a804
 */

LPSTR FUN_1000a670(void)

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
  if (DAT_10010d64 == 0) {
    pWVar3 = GetEnvironmentStringsW();
    if (pWVar3 == (LPWCH)0x0) {
      local_4 = (LPWCH)GetEnvironmentStrings();
      if (local_4 == (LPWCH)0x0) {
        return (LPSTR)0x0;
      }
      DAT_10010d64 = 2;
    }
    else {
      DAT_10010d64 = 1;
    }
  }
  if (DAT_10010d64 != 1) {
    if (DAT_10010d64 != 2) {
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
    pCVar4 = (LPSTR)FUN_100065e0((SIZE_T)pcVar7);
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
  if ((cbMultiByte != 0) && (pCVar4 = (LPSTR)FUN_100065e0(cbMultiByte), pCVar4 != (LPSTR)0x0)) {
    iVar10 = WideCharToMultiByte(0,0,pWVar3,iVar10,pCVar4,cbMultiByte,(LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar10 == 0) {
      FUN_100065c0(pCVar4);
      pCVar4 = (LPSTR)0x0;
    }
    FreeEnvironmentStringsW(pWVar3);
    return pCVar4;
  }
  FreeEnvironmentStringsW(pWVar3);
  return (LPSTR)0x0;
}



/* ==== FUN_1000a810 @ 1000a810 ==== 
 * signature: undefined __cdecl FUN_1000a810(undefined4 param_1)
 * body: 1000a810-1000a819
 */

void __cdecl FUN_1000a810(undefined4 param_1)

{
  DAT_10010774 = param_1;
  return;
}



/* ==== __FF_MSGBANNER @ 1000a820 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 1000a820-1000a85c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_10010770 == 1) || ((DAT_10010770 == 0 && (DAT_10010774 == 1)))) {
    FUN_1000a860(0xfc);
    if (DAT_10010df0 != (code *)0x0) {
      (*DAT_10010df0)();
    }
    FUN_1000a860(0xff);
  }
  return;
}



/* ==== FUN_1000a860 @ 1000a860 ==== 
 * signature: undefined __cdecl FUN_1000a860(int param_1)
 * body: 1000a860-1000aa4c
 */

void __cdecl FUN_1000a860(int param_1)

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
  piVar2 = &DAT_10010d68;
  do {
    if (*piVar2 == param_1) break;
    piVar2 = piVar2 + 2;
    iVar4 = iVar4 + 1;
  } while (piVar2 < &DAT_10010df0);
  if ((&DAT_10010d68)[iVar4 * 2] == param_1) {
    if ((DAT_10010770 == 1) || ((DAT_10010770 == 0 && (DAT_10010774 == 1)))) {
      hFile = *(HANDLE *)(DAT_10012fa0 + 0x48);
      if (hFile == (HANDLE)0xffffffff) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar8 = *(char **)(iVar4 * 8 + 0x10010d6c);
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
      pcVar8 = (char *)&DAT_100101d8;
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
      pcVar8 = *(char **)(iVar4 * 8 + 0x10010d6c);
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



/* ==== FUN_1000aa50 @ 1000aa50 ==== 
 * signature: undefined __stdcall FUN_1000aa50(void)
 * body: 1000aa50-1000ab16
 */

void FUN_1000aa50(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  if (DAT_10012f90 == 0) {
    DAT_10012f90 = 0x200;
  }
  else if (DAT_10012f90 < 0x14) {
    DAT_10012f90 = 0x14;
  }
  DAT_10011f88 = FUN_1000b330(DAT_10012f90,4);
  if (DAT_10011f88 == (LPVOID)0x0) {
    DAT_10012f90 = 0x14;
    DAT_10011f88 = FUN_1000b330(0x14,4);
    if (DAT_10011f88 == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_10010df8;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_10011f88 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar5 = 0;
  puVar4 = &DAT_10010e08;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_10012fa0 + ((int)(uVar5 & 0xffffffe7) >> 3)) +
                    (uVar5 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar4 = 0xffffffff;
    }
    puVar4 = puVar4 + 8;
    uVar5 = uVar5 + 1;
  } while (puVar4 < &DAT_10010e68);
  return;
}



/* ==== FUN_1000ab20 @ 1000ab20 ==== 
 * signature: undefined __stdcall FUN_1000ab20(void)
 * body: 1000ab20-1000ab33
 */

void FUN_1000ab20(void)

{
  FUN_10006f10();
  if (DAT_10010b10 != '\0') {
    FUN_1000ccf0();
    return;
  }
  return;
}



/* ==== FUN_1000ab34 @ 1000ab34 ==== 
 * signature: undefined FUN_1000ab34(void)
 * body: 1000ab34-1000ab34
 */

void FUN_1000ab34(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ab35 @ 1000ab35 ==== 
 * signature: undefined FUN_1000ab35(void)
 * body: 1000ab35-1000ab35
 */

void FUN_1000ab35(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ab36 @ 1000ab36 ==== 
 * signature: undefined FUN_1000ab36(void)
 * body: 1000ab36-1000ab36
 */

void FUN_1000ab36(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ab37 @ 1000ab37 ==== 
 * signature: undefined FUN_1000ab37(void)
 * body: 1000ab37-1000ab37
 */

void FUN_1000ab37(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ab38 @ 1000ab38 ==== 
 * signature: undefined FUN_1000ab38(void)
 * body: 1000ab38-1000ab38
 */

void FUN_1000ab38(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ab39 @ 1000ab39 ==== 
 * signature: undefined FUN_1000ab39(void)
 * body: 1000ab39-1000ab39
 */

void FUN_1000ab39(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ab3a @ 1000ab3a ==== 
 * signature: undefined FUN_1000ab3a(void)
 * body: 1000ab3a-1000ab3a
 */

void FUN_1000ab3a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ab3b @ 1000ab3b ==== 
 * signature: undefined FUN_1000ab3b(void)
 * body: 1000ab3b-1000ab3b
 */

void FUN_1000ab3b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ab3c @ 1000ab3c ==== 
 * signature: undefined FUN_1000ab3c(void)
 * body: 1000ab3c-1000ab3c
 */

void FUN_1000ab3c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ab3d @ 1000ab3d ==== 
 * signature: undefined FUN_1000ab3d(void)
 * body: 1000ab3d-1000ab3d
 */

void FUN_1000ab3d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ab3e @ 1000ab3e ==== 
 * signature: undefined FUN_1000ab3e(void)
 * body: 1000ab3e-1000ab3e
 */

void FUN_1000ab3e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ab3f @ 1000ab3f ==== 
 * signature: undefined FUN_1000ab3f(void)
 * body: 1000ab3f-1000ab3f
 */

void FUN_1000ab3f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __dosmaperr @ 1000ab40 ==== 
 * signature: void __cdecl __dosmaperr(ulong param_1)
 * body: 1000ab40-1000abb2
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
  
  puVar1 = FUN_1000abd0();
  iVar3 = 0;
  *puVar1 = param_1;
  puVar1 = &DAT_10011080;
  do {
    if (*puVar1 == param_1) {
      piVar2 = FUN_1000abc0();
      *piVar2 = *(int *)(iVar3 * 8 + 0x10011084);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + 1;
  } while (puVar1 < &DAT_100111e8);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    piVar2 = FUN_1000abc0();
    *piVar2 = 0xd;
    return;
  }
  if ((0xbb < param_1) && (param_1 < 0xcb)) {
    piVar2 = FUN_1000abc0();
    *piVar2 = 8;
    return;
  }
  piVar2 = FUN_1000abc0();
  *piVar2 = 0x16;
  return;
}



/* ==== FUN_1000abc0 @ 1000abc0 ==== 
 * signature: int * __stdcall FUN_1000abc0(void)
 * body: 1000abc0-1000abc8
 */

int * FUN_1000abc0(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}



/* ==== FUN_1000abd0 @ 1000abd0 ==== 
 * signature: ulong * __stdcall FUN_1000abd0(void)
 * body: 1000abd0-1000abd8
 */

ulong * FUN_1000abd0(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}



/* ==== FUN_1000abe0 @ 1000abe0 ==== 
 * signature: undefined4 __cdecl FUN_1000abe0(uint param_1)
 * body: 1000abe0-1000ac70
 */

undefined4 __cdecl FUN_1000abe0(uint param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  ulong *puVar4;
  DWORD nStdHandle;
  
  if (param_1 < DAT_100130a0) {
    piVar3 = (int *)((int)&DAT_10012fa0 + ((int)(param_1 & 0xffffffe7) >> 3));
    iVar1 = (param_1 & 0x1f) * 0x24;
    piVar2 = (int *)(*piVar3 + iVar1);
    if (((*(byte *)(piVar2 + 1) & 1) != 0) && (*piVar2 != -1)) {
      if (DAT_10010774 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_1000ac45;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_1000ac45:
      *(undefined4 *)(*piVar3 + iVar1) = 0xffffffff;
      return 0;
    }
  }
  piVar3 = FUN_1000abc0();
  *piVar3 = 9;
  puVar4 = FUN_1000abd0();
  *puVar4 = 0;
  return 0xffffffff;
}



/* ==== FUN_1000ac80 @ 1000ac80 ==== 
 * signature: undefined4 __cdecl FUN_1000ac80(uint param_1)
 * body: 1000ac80-1000acc9
 */

undefined4 __cdecl FUN_1000ac80(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  ulong *puVar3;
  
  if ((param_1 < DAT_100130a0) &&
     (puVar1 = (undefined4 *)
               (*(int *)((int)&DAT_10012fa0 + ((int)(param_1 & 0xffffffe7) >> 3)) +
               (param_1 & 0x1f) * 0x24), (*(byte *)(puVar1 + 1) & 1) != 0)) {
    return *puVar1;
  }
  piVar2 = FUN_1000abc0();
  *piVar2 = 9;
  puVar3 = FUN_1000abd0();
  *puVar3 = 0;
  return 0xffffffff;
}



/* ==== __lock_fhandle @ 1000acd0 ==== 
 * signature: int __cdecl __lock_fhandle(int _Filehandle)
 * body: 1000acd0-1000ad30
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
  
  piVar1 = (int *)((int)&DAT_10012fa0 + ((int)(_Filehandle & 0xffffffe7U) >> 3));
  iVar2 = (_Filehandle & 0x1fU) * 0x24;
  iVar3 = *piVar1 + iVar2;
  if (*(int *)(iVar3 + 8) == 0) {
    __lock(0x11);
    if (*(int *)(iVar3 + 8) == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0xc));
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
    }
    FUN_10006c20(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(*piVar1 + iVar2 + 0xc));
  return extraout_EAX;
}



/* ==== __unlock_fhandle @ 1000ad40 ==== 
 * signature: void __cdecl __unlock_fhandle(int _Filehandle)
 * body: 1000ad40-1000ad67
 * note: Library Function - Single Match  __unlock_fhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __unlock_fhandle
   
   Library: Visual Studio 1998 Release */

void __cdecl __unlock_fhandle(int _Filehandle)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             (*(int *)((int)&DAT_10012fa0 + ((int)(_Filehandle & 0xffffffe7U) >> 3)) +
              (_Filehandle & 0x1fU) * 0x24 + 0xc));
  return;
}



/* ==== __commit @ 1000ad70 ==== 
 * signature: int __cdecl __commit(int _FileHandle)
 * body: 1000ad70-1000ae11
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
  
  if (DAT_100130a0 <= (uint)_FileHandle) {
LAB_1000adfe:
    piVar3 = FUN_1000abc0();
    *piVar3 = 9;
    return -1;
  }
  piVar3 = (int *)((int)&DAT_10012fa0 + ((int)(_FileHandle & 0xffffffe7U) >> 3));
  iVar5 = (_FileHandle & 0x1fU) * 0x24;
  if ((*(byte *)(*piVar3 + 4 + iVar5) & 1) == 0) goto LAB_1000adfe;
  __lock_fhandle(_FileHandle);
  if ((*(byte *)(*piVar3 + 4 + iVar5) & 1) != 0) {
    DVar4 = 0;
    hFile = (HANDLE)FUN_1000ac80(_FileHandle);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar4 = GetLastError();
    }
    iVar5 = 0;
    if (DVar4 == 0) goto LAB_1000adef;
    puVar2 = FUN_1000abd0();
    *puVar2 = DVar4;
  }
  iVar5 = -1;
  piVar3 = FUN_1000abc0();
  *piVar3 = 9;
LAB_1000adef:
  __unlock_fhandle(_FileHandle);
  return iVar5;
}



/* ==== __getbuf @ 1000ae20 ==== 
 * signature: void __cdecl __getbuf(FILE * _File)
 * body: 1000ae20-1000ae6a
 * note: Library Function - Single Match  __getbuf  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __getbuf
   
   Library: Visual Studio 1998 Release */

void __cdecl __getbuf(FILE *_File)

{
  char *pcVar1;
  
  _DAT_10011078 = _DAT_10011078 + 1;
  pcVar1 = (char *)FUN_100065e0(0x1000);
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



/* ==== __lseek_lk @ 1000ae70 ==== 
 * signature: DWORD __cdecl __lseek_lk(uint param_1, LONG param_2, DWORD param_3)
 * body: 1000ae70-1000aef1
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
  
  hFile = (HANDLE)FUN_1000ac80(param_1);
  if (hFile == (HANDLE)0xffffffff) {
    piVar2 = FUN_1000abc0();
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
  pbVar1 = (byte *)(*(int *)((int)&DAT_10012fa0 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                   (param_1 & 0x1f) * 0x24);
  *pbVar1 = *pbVar1 & 0xfd;
  return DVar3;
}



/* ==== thunk_FUN_1000af10 @ 1000af00 ==== 
 * signature: undefined __stdcall thunk_FUN_1000af10(void)
 * body: 1000af00-1000af04
 * thunk to: FUN_1000af10
 */

void thunk_FUN_1000af10(void)

{
  FUN_1000ce20(FUN_1000af90);
  DAT_10011f7c = SetUnhandledExceptionFilter(FUN_1000af30);
  return;
}



/* ==== FUN_1000af05 @ 1000af05 ==== 
 * signature: undefined FUN_1000af05(void)
 * body: 1000af05-1000af05
 */

void FUN_1000af05(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000af06 @ 1000af06 ==== 
 * signature: undefined FUN_1000af06(void)
 * body: 1000af06-1000af06
 */

void FUN_1000af06(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000af07 @ 1000af07 ==== 
 * signature: undefined FUN_1000af07(void)
 * body: 1000af07-1000af07
 */

void FUN_1000af07(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000af08 @ 1000af08 ==== 
 * signature: undefined FUN_1000af08(void)
 * body: 1000af08-1000af08
 */

void FUN_1000af08(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000af09 @ 1000af09 ==== 
 * signature: undefined FUN_1000af09(void)
 * body: 1000af09-1000af09
 */

void FUN_1000af09(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000af0a @ 1000af0a ==== 
 * signature: undefined FUN_1000af0a(void)
 * body: 1000af0a-1000af0a
 */

void FUN_1000af0a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000af0b @ 1000af0b ==== 
 * signature: undefined FUN_1000af0b(void)
 * body: 1000af0b-1000af0b
 */

void FUN_1000af0b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000af0c @ 1000af0c ==== 
 * signature: undefined FUN_1000af0c(void)
 * body: 1000af0c-1000af0c
 */

void FUN_1000af0c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000af0d @ 1000af0d ==== 
 * signature: undefined FUN_1000af0d(void)
 * body: 1000af0d-1000af0d
 */

void FUN_1000af0d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000af0e @ 1000af0e ==== 
 * signature: undefined FUN_1000af0e(void)
 * body: 1000af0e-1000af0e
 */

void FUN_1000af0e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000af0f @ 1000af0f ==== 
 * signature: undefined FUN_1000af0f(void)
 * body: 1000af0f-1000af0f
 */

void FUN_1000af0f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000af10 @ 1000af10 ==== 
 * signature: undefined __stdcall FUN_1000af10(void)
 * body: 1000af10-1000af2d
 */

void FUN_1000af10(void)

{
  FUN_1000ce20(FUN_1000af90);
  DAT_10011f7c = SetUnhandledExceptionFilter(FUN_1000af30);
  return;
}



/* ==== FUN_1000af2e @ 1000af2e ==== 
 * signature: undefined FUN_1000af2e(void)
 * body: 1000af2e-1000af2e
 */

void FUN_1000af2e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000af2f @ 1000af2f ==== 
 * signature: undefined FUN_1000af2f(void)
 * body: 1000af2f-1000af2f
 */

void FUN_1000af2f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000af30 @ 1000af30 ==== 
 * signature: int __stdcall FUN_1000af30(int * param_1)
 * body: 1000af30-1000af87
 */

int FUN_1000af30(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    terminate();
    return 1;
  }
  if (DAT_10011f7c != (_func_int *)0x0) {
    iVar2 = _ValidateExecute(DAT_10011f7c);
    if (iVar2 != 0) {
      iVar2 = (*DAT_10011f7c)(param_1);
      return iVar2;
    }
  }
  return 0;
}



/* ==== FUN_1000af88 @ 1000af88 ==== 
 * signature: undefined FUN_1000af88(void)
 * body: 1000af88-1000af88
 */

void FUN_1000af88(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000af89 @ 1000af89 ==== 
 * signature: undefined FUN_1000af89(void)
 * body: 1000af89-1000af89
 */

void FUN_1000af89(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000af8a @ 1000af8a ==== 
 * signature: undefined FUN_1000af8a(void)
 * body: 1000af8a-1000af8a
 */

void FUN_1000af8a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000af8b @ 1000af8b ==== 
 * signature: undefined FUN_1000af8b(void)
 * body: 1000af8b-1000af8b
 */

void FUN_1000af8b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000af8c @ 1000af8c ==== 
 * signature: undefined FUN_1000af8c(void)
 * body: 1000af8c-1000af8c
 */

void FUN_1000af8c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000af8d @ 1000af8d ==== 
 * signature: undefined FUN_1000af8d(void)
 * body: 1000af8d-1000af8d
 */

void FUN_1000af8d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000af8e @ 1000af8e ==== 
 * signature: undefined FUN_1000af8e(void)
 * body: 1000af8e-1000af8e
 */

void FUN_1000af8e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000af8f @ 1000af8f ==== 
 * signature: undefined FUN_1000af8f(void)
 * body: 1000af8f-1000af8f
 */

void FUN_1000af8f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000af90 @ 1000af90 ==== 
 * signature: undefined FUN_1000af90(void)
 * body: 1000af90-1000af9c
 */

void FUN_1000af90(void)

{
  SetUnhandledExceptionFilter(DAT_10011f7c);
  return;
}



/* ==== FUN_1000af9d @ 1000af9d ==== 
 * signature: undefined FUN_1000af9d(void)
 * body: 1000af9d-1000af9d
 */

void FUN_1000af9d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000af9e @ 1000af9e ==== 
 * signature: undefined FUN_1000af9e(void)
 * body: 1000af9e-1000af9e
 */

void FUN_1000af9e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000af9f @ 1000af9f ==== 
 * signature: undefined FUN_1000af9f(void)
 * body: 1000af9f-1000af9f
 */

void FUN_1000af9f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== terminate @ 1000afa0 ==== 
 * signature: void __cdecl terminate(void)
 * body: 1000afa0-1000afe8
 * note: Library Function - Single Match  void __cdecl terminate(void)  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000b005-1000b014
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
  puStack_c = &DAT_1000e758;
  pcStack_10 = FUN_1000b104;
  *unaff_FS_OFFSET = &uStack_14;
  local_8 = 0;
  p_Var1 = __getptd();
  if (p_Var1->_tpxcptinfoptrs != (void *)0x0) {
    local_8 = 1;
    p_Var1 = __getptd();
    (*p_Var1->_tpxcptinfoptrs)();
    FUN_1000aff2();
    return;
  }
  local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}



/* ==== FUN_1000afe9 @ 1000afe9 ==== 
 * signature: undefined4 __stdcall FUN_1000afe9(void)
 * body: 1000afe9-1000afee
 */

undefined4 FUN_1000afe9(void)

{
  return 1;
}



/* ==== FUN_1000afef @ 1000afef ==== 
 * signature: undefined __stdcall FUN_1000afef(void)
 * body: 1000afef-1000aff1
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1000afef(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x1000b005;
  _abort();
}



/* ==== FUN_1000aff2 @ 1000aff2 ==== 
 * signature: undefined __stdcall FUN_1000aff2(void)
 * body: 1000aff2-1000b004
 */

void FUN_1000aff2(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}



/* ==== _abort @ 1000b015 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 1000b015-1000b019
 * thunk to: _abort
 */

void __cdecl _abort(void)

{
  FUN_1000a860(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}



/* ==== FUN_1000b01a @ 1000b01a ==== 
 * signature: undefined __stdcall FUN_1000b01a(void)
 * body: 1000b01a-1000b01a
 */

void FUN_1000b01a(void)

{
  return;
}



/* ==== FUN_1000b01b @ 1000b01b ==== 
 * signature: undefined FUN_1000b01b(void)
 * body: 1000b01b-1000b01b
 */

void FUN_1000b01b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b01c @ 1000b01c ==== 
 * signature: undefined FUN_1000b01c(void)
 * body: 1000b01c-1000b01c
 */

void FUN_1000b01c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b01d @ 1000b01d ==== 
 * signature: undefined FUN_1000b01d(void)
 * body: 1000b01d-1000b01d
 */

void FUN_1000b01d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b01e @ 1000b01e ==== 
 * signature: undefined FUN_1000b01e(void)
 * body: 1000b01e-1000b01e
 */

void FUN_1000b01e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b01f @ 1000b01f ==== 
 * signature: undefined FUN_1000b01f(void)
 * body: 1000b01f-1000b01f
 */

void FUN_1000b01f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _inconsistency @ 1000b020 ==== 
 * signature: void __cdecl _inconsistency(void)
 * body: 1000b020-1000b060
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
  puStack_c = &DAT_1000e770;
  pcStack_10 = FUN_1000b104;
  *unaff_FS_OFFSET = &local_14;
  if (PTR_terminate_100111ec != (undefined *)0x0) {
    local_8 = 1;
    (*(code *)PTR_terminate_100111ec)();
  }
  local_8 = 0xffffffff;
  terminate();
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_1000b061 @ 1000b061 ==== 
 * signature: undefined4 __stdcall FUN_1000b061(void)
 * body: 1000b061-1000b066
 */

undefined4 FUN_1000b061(void)

{
  return 1;
}



/* ==== FUN_1000b067 @ 1000b067 ==== 
 * signature: undefined __stdcall FUN_1000b067(void)
 * body: 1000b067-1000b08c
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1000b067(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x1000b07d;
  terminate();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== terminate @ 1000b08d ==== 
 * signature: void __cdecl terminate(void)
 * body: 1000b08d-1000b091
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
  puStack_c = &DAT_1000e758;
  pcStack_10 = FUN_1000b104;
  *unaff_FS_OFFSET = &uStack_14;
  uStack_8 = 0;
  p_Var1 = __getptd();
  if (p_Var1->_tpxcptinfoptrs != (void *)0x0) {
    uStack_8 = 1;
    p_Var1 = __getptd();
    (*p_Var1->_tpxcptinfoptrs)();
    FUN_1000aff2();
    return;
  }
  uStack_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}



/* ==== FUN_1000b092 @ 1000b092 ==== 
 * signature: undefined __stdcall FUN_1000b092(void)
 * body: 1000b092-1000b092
 */

void FUN_1000b092(void)

{
  return;
}



/* ==== FUN_1000b093 @ 1000b093 ==== 
 * signature: undefined FUN_1000b093(void)
 * body: 1000b093-1000b093
 */

void FUN_1000b093(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b094 @ 1000b094 ==== 
 * signature: undefined FUN_1000b094(void)
 * body: 1000b094-1000b094
 */

void FUN_1000b094(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b095 @ 1000b095 ==== 
 * signature: undefined FUN_1000b095(void)
 * body: 1000b095-1000b095
 */

void FUN_1000b095(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b096 @ 1000b096 ==== 
 * signature: undefined FUN_1000b096(void)
 * body: 1000b096-1000b096
 */

void FUN_1000b096(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b097 @ 1000b097 ==== 
 * signature: undefined FUN_1000b097(void)
 * body: 1000b097-1000b097
 */

void FUN_1000b097(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b098 @ 1000b098 ==== 
 * signature: undefined FUN_1000b098(void)
 * body: 1000b098-1000b098
 */

void FUN_1000b098(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b099 @ 1000b099 ==== 
 * signature: undefined FUN_1000b099(void)
 * body: 1000b099-1000b099
 */

void FUN_1000b099(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b09a @ 1000b09a ==== 
 * signature: undefined FUN_1000b09a(void)
 * body: 1000b09a-1000b09a
 */

void FUN_1000b09a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b09b @ 1000b09b ==== 
 * signature: undefined FUN_1000b09b(void)
 * body: 1000b09b-1000b09b
 */

void FUN_1000b09b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b09c @ 1000b09c ==== 
 * signature: undefined FUN_1000b09c(void)
 * body: 1000b09c-1000b09c
 */

void FUN_1000b09c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b09d @ 1000b09d ==== 
 * signature: undefined FUN_1000b09d(void)
 * body: 1000b09d-1000b09d
 */

void FUN_1000b09d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b09e @ 1000b09e ==== 
 * signature: undefined FUN_1000b09e(void)
 * body: 1000b09e-1000b09e
 */

void FUN_1000b09e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b09f @ 1000b09f ==== 
 * signature: undefined FUN_1000b09f(void)
 * body: 1000b09f-1000b09f
 */

void FUN_1000b09f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FID_conflict:_ValidateRead @ 1000b0a0 ==== 
 * signature: bool __cdecl FID_conflict:_ValidateRead(void * param_1, UINT_PTR param_2)
 * body: 1000b0a0-1000b0bf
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



/* ==== FID_conflict:_ValidateRead @ 1000b0c0 ==== 
 * signature: bool __cdecl FID_conflict:_ValidateRead(LPVOID param_1, UINT_PTR param_2)
 * body: 1000b0c0-1000b0df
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



/* ==== _ValidateExecute @ 1000b0e0 ==== 
 * signature: int __cdecl _ValidateExecute(_func_int * param_1)
 * body: 1000b0e0-1000b0fa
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



/* ==== FUN_1000b104 @ 1000b104 ==== 
 * signature: undefined4 __cdecl FUN_1000b104(int param_1, PVOID param_2, undefined4 param_3)
 * body: 1000b104-1000b1c0
 */

undefined4 __cdecl FUN_1000b104(int param_1,PVOID param_2,undefined4 param_3)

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
          FUN_10006212();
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



/* ==== FUN_1000b1c1 @ 1000b1c1 ==== 
 * signature: undefined __stdcall FUN_1000b1c1(int param_1)
 * body: 1000b1c1-1000b1db
 */

void FUN_1000b1c1(int param_1)

{
  __local_unwind2(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  return;
}



/* ==== FID_conflict:_memcpy @ 1000b1e0 ==== 
 * signature: void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
 * body: 1000b1e0-1000b216;1000b228-1000b23a;1000b23c-1000b248;1000b258-1000b27c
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
switchD_1000b2a9_caseD_1:
        *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
        return _Dst;
      case 2:
switchD_1000b2a9_caseD_2:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        return _Dst;
      case 3:
switchD_1000b2a9_caseD_3:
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
        goto switchD_1000b2a9_caseD_1;
      case 2:
        goto switchD_1000b2a9_caseD_2;
      case 3:
        goto switchD_1000b2a9_caseD_3;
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
switchD_1000b210_caseD_1:
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      return _Dst;
    case 2:
switchD_1000b210_caseD_2:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      return _Dst;
    case 3:
switchD_1000b210_caseD_3:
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
      goto switchD_1000b210_caseD_1;
    case 2:
      goto switchD_1000b210_caseD_2;
    case 3:
      goto switchD_1000b210_caseD_3;
    }
  }
  return _Dst;
}



/* ==== FUN_1000b249 @ 1000b249 ==== 
 * signature: undefined4 __stdcall FUN_1000b249(void)
 * body: 1000b249-1000b256
 */

undefined4 FUN_1000b249(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_1000b27d @ 1000b27d ==== 
 * signature: undefined4 __fastcall FUN_1000b27d(int param_1)
 * body: 1000b27d-1000b288
 */

undefined4 __fastcall FUN_1000b27d(int param_1)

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



/* ==== FUN_1000b289 @ 1000b289 ==== 
 * signature: undefined4 __fastcall FUN_1000b289(uint param_1, int param_2)
 * body: 1000b289-1000b2af;1000b2c0-1000b2d5;1000b2e8-1000b2f5
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_1000b289(uint param_1,int param_2)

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
switchD_1000b2a9_caseD_0:
      return *(undefined4 *)(unaff_EBP + 8);
    case 2:
switchD_1000b2a9_caseD_2:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
switchD_1000b2a9_caseD_3:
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
      goto switchD_1000b2a9_caseD_0;
    case 2:
      goto switchD_1000b2a9_caseD_2;
    case 3:
      goto switchD_1000b2a9_caseD_3;
    }
  }
  *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
  goto switchD_1000b2a9_caseD_0;
}



/* ==== FUN_1000b2d6 @ 1000b2d6 ==== 
 * signature: undefined4 __stdcall FUN_1000b2d6(void)
 * body: 1000b2d6-1000b2e7
 */

undefined4 FUN_1000b2d6(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined2 *)(unaff_EDI + 2) = *(undefined2 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_1000b2f6 @ 1000b2f6 ==== 
 * signature: undefined4 __fastcall FUN_1000b2f6(uint param_1, int param_2)
 * body: 1000b2f6-1000b322;1000b324-1000b32d
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_1000b2f6(uint param_1,int param_2)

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



/* ==== FUN_1000b330 @ 1000b330 ==== 
 * signature: LPVOID __cdecl FUN_1000b330(int param_1, int param_2)
 * body: 1000b330-1000b381
 */

LPVOID __cdecl FUN_1000b330(int param_1,int param_2)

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
      pvVar1 = HeapAlloc(DAT_100130b8,8,dwBytes);
    }
    else {
      pvVar1 = (LPVOID)0x0;
    }
    if (pvVar1 != (LPVOID)0x0) {
      return pvVar1;
    }
    if (DAT_10010938 == 0) {
      return (LPVOID)0x0;
    }
    iVar2 = __callnewh(dwBytes);
  } while (iVar2 != 0);
  return (LPVOID)0x0;
}



/* ==== FID_conflict:_mbtowc @ 1000b390 ==== 
 * signature: int __cdecl FID_conflict:_mbtowc(wchar_t * _DstCh, char * _SrcCh, size_t _SrcSizeInBytes)
 * body: 1000b390-1000b3ea
 * note: Library Function - Multiple Matches With Different Base Names  _mbstowcs  _mbtowc  _wcstombs  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Multiple Matches With Different Base Names
    _mbstowcs
    _mbtowc
    _wcstombs
   
   Library: Visual Studio 1998 Release */

int __cdecl FID_conflict__mbtowc(wchar_t *_DstCh,char *_SrcCh,size_t _SrcSizeInBytes)

{
  uint uVar1;
  bool bVar2;
  
  bVar2 = DAT_100130b0 == 0;
  if (bVar2) {
    _DAT_100130b4 = _DAT_100130b4 + 1;
  }
  else {
    __lock(0x13);
  }
  uVar1 = FUN_1000b3f0((LPSTR)_DstCh,(LPCWSTR)_SrcCh,_SrcSizeInBytes);
  if (!bVar2) {
    FUN_10006c20(0x13);
    return uVar1;
  }
  _DAT_100130b4 = _DAT_100130b4 + -1;
  return uVar1;
}



/* ==== FUN_1000b3f0 @ 1000b3f0 ==== 
 * signature: uint __cdecl FUN_1000b3f0(LPSTR param_1, LPCWSTR param_2, uint param_3)
 * body: 1000b3f0-1000b659
 */

uint __cdecl FUN_1000b3f0(LPSTR param_1,LPCWSTR param_2,uint param_3)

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
    if (DAT_10010948 == 0) {
      uVar2 = FUN_1000cc30(param_2);
      return uVar2;
    }
    iVar3 = WideCharToMultiByte(DAT_10010958,0x220,param_2,-1,(LPSTR)0x0,0,(LPCSTR)0x0,&local_4);
    if ((iVar3 != 0) && (local_4 == 0)) {
      return iVar3 - 1;
    }
    piVar4 = FUN_1000abc0();
    *piVar4 = 0x2a;
    uVar2 = 0xffffffff;
  }
  else if (DAT_10010948 == 0) {
    if (param_3 != 0) {
      while( true ) {
        if (0xff < (ushort)*param_2) {
          piVar4 = FUN_1000abc0();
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
    if (DAT_1001074c != 1) {
      iVar3 = WideCharToMultiByte(DAT_10010958,0x220,param_2,-1,param_1,param_3,(LPCSTR)0x0,&local_4
                                 );
      if (iVar3 == 0) {
        if ((local_4 == 0) && (DVar5 = GetLastError(), DVar5 == 0x7a)) {
          uVar2 = 0;
          if (param_3 != 0) {
            do {
              iVar3 = WideCharToMultiByte(DAT_10010958,0,param_2,1,local_6,DAT_1001074c,(LPCSTR)0x0,
                                          &local_4);
              if ((iVar3 == 0) || (local_4 != 0)) {
                piVar4 = FUN_1000abc0();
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
      piVar4 = FUN_1000abc0();
      *piVar4 = 0x2a;
      return 0xffffffff;
    }
    if (param_3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = wcsncnt(param_2,param_3);
    }
    uVar2 = WideCharToMultiByte(DAT_10010958,0x220,param_2,iVar3,param_1,iVar3,(LPCSTR)0x0,&local_4)
    ;
    if ((uVar2 == 0) || (local_4 != 0)) {
      piVar4 = FUN_1000abc0();
      *piVar4 = 0x2a;
      return 0xffffffff;
    }
    if (param_1[uVar2 - 1] == '\0') {
      return uVar2 - 1;
    }
  }
  return uVar2;
}



/* ==== wcsncnt @ 1000b660 ==== 
 * signature: int __cdecl wcsncnt(short * param_1, int param_2)
 * body: 1000b660-1000b690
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



/* ==== FID_conflict:__getenv_lk @ 1000b6a0 ==== 
 * signature: char * __cdecl FID_conflict:__getenv_lk(char * _VarName)
 * body: 1000b6a0-1000b735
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
  
  if (DAT_10010af8 == (int *)0x0) {
    if ((DAT_10010b00 != 0) && (iVar2 = ___wtomb_environ(), iVar2 != 0)) {
      return (char *)0x0;
    }
    if (DAT_10010af8 == (int *)0x0) {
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
    iVar2 = *DAT_10010af8;
    piVar5 = DAT_10010af8;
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



/* ==== FUN_1000b740 @ 1000b740 ==== 
 * signature: undefined4 __stdcall FUN_1000b740(void)
 * body: 1000b740-1000b7eb
 */

undefined4 FUN_1000b740(void)

{
  undefined4 *puVar1;
  uint uVar2;
  
  if (DAT_10010954 == 0) {
    PTR_PTR_10011c04 = (undefined *)&PTR_DAT_10011b58;
    FUN_1000bb70(DAT_100112e4);
    FUN_100065c0(DAT_100112e4);
    DAT_100112e4 = (undefined4 *)0x0;
    return 0;
  }
  puVar1 = FUN_1000b330(1,0xac);
  if (puVar1 == (undefined4 *)0x0) {
    return 1;
  }
  uVar2 = __get_lc_time((LCTYPE)puVar1);
  if (uVar2 != 0) {
    FUN_1000bb70(puVar1);
    FUN_100065c0(puVar1);
    return 1;
  }
  PTR_PTR_10011c04 = (undefined *)puVar1;
  FUN_1000bb70(DAT_100112e4);
  FUN_100065c0(DAT_100112e4);
  DAT_100112e4 = puVar1;
  return 0;
}



/* ==== __get_lc_time @ 1000b7f0 ==== 
 * signature: uint __cdecl __get_lc_time(LCTYPE param_1)
 * body: 1000b7f0-1000bb63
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
  
  uVar43 = (uint)DAT_10011320;
  uVar40 = (uint)DAT_1001131e;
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



/* ==== FUN_1000bb70 @ 1000bb70 ==== 
 * signature: undefined __cdecl FUN_1000bb70(undefined4 * param_1)
 * body: 1000bb70-1000bda2
 */

void __cdecl FUN_1000bb70(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_100065c0((LPVOID)param_1[1]);
    FUN_100065c0((LPVOID)param_1[2]);
    FUN_100065c0((LPVOID)param_1[3]);
    FUN_100065c0((LPVOID)param_1[4]);
    FUN_100065c0((LPVOID)param_1[5]);
    FUN_100065c0((LPVOID)param_1[6]);
    FUN_100065c0((LPVOID)*param_1);
    FUN_100065c0((LPVOID)param_1[8]);
    FUN_100065c0((LPVOID)param_1[9]);
    FUN_100065c0((LPVOID)param_1[10]);
    FUN_100065c0((LPVOID)param_1[0xb]);
    FUN_100065c0((LPVOID)param_1[0xc]);
    FUN_100065c0((LPVOID)param_1[0xd]);
    FUN_100065c0((LPVOID)param_1[7]);
    FUN_100065c0((LPVOID)param_1[0xe]);
    FUN_100065c0((LPVOID)param_1[0xf]);
    FUN_100065c0((LPVOID)param_1[0x10]);
    FUN_100065c0((LPVOID)param_1[0x11]);
    FUN_100065c0((LPVOID)param_1[0x12]);
    FUN_100065c0((LPVOID)param_1[0x13]);
    FUN_100065c0((LPVOID)param_1[0x14]);
    FUN_100065c0((LPVOID)param_1[0x15]);
    FUN_100065c0((LPVOID)param_1[0x16]);
    FUN_100065c0((LPVOID)param_1[0x17]);
    FUN_100065c0((LPVOID)param_1[0x18]);
    FUN_100065c0((LPVOID)param_1[0x19]);
    FUN_100065c0((LPVOID)param_1[0x1a]);
    FUN_100065c0((LPVOID)param_1[0x1b]);
    FUN_100065c0((LPVOID)param_1[0x1c]);
    FUN_100065c0((LPVOID)param_1[0x1d]);
    FUN_100065c0((LPVOID)param_1[0x1e]);
    FUN_100065c0((LPVOID)param_1[0x1f]);
    FUN_100065c0((LPVOID)param_1[0x20]);
    FUN_100065c0((LPVOID)param_1[0x21]);
    FUN_100065c0((LPVOID)param_1[0x22]);
    FUN_100065c0((LPVOID)param_1[0x23]);
    FUN_100065c0((LPVOID)param_1[0x24]);
    FUN_100065c0((LPVOID)param_1[0x25]);
    FUN_100065c0((LPVOID)param_1[0x26]);
    FUN_100065c0((LPVOID)param_1[0x27]);
    FUN_100065c0((LPVOID)param_1[0x28]);
    FUN_100065c0((LPVOID)param_1[0x29]);
    FUN_100065c0((LPVOID)param_1[0x2a]);
  }
  return;
}



/* ==== storeTimeFmt @ 1000bdb0 ==== 
 * signature: uint __cdecl storeTimeFmt(int param_1, int param_2)
 * body: 1000bdb0-1000bea2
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
  puVar5 = (undefined1 *)FUN_100065e0(0xd);
  *(undefined1 **)(param_2 + 0xa8) = puVar5;
  if (local_4 == 0) {
    *puVar5 = 0x68;
    pcVar7 = puVar5 + 1;
    if (local_8 == 0) goto LAB_1000be4b;
    *pcVar7 = 'h';
  }
  else {
    *puVar5 = 0x48;
    pcVar7 = puVar5 + 1;
    if (local_8 == 0) goto LAB_1000be4b;
    *pcVar7 = 'H';
  }
  pcVar7 = puVar5 + 2;
LAB_1000be4b:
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
  FUN_100065c0(local_c);
  return 0;
}



/* ==== ___init_numeric @ 1000beb0 ==== 
 * signature: int __cdecl ___init_numeric(threadlocinfo * _LocInfo)
 * body: 1000beb0-1000c0c5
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
  
  _Lc_type = (uint)DAT_1001131a;
  if (DAT_10010950 != 0) {
    iVar1 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xe,0x100112e8,unaff_EDI);
    iVar2 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xf,0x100112ec,unaff_EDI);
    iVar3 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0x10,0x100112f0,unaff_EDI);
    fix_grouping(DAT_100112f0);
    if ((iVar1 != 0 || iVar2 != 0) || iVar3 != 0) {
      FUN_100065c0(DAT_100112e8);
      FUN_100065c0(DAT_100112ec);
      FUN_100065c0(DAT_100112f0);
      DAT_100112e8 = (LPVOID)0x0;
      DAT_100112ec = (LPVOID)0x0;
      DAT_100112f0 = (char *)0x0;
      return -1;
    }
    if (*(undefined **)PTR_PTR_10011c48 != &DAT_10011c10) {
      FUN_100065c0(*(undefined **)PTR_PTR_10011c48);
      FUN_100065c0(*(LPVOID *)(PTR_PTR_10011c48 + 4));
      FUN_100065c0(*(LPVOID *)(PTR_PTR_10011c48 + 8));
    }
    *(LPVOID *)PTR_PTR_10011c48 = DAT_100112e8;
    *(LPVOID *)(PTR_PTR_10011c48 + 4) = DAT_100112ec;
    *(char **)(PTR_PTR_10011c48 + 8) = DAT_100112f0;
    _DAT_10010754 = 1;
    DAT_10010750 = **(undefined1 **)PTR_PTR_10011c48;
    return 0;
  }
  FUN_100065c0(DAT_100112e8);
  FUN_100065c0(DAT_100112ec);
  FUN_100065c0(DAT_100112f0);
  DAT_100112e8 = (LPVOID)0x0;
  DAT_100112ec = (LPVOID)0x0;
  DAT_100112f0 = (char *)0x0;
  uVar4 = FUN_100065e0(2);
  *(undefined4 *)PTR_PTR_10011c48 = uVar4;
  if (*(undefined2 **)PTR_PTR_10011c48 == (undefined2 *)0x0) {
    return -1;
  }
  **(undefined2 **)PTR_PTR_10011c48 = 0x2e;
  uVar4 = FUN_100065e0(2);
  *(undefined4 *)(PTR_PTR_10011c48 + 4) = uVar4;
  if (*(undefined1 **)(PTR_PTR_10011c48 + 4) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_10011c48 + 4) = 0;
  uVar4 = FUN_100065e0(2);
  *(undefined4 *)(PTR_PTR_10011c48 + 8) = uVar4;
  if (*(undefined1 **)(PTR_PTR_10011c48 + 8) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_10011c48 + 8) = 0;
  _DAT_10010754 = 1;
  DAT_10010750 = **(undefined1 **)PTR_PTR_10011c48;
  return 0;
}



/* ==== fix_grouping @ 1000c0d0 ==== 
 * signature: undefined __cdecl fix_grouping(char * param_1)
 * body: 1000c0d0-1000c116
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



/* ==== FUN_1000c1e4 @ 1000c1e4 ==== 
 * signature: undefined4 __fastcall FUN_1000c1e4(undefined * param_1)
 * body: 1000c1e4-1000c20e
 */

undefined4 __fastcall FUN_1000c1e4(undefined *param_1)

{
  int unaff_retaddr;
  
  PTR_DAT_10011c20 = param_1;
  FUN_1000c3b0(unaff_retaddr);
  FUN_100065c0(DAT_100112f4);
  DAT_100112f4 = (LPVOID)0x0;
  return 0;
}



/* ==== FUN_1000c20f @ 1000c20f ==== 
 * signature: undefined FUN_1000c20f(void)
 * body: 1000c20f-1000c20f
 */

void FUN_1000c20f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c210 @ 1000c210 ==== 
 * signature: undefined FUN_1000c210(void)
 * body: 1000c210-1000c35e
 */

uint FUN_1000c210(int param_1)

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
  
  uVar15 = (uint)DAT_10011314;
  if (param_1 == 0) {
    return 0xffffffff;
  }
  uVar1 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000015,param_1 + 0xc,unaff_EBP);
  uVar2 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000014,param_1 + 0x10,unaff_EBP);
  uVar3 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000016,param_1 + 0x14,unaff_EBP);
  uVar4 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000017,param_1 + 0x18,unaff_EBP);
  uVar5 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000018,param_1 + 0x1cU,unaff_EBP);
  FUN_1000c360(*(char **)(param_1 + 0x1cU));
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



/* ==== FUN_1000c35f @ 1000c35f ==== 
 * signature: undefined FUN_1000c35f(void)
 * body: 1000c35f-1000c35f
 */

void FUN_1000c35f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c360 @ 1000c360 ==== 
 * signature: undefined __stdcall FUN_1000c360(char * param_1)
 * body: 1000c360-1000c360
 */

void FUN_1000c360(char *param_1)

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



/* ==== FUN_1000c364 @ 1000c364 ==== 
 * signature: undefined FUN_1000c364(void)
 * body: 1000c364-1000c3a2
 */

void __fastcall FUN_1000c364(undefined4 param_1,char *param_2)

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



/* ==== FUN_1000c3a3 @ 1000c3a3 ==== 
 * signature: undefined FUN_1000c3a3(void)
 * body: 1000c3a3-1000c3a3
 */

void FUN_1000c3a3(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c3a4 @ 1000c3a4 ==== 
 * signature: undefined FUN_1000c3a4(void)
 * body: 1000c3a4-1000c3a4
 */

void FUN_1000c3a4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c3a5 @ 1000c3a5 ==== 
 * signature: undefined FUN_1000c3a5(void)
 * body: 1000c3a5-1000c3a5
 */

void FUN_1000c3a5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c3a6 @ 1000c3a6 ==== 
 * signature: undefined FUN_1000c3a6(void)
 * body: 1000c3a6-1000c3a6
 */

void FUN_1000c3a6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c3a7 @ 1000c3a7 ==== 
 * signature: undefined FUN_1000c3a7(void)
 * body: 1000c3a7-1000c3a7
 */

void FUN_1000c3a7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c3a8 @ 1000c3a8 ==== 
 * signature: undefined FUN_1000c3a8(void)
 * body: 1000c3a8-1000c3a8
 */

void FUN_1000c3a8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c3a9 @ 1000c3a9 ==== 
 * signature: undefined FUN_1000c3a9(void)
 * body: 1000c3a9-1000c3a9
 */

void FUN_1000c3a9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c3aa @ 1000c3aa ==== 
 * signature: undefined FUN_1000c3aa(void)
 * body: 1000c3aa-1000c3aa
 */

void FUN_1000c3aa(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c3ab @ 1000c3ab ==== 
 * signature: undefined FUN_1000c3ab(void)
 * body: 1000c3ab-1000c3ab
 */

void FUN_1000c3ab(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c3ac @ 1000c3ac ==== 
 * signature: undefined FUN_1000c3ac(void)
 * body: 1000c3ac-1000c3ac
 */

void FUN_1000c3ac(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c3ad @ 1000c3ad ==== 
 * signature: undefined FUN_1000c3ad(void)
 * body: 1000c3ad-1000c3ad
 */

void FUN_1000c3ad(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c3ae @ 1000c3ae ==== 
 * signature: undefined FUN_1000c3ae(void)
 * body: 1000c3ae-1000c3ae
 */

void FUN_1000c3ae(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c3af @ 1000c3af ==== 
 * signature: undefined FUN_1000c3af(void)
 * body: 1000c3af-1000c3af
 */

void FUN_1000c3af(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c3b0 @ 1000c3b0 ==== 
 * signature: undefined __stdcall FUN_1000c3b0(int param_1)
 * body: 1000c3b0-1000c3b0
 */

void FUN_1000c3b0(int param_1)

{
  if ((param_1 != 0) && (*(undefined **)(param_1 + 0xc) != &DAT_10011c14)) {
    FUN_100065c0(*(undefined **)(param_1 + 0xc));
    FUN_100065c0(*(LPVOID *)(param_1 + 0x10));
    FUN_100065c0(*(LPVOID *)(param_1 + 0x14));
    FUN_100065c0(*(LPVOID *)(param_1 + 0x18));
    FUN_100065c0(*(LPVOID *)(param_1 + 0x1c));
    FUN_100065c0(*(LPVOID *)(param_1 + 0x20));
    FUN_100065c0(*(LPVOID *)(param_1 + 0x24));
  }
  return;
}



/* ==== FUN_1000c3b1 @ 1000c3b1 ==== 
 * signature: undefined FUN_1000c3b1(void)
 * body: 1000c3b1-1000c415
 */

void FUN_1000c3b1(undefined4 param_1,int param_2)

{
  if ((param_2 != 0) && (*(undefined **)(param_2 + 0xc) != &DAT_10011c14)) {
    FUN_100065c0(*(undefined **)(param_2 + 0xc));
    FUN_100065c0(*(LPVOID *)(param_2 + 0x10));
    FUN_100065c0(*(LPVOID *)(param_2 + 0x14));
    FUN_100065c0(*(LPVOID *)(param_2 + 0x18));
    FUN_100065c0(*(LPVOID *)(param_2 + 0x1c));
    FUN_100065c0(*(LPVOID *)(param_2 + 0x20));
    FUN_100065c0(*(LPVOID *)(param_2 + 0x24));
  }
  return;
}



/* ==== FUN_1000c416 @ 1000c416 ==== 
 * signature: undefined FUN_1000c416(void)
 * body: 1000c416-1000c416
 */

void FUN_1000c416(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c417 @ 1000c417 ==== 
 * signature: undefined FUN_1000c417(void)
 * body: 1000c417-1000c417
 */

void FUN_1000c417(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c418 @ 1000c418 ==== 
 * signature: undefined FUN_1000c418(void)
 * body: 1000c418-1000c418
 */

void FUN_1000c418(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c419 @ 1000c419 ==== 
 * signature: undefined FUN_1000c419(void)
 * body: 1000c419-1000c419
 */

void FUN_1000c419(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c41a @ 1000c41a ==== 
 * signature: undefined FUN_1000c41a(void)
 * body: 1000c41a-1000c41a
 */

void FUN_1000c41a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c41b @ 1000c41b ==== 
 * signature: undefined FUN_1000c41b(void)
 * body: 1000c41b-1000c41b
 */

void FUN_1000c41b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c41c @ 1000c41c ==== 
 * signature: undefined FUN_1000c41c(void)
 * body: 1000c41c-1000c41c
 */

void FUN_1000c41c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c41d @ 1000c41d ==== 
 * signature: undefined FUN_1000c41d(void)
 * body: 1000c41d-1000c41d
 */

void FUN_1000c41d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c41e @ 1000c41e ==== 
 * signature: undefined FUN_1000c41e(void)
 * body: 1000c41e-1000c41e
 */

void FUN_1000c41e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c41f @ 1000c41f ==== 
 * signature: undefined FUN_1000c41f(void)
 * body: 1000c41f-1000c41f
 */

void FUN_1000c41f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== ___init_ctype @ 1000c420 ==== 
 * signature: int __cdecl ___init_ctype(threadlocinfo * _LocInfo)
 * body: 1000c420-1000c6cb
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
  if (DAT_10010948 == 0) {
    PTR_DAT_10010540 = &DAT_1001054a;
    PTR_DAT_10010544 = &DAT_1001054a;
    FUN_100065c0(DAT_100112f8);
    FUN_100065c0(DAT_100112fc);
    DAT_100112f8 = (undefined2 *)0x0;
    DAT_100112fc = (undefined2 *)0x0;
    return 0;
  }
  if ((DAT_10010958 != 0) ||
     (iVar2 = ___getlocaleinfo((_locale_t)0x0,(uint)DAT_1001130c,(LPCWSTR)0xb,0x10010958,unaff_EBP),
     puVar4 = (undefined2 *)local_14.MaxCharSize, puVar3 = (undefined2 *)local_14.MaxCharSize,
     iVar2 == 0)) {
    puVar3 = (undefined2 *)FUN_100065e0(0x202);
    puVar4 = (undefined2 *)FUN_100065e0(0x202);
    _DWInfoType = (undefined1 *)FUN_100065e0(0x101);
    local_18 = (LPCWSTR)FUN_100065e0(0x202);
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
      BVar5 = GetCPInfo(DAT_10010958,&local_14);
      if ((BVar5 != 0) && (local_14.MaxCharSize < (undefined2 *)0x3)) {
        DAT_1001074c = local_14.MaxCharSize & 0xffff;
        if (1 < DAT_1001074c) {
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
            if (1 < (int)DAT_1001074c) {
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
            PTR_DAT_10010540 = (undefined *)(puVar3 + 1);
            PTR_DAT_10010544 = (undefined *)(puVar4 + 1);
            if (DAT_100112f8 != (LPVOID)0x0) {
              FUN_100065c0(DAT_100112f8);
            }
            DAT_100112f8 = puVar3;
            if (DAT_100112fc != (LPVOID)0x0) {
              FUN_100065c0(DAT_100112fc);
            }
            DAT_100112fc = puVar4;
            FUN_100065c0(_DWInfoType);
            FUN_100065c0(local_18);
            return 0;
          }
        }
      }
    }
  }
  FUN_100065c0(puVar3);
  FUN_100065c0(puVar4);
  FUN_100065c0(_DWInfoType);
  FUN_100065c0(local_18);
  return 1;
}



/* ==== FUN_1000c6d0 @ 1000c6d0 ==== 
 * signature: undefined4 __stdcall FUN_1000c6d0(void)
 * body: 1000c6d0-1000c6d2
 */

undefined4 FUN_1000c6d0(void)

{
  return 0;
}



/* ==== _strcspn @ 1000c6e0 ==== 
 * signature: size_t __cdecl _strcspn(char * _Str, char * _Control)
 * body: 1000c6e0-1000c71d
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



/* ==== _strpbrk @ 1000c720 ==== 
 * signature: char * __cdecl _strpbrk(char * _Str, char * _Control)
 * body: 1000c720-1000c759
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



/* ==== FUN_1000c760 @ 1000c760 ==== 
 * signature: int __cdecl FUN_1000c760(LCID param_1, uint param_2, char * param_3, int param_4, LPWSTR param_5, int param_6, UINT param_7)
 * body: 1000c760-1000c98a
 */

int __cdecl
FUN_1000c760(LCID param_1,uint param_2,char *param_3,int param_4,LPWSTR param_5,int param_6,
            UINT param_7)

{
  int iVar1;
  LPCWSTR lpWideCharStr;
  int iVar2;
  LPCWSTR lpDestStr;
  
  if (DAT_10011b20 == 0) {
    iVar1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_10011b20 = 1;
    }
    else {
      DAT_10011b20 = 2;
    }
  }
  if (0 < param_4) {
    param_4 = FUN_1000c990(param_3,param_4);
  }
  if (DAT_10011b20 == 2) {
    iVar1 = LCMapStringA(param_1,param_2,param_3,param_4,(LPSTR)param_5,param_6);
    return iVar1;
  }
  if (DAT_10011b20 != 1) {
    return DAT_10011b20;
  }
  lpDestStr = (LPCWSTR)0x0;
  if (param_7 == 0) {
    param_7 = DAT_10010958;
  }
  iVar1 = MultiByteToWideChar(param_7,9,param_3,param_4,(LPWSTR)0x0,0);
  if (iVar1 == 0) {
    return 0;
  }
  lpWideCharStr = (LPCWSTR)FUN_100065e0(iVar1 * 2);
  if (lpWideCharStr == (LPCWSTR)0x0) {
    return 0;
  }
  iVar2 = MultiByteToWideChar(param_7,1,param_3,param_4,lpWideCharStr,iVar1);
  if ((iVar2 != 0) &&
     (iVar2 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,(LPWSTR)0x0,0), iVar2 != 0)) {
    if ((param_2 & 0x400) == 0) {
      lpDestStr = (LPCWSTR)FUN_100065e0(iVar2 * 2);
      if ((lpDestStr == (LPCWSTR)0x0) ||
         (iVar1 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,lpDestStr,iVar2), iVar1 == 0))
      goto LAB_1000c8db;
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
      if (param_6 == 0) goto LAB_1000c972;
      if (param_6 < iVar2) goto LAB_1000c8db;
      iVar1 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,param_5,param_6);
    }
    if (iVar1 != 0) {
LAB_1000c972:
      FUN_100065c0(lpWideCharStr);
      FUN_100065c0(lpDestStr);
      return iVar2;
    }
  }
LAB_1000c8db:
  FUN_100065c0(lpWideCharStr);
  FUN_100065c0(lpDestStr);
  return 0;
}



/* ==== FUN_1000c990 @ 1000c990 ==== 
 * signature: int __cdecl FUN_1000c990(char * param_1, int param_2)
 * body: 1000c990-1000c9bb
 */

int __cdecl FUN_1000c990(char *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  iVar1 = param_2;
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    if (*pcVar2 == '\0') goto LAB_1000c9b5;
    pcVar2 = pcVar2 + 1;
  }
  if (*pcVar2 == '\0') {
LAB_1000c9b5:
    param_2 = (int)pcVar2 - (int)param_1;
  }
  return param_2;
}



/* ==== __allmul @ 1000c9c0 ==== 
 * signature: longlong __stdcall __allmul(uint param_1, int param_2, uint param_3, int param_4)
 * body: 1000c9c0-1000c9f3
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



/* ==== _mbtowc @ 1000ca00 ==== 
 * signature: int __cdecl _mbtowc(wchar_t * _DstCh, char * _SrcCh, size_t _SrcSizeInBytes)
 * body: 1000ca00-1000ca5a
 * note: Library Function - Single Match  _mbtowc  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _mbtowc
   
   Library: Visual Studio 1998 Release */

int __cdecl _mbtowc(wchar_t *_DstCh,char *_SrcCh,size_t _SrcSizeInBytes)

{
  uint uVar1;
  bool bVar2;
  
  bVar2 = DAT_100130b0 == 0;
  if (bVar2) {
    _DAT_100130b4 = _DAT_100130b4 + 1;
  }
  else {
    __lock(0x13);
  }
  uVar1 = __mbtowc_lk(_DstCh,(byte *)_SrcCh,_SrcSizeInBytes);
  if (!bVar2) {
    FUN_10006c20(0x13);
    return uVar1;
  }
  _DAT_100130b4 = _DAT_100130b4 + -1;
  return uVar1;
}



/* ==== __mbtowc_lk @ 1000ca60 ==== 
 * signature: uint __cdecl __mbtowc_lk(LPWSTR param_1, byte * param_2, uint param_3)
 * body: 1000ca60-1000cb64
 * note: Library Function - Single Match  __mbtowc_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mbtowc_lk
   
   Library: Visual Studio 1998 Release */

uint __cdecl __mbtowc_lk(LPWSTR param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  
  if ((param_2 == (byte *)0x0) || (param_3 == 0)) {
    return 0;
  }
  bVar1 = *param_2;
  if (bVar1 == 0) {
    if (param_1 != (LPWSTR)0x0) {
      *param_1 = L'\0';
    }
    return 0;
  }
  if (DAT_10010948 != 0) {
    if ((PTR_DAT_10010540[(uint)bVar1 * 2 + 1] & 0x80) == 0) {
      iVar2 = MultiByteToWideChar(DAT_10010958,9,(LPCSTR)param_2,1,param_1,
                                  (uint)(param_1 != (LPWSTR)0x0));
      if (iVar2 != 0) {
        return 1;
      }
      piVar3 = FUN_1000abc0();
      *piVar3 = 0x2a;
      return 0xffffffff;
    }
    if (((((int)DAT_1001074c < 2) || ((int)param_3 < (int)DAT_1001074c)) ||
        (iVar2 = MultiByteToWideChar(DAT_10010958,9,(LPCSTR)param_2,DAT_1001074c,param_1,
                                     (uint)(param_1 != (LPWSTR)0x0)), iVar2 == 0)) &&
       ((param_3 < DAT_1001074c || (param_2[1] == 0)))) {
      piVar3 = FUN_1000abc0();
      *piVar3 = 0x2a;
      return 0xffffffff;
    }
    return DAT_1001074c;
  }
  if (param_1 != (LPWSTR)0x0) {
    *param_1 = (ushort)bVar1;
  }
  return 1;
}



/* ==== _isspace @ 1000cb70 ==== 
 * signature: int __cdecl _isspace(int _C)
 * body: 1000cb70-1000cb9c
 * note: Library Function - Single Match  _isspace  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _isspace
   
   Library: Visual Studio 1998 Release */

int __cdecl _isspace(int _C)

{
  int iVar1;
  
  if (1 < DAT_1001074c) {
    iVar1 = __isctype(_C,8);
    return iVar1;
  }
  return *(ushort *)(PTR_DAT_10010540 + _C * 2) & 8;
}



/* ==== FID_conflict:_ungetc @ 1000cba0 ==== 
 * signature: int __cdecl FID_conflict:_ungetc(int _Ch, FILE * _File)
 * body: 1000cba0-1000cc27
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



/* ==== FUN_1000cc30 @ 1000cc30 ==== 
 * signature: int __cdecl FUN_1000cc30(short * param_1)
 * body: 1000cc30-1000cc47
 */

int __cdecl FUN_1000cc30(short *param_1)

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



/* ==== ___crtMessageBoxA @ 1000cc50 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 1000cc50-1000cce1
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
  if (DAT_10011b48 != (FARPROC)0x0) {
LAB_1000cc9f:
    if (DAT_10011b4c != (FARPROC)0x0) {
      iVar1 = (*DAT_10011b4c)();
    }
    if ((iVar1 != 0) && (DAT_10011b50 != (FARPROC)0x0)) {
      iVar1 = (*DAT_10011b50)(iVar1);
    }
    iVar1 = (*DAT_10011b48)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_10011b48 = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_10011b48 != (FARPROC)0x0) {
      DAT_10011b4c = GetProcAddress(hModule,"GetActiveWindow");
      DAT_10011b50 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_1000cc9f;
    }
  }
  return 0;
}



/* ==== FUN_1000ccf0 @ 1000ccf0 ==== 
 * signature: int __stdcall FUN_1000ccf0(void)
 * body: 1000ccf0-1000cd87
 */

int FUN_1000ccf0(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = 0;
  iVar3 = 3;
  __lock(2);
  if (3 < DAT_10012f90) {
    iVar4 = 0xc;
    do {
      _File = *(FILE **)(DAT_10011f88 + iVar4);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83) != 0) {
          iVar1 = _fclose(_File);
          if (iVar1 != -1) {
            iVar2 = iVar2 + 1;
          }
        }
        if (0x4f < iVar4) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_10011f88 + iVar4) + 0x20));
          FUN_100065c0(*(LPVOID *)(DAT_10011f88 + iVar4));
          *(undefined4 *)(DAT_10011f88 + iVar4) = 0;
        }
      }
      iVar4 = iVar4 + 4;
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_10012f90);
  }
  FUN_10006c20(2);
  return iVar2;
}



/* ==== FUN_1000cd90 @ 1000cd90 ==== 
 * signature: undefined4 __cdecl FUN_1000cd90(undefined4 param_1)
 * body: 1000cd90-1000ce1b
 */

undefined4 __cdecl FUN_1000cd90(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  LPVOID pvVar3;
  
  FUN_10009d80();
  uVar1 = FUN_1000d4f0(DAT_100130a8);
  if (uVar1 < (uint)((int)DAT_100130a4 + (4 - (int)DAT_100130a8))) {
    iVar2 = FUN_1000d4f0(DAT_100130a8);
    pvVar3 = FUN_1000d480(DAT_100130a8,iVar2 + 0x10);
    if (pvVar3 == (LPVOID)0x0) {
      FUN_10009d90();
      return 0;
    }
    DAT_100130a4 = (undefined4 *)
                   (((int)DAT_100130a4 - (int)DAT_100130a8 & 0xfffffffcU) + (int)pvVar3);
    DAT_100130a8 = pvVar3;
  }
  *DAT_100130a4 = param_1;
  DAT_100130a4 = DAT_100130a4 + 1;
  FUN_10009d90();
  return param_1;
}



/* ==== FUN_1000ce1c @ 1000ce1c ==== 
 * signature: undefined FUN_1000ce1c(void)
 * body: 1000ce1c-1000ce1c
 */

void FUN_1000ce1c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ce1d @ 1000ce1d ==== 
 * signature: undefined FUN_1000ce1d(void)
 * body: 1000ce1d-1000ce1d
 */

void FUN_1000ce1d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ce1e @ 1000ce1e ==== 
 * signature: undefined FUN_1000ce1e(void)
 * body: 1000ce1e-1000ce1e
 */

void FUN_1000ce1e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ce1f @ 1000ce1f ==== 
 * signature: undefined FUN_1000ce1f(void)
 * body: 1000ce1f-1000ce1f
 */

void FUN_1000ce1f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ce20 @ 1000ce20 ==== 
 * signature: int __stdcall FUN_1000ce20(undefined4 param_1)
 * body: 1000ce20-1000ce20
 */

int FUN_1000ce20(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_1000cd90(param_1);
  return -(uint)(iVar1 == 0);
}



/* ==== FUN_1000ce24 @ 1000ce24 ==== 
 * signature: undefined FUN_1000ce24(void)
 * body: 1000ce24-1000ce32
 */

int FUN_1000ce24(void)

{
  undefined4 in_EAX;
  int iVar1;
  
  iVar1 = FUN_1000cd90(in_EAX);
  return -(uint)(iVar1 == 0);
}



/* ==== FUN_1000ce33 @ 1000ce33 ==== 
 * signature: undefined FUN_1000ce33(void)
 * body: 1000ce33-1000ce33
 */

void FUN_1000ce33(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ce34 @ 1000ce34 ==== 
 * signature: undefined FUN_1000ce34(void)
 * body: 1000ce34-1000ce34
 */

void FUN_1000ce34(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ce35 @ 1000ce35 ==== 
 * signature: undefined FUN_1000ce35(void)
 * body: 1000ce35-1000ce35
 */

void FUN_1000ce35(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ce36 @ 1000ce36 ==== 
 * signature: undefined FUN_1000ce36(void)
 * body: 1000ce36-1000ce36
 */

void FUN_1000ce36(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ce37 @ 1000ce37 ==== 
 * signature: undefined FUN_1000ce37(void)
 * body: 1000ce37-1000ce37
 */

void FUN_1000ce37(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ce38 @ 1000ce38 ==== 
 * signature: undefined FUN_1000ce38(void)
 * body: 1000ce38-1000ce38
 */

void FUN_1000ce38(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ce39 @ 1000ce39 ==== 
 * signature: undefined FUN_1000ce39(void)
 * body: 1000ce39-1000ce39
 */

void FUN_1000ce39(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ce3a @ 1000ce3a ==== 
 * signature: undefined FUN_1000ce3a(void)
 * body: 1000ce3a-1000ce3a
 */

void FUN_1000ce3a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ce3b @ 1000ce3b ==== 
 * signature: undefined FUN_1000ce3b(void)
 * body: 1000ce3b-1000ce3b
 */

void FUN_1000ce3b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ce3c @ 1000ce3c ==== 
 * signature: undefined FUN_1000ce3c(void)
 * body: 1000ce3c-1000ce3c
 */

void FUN_1000ce3c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ce3d @ 1000ce3d ==== 
 * signature: undefined FUN_1000ce3d(void)
 * body: 1000ce3d-1000ce3d
 */

void FUN_1000ce3d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ce3e @ 1000ce3e ==== 
 * signature: undefined FUN_1000ce3e(void)
 * body: 1000ce3e-1000ce3e
 */

void FUN_1000ce3e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ce3f @ 1000ce3f ==== 
 * signature: undefined FUN_1000ce3f(void)
 * body: 1000ce3f-1000ce3f
 */

void FUN_1000ce3f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ce40 @ 1000ce40 ==== 
 * signature: undefined __stdcall FUN_1000ce40(void)
 * body: 1000ce40-1000ce75
 */

void FUN_1000ce40(void)

{
  DAT_100130a8 = (undefined4 *)FUN_100065e0(0x80);
  if (DAT_100130a8 == (undefined4 *)0x0) {
    __amsg_exit(0x18);
  }
  *DAT_100130a8 = 0;
  DAT_100130a4 = DAT_100130a8;
  return;
}



/* ==== _abort @ 1000ce80 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 1000ce80-1000ce9a
 * note: Library Function - Single Match  _abort  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000ce9b-1000ce9e
 */

/* Library Function - Single Match
    _abort
   
   Library: Visual Studio 1998 Release */

void __cdecl _abort(void)

{
  FUN_1000a860(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}



/* ==== __mbsnbicoll @ 1000cea0 ==== 
 * signature: int __cdecl __mbsnbicoll(uchar * _Str1, uchar * _Str2, size_t _MaxCount)
 * body: 1000cea0-1000ceda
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
  iVar1 = FUN_1000d730(DAT_10010c50,1,_Str1,_MaxCount,_Str2,_MaxCount,DAT_10010c4c);
  if (iVar1 == 0) {
    return 0x7fffffff;
  }
  return iVar1 + -2;
}



/* ==== ___wtomb_environ @ 1000cee0 ==== 
 * signature: int __cdecl ___wtomb_environ(void)
 * body: 1000cee0-1000cf69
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
  
  iVar1 = *DAT_10010b00;
  piVar2 = DAT_10010b00;
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    cbMultiByte = WideCharToMultiByte(1,0,(LPCWSTR)*piVar2,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
    if (cbMultiByte == 0) {
      return -1;
    }
    lpMultiByteStr = (uchar *)FUN_100065e0(cbMultiByte);
    if (lpMultiByteStr == (uchar *)0x0) {
      return -1;
    }
    iVar1 = WideCharToMultiByte(1,0,(LPCWSTR)*piVar2,-1,(LPSTR)lpMultiByteStr,cbMultiByte,
                                (LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar1 == 0) break;
    piVar2 = piVar2 + 1;
    FUN_1000da50(lpMultiByteStr,0);
    iVar1 = *piVar2;
  }
  return -1;
}



/* ==== ___getlocaleinfo @ 1000cf70 ==== 
 * signature: int __cdecl ___getlocaleinfo(_locale_t _Locale, int _Lc_type, LPCWSTR _LocaleName, LCTYPE _FieldType, void * _Address)
 * body: 1000cf70-1000d125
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
    iVar4 = ___crtGetLocaleInfoW(_Lc_type,(LCTYPE)_LocaleName,(LPWSTR)&DAT_10011f80,4,0);
    if (iVar4 != 0) {
      pbVar3 = &DAT_10011f80;
      *(undefined1 *)_FieldType = 0;
      while( true ) {
        local_80[0] = *pbVar3;
        if (DAT_1001074c < 2) {
          uVar5 = *(ushort *)(PTR_DAT_10010540 + (uint)local_80[0] * 2) & 4;
        }
        else {
          uVar5 = __isctype((uint)local_80[0],4);
        }
        if (uVar5 == 0) break;
        pbVar3 = pbVar3 + 2;
        *(byte *)_FieldType = local_80[0] + *(char *)_FieldType * '\n' + -0x30;
        if (&DAT_10011f88 <= pbVar3) {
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
       (pbVar3 = (byte *)FUN_100065e0((SIZE_T)_LpLCData), pbVar3 == (byte *)0x0)) goto LAB_1000d047;
    bVar1 = true;
    _Count = ___crtGetLocaleInfoA((_locale_t)_Lc_type,_LocaleName,(LCTYPE)pbVar3,_LpLCData,0);
    if (_Count == 0) goto LAB_1000d047;
  }
  _Dest = (char *)FUN_100065e0(_Count);
  *(char **)_FieldType = _Dest;
  if (_Dest != (char *)0x0) {
    _strncpy(_Dest,(char *)pbVar3,_Count);
    if (bVar1) {
      FUN_100065c0(pbVar3);
    }
    return 0;
  }
LAB_1000d047:
  if (bVar1) {
    FUN_100065c0(pbVar3);
  }
  return -1;
}



/* ==== ___crtGetLocaleInfoW @ 1000d130 ==== 
 * signature: int __cdecl ___crtGetLocaleInfoW(LCID param_1, LCTYPE param_2, LPWSTR param_3, int param_4, UINT param_5)
 * body: 1000d130-1000d25d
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
  
  iVar1 = DAT_10011c4c;
  if (DAT_10011c4c == 0) {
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
  DAT_10011c4c = iVar1;
  if (iVar1 == 1) {
    iVar1 = GetLocaleInfoW(param_1,param_2,param_3,param_4);
    return iVar1;
  }
  if (iVar1 == 2) {
    if (param_5 == 0) {
      param_5 = DAT_10010958;
    }
    cchData = GetLocaleInfoA(param_1,param_2,(LPSTR)0x0,0);
    if (cchData == 0) {
      return 0;
    }
    lpLCData = (LPSTR)FUN_100065e0(cchData);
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
        FUN_100065c0(lpLCData);
        return iVar1;
      }
    }
    FUN_100065c0(lpLCData);
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== ___crtGetLocaleInfoA @ 1000d260 ==== 
 * signature: int __cdecl ___crtGetLocaleInfoA(_locale_t _Plocinfo, LPCWSTR _LocaleName, LCTYPE _LCType, LPSTR _LpLCData, int _CchData)
 * body: 1000d260-1000d39e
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
  
  iVar1 = DAT_10011c50;
  if (DAT_10011c50 == 0) {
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
  DAT_10011c50 = iVar1;
  if (iVar1 == 2) {
    iVar1 = GetLocaleInfoA((LCID)_Plocinfo,(LCTYPE)_LocaleName,(LPSTR)_LCType,(int)_LpLCData);
    return iVar1;
  }
  if (iVar1 == 1) {
    if (_CchData == 0) {
      _CchData = DAT_10010958;
    }
    iVar1 = GetLocaleInfoW((LCID)_Plocinfo,(LCTYPE)_LocaleName,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      return 0;
    }
    lpLCData = (LPWSTR)FUN_100065e0(iVar1 * 2);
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
        FUN_100065c0(lpLCData);
        return iVar1;
      }
    }
    FUN_100065c0(lpLCData);
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== __strcmpi @ 1000d3a0 ==== 
 * signature: int __cdecl __strcmpi(char * _Str1, char * _Str2)
 * body: 1000d3a0-1000d466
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
  
  if (DAT_10010948 == 0) {
    bVar5 = 0xff;
    do {
      do {
        cVar6 = '\0';
        if (bVar5 == 0) goto LAB_1000d3ee;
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
LAB_1000d3ee:
    uVar7 = (uint)cVar6;
  }
  else {
    bVar2 = 0 < DAT_100130b0;
    if (bVar2) {
      __lock(0x13);
    }
    else {
      _DAT_100130b4 = _DAT_100130b4 + 1;
    }
    uVar9 = (uint)bVar2;
    uVar7 = 0xff;
    uVar8 = 0;
    do {
      do {
        if ((char)uVar7 == '\0') goto LAB_1000d447;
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
LAB_1000d447:
    if (uVar9 == 0) {
      _DAT_100130b4 = _DAT_100130b4 + -1;
    }
    else {
      FUN_10006c20(0x13);
    }
  }
  return uVar7;
}



/* ==== __fptrap @ 1000d470 ==== 
 * signature: void __cdecl __fptrap(void)
 * body: 1000d470-1000d47a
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



/* ==== FUN_1000d480 @ 1000d480 ==== 
 * signature: LPVOID __cdecl FUN_1000d480(LPVOID param_1, uint param_2)
 * body: 1000d480-1000d4ee
 */

LPVOID __cdecl FUN_1000d480(LPVOID param_1,uint param_2)

{
  LPVOID pvVar1;
  int iVar2;
  
  if (param_1 == (LPVOID)0x0) {
    pvVar1 = (LPVOID)FUN_100065e0(param_2);
    return pvVar1;
  }
  if (param_2 != 0) {
    do {
      if (param_2 < 0xffffffe1) {
        pvVar1 = HeapReAlloc(DAT_100130b8,0,param_1,param_2);
      }
      else {
        pvVar1 = (LPVOID)0x0;
      }
      if (pvVar1 != (LPVOID)0x0) {
        return pvVar1;
      }
      if (DAT_10010938 == 0) {
        return (LPVOID)0x0;
      }
      iVar2 = __callnewh(param_2);
    } while (iVar2 != 0);
    return (LPVOID)0x0;
  }
  FUN_100065c0(param_1);
  return (LPVOID)0x0;
}



/* ==== FUN_1000d4f0 @ 1000d4f0 ==== 
 * signature: undefined __cdecl FUN_1000d4f0(LPCVOID param_1)
 * body: 1000d4f0-1000d504
 */

void __cdecl FUN_1000d4f0(LPCVOID param_1)

{
  HeapSize(DAT_100130b8,0,param_1);
  return;
}



/* ==== FUN_1000d505 @ 1000d505 ==== 
 * signature: undefined FUN_1000d505(void)
 * body: 1000d505-1000d505
 */

void FUN_1000d505(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d506 @ 1000d506 ==== 
 * signature: undefined FUN_1000d506(void)
 * body: 1000d506-1000d506
 */

void FUN_1000d506(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d507 @ 1000d507 ==== 
 * signature: undefined FUN_1000d507(void)
 * body: 1000d507-1000d507
 */

void FUN_1000d507(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d508 @ 1000d508 ==== 
 * signature: undefined FUN_1000d508(void)
 * body: 1000d508-1000d508
 */

void FUN_1000d508(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d509 @ 1000d509 ==== 
 * signature: undefined FUN_1000d509(void)
 * body: 1000d509-1000d509
 */

void FUN_1000d509(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d50a @ 1000d50a ==== 
 * signature: undefined FUN_1000d50a(void)
 * body: 1000d50a-1000d50a
 */

void FUN_1000d50a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d50b @ 1000d50b ==== 
 * signature: undefined FUN_1000d50b(void)
 * body: 1000d50b-1000d50b
 */

void FUN_1000d50b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d50c @ 1000d50c ==== 
 * signature: undefined FUN_1000d50c(void)
 * body: 1000d50c-1000d50c
 */

void FUN_1000d50c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d50d @ 1000d50d ==== 
 * signature: undefined FUN_1000d50d(void)
 * body: 1000d50d-1000d50d
 */

void FUN_1000d50d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d50e @ 1000d50e ==== 
 * signature: undefined FUN_1000d50e(void)
 * body: 1000d50e-1000d50e
 */

void FUN_1000d50e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d50f @ 1000d50f ==== 
 * signature: undefined FUN_1000d50f(void)
 * body: 1000d50f-1000d50f
 */

void FUN_1000d50f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _raise @ 1000d510 ==== 
 * signature: int __cdecl _raise(int _SigNum)
 * body: 1000d510-1000d5eb;1000d5ef-1000d6b7
 * note: Library Function - Single Match  _raise  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000d5ec-1000d5ee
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
    local_c = &DAT_10011c60;
    pcVar6 = DAT_10011c60;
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
    goto LAB_1000d5a8;
  case 0xf:
    local_c = &DAT_10011c6c;
    pcVar6 = DAT_10011c6c;
    break;
  case 0x15:
    local_c = &DAT_10011c64;
    pcVar6 = DAT_10011c64;
    break;
  case 0x16:
    local_c = &DAT_10011c68;
    pcVar6 = DAT_10011c68;
  }
  bVar1 = true;
  p_Var2 = local_8;
LAB_1000d5a8:
  if (bVar1) {
    __lock(1);
  }
  if (pcVar6 == (code *)0x1) {
    if (bVar1) {
      FUN_10006c20(1);
    }
    return 0;
  }
  if (pcVar6 == (code *)0x0) {
    if (bVar1) {
      FUN_10006c20(1);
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
      goto LAB_1000d61f;
    }
  }
  else {
LAB_1000d61f:
    if (_SigNum == 8) {
      if (DAT_10011268 < DAT_1001126c + DAT_10011268) {
        iVar4 = DAT_10011268 * 0xc;
        iVar5 = DAT_10011268;
        do {
          iVar4 = iVar4 + 0xc;
          iVar5 = iVar5 + 1;
          *(undefined4 *)(*(int *)(p_Var2->_con_ch_buf + 4) + -4 + iVar4) = 0;
        } while (iVar5 < DAT_10011268 + DAT_1001126c);
      }
      goto LAB_1000d666;
    }
  }
  *local_c = 0;
LAB_1000d666:
  if (bVar1) {
    FUN_10006c20(1);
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



/* ==== siglookup @ 1000d6f0 ==== 
 * signature: uint __cdecl siglookup(int param_1, uint param_2)
 * body: 1000d6f0-1000d720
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
  } while (uVar1 < param_2 + DAT_10011274 * 0xc);
  return -(uint)(*(int *)(uVar1 + 4) == param_1) & uVar1;
}



/* ==== FUN_1000d730 @ 1000d730 ==== 
 * signature: int __cdecl FUN_1000d730(LCID param_1, DWORD param_2, byte * param_3, int param_4, byte * param_5, int param_6, UINT param_7)
 * body: 1000d730-1000da1c
 */

int __cdecl
FUN_1000d730(LCID param_1,DWORD param_2,byte *param_3,int param_4,byte *param_5,int param_6,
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
  
  if (DAT_10011c78 == 0) {
    in_EAX = CompareStringA(0,0,"",1,"",1);
    if (in_EAX == 0) {
      in_EAX = CompareStringW(0,0,L"",1,L"",1);
      if (in_EAX == 0) {
        return 0;
      }
      DAT_10011c78 = 1;
    }
    else {
      DAT_10011c78 = 2;
    }
  }
  local_18 = in_EAX;
  if (0 < param_4) {
    local_18 = FUN_1000da20((char *)param_3,param_4);
    param_4 = local_18;
  }
  if (0 < param_6) {
    local_18 = FUN_1000da20((char *)param_5,param_6);
    param_6 = local_18;
  }
  if (DAT_10011c78 == 2) {
    iVar1 = CompareStringA(param_1,param_2,(PCNZCH)param_3,param_4,(PCNZCH)param_5,param_6);
    return iVar1;
  }
  if (DAT_10011c78 == 1) {
    local_18 = 0;
    local_20 = (LPWSTR)0x0;
    if (param_7 == 0) {
      param_7 = DAT_10010958;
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
    lpWideCharStr = (PCNZWCH)FUN_100065e0(local_14.MaxCharSize * 2);
    if (lpWideCharStr == (PCNZWCH)0x0) {
      return 0;
    }
    iVar1 = MultiByteToWideChar(param_7,1,(LPCSTR)param_3,param_4,lpWideCharStr,local_14.MaxCharSize
                               );
    if ((((iVar1 != 0) &&
         (iVar1 = MultiByteToWideChar(param_7,9,(LPCSTR)param_5,param_6,(LPWSTR)0x0,0), iVar1 != 0))
        && (local_20 = (LPWSTR)FUN_100065e0(iVar1 * 2), local_20 != (LPWSTR)0x0)) &&
       (iVar4 = MultiByteToWideChar(param_7,1,(LPCSTR)param_5,param_6,local_20,iVar1), iVar4 != 0))
    {
      local_18 = CompareStringW(param_1,param_2,lpWideCharStr,local_14.MaxCharSize,local_20,iVar1);
    }
    FUN_100065c0(lpWideCharStr);
    FUN_100065c0(local_20);
  }
  return local_18;
}



/* ==== FUN_1000da20 @ 1000da20 ==== 
 * signature: int __cdecl FUN_1000da20(char * param_1, int param_2)
 * body: 1000da20-1000da4b
 */

int __cdecl FUN_1000da20(char *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  iVar1 = param_2;
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    if (*pcVar2 == '\0') goto LAB_1000da45;
    pcVar2 = pcVar2 + 1;
  }
  if (*pcVar2 == '\0') {
LAB_1000da45:
    param_2 = (int)pcVar2 - (int)param_1;
  }
  return param_2;
}



/* ==== FUN_1000da50 @ 1000da50 ==== 
 * signature: undefined4 __cdecl FUN_1000da50(uchar * param_1, int param_2)
 * body: 1000da50-1000dc99
 */

undefined4 __cdecl FUN_1000da50(uchar *param_1,int param_2)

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
  if (DAT_10010afc == DAT_10010af8) {
    DAT_10010af8 = copy_environ(DAT_10010af8);
  }
  if (DAT_10010af8 == (int *)0x0) {
    if ((param_2 == 0) || (DAT_10010b00 == (undefined4 *)0x0)) {
      if (bVar12) {
        return 0;
      }
      DAT_10010af8 = (int *)FUN_100065e0(4);
      if (DAT_10010af8 == (int *)0x0) {
        return 0xffffffff;
      }
      *DAT_10010af8 = 0;
      if (DAT_10010b00 == (undefined4 *)0x0) {
        DAT_10010b00 = (undefined4 *)FUN_100065e0(4);
        if (DAT_10010b00 == (undefined4 *)0x0) {
          return 0xffffffff;
        }
        *DAT_10010b00 = 0;
      }
    }
    else {
      iVar5 = ___wtomb_environ();
      if (iVar5 != 0) {
        return 0xffffffff;
      }
    }
  }
  piVar6 = DAT_10010af8;
  iVar5 = FUN_1000dca0(param_1,(int)puVar4 - (int)param_1);
  if ((iVar5 < 0) || (*piVar6 == 0)) {
    if (bVar12) {
      return 0;
    }
    if (iVar5 < 0) {
      iVar5 = -iVar5;
    }
    piVar6 = FUN_1000d480(piVar6,iVar5 * 4 + 8);
    if (piVar6 == (int *)0x0) {
      return 0xffffffff;
    }
    piVar6[iVar5] = (int)param_1;
    (piVar6 + iVar5)[1] = 0;
  }
  else {
    if (!bVar12) {
      piVar6[iVar5] = (int)param_1;
      goto LAB_1000dc0d;
    }
    piVar3 = piVar6 + iVar5;
    FUN_100065c0((LPVOID)*piVar3);
    iVar2 = *piVar3;
    while (iVar2 != 0) {
      iVar5 = iVar5 + 1;
      *piVar3 = piVar3[1];
      iVar2 = piVar3[1];
      piVar3 = piVar3 + 1;
    }
    piVar6 = FUN_1000d480(piVar6,iVar5 << 2);
    if (piVar6 == (int *)0x0) goto LAB_1000dc0d;
  }
  DAT_10010af8 = piVar6;
LAB_1000dc0d:
  if (param_2 != 0) {
    uVar8 = 0xffffffff;
    puVar7 = param_1;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      uVar1 = *puVar7;
      puVar7 = puVar7 + 1;
    } while (uVar1 != '\0');
    puVar7 = (uchar *)FUN_100065e0(~uVar8 + 1);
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
      FUN_100065c0(puVar7);
    }
  }
  return 0;
}



/* ==== FUN_1000dca0 @ 1000dca0 ==== 
 * signature: int __cdecl FUN_1000dca0(uchar * param_1, size_t param_2)
 * body: 1000dca0-1000dcfb
 */

int __cdecl FUN_1000dca0(uchar *param_1,size_t param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *DAT_10010af8;
  piVar2 = DAT_10010af8;
  while( true ) {
    if (iVar1 == 0) {
      return -((int)piVar2 - (int)DAT_10010af8 >> 2);
    }
    iVar1 = __mbsnbicoll(param_1,(uchar *)*piVar2,param_2);
    if ((iVar1 == 0) &&
       ((*(char *)(*piVar2 + param_2) == '=' || (*(char *)(*piVar2 + param_2) == '\0')))) break;
    piVar2 = piVar2 + 1;
    iVar1 = *piVar2;
  }
  return (int)piVar2 - (int)DAT_10010af8 >> 2;
}



/* ==== copy_environ @ 1000dd00 ==== 
 * signature: undefined4 * __cdecl copy_environ(int * param_1)
 * body: 1000dd00-1000dd6d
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
    puVar4 = (undefined4 *)FUN_100065e0((int)puVar4 * 4 + 4);
    if (puVar4 == (undefined4 *)0x0) {
      __amsg_exit(9);
    }
    iVar1 = *param_1;
    puVar3 = puVar4;
    while (iVar1 != 0) {
      pcVar2 = (char *)*param_1;
      param_1 = param_1 + 1;
      uVar5 = FUN_1000de30(pcVar2);
      *puVar3 = uVar5;
      puVar3 = puVar3 + 1;
      iVar1 = *param_1;
    }
    *puVar3 = 0;
  }
  return puVar4;
}



/* ==== __mbschr @ 1000dd70 ==== 
 * signature: uchar * __cdecl __mbschr(uchar * _Str, uint _Ch)
 * body: 1000dd70-1000de24
 * note: Library Function - Single Match  __mbschr  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mbschr
   
   Library: Visual Studio 1998 Release */

uchar * __cdecl __mbschr(uchar *_Str,uint _Ch)

{
  byte bVar1;
  uchar *puVar2;
  
  if (DAT_10010c4c == 0) {
    puVar2 = (uchar *)_strchr((char *)_Str,_Ch);
    return puVar2;
  }
  __lock(0x19);
  bVar1 = *_Str;
  while (bVar1 != 0) {
    if ((*(byte *)((int)&DAT_10010b48 + bVar1 + 1) & 4) == 0) {
      puVar2 = _Str;
      if ((ushort)bVar1 == _Ch) break;
    }
    else {
      if (_Str[1] == '\0') {
        FUN_10006c20(0x19);
        return (uchar *)0x0;
      }
      puVar2 = _Str + 1;
      if (CONCAT11(bVar1,_Str[1]) == _Ch) {
        FUN_10006c20(0x19);
        return _Str;
      }
    }
    _Str = puVar2 + 1;
    bVar1 = puVar2[1];
  }
  FUN_10006c20(0x19);
  return (uchar *)(-(uint)((ushort)bVar1 == _Ch) & (uint)_Str);
}



/* ==== FUN_1000de30 @ 1000de30 ==== 
 * signature: undefined __cdecl FUN_1000de30(char * param_1)
 * body: 1000de30-1000de55
 */

void __cdecl FUN_1000de30(char *param_1)

{
  size_t sVar1;
  char *_Dest;
  
  sVar1 = _strlen(param_1);
  _Dest = (char *)FUN_100065e0(sVar1 + 1);
  if (_Dest != (char *)0x0) {
    FID_conflict___mbscpy(_Dest,param_1);
  }
  return;
}



/* ==== _strlen @ 1000de60 ==== 
 * signature: size_t __cdecl _strlen(char * _Str)
 * body: 1000de60-1000deda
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
    if (((uint)puVar2 & 3) == 0) goto LAB_1000de80;
    uVar1 = *puVar2;
    puVar2 = (uint *)((int)puVar2 + 1);
  } while ((char)uVar1 != '\0');
LAB_1000deb3:
  return (size_t)((int)puVar2 + (-1 - (int)_Str));
LAB_1000de80:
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
  goto LAB_1000deb3;
}



/* ==== FID_conflict:__mbscpy @ 1000dee0 ==== 
 * signature: char * __cdecl FID_conflict:__mbscpy(char * _Dest, char * _Source)
 * body: 1000dee0-1000dee6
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
    if (bVar1 == 0) goto LAB_1000dfc8;
    *(byte *)puVar4 = bVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
  }
  do {
    uVar2 = *(uint *)_Source;
    uVar3 = *(uint *)_Source;
    _Source = (char *)((int)_Source + 4);
    if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
      if ((char)uVar3 == '\0') {
LAB_1000dfc8:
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



/* ==== FUN_1000dee7 @ 1000dee7 ==== 
 * signature: undefined FUN_1000dee7(void)
 * body: 1000dee7-1000dfcf
 */

uint * FUN_1000dee7(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar3 = param_1;
  do {
    if (((uint)puVar3 & 3) == 0) goto LAB_1000df0c;
    uVar4 = *puVar3;
    puVar3 = (uint *)((int)puVar3 + 1);
  } while ((byte)uVar4 != 0);
  goto LAB_1000df3f;
  while( true ) {
    if ((uVar4 & 0xff0000) == 0) {
      puVar5 = (uint *)((int)puVar5 + 2);
      goto joined_r0x1000df5b;
    }
    if ((uVar4 & 0xff000000) == 0) break;
LAB_1000df0c:
    do {
      puVar5 = puVar3;
      puVar3 = puVar5 + 1;
    } while (((*puVar5 ^ 0xffffffff ^ *puVar5 + 0x7efefeff) & 0x81010100) == 0);
    uVar4 = *puVar5;
    if ((char)uVar4 == '\0') goto joined_r0x1000df5b;
    if ((char)(uVar4 >> 8) == '\0') {
      puVar5 = (uint *)((int)puVar5 + 1);
      goto joined_r0x1000df5b;
    }
  }
LAB_1000df3f:
  puVar5 = (uint *)((int)puVar3 + -1);
joined_r0x1000df5b:
  do {
    if (((uint)param_2 & 3) == 0) {
      do {
        uVar2 = *param_2;
        uVar4 = *param_2;
        param_2 = param_2 + 1;
        if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
          if ((char)uVar4 == '\0') {
LAB_1000dfc8:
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
    if (bVar1 == 0) goto LAB_1000dfc8;
    *(byte *)puVar5 = bVar1;
    puVar5 = (uint *)((int)puVar5 + 1);
  } while( true );
}



/* ==== KERNEL32.DLL::RtlUnwind @ 1000dfd0 ==== 
 * signature: void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
 * body: 1000dfd0-1000dfd5
 * thunk to: KERNEL32.DLL::RtlUnwind
 */

void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x1000dfd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}


