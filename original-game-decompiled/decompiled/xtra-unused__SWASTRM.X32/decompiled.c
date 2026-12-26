/* Ghidra 12.1.4 generated C-like pseudocode for SWASTRM.X32.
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
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10001110(param_1);
    }
    FUN_100055e8(param_1,(int *)piVar1[3]);
    DAT_1000f7d8 = DAT_1000f7d8 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10001071 @ 10001071 ==== 
 * signature: int __stdcall FUN_10001071(int * param_1, undefined4 * param_2)
 * body: 10001071-100010ed
 */

int FUN_10001071(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_8;
  
  local_8 = 0;
  this = (void *)FUN_100055a5(0x24,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_1000f7d8 = DAT_1000f7d8 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_100010f6(this,&local_8);
      goto LAB_100010c2;
    }
  }
  piVar2 = (int *)0x0;
LAB_100010c2:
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



/* ==== FUN_100010ee @ 100010ee ==== 
 * signature: undefined4 __stdcall FUN_100010ee(void)
 * body: 100010ee-100010f2
 */

undefined4 FUN_100010ee(void)

{
  return 0;
}



/* ==== FUN_100010f3 @ 100010f3 ==== 
 * signature: undefined __stdcall FUN_100010f3(void)
 * body: 100010f3-100010f5
 */

void FUN_100010f3(void)

{
  return;
}



/* ==== FUN_100010f6 @ 100010f6 ==== 
 * signature: undefined4 * __thiscall FUN_100010f6(void * this, undefined4 * param_1)
 * body: 100010f6-1000110f
 */

undefined4 * __thiscall FUN_100010f6(void *this,undefined4 *param_1)

{
  *(undefined2 *)((int)this + 0x1c) = 0;
  *(undefined ***)this = &PTR_FUN_1000d000;
  *(undefined4 *)((int)this + 0x20) = 0;
  *param_1 = 0;
  return this;
}



/* ==== FUN_10001110 @ 10001110 ==== 
 * signature: undefined __fastcall FUN_10001110(undefined4 * param_1)
 * body: 10001110-10001123
 */

void __fastcall FUN_10001110(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[8];
  *param_1 = &PTR_FUN_1000d000;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}



/* ==== FUN_10001124 @ 10001124 ==== 
 * signature: undefined4 __stdcall FUN_10001124(int param_1, int param_2, undefined4 param_3)
 * body: 10001124-10001224
 */

undefined4 FUN_10001124(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  undefined4 uVar4;
  char local_110 [256];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  bVar3 = true;
  piVar1 = *(int **)(param_1 + 0x20);
  uVar4 = 0;
  if (piVar1 == (int *)0x0) {
    return 0x80040004;
  }
  if (*(int *)(param_1 + 0xc) == param_2) {
    uVar4 = (**(code **)(*piVar1 + 0xc))(piVar1,param_2,param_3);
  }
  else if (*(int *)(param_1 + 0x18) == param_2) {
    iVar2 = piVar1[0x2a];
    if (((iVar2 == 5) || (iVar2 == 0)) || (uVar4 = 1, iVar2 == 9)) {
      uVar4 = 0;
    }
    uVar4 = (**(code **)(*(int *)piVar1[3] + 0x58))((int *)piVar1[3],uVar4,param_3);
  }
  else if (*(int *)(param_1 + 0x14) == param_2) {
    if ((piVar1[0x2a] == 3) || (piVar1[0x2a] == 4)) {
      _sprintf(local_110,s_the_mostRecentCuePoint_of_sound___1000f038,piVar1[0x4dc]);
      goto LAB_100011d9;
    }
    uVar4 = (**(code **)(*(int *)piVar1[3] + 0x58))((int *)piVar1[3],0,param_3);
  }
  else {
    uVar4 = 0x800407d5;
  }
  bVar3 = false;
LAB_100011d9:
  if (bVar3) {
    (**(code **)(*(int *)piVar1[3] + 100))((int *)piVar1[3],local_110,local_10);
    (**(code **)(*(int *)piVar1[3] + 0x20))((int *)piVar1[3],s_value_1000f030,&local_8);
    uVar4 = (**(code **)(*(int *)piVar1[6] + 0x14))((int *)piVar1[6],local_8,1,local_10,param_3);
  }
  return uVar4;
}



/* ==== FUN_10001225 @ 10001225 ==== 
 * signature: undefined4 __stdcall FUN_10001225(void)
 * body: 10001225-1000122c
 */

undefined4 FUN_10001225(void)

{
  return 0x800407d5;
}



/* ==== FUN_1000122d @ 1000122d ==== 
 * signature: int __stdcall FUN_1000122d(int param_1, int param_2, int param_3, int param_4, undefined4 param_5)
 * body: 1000122d-100013aa
 */

int FUN_1000122d(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  char *_Format;
  undefined4 uVar5;
  char *pcVar6;
  char local_130 [256];
  char local_30 [28];
  char *local_14;
  undefined1 local_10 [8];
  int local_8;
  
  iVar1 = *(int *)(param_1 + 0x20);
  if (iVar1 == 0) {
    iVar2 = -0x7ffbfffc;
  }
  else if (*(int *)(param_1 + 0x10) == param_2) {
    if (param_3 == 2) {
      if ((*(int *)(iVar1 + 0xa8) == 3) || (*(int *)(iVar1 + 0xa8) == 4)) {
        iVar4 = param_4 + 8;
        iVar2 = (**(code **)(**(int **)(iVar1 + 0xc) + 0x28))(*(int **)(iVar1 + 0xc),iVar4,&local_8)
        ;
        if (iVar2 == 0) {
          if (local_8 == 1) {
            iVar2 = (**(code **)(**(int **)(iVar1 + 0xc) + 0x34))
                              (*(int **)(iVar1 + 0xc),iVar4,&local_14);
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = *(undefined4 *)(iVar1 + 0x1370);
            _Format = s_isPastCuePoint__sound__ld___ld__1000f080;
            pcVar6 = local_14;
          }
          else {
            if (local_8 != 3) {
              return -0x7ffbf828;
            }
            iVar2 = (**(code **)(**(int **)(iVar1 + 0xc) + 0x44))
                              (*(int **)(iVar1 + 0xc),iVar4,local_30,0x20);
            if (iVar2 != 0) {
              return iVar2;
            }
            sVar3 = _strlen(local_30);
            if (sVar3 == 0) {
              return -0x7ffbf824;
            }
            uVar5 = *(undefined4 *)(iVar1 + 0x1370);
            _Format = s_isPastCuePoint__sound__ld____s___1000f05c;
            pcVar6 = local_30;
          }
          _sprintf(local_130,_Format,uVar5,pcVar6);
          iVar2 = (**(code **)(**(int **)(iVar1 + 0xc) + 100))
                            (*(int **)(iVar1 + 0xc),local_130,local_10);
          if (((iVar2 == 0) &&
              (iVar2 = (**(code **)(**(int **)(iVar1 + 0xc) + 0x20))
                                 (*(int **)(iVar1 + 0xc),s_value_1000f030,&local_14), iVar2 == 0))
             && (iVar1 = (**(code **)(**(int **)(iVar1 + 0x18) + 0x14))
                                   (*(int **)(iVar1 + 0x18),local_14,1,local_10,param_5), iVar2 = 0,
                iVar1 != 0)) {
            iVar2 = iVar1;
          }
        }
      }
      else {
        iVar1 = (**(code **)(**(int **)(iVar1 + 0xc) + 0x58))(*(int **)(iVar1 + 0xc),0,param_5);
        iVar2 = 0;
        if (iVar1 != 0) {
          iVar2 = iVar1;
        }
      }
    }
    else {
      iVar2 = -0x7ffbf81e;
    }
  }
  else {
    iVar2 = -0x7ffbf821;
  }
  return iVar2;
}



/* ==== FUN_100013ab @ 100013ab ==== 
 * signature: int __stdcall FUN_100013ab(int param_1, undefined4 * param_2)
 * body: 100013ab-1000140a
 */

int FUN_100013ab(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined2 local_c [2];
  int *local_8;
  
  local_8 = (int *)0x0;
  iVar1 = (**(code **)*param_2)(param_2,&DAT_1000d788,&local_8);
  if ((iVar1 == 0) && (iVar1 = (**(code **)(*local_8 + 0x10))(local_8,local_c), iVar1 == 0)) {
    *(undefined2 *)(param_1 + 0x1c) = local_c[0];
    iVar1 = 0;
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar1;
}



/* ==== FUN_1000140b @ 1000140b ==== 
 * signature: undefined4 __stdcall FUN_1000140b(int param_1, int param_2, int * param_3)
 * body: 1000140b-10001481
 */

undefined4 FUN_1000140b(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  
  if (param_2 == 1) {
    piVar1 = (int *)(param_1 + 0x20);
    *piVar1 = (int)param_3;
    if (param_3 != (int *)0x0) {
      (**(code **)(*param_3 + 4))(param_3);
      (**(code **)(**(int **)(*piVar1 + 0xc) + 0x20))
                (*(int **)(*piVar1 + 0xc),s_currentTime_1000f0d0,param_1 + 0xc);
      (**(code **)(**(int **)(*piVar1 + 0xc) + 0x20))
                (*(int **)(*piVar1 + 0xc),s_isPastCuePoint_1000f0c0,param_1 + 0x10);
      (**(code **)(**(int **)(*piVar1 + 0xc) + 0x20))
                (*(int **)(*piVar1 + 0xc),s_mostRecentCuePoint_1000f0ac,param_1 + 0x14);
      (**(code **)(**(int **)(*piVar1 + 0xc) + 0x20))
                (*(int **)(*piVar1 + 0xc),s_mediaBusy_1000f0a0,param_1 + 0x18);
    }
  }
  return 0;
}



/* ==== FUN_10001482 @ 10001482 ==== 
 * signature: undefined4 __stdcall FUN_10001482(undefined4 param_1, undefined4 * param_2)
 * body: 10001482-10001490
 */

undefined4 FUN_10001482(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 0x62;
  return 0;
}



/* ==== FUN_10001491 @ 10001491 ==== 
 * signature: undefined4 __stdcall FUN_10001491(void)
 * body: 10001491-10001495
 */

undefined4 FUN_10001491(void)

{
  return 0;
}



/* ==== FUN_10001496 @ 10001496 ==== 
 * signature: undefined4 __stdcall FUN_10001496(void)
 * body: 10001496-1000149a
 */

undefined4 FUN_10001496(void)

{
  return 0;
}



/* ==== FUN_1000149b @ 1000149b ==== 
 * signature: undefined4 __stdcall FUN_1000149b(void)
 * body: 1000149b-1000149f
 */

undefined4 FUN_1000149b(void)

{
  return 0;
}



/* ==== FUN_100014a0 @ 100014a0 ==== 
 * signature: undefined4 __stdcall FUN_100014a0(int param_1, int * param_2, int * param_3, undefined4 * param_4)
 * body: 100014a0-10001529
 */

undefined4 FUN_100014a0(int param_1,int *param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  
  iVar1 = *param_2;
  if (iVar1 != 1) {
    if (iVar1 < 3) {
LAB_100014da:
      *param_4 = 0;
      return 0;
    }
    if (iVar1 < 5) goto LAB_10001500;
    if (iVar1 == 0xe) {
      if (*param_3 != 1) {
        return 0;
      }
    }
    else {
      if (iVar1 == 0xf) {
LAB_1000150f:
        (**(code **)(**(int **)(param_1 + 0x20) + 0x1c))(*(int **)(param_1 + 0x20),0xf,0);
        *param_4 = 1;
        return 0;
      }
      if (iVar1 != 0x10) {
        if (iVar1 != 0x11) goto LAB_100014da;
        goto LAB_1000150f;
      }
    }
    if (param_3[1] == 1) {
      (**(code **)(**(int **)(param_1 + 0x20) + 0x1c))(*(int **)(param_1 + 0x20),0xe,param_1 + 0x1c)
      ;
    }
  }
LAB_10001500:
  *param_4 = 1;
  return 0;
}



/* ==== FUN_1000152a @ 1000152a ==== 
 * signature: undefined __stdcall FUN_1000152a(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000152a-10001540
 */

void FUN_1000152a(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10001541 @ 10001541 ==== 
 * signature: undefined __stdcall FUN_10001541(int param_1)
 * body: 10001541-10001559
 */

void FUN_10001541(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_1000155a @ 1000155a ==== 
 * signature: int __stdcall FUN_1000155a(int * param_1)
 * body: 1000155a-1000159a
 */

int FUN_1000155a(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (int *)0x0) {
      FUN_10001a9a(param_1);
    }
    FUN_100055e8(param_1,(int *)piVar1[3]);
    DAT_1000f7d8 = DAT_1000f7d8 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_1000159b @ 1000159b ==== 
 * signature: undefined4 __stdcall FUN_1000159b(int * param_1, undefined4 * param_2)
 * body: 1000159b-1000161a
 */

/* WARNING: Removing unreachable block (ram,0x100015f9) */

undefined4 FUN_1000159b(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 local_8;
  
  local_8 = 0;
  puVar2 = (undefined4 *)FUN_100055a5(0x1378,(int *)param_1[3]);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = param_1;
    puVar2[2] = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_1000f7d8 = DAT_1000f7d8 + 1;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2 = FUN_10001623(puVar2);
      goto LAB_100015ef;
    }
  }
  puVar2 = (undefined4 *)0x0;
LAB_100015ef:
  if (puVar2 == (undefined4 *)0x0) {
    local_8 = 0x80040002;
  }
  *param_2 = puVar2;
  return local_8;
}



/* ==== FUN_1000161b @ 1000161b ==== 
 * signature: undefined4 __stdcall FUN_1000161b(void)
 * body: 1000161b-1000161f
 */

undefined4 FUN_1000161b(void)

{
  return 0;
}



/* ==== FUN_10001620 @ 10001620 ==== 
 * signature: undefined __stdcall FUN_10001620(void)
 * body: 10001620-10001622
 */

void FUN_10001620(void)

{
  return;
}



/* ==== FUN_10001623 @ 10001623 ==== 
 * signature: undefined4 * __fastcall FUN_10001623(undefined4 * param_1)
 * body: 10001623-10001a99
 */

undefined4 * __fastcall FUN_10001623(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 unaff_EBP;
  int iVar4;
  int *unaff_EDI;
  undefined1 auStack_1c [12];
  undefined4 local_10;
  undefined4 uStack_c;
  int *piStack_8;
  undefined4 uStack_4;
  
  *param_1 = &PTR_FUN_1000d040;
  iVar4 = 0;
  local_10 = 0x3b881b5e;
  uStack_c = 0x11d03e12;
  piStack_8 = (int *)0x500a699;
  uStack_4 = 0x2fe8809a;
  piVar1 = param_1 + 1;
  piVar2 = param_1 + 3;
  *(undefined4 **)(*piVar1 + 0x18) = param_1;
  *piVar2 = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x27] = 0xff;
  param_1[0x28] = 5;
  FID_conflict___mbscpy((char *)(param_1 + 0x2b),s_http___audio_macromedia_com_samp_1000f230);
  param_1[0x42b] = 0;
  *(undefined2 *)(param_1 + 0x42f) = 0;
  param_1[0x42c] = 0;
  param_1[0x42d] = 0;
  param_1[0x42e] = 0;
  param_1[0x430] = 0;
  param_1[0x431] = 0;
  _memset(param_1 + 0x432,0,0x164);
  _memset(param_1 + 0x48b,0,0x100);
  param_1[0x4cb] = 0;
  param_1[0x4cc] = 0;
  param_1[0x4cd] = 0;
  _memset(param_1 + 0x4ce,0,0x10);
  param_1[0x4d2] = 0;
  param_1[0x4d3] = 0;
  param_1[0x4d4] = 0;
  param_1[0x4d5] = 0;
  _memset(param_1 + 0x4d6,0,8);
  _memset(param_1 + 0x4d8,0,8);
  param_1[0x4da] = 0;
  param_1[0x4dc] = 0;
  param_1[0x4db] = 0;
  iVar3 = (**(code **)**(undefined4 **)(*piVar1 + 8))
                    (*(undefined4 **)(*piVar1 + 8),&DAT_1000d418,piVar2);
  if ((((iVar3 == 0) &&
       (iVar3 = (**(code **)**(undefined4 **)(*piVar1 + 8))
                          (*(undefined4 **)(*piVar1 + 8),&DAT_1000d1e8,param_1 + 4), iVar3 == 0)) &&
      (iVar3 = (**(code **)**(undefined4 **)(*piVar1 + 8))
                         (*(undefined4 **)(*piVar1 + 8),&DAT_1000d428,param_1 + 5), iVar3 == 0)) &&
     ((iVar3 = (**(code **)**(undefined4 **)(*piVar1 + 8))
                         (*(undefined4 **)(*piVar1 + 8),&DAT_1000d738,param_1 + 6), iVar3 == 0 &&
      (iVar3 = (**(code **)**(undefined4 **)(*piVar1 + 8))
                         (*(undefined4 **)(*piVar1 + 8),&DAT_1000d7a8,param_1 + 7), iVar3 == 0)))) {
    (**(code **)(*(int *)*piVar2 + 0x20))((int *)*piVar2,&DAT_1000f22c,param_1 + 10);
    (**(code **)(*(int *)*piVar2 + 0x20))((int *)*piVar2,s_preLoadTime_1000f220,param_1 + 0xb);
    (**(code **)(*(int *)*piVar2 + 0x20))((int *)*piVar2,&DAT_1000f218,param_1 + 0xc);
    (**(code **)(*(int *)*piVar2 + 0x20))((int *)*piVar2,s_Pause_1000f210,param_1 + 0xd);
    (**(code **)(*(int *)*piVar2 + 0x20))((int *)*piVar2,&DAT_1000f208,param_1 + 0xe);
    (**(code **)(*(int *)*piVar2 + 0x20))((int *)*piVar2,s_PreLoadBuffer_1000f1f8,param_1 + 0xf);
    (**(code **)(*(int *)*piVar2 + 0x20))((int *)*piVar2,&DAT_1000f1f0,param_1 + 0x10);
    (**(code **)(*(int *)*piVar2 + 0x20))
              ((int *)*piVar2,s_ForcePreloadCuepoints_1000f1d8,param_1 + 0x11);
    (**(code **)(*(int *)*piVar2 + 0x20))((int *)*piVar2,s_GetError_1000f1cc,param_1 + 0x12);
    (**(code **)(*(int *)*piVar2 + 0x20))((int *)*piVar2,s_GetErrorString_1000f1bc,param_1 + 0x13);
    (**(code **)(*(int *)*piVar2 + 0x20))((int *)*piVar2,s_percentPlayed_1000f1ac,param_1 + 0x14);
    (**(code **)(*(int *)*piVar2 + 0x20))((int *)*piVar2,s_percentStreamed_1000f19c,param_1 + 0x15);
    (**(code **)(*(int *)*piVar2 + 0x20))((int *)*piVar2,s_duration_1000f190,param_1 + 0x16);
    (**(code **)(*(int *)*piVar2 + 0x20))((int *)*piVar2,s_state_1000f188,param_1 + 0x17);
    (**(code **)(*(int *)*piVar2 + 0x20))((int *)*piVar2,s_bitrate_1000f180,param_1 + 0x18);
    (**(code **)(*(int *)*piVar2 + 0x20))((int *)*piVar2,s_volume_1000f178,param_1 + 0x19);
    (**(code **)(*(int *)*piVar2 + 0x20))((int *)*piVar2,s_streamName_1000f16c,param_1 + 0x1a);
    (**(code **)(*(int *)*piVar2 + 0x20))((int *)*piVar2,s_numChannels_1000f160,param_1 + 0x1b);
    (**(code **)(*(int *)*piVar2 + 0x20))((int *)*piVar2,s_bitsPerSample_1000f150,param_1 + 0x1c);
    (**(code **)(*(int *)*piVar2 + 0x20))((int *)*piVar2,s_soundChannel_1000f140,param_1 + 0x1d);
    (**(code **)(*(int *)*piVar2 + 0x20))((int *)*piVar2,s_samplerate_1000f134,param_1 + 0x1e);
    (**(code **)(*(int *)*piVar2 + 0x20))((int *)*piVar2,s_cuepointNames_1000f124,param_1 + 0x1f);
    (**(code **)(*(int *)*piVar2 + 0x20))((int *)*piVar2,s_cuepointTimes_1000f114,param_1 + 0x20);
    (**(code **)(*(int *)*piVar2 + 0x20))((int *)*piVar2,s_copyrightInfo_1000f104,param_1 + 0x21);
    (**(code **)(*(int *)*piVar2 + 0x20))((int *)*piVar2,s_currentTime_1000f0d0,param_1 + 0x22);
    (**(code **)(*(int *)*piVar2 + 0x20))((int *)*piVar2,s_status_1000f0fc,param_1 + 0x23);
    (**(code **)(*(int *)*piVar2 + 0x20))((int *)*piVar2,s_currentChannel_1000f0ec,param_1 + 0x24);
    iVar3 = FUN_1000152a((int)param_1,&DAT_1000d498,param_1 + 9);
    if (((iVar3 == 0) &&
        ((iVar3 = (**(code **)**(undefined4 **)(*piVar1 + 8))
                            (*(undefined4 **)(*piVar1 + 8),&DAT_1000d4a8,&stack0xffffffd0),
         iVar3 == 0 &&
         (iVar3 = (**(code **)(*unaff_EDI + 0xc))
                            (unaff_EDI,param_1[9],auStack_1c,&stack0xffffffd4,0), iVar3 == 0)))) &&
       (piVar2 = (int *)*piVar2, iVar3 = iVar4, piVar2 != (int *)0x0)) {
      (**(code **)(*piVar2 + 0x20))(piVar2,s_getLatestNetID_1000f0dc,&stack0xffffffd8);
      iVar4 = (**(code **)(*(int *)param_1[6] + 0x14))
                        ((int *)param_1[6],unaff_EBP,0,&stack0xffffffd0,&stack0xffffffd0);
      if (iVar4 != 0) {
        param_1[0x42b] = 0xffffffff;
      }
    }
  }
  *piStack_8 = iVar3;
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 8))(unaff_EDI);
  }
  return param_1;
}



/* ==== FUN_10001a9a @ 10001a9a ==== 
 * signature: undefined __fastcall FUN_10001a9a(int * param_1)
 * body: 10001a9a-10001ba9
 */

void __fastcall FUN_10001a9a(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 local_c;
  int *local_8;
  
  *param_1 = (int)&PTR_FUN_1000d040;
  FUN_10002eae(param_1);
  if (param_1[9] != 0) {
    local_8 = (int *)0x0;
    local_1c = 0x3b881b5e;
    uStack_18 = 0x11d03e12;
    uStack_14 = 0x500a699;
    uStack_10 = 0x2fe8809a;
    local_c = 300;
    iVar2 = (**(code **)**(undefined4 **)(param_1[1] + 8))
                      (*(undefined4 **)(param_1[1] + 8),&DAT_1000d4a8,&local_8);
    if (iVar2 == 0) {
      (**(code **)(*local_8 + 0x10))(local_8,param_1[9],&local_1c,&local_c);
      (**(code **)(*local_8 + 8))(local_8);
      local_8 = (int *)0x0;
    }
    (**(code **)(*(int *)param_1[9] + 8))((int *)param_1[9]);
    param_1[9] = 0;
  }
  piVar1 = (int *)param_1[3];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[3] = 0;
  }
  piVar1 = (int *)param_1[4];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[4] = 0;
  }
  piVar1 = (int *)param_1[5];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[5] = 0;
  }
  piVar1 = (int *)param_1[6];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[6] = 0;
  }
  piVar1 = (int *)param_1[7];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[7] = 0;
  }
  piVar1 = (int *)param_1[8];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[8] = 0;
  }
  piVar1 = (int *)param_1[0x42c];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[0x42c] = 0;
  }
  return;
}



/* ==== FUN_10001baa @ 10001baa ==== 
 * signature: undefined4 __stdcall FUN_10001baa(int * param_1, int param_2, undefined4 param_3)
 * body: 10001baa-10001f73
 */

undefined4 FUN_10001baa(int *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined1 local_20 [8];
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  local_8 = 0;
  local_18 = 0;
  local_14 = 0;
  local_c = 0;
  if (param_1[0x14] == param_2) {
    local_c = (**(code **)(*param_1 + 0x104))(param_1,&local_18);
    (**(code **)(*(int *)param_1[3] + 0x60))((int *)param_1[3],local_18,local_14,param_3);
  }
  else if (param_1[0x21] == param_2) {
    (**(code **)(*(int *)param_1[3] + 100))((int *)param_1[3],param_1 + 0x48b,param_3);
  }
  else if (param_1[0x1f] == param_2) {
    piVar1 = param_1 + 0x4d8;
    local_10 = 0;
    if ((*piVar1 != 0) || (param_1[0x4d9] != 0)) {
      local_10 = (**(code **)(*(int *)param_1[5] + 0x14))((int *)param_1[5],piVar1);
    }
    iVar3 = (**(code **)(*(int *)param_1[5] + 0xc))((int *)param_1[5],param_3);
    if ((iVar3 == 0) && (iVar3 = 0, 0 < local_10)) {
      do {
        iVar3 = iVar3 + 1;
        (**(code **)(*(int *)param_1[5] + 0x18))((int *)param_1[5],piVar1,iVar3,local_20);
        (**(code **)(*(int *)param_1[5] + 0x10))((int *)param_1[5],param_3,local_20);
        (**(code **)(*(int *)param_1[3] + 0x30))((int *)param_1[3],local_20);
      } while (iVar3 < local_10);
    }
  }
  else if (param_1[0x20] == param_2) {
    piVar1 = param_1 + 0x4d6;
    local_10 = 0;
    if ((*piVar1 != 0) || (param_1[0x4d7] != 0)) {
      local_10 = (**(code **)(*(int *)param_1[5] + 0x14))((int *)param_1[5],piVar1);
    }
    iVar3 = (**(code **)(*(int *)param_1[5] + 0xc))((int *)param_1[5],param_3);
    if ((iVar3 == 0) && (iVar3 = 0, 0 < local_10)) {
      do {
        iVar3 = iVar3 + 1;
        (**(code **)(*(int *)param_1[5] + 0x18))((int *)param_1[5],piVar1,iVar3,local_20);
        (**(code **)(*(int *)param_1[5] + 0x10))((int *)param_1[5],param_3,local_20);
        (**(code **)(*(int *)param_1[3] + 0x30))((int *)param_1[3],local_20);
      } while (iVar3 < local_10);
    }
  }
  else if (param_1[0x15] == param_2) {
    local_c = (**(code **)(*param_1 + 0x108))(param_1,&local_18);
    (**(code **)(*(int *)param_1[3] + 0x60))((int *)param_1[3],local_18,local_14,param_3);
  }
  else if (param_1[0x22] == param_2) {
    local_c = (**(code **)(*param_1 + 0x100))(param_1,&local_8,&local_10);
    (**(code **)(*(int *)param_1[3] + 0x58))((int *)param_1[3],local_8,param_3);
  }
  else if (param_1[0x16] == param_2) {
    iVar3 = *param_1;
    cVar2 = (**(code **)(iVar3 + 0xfc))(param_1);
    if (cVar2 != '\0') {
      local_c = (**(code **)(iVar3 + 0xe8))(param_1,&local_18);
    }
    (**(code **)(*(int *)param_1[3] + 0x60))((int *)param_1[3],local_18,local_14,param_3);
  }
  else if (param_1[0x17] == param_2) {
    local_8 = (**(code **)(*param_1 + 0x110))(param_1);
    (**(code **)(*(int *)param_1[3] + 0x58))((int *)param_1[3],local_8,param_3);
  }
  else if (param_1[0x18] == param_2) {
    cVar2 = (**(code **)(*param_1 + 0xfc))(param_1);
    if (cVar2 != '\0') {
      local_8 = param_1[0x431];
    }
    (**(code **)(*(int *)param_1[3] + 0x58))((int *)param_1[3],local_8,param_3);
  }
  else if (param_1[0x1e] == param_2) {
    cVar2 = (**(code **)(*param_1 + 0xfc))(param_1);
    if (cVar2 != '\0') {
      local_8 = param_1[0x43d];
    }
    (**(code **)(*(int *)param_1[3] + 0x58))((int *)param_1[3],local_8,param_3);
  }
  else if (param_1[0x1b] == param_2) {
    cVar2 = (**(code **)(*param_1 + 0xfc))(param_1);
    if (cVar2 != '\0') {
      local_8 = param_1[0x445];
    }
    (**(code **)(*(int *)param_1[3] + 0x58))((int *)param_1[3],local_8,param_3);
  }
  else if (param_1[0x1c] == param_2) {
    cVar2 = (**(code **)(*param_1 + 0xfc))(param_1);
    if (cVar2 != '\0') {
      local_8 = param_1[0x443];
    }
    (**(code **)(*(int *)param_1[3] + 0x58))((int *)param_1[3],local_8,param_3);
  }
  else if (param_1[0x19] == param_2) {
    local_8 = param_1[0x27];
    (**(code **)(*(int *)param_1[3] + 0x58))((int *)param_1[3],local_8,param_3);
  }
  else if (param_1[0xb] == param_2) {
    local_8 = param_1[0x28];
    (**(code **)(*(int *)param_1[3] + 0x58))((int *)param_1[3],local_8,param_3);
  }
  else if ((param_1[0x1a] == param_2) || (param_1[10] == param_2)) {
    local_c = (**(code **)(*param_1 + 0xe0))(param_1,param_3);
  }
  else if (param_1[0x1d] == param_2) {
    local_c = (**(code **)(*param_1 + 0xec))(param_1,&local_8);
    (**(code **)(*(int *)param_1[3] + 0x58))((int *)param_1[3],local_8,param_3);
  }
  else if (param_1[0x23] == param_2) {
    local_c = (**(code **)(*param_1 + 0xe4))(param_1,param_3);
  }
  else if (param_1[0x24] == param_2) {
    if ((param_1[0x2a] == 3) || (param_1[0x2a] == 4)) {
      (**(code **)(*(int *)param_1[3] + 0x58))((int *)param_1[3],param_1[0x4dc],param_3);
    }
    else {
      (**(code **)(*(int *)param_1[3] + 0x58))((int *)param_1[3],0,param_3);
    }
  }
  else {
    local_c = 0x800407d5;
  }
  return local_c;
}



/* ==== FUN_10001f74 @ 10001f74 ==== 
 * signature: undefined4 __stdcall FUN_10001f74(int * param_1, int param_2, undefined4 param_3)
 * body: 10001f74-10002087
 */

undefined4 FUN_10001f74(int *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  bool bVar2;
  undefined4 uVar3;
  int local_10;
  int local_c;
  char local_5;
  
  uVar3 = 0;
  bVar2 = false;
  local_c = 0;
  (**(code **)(*(int *)param_1[3] + 0x28))((int *)param_1[3],param_3,&local_10);
  local_5 = local_10 == 1;
  if ((bool)local_5) {
    (**(code **)(*(int *)param_1[3] + 0x34))((int *)param_1[3],param_3,&local_c);
  }
  if (param_1[0xb] == param_2) {
    if (local_5 == '\0') {
      uVar3 = 0x800407d9;
    }
    else {
      bVar2 = true;
      param_1[0x28] = local_c;
    }
  }
  else if (param_1[0x19] == param_2) {
    if (local_5 == '\0') {
      uVar3 = 0x800407d9;
    }
    else {
      bVar2 = true;
      if (local_c < 1) {
        local_c = 0;
      }
      if (0xfe < local_c) {
        local_c = 0xff;
      }
      param_1[0x27] = local_c;
      (**(code **)(*param_1 + 0xf8))(param_1,local_c);
    }
  }
  else if (param_1[0x1d] == param_2) {
    if (local_5 == '\0') {
      uVar3 = 0x800407d9;
    }
    else {
      bVar2 = true;
      param_1[0x29] = local_c;
    }
  }
  else if ((param_1[0x1a] == param_2) || (uVar3 = 0x800407d5, param_1[10] == param_2)) {
    bVar2 = true;
    uVar3 = (**(code **)(*param_1 + 0x11c))(param_1,param_3);
  }
  piVar1 = (int *)param_1[8];
  if ((piVar1 != (int *)0x0) && (bVar2)) {
    (**(code **)(*piVar1 + 0x10))(piVar1,2);
  }
  return uVar3;
}



/* ==== FUN_10002088 @ 10002088 ==== 
 * signature: undefined4 __stdcall FUN_10002088(int * param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 10002088-10002129
 */

undefined4
FUN_10002088(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (param_1[0xc] == param_2) {
    (**(code **)(*param_1 + 0xcc))(param_1,0);
  }
  else if (param_1[0xd] == param_2) {
    (**(code **)(*param_1 + 0xd0))(param_1);
  }
  else if (param_1[0xe] == param_2) {
    (**(code **)(*param_1 + 0xd4))(param_1);
  }
  else if (param_1[0xf] == param_2) {
    (**(code **)(*param_1 + 200))(param_1);
  }
  else if (param_1[0x10] == param_2) {
    (**(code **)(*param_1 + 0xc4))(param_1);
  }
  else if (param_1[0x11] == param_2) {
    (**(code **)(*param_1 + 0xdc))(param_1);
  }
  else if (param_1[0x12] == param_2) {
    piVar1 = (int *)param_1[3];
    uVar2 = (**(code **)(*param_1 + 0xf0))(param_1,param_5);
    (**(code **)(*piVar1 + 0x58))(piVar1,uVar2);
  }
  else if (param_1[0x13] == param_2) {
    (**(code **)(*param_1 + 0xf4))(param_1,param_5);
  }
  return 0;
}



/* ==== FUN_1000212a @ 1000212a ==== 
 * signature: undefined4 __stdcall FUN_1000212a(int param_1, int * param_2)
 * body: 1000212a-1000213f
 */

undefined4 FUN_1000212a(int param_1,int *param_2)

{
  *(int **)(param_1 + 0x20) = param_2;
  (**(code **)(*param_2 + 4))(param_2);
  return 0;
}



/* ==== FUN_10002140 @ 10002140 ==== 
 * signature: int __stdcall FUN_10002140(int * param_1, int param_2, undefined4 param_3)
 * body: 10002140-1000217f
 */

int FUN_10002140(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 0xe) {
    iVar1 = (**(code **)(*param_1 + 0xcc))(param_1,param_3);
  }
  else {
    if (param_2 != 0xf) {
      return 0;
    }
    iVar1 = (**(code **)(*param_1 + 0xd4))(param_1);
  }
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_10002180 @ 10002180 ==== 
 * signature: undefined4 __stdcall FUN_10002180(undefined4 param_1, undefined4 * param_2)
 * body: 10002180-1000219d
 */

undefined4 FUN_10002180(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 0xfffffff0;
  param_2[1] = 0xfffffff0;
  param_2[2] = 0x10;
  param_2[3] = 0x10;
  return 0;
}



/* ==== FUN_1000219e @ 1000219e ==== 
 * signature: undefined4 __stdcall FUN_1000219e(int * param_1, byte param_2)
 * body: 1000219e-100021d3
 */

undefined4 FUN_1000219e(int *param_1,byte param_2)

{
  undefined4 local_8;
  
  local_8 = 0;
  FUN_100021de();
  FUN_100024e7();
  if ((param_2 & 1) != 0) {
    (**(code **)(*param_1 + 0x54))(param_1,&local_8);
  }
  return 0;
}



/* ==== FUN_100021d4 @ 100021d4 ==== 
 * signature: undefined4 __stdcall FUN_100021d4(void)
 * body: 100021d4-100021d8
 */

undefined4 FUN_100021d4(void)

{
  return 0;
}



/* ==== FUN_100021d9 @ 100021d9 ==== 
 * signature: undefined4 __stdcall FUN_100021d9(void)
 * body: 100021d9-100021dd
 */

undefined4 FUN_100021d9(void)

{
  return 0;
}



/* ==== FUN_100021de @ 100021de ==== 
 * signature: undefined4 __stdcall FUN_100021de(void)
 * body: 100021de-100021e2
 */

undefined4 FUN_100021de(void)

{
  return 0;
}



/* ==== FUN_100021e3 @ 100021e3 ==== 
 * signature: undefined4 __stdcall FUN_100021e3(undefined4 param_1, undefined4 * param_2)
 * body: 100021e3-100021f1
 */

undefined4 FUN_100021e3(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 0;
  return 0;
}



/* ==== FUN_100021f2 @ 100021f2 ==== 
 * signature: undefined4 __stdcall FUN_100021f2(undefined4 param_1, undefined4 * param_2)
 * body: 100021f2-10002200
 */

undefined4 FUN_100021f2(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 0;
  return 0;
}



/* ==== FUN_10002201 @ 10002201 ==== 
 * signature: int __stdcall FUN_10002201(int param_1, int * param_2)
 * body: 10002201-10002317
 */

int FUN_10002201(int param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  size_t sVar4;
  int iVar5;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  local_8 = 0;
  sVar4 = _strlen((char *)(param_1 + 0xac));
  *(size_t *)(param_1 + 0x98) = sVar4;
  local_1c = 0x5243414d;
  local_18 = (sVar4 & 0xff00 | sVar4 << 0x10) << 8 | (sVar4 & 0xff0000 | sVar4 >> 0x10) >> 8;
  uVar1 = *(uint *)(param_1 + 0x9c);
  uVar2 = *(uint *)(param_1 + 0xa0);
  local_14 = (uVar1 & 0xff00 | uVar1 << 0x10) << 8 | (uVar1 & 0xff0000 | uVar1 >> 0x10) >> 8;
  local_10 = (uVar2 & 0xff00 | uVar2 << 0x10) << 8 | (uVar2 & 0xff0000 | uVar2 >> 0x10) >> 8;
  uVar1 = *(uint *)(param_1 + 0xa4);
  local_c = (uVar1 & 0xff00 | uVar1 << 0x10) << 8 | (uVar1 & 0xff0000 | uVar1 >> 0x10) >> 8;
  iVar3 = *param_2;
  iVar5 = (**(code **)(iVar3 + 0xc))(param_2,2,0);
  if (iVar5 == 0) {
    iVar5 = (**(code **)(iVar3 + 0x1c))(param_2,&local_1c,0x14,0);
    if (iVar5 == 0) {
      if (*(int *)(param_1 + 0x98) == 0) goto LAB_10002308;
      iVar5 = (**(code **)(iVar3 + 0x1c))(param_2,param_1 + 0xac,*(int *)(param_1 + 0x98),0);
      if (iVar5 == 0) goto LAB_10002308;
    }
  }
  local_8 = iVar5;
LAB_10002308:
  (**(code **)(iVar3 + 0x10))(param_2);
  return local_8;
}



/* ==== FUN_10002318 @ 10002318 ==== 
 * signature: int __stdcall FUN_10002318(int param_1, int * param_2)
 * body: 10002318-100024e6
 */

int FUN_10002318(int param_1,int *param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int local_2c;
  int local_28;
  int local_24;
  code *local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  local_8 = 0;
  iVar2 = (**(code **)(*param_2 + 0xc))(param_2,0,0);
  if ((((iVar2 == 0) && (iVar2 = (**(code **)(*param_2 + 0x20))(param_2,&local_28), iVar2 == 0)) &&
      (iVar2 = (**(code **)(*param_2 + 0x28))(param_2,&local_2c), iVar2 == 0)) &&
     (iVar2 = local_8, 0x13 < (uint)(local_2c - local_28))) {
    local_20 = *(code **)(*param_2 + 0x14);
    iVar2 = (*local_20)(param_2,&local_1c,0x14,&local_24);
    if (((iVar2 == 0) && (iVar2 = local_8, local_24 == 0x14)) &&
       (((local_1c & 0xff00 | local_1c << 0x10) << 8 | (local_1c & 0xff0000 | local_1c >> 0x10) >> 8
        ) == 0x4d414352)) {
      *(uint *)(param_1 + 0x9c) =
           (local_14 & 0xff00 | local_14 << 0x10) << 8 |
           (local_14 & 0xff0000 | local_14 >> 0x10) >> 8;
      *(uint *)(param_1 + 0xa0) =
           (local_10 & 0xff00 | local_10 << 0x10) << 8 |
           (local_10 & 0xff0000 | local_10 >> 0x10) >> 8;
      *(uint *)(param_1 + 0xa4) =
           (local_c & 0xff00 | local_c << 0x10) << 8 | (local_c & 0xff0000 | local_c >> 0x10) >> 8;
      puVar1 = (uint *)(param_1 + 0x98);
      uVar3 = (local_18 & 0xff00 | local_18 << 0x10) << 8 |
              (local_18 & 0xff0000 | local_18 >> 0x10) >> 8;
      *(uint *)(param_1 + 0x94) = local_1c;
      *puVar1 = uVar3;
      if (0xffe < uVar3) {
        uVar3 = 0xfff;
      }
      *puVar1 = uVar3;
      if ((uVar3 == 0) || (iVar2 = (*local_20)(param_2,param_1 + 0xac,uVar3,&local_24), iVar2 == 0))
      {
        *(undefined1 *)(*puVar1 + 0xac + param_1) = 0;
        iVar2 = local_8;
      }
    }
  }
  local_8 = iVar2;
  (**(code **)(*param_2 + 0x10))(param_2);
  return local_8;
}



/* ==== FUN_100024e7 @ 100024e7 ==== 
 * signature: undefined4 __stdcall FUN_100024e7(void)
 * body: 100024e7-100024eb
 */

undefined4 FUN_100024e7(void)

{
  return 0;
}



/* ==== FUN_100024ec @ 100024ec ==== 
 * signature: undefined4 __stdcall FUN_100024ec(int param_1, int * param_2)
 * body: 100024ec-1000250b
 */

undefined4 FUN_100024ec(int param_1,int *param_2)

{
  size_t sVar1;
  
  sVar1 = _strlen((char *)(param_1 + 0xac));
  *param_2 = sVar1 + 0x14;
  return 0;
}



/* ==== FUN_1000250c @ 1000250c ==== 
 * signature: undefined4 __stdcall FUN_1000250c(int param_1, int * param_2)
 * body: 1000250c-1000252b
 */

undefined4 FUN_1000250c(int param_1,int *param_2)

{
  size_t sVar1;
  
  sVar1 = _strlen((char *)(param_1 + 0xac));
  *param_2 = sVar1 + 0x14;
  return 0;
}



/* ==== FUN_1000252c @ 1000252c ==== 
 * signature: int __stdcall FUN_1000252c(int param_1, undefined4 * param_2)
 * body: 1000252c-1000257f
 */

int FUN_1000252c(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int *local_8;
  
  local_8 = (int *)0x0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_1000d908,&DAT_1000d808,&local_8);
  if (iVar2 == 0) {
    (**(code **)(*local_8 + 0x1c))(local_8,1,param_1);
    *param_2 = local_8;
  }
  return iVar2;
}



/* ==== FUN_10002580 @ 10002580 ==== 
 * signature: undefined4 __stdcall FUN_10002580(void)
 * body: 10002580-10002584
 */

undefined4 FUN_10002580(void)

{
  return 0;
}



/* ==== FUN_10002585 @ 10002585 ==== 
 * signature: undefined4 __stdcall FUN_10002585(int * param_1)
 * body: 10002585-100025a1
 */

undefined4 FUN_10002585(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  (**(code **)(iVar1 + 0x58))(param_1);
  (**(code **)(iVar1 + 0x5c))(param_1,1,param_1);
  return 0;
}



/* ==== FUN_100025a2 @ 100025a2 ==== 
 * signature: undefined4 __stdcall FUN_100025a2(void)
 * body: 100025a2-100025a9
 */

undefined4 FUN_100025a2(void)

{
  return 0x800407d0;
}



/* ==== FUN_100025aa @ 100025aa ==== 
 * signature: undefined4 __stdcall FUN_100025aa(void)
 * body: 100025aa-100025b1
 */

undefined4 FUN_100025aa(void)

{
  return 0x800407d0;
}



/* ==== FUN_100025b2 @ 100025b2 ==== 
 * signature: undefined4 __stdcall FUN_100025b2(void)
 * body: 100025b2-100025b9
 */

undefined4 FUN_100025b2(void)

{
  return 0x800407d0;
}



/* ==== FUN_100025ba @ 100025ba ==== 
 * signature: undefined4 __stdcall FUN_100025ba(void)
 * body: 100025ba-100025c1
 */

undefined4 FUN_100025ba(void)

{
  return 0x800407d0;
}



/* ==== FUN_100025c2 @ 100025c2 ==== 
 * signature: int __stdcall FUN_100025c2(int param_1)
 * body: 100025c2-10002616
 */

int FUN_100025c2(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  piVar1 = (int *)(param_1 + 0x10b0);
  if (*piVar1 == 0) {
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 8);
    iVar3 = (**(code **)(*piVar2 + 0xc))(piVar2,&DAT_1000d8d8,&DAT_1000d8e8,piVar1);
    if (iVar3 == 0) {
      (**(code **)(*(int *)*piVar1 + 0x10))((int *)*piVar1,param_1);
    }
    else {
      piVar2 = (int *)*piVar1;
      iVar4 = iVar3;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2);
        *piVar1 = 0;
      }
    }
  }
  return iVar4;
}



/* ==== FUN_10002617 @ 10002617 ==== 
 * signature: undefined4 __stdcall FUN_10002617(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10002617-10002649
 */

undefined4 FUN_10002617(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + 0x10b0);
  piVar1 = (int *)*piVar2;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))(piVar1,param_2,param_3);
    (**(code **)(*(int *)*piVar2 + 8))((int *)*piVar2);
    *piVar2 = 0;
  }
  return 0;
}



/* ==== FUN_1000264a @ 1000264a ==== 
 * signature: undefined __stdcall FUN_1000264a(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000264a-10002660
 */

void FUN_1000264a(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10002661 @ 10002661 ==== 
 * signature: undefined __stdcall FUN_10002661(int param_1)
 * body: 10002661-10002679
 */

void FUN_10002661(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_1000267a @ 1000267a ==== 
 * signature: int __stdcall FUN_1000267a(undefined4 * param_1)
 * body: 1000267a-100026ba
 */

int FUN_1000267a(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_1000274d(param_1);
    }
    FUN_100055e8(param_1,(int *)piVar1[3]);
    DAT_1000f7d8 = DAT_1000f7d8 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_100026bb @ 100026bb ==== 
 * signature: int __stdcall FUN_100026bb(int * param_1, undefined4 * param_2)
 * body: 100026bb-10002737
 */

int FUN_100026bb(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_8;
  
  local_8 = 0;
  this = (void *)FUN_100055a5(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_1000f7d8 = DAT_1000f7d8 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_10002738(this,&local_8);
      goto LAB_1000270c;
    }
  }
  piVar2 = (int *)0x0;
LAB_1000270c:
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



/* ==== FUN_10002738 @ 10002738 ==== 
 * signature: undefined4 * __thiscall FUN_10002738(void * this, undefined4 * param_1)
 * body: 10002738-1000274c
 */

undefined4 * __thiscall FUN_10002738(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_1000d170;
  *param_1 = 0;
  return this;
}



/* ==== FUN_1000274d @ 1000274d ==== 
 * signature: undefined __fastcall FUN_1000274d(undefined4 * param_1)
 * body: 1000274d-10002753
 */

void __fastcall FUN_1000274d(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1000d170;
  return;
}



/* ==== FUN_10002754 @ 10002754 ==== 
 * signature: undefined4 __stdcall FUN_10002754(int param_1, int * param_2)
 * body: 10002754-1000277d
 */

undefined4 FUN_10002754(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_10005575(param_2,&DAT_1000d658);
  if (iVar2 != 0) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar1 + 0xc4))(piVar1);
  }
  return 0;
}



/* ==== FUN_1000277e @ 1000277e ==== 
 * signature: undefined __stdcall FUN_1000277e(int param_1)
 * body: 1000277e-1000287d
 */

void FUN_1000277e(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = *(int *)(param_1 + 0x1370);
  if (iVar2 != 0) {
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x20))(*(int **)(param_1 + 0x1c),iVar2,0);
    *(int *)(param_1 + 0x1370) = 0;
  }
  piVar1 = (int *)(param_1 + 0x1354);
  *(undefined4 *)(param_1 + 0x10c0) = 0;
  *(undefined4 *)(param_1 + 0x10c4) = 0;
  _memset((void *)(param_1 + 0x122c),0,0x100);
  piVar3 = (int *)*piVar1;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x10))(piVar3);
    (**(code **)(*(int *)*piVar1 + 8))((int *)*piVar1);
    *piVar1 = 0;
  }
  piVar1 = (int *)(param_1 + 0x10b4);
  piVar3 = (int *)*piVar1;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x10))(piVar3);
    (**(code **)(*(int *)*piVar1 + 8))((int *)*piVar1);
    *piVar1 = 0;
  }
  piVar1 = (int *)(param_1 + 0x1358);
  if ((*piVar1 != 0) || (*(int *)(param_1 + 0x135c) != 0)) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x30))(*(int **)(param_1 + 0xc),piVar1);
    _memset(piVar1,0,8);
  }
  piVar1 = (int *)(param_1 + 0x1360);
  if ((*piVar1 != 0) || (*(int *)(param_1 + 0x1364) != 0)) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x30))(*(int **)(param_1 + 0xc),piVar1);
    _memset(piVar1,0,8);
  }
  *(undefined4 *)(param_1 + 0x1368) = 0;
  piVar1 = *(int **)(param_1 + 0x10b8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(int *)(param_1 + 0x10b8) = 0;
  }
  *(undefined2 *)(param_1 + 0x10bc) = 0;
  return;
}



/* ==== FUN_1000287e @ 1000287e ==== 
 * signature: undefined4 __stdcall FUN_1000287e(int * param_1, undefined4 param_2)
 * body: 1000287e-100028f3
 */

undefined4 FUN_1000287e(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int local_c;
  int local_8;
  
  uVar3 = 0;
  local_8 = 0;
  piVar1 = param_1 + 3;
  (**(code **)(*(int *)*piVar1 + 0x28))((int *)*piVar1,param_2,&local_c);
  if (local_c == 3) {
    (**(code **)(*(int *)*piVar1 + 0x40))((int *)*piVar1,param_2,&local_8);
    iVar2 = local_8 + 1;
    if (0xfff < iVar2) {
      iVar2 = 0x1000;
    }
    (**(code **)(*(int *)*piVar1 + 0x44))((int *)*piVar1,param_2,param_1 + 0x2b,iVar2);
  }
  else {
    uVar3 = 0x800407dc;
    (**(code **)(*param_1 + 0x98))(param_1,0x800407dc);
  }
  return uVar3;
}



/* ==== FUN_100028f4 @ 100028f4 ==== 
 * signature: int __stdcall FUN_100028f4(int * param_1, undefined4 param_2)
 * body: 100028f4-10002926
 */

int FUN_100028f4(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*(int *)param_1[3] + 100))((int *)param_1[3],param_1 + 0x2b,param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 0x98))(param_1,iVar1);
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_10002927 @ 10002927 ==== 
 * signature: int __stdcall FUN_10002927(int * param_1, undefined4 param_2)
 * body: 10002927-1000296a
 */

int FUN_10002927(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 local_3ec [1000];
  
  local_3ec[0] = 0;
  iVar1 = (**(code **)(*(int *)param_1[3] + 100))((int *)param_1[3],local_3ec,param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 0x98))(param_1,iVar1);
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_1000296b @ 1000296b ==== 
 * signature: int __stdcall FUN_1000296b(int * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 1000296b-100029dd
 */

int FUN_1000296b(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  
  *param_2 = 0;
  *param_3 = 0;
  iVar1 = param_1[0x2a];
  if (2 < iVar1) {
    if (iVar1 < 5) {
      iVar1 = (**(code **)(*(int *)param_1[7] + 0x10))((int *)param_1[7],param_1[0x4dc]);
      if (iVar1 == 0) {
        iVar1 = (**(code **)(*(int *)param_1[7] + 0x28))((int *)param_1[7],param_1[0x4dc],param_2);
        if (iVar1 == 0) {
          return 0;
        }
        (**(code **)(*param_1 + 0x98))(param_1,iVar1);
        return iVar1;
      }
    }
    else if (iVar1 != 5) {
      return 0;
    }
    *param_3 = 1;
  }
  return 0;
}



/* ==== FUN_100029de @ 100029de ==== 
 * signature: int __stdcall FUN_100029de(int * param_1, double * param_2)
 * body: 100029de-10002a64
 */

int FUN_100029de(int *param_1,double *param_2)

{
  int iVar1;
  int iVar2;
  uint uStack_c;
  int local_8;
  
  iVar2 = 0;
  if (param_2 != (double *)0x0) {
    iVar1 = (**(code **)(*param_1 + 0x100))(param_1,&uStack_c,&local_8);
    if (iVar1 == 0) {
      if (local_8 == 0) {
        if (uStack_c == 0) {
          *(undefined4 *)param_2 = 0;
          *(undefined4 *)((int)param_2 + 4) = 0;
        }
        else {
          *param_2 = ((double)uStack_c / ((double)param_1[0x43c] / (double)param_1[0x43d])) * 0.1;
        }
      }
      else {
        *(undefined4 *)param_2 = 0;
        *(undefined4 *)((int)param_2 + 4) = 0x40590000;
      }
    }
    else {
      (**(code **)(*param_1 + 0x98))(param_1,iVar1);
      iVar2 = iVar1;
    }
  }
  return iVar2;
}



/* ==== FUN_10002a65 @ 10002a65 ==== 
 * signature: int __stdcall FUN_10002a65(int * param_1, double * param_2)
 * body: 10002a65-10002b4b
 */

int FUN_10002a65(int *param_1,double *param_2)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  uint auStack_10 [2];
  uint uStack_8;
  
  iVar2 = 0;
  if (param_2 != (double *)0x0) {
    *(undefined4 *)param_2 = 0;
    *(undefined4 *)((int)param_2 + 4) = 0;
    iVar1 = param_1[0x2a];
    if ((0 < iVar1) && ((iVar1 < 6 || ((10 < iVar1 && (iVar1 < 0xd)))))) {
      iVar1 = (**(code **)(*(int *)param_1[0x42d] + 0x3c))((int *)param_1[0x42d],auStack_10);
      if (iVar1 == 0) {
        iVar1 = (**(code **)(*(int *)param_1[0x42d] + 0x28))((int *)param_1[0x42d],&uStack_8);
        if (iVar1 != 0) {
          uStack_8 = (int)(param_1[0x431] + (param_1[0x431] >> 0x1f & 7U)) >> 3;
          lVar3 = __ftol();
          uStack_8 = param_1[0x4d3] + (int)lVar3;
        }
        if (uStack_8 == 0) {
          uStack_8 = 999999999;
        }
        *param_2 = ((double)auStack_10[0] / (double)uStack_8) * 100.0;
      }
      else {
        (**(code **)(*param_1 + 0x98))(param_1,iVar1);
        iVar2 = iVar1;
      }
    }
  }
  return iVar2;
}



/* ==== FUN_10002b4c @ 10002b4c ==== 
 * signature: int __stdcall FUN_10002b4c(int param_1)
 * body: 10002b4c-10002b72
 */

int FUN_10002b4c(int param_1)

{
  uint3 uVar2;
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xa8);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((iVar1 < 1) || ((5 < iVar1 && ((iVar1 < 0xb || (0xc < iVar1)))))) {
    iVar1 = (uint)uVar2 << 8;
  }
  else {
    iVar1 = CONCAT31(uVar2,1);
  }
  return iVar1;
}



/* ==== FUN_10002b73 @ 10002b73 ==== 
 * signature: int __stdcall FUN_10002b73(int * param_1)
 * body: 10002b73-10002bb1
 */

int FUN_10002b73(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[0x2a];
  if (-1 < iVar1) {
    if (iVar1 < 6) {
      return iVar1;
    }
    if (iVar1 == 9) {
      return 9;
    }
    if ((9 < iVar1) && (iVar1 < 0xd)) {
      return 1;
    }
  }
  (**(code **)(*param_1 + 0x98))(param_1,0x80040014);
  return 9;
}



/* ==== FUN_10002bb2 @ 10002bb2 ==== 
 * signature: undefined4 __stdcall FUN_10002bb2(int * param_1, double * param_2)
 * body: 10002bb2-10002bf1
 */

undefined4 FUN_10002bb2(int *param_1,double *param_2)

{
  char cVar1;
  
  if (param_2 != (double *)0x0) {
    cVar1 = (**(code **)(*param_1 + 0xfc))(param_1);
    if (cVar1 == '\0') {
      *(undefined4 *)param_2 = 0;
      *(undefined4 *)((int)param_2 + 4) = 0;
    }
    else {
      *param_2 = (double)param_1[0x43c] / (double)param_1[0x43d];
    }
  }
  return 0;
}



/* ==== FUN_10002bf2 @ 10002bf2 ==== 
 * signature: undefined4 __stdcall FUN_10002bf2(int param_1, undefined4 * param_2)
 * body: 10002bf2-10002c0a
 */

undefined4 FUN_10002bf2(int param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0xa4);
  }
  return 0;
}



/* ==== FUN_10002c0b @ 10002c0b ==== 
 * signature: int __stdcall FUN_10002c0b(int param_1)
 * body: 10002c0b-10002c44
 */

int FUN_10002c0b(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0xa8) == 9) {
    for (piVar1 = &DAT_1000f260; *piVar1 != 999; piVar1 = piVar1 + 3) {
      if (*(int *)(param_1 + 0x136c) == piVar1[1]) {
        return *piVar1;
      }
    }
    iVar2 = 99;
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}



/* ==== FUN_10002c45 @ 10002c45 ==== 
 * signature: undefined __stdcall FUN_10002c45(int param_1, undefined4 param_2)
 * body: 10002c45-10002d2b
 */

void FUN_10002c45(int param_1,undefined4 param_2)

{
  LPSTR pCVar1;
  int *piVar2;
  undefined4 uVar3;
  CHAR local_204 [256];
  char local_104 [256];
  
  if (*(int *)(param_1 + 0xa8) == 9) {
    for (piVar2 = &DAT_1000f260; *piVar2 != 999; piVar2 = piVar2 + 3) {
      if (piVar2[1] == *(int *)(param_1 + 0x136c)) {
        uVar3 = *(undefined4 *)(param_1 + 0x136c);
        pCVar1 = FUN_10005514(*(int **)(*(int *)(param_1 + 4) + 8),piVar2[2],local_204,0xff);
        _sprintf(local_104,s__s___lx__1000f728,pCVar1,uVar3);
        goto LAB_10002d12;
      }
    }
    uVar3 = *(undefined4 *)(param_1 + 0x136c);
    pCVar1 = FUN_10005514(*(int **)(*(int *)(param_1 + 4) + 8),7,local_204,0xff);
    _sprintf(local_104,s__s___lx__1000f728,pCVar1,uVar3);
  }
  else {
    pCVar1 = FUN_10005514(*(int **)(*(int *)(param_1 + 4) + 8),6,local_204,0xff);
    FID_conflict___mbscpy(local_104,pCVar1);
  }
LAB_10002d12:
  (**(code **)(**(int **)(param_1 + 0xc) + 100))(*(int **)(param_1 + 0xc),local_104,param_2);
  return;
}



/* ==== FUN_10002d2c @ 10002d2c ==== 
 * signature: int __stdcall FUN_10002d2c(int param_1, undefined4 param_2)
 * body: 10002d2c-10002d61
 */

int FUN_10002d2c(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((2 < *(int *)(param_1 + 0xa8)) && (*(int *)(param_1 + 0xa8) < 5)) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x24))
                      (*(int **)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x1370),param_2);
    if (iVar1 != 0) {
      iVar2 = iVar1;
    }
  }
  return iVar2;
}



/* ==== FUN_10002d62 @ 10002d62 ==== 
 * signature: int __stdcall FUN_10002d62(int * param_1)
 * body: 10002d62-10002dc5
 */

int FUN_10002d62(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[0x2a];
  if (iVar1 == 0) {
LAB_10002da5:
    iVar1 = (**(code **)(*param_1 + 0x78))(param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  else {
    if (0 < iVar1) {
      if (iVar1 < 5) {
        return 0;
      }
      if ((iVar1 == 5) || (iVar1 == 9)) {
        iVar1 = (**(code **)(*param_1 + 0x74))(param_1);
        if (iVar1 != 0) goto LAB_10002db1;
        goto LAB_10002da5;
      }
      if ((9 < iVar1) && (iVar1 < 0xd)) {
        return 0;
      }
    }
    iVar1 = -0x7ffbffec;
  }
LAB_10002db1:
  (**(code **)(*param_1 + 0x98))(param_1,iVar1);
  return iVar1;
}



/* ==== FUN_10002dc6 @ 10002dc6 ==== 
 * signature: int __stdcall FUN_10002dc6(int * param_1, undefined2 * param_2)
 * body: 10002dc6-10002e48
 */

int FUN_10002dc6(int *param_1,undefined2 *param_2)

{
  int iVar1;
  
  if (param_2 != (undefined2 *)0x0) {
    *(undefined2 *)(param_1 + 0x42f) = *param_2;
  }
  switch(param_1[0x2a]) {
  case 1:
  case 10:
  case 0xb:
  case 0xc:
    goto switchD_10002df1_caseD_1;
  case 2:
  case 4:
    iVar1 = (**(code **)(*param_1 + 0x8c))(param_1);
    if (iVar1 == 0) {
      return 0;
    }
    break;
  case 3:
    return 0;
  case 5:
  case 9:
    iVar1 = (**(code **)(*param_1 + 0x74))(param_1);
    if (iVar1 != 0) break;
  case 0:
    iVar1 = (**(code **)(*param_1 + 0x78))(param_1);
    if (iVar1 == 0) {
switchD_10002df1_caseD_1:
      param_1[0x4da] = 1;
      return 0;
    }
    break;
  default:
    iVar1 = -0x7ffbffec;
  }
  (**(code **)(*param_1 + 0x98))(param_1,iVar1);
  return iVar1;
}



/* ==== FUN_10002e7d @ 10002e7d ==== 
 * signature: int __stdcall FUN_10002e7d(int * param_1)
 * body: 10002e7d-10002ead
 */

int FUN_10002e7d(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (param_1[0x2a] == 3) {
    iVar1 = *param_1;
    iVar2 = (**(code **)(iVar1 + 0x90))(param_1);
    if (iVar2 != 0) {
      (**(code **)(iVar1 + 0x98))(param_1,iVar2);
      iVar3 = iVar2;
    }
  }
  return iVar3;
}



/* ==== FUN_10002eae @ 10002eae ==== 
 * signature: int __stdcall FUN_10002eae(int * param_1)
 * body: 10002eae-10002ed2
 */

int FUN_10002eae(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *param_1;
  iVar2 = (**(code **)(iVar1 + 0x74))(param_1);
  iVar3 = 0;
  if (iVar2 != 0) {
    (**(code **)(iVar1 + 0x98))(param_1,iVar2);
    iVar3 = iVar2;
  }
  return iVar3;
}



/* ==== FUN_10002ed3 @ 10002ed3 ==== 
 * signature: int __stdcall FUN_10002ed3(int * param_1)
 * body: 10002ed3-10002f1e
 */

int FUN_10002ed3(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  iVar2 = (**(code **)(iVar1 + 0xcc))(param_1,0);
  do {
    if (iVar2 != 0) {
      (**(code **)(iVar1 + 0x98))(param_1,iVar2);
      return iVar2;
    }
    iVar2 = param_1[0x2a];
    if (iVar2 < 1) {
      return 0;
    }
    if (2 < iVar2) {
      if (iVar2 < 10) {
        return 0;
      }
      if (0xc < iVar2) {
        return 0;
      }
    }
    iVar2 = (**(code **)(iVar1 + 0xc4))(param_1);
  } while( true );
}



/* ==== FUN_10002f1f @ 10002f1f ==== 
 * signature: int __stdcall FUN_10002f1f(int * param_1)
 * body: 10002f1f-10002f5f
 */

int FUN_10002f1f(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  iVar2 = (**(code **)(iVar1 + 200))(param_1);
  while( true ) {
    if (iVar2 != 0) {
      (**(code **)(iVar1 + 0x98))(param_1,iVar2);
      return iVar2;
    }
    if (param_1[0x2a] < 10) break;
    if (0xb < param_1[0x2a]) {
      return 0;
    }
    iVar2 = (**(code **)(iVar1 + 0xc4))(param_1);
  }
  return 0;
}



/* ==== FUN_10002f60 @ 10002f60 ==== 
 * signature: int __stdcall FUN_10002f60(int param_1, undefined4 * param_2)
 * body: 10002f60-1000308c
 */

int FUN_10002f60(int param_1,undefined4 *param_2)

{
  char *_Str;
  int *piVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  char local_110 [260];
  int *local_c;
  int *local_8;
  
  iVar4 = 0;
  _Str = (char *)(param_1 + 0xac);
  local_c = (int *)0x0;
  local_8 = (int *)0x0;
  *param_2 = 0;
  sVar2 = _strlen(_Str);
  if (sVar2 == 0) {
    iVar4 = -0x7ffbfffa;
    goto LAB_10003041;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar3 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_1000d938,&DAT_1000d918,&local_8);
  if (iVar3 == 0) {
    sVar2 = _strlen(_Str);
    if (sVar2 < 0x104) {
      iVar3 = (**(code **)(**(int **)(param_1 + 0x18) + 0x24))
                        (*(int **)(param_1 + 0x18),_Str,local_110,0x104);
      if (iVar3 != 0) goto LAB_1000303f;
    }
    else {
      FID_conflict___mbscpy(local_110,_Str);
    }
    (**(code **)(*local_8 + 0xc))(local_8,local_110);
    (**(code **)(*local_8 + 0x38))(local_8,2);
    iVar3 = (**(code **)(*local_8 + 0x18))(local_8,0x8000,&local_c);
    if ((iVar3 == 0) && (iVar3 = (**(code **)(*local_c + 0xc))(local_c,0,0), iVar3 == 0))
    goto LAB_10003041;
  }
LAB_1000303f:
  iVar4 = iVar3;
LAB_10003041:
  if (iVar4 == 0) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = local_c;
    }
  }
  else if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 0x10))(local_c);
    (**(code **)(*local_c + 8))(local_c);
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar4;
}



/* ==== FUN_1000308d @ 1000308d ==== 
 * signature: undefined4 __stdcall FUN_1000308d(int param_1, undefined4 param_2)
 * body: 1000308d-1000309f
 */

undefined4 FUN_1000308d(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xa8) = param_2;
  return 0;
}



/* ==== FUN_100030a0 @ 100030a0 ==== 
 * signature: int __stdcall FUN_100030a0(int param_1)
 * body: 100030a0-100032a6
 */

int FUN_100030a0(int param_1)

{
  void *_Dst;
  void *_Dst_00;
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  uint local_1c;
  int local_18;
  undefined1 local_14 [4];
  uint *local_10;
  uint *local_c;
  uint *local_8;
  
  local_18 = 0;
  local_8 = (uint *)0x0;
  iVar1 = local_18;
  if ((*(int *)(param_1 + 0x10c0) != 0) &&
     (local_8 = (uint *)(**(code **)(**(int **)(param_1 + 0x10) + 0xc))
                                  (*(int **)(param_1 + 0x10),*(int *)(param_1 + 0x10c0) * 0x24),
     iVar1 = local_18, local_8 != (uint *)0x0)) {
    uVar3 = 0;
    if (*(int *)(param_1 + 0x10c0) != 0) {
      puVar4 = local_8 + 1;
      do {
        uVar3 = uVar3 + 1;
        iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x18))
                          (*(int **)(param_1 + 0x14),param_1 + 0x1360,uVar3,local_14);
        if (iVar1 == 0) {
          (**(code **)(**(int **)(param_1 + 0xc) + 0x44))
                    (*(int **)(param_1 + 0xc),local_14,puVar4,0x20);
          (**(code **)(**(int **)(param_1 + 0xc) + 0x30))(*(int **)(param_1 + 0xc),local_14);
        }
        iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x18))
                          (*(int **)(param_1 + 0x14),param_1 + 0x1358,uVar3,local_14);
        if (iVar1 == 0) {
          (**(code **)(**(int **)(param_1 + 0xc) + 0x34))
                    (*(int **)(param_1 + 0xc),local_14,puVar4 + -1);
          (**(code **)(**(int **)(param_1 + 0xc) + 0x30))(*(int **)(param_1 + 0xc),local_14);
        }
        puVar4 = puVar4 + 9;
      } while (uVar3 < *(uint *)(param_1 + 0x10c0));
    }
    _Dst = (void *)(param_1 + 0x1358);
    (**(code **)(**(int **)(param_1 + 0xc) + 0x30))(*(int **)(param_1 + 0xc),_Dst);
    _Dst_00 = (void *)(param_1 + 0x1360);
    _memset(_Dst,0,8);
    (**(code **)(**(int **)(param_1 + 0xc) + 0x30))(*(int **)(param_1 + 0xc),_Dst_00);
    _memset(_Dst_00,0,8);
    iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0xc))(*(int **)(param_1 + 0x14),_Dst);
    if ((iVar1 == 0) &&
       (iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0xc))(*(int **)(param_1 + 0x14),_Dst_00),
       iVar1 == 0)) {
      do {
        local_1c = 0x7fffffff;
        local_c = (uint *)0x0;
        puVar4 = *(uint **)(param_1 + 0x10c0);
        puVar2 = local_8;
        local_10 = puVar4;
        if (puVar4 != (uint *)0x0) {
          do {
            if (*puVar2 < local_1c) {
              local_10 = local_c;
              local_1c = *puVar2;
            }
            local_c = (uint *)((int)local_c + 1);
            puVar2 = puVar2 + 9;
          } while (local_c < puVar4);
        }
        if (local_10 < puVar4) {
          local_c = local_8 + (int)local_10 * 9;
          (**(code **)(**(int **)(param_1 + 0xc) + 100))
                    (*(int **)(param_1 + 0xc),local_c + 1,local_2c);
          (**(code **)(**(int **)(param_1 + 0x14) + 0x10))
                    (*(int **)(param_1 + 0x14),_Dst_00,local_2c);
          (**(code **)(**(int **)(param_1 + 0xc) + 0x30))(*(int **)(param_1 + 0xc),local_2c);
          (**(code **)(**(int **)(param_1 + 0xc) + 0x58))
                    (*(int **)(param_1 + 0xc),*local_c,local_24);
          (**(code **)(**(int **)(param_1 + 0x14) + 0x10))(*(int **)(param_1 + 0x14),_Dst,local_24);
          (**(code **)(**(int **)(param_1 + 0xc) + 0x30))(*(int **)(param_1 + 0xc),local_24);
          *local_c = 0x7fffffff;
        }
        iVar1 = local_18;
      } while (local_10 < *(uint **)(param_1 + 0x10c0));
    }
  }
  local_18 = iVar1;
  if (local_8 != (uint *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x10))(*(int **)(param_1 + 0x10),local_8);
  }
  return local_18;
}



/* ==== FUN_100032a7 @ 100032a7 ==== 
 * signature: undefined4 __stdcall FUN_100032a7(int * param_1)
 * body: 100032a7-100032dc
 */

undefined4 FUN_100032a7(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  (**(code **)(iVar1 + 0x128))(param_1);
  param_1[0x4db] = 0;
  (**(code **)(iVar1 + 0x118))(param_1,0);
  (**(code **)(iVar1 + 0x120))(param_1,1);
  (**(code **)(iVar1 + 0x124))(param_1);
  return 0;
}



/* ==== FUN_100032dd @ 100032dd ==== 
 * signature: int __stdcall FUN_100032dd(int * param_1)
 * body: 100032dd-10003340
 */

int FUN_100032dd(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1[0x2a] == 0) {
    iVar1 = *param_1;
    iVar2 = (**(code **)(iVar1 + 0x10c))(param_1,param_1 + 0x42d);
    if (iVar2 == 0) {
      (**(code **)(*(int *)param_1[6] + 0x18))((int *)param_1[6],param_1 + 0x42e);
      (**(code **)(iVar1 + 0x118))(param_1,10);
      (**(code **)(iVar1 + 0x120))(param_1,0);
      return 0;
    }
  }
  else {
    iVar2 = -0x7ffbffec;
  }
  (**(code **)(*param_1 + 0x98))(param_1,iVar2);
  return iVar2;
}



/* ==== FUN_10003341 @ 10003341 ==== 
 * signature: int __stdcall FUN_10003341(int * param_1)
 * body: 10003341-100033b4
 */

int FUN_10003341(int *param_1)

{
  int iVar1;
  
  if (param_1[0x2a] == 10) {
    iVar1 = (**(code **)(*(int *)param_1[5] + 0xc))((int *)param_1[5],param_1 + 0x4d6);
    if ((iVar1 == 0) &&
       (iVar1 = (**(code **)(*(int *)param_1[5] + 0xc))((int *)param_1[5],param_1 + 0x4d8),
       iVar1 == 0)) {
      iVar1 = *param_1;
      (**(code **)(iVar1 + 0x118))(param_1,0xb);
      if (param_1[0x430] != 0) {
        return 0;
      }
      iVar1 = (**(code **)(iVar1 + 0x80))(param_1);
      if (iVar1 == 0) {
        return 0;
      }
    }
  }
  else {
    iVar1 = -0x7ffbffec;
  }
  (**(code **)(*param_1 + 0x98))(param_1,iVar1);
  return iVar1;
}



/* ==== FUN_100033b5 @ 100033b5 ==== 
 * signature: int __stdcall FUN_100033b5(int * param_1)
 * body: 100033b5-10003424
 */

int FUN_100033b5(int *param_1)

{
  int iVar1;
  int iVar2;
  int iStack_4;
  
  if (param_1[0x2a] == 0xb) {
    iVar1 = *param_1;
    (**(code **)(iVar1 + 0x118))(param_1,0xc);
    iVar2 = (**(code **)(*(int *)param_1[0x42d] + 0x20))((int *)param_1[0x42d],&stack0xfffffff4);
    if (iVar2 == 0) {
      param_1[0x4d4] = param_1[0x4d3] - iStack_4;
      if (param_1[0x4d3] - iStack_4 != 0) {
        return 0;
      }
      iVar2 = (**(code **)(iVar1 + 0x84))(param_1);
      if (iVar2 == 0) {
        return 0;
      }
    }
  }
  else {
    iVar2 = -0x7ffbffec;
  }
  (**(code **)(*param_1 + 0x98))(param_1,iVar2);
  return iVar2;
}



/* ==== FUN_10003425 @ 10003425 ==== 
 * signature: int __stdcall FUN_10003425(int * param_1)
 * body: 10003425-100034ba
 */

int FUN_10003425(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  if (param_1[0x2a] == 0xc) {
    iVar2 = (**(code **)(**(int **)(param_1[1] + 8) + 0xc))
                      (*(int **)(param_1[1] + 8),&DAT_1000d358,&DAT_1000d368,param_1 + 0x4d5);
    if ((iVar2 == 0) &&
       (piVar1 = (int *)param_1[0x4d5],
       iVar2 = (**(code **)(*piVar1 + 0xc))
                         (piVar1,param_1[0x42d],param_1 + 0x4ce,param_1[0x4cb],param_1[0x4d2],
                          param_1[0x4cc],param_1[0x4cd],param_1[0x443],param_1[4],param_1),
       iVar2 == 0)) {
      (**(code **)(*param_1 + 0x118))(param_1,1);
      return 0;
    }
  }
  else {
    iVar2 = -0x7ffbffec;
  }
  (**(code **)(*param_1 + 0x98))(param_1,iVar2);
  return iVar2;
}



/* ==== FUN_100034bb @ 100034bb ==== 
 * signature: int __stdcall FUN_100034bb(int * param_1)
 * body: 100034bb-10003506
 */

int FUN_100034bb(int *param_1)

{
  int iVar1;
  
  if (param_1[0x2a] == 1) {
    iVar1 = *param_1;
    (**(code **)(iVar1 + 0x118))(param_1,2);
    if (param_1[0x4da] == 0) {
      return 0;
    }
    iVar1 = (**(code **)(iVar1 + 0x8c))(param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  else {
    iVar1 = -0x7ffbffec;
  }
  (**(code **)(*param_1 + 0x98))(param_1,iVar1);
  return iVar1;
}



/* ==== FUN_10003507 @ 10003507 ==== 
 * signature: int __stdcall FUN_10003507(int * param_1)
 * body: 10003507-10003756
 */

int FUN_10003507(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 local_30 [8];
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [8];
  int local_18;
  undefined1 *local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  iVar2 = 0;
  local_c = 0;
  local_10 = 0;
  local_14 = (undefined1 *)0x0;
  local_8 = (int *)0x0;
  iVar3 = param_1[0x2a];
  if ((iVar3 == 2) || (iVar3 == 4)) {
    iVar3 = (**(code **)(*(int *)param_1[0x4d5] + 0x24))((int *)param_1[0x4d5],0);
    if (iVar3 == 0) {
      if (param_1[0x2a] != 2) {
        (**(code **)(*param_1 + 0x118))(param_1,3);
        goto LAB_10003717;
      }
      iVar3 = param_1[0x29];
      if (param_1[0x29] == 0) {
        (**(code **)(*(int *)param_1[7] + 0x14))((int *)param_1[7],&local_10);
        iVar3 = local_10;
      }
      local_10 = iVar3;
      if (local_10 == 0) {
        iVar3 = -0x7ffbfff3;
      }
      else {
        if (param_1[0x430] != 0) {
          local_c = (**(code **)(*(int *)param_1[4] + 0xc))((int *)param_1[4],param_1[0x430] * 0x24)
          ;
        }
        uVar1 = 0;
        if (local_c != 0) {
          if (param_1[0x430] != 0) {
            local_18 = local_c + 4;
            do {
              uVar1 = uVar1 + 1;
              iVar3 = (**(code **)(*(int *)param_1[5] + 0x18))
                                ((int *)param_1[5],param_1 + 0x4d8,uVar1,local_20);
              if (iVar3 == 0) {
                (**(code **)(*(int *)param_1[3] + 0x44))((int *)param_1[3],local_20,local_18,0x20);
                (**(code **)(*(int *)param_1[3] + 0x30))((int *)param_1[3],local_20);
              }
              iVar3 = (**(code **)(*(int *)param_1[5] + 0x18))
                                ((int *)param_1[5],param_1 + 0x4d6,uVar1,local_20);
              if (iVar3 == 0) {
                (**(code **)(*(int *)param_1[3] + 0x34))((int *)param_1[3],local_20,&local_28);
                *(undefined4 *)(local_18 + -4) = local_28;
                (**(code **)(*(int *)param_1[3] + 0x30))((int *)param_1[3],local_20);
              }
              local_18 = local_18 + 0x24;
            } while (uVar1 < (uint)param_1[0x430]);
          }
          uVar1 = param_1[0x430];
        }
        iVar3 = (**(code **)(*(int *)param_1[0x4d5] + 0x14))((int *)param_1[0x4d5],&local_24);
        if (iVar3 == 0) {
          if ((short)param_1[0x42f] != 0) {
            iVar3 = (**(code **)**(undefined4 **)(param_1[1] + 8))
                              (*(undefined4 **)(param_1[1] + 8),&DAT_1000d7e8,&local_8);
            if ((iVar3 != 0) ||
               (iVar3 = (**(code **)(*local_8 + 0x18))(local_8,param_1 + 0x42f,local_30), iVar3 != 0
               )) goto LAB_100036f5;
            local_14 = local_30;
          }
          iVar3 = (**(code **)(*(int *)param_1[7] + 0x24))((int *)param_1[7],local_10,param_1[0x27])
          ;
          if (iVar3 == 0) {
            (**(code **)(*param_1 + 0x118))(param_1,3);
            iVar3 = (**(code **)(*(int *)param_1[7] + 0x1c))
                              ((int *)param_1[7],local_10,local_24,param_1 + 0x432,local_c,uVar1,
                               local_14,param_1[0x42e]);
            if (iVar3 == 0) {
              param_1[0x4dc] = local_10;
              goto LAB_10003717;
            }
          }
        }
      }
    }
  }
  else {
    iVar3 = -0x7ffbffec;
  }
LAB_100036f5:
  (**(code **)(*param_1 + 0x98))(param_1,iVar3);
  iVar2 = iVar3;
LAB_10003717:
  if (local_c != 0) {
    (**(code **)(*(int *)param_1[4] + 0x10))((int *)param_1[4],local_c);
  }
  if (local_14 != (undefined1 *)0x0) {
    (**(code **)(*(int *)param_1[3] + 0x30))((int *)param_1[3],local_14);
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar2;
}



/* ==== FUN_10003757 @ 10003757 ==== 
 * signature: int __stdcall FUN_10003757(int * param_1)
 * body: 10003757-100037a0
 */

int FUN_10003757(int *param_1)

{
  int iVar1;
  
  if (param_1[0x2a] == 3) {
    iVar1 = (**(code **)(*(int *)param_1[0x4d5] + 0x24))((int *)param_1[0x4d5],1);
    if (iVar1 == 0) {
      (**(code **)(*param_1 + 0x118))(param_1,4);
      return 0;
    }
  }
  else {
    iVar1 = -0x7ffbffec;
  }
  (**(code **)(*param_1 + 0x98))(param_1,iVar1);
  return iVar1;
}



/* ==== FUN_100037a1 @ 100037a1 ==== 
 * signature: undefined4 __stdcall FUN_100037a1(int * param_1)
 * body: 100037a1-100037f7
 */

undefined4 FUN_100037a1(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if ((param_1[0x2a] == 3) || (param_1[0x2a] == 4)) {
    iVar1 = *param_1;
    (**(code **)(iVar1 + 0x118))(param_1,5);
    (**(code **)(iVar1 + 0x120))(param_1,1);
    (**(code **)(iVar1 + 0x124))(param_1);
    param_1[0x4dc] = 0;
  }
  else {
    uVar2 = 0x80040014;
    (**(code **)(*param_1 + 0x98))(param_1,0x80040014);
  }
  return uVar2;
}



/* ==== FUN_100037f8 @ 100037f8 ==== 
 * signature: undefined4 __stdcall FUN_100037f8(int * param_1, int param_2)
 * body: 100037f8-10003834
 */

undefined4 FUN_100037f8(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_1[0x2a] != 9) {
    param_1[0x4db] = param_2;
    iVar1 = *param_1;
    (**(code **)(iVar1 + 0x120))(param_1,1);
    (**(code **)(iVar1 + 0x124))(param_1);
  }
  (**(code **)(*param_1 + 0x118))(param_1,9);
  return 0;
}



/* ==== FUN_10003835 @ 10003835 ==== 
 * signature: undefined4 __stdcall FUN_10003835(void)
 * body: 10003835-10003839
 */

undefined4 FUN_10003835(void)

{
  return 0;
}



/* ==== FUN_1000383a @ 1000383a ==== 
 * signature: int __stdcall FUN_1000383a(int * param_1)
 * body: 1000383a-1000419d
 */

int FUN_1000383a(int *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  uint local_2a4;
  uint local_2a0;
  uint local_29c;
  uint local_298;
  uint local_294;
  uint local_290;
  uint local_28c;
  uint local_288;
  short local_284;
  short local_282;
  uint local_27c;
  undefined4 local_278;
  int iStack_274;
  int iStack_270;
  undefined1 local_26c;
  uint local_268;
  char local_264 [256];
  uint local_164;
  uint local_160;
  uint local_15c;
  uint local_158;
  uint local_154;
  uint local_150;
  uint local_14c;
  uint local_148;
  uint local_144;
  undefined1 local_140;
  undefined1 local_13f;
  undefined1 local_13e;
  undefined1 local_13d;
  uint local_13c;
  uint local_138;
  undefined4 uStack_134;
  int iStack_130;
  int iStack_12c;
  undefined1 local_128;
  uint local_124;
  undefined1 local_120 [256];
  uint local_20;
  int local_1c;
  uint local_18;
  undefined1 local_14 [4];
  uint local_10;
  uint uStack_c;
  int local_8;
  
  local_8 = 0;
  piVar1 = param_1 + 0x42d;
  iVar2 = (**(code **)(*(int *)*piVar1 + 0x3c))((int *)*piVar1,&uStack_c);
  if ((iVar2 == 0) &&
     (iVar2 = (**(code **)(*(int *)*piVar1 + 0x20))((int *)*piVar1,&local_1c), iVar2 == 0)) {
    uStack_c = uStack_c - local_1c;
    if (uStack_c < 0x144) {
      iVar2 = (**(code **)(*(int *)*piVar1 + 0x28))((int *)*piVar1,&local_18);
      if (iVar2 == 0) {
        if (local_18 < 0x144) {
          local_8 = -0x7ffbf442;
          iVar2 = local_8;
        }
        else {
          iVar2 = -0x7ffbed20;
        }
      }
    }
    else {
      _memset(&local_2a4,0,0x144);
      _memset(param_1 + 0x48b,0,0x100);
      iVar2 = (**(code **)(*(int *)*piVar1 + 0x14))((int *)*piVar1,&local_160,4,local_14);
      if (iVar2 == 0) {
        uVar3 = (local_160 & 0xff00 | local_160 << 0x10) << 8 |
                (local_160 & 0xff0000 | local_160 >> 0x10) >> 8;
        param_1[0x4d3] = uVar3;
        if ((uVar3 < 0x20) || (0x10000 < uVar3)) {
          local_8 = -0x7ffbffad;
          iVar2 = local_8;
        }
        else {
          uVar3 = uVar3 + 4;
          param_1[0x4d3] = uVar3;
          if (0x143 < uVar3) {
            uVar3 = 0x144;
          }
          iVar2 = (**(code **)(*(int *)*piVar1 + 0x14))
                            ((int *)*piVar1,&local_15c,uVar3 - 4,local_14);
          if (iVar2 == 0) {
            local_2a0 = (local_15c & 0xff00 | local_15c << 0x10) << 8 |
                        (local_15c & 0xff0000 | local_15c >> 0x10) >> 8;
            if ((local_2a0 < 3) ||
               (((local_13c & 0xff00 | local_13c << 0x10) << 8 |
                (local_13c & 0xff0000 | local_13c >> 0x10) >> 8) != 0x4d414352)) {
              local_2a4 = (local_160 & 0xff00 | local_160 << 0x10) << 8 |
                          (local_160 & 0xff0000) >> 8 | local_160 >> 0x18;
              local_2a0 = (local_15c & 0xff00 | local_15c << 0x10) << 8 |
                          (local_15c & 0xff0000) >> 8 | local_15c >> 0x18;
              local_29c = (local_158 & 0xff00 | local_158 << 0x10) << 8 |
                          (local_158 & 0xff0000 | local_158 >> 0x10) >> 8;
              local_298 = (local_154 & 0xff00 | local_154 << 0x10) << 8 |
                          (local_154 & 0xff0000 | local_154 >> 0x10) >> 8;
              local_294 = (local_150 & 0xff00 | local_150 << 0x10) << 8 |
                          (local_150 & 0xff0000 | local_150 >> 0x10) >> 8;
              uStack_c = local_14c >> 0x10;
              local_290 = (local_14c & 0xff00 | local_14c << 0x10) << 8 |
                          (local_14c & 0xff0000 | uStack_c) >> 8;
              local_28c = (local_148 & 0xff00 | local_148 << 0x10) << 8 |
                          (local_148 & 0xff0000) >> 8 | local_148 >> 0x18;
              local_288 = (local_144 & 0xff00 | local_144 << 0x10) << 8 |
                          (local_144 & 0xff0000) >> 8 | local_144 >> 0x18;
              local_284 = CONCAT11(local_140,local_13f);
              local_282 = CONCAT11(local_13e,local_13d);
              local_26c = 0;
              local_268 = 0;
              _memset(local_264,0,0x100);
              local_164 = 0;
              local_27c = 0x5a08cd40;
              local_278 = 0x11d0535b;
              iStack_274 = -0x5fff4458;
              iStack_270 = 0x488a00c9;
              param_1[0x430] = 0;
            }
            else {
              local_2a4 = (local_160 & 0xff00 | local_160 << 0x10) << 8 |
                          (local_160 & 0xff0000 | local_160 >> 0x10) >> 8;
              local_29c = (local_158 & 0xff00 | local_158 << 0x10) << 8 |
                          (local_158 & 0xff0000 | local_158 >> 0x10) >> 8;
              local_298 = (local_154 & 0xff00 | local_154 << 0x10) << 8 |
                          (local_154 & 0xff0000 | local_154 >> 0x10) >> 8;
              local_294 = (local_150 & 0xff00 | local_150 << 0x10) << 8 |
                          (local_150 & 0xff0000 | local_150 >> 0x10) >> 8;
              local_290 = (local_14c & 0xff00 | local_14c << 0x10) << 8 |
                          (local_14c & 0xff0000 | local_14c >> 0x10) >> 8;
              local_28c = (local_148 & 0xff00 | local_148 << 0x10) << 8 |
                          (local_148 & 0xff0000) >> 8 | local_148 >> 0x18;
              local_288 = (local_144 & 0xff00 | local_144 << 0x10) << 8 |
                          (local_144 & 0xff0000) >> 8 | local_144 >> 0x18;
              local_284 = CONCAT11(local_140,local_13f);
              local_26c = local_128;
              local_282 = CONCAT11(local_13e,local_13d);
              local_268 = (local_124 & 0xff00 | local_124 << 0x10) << 8 |
                          (local_124 & 0xff0000) >> 8 | local_124 >> 0x18;
              local_164 = (local_20 & 0xff00 | local_20 << 0x10) << 8 |
                          (local_20 & 0xff0000 | local_20 >> 0x10) >> 8;
              FID_conflict__memcpy(local_264,local_120,0x100);
              iStack_274 = iStack_130;
              iStack_270 = iStack_12c;
              local_27c = (local_138 & 0xff00 | local_138 << 0x10) << 8 |
                          (local_138 & 0xff0000 | local_138 >> 0x10) >> 8;
              local_278._1_1_ = (undefined1)((uint)uStack_134 >> 8);
              param_1[0x430] = local_164;
              local_278._3_1_ = (undefined1)((uint)uStack_134 >> 0x18);
              local_278 = CONCAT22(CONCAT11((char)((uint)uStack_134 >> 0x10),local_278._3_1_),
                                   CONCAT11((char)uStack_134,local_278._1_1_));
            }
            FID_conflict___mbscpy((char *)(param_1 + 0x48b),local_264);
            param_1[0x431] = local_298;
            param_1[0x4cb] = (int)local_284 * (int)local_282 * local_294;
            if (local_29c == 8000) {
              local_29c = 0x2b11;
              param_1[0x4cc] = -0x33333333;
              param_1[0x4cd] = 0x3ff60ccc;
              local_10 = local_290;
              uStack_c = 0;
              lVar5 = __ftol();
              local_290 = (uint)lVar5;
            }
            else if (local_29c == 16000) {
              local_29c = 0x5622;
              param_1[0x4cc] = -0x33333333;
              param_1[0x4cd] = 0x3ff60ccc;
              local_10 = local_290;
              uStack_c = 0;
              lVar5 = __ftol();
              local_290 = (uint)lVar5;
            }
            else {
              param_1[0x4cc] = 0;
              param_1[0x4cd] = 0x3ff00000;
            }
            param_1[0x4ce] = local_27c;
            param_1[0x4cf] = local_278;
            param_1[0x4d0] = iStack_274;
            param_1[0x4d1] = iStack_270;
            _memset(param_1 + 0x432,0,0x164);
            param_1[0x432] = 0;
            iVar2 = (int)local_284;
            param_1[0x434] = 0;
            param_1[0x435] = 0;
            iVar4 = iVar2 * local_282;
            param_1[0x446] = iVar4;
            param_1[0x433] = iVar4 * local_290;
            param_1[0x436] = iVar4 * local_28c;
            param_1[0x438] = iVar4 * local_288;
            param_1[0x43a] = iVar4 * local_290;
            param_1[0x437] = local_28c;
            param_1[0x439] = local_288;
            param_1[0x43b] = local_290;
            param_1[0x43c] = local_290;
            param_1[0x43d] = local_29c;
            param_1[0x43e] = iVar2 * local_29c;
            param_1[0x43f] = 0;
            param_1[0x440] = 0;
            param_1[0x441] = 0;
            param_1[0x442] = 0;
            param_1[0x443] = iVar2 * 8;
            param_1[0x444] = iVar2;
            param_1[0x445] = (int)local_282;
            param_1[0x447] = 0;
            param_1[0x448] = 0;
            param_1[0x449] = 0;
            param_1[0x44a] = 0;
            uVar3 = param_1[0x28];
            if (uVar3 < 2) {
              uVar3 = 2;
            }
            if (100 < uVar3) {
              uVar3 = 100;
            }
            param_1[0x4d2] = ((int)(param_1[0x431] + (param_1[0x431] >> 0x1f & 7U)) >> 3) * uVar3;
            iVar2 = (**(code **)(*param_1 + 0x7c))(param_1);
            if (iVar2 == 0) {
              return local_8;
            }
          }
        }
      }
    }
  }
  local_8 = iVar2;
  if (local_8 == -0x7ffbed20) {
    local_8 = 0;
  }
  else {
    (**(code **)(*param_1 + 0x98))(param_1,local_8);
  }
  return local_8;
}



/* ==== FUN_1000419e @ 1000419e ==== 
 * signature: int __stdcall FUN_1000419e(int * param_1)
 * body: 1000419e-10004325
 */

int FUN_1000419e(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  BYTE local_40 [32];
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  undefined1 local_10 [4];
  uint local_c;
  uint local_8;
  
  piVar1 = param_1 + 0x42d;
  iVar3 = (**(code **)(*(int *)*piVar1 + 0x3c))((int *)*piVar1,&local_8);
  if ((iVar3 == 0) &&
     (iVar3 = (**(code **)(*(int *)*piVar1 + 0x20))((int *)*piVar1,&local_c), iVar3 == 0)) {
    local_8 = local_8 - local_c;
    uVar4 = param_1[0x430] * 0x24;
    if (uVar4 < local_8 || uVar4 - local_8 == 0) {
      local_c = 0;
      if (param_1[0x430] != 0) {
        do {
          iVar3 = (**(code **)(*(int *)*piVar1 + 0x14))((int *)*piVar1,&local_8,4,local_10);
          if ((iVar3 != 0) ||
             (iVar3 = (**(code **)(*(int *)*piVar1 + 0x14))((int *)*piVar1,local_40,0x20,local_10),
             iVar3 != 0)) goto LAB_10004305;
          local_8 = (local_8 & 0xff00 | local_8 << 0x10) << 8 |
                    (local_8 & 0xff0000 | local_8 >> 0x10) >> 8;
          FUN_1000466e(local_40,0xca,' ');
          (**(code **)(*(int *)param_1[3] + 100))((int *)param_1[3],local_40,local_20);
          (**(code **)(*(int *)param_1[5] + 0x10))((int *)param_1[5],param_1 + 0x4d8,local_20);
          (**(code **)(*(int *)param_1[3] + 0x30))((int *)param_1[3],local_20);
          (**(code **)(*(int *)param_1[3] + 0x58))((int *)param_1[3],local_8,local_18);
          (**(code **)(*(int *)param_1[5] + 0x10))((int *)param_1[5],param_1 + 0x4d6,local_18);
          (**(code **)(*(int *)param_1[3] + 0x30))((int *)param_1[3],local_18);
          local_c = local_c + 1;
        } while (local_c < (uint)param_1[0x430]);
      }
      iVar2 = *param_1;
      iVar3 = (**(code **)(iVar2 + 0x114))(param_1);
      if ((iVar3 == 0) && (iVar3 = (**(code **)(iVar2 + 0x80))(param_1), iVar3 == 0)) {
        return 0;
      }
    }
    else {
      iVar3 = -0x7ffbed20;
    }
  }
LAB_10004305:
  if (iVar3 == -0x7ffbed20) {
    iVar3 = 0;
  }
  else {
    (**(code **)(*param_1 + 0x98))(param_1,iVar3);
  }
  return iVar3;
}



/* ==== FUN_10004326 @ 10004326 ==== 
 * signature: int __stdcall FUN_10004326(int * param_1)
 * body: 10004326-1000439d
 */

int FUN_10004326(int *param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_3f0 [1000];
  int local_8;
  
  puVar1 = (uint *)(param_1 + 0x4d4);
  uVar3 = *puVar1;
  if (999 < uVar3) {
    uVar3 = 1000;
  }
  iVar2 = (**(code **)(*(int *)param_1[0x42d] + 0x14))
                    ((int *)param_1[0x42d],local_3f0,uVar3,&local_8);
  if (iVar2 == 0) {
    uVar3 = *puVar1;
    *puVar1 = uVar3 - local_8;
    if (uVar3 - local_8 != 0) {
      return 0;
    }
    iVar2 = (**(code **)(*param_1 + 0x84))(param_1);
    if (iVar2 == 0) {
      return 0;
    }
  }
  if (iVar2 == -0x7ffbed20) {
    iVar2 = 0;
  }
  else {
    (**(code **)(*param_1 + 0x98))(param_1,iVar2);
  }
  return iVar2;
}



/* ==== FUN_1000439e @ 1000439e ==== 
 * signature: int __stdcall FUN_1000439e(int * param_1)
 * body: 1000439e-10004448
 */

int FUN_1000439e(int *param_1)

{
  int *piVar1;
  int iVar2;
  uint local_10;
  uint local_c;
  int local_8;
  
  piVar1 = (int *)param_1[0x4d5];
  iVar2 = (**(code **)(*piVar1 + 0x18))(piVar1);
  if ((iVar2 != 0) ||
     (piVar1 = (int *)param_1[0x4d5], iVar2 = (**(code **)(*piVar1 + 0x1c))(piVar1,&local_8),
     iVar2 != 0)) goto LAB_10004427;
  if (local_8 == 0) {
    piVar1 = (int *)param_1[0x42d];
    iVar2 = (**(code **)(*piVar1 + 0x3c))(piVar1,&local_c);
    if (iVar2 != 0) goto LAB_10004427;
    if (local_c < (uint)param_1[0x4d2]) {
      piVar1 = (int *)param_1[0x42d];
      iVar2 = (**(code **)(*piVar1 + 0x28))(piVar1,&local_10);
      if (iVar2 != 0) goto LAB_10004427;
      if (local_10 <= local_c) goto LAB_1000440d;
    }
    else {
LAB_1000440d:
      local_8 = 1;
    }
    if (local_8 == 0) {
      return 0;
    }
  }
  iVar2 = (**(code **)(*param_1 + 0x88))(param_1);
  if (iVar2 == 0) {
    return 0;
  }
LAB_10004427:
  if (iVar2 == -0x7ffbed20) {
    iVar2 = 0;
  }
  else {
    (**(code **)(*param_1 + 0x98))(param_1,iVar2);
  }
  return iVar2;
}



/* ==== FUN_10004449 @ 10004449 ==== 
 * signature: int __stdcall FUN_10004449(int * param_1)
 * body: 10004449-10004473
 */

int FUN_10004449(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*(int *)param_1[0x4d5] + 0x18))((int *)param_1[0x4d5]);
  iVar2 = 0;
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 0x98))(param_1,iVar1);
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_10004474 @ 10004474 ==== 
 * signature: int __stdcall FUN_10004474(int * param_1)
 * body: 10004474-100044bd
 */

int FUN_10004474(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*(int *)param_1[7] + 0x10))((int *)param_1[7],param_1[0x4dc]);
  if (iVar1 == 1) {
    iVar1 = (**(code **)(*param_1 + 0x94))(param_1);
  }
  else {
    iVar1 = (**(code **)(*(int *)param_1[0x4d5] + 0x18))((int *)param_1[0x4d5]);
  }
  iVar2 = 0;
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 0x98))(param_1,iVar1);
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_100044be @ 100044be ==== 
 * signature: int __stdcall FUN_100044be(int * param_1)
 * body: 100044be-100044e5
 */

int FUN_100044be(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *param_1;
  iVar2 = (**(code **)(iVar1 + 0xb4))(param_1);
  iVar3 = 0;
  if (iVar2 != 0) {
    (**(code **)(iVar1 + 0x98))(param_1,iVar2);
    iVar3 = iVar2;
  }
  return iVar3;
}



/* ==== FUN_100044e6 @ 100044e6 ==== 
 * signature: undefined4 __stdcall FUN_100044e6(void)
 * body: 100044e6-100044ea
 */

undefined4 FUN_100044e6(void)

{
  return 0;
}



/* ==== FUN_100044eb @ 100044eb ==== 
 * signature: undefined4 __stdcall FUN_100044eb(int * param_1)
 * body: 100044eb-100044fc
 */

undefined4 FUN_100044eb(int *param_1)

{
  (**(code **)(*param_1 + 0x128))(param_1);
  return 0;
}



/* ==== FUN_100044fd @ 100044fd ==== 
 * signature: int __stdcall FUN_100044fd(int * param_1)
 * body: 100044fd-100045a0
 */

int FUN_100044fd(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  switch(param_1[0x2a]) {
  case 0:
    iVar2 = (**(code **)(*param_1 + 0x9c))(param_1);
    break;
  case 1:
    iVar2 = (**(code **)(*param_1 + 0xac))(param_1);
    break;
  case 2:
    iVar2 = (**(code **)(*param_1 + 0xb0))(param_1);
    break;
  case 3:
    iVar2 = (**(code **)(*param_1 + 0xb4))(param_1);
    break;
  case 4:
    iVar2 = (**(code **)(*param_1 + 0xb8))(param_1);
    break;
  case 5:
    iVar2 = (**(code **)(*param_1 + 0xbc))(param_1);
    break;
  default:
    iVar2 = -0x7ffbffec;
    goto LAB_10004590;
  case 9:
    iVar2 = (**(code **)(*param_1 + 0xc0))(param_1);
    break;
  case 10:
    iVar2 = (**(code **)(*param_1 + 0xa0))(param_1);
    break;
  case 0xb:
    iVar2 = (**(code **)(*param_1 + 0xa4))(param_1);
    break;
  case 0xc:
    iVar2 = (**(code **)(*param_1 + 0xa8))(param_1);
  }
  if (iVar2 != 0) {
LAB_10004590:
    (**(code **)(*param_1 + 0x98))(param_1,iVar2);
    iVar1 = iVar2;
  }
  return iVar1;
}



/* ==== FUN_100045d5 @ 100045d5 ==== 
 * signature: undefined4 __stdcall FUN_100045d5(int param_1, undefined4 param_2)
 * body: 100045d5-10004656
 */

undefined4 FUN_100045d5(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int *local_8;
  
  piVar1 = (int *)(param_1 + 0x10ac);
  if (*piVar1 != -1) {
    local_8 = (int *)0x0;
    puVar2 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
    iVar3 = (**(code **)*puVar2)(puVar2,&DAT_1000d4a8,&local_8);
    if (iVar3 == 0) {
      local_c = *piVar1;
      local_10 = *(undefined4 *)(param_1 + 0x136c);
      local_18 = param_1;
      local_14 = param_2;
      (**(code **)(*local_8 + 0x14))(local_8,&DAT_1000d9a8,&local_18);
      *piVar1 = local_c;
      (**(code **)(*local_8 + 8))(local_8);
    }
    else {
      *piVar1 = -1;
    }
  }
  return 0;
}



/* ==== FUN_10004657 @ 10004657 ==== 
 * signature: undefined __stdcall FUN_10004657(int param_1)
 * body: 10004657-1000466d
 */

void FUN_10004657(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x10b0);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))(piVar1);
  }
  return;
}



/* ==== FUN_1000466e @ 1000466e ==== 
 * signature: undefined __stdcall FUN_1000466e(BYTE * param_1, BYTE param_2, BYTE param_3)
 * body: 1000466e-100046a6
 */

void FUN_1000466e(BYTE *param_1,BYTE param_2,BYTE param_3)

{
  BYTE TestChar;
  BOOL BVar1;
  int iVar2;
  
  iVar2 = 0;
  TestChar = *param_1;
  while (TestChar != '\0') {
    BVar1 = IsDBCSLeadByte(TestChar);
    if (BVar1 == 0) {
      if (TestChar == param_2) {
        param_1[iVar2] = param_3;
      }
    }
    else {
      iVar2 = iVar2 + 1;
    }
    iVar2 = iVar2 + 1;
    TestChar = param_1[iVar2];
  }
  return;
}



/* ==== FUN_100046a7 @ 100046a7 ==== 
 * signature: undefined __stdcall FUN_100046a7(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100046a7-100046bd
 */

void FUN_100046a7(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_100046be @ 100046be ==== 
 * signature: undefined __stdcall FUN_100046be(int param_1)
 * body: 100046be-100046d6
 */

void FUN_100046be(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_100046d7 @ 100046d7 ==== 
 * signature: int __stdcall FUN_100046d7(undefined4 * param_1)
 * body: 100046d7-10004717
 */

int FUN_100046d7(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_100047b2(param_1);
    }
    FUN_100055e8(param_1,(int *)piVar1[3]);
    DAT_1000f7d8 = DAT_1000f7d8 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10004718 @ 10004718 ==== 
 * signature: int __stdcall FUN_10004718(int * param_1, undefined4 * param_2)
 * body: 10004718-10004794
 */

int FUN_10004718(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_8;
  
  local_8 = 0;
  this = (void *)FUN_100055a5(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_1000f7d8 = DAT_1000f7d8 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_1000479d(this,&local_8);
      goto LAB_10004769;
    }
  }
  piVar2 = (int *)0x0;
LAB_10004769:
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



/* ==== FUN_10004795 @ 10004795 ==== 
 * signature: undefined4 __stdcall FUN_10004795(void)
 * body: 10004795-10004799
 */

undefined4 FUN_10004795(void)

{
  return 0;
}



/* ==== FUN_1000479a @ 1000479a ==== 
 * signature: undefined __stdcall FUN_1000479a(void)
 * body: 1000479a-1000479c
 */

void FUN_1000479a(void)

{
  return;
}



/* ==== FUN_1000479d @ 1000479d ==== 
 * signature: undefined4 * __thiscall FUN_1000479d(void * this, undefined4 * param_1)
 * body: 1000479d-100047b1
 */

undefined4 * __thiscall FUN_1000479d(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_1000d9b8;
  *param_1 = 0;
  return this;
}



/* ==== FUN_100047b2 @ 100047b2 ==== 
 * signature: undefined __fastcall FUN_100047b2(undefined4 * param_1)
 * body: 100047b2-100047b8
 */

void __fastcall FUN_100047b2(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1000d9b8;
  return;
}



/* ==== FUN_100047b9 @ 100047b9 ==== 
 * signature: int __stdcall FUN_100047b9(int * param_1, int * param_2, undefined4 param_3)
 * body: 100047b9-10004931
 */

int FUN_100047b9(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  CHAR local_128 [256];
  code *local_28;
  LPSTR local_24 [2];
  undefined4 local_1c;
  undefined4 local_18;
  char *local_14 [2];
  int *local_c;
  int *local_8;
  
  local_24[0] = &DAT_1000f7bc;
  local_24[1] = FUN_10005514(*(int **)(param_1[1] + 8),5,local_128,0xff);
  local_1c = 1;
  local_18 = 3;
  iVar1 = (**(code **)**(undefined4 **)(param_1[1] + 8))
                    (*(undefined4 **)(param_1[1] + 8),&DAT_1000d7a8,&local_c);
  if (iVar1 == 0) {
    (**(code **)(*local_c + 8))(local_c);
    local_14[0] = s_SwaStreamingColorIcon_1000f7a4;
    local_14[1] = s_SwaStreamingBwIcon_1000f790;
    local_28 = *(code **)(*param_2 + 0x1c);
    iVar2 = 0;
    do {
      iVar1 = (*local_28)(param_2,param_3,&DAT_1000d8f8,&DAT_1000d7f8,&local_8);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (**(code **)(*local_8 + 0x18))
                        (local_8,9,*(undefined4 *)((int)local_24 + iVar2),0,s_symbolString_1000f780)
      ;
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (**(code **)(*local_8 + 0x18))
                        (local_8,9,*(undefined4 *)((int)local_24 + iVar2 + 4),0,
                         s_displayNameString_1000f76c);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (**(code **)(*local_8 + 0x18))
                        (local_8,9,s_Media_1000f74c,0,s_displayCategoryString_1000f754);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (**(code **)(*local_8 + 0x18))
                        (local_8,3,(int)&local_1c + iVar2,0,s_actorType_1000f740);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (**(code **)(*local_8 + 0x18))
                        (local_8,8,(int)&local_18 + iVar2,4,s_assetCaps_1000f734);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar3 = iVar2 + 4;
      (**(code **)(*param_1 + 0x10))(param_1,local_8,*(undefined4 *)((int)local_14 + iVar2),1);
      (**(code **)(*param_1 + 0x10))(param_1,local_8,*(undefined4 *)((int)local_14 + iVar2 + 4),0);
      iVar1 = 0;
      iVar2 = iVar3;
    } while (iVar3 < 4);
  }
  return iVar1;
}



/* ==== FUN_10004932 @ 10004932 ==== 
 * signature: undefined4 __stdcall FUN_10004932(int param_1, int * param_2, LPCSTR param_3, int param_4)
 * body: 10004932-100049dd
 */

undefined4 FUN_10004932(int param_1,int *param_2,LPCSTR param_3,int param_4)

{
  int *piVar1;
  HMODULE hModule;
  HRSRC hResInfo;
  LPVOID pvVar2;
  DWORD DVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 local_c;
  HGLOBAL local_8;
  
  uVar5 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  hModule = (HMODULE)(**(code **)(*piVar1 + 0x14))(piVar1,DAT_1000f7d4,&local_c);
  hResInfo = FindResourceA(hModule,param_3,(LPCSTR)0x2);
  if (hResInfo == (HRSRC)0x0) {
    uVar5 = 0x80040001;
  }
  else {
    local_8 = LoadResource(hModule,hResInfo);
    if (local_8 != (HGLOBAL)0x0) {
      pvVar2 = LockResource(local_8);
      DVar3 = SizeofResource(hModule,hResInfo);
      pcVar4 = s_colorIcon_1000f7c8;
      if (param_4 == 0) {
        pcVar4 = s_BWIcon_1000f7c0;
      }
      uVar5 = (**(code **)(*param_2 + 0x18))(param_2,8,pvVar2,DVar3,pcVar4);
      FreeResource(local_8);
    }
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  (**(code **)(*piVar1 + 0x18))(piVar1,DAT_1000f7d4,local_c);
  return uVar5;
}



/* ==== FUN_100049de @ 100049de ==== 
 * signature: undefined __stdcall FUN_100049de(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100049de-100049f4
 */

void FUN_100049de(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_100049f5 @ 100049f5 ==== 
 * signature: undefined __stdcall FUN_100049f5(int param_1)
 * body: 100049f5-10004a0d
 */

void FUN_100049f5(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10004a0e @ 10004a0e ==== 
 * signature: int __stdcall FUN_10004a0e(undefined4 * param_1)
 * body: 10004a0e-10004a4e
 */

int FUN_10004a0e(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10004cf8(param_1);
    }
    FUN_100055e8(param_1,(int *)piVar1[3]);
    DAT_1000f7d8 = DAT_1000f7d8 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10004a4f @ 10004a4f ==== 
 * signature: int __stdcall FUN_10004a4f(int * param_1, undefined4 * param_2)
 * body: 10004a4f-10004acb
 */

int FUN_10004a4f(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_8;
  
  local_8 = 0;
  this = (void *)FUN_100055a5(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_1000f7d8 = DAT_1000f7d8 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_10004ce3(this,&local_8);
      goto LAB_10004aa0;
    }
  }
  piVar2 = (int *)0x0;
LAB_10004aa0:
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



/* ==== FUN_10004acc @ 10004acc ==== 
 * signature: undefined __stdcall FUN_10004acc(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10004acc-10004ae2
 */

void FUN_10004acc(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10004ae3 @ 10004ae3 ==== 
 * signature: undefined __stdcall FUN_10004ae3(int param_1)
 * body: 10004ae3-10004afb
 */

void FUN_10004ae3(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10004afc @ 10004afc ==== 
 * signature: int __stdcall FUN_10004afc(undefined4 * param_1)
 * body: 10004afc-10004b3c
 */

int FUN_10004afc(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10005417(param_1);
    }
    FUN_100055e8(param_1,(int *)piVar1[3]);
    DAT_1000f7d8 = DAT_1000f7d8 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10004b3d @ 10004b3d ==== 
 * signature: int __stdcall FUN_10004b3d(int * param_1, undefined4 * param_2)
 * body: 10004b3d-10004bb9
 */

int FUN_10004b3d(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_8;
  
  local_8 = 0;
  this = (void *)FUN_100055a5(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_1000f7d8 = DAT_1000f7d8 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_10005402(this,&local_8);
      goto LAB_10004b8e;
    }
  }
  piVar2 = (int *)0x0;
LAB_10004b8e:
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



/* ==== FUN_10004bba @ 10004bba ==== 
 * signature: undefined __stdcall FUN_10004bba(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10004bba-10004bd0
 */

void FUN_10004bba(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10004bd1 @ 10004bd1 ==== 
 * signature: undefined __stdcall FUN_10004bd1(int param_1)
 * body: 10004bd1-10004be9
 */

void FUN_10004bd1(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10004bea @ 10004bea ==== 
 * signature: int __stdcall FUN_10004bea(undefined4 * param_1)
 * body: 10004bea-10004c2a
 */

int FUN_10004bea(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10004fdc(param_1);
    }
    FUN_100055e8(param_1,(int *)piVar1[3]);
    DAT_1000f7d8 = DAT_1000f7d8 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10004c2b @ 10004c2b ==== 
 * signature: int __stdcall FUN_10004c2b(int * param_1, undefined4 * param_2)
 * body: 10004c2b-10004ca7
 */

int FUN_10004c2b(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_8;
  
  local_8 = 0;
  this = (void *)FUN_100055a5(0x24,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_1000f7d8 = DAT_1000f7d8 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_10004fb6(this,&local_8);
      goto LAB_10004c7c;
    }
  }
  piVar2 = (int *)0x0;
LAB_10004c7c:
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



/* ==== FUN_10004ca8 @ 10004ca8 ==== 
 * signature: undefined4 __stdcall FUN_10004ca8(int param_1)
 * body: 10004ca8-10004cdf
 */

undefined4 FUN_10004ca8(int param_1)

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
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined1 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  return 0;
}



/* ==== FUN_10004ce0 @ 10004ce0 ==== 
 * signature: undefined __stdcall FUN_10004ce0(void)
 * body: 10004ce0-10004ce2
 */

void FUN_10004ce0(void)

{
  return;
}



/* ==== FUN_10004ce3 @ 10004ce3 ==== 
 * signature: undefined4 * __thiscall FUN_10004ce3(void * this, undefined4 * param_1)
 * body: 10004ce3-10004cf7
 */

undefined4 * __thiscall FUN_10004ce3(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_1000d9e8;
  *param_1 = 0;
  return this;
}



/* ==== FUN_10004cf8 @ 10004cf8 ==== 
 * signature: undefined __fastcall FUN_10004cf8(undefined4 * param_1)
 * body: 10004cf8-10004cfe
 */

void __fastcall FUN_10004cf8(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1000d9e8;
  return;
}



/* ==== FUN_10004cff @ 10004cff ==== 
 * signature: int __stdcall FUN_10004cff(undefined4 * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10)
 * body: 10004cff-10004e21
 */

int FUN_10004cff(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                undefined4 param_9,undefined4 param_10)

{
  code *pcVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  piVar6 = param_1 + 1;
  *(undefined4 *)(*piVar6 + 0x28) = param_2;
  *(undefined4 *)(*piVar6 + 0x2c) = param_4;
  *(undefined4 *)(*piVar6 + 0x1c) = param_5;
  iVar4 = *piVar6;
  *(undefined4 *)(iVar4 + 0x4c) = param_7;
  *(undefined4 *)(iVar4 + 0x48) = param_6;
  *(undefined4 *)(*piVar6 + 0x50) = param_8;
  *(undefined4 *)(*piVar6 + 0x3c) = param_9;
  *(undefined4 *)(*piVar6 + 0x54) = param_10;
  iVar4 = *piVar6;
  uVar3 = (**(code **)(**(int **)(iVar4 + 0x3c) + 0xc))
                    (*(int **)(iVar4 + 0x3c),*(undefined4 *)(iVar4 + 0x1c));
  *(undefined4 *)(iVar4 + 0x18) = uVar3;
  if (*(int *)(*piVar6 + 0x18) == 0) {
    iVar4 = -0x7ffbfffe;
  }
  else {
    pcVar1 = *(code **)*param_1;
    iVar4 = (*pcVar1)(param_1,&DAT_1000d378,*piVar6 + 0x30);
    if (iVar4 == 0) {
      (**(code **)(**(int **)(*piVar6 + 0x30) + 0xc))(*(int **)(*piVar6 + 0x30),0,0);
      iVar4 = (*pcVar1)(param_1,&DAT_1000d388,*piVar6 + 0x34);
      if (iVar4 == 0) {
        (**(code **)(**(int **)(*piVar6 + 0x34) + 0xc))(*(int **)(*piVar6 + 0x34),1,0);
        piVar2 = *(int **)(*piVar6 + 8);
        iVar4 = (**(code **)(*piVar2 + 0xc))(piVar2,param_3,&DAT_1000d308,*piVar6 + 0x38);
        if (iVar4 == 0) {
          iVar4 = *piVar6;
          if (*(int *)(iVar4 + 0x38) == 0) {
            iVar4 = -0x7ffbffff;
          }
          else {
            local_14 = 0xfbeb2f80;
            uStack_10 = 0x11d0581b;
            uStack_c = 0xa000bba8;
            uStack_8 = 0x488a00c9;
            iVar5 = (**(code **)(**(int **)(iVar4 + 0x38) + 0xc))
                              (*(int **)(iVar4 + 0x38),*(undefined4 *)(iVar4 + 0x30),&local_14,
                               *(undefined4 *)(iVar4 + 0x34));
            iVar4 = 0;
            if (iVar5 != 0) {
              iVar4 = iVar5;
            }
          }
        }
      }
    }
  }
  return iVar4;
}



/* ==== FUN_10004e22 @ 10004e22 ==== 
 * signature: undefined4 __stdcall FUN_10004e22(int param_1)
 * body: 10004e22-10004ed4
 */

undefined4 FUN_10004e22(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = (int *)(param_1 + 4);
  iVar1 = *(int *)(*piVar3 + 0x18);
  if ((iVar1 != 0) && (piVar2 = *(int **)(*piVar3 + 0x3c), piVar2 != (int *)0x0)) {
    (**(code **)(*piVar2 + 0x10))(piVar2,iVar1);
    *(undefined4 *)(*piVar3 + 0x18) = 0;
  }
  *(undefined4 *)(*piVar3 + 0x28) = 0;
  iVar1 = *piVar3;
  piVar2 = *(int **)(iVar1 + 0x38);
  if (piVar2 != (int *)0x0) {
    if ((*(int *)(iVar1 + 0x30) != 0) && (*(int *)(iVar1 + 0x34) != 0)) {
      (**(code **)(*piVar2 + 0x14))(piVar2,*(int *)(iVar1 + 0x30),*(int *)(iVar1 + 0x34));
    }
    (**(code **)(**(int **)(*piVar3 + 0x38) + 8))(*(int **)(*piVar3 + 0x38));
    *(undefined4 *)(*piVar3 + 0x38) = 0;
  }
  piVar2 = *(int **)(*piVar3 + 0x30);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x10))(piVar2);
    (**(code **)(**(int **)(*piVar3 + 0x30) + 8))(*(int **)(*piVar3 + 0x30));
    *(undefined4 *)(*piVar3 + 0x30) = 0;
  }
  piVar2 = *(int **)(*piVar3 + 0x34);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x10))(piVar2);
    (**(code **)(**(int **)(*piVar3 + 0x34) + 8))(*(int **)(*piVar3 + 0x34));
    *(undefined4 *)(*piVar3 + 0x34) = 0;
  }
  *(undefined4 *)(*piVar3 + 0x3c) = 0;
  return 0;
}



/* ==== FUN_10004ed5 @ 10004ed5 ==== 
 * signature: undefined4 __stdcall FUN_10004ed5(int param_1, int * param_2)
 * body: 10004ed5-10004ef4
 */

undefined4 FUN_10004ed5(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x34);
  if (iVar1 == 0) {
    uVar2 = 0x80040001;
  }
  else {
    *param_2 = iVar1;
  }
  return uVar2;
}



/* ==== FUN_10004ef5 @ 10004ef5 ==== 
 * signature: int __stdcall FUN_10004ef5(int param_1)
 * body: 10004ef5-10004f64
 */

int FUN_10004ef5(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int unaff_EBP;
  undefined1 local_4 [4];
  
  iVar2 = *(int *)(param_1 + 4);
  uVar3 = *(uint *)(iVar2 + 0x24);
  uVar4 = *(uint *)(iVar2 + 0x1c);
  iVar6 = 0;
  if (uVar3 < uVar4) {
    uVar8 = (*(int *)(iVar2 + 0x20) + uVar3) % uVar4;
    uVar7 = uVar4 - uVar8;
    uVar5 = uVar4 - uVar3;
    if (uVar7 <= uVar4 - uVar3) {
      uVar5 = uVar7;
    }
    iVar6 = (**(code **)(**(int **)(iVar2 + 0x28) + 0x14))
                      (*(int **)(iVar2 + 0x28),*(int *)(iVar2 + 0x18) + uVar8,uVar5,local_4);
    if (((iVar6 == -0x7ffbed20) || (iVar6 == -0x7ffbffac)) || (iVar6 == 0)) {
      piVar1 = (int *)(*(int *)(param_1 + 4) + 0x24);
      *piVar1 = *piVar1 + unaff_EBP;
      iVar6 = 0;
    }
  }
  return iVar6;
}



/* ==== FUN_10004f65 @ 10004f65 ==== 
 * signature: undefined4 __stdcall FUN_10004f65(int param_1, uint * param_2)
 * body: 10004f65-10004f8d
 */

undefined4 FUN_10004f65(int param_1,uint *param_2)

{
  int iVar1;
  
  if (param_2 != (uint *)0x0) {
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x34);
    if (iVar1 == 0) {
      *param_2 = 1;
    }
    else {
      *param_2 = (uint)*(byte *)(iVar1 + 0x14);
    }
  }
  return 0;
}



/* ==== FUN_10004f8e @ 10004f8e ==== 
 * signature: undefined4 __stdcall FUN_10004f8e(int param_1, undefined4 * param_2)
 * body: 10004f8e-10004fa2
 */

undefined4 FUN_10004f8e(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x24);
  return 0;
}



/* ==== FUN_10004fa3 @ 10004fa3 ==== 
 * signature: undefined4 __stdcall FUN_10004fa3(int param_1, undefined1 param_2)
 * body: 10004fa3-10004fb5
 */

undefined4 FUN_10004fa3(int param_1,undefined1 param_2)

{
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x40) = param_2;
  return 0;
}



/* ==== FUN_10004fb6 @ 10004fb6 ==== 
 * signature: undefined4 * __thiscall FUN_10004fb6(void * this, undefined4 * param_1)
 * body: 10004fb6-10004fdb
 */

undefined4 * __thiscall FUN_10004fb6(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_1000da10;
  *param_1 = 0;
  *(undefined2 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined1 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  return this;
}



/* ==== FUN_10004fdc @ 10004fdc ==== 
 * signature: undefined __fastcall FUN_10004fdc(undefined4 * param_1)
 * body: 10004fdc-10004fe2
 */

void __fastcall FUN_10004fdc(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1000da10;
  return;
}



/* ==== FUN_10004fe3 @ 10004fe3 ==== 
 * signature: undefined4 __stdcall FUN_10004fe3(void)
 * body: 10004fe3-10004fe7
 */

undefined4 FUN_10004fe3(void)

{
  return 0;
}



/* ==== FUN_10004fe8 @ 10004fe8 ==== 
 * signature: undefined4 __stdcall FUN_10004fe8(void)
 * body: 10004fe8-10004fec
 */

undefined4 FUN_10004fe8(void)

{
  return 0;
}



/* ==== FUN_10004fed @ 10004fed ==== 
 * signature: int __stdcall FUN_10004fed(int param_1, undefined4 param_2, int param_3, int * param_4)
 * body: 10004fed-100050b5
 */

int FUN_10004fed(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = 0;
  piVar1 = (int *)(param_1 + 0x10);
  iVar3 = *(int *)(*(int *)(param_1 + 4) + 0x54);
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *piVar1 = param_3;
  if (*(char *)(param_1 + 0x14) == '\0') {
    iVar6 = iVar5;
    if ((*(int *)(iVar3 + 0xa8) == 3) &&
       (iVar3 = param_3, *(char *)(*(int *)(param_1 + 4) + 0x40) == '\0')) {
      do {
        iVar6 = iVar5;
        if ((iVar3 == 0) ||
           (piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x38),
           iVar3 = (**(code **)(*piVar2 + 0x10))
                             (piVar2,*(undefined4 *)(*(int *)(param_1 + 4) + 0x30),param_1),
           iVar3 == -0x7ffbed20)) break;
        if (iVar3 != -0x7ffbffec) {
          if (iVar3 == -0x7ffbfbb4) {
            *(undefined1 *)(param_1 + 0x14) = 1;
            break;
          }
          iVar6 = iVar3;
          if (iVar3 != 0) break;
        }
        iVar3 = *piVar1;
      } while( true );
    }
  }
  else {
    iVar6 = -0x7ffbffac;
  }
  iVar3 = *piVar1;
  *(undefined4 *)(param_1 + 0xc) = 0;
  uVar4 = *(int *)(param_1 + 0x18) + (param_3 - iVar3);
  *(uint *)(param_1 + 0x18) = uVar4;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x54);
  if ((((piVar1 != (int *)0x0) && (piVar1[0x42c] != 0)) && (piVar1[0x2a] == 3)) &&
     ((uint)piVar1[0x43a] <= uVar4)) {
    (**(code **)(*piVar1 + 0x94))(piVar1);
  }
  if (param_4 != (int *)0x0) {
    *param_4 = param_3 - iVar3;
  }
  return iVar6;
}



/* ==== FUN_100050b6 @ 100050b6 ==== 
 * signature: undefined4 __stdcall FUN_100050b6(void)
 * body: 100050b6-100050c6
 */

undefined4 FUN_100050b6(void)

{
  undefined4 *in_stack_00000010;
  
  if (in_stack_00000010 != (undefined4 *)0x0) {
    *in_stack_00000010 = 0;
  }
  return 0;
}



/* ==== FUN_100050c7 @ 100050c7 ==== 
 * signature: undefined4 __stdcall FUN_100050c7(int * param_1, void * param_2, uint param_3, int * param_4)
 * body: 100050c7-10005175
 */

undefined4 FUN_100050c7(int *param_1,void *param_2,uint param_3,int *param_4)

{
  uint uVar1;
  void *_Dst;
  undefined4 uVar2;
  uint uVar3;
  size_t local_c;
  size_t local_8;
  
  uVar2 = 0;
  uVar3 = 0;
  uVar1 = *(uint *)(param_1[1] + 0x2c);
  if (uVar1 != 0) {
    uVar3 = uVar1;
    if (param_3 <= uVar1) {
      uVar3 = param_3;
    }
    param_3 = param_3 - uVar3;
    param_2 = (void *)((int)param_2 + uVar3);
    *(uint *)(param_1[1] + 0x2c) = uVar1 - uVar3;
  }
  _Dst = (void *)param_1[3];
  local_c = 0;
  local_8 = 0;
  if (_Dst == (void *)0x0) {
    uVar2 = 0x80040053;
  }
  else {
    if (*(double *)(param_1[1] + 0x48) == 1.0) {
      local_c = param_1[4];
      if (param_3 <= (uint)param_1[4]) {
        local_c = param_3;
      }
      local_8 = local_c;
      FID_conflict__memcpy(_Dst,param_2,local_c);
    }
    else {
      (**(code **)(*param_1 + 0x34))(param_1,param_2,_Dst,param_3,param_1[4],&local_c,&local_8);
    }
    param_1[4] = param_1[4] - local_8;
    param_1[3] = param_1[3] + local_8;
  }
  if (param_4 != (int *)0x0) {
    *param_4 = local_c + uVar3;
  }
  return uVar2;
}



/* ==== FUN_10005176 @ 10005176 ==== 
 * signature: undefined4 __stdcall FUN_10005176(undefined4 param_1, undefined4 * param_2)
 * body: 10005176-10005186
 */

undefined4 FUN_10005176(undefined4 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  return 0;
}



/* ==== FUN_10005187 @ 10005187 ==== 
 * signature: undefined4 __stdcall FUN_10005187(void)
 * body: 10005187-1000518b
 */

undefined4 FUN_10005187(void)

{
  return 0;
}



/* ==== FUN_1000518c @ 1000518c ==== 
 * signature: undefined4 __stdcall FUN_1000518c(undefined4 param_1, undefined4 * param_2)
 * body: 1000518c-1000519c
 */

undefined4 FUN_1000518c(undefined4 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  return 0;
}



/* ==== FUN_1000519d @ 1000519d ==== 
 * signature: undefined4 __stdcall FUN_1000519d(void)
 * body: 1000519d-100051a1
 */

undefined4 FUN_1000519d(void)

{
  return 0;
}



/* ==== FUN_100051a2 @ 100051a2 ==== 
 * signature: undefined4 __stdcall FUN_100051a2(undefined4 param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 100051a2-100051be
 */

undefined4 FUN_100051a2(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  return 0;
}



/* ==== FUN_100051bf @ 100051bf ==== 
 * signature: undefined __stdcall FUN_100051bf(int * param_1, undefined4 param_2, undefined4 param_3, uint param_4, uint param_5, uint * param_6, uint * param_7)
 * body: 100051bf-1000523e
 */

void FUN_100051bf(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4,uint param_5,
                 uint *param_6,uint *param_7)

{
  uint local_c;
  uint local_8;
  
  if (*(int *)(param_1[1] + 0x50) == 0x10) {
    local_c = param_4 >> 1;
    local_8 = param_5 >> 1;
    (**(code **)(*param_1 + 0x38))(param_1,param_2,param_3,&local_c,&local_8);
    *param_6 = local_c * 2;
    *param_7 = local_8 * 2;
  }
  else {
    local_c = param_4;
    local_8 = param_5;
    (**(code **)(*param_1 + 0x3c))(param_1,param_2,param_3,&local_c,&local_8);
    *param_6 = local_c;
    *param_7 = local_8;
  }
  return;
}



/* ==== FUN_1000523f @ 1000523f ==== 
 * signature: undefined __stdcall FUN_1000523f(int param_1, int param_2, short * param_3, int * param_4, int * param_5)
 * body: 1000523f-10005325
 */

void FUN_1000523f(int param_1,int param_2,short *param_3,int *param_4,int *param_5)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  int local_10;
  short *local_c;
  short sStack_6;
  
  iVar5 = 0;
  lVar6 = __ftol();
  lVar7 = __ftol();
  local_10 = 0;
  uVar2 = (uint)*(ushort *)(param_1 + 0x20);
  uVar3 = (uint)*(ushort *)(param_1 + 0x20);
  if (0 < *param_4) {
    local_c = param_3;
    do {
      uVar3 = uVar2;
      if (*param_5 <= iVar5) break;
      iVar4 = (int)(short)(uVar2 >> 0x10);
      if (local_10 != iVar4) {
        *(int *)(param_1 + 0x1c) = (int)*(short *)(param_2 + -2 + iVar4 * 2);
        local_10 = iVar4;
      }
      iVar5 = iVar5 + 1;
      uVar3 = uVar2 & 0xffff;
      uVar2 = uVar2 + ((uint)lVar7 & 0xffff | (uint)(ushort)lVar6 << 0x10);
      iVar4 = ((int)*(short *)(param_2 + iVar4 * 2) - *(int *)(param_1 + 0x1c)) * uVar3;
      *local_c = (short)*(undefined4 *)(param_1 + 0x1c) +
                 (short)(iVar4 + (iVar4 >> 0x1f & 0xffffU) >> 0x10);
      local_c = local_c + 1;
      uVar3 = uVar2;
    } while ((int)(short)(uVar2 >> 0x10) < *param_4);
  }
  sStack_6 = (short)(uVar3 >> 0x10);
  sVar1 = *(short *)(param_2 + -2 + sStack_6 * 2);
  *(short *)(param_1 + 0x20) = (short)uVar3;
  *(int *)(param_1 + 0x1c) = (int)sVar1;
  *param_4 = (int)sStack_6;
  *param_5 = iVar5;
  return;
}



/* ==== FUN_10005326 @ 10005326 ==== 
 * signature: undefined __stdcall FUN_10005326(int param_1, int param_2, int param_3, int * param_4, int * param_5)
 * body: 10005326-10005401
 */

void FUN_10005326(int param_1,int param_2,int param_3,int *param_4,int *param_5)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  undefined4 local_c;
  undefined2 uStack_6;
  
  iVar5 = 0;
  lVar6 = __ftol();
  lVar7 = __ftol();
  local_c = 0;
  uVar3 = (uint)*(ushort *)(param_1 + 0x20);
  uVar4 = (uint)*(ushort *)(param_1 + 0x20);
  if (0 < *param_4) {
    do {
      uVar4 = uVar3;
      if (*param_5 <= iVar5) break;
      iVar2 = (int)(short)(uVar3 >> 0x10);
      if (iVar2 != local_c) {
        *(uint *)(param_1 + 0x1c) = (uint)*(byte *)(iVar2 + -1 + param_2);
        local_c = iVar2;
      }
      uVar4 = uVar3 + ((uint)lVar7 & 0xffff | (uint)(ushort)lVar6 << 0x10);
      iVar2 = ((uint)*(byte *)(iVar2 + param_2) - *(int *)(param_1 + 0x1c)) * (uVar3 & 0xffff);
      *(char *)(iVar5 + param_3) =
           (char)*(undefined4 *)(param_1 + 0x1c) + (char)(iVar2 + (iVar2 >> 0x1f & 0xffffU) >> 0x10)
      ;
      iVar5 = iVar5 + 1;
      uVar3 = uVar4;
    } while ((int)(short)(uVar4 >> 0x10) < *param_4);
  }
  uStack_6 = (short)(uVar4 >> 0x10);
  bVar1 = *(byte *)(uStack_6 + -1 + param_2);
  *(short *)(param_1 + 0x20) = (short)uVar4;
  *(uint *)(param_1 + 0x1c) = (uint)bVar1;
  *param_4 = (int)uStack_6;
  *param_5 = iVar5;
  return;
}



/* ==== FUN_10005402 @ 10005402 ==== 
 * signature: undefined4 * __thiscall FUN_10005402(void * this, undefined4 * param_1)
 * body: 10005402-10005416
 */

undefined4 * __thiscall FUN_10005402(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_1000da50;
  *param_1 = 0;
  return this;
}



/* ==== FUN_10005417 @ 10005417 ==== 
 * signature: undefined __fastcall FUN_10005417(undefined4 * param_1)
 * body: 10005417-1000541d
 */

void __fastcall FUN_10005417(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1000da50;
  return;
}



/* ==== FUN_1000541e @ 1000541e ==== 
 * signature: undefined4 __stdcall FUN_1000541e(void)
 * body: 1000541e-10005422
 */

undefined4 FUN_1000541e(void)

{
  return 0;
}



/* ==== FUN_10005423 @ 10005423 ==== 
 * signature: undefined4 __stdcall FUN_10005423(void)
 * body: 10005423-10005427
 */

undefined4 FUN_10005423(void)

{
  return 0;
}



/* ==== FUN_10005428 @ 10005428 ==== 
 * signature: int __stdcall FUN_10005428(int param_1, void * param_2, uint param_3, size_t * param_4)
 * body: 10005428-100054b4
 */

int FUN_10005428(int param_1,void *param_2,uint param_3,size_t *param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint _Size;
  
  iVar4 = 0;
  piVar3 = (int *)(param_1 + 4);
  iVar2 = *piVar3;
  uVar1 = *(uint *)(iVar2 + 0x24);
  if (uVar1 == 0) {
    iVar2 = (**(code **)(**(int **)(iVar2 + 0x28) + 0x14))
                      (*(int **)(iVar2 + 0x28),param_2,param_3,param_4);
    if (iVar2 != 0) {
      iVar4 = iVar2;
    }
  }
  else {
    _Size = *(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x20);
    if (uVar1 <= _Size) {
      _Size = uVar1;
    }
    if (param_3 <= _Size) {
      _Size = param_3;
    }
    FID_conflict__memcpy(param_2,(void *)(*(int *)(iVar2 + 0x18) + *(int *)(iVar2 + 0x20)),_Size);
    *(int *)(*piVar3 + 0x24) = *(int *)(*piVar3 + 0x24) - _Size;
    *(int *)(*piVar3 + 0x20) = *(int *)(*piVar3 + 0x20) + _Size;
    iVar2 = *piVar3;
    if ((*(uint *)(iVar2 + 0x1c) <= *(uint *)(iVar2 + 0x20)) || (*(int *)(iVar2 + 0x24) == 0)) {
      *(undefined4 *)(iVar2 + 0x20) = 0;
    }
    if (param_4 != (size_t *)0x0) {
      *param_4 = _Size;
    }
  }
  return iVar4;
}



/* ==== FUN_100054b5 @ 100054b5 ==== 
 * signature: undefined4 __stdcall FUN_100054b5(void)
 * body: 100054b5-100054c5
 */

undefined4 FUN_100054b5(void)

{
  undefined4 *in_stack_00000010;
  
  if (in_stack_00000010 != (undefined4 *)0x0) {
    *in_stack_00000010 = 0;
  }
  return 0;
}



/* ==== FUN_100054c6 @ 100054c6 ==== 
 * signature: undefined4 __stdcall FUN_100054c6(void)
 * body: 100054c6-100054ca
 */

undefined4 FUN_100054c6(void)

{
  return 0;
}



/* ==== FUN_100054cb @ 100054cb ==== 
 * signature: undefined4 __stdcall FUN_100054cb(undefined4 param_1, undefined4 * param_2)
 * body: 100054cb-100054db
 */

undefined4 FUN_100054cb(undefined4 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  return 0;
}



/* ==== FUN_100054dc @ 100054dc ==== 
 * signature: undefined4 __stdcall FUN_100054dc(void)
 * body: 100054dc-100054e0
 */

undefined4 FUN_100054dc(void)

{
  return 0;
}



/* ==== FUN_100054e1 @ 100054e1 ==== 
 * signature: undefined4 __stdcall FUN_100054e1(undefined4 param_1, undefined4 * param_2)
 * body: 100054e1-100054f1
 */

undefined4 FUN_100054e1(undefined4 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  return 0;
}



/* ==== FUN_100054f2 @ 100054f2 ==== 
 * signature: undefined4 __stdcall FUN_100054f2(void)
 * body: 100054f2-100054f6
 */

undefined4 FUN_100054f2(void)

{
  return 0;
}



/* ==== FUN_100054f7 @ 100054f7 ==== 
 * signature: undefined4 __stdcall FUN_100054f7(undefined4 param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 100054f7-10005513
 */

undefined4 FUN_100054f7(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  return 0;
}



/* ==== FUN_10005514 @ 10005514 ==== 
 * signature: LPSTR __stdcall FUN_10005514(int * param_1, int param_2, LPSTR param_3, short param_4)
 * body: 10005514-10005563
 */

LPSTR FUN_10005514(int *param_1,int param_2,LPSTR param_3,short param_4)

{
  int iVar1;
  undefined4 local_8;
  
  iVar1 = *param_1;
  (**(code **)(iVar1 + 0x14))(param_1,DAT_1000f7d4,&local_8);
  LoadStringA(DAT_1000f7d4,param_2 + 10000,param_3,(int)param_4);
  (**(code **)(iVar1 + 0x18))(param_1,DAT_1000f7d4,local_8);
  return param_3;
}



/* ==== FUN_10005564 @ 10005564 ==== 
 * signature: undefined4 __stdcall FUN_10005564(undefined4 param_1)
 * body: 10005564-10005574
 */

undefined4 FUN_10005564(undefined4 param_1)

{
  DAT_1000f7d4 = param_1;
  return 1;
}



/* ==== FUN_10005575 @ 10005575 ==== 
 * signature: undefined4 __stdcall FUN_10005575(int * param_1, int * param_2)
 * body: 10005575-100055a4
 */

undefined4 FUN_10005575(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if ((((*param_2 != *param_1) || (param_1[1] != param_2[1])) || (param_1[2] != param_2[2])) ||
     (uVar1 = 1, param_1[3] != param_2[3])) {
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_100055a5 @ 100055a5 ==== 
 * signature: int __stdcall FUN_100055a5(undefined4 param_1, int * param_2)
 * body: 100055a5-100055e7
 */

int FUN_100055a5(undefined4 param_1,int *param_2)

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
    pcVar3 = (code *)FUN_10005e60(0);
    FUN_10005e60(pcVar3);
    if (pcVar3 == (code *)0x0) break;
    (*pcVar3)(unaff_EBX);
  }
  return 0;
}



/* ==== FUN_100055e8 @ 100055e8 ==== 
 * signature: undefined __stdcall FUN_100055e8(undefined4 param_1, int * param_2)
 * body: 100055e8-100055f8
 */

void FUN_100055e8(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x10))(param_2,param_1);
  return;
}



/* ==== DllGetClassObject @ 100055f9 ==== 
 * signature: HRESULT __stdcall DllGetClassObject(IID * rclsid, IID * riid, LPVOID * ppv)
 * body: 100055f9-10005600
 */

HRESULT DllGetClassObject(IID *rclsid,IID *riid,LPVOID *ppv)

{
                    /* 0x55f9  4  DllGetClassObject */
  return -0x7ffbfffb;
}



/* ==== DllCanUnloadNow @ 10005601 ==== 
 * signature: HRESULT __stdcall DllCanUnloadNow(void)
 * body: 10005601-10005615
 */

HRESULT DllCanUnloadNow(void)

{
                    /* 0x5601  1  DllCanUnloadNow */
  return (DAT_1000f7d8 == 0) - 1 & 0x80040003;
}



/* ==== FUN_10005616 @ 10005616 ==== 
 * signature: undefined4 __stdcall FUN_10005616(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 10005616-10005640
 */

undefined4
FUN_10005616(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  *(undefined4 *)*param_6 = param_3;
  *(undefined4 *)param_6[1] = param_4;
  *(undefined4 *)param_6[2] = param_5;
  *(undefined1 *)(param_6 + 3) = 1;
  return 1;
}



/* ==== DllGetClassForm @ 10005641 ==== 
 * signature: uint __stdcall DllGetClassForm(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10005641-10005681
 */

uint DllGetClassForm(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  char local_8;
  
                    /* 0x5641  2  DllGetClassForm */
  local_14 = param_2;
  local_10 = param_3;
  local_c = param_4;
  local_8 = '\0';
  FUN_10005682(param_1,FUN_10005616,(undefined *)0x0,&local_14);
  return -(uint)(local_8 == '\0') & 0x80040005;
}



/* ==== FUN_10005682 @ 10005682 ==== 
 * signature: int __stdcall FUN_10005682(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 10005682-100058c9
 */

int FUN_10005682(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_10005575(param_1,(int *)&DAT_1000d2a8), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_1000d2a8,0x2000080,0x18,FUN_10004795,FUN_1000479a,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)(&DAT_1000d2a8,0x2000080,&DAT_1000d248,0x2000080,FUN_10004718,
                                   param_4), iVar1 != 0)) {
      return iVar1;
    }
  }
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_10005575(param_1,(int *)&DAT_1000d8f8), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_1000d8f8,0x2000080,0x1c,FUN_1000161b,FUN_10001620,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_3 != (undefined *)0x0) {
      iVar1 = (*(code *)param_3)(&DAT_1000d8f8,0x2000080,&DAT_1000d7f8,0x2000080,FUN_1000159b,
                                 param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_1000d8f8,0x2000080,&DAT_1000d498,0x2000080,FUN_100026bb,
                                 param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
  }
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_10005575(param_1,(int *)&DAT_1000d908), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_1000d908,0x2000080,0x18,FUN_100010ee,FUN_100010f3,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)(&DAT_1000d908,0x2000080,&DAT_1000d808,0x2000080,FUN_10001071,
                                   param_4), iVar1 != 0)) {
      return iVar1;
    }
  }
  iVar1 = 0;
  if ((param_1 == (int *)0x0) || (iVar2 = FUN_10005575(param_1,(int *)&DAT_1000d358), iVar2 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_1000d358,0x2000080,0x58,FUN_10004ca8,FUN_10004ce0,param_4);
    }
    if ((((iVar1 == 0) && (param_3 != (undefined *)0x0)) &&
        (iVar1 = (*(code *)param_3)(&DAT_1000d358,0x2000080,&DAT_1000d368,0x2000080,FUN_10004a4f,
                                    param_4), iVar1 == 0)) &&
       (iVar1 = (*(code *)param_3)(&DAT_1000d358,0x2000080,&DAT_1000d378,0x2000080,FUN_10004b3d,
                                   param_4), iVar1 == 0)) {
      iVar1 = (*(code *)param_3)(&DAT_1000d358,0x2000080,&DAT_1000d388,0x2000080,FUN_10004c2b,
                                 param_4);
    }
  }
  return iVar1;
}



/* ==== FUN_100058ca @ 100058ca ==== 
 * signature: bool __stdcall FUN_100058ca(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 100058ca-100058f2
 */

bool FUN_100058ca(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 *param_6)

{
  int iVar1;
  
  iVar1 = FUN_10005575(param_3,(int *)*param_6);
  if (iVar1 != 0) {
    param_6[1] = param_5;
  }
  return iVar1 != 0;
}



/* ==== DllGetInterface @ 100058f3 ==== 
 * signature: undefined4 __stdcall DllGetInterface(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4)
 * body: 100058f3-10005931
 */

undefined4 DllGetInterface(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_c;
  code *local_8;
  
                    /* 0x58f3  5  DllGetInterface */
  local_c = param_3;
  local_8 = (code *)0x0;
  FUN_10005682(param_2,(undefined *)0x0,FUN_100058ca,&local_c);
  uVar1 = 0x80040004;
  if (local_8 != (code *)0x0) {
    uVar1 = (*local_8)(param_1,param_4);
  }
  return uVar1;
}



/* ==== FUN_10005932 @ 10005932 ==== 
 * signature: undefined4 __stdcall FUN_10005932(undefined4 * param_1, undefined4 param_2)
 * body: 10005932-10005974
 */

undefined4 FUN_10005932(undefined4 *param_1,undefined4 param_2)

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



/* ==== FUN_10005975 @ 10005975 ==== 
 * signature: undefined4 __stdcall FUN_10005975(undefined4 * param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5, int * param_6)
 * body: 10005975-100059b6
 */

undefined4
FUN_10005975(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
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



/* ==== DllGetClassInfo @ 100059b7 ==== 
 * signature: undefined4 __stdcall DllGetClassInfo(int * param_1, undefined4 * param_2)
 * body: 100059b7-10005a37
 */

undefined4 DllGetClassInfo(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int local_c;
  undefined4 *local_8;
  
                    /* 0x59b7  3  DllGetClassInfo */
  local_c = 0;
  local_8 = (undefined4 *)0x0;
  FUN_10005682((int *)0x0,FUN_10005932,FUN_10005975,&local_c);
  local_8 = (undefined4 *)(**(code **)(*param_1 + 0xc))(param_1,(local_c + 1) * 0x28);
  *param_2 = local_8;
  if (local_8 == (undefined4 *)0x0) {
    uVar1 = 0x80040002;
  }
  else {
    FUN_10005682((int *)0x0,FUN_10005932,FUN_10005975,&local_c);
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



/* ==== _sprintf @ 10005a40 ==== 
 * signature: int __cdecl _sprintf(char * _Dest, char * _Format, ...)
 * body: 10005a40-10005aa6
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
  iVar1 = FUN_10006280(&local_20,(byte *)_Format,(undefined4 *)&stack0x0000000c);
  local_20._cnt = local_20._cnt + -1;
  if (-1 < local_20._cnt) {
    *local_20._ptr = '\0';
    return iVar1;
  }
  FUN_10006130(0,&local_20);
  return iVar1;
}



/* ==== _strlen @ 10005ab0 ==== 
 * signature: size_t __cdecl _strlen(char * _Str)
 * body: 10005ab0-10005b2a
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
    if (((uint)puVar2 & 3) == 0) goto LAB_10005ad0;
    uVar1 = *puVar2;
    puVar2 = (uint *)((int)puVar2 + 1);
  } while ((char)uVar1 != '\0');
LAB_10005b03:
  return (size_t)((int)puVar2 + (-1 - (int)_Str));
LAB_10005ad0:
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
  goto LAB_10005b03;
}



/* ==== _memset @ 10005b30 ==== 
 * signature: void * __cdecl _memset(void * _Dst, int _Val, size_t _Size)
 * body: 10005b30-10005b87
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



/* ==== FID_conflict:__mbscpy @ 10005b90 ==== 
 * signature: char * __cdecl FID_conflict:__mbscpy(char * _Dest, char * _Source)
 * body: 10005b90-10005b96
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
    if (bVar1 == 0) goto LAB_10005c78;
    *(byte *)puVar4 = bVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
  }
  do {
    uVar2 = *(uint *)_Source;
    uVar3 = *(uint *)_Source;
    _Source = (char *)((int)_Source + 4);
    if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
      if ((char)uVar3 == '\0') {
LAB_10005c78:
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



/* ==== FUN_10005b97 @ 10005b97 ==== 
 * signature: uint * __cdecl FUN_10005b97(uint * param_1, uint * param_2)
 * body: 10005b97-10005c7f
 */

uint * __cdecl FUN_10005b97(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar3 = param_1;
  do {
    if (((uint)puVar3 & 3) == 0) goto LAB_10005bbc;
    uVar4 = *puVar3;
    puVar3 = (uint *)((int)puVar3 + 1);
  } while ((byte)uVar4 != 0);
  goto LAB_10005bef;
  while( true ) {
    if ((uVar4 & 0xff0000) == 0) {
      puVar5 = (uint *)((int)puVar5 + 2);
      goto joined_r0x10005c0b;
    }
    if ((uVar4 & 0xff000000) == 0) break;
LAB_10005bbc:
    do {
      puVar5 = puVar3;
      puVar3 = puVar5 + 1;
    } while (((*puVar5 ^ 0xffffffff ^ *puVar5 + 0x7efefeff) & 0x81010100) == 0);
    uVar4 = *puVar5;
    if ((char)uVar4 == '\0') goto joined_r0x10005c0b;
    if ((char)(uVar4 >> 8) == '\0') {
      puVar5 = (uint *)((int)puVar5 + 1);
      goto joined_r0x10005c0b;
    }
  }
LAB_10005bef:
  puVar5 = (uint *)((int)puVar3 + -1);
joined_r0x10005c0b:
  do {
    if (((uint)param_2 & 3) == 0) {
      do {
        uVar2 = *param_2;
        uVar4 = *param_2;
        param_2 = param_2 + 1;
        if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
          if ((char)uVar4 == '\0') {
LAB_10005c78:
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
    if (bVar1 == 0) goto LAB_10005c78;
    *(byte *)puVar5 = bVar1;
    puVar5 = (uint *)((int)puVar5 + 1);
  } while( true );
}



/* ==== __fpmath @ 10005c80 ==== 
 * signature: void __cdecl __fpmath(int param_1)
 * body: 10005c80-10005c96
 * note: Library Function - Single Match  __fpmath  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __fpmath
   
   Library: Visual Studio 1998 Release */

void __cdecl __fpmath(int param_1)

{
  FUN_10005cb0();
  _DAT_1000f7ec = FUN_10006de0();
  __setdefaultprecision();
  return;
}



/* ==== FUN_10005ca0 @ 10005ca0 ==== 
 * signature: undefined __stdcall FUN_10005ca0(void)
 * body: 10005ca0-10005ca0
 */

void FUN_10005ca0(void)

{
  return;
}



/* ==== FUN_10005cb0 @ 10005cb0 ==== 
 * signature: undefined __stdcall FUN_10005cb0(void)
 * body: 10005cb0-10005ce7
 */

void FUN_10005cb0(void)

{
  PTR___fptrap_1000f824 = FUN_10006fa0;
  PTR___fptrap_1000f828 = FUN_10007020;
  PTR___fptrap_1000f82c = FUN_10006f30;
  PTR___fptrap_1000f830 = FUN_10007000;
  PTR___fptrap_1000f820 = FUN_100073c0;
  PTR___fptrap_1000f834 = FUN_100073c0;
  return;
}



/* ==== __ftol @ 10005ce8 ==== 
 * signature: longlong __stdcall __ftol(void)
 * body: 10005ce8-10005d0e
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



/* ==== FID_conflict:_memcpy @ 10005d10 ==== 
 * signature: void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
 * body: 10005d10-10005d46;10005d58-10005d6a;10005d6c-10005d78;10005d88-10005dac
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
switchD_10005dd9_caseD_1:
        *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
        return _Dst;
      case 2:
switchD_10005dd9_caseD_2:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        return _Dst;
      case 3:
switchD_10005dd9_caseD_3:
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
        goto switchD_10005dd9_caseD_1;
      case 2:
        goto switchD_10005dd9_caseD_2;
      case 3:
        goto switchD_10005dd9_caseD_3;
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
switchD_10005d40_caseD_1:
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      return _Dst;
    case 2:
switchD_10005d40_caseD_2:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      return _Dst;
    case 3:
switchD_10005d40_caseD_3:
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
      goto switchD_10005d40_caseD_1;
    case 2:
      goto switchD_10005d40_caseD_2;
    case 3:
      goto switchD_10005d40_caseD_3;
    }
  }
  return _Dst;
}



/* ==== FUN_10005d79 @ 10005d79 ==== 
 * signature: undefined4 __stdcall FUN_10005d79(void)
 * body: 10005d79-10005d86
 */

undefined4 FUN_10005d79(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_10005dad @ 10005dad ==== 
 * signature: undefined4 __fastcall FUN_10005dad(int param_1)
 * body: 10005dad-10005db8
 */

undefined4 __fastcall FUN_10005dad(int param_1)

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



/* ==== FUN_10005db9 @ 10005db9 ==== 
 * signature: undefined4 __fastcall FUN_10005db9(uint param_1, int param_2)
 * body: 10005db9-10005ddf;10005df0-10005e05;10005e18-10005e25
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_10005db9(uint param_1,int param_2)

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
switchD_10005dd9_caseD_0:
      return *(undefined4 *)(unaff_EBP + 8);
    case 2:
switchD_10005dd9_caseD_2:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
switchD_10005dd9_caseD_3:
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
      goto switchD_10005dd9_caseD_0;
    case 2:
      goto switchD_10005dd9_caseD_2;
    case 3:
      goto switchD_10005dd9_caseD_3;
    }
  }
  *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
  goto switchD_10005dd9_caseD_0;
}



/* ==== FUN_10005e06 @ 10005e06 ==== 
 * signature: undefined4 __stdcall FUN_10005e06(void)
 * body: 10005e06-10005e17
 */

undefined4 FUN_10005e06(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined2 *)(unaff_EDI + 2) = *(undefined2 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_10005e26 @ 10005e26 ==== 
 * signature: undefined4 __fastcall FUN_10005e26(uint param_1, int param_2)
 * body: 10005e26-10005e52;10005e54-10005e5d
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_10005e26(uint param_1,int param_2)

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



/* ==== FUN_10005e60 @ 10005e60 ==== 
 * signature: undefined4 __cdecl FUN_10005e60(undefined4 param_1)
 * body: 10005e60-10005e87
 */

undefined4 __cdecl FUN_10005e60(undefined4 param_1)

{
  undefined4 uVar1;
  
  __lock(9);
  uVar1 = DAT_100111f0;
  DAT_100111f0 = param_1;
  FUN_10007570(9);
  return uVar1;
}



/* ==== __callnewh @ 10005e90 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 10005e90-10005ecd
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_100111f0 != (code *)0x0) {
    iVar1 = (*DAT_100111f0)(_Size);
    if (iVar1 != 0) {
      FUN_10007570(9);
      return 1;
    }
  }
  FUN_10007570(9);
  return 0;
}



/* ==== FUN_10005ed0 @ 10005ed0 ==== 
 * signature: undefined4 __stdcall FUN_10005ed0(undefined4 param_1, int param_2)
 * body: 10005ed0-1000601c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10005ed0(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_1000f8fc = GetVersion();
    if (DAT_1000f814 == 0) {
      if (((char)DAT_1000f8fc == '\x03') && ((DAT_1000f8fc & 0x80000000) != 0)) {
        FUN_10008420(2);
      }
      hModule = GetModuleHandleA("kernel32.dll");
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,"IsTNT");
        if (pFVar1 != (FARPROC)0x0) {
          FUN_10008420(1);
        }
      }
    }
    FUN_100079a0();
    _DAT_1000f908 = DAT_1000f8fc >> 8 & 0xff;
    _DAT_1000f904 = DAT_1000f8fc & 0xff;
    DAT_1000f800 = DAT_1000f800 + 1;
    DAT_1000f8fc = DAT_1000f8fc >> 0x10;
    _DAT_1000f900 = _DAT_1000f904 * 0x100 + _DAT_1000f908;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_100079c0();
      return 0;
    }
    DAT_10012550 = GetCommandLineA();
    DAT_1000f804 = FUN_10008280();
    if ((DAT_10012550 != (LPSTR)0x0) && (DAT_1000f804 != (LPSTR)0x0)) {
      FUN_100079d0();
      ___initmbctable();
      __setargv();
      FUN_10007c10();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_100079c0();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_1000f800) {
    DAT_1000f800 = DAT_1000f800 + -1;
    if (DAT_1000f934 == 0) {
      FUN_100076c0();
    }
    __ioterm();
    __mtterm();
    FUN_100079c0();
    return 1;
  }
  return 0;
}



/* ==== entry @ 10006020 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 10006020-100060e9
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_1000f800 = DAT_1000f800 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_1000f800 < 1) {
      return 0;
    }
    DAT_1000f800 = DAT_1000f800 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_10012554 != (code *)0x0) {
      iVar2 = (*DAT_10012554)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_10005ed0(param_1,param_2);
      goto LAB_10006095;
    }
LAB_100060a3:
    if (iVar1 != 0) goto LAB_100060b6;
  }
  else {
LAB_10006095:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_10005564(param_1);
      goto LAB_100060a3;
    }
  }
  if (param_2 == 1) {
    __mtterm();
    FUN_100079c0();
  }
LAB_100060b6:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_10005ed0(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_10012554 != (code *)0x0)) {
      iVar1 = (*DAT_10012554)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}



/* ==== __amsg_exit @ 100060f0 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 100060f0-10006123
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10006124-10006127
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_1000f810 == 1) || ((DAT_1000f810 == 0 && (DAT_1000f814 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_10008470(param_1);
  (*(code *)PTR___exit_1000f80c)(0xff);
  return;
}



/* ==== FUN_10006130 @ 10006130 ==== 
 * signature: uint __cdecl FUN_10006130(uint param_1, FILE * param_2)
 * body: 10006130-1000627c
 */

uint __cdecl FUN_10006130(uint param_1,FILE *param_2)

{
  uint _FileHandle;
  FILE *_File;
  byte bVar1;
  undefined3 extraout_var;
  undefined *puVar2;
  uint uVar3;
  uint uVar4;
  
  _File = param_2;
  _FileHandle = param_2->_file;
  uVar3 = param_2->_flag;
  if (((uVar3 & 0x82) == 0) || ((uVar3 & 0x40) != 0)) {
    param_2->_flag = uVar3 | 0x20;
    return 0xffffffff;
  }
  if ((uVar3 & 1) != 0) {
    param_2->_cnt = 0;
    if ((param_2->_flag & 0x10U) == 0) {
      param_2->_flag = param_2->_flag | 0x20;
      return 0xffffffff;
    }
    param_2->_ptr = param_2->_base;
    param_2->_flag = param_2->_flag & 0xfffffffe;
  }
  uVar3 = param_2->_flag;
  uVar4 = 0;
  param_2->_flag = uVar3 | 2;
  param_2->_flag = uVar3 & 0xffffffef | 2;
  param_2->_cnt = 0;
  if ((param_2->_flag & 0x10cU) == 0) {
    if ((param_2 == (FILE *)&DAT_1000fc40) || (param_2 == (FILE *)&DAT_1000fc60)) {
      bVar1 = FUN_10008a40(_FileHandle);
      if (CONCAT31(extraout_var,bVar1) != 0) goto LAB_100061b4;
    }
    __getbuf(_File);
  }
LAB_100061b4:
  if ((_File->_flag & 0x108U) == 0) {
    uVar3 = 1;
    uVar4 = __write(_FileHandle,&param_1,1);
  }
  else {
    uVar3 = (int)_File->_ptr - (int)_File->_base;
    _File->_ptr = _File->_base + 1;
    _File->_cnt = _File->_bufsiz + -1;
    if ((int)uVar3 < 1) {
      puVar2 = &DAT_1000f948;
      if (_FileHandle != 0xffffffff) {
        puVar2 = (undefined *)
                 (*(int *)((int)&DAT_10012440 + ((int)(_FileHandle & 0xffffffe7) >> 3)) +
                 (_FileHandle & 0x1f) * 0x24);
      }
      if ((puVar2[4] & 0x20) != 0) {
        __write(_FileHandle,(void *)0x0,2);
      }
    }
    else {
      uVar4 = __write(_FileHandle,_File->_base,uVar3);
    }
    *_File->_base = (char)param_1;
  }
  if (uVar4 != uVar3) {
    _File->_flag = _File->_flag | 0x20;
    return 0xffffffff;
  }
  return param_1 & 0xff;
}



/* ==== FUN_10006280 @ 10006280 ==== 
 * signature: int __cdecl FUN_10006280(FILE * param_1, byte * param_2, undefined4 * param_3)
 * body: 10006280-10006b4e
 */

int __cdecl FUN_10006280(FILE *param_1,byte *param_2,undefined4 *param_3)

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
      uVar4 = (byte)"kernel32.dll"[(char)bVar12 + 0xc] & 0xf;
    }
    local_218 = (int)((char)(&DAT_1000dab8)[uVar4 * 8 + local_218] >> 4);
    switch(local_218) {
    case 0:
switchD_10006301_caseD_0:
      local_21c = 0;
      if ((PTR_DAT_1000feb0[(uint)bVar12 * 2 + 1] & 0x80) != 0) {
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
        local_224 = FUN_10006d30((int *)&param_3);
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
        local_23c = FUN_10006d30((int *)&param_3);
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
          goto switchD_10006301_caseD_0;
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
          uVar9 = FUN_10006d30((int *)&param_3);
          local_200 = (undefined1 *)CONCAT31(local_200._1_3_,(char)uVar9);
        }
        else {
          wVar3 = FUN_10006d60(&param_3);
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
        (*(code *)PTR___fptrap_1000f820)
                  (&local_208,&local_200,(int)(char)bVar12,local_23c,local_20c);
        if ((((uint)puVar15 & 0x80) != 0) && (local_23c == 0)) {
          (*(code *)PTR___fptrap_1000f82c)(&local_200);
        }
        if ((bVar12 == 0x67) && (((uint)puVar15 & 0x80) == 0)) {
          (*(code *)PTR___fptrap_1000f824)(&local_200);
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
        local_240 = (wchar_t *)FUN_10006d30((int *)&param_3);
        if (((uint)puVar15 & 0x810) == 0) {
          pwVar13 = local_240;
          if (local_240 == (wchar_t *)0x0) {
            local_240 = (wchar_t *)PTR_DAT_1000f818;
            pwVar13 = (wchar_t *)PTR_DAT_1000f818;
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
            pwVar5 = (wchar_t *)PTR_DAT_1000f81c;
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
        psVar7 = (short *)FUN_10006d30((int *)&param_3);
        if ((psVar7 == (short *)0x0) ||
           (pwVar13 = *(wchar_t **)(psVar7 + 2), pwVar13 == (wchar_t *)0x0)) {
          uVar4 = 0xffffffff;
          local_240 = (wchar_t *)PTR_DAT_1000f818;
          pcVar17 = PTR_DAT_1000f818;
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
        goto LAB_10006714;
      case 0x6e:
        piVar8 = (int *)FUN_10006d30((int *)&param_3);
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
        goto LAB_10006714;
      case 0x70:
        local_23c = 8;
      case 0x58:
        local_214 = 7;
        goto LAB_100066f0;
      case 0x75:
        uVar4 = 10;
        goto LAB_10006714;
      case 0x78:
        local_214 = 0x27;
LAB_100066f0:
        uVar4 = 0x10;
        if (((uint)puVar15 & 0x80) != 0) {
          local_246 = '0';
          local_220 = 2;
          local_245 = (char)local_214 + 'Q';
        }
LAB_10006714:
        if (((uint)puVar15 & 0x8000) == 0) {
          if (((uint)puVar15 & 0x20) == 0) {
            if (((uint)puVar15 & 0x40) == 0) {
              uVar10 = FUN_10006d30((int *)&param_3);
              goto LAB_100067b0;
            }
            iVar11 = FUN_10006d30((int *)&param_3);
            local_238 = (ulonglong)iVar11;
          }
          else if (((uint)puVar15 & 0x40) == 0) {
            uVar10 = FUN_10006d30((int *)&param_3);
            uVar10 = uVar10 & 0xffff;
LAB_100067b0:
            local_238 = (ulonglong)uVar10;
          }
          else {
            uVar9 = FUN_10006d30((int *)&param_3);
            local_238 = (ulonglong)(int)(short)uVar9;
          }
        }
        else {
          local_238 = FUN_10006d40((int *)&param_3);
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
              if (((uint)puVar15 & 2) == 0) goto LAB_10006a3a;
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
LAB_10006a3a:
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



/* ==== FUN_10006b99 @ 10006b99 ==== 
 * signature: undefined __fastcall FUN_10006b99(undefined4 param_1, char param_2)
 * body: 10006b99-10006b9b
 */

void __fastcall FUN_10006b99(undefined4 param_1,char param_2)

{
  char *in_EAX;
  
  out(100,(char)in_EAX);
  *in_EAX = *in_EAX + param_2;
  *in_EAX = *in_EAX + param_2;
  return;
}



/* ==== write_char @ 10006c60 ==== 
 * signature: undefined __cdecl write_char(uint param_1, FILE * param_2, int * param_3)
 * body: 10006c60-10006ca0
 * note: Library Function - Single Match  _write_char  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _write_char
   
   Library: Visual Studio 1998 Release */

void __cdecl write_char(uint param_1,FILE *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = param_2->_cnt + -1;
  param_2->_cnt = iVar1;
  if (iVar1 < 0) {
    uVar2 = FUN_10006130(param_1,param_2);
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



/* ==== write_multi_char @ 10006cb0 ==== 
 * signature: undefined __cdecl write_multi_char(uint param_1, int param_2, FILE * param_3, int * param_4)
 * body: 10006cb0-10006ce0
 * note: Library Function - Single Match  _write_multi_char  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _write_multi_char
   
   Library: Visual Studio 1998 Release */

void __cdecl write_multi_char(uint param_1,int param_2,FILE *param_3,int *param_4)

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



/* ==== write_string @ 10006cf0 ==== 
 * signature: undefined __cdecl write_string(char * param_1, int param_2, FILE * param_3, int * param_4)
 * body: 10006cf0-10006d26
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



/* ==== FUN_10006d30 @ 10006d30 ==== 
 * signature: undefined4 __cdecl FUN_10006d30(int * param_1)
 * body: 10006d30-10006d3e
 */

undefined4 __cdecl FUN_10006d30(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}



/* ==== FUN_10006d40 @ 10006d40 ==== 
 * signature: undefined8 __cdecl FUN_10006d40(int * param_1)
 * body: 10006d40-10006d54
 */

undefined8 __cdecl FUN_10006d40(int *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}



/* ==== FUN_10006d60 @ 10006d60 ==== 
 * signature: undefined2 __cdecl FUN_10006d60(undefined4 * param_1)
 * body: 10006d60-10006d6f
 */

undefined2 __cdecl FUN_10006d60(undefined4 *param_1)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)*param_1;
  *param_1 = puVar1 + 2;
  return *puVar1;
}



/* ==== __setdefaultprecision @ 10006d70 ==== 
 * signature: undefined __stdcall __setdefaultprecision(void)
 * body: 10006d70-10006d82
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



/* ==== __ms_p5_test_fdiv @ 10006d90 ==== 
 * signature: undefined1 __stdcall __ms_p5_test_fdiv(void)
 * body: 10006d90-10006dde
 * note: Library Function - Single Match  __ms_p5_test_fdiv  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ms_p5_test_fdiv
   
   Library: Visual Studio 1998 Release */

undefined1 __ms_p5_test_fdiv(void)

{
  return 0;
}



/* ==== FUN_10006de0 @ 10006de0 ==== 
 * signature: undefined4 __stdcall FUN_10006de0(void)
 * body: 10006de0-10006f26
 */

undefined4 FUN_10006de0(void)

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



/* ==== FUN_10006f30 @ 10006f30 ==== 
 * signature: undefined __cdecl FUN_10006f30(char * param_1)
 * body: 10006f30-10006f94
 */

void __cdecl FUN_10006f30(char *param_1)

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
      if (DAT_100100bc < 2) {
        uVar3 = *(ushort *)(PTR_DAT_1000feb0 + *param_1 * 2) & 4;
      }
      else {
        uVar3 = __isctype((int)*param_1,4);
      }
    } while (uVar3 != 0);
  }
  cVar4 = *param_1;
  *param_1 = DAT_100100c0;
  do {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    *param_1 = cVar4;
    bVar5 = cVar4 != '\0';
    cVar4 = cVar1;
  } while (bVar5);
  return;
}



/* ==== FUN_10006fa0 @ 10006fa0 ==== 
 * signature: undefined __cdecl FUN_10006fa0(char * param_1)
 * body: 10006fa0-10006ff8
 */

void __cdecl FUN_10006fa0(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  cVar1 = *param_1;
  while ((cVar1 != '\0' && (*param_1 != DAT_100100c0))) {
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
    if (*pcVar3 == DAT_100100c0) {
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



/* ==== FUN_10007000 @ 10007000 ==== 
 * signature: bool __cdecl FUN_10007000(double * param_1)
 * body: 10007000-10007016
 */

bool __cdecl FUN_10007000(double *param_1)

{
  return 0.0 <= *param_1;
}



/* ==== FUN_10007020 @ 10007020 ==== 
 * signature: undefined __cdecl FUN_10007020(int param_1, float * param_2, char * param_3)
 * body: 10007020-1000706b
 */

void __cdecl FUN_10007020(int param_1,float *param_2,char *param_3)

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



/* ==== __cftoe @ 10007070 ==== 
 * signature: errno_t __cdecl __cftoe(double * _Value, char * _Buf, size_t _SizeInBytes, int _Dec, int _Caps)
 * body: 10007070-100070e6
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



/* ==== __cftoe2 @ 100070f0 ==== 
 * signature: undefined1 * __cdecl __cftoe2(undefined1 * param_1, int param_2, int param_3, int * param_4, char param_5)
 * body: 100070f0-100071d2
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
    *puVar2 = DAT_100100c0;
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



/* ==== __cftof @ 100071e0 ==== 
 * signature: errno_t __cdecl __cftof(double * _Value, char * _Buf, size_t _SizeInBytes, int _Dec)
 * body: 100071e0-10007247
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



/* ==== __cftof2 @ 10007250 ==== 
 * signature: char * __cdecl __cftof2(char * param_1, uint param_2, int * param_3, char param_4)
 * body: 10007250-1000730d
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
    *pcVar5 = DAT_100100c0;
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



/* ==== __cftog @ 10007310 ==== 
 * signature: undefined __cdecl __cftog(double * param_1, char * param_2, size_t param_3, int param_4)
 * body: 10007310-100073ba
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



/* ==== FUN_100073c0 @ 100073c0 ==== 
 * signature: undefined __cdecl FUN_100073c0(double * param_1, char * param_2, int param_3, size_t param_4, int param_5)
 * body: 100073c0-10007424
 */

void __cdecl FUN_100073c0(double *param_1,char *param_2,int param_3,size_t param_4,int param_5)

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



/* ==== __shift @ 10007430 ==== 
 * signature: undefined __cdecl __shift(char * param_1, int param_2)
 * body: 10007430-1000745a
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



/* ==== __mtinitlocks @ 10007460 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 10007460-10007489
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000f87c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000f86c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000f85c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000f83c);
  return extraout_EAX;
}



/* ==== __mtdeletelocks @ 10007490 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 10007490-100074f3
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
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_1000f838)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_10009950((LPVOID)(&DAT_1000f838)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000f85c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000f86c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000f87c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000f83c);
  return;
}



/* ==== __lock @ 10007500 ==== 
 * signature: void __cdecl __lock(int _File)
 * body: 10007500-10007567
 * note: Library Function - Single Match  __lock  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lock
   
   Library: Visual Studio 1998 Release */

void __cdecl __lock(int _File)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  piVar1 = &DAT_1000f838 + _File;
  if (*piVar1 == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)FUN_10009970(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      __amsg_exit(0x11);
    }
    __lock(0x11);
    if (*piVar1 == 0) {
      InitializeCriticalSection(lpCriticalSection);
      *piVar1 = (int)lpCriticalSection;
    }
    else {
      FUN_10009950(lpCriticalSection);
    }
    FUN_10007570(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)*piVar1);
  return;
}



/* ==== FUN_10007570 @ 10007570 ==== 
 * signature: undefined __cdecl FUN_10007570(int param_1)
 * body: 10007570-10007586
 */

void __cdecl FUN_10007570(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_1000f838)[param_1]);
  return;
}



/* ==== FID_conflict:__lock_file @ 10007590 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 10007590-100075c5
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x1000fc1f < _File) && (_File < (FILE *)0x1000fe81)) {
    __lock(((int)(_File + -0x8007e1) >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FID_conflict:__lock_file2 @ 100075d0 ==== 
 * signature: void __cdecl FID_conflict:__lock_file2(int _Index, void * _File)
 * body: 100075d0-100075f7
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



/* ==== FID_conflict:__lock_file @ 10007600 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 10007600-10007635
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x1000fc1f < _File) && (_File < (FILE *)0x1000fe81)) {
    FUN_10007570(((int)(_File + -0x8007e1) >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FID_conflict:__lock_file2 @ 10007640 ==== 
 * signature: void __cdecl FID_conflict:__lock_file2(int _Index, void * _File)
 * body: 10007640-10007667
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file2  __unlock_file2  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file2
    __unlock_file2
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file2(int _Index,void *_File)

{
  if (_Index < 0x14) {
    FUN_10007570(_Index + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)_File + 0x20));
  return;
}



/* ==== __cinit @ 10007670 ==== 
 * signature: int __cdecl __cinit(int param_1)
 * body: 10007670-1000769f
 * note: Library Function - Single Match  __cinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __cinit(int param_1)

{
  int iVar1;
  
  if (PTR___fpmath_1000f7f0 != (undefined *)0x0) {
    (*(code *)PTR___fpmath_1000f7f0)();
  }
  __initterm((undefined4 *)&DAT_1000f008,(undefined4 *)&DAT_1000f010);
  iVar1 = __initterm((undefined4 *)&DAT_1000f000,(undefined4 *)&DAT_1000f004);
  return iVar1;
}



/* ==== __exit @ 100076a0 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 100076a0-100076b1
 * note: Library Function - Single Match  __exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(int _Code)

{
  FUN_100076d0(_Code,1,0);
  return;
}



/* ==== FUN_100076c0 @ 100076c0 ==== 
 * signature: undefined __stdcall FUN_100076c0(void)
 * body: 100076c0-100076ce
 */

void FUN_100076c0(void)

{
  FUN_100076d0(0,0,1);
  return;
}



/* ==== FUN_100076d0 @ 100076d0 ==== 
 * signature: undefined __cdecl FUN_100076d0(UINT param_1, int param_2, int param_3)
 * body: 100076d0-1000777c
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000777d-10007780
 */

void __cdecl FUN_100076d0(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  FUN_10007790();
  if (DAT_1000f938 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_1000f934 = 1;
  DAT_1000f930 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_1001254c != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_10012548 + -4), DAT_1001254c <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_1001254c <= puVar1);
    }
    __initterm((undefined4 *)&DAT_1000f014,(undefined4 *)&DAT_1000f01c);
  }
  __initterm((undefined4 *)&DAT_1000f020,(undefined4 *)&DAT_1000f024);
  if (param_3 != 0) {
    FUN_100077a0();
    return;
  }
  DAT_1000f938 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}



/* ==== FUN_10007790 @ 10007790 ==== 
 * signature: undefined __stdcall FUN_10007790(void)
 * body: 10007790-1000779a
 */

void FUN_10007790(void)

{
  __lock(0xd);
  return;
}



/* ==== FUN_100077a0 @ 100077a0 ==== 
 * signature: undefined __stdcall FUN_100077a0(void)
 * body: 100077a0-100077aa
 */

void FUN_100077a0(void)

{
  FUN_10007570(0xd);
  return;
}



/* ==== __initterm @ 100077b0 ==== 
 * signature: undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
 * body: 100077b0-100077cf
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



/* ==== __mtinit @ 100077d0 ==== 
 * signature: int __cdecl __mtinit(void)
 * body: 100077d0-1000782f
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
  DAT_1000f93c = TlsAlloc();
  if (DAT_1000f93c == 0xffffffff) {
    return 0;
  }
  _Ptd = FUN_100099f0(1,0x74);
  if (_Ptd != (_ptiddata)0x0) {
    BVar1 = TlsSetValue(DAT_1000f93c,_Ptd);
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



/* ==== __mtterm @ 10007830 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 10007830-10007850
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_1000f93c != 0xffffffff) {
    TlsFree(DAT_1000f93c);
    DAT_1000f93c = 0xffffffff;
  }
  return;
}



/* ==== __initptd @ 10007860 ==== 
 * signature: void __cdecl __initptd(_ptiddata _Ptd, pthreadlocinfo _Locale)
 * body: 10007860-10007872
 * note: Library Function - Single Match  __initptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __initptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __initptd(_ptiddata _Ptd,pthreadlocinfo _Locale)

{
  *(undefined **)(_Ptd->_con_ch_buf + 4) = &DAT_10010100;
  _Ptd->_holdrand = 1;
  return;
}



/* ==== __getptd @ 10007880 ==== 
 * signature: _ptiddata __cdecl __getptd(void)
 * body: 10007880-100078ee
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
  _Ptd = TlsGetValue(DAT_1000f93c);
  if (_Ptd == (_ptiddata)0x0) {
    _Ptd = FUN_100099f0(1,0x74);
    if (_Ptd != (_ptiddata)0x0) {
      BVar1 = TlsSetValue(DAT_1000f93c,_Ptd);
      if (BVar1 != 0) {
        __initptd(_Ptd,unaff_EDI);
        DVar2 = GetCurrentThreadId();
        _Ptd->_tid = DVar2;
        _Ptd->_thandle = 0xffffffff;
        goto LAB_100078e3;
      }
    }
    __amsg_exit(0x10);
  }
LAB_100078e3:
  SetLastError(dwErrCode);
  return _Ptd;
}



/* ==== __freeptd @ 100078f0 ==== 
 * signature: void __cdecl __freeptd(_ptiddata _Ptd)
 * body: 100078f0-10007990
 * note: Library Function - Single Match  __freeptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freeptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __freeptd(_ptiddata _Ptd)

{
  if (DAT_1000f93c != 0xffffffff) {
    if ((_Ptd != (_ptiddata)0x0) || (_Ptd = TlsGetValue(DAT_1000f93c), _Ptd != (_ptiddata)0x0)) {
      if (_Ptd->_errmsg != (char *)0x0) {
        FUN_10009950(_Ptd->_errmsg);
      }
      if (_Ptd->_werrmsg != (wchar_t *)0x0) {
        FUN_10009950(_Ptd->_werrmsg);
      }
      if (_Ptd->_wnamebuf0 != (wchar_t *)0x0) {
        FUN_10009950(_Ptd->_wnamebuf0);
      }
      if (_Ptd->_wnamebuf1 != (wchar_t *)0x0) {
        FUN_10009950(_Ptd->_wnamebuf1);
      }
      if (_Ptd->_wasctimebuf != (wchar_t *)0x0) {
        FUN_10009950(_Ptd->_wasctimebuf);
      }
      if (_Ptd->_gmtimebuf != (LPVOID)0x0) {
        FUN_10009950(_Ptd->_gmtimebuf);
      }
      FUN_10009950(_Ptd);
    }
    TlsSetValue(DAT_1000f93c,(LPVOID)0x0);
    return;
  }
  return;
}



/* ==== FUN_100079a0 @ 100079a0 ==== 
 * signature: undefined __stdcall FUN_100079a0(void)
 * body: 100079a0-100079b4
 */

void FUN_100079a0(void)

{
  DAT_10012544 = HeapCreate(0,0x1000,0);
  return;
}



/* ==== FUN_100079c0 @ 100079c0 ==== 
 * signature: undefined __stdcall FUN_100079c0(void)
 * body: 100079c0-100079cc
 */

void FUN_100079c0(void)

{
  HeapDestroy(DAT_10012544);
  return;
}



/* ==== FUN_100079d0 @ 100079d0 ==== 
 * signature: undefined __stdcall FUN_100079d0(void)
 * body: 100079d0-10007ba9
 */

void FUN_100079d0(void)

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
  
  puVar1 = (undefined4 *)FUN_10009970(0x480);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_10012540 = 0x20;
  DAT_10012440 = puVar1;
  if (puVar1 < puVar1 + 0x120) {
    do {
      *(undefined1 *)(puVar1 + 1) = 0;
      puVar6 = puVar1 + 9;
      *puVar1 = 0xffffffff;
      *(undefined1 *)((int)puVar1 + 5) = 10;
      puVar1[2] = 0;
      puVar1 = puVar6;
    } while (puVar6 < DAT_10012440 + 0x120);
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
    if ((int)DAT_10012540 < (int)UVar4) {
      piVar7 = &DAT_10012444;
      do {
        puVar1 = (undefined4 *)FUN_10009970(0x480);
        UVar5 = DAT_10012540;
        if (puVar1 == (undefined4 *)0x0) break;
        *piVar7 = (int)puVar1;
        DAT_10012540 = DAT_10012540 + 0x20;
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
      } while ((int)DAT_10012540 < (int)UVar4);
    }
    uVar8 = 0;
    if (0 < (int)UVar5) {
      do {
        if (((*(HANDLE *)pbVar3 != (HANDLE)0xffffffff) && ((*pUVar10 & 1) != 0)) &&
           (DVar2 = GetFileType(*(HANDLE *)pbVar3), DVar2 != 0)) {
          puVar1 = (undefined4 *)
                   ((uVar8 & 0x1f) * 0x24 +
                   *(int *)((int)&DAT_10012440 + ((int)(uVar8 & 0xffffffe7) >> 3)));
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
    piVar7 = (int *)((int)DAT_10012440 + iVar9);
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
  SetHandleCount(DAT_10012540);
  return;
}



/* ==== __ioterm @ 10007bb0 ==== 
 * signature: void __cdecl __ioterm(void)
 * body: 10007bb0-10007c04
 * note: Library Function - Single Match  __ioterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ioterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __ioterm(void)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = &DAT_10012440;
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
      FUN_10009950((LPVOID)*puVar2);
    }
    puVar2 = puVar2 + 1;
  } while (puVar2 < &DAT_10012540);
  return;
}



/* ==== FUN_10007c10 @ 10007c10 ==== 
 * signature: undefined __stdcall FUN_10007c10(void)
 * body: 10007c10-10007ceb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10007c10(void)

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
  cVar1 = *DAT_1000f804;
  pcVar7 = DAT_1000f804;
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
  piVar2 = (int *)FUN_10009970(iVar6 * 4 + 4);
  _DAT_1000f918 = piVar2;
  if (piVar2 == (int *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = *DAT_1000f804;
  pcVar7 = DAT_1000f804;
  do {
    if (cVar1 == '\0') {
      FUN_10009950(DAT_1000f804);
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
      iVar6 = FUN_10009970(~uVar3);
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



/* ==== __setargv @ 10007cf0 ==== 
 * signature: int __cdecl __setargv(void)
 * body: 10007cf0-10007d8a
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
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_10011258,0x104);
  _DAT_1000f928 = &DAT_10011258;
  pbVar2 = &DAT_10011258;
  if (*DAT_10012550 != 0) {
    pbVar2 = DAT_10012550;
  }
  FUN_10007d90(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_10009970(local_8 * 4 + local_4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_10007d90(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_1000f910 = puVar1;
  _DAT_1000f90c = local_8 + -1;
  return local_8 + -1;
}



/* ==== FUN_10007d90 @ 10007d90 ==== 
 * signature: undefined __cdecl FUN_10007d90(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 10007d90-10007f5f
 */

void __cdecl FUN_10007d90(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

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
      if (((*(byte *)((int)&DAT_1000f970 + *pbVar4 + 1) & 4) != 0) &&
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
      if ((*(byte *)((int)&DAT_1000f970 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar4;
          param_3 = param_3 + 1;
        }
        pbVar4 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_10007e00;
      param_1 = pbVar4;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_10007e00:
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
          if ((*(byte *)((int)&DAT_1000f970 + bVar1 + 1) & 4) != 0) {
            pbVar4 = pbVar4 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_5 = *param_5 + 1;
          goto LAB_10007f2f;
        }
        pbVar6 = param_3;
        if ((*(byte *)((int)&DAT_1000f970 + bVar1 + 1) & 4) != 0) {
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
LAB_10007f2f:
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



/* ==== __setmbcp @ 10007f60 ==== 
 * signature: int __cdecl __setmbcp(int _CodePage)
 * body: 10007f60-10008182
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
  if (DAT_1000fa74 == CodePage) {
    FUN_10007570(0x19);
    return 0;
  }
  if (CodePage == 0) {
    setSBCS();
    FUN_10007570(0x19);
    return 0;
  }
  local_18 = 0;
  pUVar3 = &DAT_1000fa98;
  do {
    if (*pUVar3 == CodePage) {
      uVar5 = 0;
      puVar10 = &DAT_1000f970;
      for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      do {
        pbVar9 = &DAT_1000faa8 + (local_18 * 6 + uVar5) * 8;
        bVar2 = *pbVar9;
        while ((bVar2 != 0 && (pbVar9[1] != 0))) {
          uVar7 = (uint)*pbVar9;
          if (uVar7 <= pbVar9[1]) {
            bVar2 = (&DAT_1000fa90)[uVar5];
            do {
              pbVar1 = (byte *)((int)&DAT_1000f970 + uVar7 + 1);
              *pbVar1 = *pbVar1 | bVar2;
              uVar7 = uVar7 + 1;
            } while (uVar7 <= pbVar9[1]);
          }
          pbVar9 = pbVar9 + 2;
          bVar2 = *pbVar9;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < 4);
      DAT_1000fa74 = CodePage;
      _DAT_1000fa78 = _CPtoLCID(CodePage);
      DAT_1000fa84 = *(undefined4 *)(&DAT_1000faa0 + local_18 * 0x30);
      DAT_1000fa80 = *(undefined4 *)(&DAT_1000fa9c + local_18 * 0x30);
      DAT_1000fa88 = *(undefined4 *)(local_18 * 0x30 + 0x1000faa4);
      FUN_10007570(0x19);
      return 0;
    }
    pUVar3 = pUVar3 + 0xc;
    local_18 = local_18 + 1;
  } while (pUVar3 < &DAT_1000fb88);
  BVar4 = GetCPInfo(CodePage,&local_14);
  if (BVar4 == 1) {
    puVar10 = &DAT_1000f970;
    for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
    *(undefined1 *)puVar10 = 0;
    if (local_14.MaxCharSize < 2) {
      _DAT_1000fa78 = 0;
      DAT_1000fa74 = 0;
    }
    else {
      pBVar8 = local_14.LeadByte;
      while ((local_14.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
        uVar5 = (uint)*pBVar8;
        if (uVar5 <= pBVar8[1]) {
          do {
            pbVar9 = (byte *)((int)&DAT_1000f970 + uVar5 + 1);
            *pbVar9 = *pbVar9 | 4;
            uVar5 = uVar5 + 1;
          } while (uVar5 <= pBVar8[1]);
        }
        pBVar8 = pBVar8 + 2;
        local_14.LeadByte[0] = *pBVar8;
      }
      uVar5 = 1;
      do {
        pbVar9 = (byte *)((int)&DAT_1000f970 + uVar5 + 1);
        *pbVar9 = *pbVar9 | 8;
        uVar5 = uVar5 + 1;
      } while (uVar5 < 0xff);
      DAT_1000fa74 = CodePage;
      _DAT_1000fa78 = _CPtoLCID(CodePage);
    }
    DAT_1000fa80 = 0;
    DAT_1000fa84 = 0;
    DAT_1000fa88 = 0;
    FUN_10007570(0x19);
    return 0;
  }
  if (DAT_1000fa8c == 0) {
    FUN_10007570(0x19);
    return -1;
  }
  setSBCS();
  FUN_10007570(0x19);
  return 0;
}



/* ==== getSystemCP @ 10008190 ==== 
 * signature: int __cdecl getSystemCP(int param_1)
 * body: 10008190-100081dc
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
    DAT_1000fa8c = 1;
                    /* WARNING: Could not recover jumptable at 0x100081ad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_1000fa8c = 1;
                    /* WARNING: Could not recover jumptable at 0x100081c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_100101a0;
  }
  DAT_1000fa8c = (uint)bVar2;
  return param_1;
}



/* ==== _CPtoLCID @ 100081e0 ==== 
 * signature: undefined4 __cdecl _CPtoLCID(undefined4 param_1)
 * body: 100081e0-10008217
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



/* ==== setSBCS @ 10008240 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 10008240-1000826b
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
  
  puVar2 = &DAT_1000f970;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_1000fa80 = 0;
  DAT_1000fa74 = 0;
  _DAT_1000fa78 = 0;
  DAT_1000fa84 = 0;
  DAT_1000fa88 = 0;
  return;
}



/* ==== ___initmbctable @ 10008270 ==== 
 * signature: undefined __stdcall ___initmbctable(void)
 * body: 10008270-1000827a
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



/* ==== FUN_10008280 @ 10008280 ==== 
 * signature: LPSTR __stdcall FUN_10008280(void)
 * body: 10008280-10008414
 */

LPSTR FUN_10008280(void)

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
  if (DAT_1000fb8c == 0) {
    pWVar3 = GetEnvironmentStringsW();
    if (pWVar3 == (LPWCH)0x0) {
      local_4 = (LPWCH)GetEnvironmentStrings();
      if (local_4 == (LPWCH)0x0) {
        return (LPSTR)0x0;
      }
      DAT_1000fb8c = 2;
    }
    else {
      DAT_1000fb8c = 1;
    }
  }
  if (DAT_1000fb8c != 1) {
    if (DAT_1000fb8c != 2) {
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
    pCVar4 = (LPSTR)FUN_10009970((SIZE_T)pcVar7);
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
  if ((cbMultiByte != 0) && (pCVar4 = (LPSTR)FUN_10009970(cbMultiByte), pCVar4 != (LPSTR)0x0)) {
    iVar10 = WideCharToMultiByte(0,0,pWVar3,iVar10,pCVar4,cbMultiByte,(LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar10 == 0) {
      FUN_10009950(pCVar4);
      pCVar4 = (LPSTR)0x0;
    }
    FreeEnvironmentStringsW(pWVar3);
    return pCVar4;
  }
  FreeEnvironmentStringsW(pWVar3);
  return (LPSTR)0x0;
}



/* ==== FUN_10008420 @ 10008420 ==== 
 * signature: undefined __cdecl FUN_10008420(undefined4 param_1)
 * body: 10008420-10008429
 */

void __cdecl FUN_10008420(undefined4 param_1)

{
  DAT_1000f814 = param_1;
  return;
}



/* ==== __FF_MSGBANNER @ 10008430 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 10008430-1000846c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_1000f810 == 1) || ((DAT_1000f810 == 0 && (DAT_1000f814 == 1)))) {
    FUN_10008470(0xfc);
    if (DAT_1000fc18 != (code *)0x0) {
      (*DAT_1000fc18)();
    }
    FUN_10008470(0xff);
  }
  return;
}



/* ==== FUN_10008470 @ 10008470 ==== 
 * signature: undefined __cdecl FUN_10008470(int param_1)
 * body: 10008470-1000865c
 */

void __cdecl FUN_10008470(int param_1)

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
  piVar2 = &DAT_1000fb90;
  do {
    if (*piVar2 == param_1) break;
    piVar2 = piVar2 + 2;
    iVar4 = iVar4 + 1;
  } while (piVar2 < &DAT_1000fc18);
  if ((&DAT_1000fb90)[iVar4 * 2] == param_1) {
    if ((DAT_1000f810 == 1) || ((DAT_1000f810 == 0 && (DAT_1000f814 == 1)))) {
      hFile = *(HANDLE *)(DAT_10012440 + 0x48);
      if (hFile == (HANDLE)0xffffffff) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar8 = *(char **)(iVar4 * 8 + 0x1000fb94);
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
      pcVar8 = *(char **)(iVar4 * 8 + 0x1000fb94);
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



/* ==== __write @ 10008660 ==== 
 * signature: int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
 * body: 10008660-100086d7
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
  
  if (((uint)_FileHandle < DAT_10012540) &&
     ((*(byte *)(*(int *)((int)&DAT_10012440 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = FUN_100086e0(_FileHandle,_Buf,_MaxCharCount);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_10009c70();
  *piVar2 = 9;
  puVar3 = FUN_10009c80();
  *puVar3 = 0;
  return -1;
}



/* ==== FUN_100086e0 @ 100086e0 ==== 
 * signature: int __cdecl FUN_100086e0(uint param_1, char * param_2, uint param_3)
 * body: 100086e0-100088da
 */

int __cdecl FUN_100086e0(uint param_1,char *param_2,uint param_3)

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
  local_410 = (int *)((int)&DAT_10012440 + ((int)(param_1 & 0xffffffe7) >> 3));
  local_40c = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*local_410 + 4 + local_40c) & 0x20) != 0) {
    __lseek_lk(param_1,0,2);
  }
  if ((*(byte *)((undefined4 *)(local_40c + *local_410) + 1) & 0x80) == 0) {
    BVar2 = WriteFile(*(HANDLE *)(local_40c + *local_410),param_2,param_3,&local_414,
                      (LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
LAB_10008814:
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
      if (BVar2 == 0) goto LAB_10008814;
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
    piVar3 = FUN_10009c70();
    *piVar3 = 0x1c;
    puVar4 = FUN_10009c80();
    *puVar4 = 0;
    return -1;
  }
  if (local_418 != 5) {
    __dosmaperr(local_418);
    return -1;
  }
  piVar3 = FUN_10009c70();
  *piVar3 = 9;
  puVar4 = FUN_10009c80();
  *puVar4 = 5;
  return -1;
}



/* ==== __write @ 100088e0 ==== 
 * signature: int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
 * body: 100088e0-10008957
 * note: Library Function - Single Match  __write  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __write
   
   Library: Visual Studio 1998 Release */

int __cdecl __write(int _FileHandle,void *_Buf,uint _MaxCharCount)

{
  DWORD DVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_10012540) &&
     ((*(byte *)(*(int *)((int)&DAT_10012440 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    DVar1 = __lseek_lk(_FileHandle,(LONG)_Buf,_MaxCharCount);
    __unlock_fhandle(_FileHandle);
    return DVar1;
  }
  piVar2 = FUN_10009c70();
  *piVar2 = 9;
  puVar3 = FUN_10009c80();
  *puVar3 = 0;
  return -1;
}



/* ==== __lseek_lk @ 10008960 ==== 
 * signature: DWORD __cdecl __lseek_lk(uint param_1, LONG param_2, DWORD param_3)
 * body: 10008960-100089e1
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
  
  hFile = (HANDLE)FUN_10009d30(param_1);
  if (hFile == (HANDLE)0xffffffff) {
    piVar2 = FUN_10009c70();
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
  pbVar1 = (byte *)(*(int *)((int)&DAT_10012440 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                   (param_1 & 0x1f) * 0x24);
  *pbVar1 = *pbVar1 & 0xfd;
  return DVar3;
}



/* ==== __getbuf @ 100089f0 ==== 
 * signature: void __cdecl __getbuf(FILE * _File)
 * body: 100089f0-10008a3a
 * note: Library Function - Single Match  __getbuf  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __getbuf
   
   Library: Visual Studio 1998 Release */

void __cdecl __getbuf(FILE *_File)

{
  char *pcVar1;
  
  _DAT_1000fea0 = _DAT_1000fea0 + 1;
  pcVar1 = (char *)FUN_10009970(0x1000);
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



/* ==== FUN_10008a40 @ 10008a40 ==== 
 * signature: byte __cdecl FUN_10008a40(uint param_1)
 * body: 10008a40-10008a6f
 */

byte __cdecl FUN_10008a40(uint param_1)

{
  if (DAT_10012540 <= param_1) {
    return 0;
  }
  return *(byte *)(*(int *)((int)&DAT_10012440 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                  (param_1 & 0x1f) * 0x24) & 0x40;
}



/* ==== FUN_10008a70 @ 10008a70 ==== 
 * signature: undefined __stdcall FUN_10008a70(void)
 * body: 10008a70-10008b36
 */

void FUN_10008a70(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  if (DAT_10012430 == 0) {
    DAT_10012430 = 0x200;
  }
  else if (DAT_10012430 < 0x14) {
    DAT_10012430 = 0x14;
  }
  DAT_10011424 = FUN_100099f0(DAT_10012430,4);
  if (DAT_10011424 == (LPVOID)0x0) {
    DAT_10012430 = 0x14;
    DAT_10011424 = FUN_100099f0(0x14,4);
    if (DAT_10011424 == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_1000fc20;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_10011424 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar5 = 0;
  puVar4 = &DAT_1000fc30;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_10012440 + ((int)(uVar5 & 0xffffffe7) >> 3)) +
                    (uVar5 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar4 = 0xffffffff;
    }
    puVar4 = puVar4 + 8;
    uVar5 = uVar5 + 1;
  } while (puVar4 < &DAT_1000fc90);
  return;
}



/* ==== FUN_10008b37 @ 10008b37 ==== 
 * signature: undefined FUN_10008b37(void)
 * body: 10008b37-10008b37
 */

void FUN_10008b37(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008b38 @ 10008b38 ==== 
 * signature: undefined FUN_10008b38(void)
 * body: 10008b38-10008b38
 */

void FUN_10008b38(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008b39 @ 10008b39 ==== 
 * signature: undefined FUN_10008b39(void)
 * body: 10008b39-10008b39
 */

void FUN_10008b39(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008b3a @ 10008b3a ==== 
 * signature: undefined FUN_10008b3a(void)
 * body: 10008b3a-10008b3a
 */

void FUN_10008b3a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008b3b @ 10008b3b ==== 
 * signature: undefined FUN_10008b3b(void)
 * body: 10008b3b-10008b3b
 */

void FUN_10008b3b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008b3c @ 10008b3c ==== 
 * signature: undefined FUN_10008b3c(void)
 * body: 10008b3c-10008b3c
 */

void FUN_10008b3c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008b3d @ 10008b3d ==== 
 * signature: undefined FUN_10008b3d(void)
 * body: 10008b3d-10008b3d
 */

void FUN_10008b3d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008b3e @ 10008b3e ==== 
 * signature: undefined FUN_10008b3e(void)
 * body: 10008b3e-10008b3e
 */

void FUN_10008b3e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008b3f @ 10008b3f ==== 
 * signature: undefined FUN_10008b3f(void)
 * body: 10008b3f-10008b3f
 */

void FUN_10008b3f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008b40 @ 10008b40 ==== 
 * signature: undefined FUN_10008b40(void)
 * body: 10008b40-10008b53
 */

void FUN_10008b40(void)

{
  FUN_10009f70();
  if (DAT_1000f930 != '\0') {
    FUN_10009e20();
    return;
  }
  return;
}



/* ==== FUN_10008b54 @ 10008b54 ==== 
 * signature: undefined FUN_10008b54(void)
 * body: 10008b54-10008b54
 */

void FUN_10008b54(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008b55 @ 10008b55 ==== 
 * signature: undefined FUN_10008b55(void)
 * body: 10008b55-10008b55
 */

void FUN_10008b55(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008b56 @ 10008b56 ==== 
 * signature: undefined FUN_10008b56(void)
 * body: 10008b56-10008b56
 */

void FUN_10008b56(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008b57 @ 10008b57 ==== 
 * signature: undefined FUN_10008b57(void)
 * body: 10008b57-10008b57
 */

void FUN_10008b57(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008b58 @ 10008b58 ==== 
 * signature: undefined FUN_10008b58(void)
 * body: 10008b58-10008b58
 */

void FUN_10008b58(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008b59 @ 10008b59 ==== 
 * signature: undefined FUN_10008b59(void)
 * body: 10008b59-10008b59
 */

void FUN_10008b59(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008b5a @ 10008b5a ==== 
 * signature: undefined FUN_10008b5a(void)
 * body: 10008b5a-10008b5a
 */

void FUN_10008b5a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008b5b @ 10008b5b ==== 
 * signature: undefined FUN_10008b5b(void)
 * body: 10008b5b-10008b5b
 */

void FUN_10008b5b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008b5c @ 10008b5c ==== 
 * signature: undefined FUN_10008b5c(void)
 * body: 10008b5c-10008b5c
 */

void FUN_10008b5c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008b5d @ 10008b5d ==== 
 * signature: undefined FUN_10008b5d(void)
 * body: 10008b5d-10008b5d
 */

void FUN_10008b5d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008b5e @ 10008b5e ==== 
 * signature: undefined FUN_10008b5e(void)
 * body: 10008b5e-10008b5e
 */

void FUN_10008b5e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008b5f @ 10008b5f ==== 
 * signature: undefined FUN_10008b5f(void)
 * body: 10008b5f-10008b5f
 */

void FUN_10008b5f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _wctomb @ 10008b60 ==== 
 * signature: int __cdecl _wctomb(char * _MbCh, wchar_t _WCh)
 * body: 10008b60-10008bb5
 * note: Library Function - Single Match  _wctomb  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _wctomb
   
   Library: Visual Studio 1998 Release */

int __cdecl _wctomb(char *_MbCh,wchar_t _WCh)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = DAT_1001141c == 0;
  if (bVar2) {
    _DAT_10011420 = _DAT_10011420 + 1;
  }
  else {
    __lock(0x13);
  }
  iVar1 = __wctomb_lk(_MbCh,_WCh);
  if (!bVar2) {
    FUN_10007570(0x13);
    return iVar1;
  }
  _DAT_10011420 = _DAT_10011420 + -1;
  return iVar1;
}



/* ==== __wctomb_lk @ 10008bc0 ==== 
 * signature: int __cdecl __wctomb_lk(LPSTR param_1, WCHAR param_2)
 * body: 10008bc0-10008c53
 * note: Library Function - Single Match  __wctomb_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __wctomb_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __wctomb_lk(LPSTR param_1,WCHAR param_2)

{
  int *piVar1;
  int iVar2;
  BOOL local_4;
  
  if (param_1 == (LPSTR)0x0) {
    return 0;
  }
  if (DAT_10010190 == 0) {
    if (0xff < (ushort)param_2) {
      piVar1 = FUN_10009c70();
      *piVar1 = 0x2a;
      return -1;
    }
    *param_1 = (CHAR)param_2;
    return 1;
  }
  local_4 = 0;
  iVar2 = WideCharToMultiByte(DAT_100101a0,0x220,&param_2,1,param_1,DAT_100100bc,(LPCSTR)0x0,
                              &local_4);
  if ((iVar2 == 0) || (local_4 != 0)) {
    piVar1 = FUN_10009c70();
    *piVar1 = 0x2a;
    iVar2 = -1;
  }
  return iVar2;
}



/* ==== __aulldiv @ 10008c60 ==== 
 * signature: undefined8 __stdcall __aulldiv(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 10008c60-10008cc7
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



/* ==== __aullrem @ 10008cd0 ==== 
 * signature: undefined8 __stdcall __aullrem(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 10008cd0-10008d44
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



/* ==== __control87 @ 10008d50 ==== 
 * signature: uint __cdecl __control87(uint _NewValue, uint _Mask)
 * body: 10008d50-10008d8e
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



/* ==== __controlfp @ 10008d90 ==== 
 * signature: uint __cdecl __controlfp(uint _NewValue, uint _Mask)
 * body: 10008d90-10008da7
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



/* ==== __abstract_cw @ 10008db0 ==== 
 * signature: uint __cdecl __abstract_cw(ushort param_1)
 * body: 10008db0-10008e50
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



/* ==== __hw_cw @ 10008e60 ==== 
 * signature: undefined __stdcall __hw_cw(void)
 * body: 10008e60-10008eec
 * note: Library Function - Single Match  __hw_cw  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __hw_cw
   
   Library: Visual Studio 1998 Release */

void __hw_cw(void)

{
  return;
}



/* ==== __fptrap @ 10008ef0 ==== 
 * signature: void __cdecl __fptrap(void)
 * body: 10008ef0-10008efa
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



/* ==== __isctype @ 10008f00 ==== 
 * signature: int __cdecl __isctype(int _C, int _Type)
 * body: 10008f00-10008f90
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
    return (uint)*(ushort *)(PTR_DAT_1000feb0 + _C * 2) & _Type;
  }
  bVar2 = (byte)((uint)_C >> 8);
  if ((PTR_DAT_1000feb0[(uint)bVar2 * 2 + 1] & 0x80) == 0) {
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



/* ==== _tolower @ 10008fa0 ==== 
 * signature: int __cdecl _tolower(int _C)
 * body: 10008fa0-1000900d
 * note: Library Function - Single Match  _tolower  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _tolower
   
   Library: Visual Studio 1998 Release */

int __cdecl _tolower(int _C)

{
  bool bVar1;
  
  if (DAT_10010190 == 0) {
    if ((0x40 < _C) && (_C < 0x5b)) {
      return _C + 0x20;
    }
  }
  else {
    bVar1 = DAT_1001141c == 0;
    if (bVar1) {
      _DAT_10011420 = _DAT_10011420 + 1;
    }
    else {
      __lock(0x13);
    }
    _C = __tolower_lk(_C);
    if (!bVar1) {
      FUN_10007570(0x13);
      return _C;
    }
    _DAT_10011420 = _DAT_10011420 + -1;
  }
  return _C;
}



/* ==== __tolower_lk @ 10009010 ==== 
 * signature: uint __cdecl __tolower_lk(uint param_1)
 * body: 10009010-100090f4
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
  
  if (DAT_10010190 == 0) {
    if ((0x40 < (int)param_1) && ((int)param_1 < 0x5b)) {
      param_1 = param_1 + 0x20;
    }
    return param_1;
  }
  if ((int)param_1 < 0x100) {
    if (DAT_100100bc < 2) {
      uVar1 = *(ushort *)(PTR_DAT_1000feb0 + param_1 * 2) & 1;
    }
    else {
      uVar1 = __isctype(param_1,1);
    }
    if (uVar1 == 0) {
      return param_1;
    }
  }
  local_4 = (byte)(param_1 >> 8);
  if ((PTR_DAT_1000feb0[(uint)local_4 * 2 + 1] & 0x80) == 0) {
    iVar2 = 1;
    local_3 = 0;
    local_4 = (byte)param_1;
  }
  else {
    iVar2 = 2;
    local_2 = 0;
    local_3 = (byte)param_1;
  }
  iVar2 = FUN_1000a350(DAT_10010190,0x100,(char *)&local_4,iVar2,local_8,3,0);
  if (iVar2 == 0) {
    return param_1;
  }
  if (iVar2 == 1) {
    return (uint)(byte)local_8[0];
  }
  return (uint)(ushort)local_8[0];
}



/* ==== __ZeroTail @ 10009100 ==== 
 * signature: undefined4 __cdecl __ZeroTail(int param_1, int param_2)
 * body: 10009100-10009163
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



/* ==== __IncMan @ 10009170 ==== 
 * signature: undefined __cdecl __IncMan(int param_1, int param_2)
 * body: 10009170-100091d2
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



/* ==== __RoundMan @ 100091e0 ==== 
 * signature: undefined4 __cdecl __RoundMan(int param_1, int param_2)
 * body: 100091e0-1000928b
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



/* ==== __CopyMan @ 10009290 ==== 
 * signature: undefined __cdecl __CopyMan(undefined4 * param_1, undefined4 * param_2)
 * body: 10009290-100092ac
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



/* ==== __FillZeroMan @ 100092b0 ==== 
 * signature: undefined __cdecl __FillZeroMan(undefined4 * param_1)
 * body: 100092b0-100092be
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



/* ==== __IsZeroMan @ 100092c0 ==== 
 * signature: undefined4 __cdecl __IsZeroMan(int * param_1)
 * body: 100092c0-100092dc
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



/* ==== __ShrMan @ 100092e0 ==== 
 * signature: undefined __cdecl __ShrMan(uint * param_1, int param_2)
 * body: 100092e0-1000938c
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



/* ==== __ld12cvt @ 10009390 ==== 
 * signature: undefined4 __cdecl __ld12cvt(ushort * param_1, uint * param_2, int * param_3)
 * body: 10009390-1000955a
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



/* ==== FID_conflict:__ld12tod @ 10009560 ==== 
 * signature: INTRNCVT_STATUS __cdecl FID_conflict:__ld12tod(_LDBL12 * _Ifp, _CRT_DOUBLE * _D)
 * body: 10009560-10009577
 * note: Library Function - Multiple Matches With Different Base Names  __ld12tod  __ld12tof  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __ld12tod
    __ld12tof
   
   Library: Visual Studio 1998 Release */

INTRNCVT_STATUS __cdecl FID_conflict___ld12tod(_LDBL12 *_Ifp,_CRT_DOUBLE *_D)

{
  INTRNCVT_STATUS IVar1;
  
  IVar1 = __ld12cvt((ushort *)_Ifp,(uint *)_D,(int *)&DAT_100100c8);
  return IVar1;
}



/* ==== FID_conflict:__ld12tod @ 10009580 ==== 
 * signature: INTRNCVT_STATUS __cdecl FID_conflict:__ld12tod(_LDBL12 * _Ifp, _CRT_DOUBLE * _D)
 * body: 10009580-10009597
 * note: Library Function - Multiple Matches With Different Base Names  __ld12tod  __ld12tof  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __ld12tod
    __ld12tof
   
   Library: Visual Studio 1998 Release */

INTRNCVT_STATUS __cdecl FID_conflict___ld12tod(_LDBL12 *_Ifp,_CRT_DOUBLE *_D)

{
  INTRNCVT_STATUS IVar1;
  
  IVar1 = __ld12cvt((ushort *)_Ifp,(uint *)_D,(int *)&DAT_100100e0);
  return IVar1;
}



/* ==== FID_conflict:__atodbl @ 100095a0 ==== 
 * signature: int __cdecl FID_conflict:__atodbl(_CRT_FLOAT * _Result, char * _Str)
 * body: 100095a0-100095d4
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



/* ==== FID_conflict:__atodbl @ 100095e0 ==== 
 * signature: int __cdecl FID_conflict:__atodbl(_CRT_FLOAT * _Result, char * _Str)
 * body: 100095e0-10009614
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



/* ==== __fptostr @ 10009620 ==== 
 * signature: errno_t __cdecl __fptostr(char * _Buf, size_t _SizeInBytes, int _Digits, STRFLT _PtFlt)
 * body: 10009620-100096a0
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



/* ==== __fltout2 @ 100096b0 ==== 
 * signature: STRFLT __cdecl __fltout2(_CRT_DOUBLE _Dbl, STRFLT _Flt, char * _ResultStr, size_t _SizeInBytes)
 * body: 100096b0-10009730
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



/* ==== ___dtold @ 10009740 ==== 
 * signature: undefined __cdecl ___dtold(uint * param_1, uint * param_2)
 * body: 10009740-100097fb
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



/* ==== FID_conflict:_memcpy @ 10009800 ==== 
 * signature: void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
 * body: 10009800-10009836;10009848-1000985a;1000985c-10009868;10009878-1000989c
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
switchD_100098c9_caseD_1:
        *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
        return _Dst;
      case 2:
switchD_100098c9_caseD_2:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        return _Dst;
      case 3:
switchD_100098c9_caseD_3:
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
        goto switchD_100098c9_caseD_1;
      case 2:
        goto switchD_100098c9_caseD_2;
      case 3:
        goto switchD_100098c9_caseD_3;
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
switchD_10009830_caseD_1:
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      return _Dst;
    case 2:
switchD_10009830_caseD_2:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      return _Dst;
    case 3:
switchD_10009830_caseD_3:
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
      goto switchD_10009830_caseD_1;
    case 2:
      goto switchD_10009830_caseD_2;
    case 3:
      goto switchD_10009830_caseD_3;
    }
  }
  return _Dst;
}



/* ==== FUN_10009869 @ 10009869 ==== 
 * signature: undefined4 __stdcall FUN_10009869(void)
 * body: 10009869-10009876
 */

undefined4 FUN_10009869(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_1000989d @ 1000989d ==== 
 * signature: undefined4 __fastcall FUN_1000989d(int param_1)
 * body: 1000989d-100098a8
 */

undefined4 __fastcall FUN_1000989d(int param_1)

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



/* ==== FUN_100098a9 @ 100098a9 ==== 
 * signature: undefined4 __fastcall FUN_100098a9(uint param_1, int param_2)
 * body: 100098a9-100098cf;100098e0-100098f5;10009908-10009915
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_100098a9(uint param_1,int param_2)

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
switchD_100098c9_caseD_0:
      return *(undefined4 *)(unaff_EBP + 8);
    case 2:
switchD_100098c9_caseD_2:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
switchD_100098c9_caseD_3:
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
      goto switchD_100098c9_caseD_0;
    case 2:
      goto switchD_100098c9_caseD_2;
    case 3:
      goto switchD_100098c9_caseD_3;
    }
  }
  *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
  goto switchD_100098c9_caseD_0;
}



/* ==== FUN_100098f6 @ 100098f6 ==== 
 * signature: undefined4 __stdcall FUN_100098f6(void)
 * body: 100098f6-10009907
 */

undefined4 FUN_100098f6(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined2 *)(unaff_EDI + 2) = *(undefined2 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_10009916 @ 10009916 ==== 
 * signature: undefined4 __fastcall FUN_10009916(uint param_1, int param_2)
 * body: 10009916-10009942;10009944-1000994d
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_10009916(uint param_1,int param_2)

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



/* ==== FUN_10009950 @ 10009950 ==== 
 * signature: undefined __cdecl FUN_10009950(LPVOID param_1)
 * body: 10009950-10009967
 */

void __cdecl FUN_10009950(LPVOID param_1)

{
  if (param_1 != (LPVOID)0x0) {
    HeapFree(DAT_10012544,0,param_1);
  }
  return;
}



/* ==== FUN_10009970 @ 10009970 ==== 
 * signature: undefined __cdecl FUN_10009970(SIZE_T param_1)
 * body: 10009970-10009983
 */

void __cdecl FUN_10009970(SIZE_T param_1)

{
  FUN_10009990(param_1,DAT_100104a8);
  return;
}



/* ==== FUN_10009990 @ 10009990 ==== 
 * signature: int __cdecl FUN_10009990(SIZE_T param_1, int param_2)
 * body: 10009990-100099cf
 */

int __cdecl FUN_10009990(SIZE_T param_1,int param_2)

{
  int iVar1;
  
  if (0xffffffe0 < param_1) {
    return 0;
  }
  if (param_1 == 0) {
    param_1 = 1;
  }
  while( true ) {
    iVar1 = FUN_100099d0(param_1);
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



/* ==== FUN_100099d0 @ 100099d0 ==== 
 * signature: undefined __cdecl FUN_100099d0(SIZE_T param_1)
 * body: 100099d0-100099e4
 */

void __cdecl FUN_100099d0(SIZE_T param_1)

{
  HeapAlloc(DAT_10012544,0,param_1);
  return;
}



/* ==== FUN_100099f0 @ 100099f0 ==== 
 * signature: LPVOID __cdecl FUN_100099f0(int param_1, int param_2)
 * body: 100099f0-10009a41
 */

LPVOID __cdecl FUN_100099f0(int param_1,int param_2)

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
      pvVar1 = HeapAlloc(DAT_10012544,8,dwBytes);
    }
    else {
      pvVar1 = (LPVOID)0x0;
    }
    if (pvVar1 != (LPVOID)0x0) {
      return pvVar1;
    }
    if (DAT_100104a8 == 0) {
      return (LPVOID)0x0;
    }
    iVar2 = __callnewh(dwBytes);
  } while (iVar2 != 0);
  return (LPVOID)0x0;
}



/* ==== ___crtMessageBoxA @ 10009a50 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 10009a50-10009ae1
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
  if (DAT_100101a4 != (FARPROC)0x0) {
LAB_10009a9f:
    if (DAT_100101a8 != (FARPROC)0x0) {
      iVar1 = (*DAT_100101a8)();
    }
    if ((iVar1 != 0) && (DAT_100101ac != (FARPROC)0x0)) {
      iVar1 = (*DAT_100101ac)(iVar1);
    }
    iVar1 = (*DAT_100101a4)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_100101a4 = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_100101a4 != (FARPROC)0x0) {
      DAT_100101a8 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_100101ac = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_10009a9f;
    }
  }
  return 0;
}



/* ==== _strncpy @ 10009af0 ==== 
 * signature: char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
 * body: 10009af0-10009bed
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
        goto joined_r0x10009b2e;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_10009b6b;
        goto LAB_10009bd9;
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
joined_r0x10009bd5:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_10009bd9:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_10009b6b;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x10009bd5;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x10009bd5;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x10009bd5;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x10009b2e:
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
LAB_10009b6b:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}



/* ==== __dosmaperr @ 10009bf0 ==== 
 * signature: void __cdecl __dosmaperr(ulong param_1)
 * body: 10009bf0-10009c62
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
  
  puVar1 = FUN_10009c80();
  iVar3 = 0;
  *puVar1 = param_1;
  puVar1 = &DAT_100101b0;
  do {
    if (*puVar1 == param_1) {
      piVar2 = FUN_10009c70();
      *piVar2 = *(int *)(iVar3 * 8 + 0x100101b4);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + 1;
  } while (puVar1 < &DAT_10010318);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    piVar2 = FUN_10009c70();
    *piVar2 = 0xd;
    return;
  }
  if ((0xbb < param_1) && (param_1 < 0xcb)) {
    piVar2 = FUN_10009c70();
    *piVar2 = 8;
    return;
  }
  piVar2 = FUN_10009c70();
  *piVar2 = 0x16;
  return;
}



/* ==== FUN_10009c70 @ 10009c70 ==== 
 * signature: int * __stdcall FUN_10009c70(void)
 * body: 10009c70-10009c78
 */

int * FUN_10009c70(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}



/* ==== FUN_10009c80 @ 10009c80 ==== 
 * signature: ulong * __stdcall FUN_10009c80(void)
 * body: 10009c80-10009c88
 */

ulong * FUN_10009c80(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}



/* ==== FUN_10009c90 @ 10009c90 ==== 
 * signature: undefined4 __cdecl FUN_10009c90(uint param_1)
 * body: 10009c90-10009d20
 */

undefined4 __cdecl FUN_10009c90(uint param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  ulong *puVar4;
  DWORD nStdHandle;
  
  if (param_1 < DAT_10012540) {
    piVar3 = (int *)((int)&DAT_10012440 + ((int)(param_1 & 0xffffffe7) >> 3));
    iVar1 = (param_1 & 0x1f) * 0x24;
    piVar2 = (int *)(*piVar3 + iVar1);
    if (((*(byte *)(piVar2 + 1) & 1) != 0) && (*piVar2 != -1)) {
      if (DAT_1000f814 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_10009cf5;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_10009cf5:
      *(undefined4 *)(*piVar3 + iVar1) = 0xffffffff;
      return 0;
    }
  }
  piVar3 = FUN_10009c70();
  *piVar3 = 9;
  puVar4 = FUN_10009c80();
  *puVar4 = 0;
  return 0xffffffff;
}



/* ==== FUN_10009d30 @ 10009d30 ==== 
 * signature: undefined4 __cdecl FUN_10009d30(uint param_1)
 * body: 10009d30-10009d79
 */

undefined4 __cdecl FUN_10009d30(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  ulong *puVar3;
  
  if ((param_1 < DAT_10012540) &&
     (puVar1 = (undefined4 *)
               (*(int *)((int)&DAT_10012440 + ((int)(param_1 & 0xffffffe7) >> 3)) +
               (param_1 & 0x1f) * 0x24), (*(byte *)(puVar1 + 1) & 1) != 0)) {
    return *puVar1;
  }
  piVar2 = FUN_10009c70();
  *piVar2 = 9;
  puVar3 = FUN_10009c80();
  *puVar3 = 0;
  return 0xffffffff;
}



/* ==== __lock_fhandle @ 10009d80 ==== 
 * signature: int __cdecl __lock_fhandle(int _Filehandle)
 * body: 10009d80-10009de0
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
  
  piVar1 = (int *)((int)&DAT_10012440 + ((int)(_Filehandle & 0xffffffe7U) >> 3));
  iVar2 = (_Filehandle & 0x1fU) * 0x24;
  iVar3 = *piVar1 + iVar2;
  if (*(int *)(iVar3 + 8) == 0) {
    __lock(0x11);
    if (*(int *)(iVar3 + 8) == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0xc));
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
    }
    FUN_10007570(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(*piVar1 + iVar2 + 0xc));
  return extraout_EAX;
}



/* ==== __unlock_fhandle @ 10009df0 ==== 
 * signature: void __cdecl __unlock_fhandle(int _Filehandle)
 * body: 10009df0-10009e17
 * note: Library Function - Single Match  __unlock_fhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __unlock_fhandle
   
   Library: Visual Studio 1998 Release */

void __cdecl __unlock_fhandle(int _Filehandle)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             (*(int *)((int)&DAT_10012440 + ((int)(_Filehandle & 0xffffffe7U) >> 3)) +
              (_Filehandle & 0x1fU) * 0x24 + 0xc));
  return;
}



/* ==== FUN_10009e20 @ 10009e20 ==== 
 * signature: int __stdcall FUN_10009e20(void)
 * body: 10009e20-10009eb7
 */

int FUN_10009e20(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = 0;
  iVar3 = 3;
  __lock(2);
  if (3 < DAT_10012430) {
    iVar4 = 0xc;
    do {
      _File = *(FILE **)(DAT_10011424 + iVar4);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83) != 0) {
          iVar1 = _fclose(_File);
          if (iVar1 != -1) {
            iVar2 = iVar2 + 1;
          }
        }
        if (0x4f < iVar4) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_10011424 + iVar4) + 0x20));
          FUN_10009950(*(LPVOID *)(DAT_10011424 + iVar4));
          *(undefined4 *)(DAT_10011424 + iVar4) = 0;
        }
      }
      iVar4 = iVar4 + 4;
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_10012430);
  }
  FUN_10007570(2);
  return iVar2;
}



/* ==== __fflush_lk @ 10009ec0 ==== 
 * signature: int __cdecl __fflush_lk(FILE * param_1)
 * body: 10009ec0-10009efb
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



/* ==== __flush @ 10009f00 ==== 
 * signature: int __cdecl __flush(FILE * _File)
 * body: 10009f00-10009f63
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



/* ==== FUN_10009f70 @ 10009f70 ==== 
 * signature: undefined __stdcall FUN_10009f70(void)
 * body: 10009f70-10009f70
 */

void FUN_10009f70(void)

{
  flsall(1);
  return;
}



/* ==== FUN_10009f72 @ 10009f72 ==== 
 * signature: undefined FUN_10009f72(void)
 * body: 10009f72-10009f7a
 */

void FUN_10009f72(void)

{
  int unaff_retaddr;
  
  flsall(unaff_retaddr);
  return;
}



/* ==== FUN_10009f7b @ 10009f7b ==== 
 * signature: undefined FUN_10009f7b(void)
 * body: 10009f7b-10009f7b
 */

void FUN_10009f7b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009f7c @ 10009f7c ==== 
 * signature: undefined FUN_10009f7c(void)
 * body: 10009f7c-10009f7c
 */

void FUN_10009f7c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009f7d @ 10009f7d ==== 
 * signature: undefined FUN_10009f7d(void)
 * body: 10009f7d-10009f7d
 */

void FUN_10009f7d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009f7e @ 10009f7e ==== 
 * signature: undefined FUN_10009f7e(void)
 * body: 10009f7e-10009f7e
 */

void FUN_10009f7e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009f7f @ 10009f7f ==== 
 * signature: undefined FUN_10009f7f(void)
 * body: 10009f7f-10009f7f
 */

void FUN_10009f7f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== flsall @ 10009f80 ==== 
 * signature: int __cdecl flsall(int param_1)
 * body: 10009f80-1000a04a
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
  if (0 < DAT_10012430) {
    iVar4 = 0;
    do {
      _File = *(void **)(DAT_10011424 + iVar4);
      if ((_File != (void *)0x0) && ((*(byte *)((int)_File + 0xc) & 0x83) != 0)) {
        FID_conflict___lock_file2(_Index,_File);
        pFVar1 = *(FILE **)(DAT_10011424 + iVar4);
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
        FID_conflict___lock_file2(_Index,*(void **)(DAT_10011424 + iVar4));
      }
      iVar4 = iVar4 + 4;
      _Index = _Index + 1;
    } while (_Index < DAT_10012430);
  }
  FUN_10007570(2);
  if (param_1 != 1) {
    iVar3 = local_4;
  }
  return iVar3;
}



/* ==== FUN_1000a050 @ 1000a050 ==== 
 * signature: undefined4 __stdcall FUN_1000a050(void)
 * body: 1000a050-1000a052
 */

undefined4 FUN_1000a050(void)

{
  return 0;
}



/* ==== ___crtGetStringTypeW @ 1000a060 ==== 
 * signature: BOOL __cdecl ___crtGetStringTypeW(DWORD param_1, LPCWSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6)
 * body: 1000a060-1000a213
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
  if (DAT_10010498 == 0) {
    local_4 = GetStringTypeW(1,L"",1,(LPWORD)&local_4);
    if (local_4 == 0) {
      local_4 = GetStringTypeA(0,1,"",1,(LPWORD)&local_4);
      if (local_4 == 0) {
        return 0;
      }
      DAT_10010498 = 2;
    }
    else {
      DAT_10010498 = 1;
    }
  }
  if (DAT_10010498 != 1) {
    if (DAT_10010498 == 2) {
      lpCharType = (LPWORD)0x0;
      local_4 = 0;
      if (param_5 == 0) {
        param_5 = DAT_100101a0;
      }
      cbMultiByte = WideCharToMultiByte(param_5,0x220,param_2,param_3,(LPSTR)0x0,0,(LPCSTR)0x0,
                                        (LPBOOL)0x0);
      if (cbMultiByte == 0) {
        return 0;
      }
      lpMultiByteStr = FUN_100099f0(1,cbMultiByte);
      if (lpMultiByteStr == (LPCSTR)0x0) {
        return 0;
      }
      iVar3 = WideCharToMultiByte(param_5,0x220,param_2,param_3,lpMultiByteStr,cbMultiByte,
                                  (LPCSTR)0x0,(LPBOOL)0x0);
      if ((iVar3 != 0) &&
         (lpCharType = (LPWORD)FUN_10009970(cbMultiByte * 2 + 2), lpCharType != (LPWORD)0x0)) {
        if (param_6 == 0) {
          param_6 = DAT_10010190;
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
      FUN_10009950(lpMultiByteStr);
      FUN_10009950(lpCharType);
    }
    return local_4;
  }
  BVar2 = GetStringTypeW(param_1,param_2,param_3,param_4);
  return BVar2;
}



/* ==== ___crtGetStringTypeA @ 1000a220 ==== 
 * signature: BOOL __cdecl ___crtGetStringTypeA(_locale_t _Plocinfo, DWORD _DWInfoType, LPCSTR _LpSrcStr, int _CchSrc, LPWORD _LpCharType, int _Code_page, BOOL _BError)
 * body: 1000a220-1000a342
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
  
  iVar3 = DAT_1001049c;
  if (DAT_1001049c == 0) {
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
  DAT_1001049c = iVar3;
  if (iVar3 != 2) {
    if (iVar3 == 1) {
      BVar1 = 0;
      lpWideCharStr = (LPCWSTR)0x0;
      if (_LpCharType == (LPWORD)0x0) {
        _LpCharType = DAT_100101a0;
      }
      iVar2 = MultiByteToWideChar((UINT)_LpCharType,9,(LPCSTR)_DWInfoType,(int)_LpSrcStr,(LPWSTR)0x0
                                  ,0);
      iVar3 = BVar1;
      if (((iVar2 != 0) && (lpWideCharStr = FUN_100099f0(2,iVar2), lpWideCharStr != (LPCWSTR)0x0))
         && (iVar2 = MultiByteToWideChar((UINT)_LpCharType,1,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                                         lpWideCharStr,iVar2), iVar2 != 0)) {
        iVar3 = GetStringTypeW((DWORD)_Plocinfo,lpWideCharStr,iVar2,(LPWORD)_CchSrc);
      }
      FUN_10009950(lpWideCharStr);
    }
    return iVar3;
  }
  if (_Code_page == 0) {
    _Code_page = DAT_10010190;
  }
  BVar1 = GetStringTypeA(_Code_page,(DWORD)_Plocinfo,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                         (LPWORD)_CchSrc);
  return BVar1;
}



/* ==== FUN_1000a350 @ 1000a350 ==== 
 * signature: int __cdecl FUN_1000a350(LCID param_1, uint param_2, char * param_3, int param_4, LPWSTR param_5, int param_6, UINT param_7)
 * body: 1000a350-1000a57a
 */

int __cdecl
FUN_1000a350(LCID param_1,uint param_2,char *param_3,int param_4,LPWSTR param_5,int param_6,
            UINT param_7)

{
  int iVar1;
  LPCWSTR lpWideCharStr;
  int iVar2;
  LPCWSTR lpDestStr;
  
  if (DAT_100104a4 == 0) {
    iVar1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_100104a4 = 1;
    }
    else {
      DAT_100104a4 = 2;
    }
  }
  if (0 < param_4) {
    param_4 = FUN_1000a580(param_3,param_4);
  }
  if (DAT_100104a4 == 2) {
    iVar1 = LCMapStringA(param_1,param_2,param_3,param_4,(LPSTR)param_5,param_6);
    return iVar1;
  }
  if (DAT_100104a4 != 1) {
    return DAT_100104a4;
  }
  lpDestStr = (LPCWSTR)0x0;
  if (param_7 == 0) {
    param_7 = DAT_100101a0;
  }
  iVar1 = MultiByteToWideChar(param_7,9,param_3,param_4,(LPWSTR)0x0,0);
  if (iVar1 == 0) {
    return 0;
  }
  lpWideCharStr = (LPCWSTR)FUN_10009970(iVar1 * 2);
  if (lpWideCharStr == (LPCWSTR)0x0) {
    return 0;
  }
  iVar2 = MultiByteToWideChar(param_7,1,param_3,param_4,lpWideCharStr,iVar1);
  if ((iVar2 != 0) &&
     (iVar2 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,(LPWSTR)0x0,0), iVar2 != 0)) {
    if ((param_2 & 0x400) == 0) {
      lpDestStr = (LPCWSTR)FUN_10009970(iVar2 * 2);
      if ((lpDestStr == (LPCWSTR)0x0) ||
         (iVar1 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,lpDestStr,iVar2), iVar1 == 0))
      goto LAB_1000a4cb;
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
      if (param_6 == 0) goto LAB_1000a562;
      if (param_6 < iVar2) goto LAB_1000a4cb;
      iVar1 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,param_5,param_6);
    }
    if (iVar1 != 0) {
LAB_1000a562:
      FUN_10009950(lpWideCharStr);
      FUN_10009950(lpDestStr);
      return iVar2;
    }
  }
LAB_1000a4cb:
  FUN_10009950(lpWideCharStr);
  FUN_10009950(lpDestStr);
  return 0;
}



/* ==== FUN_1000a580 @ 1000a580 ==== 
 * signature: int __cdecl FUN_1000a580(char * param_1, int param_2)
 * body: 1000a580-1000a5ab
 */

int __cdecl FUN_1000a580(char *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  iVar1 = param_2;
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    if (*pcVar2 == '\0') goto LAB_1000a5a5;
    pcVar2 = pcVar2 + 1;
  }
  if (*pcVar2 == '\0') {
LAB_1000a5a5:
    param_2 = (int)pcVar2 - (int)param_1;
  }
  return param_2;
}



/* ==== ___addl @ 1000a5b0 ==== 
 * signature: undefined4 __cdecl ___addl(uint param_1, uint param_2, uint * param_3)
 * body: 1000a5b0-1000a5d2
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



/* ==== ___add_12 @ 1000a5e0 ==== 
 * signature: undefined __cdecl ___add_12(uint * param_1, uint * param_2)
 * body: 1000a5e0-1000a645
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



/* ==== ___shl_12 @ 1000a650 ==== 
 * signature: undefined __cdecl ___shl_12(uint * param_1)
 * body: 1000a650-1000a68d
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



/* ==== ___shr_12 @ 1000a690 ==== 
 * signature: undefined __cdecl ___shr_12(uint * param_1)
 * body: 1000a690-1000a6c5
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



/* ==== ___mtold12 @ 1000a6d0 ==== 
 * signature: undefined __cdecl ___mtold12(char * param_1, int param_2, uint * param_3)
 * body: 1000a6d0-1000a7b7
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



/* ==== ___strgtold12 @ 1000a7c0 ==== 
 * signature: uint __cdecl ___strgtold12(_LDBL12 * pld12, char * * p_end_ptr, char * str, int mult12, int scale, int decpt, int implicit_E)
 * body: 1000a7c0-1000ade9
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
        if (DAT_100100c0 == bVar8) {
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
          if (bVar8 != 0x30) goto switchD_1000aa70_caseD_2c;
          iVar7 = 1;
        }
        break;
      }
      iVar7 = 3;
      goto LAB_1000ac74;
    case 1:
      bVar2 = true;
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 3;
        goto LAB_1000ac74;
      }
      if (DAT_100100c0 == bVar8) {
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
          goto switchD_1000aa70_caseD_2c;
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
        goto LAB_1000ac74;
      }
      if (DAT_100100c0 == bVar8) {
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
        if (DAT_100100bc < 2) {
          uVar13 = *(ushort *)(PTR_DAT_1000feb0 + (uint)bVar8 * 2) & 4;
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
      if (DAT_100100c0 == bVar8) {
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
          goto switchD_1000aa70_caseD_2c;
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
        if (DAT_100100bc < 2) {
          uVar13 = *(ushort *)(PTR_DAT_1000feb0 + (uint)bVar8 * 2) & 4;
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
        goto switchD_1000aa70_caseD_2c;
      case 0x44:
      case 0x45:
      case 100:
      case 0x65:
        iVar7 = 6;
      }
      break;
    case 5:
      bVar4 = true;
      if (DAT_100100bc < 2) {
        uVar13 = *(ushort *)(PTR_DAT_1000feb0 + (uint)bVar8 * 2) & 4;
      }
      else {
        uVar13 = __isctype((uint)bVar8,4);
      }
      if (uVar13 != 0) {
        iVar7 = 4;
        goto LAB_1000ac74;
      }
      iVar7 = 10;
      pbVar11 = local_4c;
      break;
    case 6:
      local_4c = (byte *)(str + -1);
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 9;
        goto LAB_1000ac74;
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
        goto LAB_1000ac74;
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
        goto LAB_1000ac74;
      }
      goto switchD_1000aa70_caseD_2c;
    case 9:
      bVar3 = true;
      iVar12 = 0;
      while( true ) {
        if (DAT_100100bc < 2) {
          uVar13 = *(ushort *)(PTR_DAT_1000feb0 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) goto LAB_1000abfa;
        iVar12 = (char)bVar8 + -0x30 + iVar12 * 10;
        if (0x1450 < iVar12) break;
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
      }
      iVar12 = 0x1451;
LAB_1000abfa:
      while( true ) {
        if (DAT_100100bc < 2) {
          uVar13 = *(ushort *)(PTR_DAT_1000feb0 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) break;
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
      }
switchD_1000aa70_caseD_2c:
      iVar7 = 10;
LAB_1000ac74:
      pbVar11 = pbVar11 + -1;
      break;
    case 0xb:
      if (implicit_E == 0) goto switchD_1000aa70_caseD_2c;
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
      goto LAB_1000ad72;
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
        goto LAB_1000ad72;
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
LAB_1000ad72:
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



/* ==== FUN_1000adea @ 1000adea ==== 
 * signature: undefined4 __fastcall FUN_1000adea(undefined4 param_1, int param_2)
 * body: 1000adea-1000adeb
 */

/* WARNING: Instruction at (ram,0x1000ae6c) overlaps instruction at (ram,0x1000ae68)
    */

undefined4 __fastcall FUN_1000adea(undefined4 param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  code *pcVar4;
  char cVar10;
  undefined4 in_EAX;
  char *pcVar5;
  byte *pbVar6;
  char *pcVar7;
  uint uVar8;
  undefined4 uVar9;
  byte bVar13;
  int iVar12;
  byte bVar14;
  undefined2 uVar15;
  uint *unaff_EBX;
  char *unaff_EBP;
  char *unaff_ESI;
  char *pcVar16;
  undefined4 *unaff_EDI;
  undefined2 in_GS;
  undefined2 in_stack_00000012;
  undefined2 *in_stack_00000068;
  undefined3 uVar11;
  
  pcVar5 = (char *)CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + 'X');
  bVar14 = (byte)param_2;
  *pcVar5 = *pcVar5 + bVar14;
  *unaff_EBP = *unaff_EBP + (char)unaff_EBP;
  *unaff_EBP = *unaff_EBP + bVar14;
  pbVar6 = (byte *)in(0xa9);
  *pbVar6 = *pbVar6 + bVar14;
  *(undefined2 *)(param_2 + -0x5522f000) = in_GS;
  *pbVar6 = *pbVar6 + bVar14;
  *unaff_EDI = pbVar6;
  bVar13 = *pbVar6;
  *pbVar6 = *pbVar6 + bVar14;
  if (!CARRY1(bVar13,bVar14)) {
    *pbVar6 = *pbVar6 + bVar14;
    pcVar16 = unaff_ESI + 1;
    cVar3 = *unaff_ESI;
    pcVar5 = (char *)CONCAT31((int3)((uint)pbVar6 >> 8),cVar3);
    pbRam751000ab = pbVar6;
    *pcVar5 = *pcVar5 + bVar14;
    pbVar1 = (byte *)((int)pcVar5 * 2 + 0xa8e110);
    bVar13 = (byte)((uint)param_1 >> 8);
    *pbVar1 = *pbVar1 ^ bVar13;
    cVar10 = (char)((uint)pbVar6 >> 8);
    iVar12 = CONCAT31((int3)((uint)param_1 >> 8),(char)param_1 + cVar10);
    pcVar7 = (char *)CONCAT22((short)((uint)pbVar6 >> 0x10),CONCAT11(cVar10 + bVar13,cVar3));
    uVar15 = CONCAT11((char)((uint)param_2 >> 8) << 2,bVar14);
    pcVar5 = (char *)CONCAT22((short)((uint)param_2 >> 0x10),uVar15);
    *(byte *)(unaff_EDI + -0x14) = *(char *)(unaff_EDI + -0x14) + bVar13;
    *pcVar7 = *pcVar7 + bVar14;
    cRam02050501 = cRam02050501 + cVar3;
    pbVar6 = (byte *)CONCAT31((int3)((uint)(pcVar7 + iRam05050505 + 0x2b2d2d2d) >> 8),
                              (char)(pcVar7 + iRam05050505 + 0x2b2d2d2d) + '\x04');
    do {
      while( true ) {
        *(byte *)(iVar12 + -0x562ff000) = *(byte *)(iVar12 + -0x562ff000) >> 1;
        *pbVar6 = *pbVar6 + bVar14;
        *pbVar6 = *pbVar6 + bVar14;
        pcVar7 = pcVar16 + 4;
        out(*(undefined4 *)pcVar16,uVar15);
        pcVar16 = pcVar16 + 5;
        cVar3 = *pcVar7;
        uVar11 = (undefined3)((uint)pbVar6 >> 8);
        pcVar7 = (char *)CONCAT31(uVar11,cVar3);
        *pcVar7 = *pcVar7 + bVar14;
        pcVar7[iVar12] = pcVar7[iVar12] + cVar3;
        uVar8 = CONCAT31(uVar11,cVar3 + *pcVar5 + 'h');
        pbVar6 = (byte *)(uVar8 + *unaff_EBX);
        if (CARRY4(uVar8,*unaff_EBX) || pbVar6 == (byte *)0x0) break;
        pbVar6 = pbVar6 + -0x2f6ffbfc;
      }
      bVar2 = *pbVar6;
      *pbVar6 = *pbVar6 + bVar14;
    } while (!CARRY1(bVar2,bVar14) && *pbVar6 != 0);
    *pbVar6 = *pbVar6 + bVar14;
    pcVar5 = pcVar5 + -0x557df000;
    *pcVar5 = *pcVar5;
    *(byte *)(unaff_EDI + -0x14) = *(char *)(unaff_EDI + -0x14) + bVar13;
    *pbVar6 = *pbVar6 + bVar14;
    pbVar6[iVar12] = pbVar6[iVar12] + (char)pbVar6;
    pcVar4 = (code *)swi(3);
    uVar9 = (*pcVar4)();
    return uVar9;
  }
  *(undefined4 *)(in_stack_00000068 + 1) = 0;
  *in_stack_00000068 = (short)param_1;
  *(undefined4 **)(in_stack_00000068 + 3) = unaff_EDI + 1;
  in_stack_00000068[5] = in_stack_00000012;
  return 1;
}



/* ==== $I10_OUTPUT @ 1000af10 ==== 
 * signature: undefined4 __cdecl $I10_OUTPUT(int param_1, uint param_2, ushort param_3, int param_4, byte param_5, short * param_6)
 * body: 1000af10-1000b2aa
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
    FUN_1000c460((int *)&local_28,(int *)&local_18);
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
LAB_1000b289:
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
    if (psVar7 < psVar1) goto LAB_1000b289;
    goto LAB_1000b25b;
  }
  if (psVar7 < psVar1) {
LAB_1000b255:
    *param_6 = *param_6 + 1;
    psVar7 = (short *)((int)psVar7 + 1);
  }
  else {
    do {
      if ((char)*psVar7 != '9') break;
      *(char *)psVar7 = '0';
      psVar7 = (short *)((int)psVar7 + -1);
    } while (psVar1 <= psVar7);
    if (psVar7 < psVar1) goto LAB_1000b255;
  }
  *(char *)psVar7 = (char)*psVar7 + '\x01';
LAB_1000b25b:
  cVar3 = ((char)psVar7 - (char)param_6) + -3;
  *(char *)((int)param_6 + 3) = cVar3;
  *(undefined1 *)(cVar3 + 4 + (int)param_6) = 0;
  return local_1c;
}



/* ==== _fclose @ 1000b2b0 ==== 
 * signature: int __cdecl _fclose(FILE * _File)
 * body: 1000b2b0-1000b2ee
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



/* ==== __fclose_lk @ 1000b2f0 ==== 
 * signature: int __cdecl __fclose_lk(FILE * param_1)
 * body: 1000b2f0-1000b34e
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
      FUN_10009950(param_1->_tmpfname);
      param_1->_tmpfname = (char *)0x0;
    }
  }
  param_1->_flag = 0;
  return iVar2;
}



/* ==== __commit @ 1000b350 ==== 
 * signature: int __cdecl __commit(int _FileHandle)
 * body: 1000b350-1000b3f1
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
  
  if (DAT_10012540 <= (uint)_FileHandle) {
LAB_1000b3de:
    piVar3 = FUN_10009c70();
    *piVar3 = 9;
    return -1;
  }
  piVar3 = (int *)((int)&DAT_10012440 + ((int)(_FileHandle & 0xffffffe7U) >> 3));
  iVar5 = (_FileHandle & 0x1fU) * 0x24;
  if ((*(byte *)(*piVar3 + 4 + iVar5) & 1) == 0) goto LAB_1000b3de;
  __lock_fhandle(_FileHandle);
  if ((*(byte *)(*piVar3 + 4 + iVar5) & 1) != 0) {
    DVar4 = 0;
    hFile = (HANDLE)FUN_10009d30(_FileHandle);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar4 = GetLastError();
    }
    iVar5 = 0;
    if (DVar4 == 0) goto LAB_1000b3cf;
    puVar2 = FUN_10009c80();
    *puVar2 = DVar4;
  }
  iVar5 = -1;
  piVar3 = FUN_10009c70();
  *piVar3 = 9;
LAB_1000b3cf:
  __unlock_fhandle(_FileHandle);
  return iVar5;
}



/* ==== FUN_1000b400 @ 1000b400 ==== 
 * signature: undefined4 __stdcall FUN_1000b400(void)
 * body: 1000b400-1000b4ab
 */

undefined4 FUN_1000b400(void)

{
  undefined4 *puVar1;
  uint uVar2;
  
  if (DAT_1001019c == 0) {
    PTR_PTR_10010d9c = (undefined *)&PTR_DAT_10010cf0;
    FUN_1000b830(DAT_100104ac);
    FUN_10009950(DAT_100104ac);
    DAT_100104ac = (undefined4 *)0x0;
    return 0;
  }
  puVar1 = FUN_100099f0(1,0xac);
  if (puVar1 == (undefined4 *)0x0) {
    return 1;
  }
  uVar2 = __get_lc_time((LCTYPE)puVar1);
  if (uVar2 != 0) {
    FUN_1000b830(puVar1);
    FUN_10009950(puVar1);
    return 1;
  }
  PTR_PTR_10010d9c = (undefined *)puVar1;
  FUN_1000b830(DAT_100104ac);
  FUN_10009950(DAT_100104ac);
  DAT_100104ac = puVar1;
  return 0;
}



/* ==== __get_lc_time @ 1000b4b0 ==== 
 * signature: uint __cdecl __get_lc_time(LCTYPE param_1)
 * body: 1000b4b0-1000b823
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
  
  uVar43 = (uint)DAT_100104f0;
  uVar40 = (uint)DAT_100104ee;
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



/* ==== FUN_1000b830 @ 1000b830 ==== 
 * signature: undefined __cdecl FUN_1000b830(undefined4 * param_1)
 * body: 1000b830-1000ba62
 */

void __cdecl FUN_1000b830(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_10009950((LPVOID)param_1[1]);
    FUN_10009950((LPVOID)param_1[2]);
    FUN_10009950((LPVOID)param_1[3]);
    FUN_10009950((LPVOID)param_1[4]);
    FUN_10009950((LPVOID)param_1[5]);
    FUN_10009950((LPVOID)param_1[6]);
    FUN_10009950((LPVOID)*param_1);
    FUN_10009950((LPVOID)param_1[8]);
    FUN_10009950((LPVOID)param_1[9]);
    FUN_10009950((LPVOID)param_1[10]);
    FUN_10009950((LPVOID)param_1[0xb]);
    FUN_10009950((LPVOID)param_1[0xc]);
    FUN_10009950((LPVOID)param_1[0xd]);
    FUN_10009950((LPVOID)param_1[7]);
    FUN_10009950((LPVOID)param_1[0xe]);
    FUN_10009950((LPVOID)param_1[0xf]);
    FUN_10009950((LPVOID)param_1[0x10]);
    FUN_10009950((LPVOID)param_1[0x11]);
    FUN_10009950((LPVOID)param_1[0x12]);
    FUN_10009950((LPVOID)param_1[0x13]);
    FUN_10009950((LPVOID)param_1[0x14]);
    FUN_10009950((LPVOID)param_1[0x15]);
    FUN_10009950((LPVOID)param_1[0x16]);
    FUN_10009950((LPVOID)param_1[0x17]);
    FUN_10009950((LPVOID)param_1[0x18]);
    FUN_10009950((LPVOID)param_1[0x19]);
    FUN_10009950((LPVOID)param_1[0x1a]);
    FUN_10009950((LPVOID)param_1[0x1b]);
    FUN_10009950((LPVOID)param_1[0x1c]);
    FUN_10009950((LPVOID)param_1[0x1d]);
    FUN_10009950((LPVOID)param_1[0x1e]);
    FUN_10009950((LPVOID)param_1[0x1f]);
    FUN_10009950((LPVOID)param_1[0x20]);
    FUN_10009950((LPVOID)param_1[0x21]);
    FUN_10009950((LPVOID)param_1[0x22]);
    FUN_10009950((LPVOID)param_1[0x23]);
    FUN_10009950((LPVOID)param_1[0x24]);
    FUN_10009950((LPVOID)param_1[0x25]);
    FUN_10009950((LPVOID)param_1[0x26]);
    FUN_10009950((LPVOID)param_1[0x27]);
    FUN_10009950((LPVOID)param_1[0x28]);
    FUN_10009950((LPVOID)param_1[0x29]);
    FUN_10009950((LPVOID)param_1[0x2a]);
  }
  return;
}



/* ==== storeTimeFmt @ 1000ba70 ==== 
 * signature: uint __cdecl storeTimeFmt(int param_1, int param_2)
 * body: 1000ba70-1000bb62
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
  puVar5 = (undefined1 *)FUN_10009970(0xd);
  *(undefined1 **)(param_2 + 0xa8) = puVar5;
  if (local_4 == 0) {
    *puVar5 = 0x68;
    pcVar7 = puVar5 + 1;
    if (local_8 == 0) goto LAB_1000bb0b;
    *pcVar7 = 'h';
  }
  else {
    *puVar5 = 0x48;
    pcVar7 = puVar5 + 1;
    if (local_8 == 0) goto LAB_1000bb0b;
    *pcVar7 = 'H';
  }
  pcVar7 = puVar5 + 2;
LAB_1000bb0b:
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
  FUN_10009950(local_c);
  return 0;
}



/* ==== ___init_numeric @ 1000bb70 ==== 
 * signature: int __cdecl ___init_numeric(threadlocinfo * _LocInfo)
 * body: 1000bb70-1000bd85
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
  
  _Lc_type = (uint)DAT_100104ea;
  if (DAT_10010198 != 0) {
    iVar1 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xe,0x100104b0,unaff_EDI);
    iVar2 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xf,0x100104b4,unaff_EDI);
    iVar3 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0x10,0x100104b8,unaff_EDI);
    fix_grouping(DAT_100104b8);
    if ((iVar1 != 0 || iVar2 != 0) || iVar3 != 0) {
      FUN_10009950(DAT_100104b0);
      FUN_10009950(DAT_100104b4);
      FUN_10009950(DAT_100104b8);
      DAT_100104b0 = (LPVOID)0x0;
      DAT_100104b4 = (LPVOID)0x0;
      DAT_100104b8 = (char *)0x0;
      return -1;
    }
    if (*(undefined **)PTR_PTR_10010de0 != &DAT_10010da8) {
      FUN_10009950(*(undefined **)PTR_PTR_10010de0);
      FUN_10009950(*(LPVOID *)(PTR_PTR_10010de0 + 4));
      FUN_10009950(*(LPVOID *)(PTR_PTR_10010de0 + 8));
    }
    *(LPVOID *)PTR_PTR_10010de0 = DAT_100104b0;
    *(LPVOID *)(PTR_PTR_10010de0 + 4) = DAT_100104b4;
    *(char **)(PTR_PTR_10010de0 + 8) = DAT_100104b8;
    _DAT_100100c4 = 1;
    DAT_100100c0 = **(undefined1 **)PTR_PTR_10010de0;
    return 0;
  }
  FUN_10009950(DAT_100104b0);
  FUN_10009950(DAT_100104b4);
  FUN_10009950(DAT_100104b8);
  DAT_100104b0 = (LPVOID)0x0;
  DAT_100104b4 = (LPVOID)0x0;
  DAT_100104b8 = (char *)0x0;
  uVar4 = FUN_10009970(2);
  *(undefined4 *)PTR_PTR_10010de0 = uVar4;
  if (*(undefined2 **)PTR_PTR_10010de0 == (undefined2 *)0x0) {
    return -1;
  }
  **(undefined2 **)PTR_PTR_10010de0 = 0x2e;
  uVar4 = FUN_10009970(2);
  *(undefined4 *)(PTR_PTR_10010de0 + 4) = uVar4;
  if (*(undefined1 **)(PTR_PTR_10010de0 + 4) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_10010de0 + 4) = 0;
  uVar4 = FUN_10009970(2);
  *(undefined4 *)(PTR_PTR_10010de0 + 8) = uVar4;
  if (*(undefined1 **)(PTR_PTR_10010de0 + 8) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_10010de0 + 8) = 0;
  _DAT_100100c4 = 1;
  DAT_100100c0 = **(undefined1 **)PTR_PTR_10010de0;
  return 0;
}



/* ==== fix_grouping @ 1000bd90 ==== 
 * signature: undefined __cdecl fix_grouping(char * param_1)
 * body: 1000bd90-1000bdd6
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



/* ==== FUN_1000bea4 @ 1000bea4 ==== 
 * signature: undefined FUN_1000bea4(void)
 * body: 1000bea4-1000bece
 */

undefined4 __fastcall FUN_1000bea4(undefined *param_1)

{
  int unaff_retaddr;
  
  PTR_DAT_10010db8 = param_1;
  FUN_1000c070(unaff_retaddr);
  FUN_10009950(DAT_100104bc);
  DAT_100104bc = (LPVOID)0x0;
  return 0;
}



/* ==== FUN_1000becf @ 1000becf ==== 
 * signature: undefined FUN_1000becf(void)
 * body: 1000becf-1000becf
 */

void FUN_1000becf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bed0 @ 1000bed0 ==== 
 * signature: undefined FUN_1000bed0(void)
 * body: 1000bed0-1000c01e
 */

uint FUN_1000bed0(int param_1)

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
  
  uVar15 = (uint)DAT_100104e4;
  if (param_1 == 0) {
    return 0xffffffff;
  }
  uVar1 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000015,param_1 + 0xc,unaff_EBP);
  uVar2 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000014,param_1 + 0x10,unaff_EBP);
  uVar3 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000016,param_1 + 0x14,unaff_EBP);
  uVar4 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000017,param_1 + 0x18,unaff_EBP);
  uVar5 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000018,param_1 + 0x1cU,unaff_EBP);
  FUN_1000c020(*(char **)(param_1 + 0x1cU));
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



/* ==== FUN_1000c01f @ 1000c01f ==== 
 * signature: undefined FUN_1000c01f(void)
 * body: 1000c01f-1000c01f
 */

void FUN_1000c01f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c020 @ 1000c020 ==== 
 * signature: undefined __stdcall FUN_1000c020(char * param_1)
 * body: 1000c020-1000c020
 */

void FUN_1000c020(char *param_1)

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



/* ==== FUN_1000c024 @ 1000c024 ==== 
 * signature: undefined FUN_1000c024(void)
 * body: 1000c024-1000c062
 */

void __fastcall FUN_1000c024(undefined4 param_1,char *param_2)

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



/* ==== FUN_1000c063 @ 1000c063 ==== 
 * signature: undefined FUN_1000c063(void)
 * body: 1000c063-1000c063
 */

void FUN_1000c063(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c064 @ 1000c064 ==== 
 * signature: undefined FUN_1000c064(void)
 * body: 1000c064-1000c064
 */

void FUN_1000c064(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c065 @ 1000c065 ==== 
 * signature: undefined FUN_1000c065(void)
 * body: 1000c065-1000c065
 */

void FUN_1000c065(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c066 @ 1000c066 ==== 
 * signature: undefined FUN_1000c066(void)
 * body: 1000c066-1000c066
 */

void FUN_1000c066(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c067 @ 1000c067 ==== 
 * signature: undefined FUN_1000c067(void)
 * body: 1000c067-1000c067
 */

void FUN_1000c067(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c068 @ 1000c068 ==== 
 * signature: undefined FUN_1000c068(void)
 * body: 1000c068-1000c068
 */

void FUN_1000c068(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c069 @ 1000c069 ==== 
 * signature: undefined FUN_1000c069(void)
 * body: 1000c069-1000c069
 */

void FUN_1000c069(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c06a @ 1000c06a ==== 
 * signature: undefined FUN_1000c06a(void)
 * body: 1000c06a-1000c06a
 */

void FUN_1000c06a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c06b @ 1000c06b ==== 
 * signature: undefined FUN_1000c06b(void)
 * body: 1000c06b-1000c06b
 */

void FUN_1000c06b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c06c @ 1000c06c ==== 
 * signature: undefined FUN_1000c06c(void)
 * body: 1000c06c-1000c06c
 */

void FUN_1000c06c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c06d @ 1000c06d ==== 
 * signature: undefined FUN_1000c06d(void)
 * body: 1000c06d-1000c06d
 */

void FUN_1000c06d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c06e @ 1000c06e ==== 
 * signature: undefined FUN_1000c06e(void)
 * body: 1000c06e-1000c06e
 */

void FUN_1000c06e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c06f @ 1000c06f ==== 
 * signature: undefined FUN_1000c06f(void)
 * body: 1000c06f-1000c06f
 */

void FUN_1000c06f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c070 @ 1000c070 ==== 
 * signature: undefined __stdcall FUN_1000c070(int param_1)
 * body: 1000c070-1000c070
 */

void FUN_1000c070(int param_1)

{
  if ((param_1 != 0) && (*(undefined **)(param_1 + 0xc) != &DAT_10010dac)) {
    FUN_10009950(*(undefined **)(param_1 + 0xc));
    FUN_10009950(*(LPVOID *)(param_1 + 0x10));
    FUN_10009950(*(LPVOID *)(param_1 + 0x14));
    FUN_10009950(*(LPVOID *)(param_1 + 0x18));
    FUN_10009950(*(LPVOID *)(param_1 + 0x1c));
    FUN_10009950(*(LPVOID *)(param_1 + 0x20));
    FUN_10009950(*(LPVOID *)(param_1 + 0x24));
  }
  return;
}



/* ==== FUN_1000c071 @ 1000c071 ==== 
 * signature: undefined FUN_1000c071(void)
 * body: 1000c071-1000c0d5
 */

void FUN_1000c071(undefined4 param_1,int param_2)

{
  if ((param_2 != 0) && (*(undefined **)(param_2 + 0xc) != &DAT_10010dac)) {
    FUN_10009950(*(undefined **)(param_2 + 0xc));
    FUN_10009950(*(LPVOID *)(param_2 + 0x10));
    FUN_10009950(*(LPVOID *)(param_2 + 0x14));
    FUN_10009950(*(LPVOID *)(param_2 + 0x18));
    FUN_10009950(*(LPVOID *)(param_2 + 0x1c));
    FUN_10009950(*(LPVOID *)(param_2 + 0x20));
    FUN_10009950(*(LPVOID *)(param_2 + 0x24));
  }
  return;
}



/* ==== FUN_1000c0d6 @ 1000c0d6 ==== 
 * signature: undefined FUN_1000c0d6(void)
 * body: 1000c0d6-1000c0d6
 */

void FUN_1000c0d6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c0d7 @ 1000c0d7 ==== 
 * signature: undefined FUN_1000c0d7(void)
 * body: 1000c0d7-1000c0d7
 */

void FUN_1000c0d7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c0d8 @ 1000c0d8 ==== 
 * signature: undefined FUN_1000c0d8(void)
 * body: 1000c0d8-1000c0d8
 */

void FUN_1000c0d8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c0d9 @ 1000c0d9 ==== 
 * signature: undefined FUN_1000c0d9(void)
 * body: 1000c0d9-1000c0d9
 */

void FUN_1000c0d9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c0da @ 1000c0da ==== 
 * signature: undefined FUN_1000c0da(void)
 * body: 1000c0da-1000c0da
 */

void FUN_1000c0da(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c0db @ 1000c0db ==== 
 * signature: undefined FUN_1000c0db(void)
 * body: 1000c0db-1000c0db
 */

void FUN_1000c0db(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c0dc @ 1000c0dc ==== 
 * signature: undefined FUN_1000c0dc(void)
 * body: 1000c0dc-1000c0dc
 */

void FUN_1000c0dc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c0dd @ 1000c0dd ==== 
 * signature: undefined FUN_1000c0dd(void)
 * body: 1000c0dd-1000c0dd
 */

void FUN_1000c0dd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c0de @ 1000c0de ==== 
 * signature: undefined FUN_1000c0de(void)
 * body: 1000c0de-1000c0de
 */

void FUN_1000c0de(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c0df @ 1000c0df ==== 
 * signature: undefined FUN_1000c0df(void)
 * body: 1000c0df-1000c0df
 */

void FUN_1000c0df(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== ___init_ctype @ 1000c0e0 ==== 
 * signature: int __cdecl ___init_ctype(threadlocinfo * _LocInfo)
 * body: 1000c0e0-1000c38b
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
  if (DAT_10010190 == 0) {
    PTR_DAT_1000feb0 = &DAT_1000feba;
    PTR_DAT_1000feb4 = &DAT_1000feba;
    FUN_10009950(DAT_100104c0);
    FUN_10009950(DAT_100104c4);
    DAT_100104c0 = (undefined2 *)0x0;
    DAT_100104c4 = (undefined2 *)0x0;
    return 0;
  }
  if ((DAT_100101a0 != 0) ||
     (iVar2 = ___getlocaleinfo((_locale_t)0x0,(uint)DAT_100104dc,(LPCWSTR)0xb,0x100101a0,unaff_EBP),
     puVar4 = (undefined2 *)local_14.MaxCharSize, puVar3 = (undefined2 *)local_14.MaxCharSize,
     iVar2 == 0)) {
    puVar3 = (undefined2 *)FUN_10009970(0x202);
    puVar4 = (undefined2 *)FUN_10009970(0x202);
    _DWInfoType = (undefined1 *)FUN_10009970(0x101);
    local_18 = (LPCWSTR)FUN_10009970(0x202);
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
      BVar5 = GetCPInfo(DAT_100101a0,&local_14);
      if ((BVar5 != 0) && (local_14.MaxCharSize < (undefined2 *)0x3)) {
        DAT_100100bc = local_14.MaxCharSize & 0xffff;
        if (1 < DAT_100100bc) {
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
            if (1 < (int)DAT_100100bc) {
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
            PTR_DAT_1000feb0 = (undefined *)(puVar3 + 1);
            PTR_DAT_1000feb4 = (undefined *)(puVar4 + 1);
            if (DAT_100104c0 != (LPVOID)0x0) {
              FUN_10009950(DAT_100104c0);
            }
            DAT_100104c0 = puVar3;
            if (DAT_100104c4 != (LPVOID)0x0) {
              FUN_10009950(DAT_100104c4);
            }
            DAT_100104c4 = puVar4;
            FUN_10009950(_DWInfoType);
            FUN_10009950(local_18);
            return 0;
          }
        }
      }
    }
  }
  FUN_10009950(puVar3);
  FUN_10009950(puVar4);
  FUN_10009950(_DWInfoType);
  FUN_10009950(local_18);
  return 1;
}



/* ==== FUN_1000c390 @ 1000c390 ==== 
 * signature: undefined4 __stdcall FUN_1000c390(void)
 * body: 1000c390-1000c392
 */

undefined4 FUN_1000c390(void)

{
  return 0;
}



/* ==== _strcspn @ 1000c3a0 ==== 
 * signature: size_t __cdecl _strcspn(char * _Str, char * _Control)
 * body: 1000c3a0-1000c3dd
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



/* ==== _strncmp @ 1000c3e0 ==== 
 * signature: int __cdecl _strncmp(char * _Str1, char * _Str2, size_t _MaxCount)
 * body: 1000c3e0-1000c417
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



/* ==== _strpbrk @ 1000c420 ==== 
 * signature: char * __cdecl _strpbrk(char * _Str, char * _Control)
 * body: 1000c420-1000c459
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



/* ==== FUN_1000c460 @ 1000c460 ==== 
 * signature: undefined __cdecl FUN_1000c460(int * param_1, int * param_2)
 * body: 1000c460-1000c705
 */

void __cdecl FUN_1000c460(int *param_1,int *param_2)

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
    if (0 < (short)local_1a) goto LAB_1000c633;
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
LAB_1000c633:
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



/* ==== ___multtenpow12 @ 1000c710 ==== 
 * signature: undefined __cdecl ___multtenpow12(int * param_1, uint param_2, int param_3)
 * body: 1000c710-1000c78a
 * note: Library Function - Single Match  ___multtenpow12  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___multtenpow12
   
   Library: Visual Studio 1998 Release */

void __cdecl ___multtenpow12(int *param_1,uint param_2,int param_3)

{
  undefined **ppuVar1;
  uint uVar2;
  undefined **ppuVar3;
  undefined **ppuVar4;
  uint uVar5;
  undefined2 local_c;
  undefined4 uStack_a;
  undefined2 uStack_6;
  undefined *local_4;
  
  ppuVar4 = &PTR_s_M_d_yy_10010d90;
  if (param_2 != 0) {
    if ((int)param_2 < 0) {
      param_2 = -param_2;
      ppuVar4 = (undefined **)&DAT_10010ef0;
    }
    if (param_3 == 0) {
      *(undefined2 *)param_1 = 0;
    }
    while (param_2 != 0) {
      ppuVar4 = ppuVar4 + 0x15;
      uVar5 = (int)param_2 >> 3;
      uVar2 = param_2 & 7;
      param_2 = uVar5;
      if (uVar2 != 0) {
        ppuVar1 = ppuVar4 + uVar2 * 3;
        ppuVar3 = ppuVar1;
        if (0x7fff < *(ushort *)ppuVar1) {
          ppuVar3 = (undefined **)&local_c;
          local_c = SUB42(*ppuVar1,0);
          uStack_a._0_2_ = (undefined2)((uint)*ppuVar1 >> 0x10);
          uStack_a._2_2_ = SUB42(ppuVar1[1],0);
          uStack_6 = (undefined2)((uint)ppuVar1[1] >> 0x10);
          local_4 = ppuVar1[2];
          uStack_a = CONCAT22(uStack_a._2_2_,(undefined2)uStack_a) + -1;
        }
        FUN_1000c460(param_1,(int *)ppuVar3);
      }
    }
  }
  return;
}



/* ==== __close @ 1000c790 ==== 
 * signature: int __cdecl __close(int _FileHandle)
 * body: 1000c790-1000c7fd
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
  
  if (((uint)_FileHandle < DAT_10012540) &&
     ((*(byte *)(*(int *)((int)&DAT_10012440 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __close_lk(_FileHandle);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_10009c70();
  *piVar2 = 9;
  puVar3 = FUN_10009c80();
  *puVar3 = 0;
  return -1;
}



/* ==== __close_lk @ 1000c800 ==== 
 * signature: undefined4 __cdecl __close_lk(uint param_1)
 * body: 1000c800-1000c888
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
    iVar1 = FUN_10009d30(2);
    iVar2 = FUN_10009d30(1);
    if (iVar1 != iVar2) goto LAB_1000c82a;
  }
  else {
LAB_1000c82a:
    hObject = (HANDLE)FUN_10009d30(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_1000c84a;
    }
  }
  DVar4 = 0;
LAB_1000c84a:
  FUN_10009c90(param_1);
  if (DVar4 != 0) {
    __dosmaperr(DVar4);
    return 0xffffffff;
  }
  *(undefined1 *)
   (*(int *)((int)&DAT_10012440 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 + (param_1 & 0x1f) * 0x24)
       = 0;
  return 0;
}



/* ==== __freebuf @ 1000c890 ==== 
 * signature: void __cdecl __freebuf(FILE * _File)
 * body: 1000c890-1000c8c8
 * note: Library Function - Single Match  __freebuf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freebuf
   
   Library: Visual Studio 1998 Release */

void __cdecl __freebuf(FILE *_File)

{
  if (((_File->_flag & 0x83U) != 0) && ((_File->_flag & 8U) != 0)) {
    FUN_10009950(_File->_base);
    _File->_ptr = (char *)0x0;
    _File->_flag = _File->_flag & 0xfffffbf7;
    _File->_base = (char *)0x0;
    _File->_cnt = 0;
  }
  return;
}



/* ==== ___getlocaleinfo @ 1000c8d0 ==== 
 * signature: int __cdecl ___getlocaleinfo(_locale_t _Locale, int _Lc_type, LPCWSTR _LocaleName, LCTYPE _FieldType, void * _Address)
 * body: 1000c8d0-1000ca85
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
    iVar4 = ___crtGetLocaleInfoW(_Lc_type,(LCTYPE)_LocaleName,(LPWSTR)&DAT_10011360,4,0);
    if (iVar4 != 0) {
      pbVar3 = &DAT_10011360;
      *(undefined1 *)_FieldType = 0;
      while( true ) {
        local_80[0] = *pbVar3;
        if (DAT_100100bc < 2) {
          uVar5 = *(ushort *)(PTR_DAT_1000feb0 + (uint)local_80[0] * 2) & 4;
        }
        else {
          uVar5 = __isctype((uint)local_80[0],4);
        }
        if (uVar5 == 0) break;
        pbVar3 = pbVar3 + 2;
        *(byte *)_FieldType = local_80[0] + *(char *)_FieldType * '\n' + -0x30;
        if (&DAT_10011368 <= pbVar3) {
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
       (pbVar3 = (byte *)FUN_10009970((SIZE_T)_LpLCData), pbVar3 == (byte *)0x0)) goto LAB_1000c9a7;
    bVar1 = true;
    _Count = ___crtGetLocaleInfoA((_locale_t)_Lc_type,_LocaleName,(LCTYPE)pbVar3,_LpLCData,0);
    if (_Count == 0) goto LAB_1000c9a7;
  }
  _Dest = (char *)FUN_10009970(_Count);
  *(char **)_FieldType = _Dest;
  if (_Dest != (char *)0x0) {
    _strncpy(_Dest,(char *)pbVar3,_Count);
    if (bVar1) {
      FUN_10009950(pbVar3);
    }
    return 0;
  }
LAB_1000c9a7:
  if (bVar1) {
    FUN_10009950(pbVar3);
  }
  return -1;
}



/* ==== ___crtGetLocaleInfoW @ 1000ca90 ==== 
 * signature: int __cdecl ___crtGetLocaleInfoW(LCID param_1, LCTYPE param_2, LPWSTR param_3, int param_4, UINT param_5)
 * body: 1000ca90-1000cbbd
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
  
  iVar1 = DAT_10010de4;
  if (DAT_10010de4 == 0) {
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
  DAT_10010de4 = iVar1;
  if (iVar1 == 1) {
    iVar1 = GetLocaleInfoW(param_1,param_2,param_3,param_4);
    return iVar1;
  }
  if (iVar1 == 2) {
    if (param_5 == 0) {
      param_5 = DAT_100101a0;
    }
    cchData = GetLocaleInfoA(param_1,param_2,(LPSTR)0x0,0);
    if (cchData == 0) {
      return 0;
    }
    lpLCData = (LPSTR)FUN_10009970(cchData);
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
        FUN_10009950(lpLCData);
        return iVar1;
      }
    }
    FUN_10009950(lpLCData);
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== ___crtGetLocaleInfoA @ 1000cbc0 ==== 
 * signature: int __cdecl ___crtGetLocaleInfoA(_locale_t _Plocinfo, LPCWSTR _LocaleName, LCTYPE _LCType, LPSTR _LpLCData, int _CchData)
 * body: 1000cbc0-1000ccfe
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
  
  iVar1 = DAT_10010de8;
  if (DAT_10010de8 == 0) {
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
  DAT_10010de8 = iVar1;
  if (iVar1 == 2) {
    iVar1 = GetLocaleInfoA((LCID)_Plocinfo,(LCTYPE)_LocaleName,(LPSTR)_LCType,(int)_LpLCData);
    return iVar1;
  }
  if (iVar1 == 1) {
    if (_CchData == 0) {
      _CchData = DAT_100101a0;
    }
    iVar1 = GetLocaleInfoW((LCID)_Plocinfo,(LCTYPE)_LocaleName,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      return 0;
    }
    lpLCData = (LPWSTR)FUN_10009970(iVar1 * 2);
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
        FUN_10009950(lpLCData);
        return iVar1;
      }
    }
    FUN_10009950(lpLCData);
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== __strcmpi @ 1000cd00 ==== 
 * signature: int __cdecl __strcmpi(char * _Str1, char * _Str2)
 * body: 1000cd00-1000cdc6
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
  
  if (DAT_10010190 == 0) {
    bVar5 = 0xff;
    do {
      do {
        cVar6 = '\0';
        if (bVar5 == 0) goto LAB_1000cd4e;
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
LAB_1000cd4e:
    uVar7 = (uint)cVar6;
  }
  else {
    bVar2 = 0 < DAT_1001141c;
    if (bVar2) {
      __lock(0x13);
    }
    else {
      _DAT_10011420 = _DAT_10011420 + 1;
    }
    uVar9 = (uint)bVar2;
    uVar7 = 0xff;
    uVar8 = 0;
    do {
      do {
        if ((char)uVar7 == '\0') goto LAB_1000cda7;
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
LAB_1000cda7:
    if (uVar9 == 0) {
      _DAT_10011420 = _DAT_10011420 + -1;
    }
    else {
      FUN_10007570(0x13);
    }
  }
  return uVar7;
}



/* ==== FUN_1000cdd0 @ 1000cdd0 ==== 
 * signature: undefined __cdecl FUN_1000cdd0(char * param_1)
 * body: 1000cdd0-1000cdf5
 */

void __cdecl FUN_1000cdd0(char *param_1)

{
  size_t sVar1;
  char *_Dest;
  
  sVar1 = _strlen(param_1);
  _Dest = (char *)FUN_10009970(sVar1 + 1);
  if (_Dest != (char *)0x0) {
    FID_conflict___mbscpy(_Dest,param_1);
  }
  return;
}


