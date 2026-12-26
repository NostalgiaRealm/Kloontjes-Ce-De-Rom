/* Ghidra 12.1.4 generated C-like pseudocode for MIX32.X32.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_10001000 @ 10001000 ==== 
 * signature: undefined4 * __thiscall FUN_10001000(void * this, undefined4 * param_1)
 * body: 10001000-10001014
 */

undefined4 * __thiscall FUN_10001000(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_1001b000;
  *param_1 = 0;
  return this;
}



/* ==== FUN_10001020 @ 10001020 ==== 
 * signature: undefined __fastcall FUN_10001020(undefined4 * param_1)
 * body: 10001020-10001026
 */

void __fastcall FUN_10001020(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1001b000;
  return;
}



/* ==== FUN_10001030 @ 10001030 ==== 
 * signature: undefined __stdcall FUN_10001030(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001030-10001048
 */

void FUN_10001030(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10001050 @ 10001050 ==== 
 * signature: undefined __stdcall FUN_10001050(int param_1)
 * body: 10001050-10001068
 */

void FUN_10001050(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10001070 @ 10001070 ==== 
 * signature: int __stdcall FUN_10001070(undefined4 * param_1)
 * body: 10001070-100010b4
 */

int FUN_10001070(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10001020(param_1);
    }
    FUN_10008840(param_1,(int *)piVar1[3]);
    DAT_1001c128 = DAT_1001c128 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_100010c0 @ 100010c0 ==== 
 * signature: int __stdcall FUN_100010c0(int * param_1, undefined4 * param_2)
 * body: 100010c0-10001144
 */

int FUN_100010c0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  void *this;
  int *piVar3;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_10008800(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    iVar1 = *param_1;
    *(int **)((int)this + 4) = param_1;
    pcVar2 = *(code **)(iVar1 + 4);
    *(undefined4 *)((int)this + 8) = 1;
    (*pcVar2)(param_1);
    (*pcVar2)(param_1);
    DAT_1001c128 = DAT_1001c128 + 1;
    if (this != (void *)0x0) {
      piVar3 = FUN_10001000(this,&local_4);
      goto LAB_10001115;
    }
  }
  piVar3 = (int *)0x0;
LAB_10001115:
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



/* ==== FUN_10001150 @ 10001150 ==== 
 * signature: int __stdcall FUN_10001150(int param_1, int * param_2)
 * body: 10001150-10001175
 */

int FUN_10001150(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_10006700(*(int **)(*(int *)(param_1 + 4) + 8),0,0,param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_10001180 @ 10001180 ==== 
 * signature: int __stdcall FUN_10001180(int param_1, int * param_2, undefined4 * param_3, undefined4 * param_4, uint param_5)
 * body: 10001180-10001202
 */

int FUN_10001180(int param_1,int *param_2,undefined4 *param_3,undefined4 *param_4,uint param_5)

{
  int iVar1;
  undefined4 *puVar2;
  STGMEDIUM local_20;
  undefined4 local_14 [4];
  undefined4 local_4;
  
  puVar2 = local_14;
  for (iVar1 = 5; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_3;
    param_3 = param_3 + 1;
    puVar2 = puVar2 + 1;
  }
  local_20.tymed = 0;
  local_20.u.hBitmap = (HBITMAP)0x0;
  local_4 = 1;
  local_20.pUnkForRelease = (IUnknown *)0x0;
  iVar1 = FUN_1000b4d0(param_4,param_5,&local_20.tymed);
  if ((iVar1 == 0) &&
     (iVar1 = (**(code **)(*param_2 + 0x1c))(param_2,local_14,&local_20,1), iVar1 == 0)) {
    return 0;
  }
  FUN_1000b580(*(undefined4 *)(*(int *)(param_1 + 4) + 8),
               *(undefined4 *)(*(int *)(param_1 + 4) + 0xc),&local_20);
  return iVar1;
}



/* ==== FUN_10001210 @ 10001210 ==== 
 * signature: int __stdcall FUN_10001210(int * param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5)
 * body: 10001210-100013bc
 */

int FUN_10001210(int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int unaff_EBP;
  int *unaff_ESI;
  undefined4 *puVar3;
  undefined2 *puVar4;
  undefined4 unaff_retaddr;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined2 auStack_110 [6];
  undefined4 local_104;
  int *piStack_8;
  
  local_120 = 0;
  local_11c = 0;
  local_118 = 0;
  local_124 = 0;
  if (param_3 == (undefined4 *)0x0) {
    iVar2 = (**(code **)*param_1)(param_1,&DAT_1001b4f8,&local_124);
    if (iVar2 == 0) {
      iVar1 = (**(code **)(*unaff_ESI + 0x1c))
                        (unaff_ESI,unaff_retaddr,0,0x80,&stack0xfffffec8,auStack_110);
      if (-1 < iVar1) {
        iVar1 = 0;
        puVar4 = auStack_110;
        do {
          local_124 = CONCAT22(local_124._2_2_,*puVar4);
          local_120 = 0;
          local_11c = 1;
          local_118 = 0xffffffff;
          local_114 = 2;
          iVar2 = (**(code **)(*param_1 + 0x30))(param_1,unaff_retaddr,param_1,&stack0xfffffed0);
          if ((iVar2 != 0) ||
             (iVar2 = (**(code **)(*piStack_8 + 0x1c))(piStack_8,&local_124,&stack0xfffffed0,1),
             iVar2 != 0)) goto LAB_10001386;
          puVar4 = puVar4 + 1;
          iVar1 = iVar1 + 1;
        } while (iVar1 < 0x80);
        goto LAB_1000139b;
      }
      iVar2 = 1;
      if (iVar1 != -0x7ffbffff) {
        iVar2 = iVar1;
      }
    }
  }
  else {
    puVar3 = &local_114;
    for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *param_3;
      param_3 = param_3 + 1;
      puVar3 = puVar3 + 1;
    }
    local_104 = 2;
    iVar2 = (**(code **)(*param_1 + 0x30))(param_1,param_4,param_5,&local_120);
    if ((iVar2 == 0) &&
       (iVar2 = (**(code **)(*piStack_8 + 0x1c))(piStack_8,&local_124,&stack0xfffffed0,1),
       iVar2 == 0)) goto LAB_1000139b;
  }
LAB_10001386:
  unaff_EBP = iVar2;
  FUN_1000b580(*(undefined4 *)(param_1[1] + 8),*(undefined4 *)(param_1[1] + 0xc),
               (LPSTGMEDIUM)&stack0xfffffed0);
LAB_1000139b:
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 8))(unaff_ESI);
  }
  return unaff_EBP;
}



/* ==== FUN_100013c0 @ 100013c0 ==== 
 * signature: int __stdcall FUN_100013c0(int * param_1, undefined4 param_2, undefined4 * param_3, HBITMAP param_4)
 * body: 100013c0-10001450
 */

int FUN_100013c0(int *param_1,undefined4 param_2,undefined4 *param_3,HBITMAP param_4)

{
  int iVar1;
  undefined4 *puVar2;
  STGMEDIUM local_20;
  undefined4 local_14 [4];
  undefined4 local_4;
  
  local_20.tymed = 0;
  local_20.u.hBitmap = (HBITMAP)0x0;
  local_20.pUnkForRelease = (IUnknown *)0x0;
  if ((param_4 == (HBITMAP)0x0) || (param_3 == (undefined4 *)0x0)) {
    iVar1 = -0x7ffbffff;
  }
  else {
    puVar2 = local_14;
    for (iVar1 = 5; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_3;
      param_3 = param_3 + 1;
      puVar2 = puVar2 + 1;
    }
    local_4 = 0x10000;
    local_20.tymed = 0x10000;
    local_20.u.hBitmap = param_4;
    (**(code **)(param_4->unused + 4))(param_4);
    local_20.u.hBitmap = (HBITMAP)0x0;
    iVar1 = (**(code **)(*param_1 + 0x1c))(param_1,&local_20.pUnkForRelease,&stack0xffffffdc,1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  FUN_1000b580(*(undefined4 *)(param_1[1] + 8),*(undefined4 *)(param_1[1] + 0xc),&local_20);
  return iVar1;
}



/* ==== FUN_10001460 @ 10001460 ==== 
 * signature: int __stdcall FUN_10001460(undefined4 param_1, int * param_2, int * param_3, int * param_4)
 * body: 10001460-100014e0
 */

int FUN_10001460(undefined4 param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  DWORD DStack_30;
  undefined4 local_20;
  int *local_1c;
  undefined4 local_18;
  int local_14 [4];
  undefined4 local_4;
  
  piVar2 = local_14;
  for (iVar1 = 5; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = *param_3;
    param_3 = param_3 + 1;
    piVar2 = piVar2 + 1;
  }
  local_4 = 0x20000;
  DStack_30 = 1;
  local_20 = 0x20000;
  local_1c = param_4;
  local_18 = 0;
  iVar1 = (**(code **)(*param_2 + 0x1c))(param_2,local_14,&local_20);
  if (iVar1 != 0) {
    FUN_1000b580(*(undefined4 *)(*(int *)(local_14[2] + 4) + 8),
                 *(undefined4 *)(*(int *)(local_14[2] + 4) + 0xc),(LPSTGMEDIUM)&DStack_30);
    return iVar1;
  }
  (**(code **)(*param_4 + 4))(param_4);
  return 0;
}



/* ==== FUN_100014f0 @ 100014f0 ==== 
 * signature: int __stdcall FUN_100014f0(int * param_1, undefined * param_2, undefined4 param_3)
 * body: 100014f0-1000176a
 */

int FUN_100014f0(int *param_1,undefined *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int *unaff_EBX;
  undefined1 *puVar3;
  int iVar4;
  int *unaff_ESI;
  int *unaff_EDI;
  int unaff_retaddr;
  undefined2 uVar5;
  int *piStack_240;
  int local_23c;
  code *local_238;
  int local_234;
  int *piStack_230;
  int iStack_22c;
  int *local_228;
  int local_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 local_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined1 auStack_20c [516];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  local_218 = 0;
  local_224 = 0;
  local_238 = (code *)0x0;
  local_228 = (int *)*param_1;
  local_234 = 0;
  local_23c = 0;
  iVar2 = (*(code *)*local_228)(param_1,&DAT_1001b528,&local_224);
  if ((iVar2 == 0) && (iStack_22c = 0, iVar2 = local_224, 0 < unaff_retaddr)) {
    local_228 = param_1;
    while( true ) {
      piVar1 = (int *)*local_228;
      iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&local_23c);
      if (iVar2 != 0) break;
      if (0x20 < local_23c) {
        local_23c = 0x20;
      }
      iVar4 = 0;
      if (0 < local_23c) {
        puVar3 = auStack_20c;
        local_238 = *(code **)(*piVar1 + 0x10);
        do {
          iVar2 = (*local_238)(piVar1,iVar4,puVar3);
          if (iVar2 != 0) goto LAB_10001716;
          puVar3 = puVar3 + 0x10;
          iVar4 = iVar4 + 1;
        } while (iVar4 < local_23c);
      }
      iVar2 = (**(code **)(*piStack_230 + 0xc))(piStack_230,local_23c,auStack_20c,&piStack_240);
      if (iVar2 != 0) break;
      iVar2 = (**(code **)(*piStack_240 + 0xc))(piStack_240,1,&stack0xfffffdb8,0);
      while (iVar2 == 0) {
        iVar2 = (**(code **)(*unaff_ESI + 0x1c))(unaff_ESI,piVar1,&stack0xfffffdbc);
        if ((iVar2 != 0) ||
           (iVar2 = (**(code **)(*unaff_ESI + 0x10))(unaff_ESI,&stack0xfffffdb6,0), iVar2 != 0))
        goto LAB_10001716;
        uVar5 = (undefined2)((uint)unaff_EDI >> 0x10);
        iVar2 = 0;
        uStack_220 = CONCAT22(uStack_220._2_2_,uVar5);
        uStack_21c = 0;
        local_218 = 1;
        uStack_210 = 0;
        uStack_214 = 0xffffffff;
        if (param_2 != (undefined *)0x0) {
          iVar2 = (*(code *)param_2)(unaff_EBX,uVar5,param_3);
        }
        if (iVar2 == 0) {
          iVar2 = (**(code **)(local_234 + 0x1c))(uStack_8,uStack_4,&uStack_220,unaff_EBX);
          if (iVar2 != 0) goto LAB_10001716;
        }
        else if (iVar2 != 1) goto LAB_10001716;
        (**(code **)(*unaff_EBX + 8))(unaff_EBX);
        unaff_ESI = (int *)0x0;
        (**(code **)(*unaff_EDI + 8))(unaff_EDI);
        iVar2 = (**(code **)(iRam00000000 + 0xc))(0,1,&stack0xfffffdb0,0);
      }
      local_228 = local_228 + 1;
      iStack_22c = iStack_22c + 1;
      iVar2 = local_224;
      if (unaff_retaddr <= iStack_22c) break;
    }
  }
LAB_10001716:
  local_224 = iVar2;
  if (piStack_240 != (int *)0x0) {
    (**(code **)(*piStack_240 + 8))(piStack_240);
  }
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 8))(unaff_ESI);
  }
  if (unaff_EBX != (int *)0x0) {
    (**(code **)(*unaff_EBX + 8))(unaff_EBX);
  }
  if (piStack_230 != (int *)0x0) {
    (**(code **)(*piStack_230 + 8))(piStack_230);
  }
  return local_224;
}



/* ==== FUN_10001770 @ 10001770 ==== 
 * signature: int __stdcall FUN_10001770(int param_1, int * param_2, undefined4 * param_3)
 * body: 10001770-100017a2
 */

int FUN_10001770(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_1000add0(*(undefined4 *)(*(int *)(param_1 + 4) + 8),
                       *(int **)(*(int *)(param_1 + 4) + 0xc),param_2,param_3);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_100017b0 @ 100017b0 ==== 
 * signature: int __stdcall FUN_100017b0(int param_1, int * param_2, int * param_3)
 * body: 100017b0-100017dc
 */

int FUN_100017b0(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_1000bc00(*(int **)(*(int *)(param_1 + 4) + 8),
                       *(undefined4 *)(*(int *)(param_1 + 4) + 0xc),param_2,param_3);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_100017e0 @ 100017e0 ==== 
 * signature: int __stdcall FUN_100017e0(int param_1, LPSTGMEDIUM param_2)
 * body: 100017e0-10001807
 */

int FUN_100017e0(int param_1,LPSTGMEDIUM param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_1000b580(*(undefined4 *)(*(int *)(param_1 + 4) + 8),
                       *(undefined4 *)(*(int *)(param_1 + 4) + 0xc),param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_10001810 @ 10001810 ==== 
 * signature: int __stdcall FUN_10001810(int param_1, LPCSTR param_2, int param_3, undefined4 * param_4)
 * body: 10001810-1000189b
 */

int FUN_10001810(int param_1,LPCSTR param_2,int param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  WCHAR local_208 [260];
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0xc);
  iVar3 = FUN_1000af90(*(undefined4 *)(*(int *)(param_1 + 4) + 8),param_2,0x104,local_208);
  if (iVar3 == 0) {
    *param_4 = 2;
    param_4[1] = 0;
    iVar3 = FUN_1000ad30(piVar1,local_208);
    if (iVar3 == 0) {
      iVar3 = 0;
      if (param_3 == 0) {
        iVar2 = *piVar1;
        param_4[2] = piVar1;
        (**(code **)(iVar2 + 4))(piVar1);
      }
      else {
        param_4[2] = 0;
      }
    }
  }
  return iVar3;
}



/* ==== FUN_100018a0 @ 100018a0 ==== 
 * signature: int __stdcall FUN_100018a0(int * param_1)
 * body: 100018a0-10001a20
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_100018a0(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *unaff_EBX;
  int *unaff_EBP;
  int iVar3;
  int *unaff_ESI;
  int iVar4;
  int *unaff_EDI;
  int local_138;
  int local_134 [4];
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined1 auStack_110 [264];
  undefined4 *puStack_8;
  int *piStack_4;
  
  iVar4 = 0;
  local_134[1] = 0;
  local_138 = 0;
  local_134[0] = 0;
  local_124 = 0;
  puVar1 = (undefined4 *)*param_1;
  local_120 = 0;
  local_11c = 0;
  iVar2 = (*(code *)*puVar1)(param_1,&DAT_1001b548);
  if (((iVar2 == 0) &&
      (iVar2 = FUN_10006700(*(int **)(param_1[1] + 8),0,piStack_4,(int *)&stack0xfffffec4),
      iVar2 == 0)) &&
     (iVar2 = (**(code **)(*piStack_4 + 0x20))(piStack_4,1,&stack0xfffffebc), iVar2 == 0)) {
    (**(code **)(*unaff_EDI + 0x14))(unaff_EDI);
    do {
      iVar2 = (**(code **)(*unaff_EDI + 0xc))(unaff_EDI,1,&local_124,0);
      if (iVar2 != 0) goto LAB_100019da;
    } while ((short)local_124 != 0xf);
    iVar2 = (**(code **)(*piStack_4 + 0xc))(piStack_4,&local_124,local_134 + 1);
    if ((iVar2 == 0) &&
       (iVar2 = (**(code **)(*unaff_ESI + 0x1c))(unaff_ESI,local_134 + 1,&local_138), iVar2 == 0)) {
      iVar3 = 0;
      if (0 < local_138) {
        do {
          iVar2 = (**(code **)(*unaff_ESI + 0x18))
                            (unaff_ESI,local_134 + 1,iVar3,0x104,auStack_110,local_134);
          if ((iVar2 != 0) ||
             (iVar2 = (*(code *)puVar1[5])(param_1,unaff_EBX,0,auStack_110,0), iVar2 < 0))
          goto LAB_100019bf;
          iVar3 = iVar3 + 1;
        } while (iVar3 < local_138);
      }
      goto LAB_100019da;
    }
  }
LAB_100019bf:
  iVar4 = iVar2;
  if (unaff_EBX != (int *)0x0) {
    (**(code **)(*unaff_EBX + 8))(unaff_EBX);
  }
LAB_100019da:
  (*(code *)puVar1[0xb])(param_1,local_134 + 1);
  if (unaff_EBP != (int *)0x0) {
    (**(code **)(*unaff_EBP + 8))(unaff_EBP);
  }
  if (local_134 != (int *)0x0) {
    (**(code **)(local_134[0] + 8))(local_134);
  }
  *puStack_8 = unaff_EDI;
  return iVar4;
}



/* ==== FUN_10001a30 @ 10001a30 ==== 
 * signature: int __stdcall FUN_10001a30(undefined4 param_1, LPCWSTR param_2, int param_3, LPCWSTR param_4)
 * body: 10001a30-10001a52
 */

int FUN_10001a30(undefined4 param_1,LPCWSTR param_2,int param_3,LPCWSTR param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_1000b4b0(param_2,param_3,param_4);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_10001a60 @ 10001a60 ==== 
 * signature: int __stdcall FUN_10001a60(undefined4 param_1, LPCWSTR param_2, int param_3, LPSTR param_4)
 * body: 10001a60-10001a82
 */

int FUN_10001a60(undefined4 param_1,LPCWSTR param_2,int param_3,LPSTR param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_1000b470(param_2,param_3,param_4);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_10001a90 @ 10001a90 ==== 
 * signature: undefined4 __cdecl FUN_10001a90(int param_1, int * param_2, int param_3, int * param_4)
 * body: 10001a90-10001aef
 */

uint __cdecl FUN_10001a90(int param_1,int *param_2,int param_3,int *param_4)

{
  uint in_EAX;
  int iVar1;
  int iVar2;
  int *piVar3;
  uint local_4;
  
  local_4 = 0;
  if (0 < param_1) {
    do {
      iVar2 = 0;
      piVar3 = param_4;
      if (0 < param_3) {
        do {
          iVar1 = FUN_100087c0(param_2,piVar3);
          if (iVar1 != 0) {
            return CONCAT31((int3)((uint)iVar1 >> 8),1);
          }
          iVar2 = iVar2 + 1;
          piVar3 = piVar3 + 4;
        } while (iVar2 < param_3);
      }
      param_2 = param_2 + 4;
      in_EAX = local_4 + 1;
      local_4 = in_EAX;
    } while ((int)in_EAX < param_1);
  }
  return in_EAX & 0xffffff00;
}



/* ==== FUN_10001af0 @ 10001af0 ==== 
 * signature: undefined4 __stdcall FUN_10001af0(int * param_1, undefined4 * param_2, int * param_3, int * param_4)
 * body: 10001af0-10001cd7
 */

undefined4 FUN_10001af0(int *param_1,undefined4 *param_2,int *param_3,int *param_4)

{
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  char unaff_BL;
  undefined4 *puVar8;
  undefined4 unaff_EBP;
  code *unaff_ESI;
  uint uStack_214;
  undefined4 local_204;
  int local_200 [128];
  
  iVar4 = FUN_100087c0(param_3,(int *)&DAT_1001b458);
  if (iVar4 == 0) {
    return 0;
  }
  piVar5 = FUN_1000c040(param_1);
  if (piVar5 == (int *)0x0) {
    return 0;
  }
  if (param_4[0x43] != 0) {
    iVar4 = *param_1;
    (**(code **)(iVar4 + 0x14))(param_1,8,local_200,0x200);
    iVar4 = (**(code **)(iVar4 + 0x28))(param_1,0,&stack0xfffffdd8,s_UnderstoodReceptors_1001c024);
    if (iVar4 != 0) {
      return 0;
    }
    uVar6 = uStack_214 >> 4;
    uStack_214 = uVar6;
    if (uVar6 < 0x20) {
      uStack_214 = uVar6 + 1;
      local_200[uVar6 * 4] = -0x6a79d97e;
      local_200[uVar6 * 4 + 1] = 0x11cf7356;
      local_200[uVar6 * 4 + 2] = 0x8ca88;
      local_200[uVar6 * 4 + 3] = -0x3cf2e9f9;
    }
    uVar7 = FUN_10001a90(param_4[0x43],(int *)param_4[0x44],uStack_214,local_200);
    if ((char)uVar7 == '\0') {
      return 0;
    }
  }
  iVar4 = (**(code **)(*piVar5 + 0x14))(piVar5,3,&local_204,4);
  if (iVar4 != 0) {
    local_204 = 0;
  }
  if (*param_4 != 0) {
    bVar2 = false;
    iVar4 = *param_4;
    piVar5 = param_4 + 1;
    do {
      if (iVar4 == 0) goto LAB_10001c39;
      iVar3 = *piVar5;
      iVar4 = iVar4 + -1;
      piVar5 = (int *)((int)piVar5 + 2);
    } while ((short)iVar3 != (short)local_204);
  }
  bVar2 = true;
LAB_10001c39:
  if (bVar2) {
    puVar1 = (undefined4 *)param_4[0x42];
    param_4[0x41] = param_4[0x41] + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
      puVar1[1] = *param_2;
      puVar1[2] = param_2[1];
      puVar1[3] = param_2[2];
      iVar4 = *param_1;
      puVar1[4] = param_2[3];
      *(short *)(puVar1 + 5) = (short)local_204;
      iVar4 = (**(code **)(iVar4 + 0x14))(param_1,6,&local_204,1);
      if (iVar4 != 0) {
        unaff_BL = '\0';
      }
      puVar8 = puVar1 + 6;
      *(ushort *)((int)puVar1 + 0x16) = (ushort)(unaff_BL != '\0');
      *(undefined1 *)puVar8 = 0;
      iVar4 = (*unaff_ESI)(unaff_EBP,9,puVar8,0x40,&DAT_1001c000);
      if (iVar4 != 0) {
        *(undefined1 *)puVar8 = 0;
      }
      param_4[0x42] = param_4[0x42] + 0x58;
    }
  }
  return 0;
}



/* ==== FUN_10001ce0 @ 10001ce0 ==== 
 * signature: undefined4 __stdcall FUN_10001ce0(int * param_1, undefined4 * param_2, int * param_3, int * param_4)
 * body: 10001ce0-10001e40
 */

undefined4 FUN_10001ce0(int *param_1,undefined4 *param_2,int *param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined2 unaff_SI;
  code *pcVar6;
  char cVar7;
  undefined1 *puVar8;
  uint uStack_210;
  undefined1 auStack_204 [4];
  int local_200 [128];
  
  iVar2 = FUN_100087c0(param_3,(int *)&DAT_1001b468);
  if ((iVar2 != 0) && (piVar3 = FUN_1000c040(param_1), piVar3 != (int *)0x0)) {
    (**(code **)(*param_1 + 0x14))(param_1,8,local_200,0x200);
    iVar2 = (**(code **)(*param_1 + 0x28))(param_1,0,&stack0xfffffddc,s_ProvidedReceptors_1001c038);
    if ((iVar2 == 0) &&
       (uVar4 = FUN_10001a90(*param_4,(int *)param_4[1],uStack_210 >> 4,local_200),
       (char)uVar4 != '\0')) {
      puVar1 = (undefined4 *)param_4[3];
      param_4[2] = param_4[2] + 1;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = param_1;
        puVar1[1] = *param_2;
        puVar1[2] = param_2[1];
        puVar1[3] = param_2[2];
        puVar1[4] = param_2[3];
        puVar8 = auStack_204;
        pcVar6 = (code *)0x3;
        iVar2 = (**(code **)(*piVar3 + 0x14))(piVar3,3,puVar8,4);
        cVar7 = (char)puVar8;
        if (iVar2 != 0) {
          unaff_SI = 0;
        }
        *(undefined2 *)(puVar1 + 5) = unaff_SI;
        iVar2 = (**(code **)(*param_1 + 0x14))(param_1,6,&stack0xfffffde8,1,s_HasUI_1001c008);
        if (iVar2 != 0) {
          cVar7 = '\0';
        }
        puVar5 = puVar1 + 6;
        *(ushort *)((int)puVar1 + 0x16) = (ushort)(cVar7 != '\0');
        *(undefined1 *)puVar5 = 0;
        iVar2 = (*pcVar6)(piVar3,9,puVar5,0x40,&DAT_1001c000);
        if (iVar2 != 0) {
          *(undefined1 *)puVar5 = 0;
        }
        param_4[3] = param_4[3] + 0x58;
      }
    }
  }
  return 0;
}



/* ==== FUN_10001e50 @ 10001e50 ==== 
 * signature: int __cdecl FUN_10001e50(int param_1, int * param_2, int * param_3)
 * body: 10001e50-10001f70
 */

int __cdecl FUN_10001e50(int param_1,int *param_2,int *param_3)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int unaff_retaddr;
  int *piVar8;
  int iVar9;
  int *piStack_10;
  int iStack_c;
  
  piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0xc) + 0xc))
                            (*(int **)(param_1 + 0xc),(int)param_3 * 0x58);
  piStack_10 = piVar2;
  if (piVar2 == (int *)0x0) {
    iStack_c = -0x7ffbfffe;
    iVar4 = iStack_c;
  }
  else {
    iVar4 = 0;
    iVar9 = 0;
    piVar5 = param_2;
    piVar8 = piVar2;
    if (0 < param_1) {
      do {
        bVar1 = true;
        if ((unaff_retaddr == 0) && (iVar3 = 0, 0 < iVar4)) {
          piVar6 = param_2;
          do {
            if (*piVar6 == *piVar5) {
              bVar1 = false;
              break;
            }
            piVar6 = piVar6 + 0x16;
            iVar3 = iVar3 + 1;
          } while (iVar3 < iVar4);
        }
        if (bVar1) {
          piVar6 = piVar5;
          piVar7 = piVar8;
          for (iVar3 = 0x16; iVar3 != 0; iVar3 = iVar3 + -1) {
            *piVar7 = *piVar6;
            piVar6 = piVar6 + 1;
            piVar7 = piVar7 + 1;
          }
          piVar6 = (int *)*piVar5;
          iVar9 = iVar9 + 1;
          piVar8 = piVar8 + 0x16;
          if (piVar6 != (int *)0x0) {
            (**(code **)(*piVar6 + 4))(piVar6);
          }
        }
        iVar4 = iVar4 + 1;
        piVar5 = piVar5 + 0x16;
      } while (iVar4 < param_1);
    }
    if (iVar9 <= unaff_retaddr) {
      unaff_retaddr = 0;
    }
    iVar4 = (*(code *)*puRam00000000)(0,&DAT_1001b518,param_3);
    if (iVar4 == 0) {
      iVar4 = *param_3;
      piStack_10 = (int *)0x0;
      *(int *)(iVar4 + 0xc) = unaff_retaddr;
      *(int *)(iVar4 + 0x10) = iVar9;
      *(int **)(iVar4 + 0x14) = piVar2;
      iVar4 = iStack_c;
    }
  }
  iStack_c = iVar4;
  if (piStack_10 != (int *)0x0) {
    (**(code **)(*piRam0000000c + 0x10))(piRam0000000c,piStack_10);
  }
  return iStack_c;
}



/* ==== FUN_10001f80 @ 10001f80 ==== 
 * signature: undefined4 * __thiscall FUN_10001f80(void * this, undefined4 * param_1)
 * body: 10001f80-10001f94
 */

undefined4 * __thiscall FUN_10001f80(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_1001b040;
  *param_1 = 0;
  return this;
}



/* ==== FUN_10001fa0 @ 10001fa0 ==== 
 * signature: undefined __fastcall FUN_10001fa0(undefined4 * param_1)
 * body: 10001fa0-10001fa6
 */

void __fastcall FUN_10001fa0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1001b040;
  return;
}



/* ==== FUN_10001fb0 @ 10001fb0 ==== 
 * signature: undefined __stdcall FUN_10001fb0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001fb0-10001fc8
 */

void FUN_10001fb0(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10001fd0 @ 10001fd0 ==== 
 * signature: undefined __stdcall FUN_10001fd0(int param_1)
 * body: 10001fd0-10001fe8
 */

void FUN_10001fd0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10001ff0 @ 10001ff0 ==== 
 * signature: int __stdcall FUN_10001ff0(undefined4 * param_1)
 * body: 10001ff0-10002034
 */

int FUN_10001ff0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10001fa0(param_1);
    }
    FUN_10008840(param_1,(int *)piVar1[3]);
    DAT_1001c128 = DAT_1001c128 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10002040 @ 10002040 ==== 
 * signature: int __stdcall FUN_10002040(int * param_1, undefined4 * param_2)
 * body: 10002040-100020c4
 */

int FUN_10002040(int *param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  void *this;
  int *piVar3;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_10008800(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    iVar1 = *param_1;
    *(int **)((int)this + 4) = param_1;
    pcVar2 = *(code **)(iVar1 + 4);
    *(undefined4 *)((int)this + 8) = 1;
    (*pcVar2)(param_1);
    (*pcVar2)(param_1);
    DAT_1001c128 = DAT_1001c128 + 1;
    if (this != (void *)0x0) {
      piVar3 = FUN_10001f80(this,&local_4);
      goto LAB_10002095;
    }
  }
  piVar3 = (int *)0x0;
LAB_10002095:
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



/* ==== FUN_100020d0 @ 100020d0 ==== 
 * signature: int __stdcall FUN_100020d0(int param_1, undefined4 param_2, int param_3)
 * body: 100020d0-100021e1
 */

int FUN_100020d0(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int unaff_retaddr;
  int iStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  int iStack_8;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0xc);
  iVar5 = 0;
  piVar3 = *(int **)(*(int *)(param_1 + 4) + 8);
  piVar3 = (int *)(**(code **)(*piVar3 + 0x10))(piVar3);
  if (piVar3 == (int *)0x0) {
    iVar6 = -0x7ffbffec;
    goto LAB_100021c1;
  }
  iStack_14 = param_1;
  piStack_c = (int *)0x0;
  pcVar2 = *(code **)(*piVar3 + 0x14);
  uStack_10 = param_2;
  iStack_8 = 0;
  iVar4 = (*pcVar2)(piVar3,FUN_10001ce0,&iStack_14);
  if (iVar4 == 0) {
    if (piStack_c == (int *)0x0) {
      iVar6 = -0x7ffbed33;
      goto LAB_100021c1;
    }
    iVar5 = (**(code **)(*piVar1 + 0xc))(piVar1,(int)piStack_c * 0x58);
    if (iVar5 == 0) {
      iVar6 = -0x7ffbfffe;
      goto LAB_100021c1;
    }
    piStack_c = (int *)0x0;
    iStack_8 = iVar5;
    iVar4 = (*pcVar2)(piVar3,FUN_10001ce0,&iStack_14);
    if (iVar4 == 0) {
      if (piStack_c == (int *)0x0) {
        iVar6 = -0x7ffbed33;
        goto LAB_100021c1;
      }
      iVar6 = 0;
      if (param_3 == 0) goto LAB_100021c1;
      iVar4 = FUN_10001e50(*(int *)(unaff_retaddr + 4),(int *)0x0,piStack_c);
      if (iVar4 == 0) goto LAB_100021c1;
    }
  }
  iVar6 = iVar4;
LAB_100021c1:
  if (iVar5 != 0) {
    (**(code **)(*piVar1 + 0x10))(piVar1,iVar5);
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  return iVar6;
}



/* ==== FUN_100021f0 @ 100021f0 ==== 
 * signature: int __stdcall FUN_100021f0(int * param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 100021f0-100023b6
 */

int FUN_100021f0(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  int *unaff_EBX;
  int iVar5;
  int iVar6;
  int unaff_retaddr;
  undefined2 auStack_12c [10];
  int iStack_118;
  undefined2 auStack_114 [128];
  int *piStack_14;
  int iStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  iVar5 = 0;
  piVar1 = *(int **)(param_1[1] + 0xc);
  piVar3 = *(int **)(param_1[1] + 8);
  piVar3 = (int *)(**(code **)(*piVar3 + 0x10))(piVar3);
  if (piVar3 == (int *)0x0) {
    iVar6 = -0x7ffbffec;
    goto LAB_10002381;
  }
  iStack_118 = 0;
  if (param_1 == (int *)0x0) {
LAB_1000229b:
    uStack_c = param_2;
    piStack_14 = (int *)0x0;
    pcVar2 = *(code **)(*piVar3 + 0x14);
    uStack_8 = param_3;
    iStack_10 = 0;
    iVar4 = (*pcVar2)(piVar3,FUN_10001af0,&iStack_118);
    if (iVar4 == 0) {
      if (piStack_14 == (int *)0x0) {
        iVar6 = -0x7ffbed3f;
        goto LAB_10002381;
      }
      iVar6 = 0;
      if (param_4 == 0) goto LAB_10002381;
      iVar5 = (**(code **)(*piVar1 + 0xc))(piVar1,(int)piStack_14 * 0x58);
      if (iVar5 == 0) {
        iVar6 = -0x7ffbfffe;
        goto LAB_10002381;
      }
      piStack_14 = (int *)0x0;
      iStack_10 = iVar5;
      iVar4 = (*pcVar2)(piVar3,FUN_10001af0,&iStack_118);
      if (iVar4 == 0) {
        iVar4 = FUN_10001e50(*(int *)(unaff_retaddr + 4),(int *)0x0,piStack_14);
        if (iVar4 == 0) goto LAB_10002381;
      }
    }
  }
  else {
    iVar4 = (**(code **)(*param_1 + 0x20))(param_1,1,&stack0xfffffecc);
    if (iVar4 == 0) {
      (**(code **)(*unaff_EBX + 0x14))(unaff_EBX);
      do {
        iVar4 = (**(code **)(*unaff_EBX + 0xc))(unaff_EBX,1,auStack_12c,0);
        if (iVar4 != 0) break;
        auStack_114[iStack_118] = auStack_12c[0];
        iStack_118 = iStack_118 + 1;
      } while (iStack_118 != 0x80);
      if (iStack_118 == 0) {
        iVar6 = -0x7ffbed3f;
        goto LAB_10002381;
      }
      goto LAB_1000229b;
    }
  }
  iVar6 = iVar4;
LAB_10002381:
  if (iVar5 != 0) {
    (**(code **)(*piVar1 + 0x10))(piVar1,iVar5);
  }
  if (unaff_EBX != (int *)0x0) {
    (**(code **)(*unaff_EBX + 8))(unaff_EBX);
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  return iVar6;
}



/* ==== FUN_100023c0 @ 100023c0 ==== 
 * signature: int __stdcall FUN_100023c0(int param_1, int * param_2, LPCSTR param_3)
 * body: 100023c0-100023f6
 */

int FUN_100023c0(int param_1,int *param_2,LPCSTR param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_1000c170(*(undefined4 *)(*(int *)(param_1 + 4) + 8),
                       *(undefined4 *)(*(int *)(param_1 + 4) + 0xc),param_2,param_3);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_10002400 @ 10002400 ==== 
 * signature: int __stdcall FUN_10002400(undefined4 * param_1)
 * body: 10002400-10002484
 */

int FUN_10002400(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  undefined1 **ppuVar3;
  undefined1 *puStack_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  int *local_4;
  
  puStack_18 = (undefined1 *)&local_10;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = (int *)0x0;
  iVar1 = (**(code **)*param_1)(param_1);
  if (((iVar1 != 0) ||
      (iVar1 = (*pcRam2253ddd6)(&DAT_1001b538,unaff_retaddr,0,&puStack_18), iVar1 != 0)) ||
     (iVar1 = (**(code **)(*local_4 + 0x2c))(local_4,&puStack_18), iVar2 = 0, iVar1 != 0)) {
    iVar2 = iVar1;
  }
  ppuVar3 = &puStack_18;
  (*pcRam2253ddd2)(&DAT_1001b538);
  (**(code **)(*ppuVar3 + 8))(ppuVar3);
  return iVar2;
}



/* ==== FUN_10002490 @ 10002490 ==== 
 * signature: undefined __stdcall FUN_10002490(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10002490-100024a8
 */

void FUN_10002490(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_100024b0 @ 100024b0 ==== 
 * signature: undefined __stdcall FUN_100024b0(int param_1)
 * body: 100024b0-100024c8
 */

void FUN_100024b0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_100024d0 @ 100024d0 ==== 
 * signature: int __stdcall FUN_100024d0(undefined4 * param_1)
 * body: 100024d0-10002514
 */

int FUN_100024d0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_100025d0(param_1);
    }
    FUN_10008840(param_1,(int *)piVar1[3]);
    DAT_1001c128 = DAT_1001c128 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10002520 @ 10002520 ==== 
 * signature: int __stdcall FUN_10002520(int * param_1, undefined4 * param_2)
 * body: 10002520-100025a4
 */

int FUN_10002520(int *param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  void *this;
  int *piVar3;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_10008800(100,(int *)param_1[3]);
  if (this != (void *)0x0) {
    iVar1 = *param_1;
    *(int **)((int)this + 4) = param_1;
    pcVar2 = *(code **)(iVar1 + 4);
    *(undefined4 *)((int)this + 8) = 1;
    (*pcVar2)(param_1);
    (*pcVar2)(param_1);
    DAT_1001c128 = DAT_1001c128 + 1;
    if (this != (void *)0x0) {
      piVar3 = FUN_100025b0(this,&local_4);
      goto LAB_10002575;
    }
  }
  piVar3 = (int *)0x0;
LAB_10002575:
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



/* ==== FUN_100025b0 @ 100025b0 ==== 
 * signature: undefined4 * __thiscall FUN_100025b0(void * this, undefined4 * param_1)
 * body: 100025b0-100025cb
 */

undefined4 * __thiscall FUN_100025b0(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_1001b060;
  *(undefined4 *)((int)this + 0xc) = 0;
  *param_1 = 0;
  return this;
}



/* ==== FUN_100025d0 @ 100025d0 ==== 
 * signature: undefined __fastcall FUN_100025d0(undefined4 * param_1)
 * body: 100025d0-100025e3
 */

void __fastcall FUN_100025d0(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[3];
  *param_1 = &PTR_FUN_1001b060;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}



/* ==== FUN_100025f0 @ 100025f0 ==== 
 * signature: undefined4 __stdcall FUN_100025f0(int param_1, int param_2, char * param_3)
 * body: 100025f0-10002643
 */

undefined4 FUN_100025f0(int param_1,int param_2,char *param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  
  uVar2 = 0xffffffff;
  pcVar4 = (char *)(param_1 + 0x24);
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  if (param_2 < (int)~uVar2) {
    return 0x800412c9;
  }
  uVar2 = 0xffffffff;
  pcVar4 = (char *)(param_1 + 0x24);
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
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined4 *)param_3 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    param_3 = param_3 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *param_3 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    param_3 = param_3 + 1;
  }
  return 0;
}



/* ==== FUN_10002650 @ 10002650 ==== 
 * signature: int __stdcall FUN_10002650(int param_1, undefined2 * param_2, int param_3)
 * body: 10002650-100026c5
 */

int FUN_10002650(int param_1,undefined2 *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *local_4;
  
  if (param_2 != (undefined2 *)0x0) {
    *param_2 = *(undefined2 *)(param_1 + 0x20);
  }
  iVar3 = 0;
  if (param_3 != 0) {
    piVar1 = (int *)FUN_1000c980(*(int *)(param_1 + 4));
    if (piVar1 == (int *)0x0) {
      iVar3 = -0x7ffbfffe;
    }
    else {
      local_4 = FUN_1000c040(*(int **)(param_1 + 0xc));
      if (local_4 == (int *)0x0) {
        iVar3 = -0x7ffbfffe;
      }
      else {
        iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,0,0,1,&local_4,param_3);
        if (iVar2 != 0) {
          iVar3 = iVar2;
        }
      }
    }
  }
  return iVar3;
}



/* ==== FUN_100026d0 @ 100026d0 ==== 
 * signature: undefined4 __stdcall FUN_100026d0(int param_1, int * param_2)
 * body: 100026d0-100026e2
 */

undefined4 FUN_100026d0(int param_1,int *param_2)

{
  *param_2 = (int)*(short *)(param_1 + 0x22);
  return 0;
}



/* ==== FUN_100026f0 @ 100026f0 ==== 
 * signature: int __stdcall FUN_100026f0(int param_1, undefined4 * param_2)
 * body: 100026f0-100027b0
 */

int FUN_100026f0(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int *unaff_EBX;
  int iVar2;
  int iVar3;
  int *local_8;
  undefined4 local_4;
  
  iVar2 = 0;
  local_4 = 0;
  local_8 = (int *)0x0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  piVar1 = (int *)(**(code **)(*piVar1 + 0x10))(piVar1);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7ffbfffe;
  }
  else {
    iVar3 = (**(code **)(*piVar1 + 0x24))
                      (piVar1,*(undefined4 *)(param_1 + 0xc),&DAT_1001b458,&local_8);
    if (((iVar3 == 0) &&
        (iVar3 = FUN_100112a0(*(int **)(*(int *)(param_1 + 4) + 8),local_8,(int *)&stack0xfffffff4),
        iVar3 == 0)) &&
       ((param_1 == 0 || (iVar3 = (**(code **)(*unaff_EBX + 0x14))(unaff_EBX,param_1), iVar3 == 0)))
       ) goto LAB_10002781;
  }
  if (unaff_EBX != (int *)0x0) {
    (**(code **)(*unaff_EBX + 8))(unaff_EBX);
  }
  unaff_EBX = (int *)0x0;
  iVar2 = iVar3;
LAB_10002781:
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *param_2 = unaff_EBX;
  return iVar2;
}



/* ==== FUN_100027c0 @ 100027c0 ==== 
 * signature: int __stdcall FUN_100027c0(int param_1, undefined4 * param_2)
 * body: 100027c0-10002851
 */

int FUN_100027c0(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int *unaff_EBX;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  piVar1 = (int *)(**(code **)(*piVar1 + 0x10))(piVar1);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7ffbfffe;
  }
  else {
    iVar3 = (**(code **)(*piVar1 + 0x24))
                      (piVar1,*(undefined4 *)(param_1 + 0xc),&DAT_1001b468,&stack0xfffffff8);
    if ((iVar3 == 0) &&
       ((param_1 == 0 || (iVar3 = (**(code **)(*unaff_EBX + 0x14))(unaff_EBX,param_1), iVar3 == 0)))
       ) goto LAB_10002833;
  }
  if (unaff_EBX != (int *)0x0) {
    (**(code **)(*unaff_EBX + 8))(unaff_EBX);
  }
  unaff_EBX = (int *)0x0;
  iVar2 = iVar3;
LAB_10002833:
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *param_2 = unaff_EBX;
  return iVar2;
}



/* ==== FUN_10002860 @ 10002860 ==== 
 * signature: undefined4 __stdcall FUN_10002860(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 10002860-100028a6
 */

undefined4 FUN_10002860(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *piVar1;
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0xc);
    piVar1 = *(int **)(param_1 + 0xc);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1);
    }
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(param_1 + 0x10);
    param_3[1] = *(undefined4 *)(param_1 + 0x14);
    param_3[2] = *(undefined4 *)(param_1 + 0x18);
    param_3[3] = *(undefined4 *)(param_1 + 0x1c);
  }
  return 0;
}



/* ==== FUN_100028b0 @ 100028b0 ==== 
 * signature: undefined __stdcall FUN_100028b0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100028b0-100028c8
 */

void FUN_100028b0(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_100028d0 @ 100028d0 ==== 
 * signature: undefined __stdcall FUN_100028d0(int param_1)
 * body: 100028d0-100028e8
 */

void FUN_100028d0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_100028f0 @ 100028f0 ==== 
 * signature: int __stdcall FUN_100028f0(undefined4 * param_1)
 * body: 100028f0-10002934
 */

int FUN_100028f0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_100029f0(param_1);
    }
    FUN_10008840(param_1,(int *)piVar1[3]);
    DAT_1001c128 = DAT_1001c128 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10002940 @ 10002940 ==== 
 * signature: int __stdcall FUN_10002940(int * param_1, undefined4 * param_2)
 * body: 10002940-100029c4
 */

int FUN_10002940(int *param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  void *this;
  int *piVar3;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_10008800(0x18,(int *)param_1[3]);
  if (this != (void *)0x0) {
    iVar1 = *param_1;
    *(int **)((int)this + 4) = param_1;
    pcVar2 = *(code **)(iVar1 + 4);
    *(undefined4 *)((int)this + 8) = 1;
    (*pcVar2)(param_1);
    (*pcVar2)(param_1);
    DAT_1001c128 = DAT_1001c128 + 1;
    if (this != (void *)0x0) {
      piVar3 = FUN_100029d0(this,&local_4);
      goto LAB_10002995;
    }
  }
  piVar3 = (int *)0x0;
LAB_10002995:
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



/* ==== FUN_100029d0 @ 100029d0 ==== 
 * signature: undefined4 * __thiscall FUN_100029d0(void * this, undefined4 * param_1)
 * body: 100029d0-100029eb
 */

undefined4 * __thiscall FUN_100029d0(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_1001b088;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *param_1 = 0;
  return this;
}



/* ==== FUN_100029f0 @ 100029f0 ==== 
 * signature: undefined __fastcall FUN_100029f0(undefined4 * param_1)
 * body: 100029f0-10002a35
 */

void __fastcall FUN_100029f0(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)param_1[5];
  *param_1 = &PTR_FUN_1001b088;
  if (piVar2 != (int *)0x0) {
    iVar3 = param_1[4];
    while (iVar3 != 0) {
      iVar3 = iVar3 + -1;
      piVar1 = (int *)*piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
      }
      piVar2 = piVar2 + 0x16;
    }
    (**(code **)(**(int **)(param_1[1] + 0xc) + 0x10))(*(int **)(param_1[1] + 0xc),param_1[5]);
  }
  return;
}



/* ==== FUN_10002a40 @ 10002a40 ==== 
 * signature: int __stdcall FUN_10002a40(undefined4 * param_1, uint param_2, int * param_3, int * param_4)
 * body: 10002a40-10002b03
 */

int FUN_10002a40(undefined4 *param_1,uint param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if (param_2 < 2) {
    if (param_4 == (int *)0x0) goto joined_r0x10002a80;
  }
  else if (param_4 == (int *)0x0) {
    return -0x7ff8ffa9;
  }
  *param_4 = 0;
joined_r0x10002a80:
  while( true ) {
    if (param_2 == 0) {
      return 0;
    }
    if (param_1[3] == param_1[4]) break;
    iVar1 = (**(code **)*param_1)(param_1,&DAT_1001b508,param_3);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = *param_3;
    piVar3 = (int *)(param_1[5] + param_1[3] * 0x58);
    piVar4 = (int *)(iVar1 + 0xc);
    for (iVar2 = 0x16; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar4 = *piVar3;
      piVar3 = piVar3 + 1;
      piVar4 = piVar4 + 1;
    }
    piVar3 = *(int **)(iVar1 + 0xc);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))(piVar3);
    }
    param_3 = param_3 + 1;
    param_1[3] = param_1[3] + 1;
    if (param_4 != (int *)0x0) {
      *param_4 = *param_4 + 1;
    }
    param_2 = param_2 - 1;
  }
  return 1;
}



/* ==== FUN_10002b10 @ 10002b10 ==== 
 * signature: undefined4 __stdcall FUN_10002b10(int param_1, int param_2)
 * body: 10002b10-10002b3f
 */

undefined4 FUN_10002b10(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_2 != 0) {
    while (*(int *)(param_1 + 0xc) != *(int *)(param_1 + 0x10)) {
      param_2 = param_2 + -1;
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
      if (param_2 == 0) {
        return uVar1;
      }
    }
    uVar1 = 1;
  }
  return uVar1;
}



/* ==== FUN_10002b40 @ 10002b40 ==== 
 * signature: undefined4 __stdcall FUN_10002b40(int param_1)
 * body: 10002b40-10002b4f
 */

undefined4 FUN_10002b40(int param_1)

{
  *(undefined4 *)(param_1 + 0xc) = 0;
  return 0;
}



/* ==== FUN_10002b50 @ 10002b50 ==== 
 * signature: int __stdcall FUN_10002b50(int param_1)
 * body: 10002b50-10002b7f
 */

int FUN_10002b50(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_10001e50(*(int *)(param_1 + 4),*(int **)(param_1 + 0xc),*(int **)(param_1 + 0x10));
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_10002b80 @ 10002b80 ==== 
 * signature: int __stdcall FUN_10002b80(int param_1, undefined4 param_2)
 * body: 10002b80-10002c37
 */

int FUN_10002b80(int param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int local_10c;
  int local_108;
  undefined4 local_100 [64];
  
  local_108 = 0;
  piVar1 = (int *)FUN_1000c980(*(int *)(param_1 + 4));
  if (piVar1 == (int *)0x0) {
    local_108 = -0x7ffbfffe;
  }
  else {
    local_10c = *(int *)(param_1 + 0x10);
    if (0x40 < local_10c) {
      local_10c = 0x40;
    }
    iVar4 = 0;
    if (0 < local_10c) {
      iVar3 = 0;
      puVar5 = local_100;
      do {
        piVar2 = FUN_1000c040(*(int **)(*(int *)(param_1 + 0x14) + iVar3));
        *puVar5 = piVar2;
        if (piVar2 == (int *)0x0) {
          return -0x7ffbfffe;
        }
        iVar3 = iVar3 + 0x58;
        puVar5 = puVar5 + 1;
        iVar4 = iVar4 + 1;
      } while (iVar4 < local_10c);
    }
    iVar4 = (**(code **)(*piVar1 + 0x14))(piVar1,0,0,local_10c,local_100,param_2);
    if (iVar4 != 0) {
      local_108 = iVar4;
    }
  }
  return local_108;
}



/* ==== FUN_10002c40 @ 10002c40 ==== 
 * signature: int __cdecl FUN_10002c40(int param_1, undefined4 * param_2)
 * body: 10002c40-10002c82
 */

int __cdecl FUN_10002c40(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = *(int **)(param_1 + 0x18);
  iVar2 = *piVar1;
  iVar3 = (**(code **)(iVar2 + 0x10))(piVar1,param_2,s__rt___CreateDictSecretKey___1001c04c);
  if (iVar3 != 0) {
    return iVar3;
  }
  (**(code **)(*(int *)*param_2 + 4))((int *)*param_2);
  (**(code **)(iVar2 + 0x1c))(piVar1,s__rt___CreateDictSecretKey___1001c04c);
  return 0;
}



/* ==== FUN_10002c90 @ 10002c90 ==== 
 * signature: int __cdecl FUN_10002c90(int * param_1)
 * body: 10002c90-10002d28
 */

int __cdecl FUN_10002c90(int *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *unaff_EBX;
  uint uVar4;
  int unaff_ESI;
  int iVar5;
  char *pcVar6;
  int *piStack_18;
  int iStack_14;
  uint uStack_10;
  code *pcStack_c;
  undefined1 local_8 [8];
  
  iVar5 = 4;
  (**(code **)(*param_1 + 0x20))(param_1,local_8);
  uVar4 = 0;
  if (uStack_10 != 0) {
    pcStack_c = *(code **)(*param_1 + 0x24);
    do {
      (*pcStack_c)(param_1,uVar4,&stack0xffffffe0,&iStack_14,&stack0xffffffe4);
      uVar3 = 0xffffffff;
      pcVar6 = unaff_EBX;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      iVar2 = iStack_14;
      if (unaff_ESI == 1) {
        (**(code **)(*param_1 + 0x14))(param_1,1,&piStack_18,4,unaff_EBX);
        iVar2 = FUN_10002c90(piStack_18);
      }
      iVar5 = iVar5 + 8 + ~uVar3 + iVar2;
      uVar4 = uVar4 + 1;
    } while (uVar4 < uStack_10);
  }
  return iVar5;
}



/* ==== FUN_10002d30 @ 10002d30 ==== 
 * signature: char * __cdecl FUN_10002d30(int * param_1)
 * body: 10002d30-10002fb1
 */

char * __cdecl FUN_10002d30(int *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 unaff_EBX;
  char *unaff_ESI;
  char *pcVar7;
  char *pcVar8;
  undefined1 *unaff_retaddr;
  undefined4 uVar9;
  int iStack_5c;
  uint uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  uint uStack_48;
  code *pcStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined2 uStack_14;
  undefined2 uStack_12;
  undefined2 uStack_10;
  undefined2 uStack_e;
  undefined4 uStack_c;
  
  (**(code **)(*param_1 + 0x20))(param_1,&local_40);
  pcVar2 = FUN_1000be60(unaff_retaddr,uStack_48);
  uStack_58 = 0;
  if (uStack_48 != 0) {
    pcStack_44 = *(code **)(*param_1 + 0x24);
    do {
      (*pcStack_44)(param_1,uStack_58,&stack0xffffffa0,&iStack_5c,&stack0xffffff9c);
      puVar3 = FUN_1000be60(pcVar2,unaff_EBX);
      pcVar2 = FUN_1000be60(puVar3,iStack_5c);
      uVar5 = 0xffffffff;
      pcVar7 = unaff_ESI;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      pcVar7 = unaff_ESI;
      pcVar8 = pcVar2;
      for (uVar6 = ~uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar8 = pcVar8 + 4;
      }
      for (uVar5 = ~uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar8 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar8 = pcVar8 + 1;
      }
      uVar5 = 0xffffffff;
      pcVar7 = unaff_ESI;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      pcVar2 = pcVar2 + ~uVar5;
      switch(unaff_EBX) {
      case 1:
        (**(code **)(*param_1 + 0x14))(param_1,unaff_EBX,&piStack_4c,4,unaff_ESI);
        pcVar2 = FUN_10002d30(piStack_4c);
        break;
      case 2:
        uVar9 = 0;
        goto LAB_10002f8f;
      case 3:
        (**(code **)(*param_1 + 0x14))(param_1,unaff_EBX,&uStack_50,4,unaff_ESI);
        uVar9 = uStack_50;
        goto LAB_10002f8f;
      case 4:
        (**(code **)(*param_1 + 0x14))(param_1,unaff_EBX,&uStack_54,4,unaff_ESI);
        pcVar2 = FUN_1000bf50(pcVar2,uStack_54);
        break;
      case 5:
        (**(code **)(*param_1 + 0x14))(param_1,unaff_EBX,&uStack_30,8,unaff_ESI);
        pcVar2 = FUN_1000bec0(pcVar2,uStack_30,uStack_2c);
        break;
      default:
        (**(code **)(*param_1 + 0x14))(param_1,unaff_EBX,pcVar2,iStack_5c,unaff_ESI);
        pcVar2 = pcVar2 + iStack_5c;
        break;
      case 7:
        (**(code **)(*param_1 + 0x14))(param_1,unaff_EBX,&uStack_18,0x10,unaff_ESI);
        puVar3 = FUN_1000be60(pcVar2,uStack_18);
        puVar3 = (undefined1 *)FUN_1000be20(puVar3,CONCAT22(uStack_12,uStack_14));
        puVar4 = (undefined4 *)FUN_1000be20(puVar3,CONCAT22(uStack_10,uStack_12));
        pcVar2 = (char *)(puVar4 + 2);
        *puVar4 = CONCAT22(uStack_e,uStack_10);
        puVar4[1] = uStack_c;
        break;
      case 10:
        (**(code **)(*param_1 + 0x14))(param_1,unaff_EBX,&uStack_38,8,unaff_ESI);
        pcVar2 = FUN_1000bfb0(pcVar2,uStack_38,uStack_34);
        break;
      case 0xb:
        (**(code **)(*param_1 + 0x14))(param_1,unaff_EBX,&local_40,8,unaff_ESI);
        pcVar2 = FUN_1000be60(pcVar2,uStack_3c);
        uVar9 = local_40;
        goto LAB_10002f8f;
      case 0xc:
        (**(code **)(*param_1 + 0x14))(param_1,unaff_EBX,&uStack_28,0x10,unaff_ESI);
        puVar3 = FUN_1000be60(pcVar2,uStack_28);
        puVar3 = FUN_1000be60(puVar3,uStack_24);
        pcVar2 = FUN_1000be60(puVar3,uStack_20);
        uVar9 = uStack_1c;
LAB_10002f8f:
        pcVar2 = FUN_1000be60(pcVar2,uVar9);
      }
      uStack_58 = uStack_58 + 1;
    } while (uStack_58 < uStack_48);
  }
  return pcVar2;
}



/* ==== FUN_10002fb2 @ 10002fb2 ==== 
 * signature: undefined __fastcall FUN_10002fb2(undefined4 param_1, char param_2)
 * body: 10002fb2-10002fb3
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_10002fb2(undefined4 param_1,char param_2)

{
  char *in_EAX;
  byte *unaff_ESI;
  
  *unaff_ESI = *unaff_ESI | (byte)((uint)param_1 >> 8);
  *in_EAX = *in_EAX + param_2;
  *in_EAX = *in_EAX + param_2;
  *in_EAX = *in_EAX + param_2;
  *in_EAX = *in_EAX + param_2;
  *(undefined4 *)unaff_ESI = *(undefined4 *)unaff_ESI;
  in_EAX[-0x2eaf1000] = in_EAX[-0x2eaf1000] + param_2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== FUN_10002ff0 @ 10002ff0 ==== 
 * signature: char * __cdecl FUN_10002ff0(undefined1 * param_1, int * param_2)
 * body: 10002ff0-1000324b
 */

char * __cdecl FUN_10002ff0(undefined1 *param_1,int *param_2)

{
  char cVar1;
  char *pcVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int unaff_EBX;
  undefined4 unaff_ESI;
  char *pcVar8;
  char *pcVar9;
  undefined4 uVar10;
  uint uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  int *piStack_148;
  uint uStack_144;
  undefined4 uStack_140;
  undefined4 local_13c;
  undefined4 auStack_138 [2];
  undefined4 auStack_130 [2];
  undefined4 uStack_128;
  undefined1 auStack_124 [4];
  undefined1 auStack_120 [4];
  undefined1 auStack_11c [4];
  undefined4 uStack_118;
  undefined1 auStack_114 [2];
  undefined1 auStack_112 [2];
  undefined4 uStack_110;
  undefined4 uStack_10c;
  char acStack_108 [264];
  
  pcVar2 = (char *)FUN_1000be90(param_1,(undefined1 *)&local_13c);
  (**(code **)(*param_2 + 0xc))(param_2,local_13c);
  uStack_158 = 0;
  if (uStack_144 != 0) {
    do {
      puVar3 = (undefined1 *)FUN_1000be90(pcVar2,&stack0xfffffea0);
      pcVar2 = (char *)FUN_1000be90(puVar3,&stack0xfffffea4);
      uVar6 = 0xffffffff;
      pcVar8 = pcVar2;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      pcVar8 = pcVar2;
      pcVar9 = acStack_108;
      for (uVar7 = ~uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = ~uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar8 = pcVar2;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      pcVar2 = pcVar2 + ~uVar6;
      switch(unaff_ESI) {
      case 1:
        iVar4 = (**(code **)(*param_2 + 0x10))(param_2,&piStack_148,acStack_108);
        if (iVar4 != 0) {
          return (char *)0x0;
        }
        pcVar2 = FUN_10002ff0(pcVar2,piStack_148);
        if (pcVar2 == (char *)0x0) {
          return (char *)0x0;
        }
        goto LAB_10003220;
      case 2:
        puVar5 = &uStack_14c;
        uStack_14c = 0;
        uVar10 = 4;
        break;
      case 3:
        pcVar2 = (char *)FUN_1000be90(pcVar2,(undefined1 *)&uStack_150);
        puVar5 = &uStack_150;
        uVar10 = 4;
        break;
      case 4:
        pcVar2 = (char *)FUN_1000bf80(pcVar2,(undefined1 *)&uStack_154);
        puVar5 = &uStack_154;
        uVar10 = 4;
        break;
      case 5:
        pcVar2 = (char *)FUN_1000bf10(pcVar2,(undefined1 *)auStack_130);
        puVar5 = auStack_130;
        uVar10 = 8;
        break;
      default:
        (**(code **)(*param_2 + 0x18))(param_2,unaff_ESI,pcVar2,unaff_EBX,acStack_108);
        pcVar2 = pcVar2 + unaff_EBX;
        goto LAB_10003220;
      case 7:
        puVar3 = (undefined1 *)FUN_1000be90(pcVar2,(undefined1 *)&uStack_118);
        puVar3 = (undefined1 *)FUN_1000be40(puVar3,auStack_114);
        puVar5 = (undefined4 *)FUN_1000be40(puVar3,auStack_112);
        uStack_110 = *puVar5;
        pcVar2 = (char *)(puVar5 + 2);
        uStack_10c = puVar5[1];
        puVar5 = &uStack_118;
        uVar10 = 0x10;
        break;
      case 10:
        pcVar2 = (char *)FUN_1000c000(pcVar2,(undefined1 *)auStack_138);
        puVar5 = auStack_138;
        uVar10 = 8;
        break;
      case 0xb:
        puVar3 = (undefined1 *)FUN_1000be90(pcVar2,(undefined1 *)&local_13c);
        pcVar2 = (char *)FUN_1000be90(puVar3,(undefined1 *)&uStack_140);
        puVar5 = &uStack_140;
        uVar10 = 8;
        break;
      case 0xc:
        puVar3 = (undefined1 *)FUN_1000be90(pcVar2,(undefined1 *)&uStack_128);
        puVar3 = (undefined1 *)FUN_1000be90(puVar3,auStack_124);
        puVar3 = (undefined1 *)FUN_1000be90(puVar3,auStack_120);
        pcVar2 = (char *)FUN_1000be90(puVar3,auStack_11c);
        puVar5 = &uStack_128;
        uVar10 = 0x10;
      }
      (**(code **)(*param_2 + 0x18))(param_2,unaff_ESI,puVar5,uVar10,acStack_108);
LAB_10003220:
      uStack_158 = uStack_158 + 1;
    } while (uStack_158 < uStack_144);
  }
  return pcVar2;
}



/* ==== FUN_10003280 @ 10003280 ==== 
 * signature: undefined4 * __thiscall FUN_10003280(void * this, undefined4 * param_1)
 * body: 10003280-10003294
 */

undefined4 * __thiscall FUN_10003280(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_1001b0a8;
  *param_1 = 0;
  return this;
}



/* ==== FUN_100032a0 @ 100032a0 ==== 
 * signature: undefined __fastcall FUN_100032a0(undefined4 * param_1)
 * body: 100032a0-100032a6
 */

void __fastcall FUN_100032a0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1001b0a8;
  return;
}



/* ==== FUN_100032b0 @ 100032b0 ==== 
 * signature: undefined __stdcall FUN_100032b0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100032b0-100032c8
 */

void FUN_100032b0(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_100032d0 @ 100032d0 ==== 
 * signature: undefined __stdcall FUN_100032d0(int param_1)
 * body: 100032d0-100032e8
 */

void FUN_100032d0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_100032f0 @ 100032f0 ==== 
 * signature: int __stdcall FUN_100032f0(undefined4 * param_1)
 * body: 100032f0-10003334
 */

int FUN_100032f0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_100032a0(param_1);
    }
    FUN_10008840(param_1,(int *)piVar1[3]);
    DAT_1001c128 = DAT_1001c128 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10003340 @ 10003340 ==== 
 * signature: int __stdcall FUN_10003340(int * param_1, undefined4 * param_2)
 * body: 10003340-100033c4
 */

int FUN_10003340(int *param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  void *this;
  int *piVar3;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_10008800(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    iVar1 = *param_1;
    *(int **)((int)this + 4) = param_1;
    pcVar2 = *(code **)(iVar1 + 4);
    *(undefined4 *)((int)this + 8) = 1;
    (*pcVar2)(param_1);
    (*pcVar2)(param_1);
    DAT_1001c128 = DAT_1001c128 + 1;
    if (this != (void *)0x0) {
      piVar3 = FUN_10003280(this,&local_4);
      goto LAB_10003395;
    }
  }
  piVar3 = (int *)0x0;
LAB_10003395:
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



/* ==== FUN_100033d0 @ 100033d0 ==== 
 * signature: int __stdcall FUN_100033d0(int param_1, undefined4 * param_2)
 * body: 100033d0-100033f3
 */

int FUN_100033d0(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_10002c40(*(int *)(param_1 + 4),param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_10003400 @ 10003400 ==== 
 * signature: undefined4 __stdcall FUN_10003400(undefined4 param_1, int * param_2, int * param_3)
 * body: 10003400-10003417
 */

undefined4 FUN_10003400(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = FUN_10002c90(param_2);
  *param_3 = iVar1;
  return 0;
}



/* ==== FUN_10003420 @ 10003420 ==== 
 * signature: undefined4 __stdcall FUN_10003420(undefined4 param_1, int * param_2, int param_3)
 * body: 10003420-1000343a
 */

undefined4 FUN_10003420(undefined4 param_1,int *param_2,int param_3)

{
  if (param_3 != 0) {
    FUN_10002d30(param_2);
  }
  return 0;
}



/* ==== FUN_10003440 @ 10003440 ==== 
 * signature: int __stdcall FUN_10003440(int param_1, undefined1 * param_2, int * param_3)
 * body: 10003440-10003494
 */

int FUN_10003440(int param_1,undefined1 *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  
  *param_3 = 0;
  iVar2 = FUN_10002c40(*(int *)(param_1 + 4),param_3);
  if (iVar2 == 0) {
    pcVar3 = FUN_10002ff0(param_2,(int *)*param_3);
    if (pcVar3 != (char *)0x0) {
      return 0;
    }
    iVar2 = -0x7ffbfffe;
  }
  piVar1 = (int *)*param_3;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *param_3 = 0;
  return iVar2;
}



/* ==== FUN_100034a0 @ 100034a0 ==== 
 * signature: undefined4 __stdcall FUN_100034a0(int * param_1, int * param_2)
 * body: 100034a0-100034ca
 */

undefined4 FUN_100034a0(int *param_1,int *param_2)

{
  if (*param_2 < 0x100) {
    param_2[*param_2 + 2] = (int)param_1;
    *param_2 = *param_2 + 1;
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))(param_1);
    }
    param_2[1] = param_2[1] + 1;
  }
  return 0;
}



/* ==== FUN_100034d0 @ 100034d0 ==== 
 * signature: int __cdecl FUN_100034d0(undefined4 param_1, char * param_2, byte param_3, undefined4 param_4, undefined4 param_5)
 * body: 100034d0-10003513
 */

int __cdecl
FUN_100034d0(undefined4 param_1,char *param_2,byte param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = param_1;
  local_8 = param_4;
  local_4 = param_5;
  iVar1 = FUN_1000afd0(param_2,FUN_10003a20,param_3,&local_c);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_10003520 @ 10003520 ==== 
 * signature: int __cdecl FUN_10003520(int * param_1, undefined4 param_2, undefined4 param_3, uint param_4, undefined4 param_5, undefined4 param_6)
 * body: 10003520-10003636
 */

int __cdecl
FUN_10003520(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *local_28;
  int *local_24;
  int *piStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 local_10;
  int *local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  piVar3 = (int *)0x0;
  local_28 = (int *)0x0;
  local_24 = (int *)0x0;
  if ((param_4 & 1) == 0) {
LAB_10003591:
    iVar2 = 0;
    if ((param_4 & 6) == 0) goto LAB_10003601;
    iVar1 = (**(code **)(*param_1 + 0xc))(param_1,&DAT_1001b4a8,&DAT_1001b4f8,&local_28);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*local_28 + 0x18))(local_28,param_2,param_3,&local_24);
      if (iVar1 == 0) {
        piStack_20 = param_1;
        uStack_1c = param_5;
        uStack_18 = param_6;
        iVar1 = FUN_1000b090(param_1,0,local_24,FUN_10003a20,param_4,&piStack_20);
        if (iVar1 == 0) goto LAB_10003601;
      }
    }
  }
  else {
    local_c = param_1;
    local_14 = param_2;
    local_10 = param_3;
    local_8 = param_5;
    local_4 = param_6;
    piVar3 = (int *)(**(code **)(*param_1 + 0x10))(param_1);
    if (piVar3 == (int *)0x0) {
      iVar2 = -0x7ffbfffe;
      goto LAB_10003601;
    }
    iVar1 = (**(code **)(*piVar3 + 0x14))(piVar3,FUN_10003670,&local_14);
    if (iVar1 == 0) goto LAB_10003591;
  }
  iVar2 = iVar1;
LAB_10003601:
  if (local_24 != (int *)0x0) {
    (**(code **)(*local_24 + 8))(local_24);
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  if (local_28 != (int *)0x0) {
    (**(code **)(*local_28 + 8))(local_28);
  }
  return iVar2;
}



/* ==== FUN_10003640 @ 10003640 ==== 
 * signature: int __cdecl FUN_10003640(byte * param_1, int param_2)
 * body: 10003640-10003661
 */

int __cdecl FUN_10003640(byte *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    bVar1 = *param_1;
    param_1 = param_1 + 1;
    iVar2 = iVar2 + (uint)bVar1;
  }
  return iVar2;
}



/* ==== FUN_10003670 @ 10003670 ==== 
 * signature: int __stdcall FUN_10003670(int * param_1, undefined4 param_2, int * param_3, int * param_4)
 * body: 10003670-100037b6
 */

/* WARNING: Removing unreachable block (ram,0x1000379e) */

int FUN_10003670(int *param_1,undefined4 param_2,int *param_3,int *param_4)

{
  short sVar1;
  code *pcVar2;
  short sVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  short *psVar8;
  int iVar9;
  char local_80 [44];
  undefined1 auStack_54 [20];
  uint local_40 [16];
  
  iVar9 = 0;
  iVar4 = FUN_100087c0(param_3,(int *)&DAT_1001b478);
  iVar7 = iVar9;
  if (iVar4 != 0) {
    piVar5 = FUN_1000c040(param_1);
    if (piVar5 == (int *)0x0) {
      iVar7 = 0;
    }
    else {
      iVar4 = *param_4;
      if (iVar4 != 0) {
        iVar6 = (**(code **)(*piVar5 + 0x14))(piVar5,3,local_40,4,s__rt___FormatValue___1001c010);
        if (iVar6 != 0) {
          local_40[0] = 0;
        }
        sVar3 = (short)local_40[0];
        local_40[0] = local_40[0] & 0xffffff00;
        psVar8 = (short *)param_4[1];
        do {
          if (iVar4 == 0) goto LAB_10003704;
          sVar1 = *psVar8;
          psVar8 = psVar8 + 1;
          iVar4 = iVar4 + -1;
        } while (sVar1 != sVar3);
      }
      local_40[0] = CONCAT31(local_40[0]._1_3_,1);
LAB_10003704:
      if ((char)local_40[0] != '\0') {
        pcVar2 = *(code **)(*piVar5 + 0x14);
        local_80[0] = '\0';
        (*pcVar2)(piVar5,9,local_80,0x40,&DAT_1001c000);
        auStack_54[0] = 0;
        (*pcVar2)(piVar5,9,auStack_54,0x40,s_Format_1001c068);
        iVar7 = FUN_10003910((int *)param_4[2],local_80,(char *)0x1);
        if ((iVar7 == 0) && (iVar7 = (*(code *)param_4[3])(0,param_4[4]), iVar7 == 0)) {
          (**(code **)(iRam00000000 + 8))(0);
          iVar7 = iVar9;
        }
      }
    }
  }
  return iVar7;
}



/* ==== FUN_100037c0 @ 100037c0 ==== 
 * signature: undefined4 __cdecl FUN_100037c0(int param_1, int param_2, int param_3, int * param_4)
 * body: 100037c0-1000387a
 */

undefined4 __cdecl FUN_100037c0(int param_1,int param_2,int param_3,int *param_4)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int local_8;
  int *local_4;
  
  iVar6 = 0;
  local_8 = 0;
  if (0 < param_3) {
    local_4 = (int *)(param_1 + 0x14);
    piVar5 = param_4;
    do {
      bVar1 = true;
      if ((param_2 == 0) && (iVar4 = 0, piVar3 = param_4, 0 < iVar6)) {
        do {
          bVar2 = FUN_10003880(*piVar5,*piVar3);
          if (bVar2) {
            bVar1 = false;
            break;
          }
          iVar4 = iVar4 + 1;
          piVar3 = piVar3 + 1;
        } while (iVar4 < iVar6);
      }
      if (bVar1) {
        *local_4 = *piVar5;
        local_8 = local_8 + 1;
        (**(code **)(*(int *)*piVar5 + 4))((int *)*piVar5);
        local_4 = local_4 + 1;
        if (0xff < local_8) break;
      }
      piVar5 = piVar5 + 1;
      iVar6 = iVar6 + 1;
    } while (iVar6 < param_3);
  }
  if (local_8 <= param_2) {
    param_2 = 0;
  }
  *(int *)(param_1 + 0xc) = param_2;
  *(int *)(param_1 + 0x10) = local_8;
  return 0;
}



/* ==== FUN_10003880 @ 10003880 ==== 
 * signature: bool __cdecl FUN_10003880(int param_1, int param_2)
 * body: 10003880-1000390b
 */

bool __cdecl FUN_10003880(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  bool bVar6;
  
  if (*(int *)(param_2 + 0xc) != *(int *)(param_1 + 0xc)) {
    return false;
  }
  iVar2 = FUN_100087c0((int *)(param_1 + 0x90),(int *)(param_2 + 0x90));
  if (iVar2 == 0) {
    return false;
  }
  pbVar3 = (byte *)(param_1 + 0xa0);
  pbVar5 = (byte *)(param_2 + 0xa0);
  do {
    bVar1 = *pbVar3;
    bVar6 = bVar1 < *pbVar5;
    if (bVar1 != *pbVar5) {
LAB_100038df:
      iVar2 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
      goto LAB_100038e4;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar3[1];
    bVar6 = bVar1 < pbVar5[1];
    if (bVar1 != pbVar5[1]) goto LAB_100038df;
    pbVar3 = pbVar3 + 2;
    pbVar5 = pbVar5 + 2;
  } while (bVar1 != 0);
  iVar2 = 0;
LAB_100038e4:
  if (iVar2 != 0) {
    return false;
  }
  uVar4 = FUN_10007f60((byte *)(param_1 + 0xa8),(byte *)(param_2 + 0xa8));
  return uVar4 == 0;
}



/* ==== FUN_10003910 @ 10003910 ==== 
 * signature: int __cdecl FUN_10003910(int * param_1, char * param_2, char * param_3)
 * body: 10003910-10003a16
 */

int __cdecl FUN_10003910(int *param_1,char *param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 unaff_EBX;
  char *unaff_ESI;
  CHAR *pCVar6;
  char *pcVar7;
  LPSTR pCVar8;
  char *pcVar9;
  undefined4 *unaff_retaddr;
  int *in_stack_00000020;
  
  iVar2 = (**(code **)(*param_1 + 0xc))(param_1,&DAT_1001b4a8,&DAT_1001b4b8);
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = *in_stack_00000020;
  FUN_100117f0((char *)(iVar2 + 0x10),unaff_ESI,0x40);
  *(undefined4 *)(iVar2 + 0xc) = unaff_EBX;
  if (unaff_retaddr != (undefined4 *)0x0) {
    *(undefined4 *)(iVar2 + 0x90) = *unaff_retaddr;
    *(undefined4 *)(iVar2 + 0x94) = unaff_retaddr[1];
    *(undefined4 *)(iVar2 + 0x98) = unaff_retaddr[2];
    *(undefined4 *)(iVar2 + 0x9c) = unaff_retaddr[3];
  }
  if (param_3 == (char *)0x0) {
    *(undefined1 *)(iVar2 + 0xa0) = 0;
  }
  else {
    uVar4 = 0xffffffff;
    do {
      pcVar7 = param_3;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar7 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar7;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pCVar6 = pcVar7 + -uVar4;
    pCVar8 = (LPSTR)(iVar2 + 0xa0);
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pCVar8 = *(undefined4 *)pCVar6;
      pCVar6 = pCVar6 + 4;
      pCVar8 = pCVar8 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pCVar8 = *pCVar6;
      pCVar6 = pCVar6 + 1;
      pCVar8 = pCVar8 + 1;
    }
    iVar3 = FUN_1000bcf0((LPSTR)(iVar2 + 0xa0));
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  if (param_1 != (int *)0x0) {
    FUN_1000ace0((char *)param_1,0x104,(char *)(iVar2 + 0xa8));
  }
  if (param_2 == (char *)0x0) {
    *(undefined1 *)(iVar2 + 0x50) = 0;
    return 0;
  }
  uVar4 = 0xffffffff;
  do {
    pcVar7 = param_2;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar7 = param_2 + 1;
    cVar1 = *param_2;
    param_2 = pcVar7;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar7 = pcVar7 + -uVar4;
  pcVar9 = (char *)(iVar2 + 0x50);
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar9 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar9 = pcVar9 + 1;
  }
  return 0;
}



/* ==== FUN_10003a20 @ 10003a20 ==== 
 * signature: int __stdcall FUN_10003a20(char * param_1)
 * body: 10003a20-10003a93
 */

/* WARNING: Removing unreachable block (ram,0x10003a80) */

int FUN_10003a20(char *param_1)

{
  int iVar1;
  int iVar2;
  char *in_stack_00000018;
  undefined4 *in_stack_0000001c;
  
  iVar1 = FUN_10003910((int *)*in_stack_0000001c,param_1,in_stack_00000018);
  if ((iVar1 != 0) ||
     (iVar1 = (*(code *)in_stack_0000001c[1])(0,in_stack_0000001c[2]), iVar2 = 0, iVar1 != 0)) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_10003aa0 @ 10003aa0 ==== 
 * signature: undefined4 * __thiscall FUN_10003aa0(void * this, undefined4 * param_1)
 * body: 10003aa0-10003ab4
 */

undefined4 * __thiscall FUN_10003aa0(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_1001b0c8;
  *param_1 = 0;
  return this;
}



/* ==== FUN_10003ac0 @ 10003ac0 ==== 
 * signature: undefined __fastcall FUN_10003ac0(undefined4 * param_1)
 * body: 10003ac0-10003ac6
 */

void __fastcall FUN_10003ac0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1001b0c8;
  return;
}



/* ==== FUN_10003ad0 @ 10003ad0 ==== 
 * signature: undefined __stdcall FUN_10003ad0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10003ad0-10003ae8
 */

void FUN_10003ad0(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10003af0 @ 10003af0 ==== 
 * signature: undefined __stdcall FUN_10003af0(int param_1)
 * body: 10003af0-10003b08
 */

void FUN_10003af0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10003b10 @ 10003b10 ==== 
 * signature: int __stdcall FUN_10003b10(undefined4 * param_1)
 * body: 10003b10-10003b54
 */

int FUN_10003b10(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10003ac0(param_1);
    }
    FUN_10008840(param_1,(int *)piVar1[3]);
    DAT_1001c128 = DAT_1001c128 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10003b60 @ 10003b60 ==== 
 * signature: int __stdcall FUN_10003b60(int * param_1, undefined4 * param_2)
 * body: 10003b60-10003be4
 */

int FUN_10003b60(int *param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  void *this;
  int *piVar3;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_10008800(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    iVar1 = *param_1;
    *(int **)((int)this + 4) = param_1;
    pcVar2 = *(code **)(iVar1 + 4);
    *(undefined4 *)((int)this + 8) = 1;
    (*pcVar2)(param_1);
    (*pcVar2)(param_1);
    DAT_1001c128 = DAT_1001c128 + 1;
    if (this != (void *)0x0) {
      piVar3 = FUN_10003aa0(this,&local_4);
      goto LAB_10003bb5;
    }
  }
  piVar3 = (int *)0x0;
LAB_10003bb5:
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



/* ==== FUN_10003bf0 @ 10003bf0 ==== 
 * signature: int __stdcall FUN_10003bf0(int param_1)
 * body: 10003bf0-10003c23
 */

int FUN_10003bf0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_1000cdd0(*(int *)(param_1 + 4));
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar2 = FUN_1000b460();
  iVar1 = 0;
  if (iVar2 != 0) {
    iVar1 = iVar2;
  }
  return iVar1;
}



/* ==== FUN_10003c30 @ 10003c30 ==== 
 * signature: int __stdcall FUN_10003c30(undefined4 * param_1, int * param_2, byte param_3, int * param_4)
 * body: 10003c30-10003ec6
 */

int FUN_10003c30(undefined4 *param_1,int *param_2,byte param_3,int *param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int *unaff_EBX;
  int *piVar5;
  int *local_534;
  int local_530;
  STGMEDIUM local_52c;
  undefined1 auStack_520 [16];
  uint uStack_510;
  WCHAR aWStack_50c [130];
  int local_408 [258];
  
  local_530 = 0;
  piVar1 = *(int **)(param_1[1] + 8);
  uVar2 = *(undefined4 *)(param_1[1] + 0xc);
  local_534 = (int *)0x0;
  local_52c.tymed = 0;
  local_52c.u.hBitmap = (HBITMAP)0x0;
  local_52c.pUnkForRelease = (IUnknown *)0x0;
  *param_4 = 0;
  piVar5 = local_408;
  for (iVar4 = 0x102; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar5 = 0;
    piVar5 = piVar5 + 1;
  }
  if (param_2 == (int *)0x0) {
    local_530 = -0x7ffbffff;
    iVar4 = local_530;
  }
  else {
    iVar4 = (**(code **)(*param_2 + 0x20))(param_2,1,&local_534);
    if (iVar4 == 0) {
      (**(code **)(*local_534 + 0x14))(local_534);
      iVar4 = (**(code **)(*unaff_EBX + 0xc))(unaff_EBX,1,&local_52c.pUnkForRelease,0);
      while ((iVar4 == 0 && (local_408[0] < 0x100))) {
        if ((param_3 & 1) != 0) {
          local_408[1] = 0;
          iVar4 = FUN_10003520(piVar1,1,auStack_520,1,FUN_100034a0,local_408);
          if (iVar4 != 0) goto LAB_10003e4d;
        }
        if ((param_3 & 6) != 0) {
          if ((uStack_510 & 2) != 0) {
            uStack_510 = 2;
            iVar4 = (**(code **)(*param_2 + 0xc))(param_2,auStack_520,&local_52c);
            if ((iVar4 != 0) ||
               (iVar4 = FUN_1000b4b0(local_52c.u.lpszFileName,0x104,aWStack_50c), iVar4 != 0))
            goto LAB_10003e4d;
            local_408[1] = 0;
            iVar4 = FUN_100034d0(piVar1,(char *)aWStack_50c,param_3,FUN_100034a0,local_408);
            if (iVar4 != 0) goto LAB_10003e4d;
            FUN_1000b580(piVar1,uVar2,&local_52c);
          }
          local_408[1] = 0;
          iVar4 = FUN_10003520(piVar1,1,auStack_520,6,FUN_100034a0,local_408);
          if (iVar4 != 0) goto LAB_10003e4d;
        }
        iVar4 = (**(code **)(*local_534 + 0xc))(local_534,1,auStack_520,0);
      }
      if (local_408[0] == 0) {
        local_530 = -0x7ffbed35;
        iVar4 = local_530;
      }
      else {
        iVar4 = (**(code **)*param_1)(param_1,&DAT_1001b4c8,param_4);
        if ((iVar4 == 0) &&
           (iVar4 = FUN_100037c0(*param_4,0,local_408[0],local_408 + 2), iVar4 == 0))
        goto LAB_10003e6d;
      }
    }
  }
LAB_10003e4d:
  local_530 = iVar4;
  piVar5 = (int *)*param_4;
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 8))(piVar5);
    *param_4 = 0;
  }
LAB_10003e6d:
  iVar4 = 0;
  if (0 < local_408[0]) {
    piVar5 = local_408 + 2;
    do {
      piVar3 = (int *)*piVar5;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 8))(piVar3);
      }
      piVar5 = piVar5 + 1;
      iVar4 = iVar4 + 1;
    } while (iVar4 < local_408[0]);
  }
  FUN_1000b580(piVar1,uVar2,&local_52c);
  if (local_534 != (int *)0x0) {
    (**(code **)(*local_534 + 8))(local_534);
  }
  return local_530;
}



/* ==== FUN_10003ed0 @ 10003ed0 ==== 
 * signature: int __stdcall FUN_10003ed0(undefined4 * param_1, undefined4 param_2, undefined4 param_3, uint param_4, int * param_5)
 * body: 10003ed0-10003fa8
 */

int FUN_10003ed0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4,int *param_5
                )

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_408 [258];
  
  iVar3 = 0;
  *param_5 = 0;
  piVar4 = local_408;
  for (iVar2 = 0x102; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar4 = 0;
    piVar4 = piVar4 + 1;
  }
  iVar2 = FUN_10003520(*(int **)(param_1[1] + 8),param_2,param_3,param_4,FUN_100034a0,local_408);
  if (iVar2 == 0) {
    if (local_408[0] == 0) {
      iVar2 = -0x7ffbed35;
    }
    else {
      iVar2 = (**(code **)*param_1)(param_1,&DAT_1001b4c8,param_5);
      if ((iVar2 == 0) && (iVar2 = FUN_100037c0(*param_5,0,local_408[0],local_408 + 2), iVar2 == 0))
      goto LAB_10003f79;
    }
  }
  piVar4 = (int *)*param_5;
  iVar3 = iVar2;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))(piVar4);
    *param_5 = 0;
  }
LAB_10003f79:
  iVar2 = 0;
  if (0 < local_408[0]) {
    piVar4 = local_408 + 2;
    do {
      piVar1 = (int *)*piVar4;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
      }
      piVar4 = piVar4 + 1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_408[0]);
  }
  return iVar3;
}



/* ==== FUN_10003fb0 @ 10003fb0 ==== 
 * signature: int __stdcall FUN_10003fb0(int param_1, int * param_2, undefined4 * param_3)
 * body: 10003fb0-1000404f
 */

int FUN_10003fb0(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  *param_3 = 0;
  if (param_2 == (int *)0x0) {
    iVar2 = -0x7ffbffff;
  }
  else {
    if (*param_2 != -0x1123545) {
      return -0x7ffbffff;
    }
    iVar1 = FUN_10003640((byte *)(param_2 + 2),0x1a0);
    if (iVar1 != param_2[1]) {
      return -0x7ffbffff;
    }
    iVar1 = FUN_10003910(*(int **)(*(int *)(param_1 + 4) + 8),(char *)(param_2 + 3),
                         (char *)param_2[2]);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  return iVar2;
}



/* ==== FUN_10004050 @ 10004050 ==== 
 * signature: undefined4 __stdcall FUN_10004050(int * param_1, int * param_2)
 * body: 10004050-10004076
 */

undefined4 FUN_10004050(int *param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *param_2 = (int)param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))(param_1);
  }
  return 0;
}



/* ==== FUN_10004080 @ 10004080 ==== 
 * signature: int __stdcall FUN_10004080(int param_1, LPCSTR param_2, int param_3, uint param_4, undefined4 * param_5)
 * body: 10004080-10004149
 */

int FUN_10004080(int param_1,LPCSTR param_2,int param_3,uint param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 local_10c;
  code *local_108;
  undefined4 *local_104;
  char local_100 [256];
  
  *param_5 = 0;
  if (param_2 == (LPCSTR)0x0) {
    if (param_3 == 0) {
      iVar1 = -0x7ffbffff;
    }
    else {
      local_10c = *(undefined4 *)(*(int *)(param_1 + 4) + 8);
      local_104 = param_5;
      local_108 = FUN_10004050;
      iVar2 = FUN_1000b090(*(undefined4 *)(*(int *)(param_1 + 4) + 8),param_3,(int *)0x0,
                           FUN_10003a20,param_4,&local_10c);
      iVar1 = 0;
      if (iVar2 != 0) {
        iVar1 = iVar2;
      }
    }
  }
  else {
    iVar1 = FUN_1000b290(param_2,0x100,local_100);
    if ((iVar1 == 0) &&
       (iVar2 = FUN_10003910(*(int **)(*(int *)(param_1 + 4) + 8),local_100,(char *)0x4), iVar1 = 0,
       iVar2 != 0)) {
      iVar1 = iVar2;
    }
  }
  return iVar1;
}



/* ==== FUN_10004150 @ 10004150 ==== 
 * signature: undefined __stdcall FUN_10004150(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10004150-10004168
 */

void FUN_10004150(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10004170 @ 10004170 ==== 
 * signature: undefined __stdcall FUN_10004170(int param_1)
 * body: 10004170-10004188
 */

void FUN_10004170(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10004190 @ 10004190 ==== 
 * signature: int __stdcall FUN_10004190(undefined4 * param_1)
 * body: 10004190-100041d4
 */

int FUN_10004190(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10004290(param_1);
    }
    FUN_10008840(param_1,(int *)piVar1[3]);
    DAT_1001c128 = DAT_1001c128 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_100041e0 @ 100041e0 ==== 
 * signature: int __stdcall FUN_100041e0(int * param_1, undefined4 * param_2)
 * body: 100041e0-10004267
 */

int FUN_100041e0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  void *this;
  int *piVar3;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_10008800(0x414,(int *)param_1[3]);
  if (this != (void *)0x0) {
    iVar1 = *param_1;
    *(int **)((int)this + 4) = param_1;
    pcVar2 = *(code **)(iVar1 + 4);
    *(undefined4 *)((int)this + 8) = 1;
    (*pcVar2)(param_1);
    (*pcVar2)(param_1);
    DAT_1001c128 = DAT_1001c128 + 1;
    if (this != (void *)0x0) {
      piVar3 = FUN_10004270(this,&local_4);
      goto LAB_10004238;
    }
  }
  piVar3 = (int *)0x0;
LAB_10004238:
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



/* ==== FUN_10004270 @ 10004270 ==== 
 * signature: undefined4 * __thiscall FUN_10004270(void * this, undefined4 * param_1)
 * body: 10004270-10004288
 */

undefined4 * __thiscall FUN_10004270(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_1001b0e8;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *param_1 = 0;
  return this;
}



/* ==== FUN_10004290 @ 10004290 ==== 
 * signature: undefined __fastcall FUN_10004290(undefined4 * param_1)
 * body: 10004290-100042bd
 */

void __fastcall FUN_10004290(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  *param_1 = &PTR_FUN_1001b0e8;
  iVar2 = 0;
  if (0 < (int)param_1[4]) {
    piVar3 = param_1 + 5;
    do {
      piVar1 = (int *)*piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
      }
      piVar3 = piVar3 + 1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)param_1[4]);
  }
  return;
}



/* ==== FUN_100042c0 @ 100042c0 ==== 
 * signature: undefined4 __stdcall FUN_100042c0(int param_1, uint param_2, undefined4 * param_3, int * param_4)
 * body: 100042c0-1000433d
 */

undefined4 FUN_100042c0(int param_1,uint param_2,undefined4 *param_3,int *param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  
  if (param_2 < 2) {
    if (param_4 == (int *)0x0) goto joined_r0x100042f6;
  }
  else if (param_4 == (int *)0x0) {
    return 0x80070057;
  }
  *param_4 = 0;
joined_r0x100042f6:
  while( true ) {
    if (param_2 == 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x10) == *(int *)(param_1 + 0xc)) break;
    piVar1 = *(int **)(param_1 + 0x14 + *(int *)(param_1 + 0xc) * 4);
    puVar2 = param_3 + 1;
    param_2 = param_2 - 1;
    *param_3 = piVar1;
    (**(code **)(*piVar1 + 4))(piVar1);
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    param_3 = puVar2;
    if (param_4 != (int *)0x0) {
      *param_4 = *param_4 + 1;
    }
  }
  return 1;
}



/* ==== FUN_10004340 @ 10004340 ==== 
 * signature: undefined4 __stdcall FUN_10004340(int param_1, int param_2)
 * body: 10004340-1000436f
 */

undefined4 FUN_10004340(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_2 != 0) {
    while (*(int *)(param_1 + 0xc) != *(int *)(param_1 + 0x10)) {
      param_2 = param_2 + -1;
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
      if (param_2 == 0) {
        return uVar1;
      }
    }
    uVar1 = 1;
  }
  return uVar1;
}



/* ==== FUN_10004370 @ 10004370 ==== 
 * signature: undefined4 __stdcall FUN_10004370(int param_1)
 * body: 10004370-1000437f
 */

undefined4 FUN_10004370(int param_1)

{
  *(undefined4 *)(param_1 + 0xc) = 0;
  return 0;
}



/* ==== FUN_10004380 @ 10004380 ==== 
 * signature: int __stdcall FUN_10004380(undefined4 * param_1, int * param_2)
 * body: 10004380-100043ca
 */

int FUN_10004380(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)*param_1)(param_1,&DAT_1001b4c8,param_2);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar2 = FUN_100037c0(*param_2,param_1[3],param_1[4],param_1 + 5);
  iVar1 = 0;
  if (iVar2 != 0) {
    iVar1 = iVar2;
  }
  return iVar1;
}



/* ==== FUN_100043d0 @ 100043d0 ==== 
 * signature: undefined4 * __thiscall FUN_100043d0(void * this, undefined4 * param_1)
 * body: 100043d0-100043e4
 */

undefined4 * __thiscall FUN_100043d0(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_1001b108;
  *param_1 = 0;
  return this;
}



/* ==== FUN_100043f0 @ 100043f0 ==== 
 * signature: undefined __fastcall FUN_100043f0(undefined4 * param_1)
 * body: 100043f0-100043f6
 */

void __fastcall FUN_100043f0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1001b108;
  return;
}



/* ==== FUN_10004400 @ 10004400 ==== 
 * signature: undefined __stdcall FUN_10004400(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10004400-10004418
 */

void FUN_10004400(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10004420 @ 10004420 ==== 
 * signature: undefined __stdcall FUN_10004420(int param_1)
 * body: 10004420-10004438
 */

void FUN_10004420(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10004440 @ 10004440 ==== 
 * signature: int __stdcall FUN_10004440(undefined4 * param_1)
 * body: 10004440-10004484
 */

int FUN_10004440(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_100043f0(param_1);
    }
    FUN_10008840(param_1,(int *)piVar1[3]);
    DAT_1001c128 = DAT_1001c128 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10004490 @ 10004490 ==== 
 * signature: int __stdcall FUN_10004490(int * param_1, undefined4 * param_2)
 * body: 10004490-10004517
 */

int FUN_10004490(int *param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  void *this;
  int *piVar3;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_10008800(0x1ac,(int *)param_1[3]);
  if (this != (void *)0x0) {
    iVar1 = *param_1;
    *(int **)((int)this + 4) = param_1;
    pcVar2 = *(code **)(iVar1 + 4);
    *(undefined4 *)((int)this + 8) = 1;
    (*pcVar2)(param_1);
    (*pcVar2)(param_1);
    DAT_1001c128 = DAT_1001c128 + 1;
    if (this != (void *)0x0) {
      piVar3 = FUN_100043d0(this,&local_4);
      goto LAB_100044e8;
    }
  }
  piVar3 = (int *)0x0;
LAB_100044e8:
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



/* ==== FUN_10004520 @ 10004520 ==== 
 * signature: undefined4 __stdcall FUN_10004520(int param_1, int param_2, char * param_3)
 * body: 10004520-10004584
 */

undefined4 FUN_10004520(int param_1,int param_2,char *param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    return 0x80040014;
  }
  uVar2 = 0xffffffff;
  pcVar4 = (char *)(param_1 + 0x10);
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  if (param_2 < (int)~uVar2) {
    return 0x800412c9;
  }
  uVar2 = 0xffffffff;
  pcVar4 = (char *)(param_1 + 0x10);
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
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined4 *)param_3 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    param_3 = param_3 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *param_3 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    param_3 = param_3 + 1;
  }
  return 0;
}



/* ==== FUN_10004590 @ 10004590 ==== 
 * signature: int __stdcall FUN_10004590(int param_1, undefined4 * param_2)
 * body: 10004590-1000469a
 */

int FUN_10004590(int param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  int local_4;
  
  local_4 = 0;
  if (*(int *)(param_1 + 0xc) == 0) {
    local_4 = -0x7ffbffec;
    iVar2 = local_4;
  }
  else {
    uVar3 = 0xffffffff;
    pcVar5 = (char *)(param_1 + 0x10);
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
    pcVar6 = (char *)(param_2 + 3);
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
    param_2[2] = *(undefined4 *)(param_1 + 0xc);
    param_2[0x23] = *(undefined4 *)(param_1 + 0x90);
    param_2[0x24] = *(undefined4 *)(param_1 + 0x94);
    param_2[0x25] = *(undefined4 *)(param_1 + 0x98);
    param_2[0x26] = *(undefined4 *)(param_1 + 0x9c);
    iVar2 = FUN_1000ace0((char *)(param_1 + 0xa8),0x104,(char *)(param_2 + 0x29));
    if (iVar2 == 0) {
      uVar3 = 0xffffffff;
      pcVar5 = (char *)(param_1 + 0x50);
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
      pcVar6 = (char *)(param_2 + 0x13);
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
      uVar3 = 0xffffffff;
      pcVar5 = (char *)(param_1 + 0xa0);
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
      pcVar6 = (char *)(param_2 + 0x27);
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
      *param_2 = 0xfeedcabb;
      iVar2 = FUN_10003640((byte *)(param_2 + 2),0x1a0);
      param_2[1] = iVar2;
      iVar2 = local_4;
    }
  }
  local_4 = iVar2;
  return local_4;
}



/* ==== FUN_100046a0 @ 100046a0 ==== 
 * signature: int __stdcall FUN_100046a0(int * param_1)
 * body: 100046a0-10004778
 */

int FUN_100046a0(int *param_1)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  undefined4 unaff_EBX;
  int iVar5;
  
  piVar1 = (int *)(**(code **)(**(int **)(param_1[1] + 8) + 0x10))(*(int **)(param_1[1] + 8));
  *param_1 = 0;
  iVar3 = param_1[3];
  if (iVar3 == 1) {
    piVar4 = param_1 + 0x14;
    pcVar2 = s_Format_1001c068;
    if ((char)*piVar4 == '\0') {
      pcVar2 = (char *)0x0;
      piVar4 = (int *)0x0;
    }
    iVar3 = FUN_1000cac0(piVar1,param_1 + 0x24,(int *)&DAT_1001b478,pcVar2,piVar4);
    if (iVar3 == 0) {
      iVar3 = (**(code **)(*piVar1 + 0x24))(piVar1,unaff_EBX,&DAT_1001b478,param_1);
      goto joined_r0x10004748;
    }
  }
  else {
    if (iVar3 == 2) {
      iVar3 = FUN_1000b450();
    }
    else {
      if (iVar3 != 4) {
        iVar5 = -0x7ffbffec;
        goto LAB_10004763;
      }
      iVar3 = FUN_1000cd00(param_1[1],param_1 + 0x2a,param_1);
    }
joined_r0x10004748:
    iVar5 = 0;
    if (iVar3 == 0) goto LAB_10004763;
  }
  iVar5 = iVar3;
LAB_10004763:
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return iVar5;
}



/* ==== FUN_10004780 @ 10004780 ==== 
 * signature: undefined4 __stdcall FUN_10004780(int param_1, int * param_2)
 * body: 10004780-1000479d
 */

undefined4 FUN_10004780(int param_1,int *param_2)

{
  if (*(int *)(param_1 + 0xc) == 0) {
    return 0x80040014;
  }
  *param_2 = *(int *)(param_1 + 0xc);
  return 0;
}



/* ==== FUN_100047a0 @ 100047a0 ==== 
 * signature: undefined4 __stdcall FUN_100047a0(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 100047a0-100049b5
 */

undefined4 FUN_100047a0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 unaff_EBX;
  undefined4 *unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int *piVar5;
  undefined4 uVar6;
  char *pcVar7;
  int iStack_78;
  uint local_74;
  uint local_70;
  uint local_6c [5];
  int *piStack_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 local_40 [52];
  undefined4 uStack_c;
  int *piStack_8;
  
  local_6c[2] = 0;
  local_6c[1] = 0;
  local_6c[0] = 0;
  local_70 = 0;
  piVar1 = (int *)param_4[1];
  local_74 = 0;
  local_6c[3] = 0;
  local_6c[4] = 0;
  pcVar7 = s_Format_1001c068;
  uVar6 = 0x40;
  local_50 = 0;
  local_54 = 0;
  local_40[0] = 0;
  piVar5 = param_1;
  (**(code **)(*param_1 + 0x14))(param_1,9,local_40,0x40,s_Format_1001c068);
  if ((char)local_54 != '\0') {
    iVar3 = (**(code **)(*(int *)param_4[2] + 0xc))((int *)param_4[2],&local_54,&stack0xffffff76);
    if (iVar3 != 0) goto LAB_1000497d;
    local_6c[3] = (uint)pcVar7 >> 0x10;
    iVar3 = (**(code **)(*param_1 + 0x18))(param_1,3,local_6c + 3,4,s__rt___FormatValue___1001c010);
    if (((((iVar3 != 0) ||
          (iVar3 = FUN_10004a00(param_1,s_FileCreator_1001c0a4,piVar1,(int *)&stack0xffffff78,
                                local_6c), iVar3 != 0)) ||
         (iVar3 = FUN_10004a00(param_1,s_FileTypes_1001c098,piVar1,&iStack_78,&local_74), iVar3 != 0
         )) || ((iVar3 = FUN_10004a00(param_1,s_MacScrapTypes_1001c088,piVar1,
                                      (int *)&stack0xffffff84,&local_70), iVar3 != 0 ||
                (iVar3 = FUN_10004a00(param_1,s_FileExts_1001c07c,piVar1,(int *)&stack0xffffff80,
                                      local_6c + 2), iVar3 != 0)))) ||
       (iVar3 = FUN_10004a00(param_1,s_MimeType_1001c070,piVar1,(int *)&stack0xffffff7c,local_6c + 1
                            ), iVar3 != 0)) goto LAB_1000497d;
    uVar4 = 0;
    if (3 < local_6c[0]) {
      uVar4 = *unaff_EBP;
    }
    iVar3 = (**(code **)(*(int *)param_4[2] + 0x28))
                      ((int *)param_4[2],param_1,(uint)pcVar7 >> 0x10,uVar4,local_74 >> 2,iStack_78,
                       local_70 >> 2,unaff_EBX,unaff_ESI,unaff_EDI);
    if ((iVar3 != 0) || (iVar3 = FUN_1000c080(param_1,param_1), iVar3 != 0)) goto LAB_1000497d;
  }
  iVar3 = FUN_100087c0(piStack_8,(int *)&DAT_1001b448);
  if (iVar3 != 0) {
    local_6c[4] = uStack_c;
    piStack_58 = param_1;
    (**(code **)(*(int *)*param_4 + 0x14))((int *)*param_4,FUN_100049c0,local_6c + 4);
  }
LAB_1000497d:
  pcVar2 = *(code **)(*piVar1 + 0x10);
  (*pcVar2)(piVar1,iStack_78);
  (*pcVar2)(piVar1,unaff_EDI);
  (*pcVar2)(piVar1,uVar6);
  (*pcVar2)(piVar1,piVar5);
  (*pcVar2)(piVar1,unaff_EDI);
  return 0;
}



/* ==== FUN_100049c0 @ 100049c0 ==== 
 * signature: int __stdcall FUN_100049c0(int * param_1, int * param_2, undefined4 param_3, undefined4 * param_4)
 * body: 100049c0-100049ff
 */

int FUN_100049c0(int *param_1,int *param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = FUN_100087c0(param_2,(int *)*param_4);
  if (iVar1 != 0) {
    piVar2 = FUN_1000c040(param_1);
    if (piVar2 == (int *)0x0) {
      iVar1 = FUN_1000c080(param_1,(int *)param_4[1]);
      if (iVar1 != 0) {
        iVar3 = iVar1;
      }
    }
  }
  return iVar3;
}



/* ==== FUN_10004a00 @ 10004a00 ==== 
 * signature: undefined4 __cdecl FUN_10004a00(int * param_1, undefined4 param_2, undefined4 param_3, int * param_4, undefined4 * param_5)
 * body: 10004a00-10004a97
 */

undefined4 __cdecl
FUN_10004a00(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 unaff_EBP;
  undefined4 unaff_EDI;
  int *local_4;
  
  iVar1 = *param_1;
  *param_4 = 0;
  iVar1 = (**(code **)(iVar1 + 0x28))(param_1,&local_4,param_5,param_2);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*local_4 + 0xc))(local_4,*param_5);
    *param_4 = iVar1;
    if ((iVar1 != 0) &&
       (iVar1 = (**(code **)(*param_1 + 0x14))(param_1,unaff_EDI,iVar1,*param_5,0), iVar1 == 0)) {
      return unaff_EBP;
    }
  }
  if (*param_4 != 0) {
    (**(code **)(*local_4 + 0x10))(local_4,*param_4);
    *param_4 = 0;
  }
  *param_5 = 0;
  return 0;
}



/* ==== FUN_10004aa0 @ 10004aa0 ==== 
 * signature: int __cdecl FUN_10004aa0(undefined4 * param_1)
 * body: 10004aa0-10004bea
 */

/* WARNING: Removing unreachable block (ram,0x10004bbd) */

int __cdecl FUN_10004aa0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_24;
  int *piVar7;
  char cStack_c;
  
  iVar6 = 0;
  uStack_24 = s__rt___DoingValidation___1001c0c8;
  piVar1 = (int *)param_1[6];
  iVar2 = *piVar1;
  iVar4 = (**(code **)(iVar2 + 0x14))();
  if (iVar4 != 0) {
    uStack_24._0_3_ = (uint3)(ushort)uStack_24;
  }
  piVar7 = (int *)0x0;
  iVar4 = iVar6;
  if (uStack_24._2_1_ == '\0') {
    uStack_24 = (char *)CONCAT13(1,(uint3)uStack_24);
    (**(code **)(iVar2 + 0x18))(piVar1,6,(int)&uStack_24 + 3,1,s__rt___DoingValidation___1001c0c8);
    iVar5 = (**(code **)(iVar2 + 0x14))
                      (piVar1,6,&stack0xffffffcb,1,s__rt___ConnectedAgents___1001c0b0);
    if (iVar5 != 0) {
      uStack_24 = (char *)((uint)uStack_24 & 0xffffff);
    }
    if ((uStack_24._3_1_ == '\0') || (cStack_c != '\0')) {
      if (param_1[3] == 0) {
        iVar4 = -0x7ffbfffe;
      }
      else {
        piVar7 = (int *)(**(code **)(*(int *)param_1[2] + 0x10))((int *)param_1[2]);
        if (piVar7 == (int *)0x0) {
          iVar4 = -0x7ffbfffe;
        }
        else {
          iVar4 = (**(code **)*param_1)(param_1,&DAT_1001b4f8,&stack0xffffffe8);
          if ((iVar4 == 0) &&
             (iVar4 = (**(code **)(*piVar7 + 0x14))(piVar7,FUN_100047a0,&stack0xffffffe0),
             iVar4 == 0)) {
            uStack_24 = (char *)CONCAT13(1,(uint3)uStack_24);
            (**(code **)(iVar2 + 0x18))
                      (piVar1,6,(int)&uStack_24 + 3,1,s__rt___ConnectedAgents___1001c0b0);
            iVar4 = iVar6;
          }
        }
      }
    }
  }
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 8))(piVar7);
  }
  uVar3 = uStack_24._2_1_;
  uStack_24 = (char *)CONCAT13(uVar3,(uint3)uStack_24);
  (**(code **)(iVar2 + 0x18))(piVar1,6,(int)&uStack_24 + 3,1,s__rt___DoingValidation___1001c0c8);
  return iVar4;
}



/* ==== FUN_10004bf0 @ 10004bf0 ==== 
 * signature: undefined4 __stdcall FUN_10004bf0(void)
 * body: 10004bf0-10004bf4
 */

undefined4 FUN_10004bf0(void)

{
  return 0;
}



/* ==== FUN_10004c00 @ 10004c00 ==== 
 * signature: undefined __stdcall FUN_10004c00(void)
 * body: 10004c00-10004c02
 */

void FUN_10004c00(void)

{
  return;
}



/* ==== FUN_10004c03 @ 10004c03 ==== 
 * signature: undefined FUN_10004c03(void)
 * body: 10004c03-10004c03
 */

void FUN_10004c03(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004c04 @ 10004c04 ==== 
 * signature: undefined FUN_10004c04(void)
 * body: 10004c04-10004c04
 */

void FUN_10004c04(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004c05 @ 10004c05 ==== 
 * signature: undefined FUN_10004c05(void)
 * body: 10004c05-10004c05
 */

void FUN_10004c05(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004c06 @ 10004c06 ==== 
 * signature: undefined FUN_10004c06(void)
 * body: 10004c06-10004c06
 */

void FUN_10004c06(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004c07 @ 10004c07 ==== 
 * signature: undefined FUN_10004c07(void)
 * body: 10004c07-10004c07
 */

void FUN_10004c07(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004c08 @ 10004c08 ==== 
 * signature: undefined FUN_10004c08(void)
 * body: 10004c08-10004c08
 */

void FUN_10004c08(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004c09 @ 10004c09 ==== 
 * signature: undefined FUN_10004c09(void)
 * body: 10004c09-10004c09
 */

void FUN_10004c09(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004c0a @ 10004c0a ==== 
 * signature: undefined FUN_10004c0a(void)
 * body: 10004c0a-10004c0a
 */

void FUN_10004c0a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004c0b @ 10004c0b ==== 
 * signature: undefined FUN_10004c0b(void)
 * body: 10004c0b-10004c0b
 */

void FUN_10004c0b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004c0c @ 10004c0c ==== 
 * signature: undefined FUN_10004c0c(void)
 * body: 10004c0c-10004c0c
 */

void FUN_10004c0c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004c0d @ 10004c0d ==== 
 * signature: undefined FUN_10004c0d(void)
 * body: 10004c0d-10004c0d
 */

void FUN_10004c0d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004c0e @ 10004c0e ==== 
 * signature: undefined FUN_10004c0e(void)
 * body: 10004c0e-10004c0e
 */

void FUN_10004c0e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004c0f @ 10004c0f ==== 
 * signature: undefined FUN_10004c0f(void)
 * body: 10004c0f-10004c0f
 */

void FUN_10004c0f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004c10 @ 10004c10 ==== 
 * signature: undefined4 * __thiscall FUN_10004c10(void * this, undefined4 * param_1)
 * body: 10004c10-10004c24
 */

undefined4 * __thiscall FUN_10004c10(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_1001b128;
  *param_1 = 0;
  return this;
}



/* ==== FUN_10004c30 @ 10004c30 ==== 
 * signature: undefined __fastcall FUN_10004c30(undefined4 * param_1)
 * body: 10004c30-10004c36
 */

void __fastcall FUN_10004c30(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1001b128;
  return;
}



/* ==== FUN_10004c40 @ 10004c40 ==== 
 * signature: undefined __stdcall FUN_10004c40(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10004c40-10004c58
 */

void FUN_10004c40(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10004c60 @ 10004c60 ==== 
 * signature: undefined __stdcall FUN_10004c60(int param_1)
 * body: 10004c60-10004c78
 */

void FUN_10004c60(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10004c80 @ 10004c80 ==== 
 * signature: int __stdcall FUN_10004c80(undefined4 * param_1)
 * body: 10004c80-10004cc4
 */

int FUN_10004c80(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10004c30(param_1);
    }
    FUN_10008840(param_1,(int *)piVar1[3]);
    DAT_1001c128 = DAT_1001c128 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10004cd0 @ 10004cd0 ==== 
 * signature: int __stdcall FUN_10004cd0(int * param_1, undefined4 * param_2)
 * body: 10004cd0-10004d54
 */

int FUN_10004cd0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  void *this;
  int *piVar3;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_10008800(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    iVar1 = *param_1;
    *(int **)((int)this + 4) = param_1;
    pcVar2 = *(code **)(iVar1 + 4);
    *(undefined4 *)((int)this + 8) = 1;
    (*pcVar2)(param_1);
    (*pcVar2)(param_1);
    DAT_1001c128 = DAT_1001c128 + 1;
    if (this != (void *)0x0) {
      piVar3 = FUN_10004c10(this,&local_4);
      goto LAB_10004d25;
    }
  }
  piVar3 = (int *)0x0;
LAB_10004d25:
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



/* ==== FUN_10004d60 @ 10004d60 ==== 
 * signature: int __stdcall FUN_10004d60(undefined4 param_1, int * param_2, int * param_3)
 * body: 10004d60-10004dc1
 */

int FUN_10004d60(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined *puStack_18;
  undefined *puStack_14;
  undefined1 *puStack_10;
  undefined1 local_8 [4];
  undefined4 local_4;
  
  puStack_10 = local_8;
  puStack_14 = &DAT_1001b398;
  puStack_18 = &DAT_1001b5d8;
  local_4 = 2;
  iVar1 = (**(code **)(*param_2 + 0x1c))(param_2);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar2 = (**(code **)(*param_3 + 0x18))(param_3,3,&puStack_18,4,s_XtraLoadControlOptions_1001c0e0);
  iVar1 = 0;
  if (iVar2 != 0) {
    iVar1 = iVar2;
  }
  return iVar1;
}



/* ==== FUN_10004dd0 @ 10004dd0 ==== 
 * signature: undefined4 * __thiscall FUN_10004dd0(void * this, undefined4 * param_1)
 * body: 10004dd0-10004de4
 */

undefined4 * __thiscall FUN_10004dd0(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_1001b138;
  *param_1 = 0;
  return this;
}



/* ==== FUN_10004df0 @ 10004df0 ==== 
 * signature: undefined __fastcall FUN_10004df0(undefined4 * param_1)
 * body: 10004df0-10004df6
 */

void __fastcall FUN_10004df0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1001b138;
  return;
}



/* ==== FUN_10004e00 @ 10004e00 ==== 
 * signature: undefined __stdcall FUN_10004e00(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10004e00-10004e18
 */

void FUN_10004e00(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10004e20 @ 10004e20 ==== 
 * signature: undefined __stdcall FUN_10004e20(int param_1)
 * body: 10004e20-10004e38
 */

void FUN_10004e20(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10004e40 @ 10004e40 ==== 
 * signature: int __stdcall FUN_10004e40(undefined4 * param_1)
 * body: 10004e40-10004e84
 */

int FUN_10004e40(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10004df0(param_1);
    }
    FUN_10008840(param_1,(int *)piVar1[3]);
    DAT_1001c128 = DAT_1001c128 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10004e90 @ 10004e90 ==== 
 * signature: int __stdcall FUN_10004e90(int * param_1, undefined4 * param_2)
 * body: 10004e90-10004f14
 */

int FUN_10004e90(int *param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  void *this;
  int *piVar3;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_10008800(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    iVar1 = *param_1;
    *(int **)((int)this + 4) = param_1;
    pcVar2 = *(code **)(iVar1 + 4);
    *(undefined4 *)((int)this + 8) = 1;
    (*pcVar2)(param_1);
    (*pcVar2)(param_1);
    DAT_1001c128 = DAT_1001c128 + 1;
    if (this != (void *)0x0) {
      piVar3 = FUN_10004dd0(this,&local_4);
      goto LAB_10004ee5;
    }
  }
  piVar3 = (int *)0x0;
LAB_10004ee5:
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



/* ==== FUN_10004f20 @ 10004f20 ==== 
 * signature: undefined4 __stdcall FUN_10004f20(undefined4 param_1, int * param_2, int * param_3, undefined4 * param_4)
 * body: 10004f20-10004f5d
 */

undefined4 FUN_10004f20(undefined4 param_1,int *param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_100087c0(param_2,(int *)&DAT_1001b5d8);
  if (iVar1 != 0) {
    iVar1 = FUN_100087c0(param_3,(int *)&DAT_1001b398);
    if (iVar1 != 0) {
      uVar2 = 0x80040014;
      *param_4 = param_1;
    }
  }
  return uVar2;
}



/* ==== FUN_10004f60 @ 10004f60 ==== 
 * signature: int __stdcall FUN_10004f60(undefined4 * param_1)
 * body: 10004f60-10004fc9
 */

int FUN_10004f60(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = param_1 + 6;
  iVar4 = *(int *)param_1[2];
  *piVar1 = 0;
  piVar2 = (int *)(**(code **)(iVar4 + 0x10))((int *)param_1[2]);
  if (piVar2 == (int *)0x0) {
    iVar4 = -0x7ffbfffe;
  }
  else {
    (**(code **)(*piVar2 + 0x14))(piVar2,FUN_10004f20,piVar1);
    piVar1 = (int *)*piVar1;
    if (piVar1 == (int *)0x0) {
      iVar4 = -0x7ffbfffe;
    }
    else {
      (**(code **)(*piVar1 + 4))(piVar1);
      iVar3 = FUN_10004aa0(param_1);
      iVar4 = 0;
      if (iVar3 != 0) {
        iVar4 = iVar3;
      }
    }
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  return iVar4;
}



/* ==== FUN_10004fd0 @ 10004fd0 ==== 
 * signature: undefined __stdcall FUN_10004fd0(int param_1)
 * body: 10004fd0-10004fe3
 */

void FUN_10004fd0(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}



/* ==== FUN_10004ff0 @ 10004ff0 ==== 
 * signature: undefined4 * __thiscall FUN_10004ff0(void * this, undefined4 * param_1)
 * body: 10004ff0-10005004
 */

undefined4 * __thiscall FUN_10004ff0(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_1001b148;
  *param_1 = 0;
  return this;
}



/* ==== FUN_10005010 @ 10005010 ==== 
 * signature: undefined __fastcall FUN_10005010(undefined4 * param_1)
 * body: 10005010-10005016
 */

void __fastcall FUN_10005010(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1001b148;
  return;
}



/* ==== FUN_10005020 @ 10005020 ==== 
 * signature: undefined __stdcall FUN_10005020(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10005020-10005038
 */

void FUN_10005020(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10005040 @ 10005040 ==== 
 * signature: undefined __stdcall FUN_10005040(int param_1)
 * body: 10005040-10005058
 */

void FUN_10005040(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10005060 @ 10005060 ==== 
 * signature: int __stdcall FUN_10005060(undefined4 * param_1)
 * body: 10005060-100050a4
 */

int FUN_10005060(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10005010(param_1);
    }
    FUN_10008840(param_1,(int *)piVar1[3]);
    DAT_1001c128 = DAT_1001c128 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_100050b0 @ 100050b0 ==== 
 * signature: int __stdcall FUN_100050b0(int * param_1, undefined4 * param_2)
 * body: 100050b0-10005134
 */

int FUN_100050b0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  void *this;
  int *piVar3;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_10008800(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    iVar1 = *param_1;
    *(int **)((int)this + 4) = param_1;
    pcVar2 = *(code **)(iVar1 + 4);
    *(undefined4 *)((int)this + 8) = 1;
    (*pcVar2)(param_1);
    (*pcVar2)(param_1);
    DAT_1001c128 = DAT_1001c128 + 1;
    if (this != (void *)0x0) {
      piVar3 = FUN_10004ff0(this,&local_4);
      goto LAB_10005105;
    }
  }
  piVar3 = (int *)0x0;
LAB_10005105:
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



/* ==== FUN_10005140 @ 10005140 ==== 
 * signature: int __stdcall FUN_10005140(undefined4 * param_1)
 * body: 10005140-1000519e
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_10005140(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int local_4;
  
  local_4 = 0;
  iVar1 = (**(code **)*param_1)(param_1,&DAT_1001b4f8);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(local_4 + 0x2c))(&local_4);
    if (iVar1 == 0) {
      iVar1 = FUN_10004aa0((undefined4 *)param_1[1]);
      iVar2 = 0;
      if (iVar1 == 0) goto LAB_10005184;
    }
  }
  iVar2 = iVar1;
LAB_10005184:
  if (&stack0x00000000 != (undefined1 *)0x4) {
    (**(code **)(local_4 + 8))(&local_4);
  }
  return iVar2;
}



/* ==== FUN_100051a0 @ 100051a0 ==== 
 * signature: undefined4 __cdecl FUN_100051a0(int param_1, int * param_2, int param_3)
 * body: 100051a0-10005313
 */

undefined4 __cdecl FUN_100051a0(int param_1,int *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  HGLOBAL hMem;
  SIZE_T dwBytes;
  HGLOBAL hMem_00;
  undefined1 *puVar5;
  undefined1 *puVar6;
  
  puVar1 = (undefined4 *)(param_1 + 0x18);
  *puVar1 = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (param_3 != 0) {
    *puVar1 = 1;
    *(int *)(param_1 + 0x1c) = param_3;
    *(undefined4 *)(param_1 + 0x20) = 0;
    return 0;
  }
  if (param_2 == (int *)0x0) {
    return 0x80040001;
  }
  iVar3 = *param_2;
  if (iVar3 != 1) {
    if (iVar3 == 4) {
      *puVar1 = 4;
      *(int *)(param_1 + 0x1c) = param_2[1];
      (**(code **)(*(int *)param_2[1] + 4))((int *)param_2[1]);
      *(undefined4 *)(param_1 + 0x20) = 0;
      return 0;
    }
    if (iVar3 != 0x10000) {
      return 0x80040001;
    }
    *puVar1 = 0x10000;
    *(int *)(param_1 + 0x1c) = param_2[1];
    (**(code **)(*(int *)param_2[1] + 4))((int *)param_2[1]);
    *(undefined4 *)(param_1 + 0x20) = 0;
    return 0;
  }
  *puVar1 = 1;
  *(int *)(param_1 + 0x1c) = param_2[1];
  *(int *)(param_1 + 0x20) = param_2[2];
  piVar4 = *(int **)(param_1 + 0x20);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))(piVar4);
    return 0;
  }
  hMem = *(HGLOBAL *)(param_1 + 0x1c);
  dwBytes = GlobalSize(hMem);
  hMem_00 = GlobalAlloc(0x2002,dwBytes);
  if (hMem_00 != (HGLOBAL)0x0) {
    puVar5 = GlobalLock(hMem);
    puVar6 = GlobalLock(hMem_00);
    for (; dwBytes != 0; dwBytes = dwBytes - 1) {
      uVar2 = *puVar5;
      puVar5 = puVar5 + 1;
      *puVar6 = uVar2;
      puVar6 = puVar6 + 1;
    }
    GlobalUnlock(hMem_00);
    GlobalUnlock(hMem);
    *(HGLOBAL *)(param_1 + 0x1c) = hMem_00;
    return 0;
  }
  *puVar1 = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  return 0x80040002;
}



/* ==== FUN_10005320 @ 10005320 ==== 
 * signature: int __stdcall FUN_10005320(int * param_1, undefined4 param_2, undefined4 param_3, int * param_4)
 * body: 10005320-10005376
 */

int FUN_10005320(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int *unaff_ESI;
  
  *param_4 = 0;
  iVar2 = (**(code **)(*param_1 + 0xc))(param_1,&DAT_1001b638,param_2,param_4);
  if ((iVar2 == 0) && (iVar2 = FUN_100051a0(*(int *)(*param_4 + 4),unaff_ESI,0), iVar2 == 0)) {
    return 0;
  }
  piVar1 = (int *)*param_4;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *param_4 = 0;
  return iVar2;
}



/* ==== FUN_10005380 @ 10005380 ==== 
 * signature: undefined4 __stdcall FUN_10005380(int param_1)
 * body: 10005380-10005396
 */

undefined4 FUN_10005380(int param_1)

{
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  return 0;
}



/* ==== FUN_100053a0 @ 100053a0 ==== 
 * signature: undefined __stdcall FUN_100053a0(int param_1)
 * body: 100053a0-100053b7
 */

void FUN_100053a0(int param_1)

{
  FUN_1000b580(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
               (LPSTGMEDIUM)(param_1 + 0x18));
  return;
}



/* ==== FUN_100053c0 @ 100053c0 ==== 
 * signature: undefined4 * __thiscall FUN_100053c0(void * this, undefined4 * param_1)
 * body: 100053c0-100053d4
 */

undefined4 * __thiscall FUN_100053c0(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_1001b158;
  *param_1 = 0;
  return this;
}



/* ==== FUN_100053e0 @ 100053e0 ==== 
 * signature: undefined __fastcall FUN_100053e0(undefined4 * param_1)
 * body: 100053e0-100053e6
 */

void __fastcall FUN_100053e0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1001b158;
  return;
}



/* ==== FUN_100053f0 @ 100053f0 ==== 
 * signature: undefined __stdcall FUN_100053f0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100053f0-10005408
 */

void FUN_100053f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10005410 @ 10005410 ==== 
 * signature: undefined __stdcall FUN_10005410(int param_1)
 * body: 10005410-10005428
 */

void FUN_10005410(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10005430 @ 10005430 ==== 
 * signature: int __stdcall FUN_10005430(undefined4 * param_1)
 * body: 10005430-10005474
 */

int FUN_10005430(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_100053e0(param_1);
    }
    FUN_10008840(param_1,(int *)piVar1[3]);
    DAT_1001c128 = DAT_1001c128 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10005480 @ 10005480 ==== 
 * signature: int __stdcall FUN_10005480(int * param_1, undefined4 * param_2)
 * body: 10005480-10005504
 */

int FUN_10005480(int *param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  void *this;
  int *piVar3;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_10008800(0x1c,(int *)param_1[3]);
  if (this != (void *)0x0) {
    iVar1 = *param_1;
    *(int **)((int)this + 4) = param_1;
    pcVar2 = *(code **)(iVar1 + 4);
    *(undefined4 *)((int)this + 8) = 1;
    (*pcVar2)(param_1);
    (*pcVar2)(param_1);
    DAT_1001c128 = DAT_1001c128 + 1;
    if (this != (void *)0x0) {
      piVar3 = FUN_100053c0(this,&local_4);
      goto LAB_100054d5;
    }
  }
  piVar3 = (int *)0x0;
LAB_100054d5:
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



/* ==== FUN_10005510 @ 10005510 ==== 
 * signature: undefined4 __stdcall FUN_10005510(int param_1, int param_2, int param_3)
 * body: 10005510-10005560
 */

undefined4 FUN_10005510(int param_1,int param_2,int param_3)

{
  if (*(char *)(param_1 + 0x18) != '\0') {
    return 0x80040051;
  }
  if (param_2 != 0) {
    return 0x80040055;
  }
  if ((-1 < param_3) && (param_3 < 3)) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(int *)(param_1 + 0x14) = param_3;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined1 *)(param_1 + 0x18) = 1;
    return 0;
  }
  return 0x80040056;
}



/* ==== FUN_10005570 @ 10005570 ==== 
 * signature: undefined4 __stdcall FUN_10005570(int param_1)
 * body: 10005570-10005589
 */

undefined4 FUN_10005570(int param_1)

{
  if (*(char *)(param_1 + 0x18) == '\0') {
    return 0x80040050;
  }
  *(undefined1 *)(param_1 + 0x18) = 0;
  return 0;
}



/* ==== FUN_10005590 @ 10005590 ==== 
 * signature: int __stdcall FUN_10005590(int param_1, undefined1 * param_2, uint param_3, uint * param_4)
 * body: 10005590-10005725
 */

int FUN_10005590(int param_1,undefined1 *param_2,uint param_3,uint *param_4)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  SIZE_T SVar4;
  LPVOID pvVar5;
  undefined1 *puVar6;
  int iVar7;
  uint uVar8;
  uint local_c;
  HGLOBAL local_8;
  undefined4 local_4;
  
  iVar7 = 0;
  iVar2 = *(int *)(param_1 + 4);
  local_c = 0;
  if (*(char *)(param_1 + 0x18) == '\0') {
    return -0x7ffbffb0;
  }
  if (*(int *)(iVar2 + 0x18) == 1) {
    local_8 = *(HGLOBAL *)(iVar2 + 0x1c);
    SVar4 = GlobalSize(local_8);
    uVar8 = SVar4 - *(int *)(param_1 + 0xc);
    if (uVar8 != 0) {
      if (param_3 < uVar8) {
        uVar8 = param_3;
      }
      pvVar5 = GlobalLock(local_8);
      local_c = local_c + uVar8;
      puVar6 = (undefined1 *)(*(int *)(param_1 + 0xc) + (int)pvVar5);
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + uVar8;
      for (; uVar8 != 0; uVar8 = uVar8 - 1) {
        uVar1 = *puVar6;
        puVar6 = puVar6 + 1;
        *param_2 = uVar1;
        param_2 = param_2 + 1;
      }
      GlobalUnlock(local_8);
    }
LAB_10005677:
    if (iVar7 < 0) {
LAB_100056aa:
      if (iVar7 < 0) goto LAB_100056f2;
      if ((local_c != 0) || (param_3 == 0)) goto LAB_100056c7;
      iVar7 = -0x7ffbffac;
    }
    else {
      if (param_3 != local_c) goto LAB_10005690;
      iVar7 = 0;
    }
  }
  else {
    if (*(int *)(iVar2 + 0x18) != 4) {
      return -0x7ffbffec;
    }
    piVar3 = *(int **)(iVar2 + 0x1c);
    local_4 = 0;
    iVar7 = (**(code **)(*piVar3 + 0x14))(piVar3,*(undefined4 *)(param_1 + 0xc),0,0,0);
    if (-1 < iVar7) {
      iVar7 = (**(code **)(*piVar3 + 0xc))(piVar3,param_2,param_3,&local_c);
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + local_c;
      goto LAB_10005677;
    }
LAB_10005690:
    if (iVar7 < 0) {
LAB_100056c7:
      if ((((iVar7 < 0) || (local_c == 0)) || (param_3 < local_c)) || (param_4 == (uint *)0x0)) {
LAB_100056f2:
        if (((-1 < iVar7) && (local_c != 0)) && (local_c < param_3)) {
          if (param_4 != (uint *)0x0) goto LAB_10005714;
          iVar7 = -0x7ffbffac;
        }
      }
      else {
        iVar7 = 0;
      }
    }
    else {
      if ((local_c != 0) || (param_3 != 0)) goto LAB_100056aa;
      iVar7 = 0;
    }
  }
  if (param_4 == (uint *)0x0) {
    return iVar7;
  }
LAB_10005714:
  *param_4 = local_c;
  return iVar7;
}



/* ==== FUN_10005730 @ 10005730 ==== 
 * signature: undefined __stdcall FUN_10005730(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10005730-10005755
 */

void FUN_10005730(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = param_1[3];
  (**(code **)(*param_1 + 0x14))(param_1,param_2,param_3,param_4);
  param_1[3] = iVar1;
  return;
}



/* ==== FUN_10005760 @ 10005760 ==== 
 * signature: undefined4 __stdcall FUN_10005760(void)
 * body: 10005760-10005767
 */

undefined4 FUN_10005760(void)

{
  return 0x80040055;
}



/* ==== FUN_10005770 @ 10005770 ==== 
 * signature: undefined4 __stdcall FUN_10005770(int param_1, undefined4 * param_2)
 * body: 10005770-1000578e
 */

undefined4 FUN_10005770(int param_1,undefined4 *param_2)

{
  if (*(char *)(param_1 + 0x18) == '\0') {
    return 0x80040050;
  }
  *param_2 = *(undefined4 *)(param_1 + 0xc);
  return 0;
}



/* ==== FUN_10005790 @ 10005790 ==== 
 * signature: undefined4 __stdcall FUN_10005790(int param_1, undefined4 param_2)
 * body: 10005790-100057ba
 */

undefined4 FUN_10005790(int param_1,undefined4 param_2)

{
  if (*(char *)(param_1 + 0x18) == '\0') {
    return 0x80040050;
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    return 0x80040056;
  }
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return 0;
}



/* ==== FUN_100057c0 @ 100057c0 ==== 
 * signature: int __stdcall FUN_100057c0(int param_1, SIZE_T * param_2)
 * body: 100057c0-100058cb
 */

int FUN_100057c0(int param_1,SIZE_T *param_2)

{
  int *piVar1;
  code *pcVar2;
  SIZE_T SVar3;
  int iVar4;
  undefined1 *puVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined1 local_10 [16];
  
  iVar4 = *(int *)(param_1 + 4);
  if (*(char *)(param_1 + 0x18) == '\0') {
    return -0x7ffbffb0;
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    return -0x7ffbffaa;
  }
  if (*(int *)(iVar4 + 0x18) == 1) {
    SVar3 = GlobalSize(*(HGLOBAL *)(iVar4 + 0x1c));
    *param_2 = SVar3;
    return 0;
  }
  if (*(int *)(iVar4 + 0x18) != 4) {
    return -0x7ffbffec;
  }
  piVar1 = *(int **)(iVar4 + 0x1c);
  puVar5 = local_10;
  uVar8 = 1;
  pcVar2 = *(code **)(*piVar1 + 0x14);
  piVar7 = (int *)0x0;
  piVar6 = piVar1;
  iVar4 = (*pcVar2)(piVar1,0,0,1);
  if (iVar4 != 0) {
    return iVar4;
  }
  iVar4 = (*pcVar2)(piVar1,uVar8,puVar5,2,&stack0xffffffe4);
  if (iVar4 != 0) {
    return iVar4;
  }
  iVar4 = (*pcVar2)(piVar1,piVar6,piVar7,0,0);
  if (iVar4 != 0) {
    return iVar4;
  }
  *piVar7 = (int)puVar5;
  return 0;
}



/* ==== FUN_100058d0 @ 100058d0 ==== 
 * signature: undefined4 __stdcall FUN_100058d0(int param_1)
 * body: 100058d0-100058e2
 */

undefined4 FUN_100058d0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(char *)(param_1 + 0x18) == '\0') {
    uVar1 = 0x80040050;
  }
  return uVar1;
}



/* ==== FUN_100058f0 @ 100058f0 ==== 
 * signature: undefined4 __stdcall FUN_100058f0(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 100058f0-1000591a
 */

undefined4 FUN_100058f0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (*(char *)(param_1 + 0x18) == '\0') {
    return 0x80040050;
  }
  *param_2 = *(undefined4 *)(param_1 + 0x10);
  *param_3 = *(undefined4 *)(param_1 + 0x14);
  return 0;
}



/* ==== FUN_10005920 @ 10005920 ==== 
 * signature: undefined4 __stdcall FUN_10005920(void)
 * body: 10005920-10005924
 */

undefined4 FUN_10005920(void)

{
  return 0;
}



/* ==== FUN_10005930 @ 10005930 ==== 
 * signature: undefined __stdcall FUN_10005930(void)
 * body: 10005930-10005932
 */

void FUN_10005930(void)

{
  return;
}



/* ==== FUN_10005933 @ 10005933 ==== 
 * signature: undefined FUN_10005933(void)
 * body: 10005933-10005933
 */

void FUN_10005933(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005934 @ 10005934 ==== 
 * signature: undefined FUN_10005934(void)
 * body: 10005934-10005934
 */

void FUN_10005934(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005935 @ 10005935 ==== 
 * signature: undefined FUN_10005935(void)
 * body: 10005935-10005935
 */

void FUN_10005935(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005936 @ 10005936 ==== 
 * signature: undefined FUN_10005936(void)
 * body: 10005936-10005936
 */

void FUN_10005936(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005937 @ 10005937 ==== 
 * signature: undefined FUN_10005937(void)
 * body: 10005937-10005937
 */

void FUN_10005937(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005938 @ 10005938 ==== 
 * signature: undefined FUN_10005938(void)
 * body: 10005938-10005938
 */

void FUN_10005938(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005939 @ 10005939 ==== 
 * signature: undefined FUN_10005939(void)
 * body: 10005939-10005939
 */

void FUN_10005939(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000593a @ 1000593a ==== 
 * signature: undefined FUN_1000593a(void)
 * body: 1000593a-1000593a
 */

void FUN_1000593a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000593b @ 1000593b ==== 
 * signature: undefined FUN_1000593b(void)
 * body: 1000593b-1000593b
 */

void FUN_1000593b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000593c @ 1000593c ==== 
 * signature: undefined FUN_1000593c(void)
 * body: 1000593c-1000593c
 */

void FUN_1000593c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000593d @ 1000593d ==== 
 * signature: undefined FUN_1000593d(void)
 * body: 1000593d-1000593d
 */

void FUN_1000593d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000593e @ 1000593e ==== 
 * signature: undefined FUN_1000593e(void)
 * body: 1000593e-1000593e
 */

void FUN_1000593e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000593f @ 1000593f ==== 
 * signature: undefined FUN_1000593f(void)
 * body: 1000593f-1000593f
 */

void FUN_1000593f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005940 @ 10005940 ==== 
 * signature: undefined4 * __thiscall FUN_10005940(void * this, undefined4 * param_1)
 * body: 10005940-10005954
 */

undefined4 * __thiscall FUN_10005940(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_1001b190;
  *param_1 = 0;
  return this;
}



/* ==== FUN_10005960 @ 10005960 ==== 
 * signature: undefined __fastcall FUN_10005960(undefined4 * param_1)
 * body: 10005960-10005966
 */

void __fastcall FUN_10005960(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1001b190;
  return;
}



/* ==== FUN_10005970 @ 10005970 ==== 
 * signature: undefined __stdcall FUN_10005970(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10005970-10005988
 */

void FUN_10005970(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10005990 @ 10005990 ==== 
 * signature: undefined __stdcall FUN_10005990(int param_1)
 * body: 10005990-100059a8
 */

void FUN_10005990(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_100059b0 @ 100059b0 ==== 
 * signature: int __stdcall FUN_100059b0(undefined4 * param_1)
 * body: 100059b0-100059f4
 */

int FUN_100059b0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10005960(param_1);
    }
    FUN_10008840(param_1,(int *)piVar1[3]);
    DAT_1001c128 = DAT_1001c128 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10005a00 @ 10005a00 ==== 
 * signature: int __stdcall FUN_10005a00(int * param_1, undefined4 * param_2)
 * body: 10005a00-10005a84
 */

int FUN_10005a00(int *param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  void *this;
  int *piVar3;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_10008800(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    iVar1 = *param_1;
    *(int **)((int)this + 4) = param_1;
    pcVar2 = *(code **)(iVar1 + 4);
    *(undefined4 *)((int)this + 8) = 1;
    (*pcVar2)(param_1);
    (*pcVar2)(param_1);
    DAT_1001c128 = DAT_1001c128 + 1;
    if (this != (void *)0x0) {
      piVar3 = FUN_10005940(this,&local_4);
      goto LAB_10005a55;
    }
  }
  piVar3 = (int *)0x0;
LAB_10005a55:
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



/* ==== FUN_10005a90 @ 10005a90 ==== 
 * signature: int __stdcall FUN_10005a90(int param_1, int * param_2, char * param_3)
 * body: 10005a90-10005b09
 */

int FUN_10005a90(int param_1,int *param_2,char *param_3)

{
  int iVar1;
  char *unaff_retaddr;
  int iStack_8;
  
  if (param_2 == (int *)0x0) {
    iVar1 = FUN_10007870((char *)0x0,param_3,(LPSTR)(*(int *)(param_1 + 4) + 0x18));
  }
  else {
    iVar1 = (**(code **)(*param_2 + 0x14))(param_2);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = FUN_10007870(&stack0xfffffef0,unaff_retaddr,(LPSTR)(*(int *)(iStack_8 + 4) + 0x18));
  }
  if (iVar1 != 0) {
    return iVar1;
  }
  return 0;
}



/* ==== FUN_10005b10 @ 10005b10 ==== 
 * signature: int __stdcall FUN_10005b10(int param_1, int * param_2)
 * body: 10005b10-10005b79
 */

int FUN_10005b10(int param_1,int *param_2)

{
  int iVar1;
  int iStack_8;
  
  if (param_2 == (int *)0x0) {
    iVar1 = FUN_10007910((char *)0x0,(char *)(*(int *)(param_1 + 4) + 0x18));
  }
  else {
    iVar1 = (**(code **)(*param_2 + 0x14))(param_2);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = FUN_10007910(&stack0xfffffef0,(char *)(*(int *)(iStack_8 + 4) + 0x18));
  }
  if (iVar1 != 0) {
    return iVar1;
  }
  return 0;
}



/* ==== FUN_10005b80 @ 10005b80 ==== 
 * signature: undefined4 __stdcall FUN_10005b80(int param_1, undefined4 * param_2, uint param_3)
 * body: 10005b80-10005bb1
 */

undefined4 FUN_10005b80(int param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_3 < 0x104) {
    return 0x80040385;
  }
  puVar2 = (undefined4 *)(*(int *)(param_1 + 4) + 0x18);
  for (iVar1 = 0x41; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_2 = *puVar2;
    puVar2 = puVar2 + 1;
    param_2 = param_2 + 1;
  }
  return 0;
}



/* ==== FUN_10005bc0 @ 10005bc0 ==== 
 * signature: int __stdcall FUN_10005bc0(int param_1, char * param_2, int param_3)
 * body: 10005bc0-10005be8
 */

int FUN_10005bc0(int param_1,char *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_10007980(param_2,param_3,(char *)(*(int *)(param_1 + 4) + 0x18));
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_10005bf0 @ 10005bf0 ==== 
 * signature: int __stdcall FUN_10005bf0(int param_1, char * param_2, int param_3)
 * body: 10005bf0-10005c18
 */

int FUN_10005bf0(int param_1,char *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_100079d0((char *)(*(int *)(param_1 + 4) + 0x18),param_3,param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_10005c20 @ 10005c20 ==== 
 * signature: int __stdcall FUN_10005c20(int param_1, char * param_2, int param_3)
 * body: 10005c20-10005c48
 */

int FUN_10005c20(int param_1,char *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_10007a00(param_2,param_3,(char *)(*(int *)(param_1 + 4) + 0x18));
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_10005c50 @ 10005c50 ==== 
 * signature: int __stdcall FUN_10005c50(int param_1)
 * body: 10005c50-10005c6e
 */

int FUN_10005c50(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_10007a50((LPCSTR)(*(int *)(param_1 + 4) + 0x18));
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_10005c70 @ 10005c70 ==== 
 * signature: int __stdcall FUN_10005c70(int param_1)
 * body: 10005c70-10005c8e
 */

int FUN_10005c70(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_10007ab0((LPCSTR)(*(int *)(param_1 + 4) + 0x18));
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_10005c90 @ 10005c90 ==== 
 * signature: int __stdcall FUN_10005c90(int param_1)
 * body: 10005c90-10005cae
 */

int FUN_10005c90(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_10007af0((LPCSTR)(*(int *)(param_1 + 4) + 0x18));
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_10005cb0 @ 10005cb0 ==== 
 * signature: int __stdcall FUN_10005cb0(int param_1, int * param_2)
 * body: 10005cb0-10005d19
 */

int FUN_10005cb0(int param_1,int *param_2)

{
  int iVar1;
  int iStack_8;
  
  if (param_2 == (int *)0x0) {
    iVar1 = FUN_10007b50((byte *)(*(int *)(param_1 + 4) + 0x18),(byte *)0x0);
  }
  else {
    iVar1 = (**(code **)(*param_2 + 0x14))(param_2);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = FUN_10007b50((byte *)(*(int *)(iStack_8 + 4) + 0x18),&stack0xfffffef0);
  }
  if (iVar1 != 0) {
    return iVar1;
  }
  return 0;
}



/* ==== FUN_10005d20 @ 10005d20 ==== 
 * signature: int __stdcall FUN_10005d20(int param_1, char * param_2, int param_3)
 * body: 10005d20-10005d48
 */

int FUN_10005d20(int param_1,char *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_10007c50((char *)(*(int *)(param_1 + 4) + 0x18),param_3,param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_10005d50 @ 10005d50 ==== 
 * signature: int __stdcall FUN_10005d50(int param_1, char * param_2)
 * body: 10005d50-10005d74
 */

int FUN_10005d50(int param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  
  pcVar1 = (char *)(*(int *)(param_1 + 4) + 0x18);
  iVar2 = FUN_10007c80(pcVar1,param_2,pcVar1);
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = iVar2;
  }
  return iVar3;
}



/* ==== FUN_10005d80 @ 10005d80 ==== 
 * signature: int __stdcall FUN_10005d80(int param_1, undefined4 * param_2)
 * body: 10005d80-10005da3
 */

int FUN_10005d80(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_10007d00((byte *)(*(int *)(param_1 + 4) + 0x18),param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_10005db0 @ 10005db0 ==== 
 * signature: int __stdcall FUN_10005db0(int param_1, LONG param_2)
 * body: 10005db0-10005dd3
 */

int FUN_10005db0(int param_1,LONG param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_10007d40((LPCSTR)(*(int *)(param_1 + 4) + 0x18),param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_10005de0 @ 10005de0 ==== 
 * signature: int __stdcall FUN_10005de0(int param_1, uint * param_2)
 * body: 10005de0-10005e03
 */

int FUN_10005de0(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_10007dc0((LPCSTR)(*(int *)(param_1 + 4) + 0x18),param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_10005e10 @ 10005e10 ==== 
 * signature: int __stdcall FUN_10005e10(int param_1, DWORD * param_2, DWORD * param_3)
 * body: 10005e10-10005e38
 */

int FUN_10005e10(int param_1,DWORD *param_2,DWORD *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_10007e00((LPCSTR)(*(int *)(param_1 + 4) + 0x18),param_2,param_3);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_10005e40 @ 10005e40 ==== 
 * signature: int __stdcall FUN_10005e40(int param_1, int * param_2)
 * body: 10005e40-10005eb1
 */

int FUN_10005e40(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  if (param_2 == (int *)0x0) {
    iVar2 = -0x7ffbffff;
  }
  else {
    *param_2 = 0;
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
    iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_1001b5b8,&DAT_1001b5a8,param_2);
    if ((iVar2 == 0) &&
       (iVar2 = FUN_10007ea0((char *)(*(int *)(param_1 + 4) + 0x18),
                             (char *)(*(int *)(*param_2 + 4) + 0x18)), iVar2 == 0)) {
      return 0;
    }
  }
  if ((param_2 != (int *)0x0) && (piVar1 = (int *)*param_2, piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *param_2 = 0;
  return iVar2;
}



/* ==== FUN_10005ec0 @ 10005ec0 ==== 
 * signature: uint __stdcall FUN_10005ec0(int param_1)
 * body: 10005ec0-10005ede
 */

uint FUN_10005ec0(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_10007f20((LPCSTR)(*(int *)(param_1 + 4) + 0x18));
  uVar2 = 0;
  if (uVar1 != 0) {
    uVar2 = uVar1;
  }
  return uVar2;
}



/* ==== FUN_10005ee0 @ 10005ee0 ==== 
 * signature: uint __stdcall FUN_10005ee0(int param_1)
 * body: 10005ee0-10005efe
 */

uint FUN_10005ee0(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_10007f40((LPCSTR)(*(int *)(param_1 + 4) + 0x18));
  uVar2 = 0;
  if (uVar1 != 0) {
    uVar2 = uVar1;
  }
  return uVar2;
}



/* ==== FUN_10005f00 @ 10005f00 ==== 
 * signature: uint __stdcall FUN_10005f00(undefined4 param_1, int * param_2)
 * body: 10005f00-10005f55
 */

uint FUN_10005f00(undefined4 param_1,int *param_2)

{
  uint uVar1;
  undefined1 *puStack_110;
  undefined4 uStack_10c;
  undefined1 local_104 [252];
  int iStack_8;
  
  puStack_110 = local_104;
  if (param_2 == (int *)0x0) {
    uVar1 = 0x80040001;
  }
  else {
    uStack_10c = 0x104;
    uVar1 = (**(code **)(*param_2 + 0x14))(param_2);
    if ((uVar1 == 0) &&
       (uVar1 = FUN_10007f60((byte *)(*(int *)(iStack_8 + 4) + 0x18),(byte *)&puStack_110),
       uVar1 == 0)) {
      return 0;
    }
  }
  return uVar1;
}



/* ==== FUN_10005f60 @ 10005f60 ==== 
 * signature: int __stdcall FUN_10005f60(int param_1, int param_2, undefined * param_3, undefined4 param_4)
 * body: 10005f60-10005f8d
 */

int FUN_10005f60(int param_1,int param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_10007f90((char *)(*(int *)(param_1 + 4) + 0x18),param_2,param_3,param_4);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_10005f90 @ 10005f90 ==== 
 * signature: int __stdcall FUN_10005f90(int param_1, undefined4 param_2, int * param_3)
 * body: 10005f90-10005fcd
 */

int FUN_10005f90(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_3 == (int *)0x0) {
    return -0x7ffbffff;
  }
  *param_3 = 0;
  iVar1 = FUN_10008190((char *)(*(int *)(param_1 + 4) + 0x18),param_2,param_3);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_10005fd0 @ 10005fd0 ==== 
 * signature: int __stdcall FUN_10005fd0(int param_1, char * param_2)
 * body: 10005fd0-10005ff4
 */

int FUN_10005fd0(int param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  
  pcVar1 = (char *)(*(int *)(param_1 + 4) + 0x18);
  iVar2 = FUN_10008230(pcVar1,param_2,pcVar1);
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = iVar2;
  }
  return iVar3;
}



/* ==== FUN_10006000 @ 10006000 ==== 
 * signature: int __stdcall FUN_10006000(int param_1, int * param_2)
 * body: 10006000-10006075
 */

int FUN_10006000(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (param_2 == (int *)0x0) {
    iVar2 = -0x7ffbffff;
  }
  else {
    *param_2 = 0;
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
    iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_1001b5b8,&DAT_1001b5a8,param_2);
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + 0x18);
      puVar4 = (undefined4 *)(*(int *)(*param_2 + 4) + 0x18);
      for (iVar2 = 0x41; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      return 0;
    }
  }
  if ((param_2 != (int *)0x0) && (piVar1 = (int *)*param_2, piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *param_2 = 0;
  return iVar2;
}



/* ==== FUN_10006080 @ 10006080 ==== 
 * signature: undefined __stdcall FUN_10006080(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10006080-10006098
 */

void FUN_10006080(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_100060a0 @ 100060a0 ==== 
 * signature: undefined __stdcall FUN_100060a0(int param_1)
 * body: 100060a0-100060b8
 */

void FUN_100060a0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_100060c0 @ 100060c0 ==== 
 * signature: int __stdcall FUN_100060c0(undefined4 * param_1)
 * body: 100060c0-10006104
 */

int FUN_100060c0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_100061e0(param_1);
    }
    FUN_10008840(param_1,(int *)piVar1[3]);
    DAT_1001c128 = DAT_1001c128 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10006110 @ 10006110 ==== 
 * signature: int __stdcall FUN_10006110(int * param_1, undefined4 * param_2)
 * body: 10006110-10006194
 */

int FUN_10006110(int *param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  void *this;
  int *piVar3;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_10008800(0x10,(int *)param_1[3]);
  if (this != (void *)0x0) {
    iVar1 = *param_1;
    *(int **)((int)this + 4) = param_1;
    pcVar2 = *(code **)(iVar1 + 4);
    *(undefined4 *)((int)this + 8) = 1;
    (*pcVar2)(param_1);
    (*pcVar2)(param_1);
    DAT_1001c128 = DAT_1001c128 + 1;
    if (this != (void *)0x0) {
      piVar3 = FUN_100061a0(this,&local_4);
      goto LAB_10006165;
    }
  }
  piVar3 = (int *)0x0;
LAB_10006165:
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



/* ==== FUN_100061a0 @ 100061a0 ==== 
 * signature: undefined4 * __thiscall FUN_100061a0(void * this, int * param_1)
 * body: 100061a0-100061d7
 */

undefined4 * __thiscall FUN_100061a0(void *this,int *param_1)

{
  int iVar1;
  int iVar2;
  
  *(undefined ***)this = &PTR_FUN_1001b200;
  iVar1 = FUN_10008190((char *)(*(int *)((int)this + 4) + 0x18),0,(int *)((int)this + 0xc));
  iVar2 = 0;
  if (iVar1 != 0) {
    *(int *)((int)this + 0xc) = 0;
    iVar2 = iVar1;
  }
  *param_1 = iVar2;
  return this;
}



/* ==== FUN_100061e0 @ 100061e0 ==== 
 * signature: undefined __fastcall FUN_100061e0(undefined4 * param_1)
 * body: 100061e0-100061f3
 */

void __fastcall FUN_100061e0(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[3];
  *param_1 = &PTR_FUN_1001b200;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}



/* ==== FUN_10006200 @ 10006200 ==== 
 * signature: int __stdcall FUN_10006200(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10006200-10006225
 */

int FUN_10006200(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0xc))(*(int **)(param_1 + 0xc),param_2,param_3);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_10006230 @ 10006230 ==== 
 * signature: int __stdcall FUN_10006230(int param_1)
 * body: 10006230-1000624b
 */

int FUN_10006230(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x10))(*(int **)(param_1 + 0xc));
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_10006250 @ 10006250 ==== 
 * signature: int __stdcall FUN_10006250(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10006250-1000627a
 */

int FUN_10006250(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x14))
                    (*(int **)(param_1 + 0xc),param_2,param_3,param_4);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_10006280 @ 10006280 ==== 
 * signature: int __stdcall FUN_10006280(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10006280-100062aa
 */

int FUN_10006280(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x18))
                    (*(int **)(param_1 + 0xc),param_2,param_3,param_4);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_100062b0 @ 100062b0 ==== 
 * signature: int __stdcall FUN_100062b0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 100062b0-100062da
 */

int FUN_100062b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x1c))
                    (*(int **)(param_1 + 0xc),param_2,param_3,param_4);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_100062e0 @ 100062e0 ==== 
 * signature: int __stdcall FUN_100062e0(int param_1, undefined4 param_2)
 * body: 100062e0-10006300
 */

int FUN_100062e0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x20))(*(int **)(param_1 + 0xc),param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_10006310 @ 10006310 ==== 
 * signature: int __stdcall FUN_10006310(int param_1, undefined4 param_2)
 * body: 10006310-10006330
 */

int FUN_10006310(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x24))(*(int **)(param_1 + 0xc),param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_10006340 @ 10006340 ==== 
 * signature: int __stdcall FUN_10006340(int param_1, undefined4 param_2)
 * body: 10006340-10006360
 */

int FUN_10006340(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x28))(*(int **)(param_1 + 0xc),param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_10006370 @ 10006370 ==== 
 * signature: int __stdcall FUN_10006370(int param_1)
 * body: 10006370-1000638b
 */

int FUN_10006370(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x2c))(*(int **)(param_1 + 0xc));
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_10006390 @ 10006390 ==== 
 * signature: int __stdcall FUN_10006390(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10006390-100063b5
 */

int FUN_10006390(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))(*(int **)(param_1 + 0xc),param_2,param_3);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_100063c0 @ 100063c0 ==== 
 * signature: uint __cdecl FUN_100063c0(uint param_1, uint param_2)
 * body: 100063c0-100063c8
 */

uint __cdecl FUN_100063c0(uint param_1,uint param_2)

{
  return param_2 | param_1;
}



/* ==== FUN_100063d0 @ 100063d0 ==== 
 * signature: int __cdecl FUN_100063d0(int * param_1, int * param_2, uint param_3, uint param_4, char * param_5, undefined4 param_6, uint * param_7, uint * param_8)
 * body: 100063d0-100064e1
 */

int __cdecl
FUN_100063d0(int *param_1,int *param_2,uint param_3,uint param_4,char *param_5,undefined4 param_6,
            uint *param_7,uint *param_8)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *local_4;
  
  local_4 = (int *)0x0;
  uVar2 = FUN_100063c0(*param_7,param_4);
  if ((param_3 & uVar2) == 0) {
    iVar3 = -0x7ffbff9c;
    goto LAB_100064c7;
  }
  if ((*param_7 & param_3) == 0) {
    iVar3 = FUN_1000bc00(param_1,param_2,(int *)param_7,(int *)&local_4);
    if ((iVar3 == 0) &&
       (iVar3 = FUN_1000b8e0(param_1,param_2,local_4,param_6,param_3,param_5,param_8), iVar3 == 0))
    {
      local_4 = (int *)0x0;
      iVar3 = 0;
    }
    goto LAB_100064c7;
  }
  *param_8 = *param_7;
  param_8[1] = param_7[1];
  param_8[2] = param_7[2];
  uVar2 = *param_8;
  if ((int)uVar2 < 9) {
    if (uVar2 == 8) goto LAB_10006460;
    if (uVar2 == 2) {
      param_8[1] = 0;
      iVar3 = FUN_1000ad30(param_2,(wchar_t *)param_7[1]);
      if (iVar3 != 0) goto LAB_100064c7;
    }
    else if (uVar2 == 4) goto LAB_10006460;
  }
  else {
    if ((uVar2 != 0x10000) && (uVar2 != 0x20000)) goto LAB_10006469;
LAB_10006460:
    (**(code **)(*(int *)param_8[1] + 4))((int *)param_8[1]);
  }
LAB_10006469:
  piVar1 = (int *)param_8[2];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  iVar3 = 0;
LAB_100064c7:
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 8))(local_4);
  }
  return iVar3;
}



/* ==== FUN_100064f0 @ 100064f0 ==== 
 * signature: int __cdecl FUN_100064f0(int param_1, short * param_2, char * param_3, uint * param_4)
 * body: 100064f0-100066f6
 */

int __cdecl FUN_100064f0(int param_1,short *param_2,char *param_3,uint *param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  short *psVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iStack_44;
  int local_40;
  STGMEDIUM local_34;
  undefined4 local_28 [4];
  uint local_18;
  undefined4 auStack_14 [4];
  uint uStack_4;
  
  local_40 = 0;
  piVar1 = *(int **)(param_1 + 8);
  piVar2 = *(int **)(param_1 + 0xc);
  puVar9 = *(undefined4 **)(param_1 + 0x1c);
  local_34.tymed = 0;
  local_34.u.hBitmap = (HBITMAP)0x0;
  local_34.pUnkForRelease = (IUnknown *)0x0;
  for (; puVar9 != (undefined4 *)0x0; puVar9 = (undefined4 *)*puVar9) {
    if ((*(short *)(puVar9 + 1) == *param_2) && (*(int *)(param_2 + 4) == puVar9[3])) {
      uVar5 = FUN_100063c0(puVar9[6],*(uint *)(param_1 + 0x20));
      bVar4 = true;
      if ((*(uint *)(param_2 + 8) & uVar5) == 0) goto LAB_10006553;
    }
    else {
LAB_10006553:
      bVar4 = false;
    }
    if (bVar4) {
      if ((param_4 == (uint *)0x0) ||
         (iVar6 = FUN_100063d0(piVar1,piVar2,*(uint *)(param_2 + 8),*(uint *)(param_1 + 0x20),
                               param_3,puVar9 + 1,puVar9 + 6,param_4), iVar6 == 0)) {
        local_40 = 0;
        iVar6 = local_40;
      }
      goto LAB_100066d7;
    }
  }
  piVar3 = *(int **)(param_1 + 0x18);
  if (piVar3 == (int *)0x0) {
    local_40 = -0x7ffbff9c;
    iVar6 = local_40;
  }
  else {
    psVar8 = param_2;
    puVar9 = local_28;
    for (iVar6 = 5; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar9 = *(undefined4 *)psVar8;
      psVar8 = psVar8 + 2;
      puVar9 = puVar9 + 1;
    }
    local_18 = local_18 | 0x30003;
    if (param_4 == (uint *)0x0) {
      iVar7 = (**(code **)(*piVar3 + 0x14))(piVar3,local_28);
      iVar6 = local_40;
      if (iVar7 != 0) {
        iVar6 = iVar7;
      }
    }
    else {
      iVar6 = (**(code **)(*piVar3 + 0xc))(piVar3,local_28,&local_34);
      if (iVar6 == -0x7ffbff9c) {
        puVar9 = local_28;
        puVar10 = auStack_14;
        for (iVar7 = 5; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar10 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar10 = puVar10 + 1;
        }
        iStack_44 = 0;
        do {
          uVar5 = 1 << ((byte)iStack_44 & 0x1f);
          if (((local_18 & uVar5) != 0) &&
             (uStack_4 = uVar5,
             iVar6 = (**(code **)(**(int **)(param_1 + 0x18) + 0xc))
                               (*(int **)(param_1 + 0x18),auStack_14,&local_34), iVar6 == 0))
          goto LAB_1000664b;
          iStack_44 = iStack_44 + 1;
        } while (iStack_44 < 0x20);
      }
      if (iVar6 == 0) {
LAB_1000664b:
        if ((local_34.tymed & *(uint *)(param_2 + 8)) == 0) {
          local_18 = local_34.tymed;
          iVar7 = FUN_100063d0(piVar1,piVar2,*(uint *)(param_2 + 8),*(uint *)(param_1 + 0x20),
                               param_3,local_28,&local_34.tymed,param_4);
          iVar6 = local_40;
          if (iVar7 != 0) {
            iVar6 = iVar7;
          }
        }
        else {
          *param_4 = local_34.tymed;
          *(_union_2260 *)(param_4 + 1) = local_34.u;
          param_4[2] = (uint)local_34.pUnkForRelease;
          local_34.tymed = 0;
          local_34.u.hBitmap = (HBITMAP)0x0;
          local_34.pUnkForRelease = (IUnknown *)0x0;
          iVar6 = local_40;
        }
      }
    }
  }
LAB_100066d7:
  local_40 = iVar6;
  FUN_1000b580(piVar1,piVar2,&local_34);
  return local_40;
}



/* ==== FUN_10006700 @ 10006700 ==== 
 * signature: int __stdcall FUN_10006700(int * param_1, undefined4 param_2, undefined4 param_3, int * param_4)
 * body: 10006700-10006769
 */

int FUN_10006700(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *unaff_EBX;
  int unaff_ESI;
  
  iVar3 = (**(code **)(*param_1 + 0xc))(param_1,&DAT_1001b5e8,&DAT_1001b3c8,param_4);
  if (iVar3 != 0) {
    return iVar3;
  }
  if (unaff_ESI != 0) {
    *(undefined4 *)(*(int *)(*param_4 + 4) + 0x20) = 3;
  }
  if (unaff_EBX != (int *)0x0) {
    iVar3 = *(int *)(*param_4 + 4);
    piVar1 = *(int **)(iVar3 + 0x18);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    iVar2 = *unaff_EBX;
    *(int **)(iVar3 + 0x18) = unaff_EBX;
    (**(code **)(iVar2 + 4))(unaff_EBX);
  }
  return 0;
}



/* ==== FUN_10006770 @ 10006770 ==== 
 * signature: undefined4 __stdcall FUN_10006770(int param_1)
 * body: 10006770-10006787
 */

undefined4 FUN_10006770(int param_1)

{
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0x10003;
  return 0;
}



/* ==== FUN_10006790 @ 10006790 ==== 
 * signature: undefined __stdcall FUN_10006790(int param_1)
 * body: 10006790-100067f0
 */

void FUN_10006790(int param_1)

{
  int *piVar1;
  code *pcVar2;
  int *piVar3;
  int *piVar4;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
    piVar4 = *(int **)(param_1 + 0x1c);
    do {
      piVar3 = (int *)*piVar4;
      piVar4[8] = piVar4[9];
      FUN_1000b580(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                   (LPSTGMEDIUM)(piVar4 + 6));
      (*pcVar2)(piVar1,piVar4);
      piVar4 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}



/* ==== FUN_10006800 @ 10006800 ==== 
 * signature: undefined4 * __thiscall FUN_10006800(void * this, undefined4 * param_1)
 * body: 10006800-10006814
 */

undefined4 * __thiscall FUN_10006800(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_1001b238;
  *param_1 = 0;
  return this;
}



/* ==== FUN_10006820 @ 10006820 ==== 
 * signature: undefined __fastcall FUN_10006820(undefined4 * param_1)
 * body: 10006820-10006826
 */

void __fastcall FUN_10006820(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1001b238;
  return;
}



/* ==== FUN_10006830 @ 10006830 ==== 
 * signature: undefined __stdcall FUN_10006830(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10006830-10006848
 */

void FUN_10006830(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10006850 @ 10006850 ==== 
 * signature: undefined __stdcall FUN_10006850(int param_1)
 * body: 10006850-10006868
 */

void FUN_10006850(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10006870 @ 10006870 ==== 
 * signature: int __stdcall FUN_10006870(undefined4 * param_1)
 * body: 10006870-100068b4
 */

int FUN_10006870(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10006820(param_1);
    }
    FUN_10008840(param_1,(int *)piVar1[3]);
    DAT_1001c128 = DAT_1001c128 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_100068c0 @ 100068c0 ==== 
 * signature: int __stdcall FUN_100068c0(int * param_1, undefined4 * param_2)
 * body: 100068c0-10006944
 */

int FUN_100068c0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  void *this;
  int *piVar3;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_10008800(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    iVar1 = *param_1;
    *(int **)((int)this + 4) = param_1;
    pcVar2 = *(code **)(iVar1 + 4);
    *(undefined4 *)((int)this + 8) = 1;
    (*pcVar2)(param_1);
    (*pcVar2)(param_1);
    DAT_1001c128 = DAT_1001c128 + 1;
    if (this != (void *)0x0) {
      piVar3 = FUN_10006800(this,&local_4);
      goto LAB_10006915;
    }
  }
  piVar3 = (int *)0x0;
LAB_10006915:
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



/* ==== FUN_10006950 @ 10006950 ==== 
 * signature: int __stdcall FUN_10006950(int param_1, short * param_2, char * param_3, uint * param_4)
 * body: 10006950-1000697d
 */

int FUN_10006950(int param_1,short *param_2,char *param_3,uint *param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_100064f0(*(int *)(param_1 + 4),param_2,param_3,param_4);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_10006980 @ 10006980 ==== 
 * signature: undefined4 * __thiscall FUN_10006980(void * this, undefined4 * param_1)
 * body: 10006980-10006994
 */

undefined4 * __thiscall FUN_10006980(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_1001b248;
  *param_1 = 0;
  return this;
}



/* ==== FUN_100069a0 @ 100069a0 ==== 
 * signature: undefined __fastcall FUN_100069a0(undefined4 * param_1)
 * body: 100069a0-100069a6
 */

void __fastcall FUN_100069a0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1001b248;
  return;
}



/* ==== FUN_100069b0 @ 100069b0 ==== 
 * signature: undefined __stdcall FUN_100069b0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100069b0-100069c8
 */

void FUN_100069b0(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_100069d0 @ 100069d0 ==== 
 * signature: undefined __stdcall FUN_100069d0(int param_1)
 * body: 100069d0-100069e8
 */

void FUN_100069d0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_100069f0 @ 100069f0 ==== 
 * signature: int __stdcall FUN_100069f0(undefined4 * param_1)
 * body: 100069f0-10006a34
 */

int FUN_100069f0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_100069a0(param_1);
    }
    FUN_10008840(param_1,(int *)piVar1[3]);
    DAT_1001c128 = DAT_1001c128 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10006a40 @ 10006a40 ==== 
 * signature: int __stdcall FUN_10006a40(int * param_1, undefined4 * param_2)
 * body: 10006a40-10006ac4
 */

int FUN_10006a40(int *param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  void *this;
  int *piVar3;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_10008800(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    iVar1 = *param_1;
    *(int **)((int)this + 4) = param_1;
    pcVar2 = *(code **)(iVar1 + 4);
    *(undefined4 *)((int)this + 8) = 1;
    (*pcVar2)(param_1);
    (*pcVar2)(param_1);
    DAT_1001c128 = DAT_1001c128 + 1;
    if (this != (void *)0x0) {
      piVar3 = FUN_10006980(this,&local_4);
      goto LAB_10006a95;
    }
  }
  piVar3 = (int *)0x0;
LAB_10006a95:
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



/* ==== FUN_10006ad0 @ 10006ad0 ==== 
 * signature: int __stdcall FUN_10006ad0(int param_1, short * param_2, uint * param_3)
 * body: 10006ad0-10006af9
 */

int FUN_10006ad0(int param_1,short *param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_100064f0(*(int *)(param_1 + 4),param_2,(char *)0x0,param_3);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_10006b00 @ 10006b00 ==== 
 * signature: int __stdcall FUN_10006b00(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10006b00-10006b37
 */

int FUN_10006b00(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7fffbfff;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x10))(piVar1,param_2,param_3);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  return iVar3;
}



/* ==== FUN_10006b40 @ 10006b40 ==== 
 * signature: int __stdcall FUN_10006b40(int * param_1, undefined4 param_2)
 * body: 10006b40-10006b5e
 */

int FUN_10006b40(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*param_1 + 0xc))(param_1,param_2,0);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_10006b60 @ 10006b60 ==== 
 * signature: uint __stdcall FUN_10006b60(int * param_1, int * param_2)
 * body: 10006b60-10006b9c
 */

uint FUN_10006b60(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  uVar1 = (**(code **)(*param_1 + 0x14))(param_1,param_2);
  if (uVar1 == 0) {
    piVar3 = param_2;
    piVar4 = param_1;
    for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar4 = *piVar3;
      piVar3 = piVar3 + 1;
      piVar4 = piVar4 + 1;
    }
    param_1[1] = 0;
    uVar1 = -(uint)(param_2[1] == 0) & 0x40130;
  }
  return uVar1;
}



/* ==== FUN_10006ba0 @ 10006ba0 ==== 
 * signature: undefined4 __stdcall FUN_10006ba0(int param_1, undefined4 * param_2, undefined4 * param_3, int param_4)
 * body: 10006ba0-10006c22
 */

undefined4 FUN_10006ba0(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  
  iVar1 = *(int *)(param_1 + 4);
  piVar2 = *(int **)(iVar1 + 0xc);
  if (param_4 == 0) {
    uVar5 = 0x80040001;
  }
  else {
    puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0xc))(piVar2,0x28);
    if (puVar3 != (undefined4 *)0x0) {
      puVar6 = puVar3;
      for (iVar4 = 5; puVar6 = puVar6 + 1, iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar6 = *param_2;
        param_2 = param_2 + 1;
      }
      puVar3[6] = *param_3;
      puVar3[7] = param_3[1];
      puVar3[8] = param_3[2];
      puVar3[9] = puVar3[8];
      puVar3[8] = param_1;
      *puVar3 = *(undefined4 *)(iVar1 + 0x1c);
      *(undefined4 **)(iVar1 + 0x1c) = puVar3;
      return 0;
    }
    uVar5 = 0x80040002;
  }
  (**(code **)(*piVar2 + 0x10))(piVar2,0);
  return uVar5;
}



/* ==== FUN_10006c30 @ 10006c30 ==== 
 * signature: int __stdcall FUN_10006c30(undefined4 * param_1, int param_2, undefined4 * param_3)
 * body: 10006c30-10006c65
 */

int FUN_10006c30(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  
  *param_3 = 0;
  if (param_2 != 1) {
    return -0x7fffbfff;
  }
  iVar1 = (**(code **)*param_1)(param_1,&DAT_1001b3b8,param_3);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_10006c70 @ 10006c70 ==== 
 * signature: undefined4 __stdcall FUN_10006c70(void)
 * body: 10006c70-10006c77
 */

undefined4 FUN_10006c70(void)

{
  return 0x80040003;
}



/* ==== FUN_10006c80 @ 10006c80 ==== 
 * signature: undefined4 __stdcall FUN_10006c80(void)
 * body: 10006c80-10006c87
 */

undefined4 FUN_10006c80(void)

{
  return 0x80040003;
}



/* ==== FUN_10006c90 @ 10006c90 ==== 
 * signature: undefined4 __stdcall FUN_10006c90(void)
 * body: 10006c90-10006c97
 */

undefined4 FUN_10006c90(void)

{
  return 0x80040003;
}



/* ==== FUN_10006ca0 @ 10006ca0 ==== 
 * signature: undefined __stdcall FUN_10006ca0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10006ca0-10006cb8
 */

void FUN_10006ca0(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10006cc0 @ 10006cc0 ==== 
 * signature: undefined __stdcall FUN_10006cc0(int param_1)
 * body: 10006cc0-10006cd8
 */

void FUN_10006cc0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10006ce0 @ 10006ce0 ==== 
 * signature: int __stdcall FUN_10006ce0(undefined4 * param_1)
 * body: 10006ce0-10006d24
 */

int FUN_10006ce0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10006e10(param_1);
    }
    FUN_10008840(param_1,(int *)piVar1[3]);
    DAT_1001c128 = DAT_1001c128 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10006d30 @ 10006d30 ==== 
 * signature: int __stdcall FUN_10006d30(int * param_1, undefined4 * param_2)
 * body: 10006d30-10006db4
 */

int FUN_10006d30(int *param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  void *this;
  int *piVar3;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_10008800(0x14,(int *)param_1[3]);
  if (this != (void *)0x0) {
    iVar1 = *param_1;
    *(int **)((int)this + 4) = param_1;
    pcVar2 = *(code **)(iVar1 + 4);
    *(undefined4 *)((int)this + 8) = 1;
    (*pcVar2)(param_1);
    (*pcVar2)(param_1);
    DAT_1001c128 = DAT_1001c128 + 1;
    if (this != (void *)0x0) {
      piVar3 = FUN_10006dc0(this,&local_4);
      goto LAB_10006d85;
    }
  }
  piVar3 = (int *)0x0;
LAB_10006d85:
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



/* ==== FUN_10006dc0 @ 10006dc0 ==== 
 * signature: undefined4 * __thiscall FUN_10006dc0(void * this, int * param_1)
 * body: 10006dc0-10006e08
 */

undefined4 * __thiscall FUN_10006dc0(void *this,int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  *(undefined ***)this = &PTR_FUN_1001b278;
  puVar1 = (undefined4 *)((int)this + 0x10);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(*(int *)((int)this + 4) + 0x1c);
  *puVar1 = 0;
  piVar2 = *(int **)(*(int *)((int)this + 4) + 0x18);
  iVar3 = 0;
  if ((piVar2 != (int *)0x0) && (iVar3 = (**(code **)(*piVar2 + 0x20))(piVar2,1,puVar1), iVar3 == 0)
     ) {
    (**(code **)(*(int *)*puVar1 + 0x14))((int *)*puVar1);
    iVar3 = 0;
  }
  *param_1 = iVar3;
  return this;
}



/* ==== FUN_10006e10 @ 10006e10 ==== 
 * signature: undefined __fastcall FUN_10006e10(undefined4 * param_1)
 * body: 10006e10-10006e23
 */

void __fastcall FUN_10006e10(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[4];
  *param_1 = &PTR_FUN_1001b278;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}



/* ==== FUN_10006e30 @ 10006e30 ==== 
 * signature: undefined4 __stdcall FUN_10006e30(int param_1, uint param_2, undefined4 * param_3, int * param_4)
 * body: 10006e30-10006ef6
 */

undefined4 FUN_10006e30(int param_1,uint param_2,undefined4 *param_3,int *param_4)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  if (param_2 < 2) {
    if (param_4 == (int *)0x0) goto joined_r0x10006e70;
  }
  else if (param_4 == (int *)0x0) {
    return 0x80070057;
  }
  *param_4 = 0;
joined_r0x10006e70:
  while( true ) {
    if (param_2 == 0) {
      return 0;
    }
    puVar5 = *(undefined4 **)(param_1 + 0xc);
    if (puVar5 == (undefined4 *)0x0) break;
    puVar6 = param_3;
    for (iVar4 = 5; puVar5 = puVar5 + 1, iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar6 = puVar6 + 1;
    }
    uVar2 = FUN_100063c0(param_3[4],*(uint *)(*(int *)(param_1 + 4) + 0x20));
    param_3[4] = uVar2;
    if (param_4 != (int *)0x0) {
      *param_4 = *param_4 + 1;
    }
    param_2 = param_2 - 1;
    *(undefined4 *)(param_1 + 0xc) = **(undefined4 **)(param_1 + 0xc);
    param_3 = param_3 + 5;
  }
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    uVar3 = (**(code **)(*piVar1 + 0xc))(piVar1,param_2,param_3,param_4);
    return uVar3;
  }
  return 1;
}



/* ==== FUN_10006f00 @ 10006f00 ==== 
 * signature: undefined4 __stdcall FUN_10006f00(int param_1, int param_2)
 * body: 10006f00-10006f40
 */

undefined4 FUN_10006f00(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    while ((*(int **)(param_1 + 0xc) != (int *)0x0 &&
           (iVar1 = **(int **)(param_1 + 0xc), iVar1 != 0))) {
      param_2 = param_2 + -1;
      *(int *)(param_1 + 0xc) = iVar1;
      if (param_2 == 0) {
        return uVar3;
      }
    }
    piVar2 = *(int **)(param_1 + 0x10);
    if (piVar2 != (int *)0x0) {
      uVar3 = (**(code **)(*piVar2 + 0x10))(piVar2,param_2);
      return uVar3;
    }
    uVar3 = 1;
  }
  return uVar3;
}



/* ==== FUN_10006f50 @ 10006f50 ==== 
 * signature: undefined4 __stdcall FUN_10006f50(int param_1)
 * body: 10006f50-10006f6e
 */

undefined4 FUN_10006f50(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))(piVar1);
  }
  return 0;
}



/* ==== FUN_10006f70 @ 10006f70 ==== 
 * signature: int __stdcall FUN_10006f70(undefined4 * param_1, int * param_2)
 * body: 10006f70-10006fbe
 */

int FUN_10006f70(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (**(code **)*param_1)(param_1,&DAT_1001b3b8,param_2);
  if (iVar2 != 0) {
    return iVar2;
  }
  *(undefined4 *)(*param_2 + 0xc) = param_1[3];
  piVar1 = (int *)param_1[4];
  iVar2 = 0;
  if (piVar1 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar1 + 0x18))(piVar1,*param_2 + 0x10);
    if (iVar3 != 0) {
      iVar2 = iVar3;
    }
  }
  return iVar2;
}



/* ==== FUN_10006fc0 @ 10006fc0 ==== 
 * signature: undefined * __stdcall FUN_10006fc0(void)
 * body: 10006fc0-1000705b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_10006fc0(void)

{
  if (DAT_1001c0f8 == '\0') {
    DAT_1001c0f8 = '\x01';
    _DAT_10019150 = FUN_100082b0;
    _DAT_10019154 = FUN_10008300;
    _DAT_10019158 = FUN_10008310;
    _DAT_1001915c = FUN_10008340;
    _DAT_10019160 = FUN_100083f0;
    _DAT_10019164 = FUN_10008430;
    _DAT_10019168 = FUN_100084e0;
    _DAT_1001916c = FUN_10008570;
    _DAT_10019170 = FUN_100085f0;
    _DAT_10019174 = FUN_10008650;
    _DAT_10019178 = FUN_10008690;
    _DAT_1001917c = FUN_10008740;
    _DAT_10019180 = FUN_10008760;
  }
  return &DAT_10019150;
}



/* ==== FUN_10007060 @ 10007060 ==== 
 * signature: undefined4 __cdecl FUN_10007060(undefined4 param_1)
 * body: 10007060-10007092
 */

undefined4 __cdecl FUN_10007060(undefined4 param_1)

{
  switch(param_1) {
  case 2:
  case 3:
    return 0x80040006;
  case 4:
    return 0x80040053;
  case 5:
  case 0xc:
    return 0x80040055;
  case 8:
    param_1 = 0x80040002;
  }
  return param_1;
}



/* ==== FUN_100070c0 @ 100070c0 ==== 
 * signature: undefined __stdcall FUN_100070c0(void)
 * body: 100070c0-100070cf
 */

void FUN_100070c0(void)

{
  DWORD DVar1;
  
  DVar1 = GetLastError();
  FUN_10007060(DVar1);
  return;
}



/* ==== FUN_100070d0 @ 100070d0 ==== 
 * signature: undefined __cdecl FUN_100070d0(char * param_1)
 * body: 100070d0-100070f9
 */

void __cdecl FUN_100070d0(char *param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  
  uVar2 = 0xffffffff;
  pcVar4 = param_1;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  iVar3 = ~uVar2 - 1;
  if ((0 < iVar3) && ((param_1 + iVar3)[-1] != '\\')) {
    param_1[iVar3] = '\\';
    param_1[~uVar2] = '\0';
  }
  return;
}



/* ==== FUN_10007100 @ 10007100 ==== 
 * signature: uint __cdecl FUN_10007100(LPCSTR param_1)
 * body: 10007100-10007129
 */

uint __cdecl FUN_10007100(LPCSTR param_1)

{
  DWORD DVar1;
  
  DVar1 = GetFileAttributesA(param_1);
  return (DVar1 != 0xffffffff) - 1 & 0x80040006;
}



/* ==== FUN_10007130 @ 10007130 ==== 
 * signature: undefined4 __cdecl FUN_10007130(LPCSTR param_1)
 * body: 10007130-10007146
 */

undefined4 __cdecl FUN_10007130(LPCSTR param_1)

{
  BOOL BVar1;
  undefined4 uVar2;
  
  BVar1 = DeleteFileA(param_1);
  if (BVar1 == 0) {
    uVar2 = FUN_100070c0();
    return uVar2;
  }
  return 0;
}



/* ==== FUN_10007150 @ 10007150 ==== 
 * signature: int __cdecl FUN_10007150(char * param_1)
 * body: 10007150-100072fa
 */

int __cdecl FUN_10007150(char *param_1)

{
  char cVar1;
  HANDLE hFindFile;
  BOOL BVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  CHAR *pCVar8;
  char *pcVar9;
  CHAR *pCVar10;
  char *pcVar11;
  bool bVar12;
  char local_348 [260];
  char local_244 [260];
  _WIN32_FIND_DATAA local_140;
  
  uVar3 = 0xffffffff;
  pcVar7 = param_1;
  do {
    pcVar11 = pcVar7;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar11 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar11;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar7 = pcVar11 + -uVar3;
  pcVar11 = local_244;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar11 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar11 = pcVar11 + 1;
  }
  FUN_100070d0(local_244);
  uVar3 = 0xffffffff;
  pcVar7 = (char *)&DAT_1001c104;
  do {
    pcVar11 = pcVar7;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar11 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar11;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  iVar5 = -1;
  pcVar7 = local_244;
  do {
    pcVar9 = pcVar7;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pcVar9 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar9;
  } while (cVar1 != '\0');
  pcVar7 = pcVar11 + -uVar3;
  pcVar11 = pcVar9 + -1;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar11 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar11 = pcVar11 + 1;
  }
  iVar5 = 0;
  hFindFile = FindFirstFileA(local_244,&local_140);
  if (hFindFile == (HANDLE)0xffffffff) {
    iVar5 = FUN_100070c0();
  }
  bVar12 = true;
  if (iVar5 != 0) {
    return iVar5;
  }
  do {
    iVar6 = 2;
    pCVar8 = local_140.cFileName;
    pcVar7 = &DAT_1001c100;
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      bVar12 = *pCVar8 == *pcVar7;
      pCVar8 = pCVar8 + 1;
      pcVar7 = pcVar7 + 1;
    } while (bVar12);
    if (!bVar12) {
      iVar6 = 3;
      pCVar8 = local_140.cFileName;
      pcVar7 = &DAT_1001c0fc;
      do {
        if (iVar6 == 0) break;
        iVar6 = iVar6 + -1;
        bVar12 = *pCVar8 == *pcVar7;
        pCVar8 = pCVar8 + 1;
        pcVar7 = pcVar7 + 1;
      } while (bVar12);
      if (!bVar12) {
        uVar3 = 0xffffffff;
        pcVar7 = param_1;
        do {
          pcVar11 = pcVar7;
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          pcVar11 = pcVar7 + 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar11;
        } while (cVar1 != '\0');
        uVar3 = ~uVar3;
        pcVar7 = pcVar11 + -uVar3;
        pcVar11 = local_348;
        for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined4 *)pcVar11 = *(undefined4 *)pcVar7;
          pcVar7 = pcVar7 + 4;
          pcVar11 = pcVar11 + 4;
        }
        for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          *pcVar11 = *pcVar7;
          pcVar7 = pcVar7 + 1;
          pcVar11 = pcVar11 + 1;
        }
        FUN_100070d0(local_348);
        uVar3 = 0xffffffff;
        pCVar8 = local_140.cFileName;
        do {
          pCVar10 = pCVar8;
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          pCVar10 = pCVar8 + 1;
          cVar1 = *pCVar8;
          pCVar8 = pCVar10;
        } while (cVar1 != '\0');
        uVar3 = ~uVar3;
        iVar5 = -1;
        pcVar7 = local_348;
        do {
          pcVar11 = pcVar7;
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          pcVar11 = pcVar7 + 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar11;
        } while (cVar1 != '\0');
        pCVar8 = pCVar10 + -uVar3;
        pcVar7 = pcVar11 + -1;
        for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined4 *)pcVar7 = *(undefined4 *)pCVar8;
          pCVar8 = pCVar8 + 4;
          pcVar7 = pcVar7 + 4;
        }
        for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          *pcVar7 = *pCVar8;
          pCVar8 = pCVar8 + 1;
          pcVar7 = pcVar7 + 1;
        }
        if (((byte)local_140.dwFileAttributes & 0x10) == 0) {
          iVar5 = FUN_10007130(local_348);
        }
        else {
          iVar5 = FUN_10007300(local_348);
        }
        if (iVar5 != 0) break;
      }
    }
    BVar2 = FindNextFileA(hFindFile,&local_140);
    bVar12 = BVar2 == 0;
  } while (!bVar12);
  if (hFindFile != (HANDLE)0x0) {
    FindClose(hFindFile);
  }
  return iVar5;
}



/* ==== FUN_10007300 @ 10007300 ==== 
 * signature: int __cdecl FUN_10007300(char * param_1)
 * body: 10007300-10007327
 */

int __cdecl FUN_10007300(char *param_1)

{
  int iVar1;
  BOOL BVar2;
  
  iVar1 = FUN_10007150(param_1);
  if (iVar1 == 0) {
    BVar2 = RemoveDirectoryA(param_1);
    if (BVar2 == 0) {
      iVar1 = FUN_100070c0();
      return iVar1;
    }
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== FUN_10007330 @ 10007330 ==== 
 * signature: char * __cdecl FUN_10007330(char * param_1)
 * body: 10007330-1000736f
 */

char * __cdecl FUN_10007330(char *param_1)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  
  uVar3 = 0xffffffff;
  pcVar2 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = param_1 + (~uVar3 - 2);
  if (*pcVar2 == '\\') {
    pcVar2 = pcVar2 + -1;
  }
  cVar1 = *pcVar2;
  if (cVar1 == ':') {
    return pcVar2 + 2;
  }
  while ((cVar1 != '\\' && (param_1 < pcVar2))) {
    pcVar2 = pcVar2 + -1;
    cVar1 = *pcVar2;
  }
  pcVar2 = pcVar2 + 1;
  if (pcVar2 < param_1) {
    pcVar2 = (char *)0x0;
  }
  return pcVar2;
}



/* ==== FUN_10007370 @ 10007370 ==== 
 * signature: uint __cdecl FUN_10007370(LPCSTR param_1)
 * body: 10007370-10007393
 */

uint __cdecl FUN_10007370(LPCSTR param_1)

{
  DWORD DVar1;
  
  DVar1 = GetFileAttributesA(param_1);
  if (DVar1 == 0xffffffff) {
    return 0x80040384;
  }
  return -(uint)((DVar1 & 0x10) == 0) & 0x80040006;
}



/* ==== FUN_100073a0 @ 100073a0 ==== 
 * signature: undefined4 __cdecl FUN_100073a0(LPCSTR param_1, LPCSTR param_2)
 * body: 100073a0-100073bb
 */

undefined4 __cdecl FUN_100073a0(LPCSTR param_1,LPCSTR param_2)

{
  BOOL BVar1;
  undefined4 uVar2;
  
  BVar1 = MoveFileA(param_1,param_2);
  if (BVar1 == 0) {
    uVar2 = FUN_100070c0();
    return uVar2;
  }
  return 0;
}



/* ==== FUN_100073c0 @ 100073c0 ==== 
 * signature: undefined4 __cdecl FUN_100073c0(char * param_1, int param_2, char * param_3)
 * body: 100073c0-10007465
 */

undefined4 __cdecl FUN_100073c0(char *param_1,int param_2,char *param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  
  if ((param_1 == (char *)0x0) || (param_3 == (char *)0x0)) {
    return 0x80040001;
  }
  uVar2 = 0xffffffff;
  pcVar7 = param_3;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar3 = 0xffffffff;
  pcVar7 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_100070d0(param_3);
  if (param_2 < (int)(~uVar3 + (~uVar2 - 1))) {
    return 0x80040389;
  }
  uVar4 = 0xffffffff;
  do {
    pcVar7 = param_1;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar7 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar7;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  iVar5 = -1;
  pcVar9 = param_3;
  do {
    pcVar8 = pcVar9;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pcVar8 = pcVar9 + 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar8;
  } while (cVar1 != '\0');
  pcVar7 = pcVar7 + -uVar4;
  pcVar9 = pcVar8 + -1;
  for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar9 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar9 = pcVar9 + 1;
  }
  if (param_3[~uVar3 + (~uVar2 - 1) + -2] == '\\') {
    param_3[~uVar3 + (~uVar2 - 1) + -2] = '\0';
  }
  return 0;
}



/* ==== FUN_10007470 @ 10007470 ==== 
 * signature: undefined4 __cdecl FUN_10007470(char * param_1, int param_2, char * param_3)
 * body: 10007470-100074ea
 */

undefined4 __cdecl FUN_10007470(char *param_1,int param_2,char *param_3)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  
  if ((param_1 == (char *)0x0) || (param_3 == (char *)0x0)) {
    return 0x80040001;
  }
  uVar3 = 0xffffffff;
  pcVar6 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar2 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar2 != '\0');
  uVar3 = ~uVar3;
  if (param_2 < (int)uVar3) {
    return 0x80040389;
  }
  uVar4 = 0xffffffff;
  do {
    pcVar6 = param_1;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar6 = param_1 + 1;
    cVar2 = *param_1;
    param_1 = pcVar6;
  } while (cVar2 != '\0');
  uVar4 = ~uVar4;
  pcVar6 = pcVar6 + -uVar4;
  pcVar7 = param_3;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar7 = pcVar7 + 4;
  }
  pcVar1 = param_3 + (uVar3 - 2);
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar7 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar7 = pcVar7 + 1;
  }
  if (((*pcVar1 == '\\') && (uVar3 != 2)) && (pcVar1[-1] != ':')) {
    *pcVar1 = '\0';
  }
  return 0;
}



/* ==== FUN_100074f0 @ 100074f0 ==== 
 * signature: bool __cdecl FUN_100074f0(char * param_1)
 * body: 100074f0-1000751e
 */

bool __cdecl FUN_100074f0(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  
  uVar3 = 0xffffffff;
  pcVar4 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  iVar2 = FUN_10011814((byte *)(param_1 + (~uVar3 - 5)),&DAT_1001c108);
  return iVar2 == 0;
}



/* ==== FUN_10007520 @ 10007520 ==== 
 * signature: HRESULT __cdecl FUN_10007520(LPCSTR param_1, char * param_2, undefined1 * param_3, undefined4 * param_4)
 * body: 10007520-100076b6
 */

HRESULT __cdecl FUN_10007520(LPCSTR param_1,char *param_2,undefined1 *param_3,undefined4 *param_4)

{
  char cVar1;
  HRESULT HVar2;
  HWND pHVar3;
  uint uVar4;
  uint uVar5;
  int *unaff_EBX;
  char *pcVar6;
  char *pcVar7;
  undefined4 uVar8;
  int *local_454;
  int *local_450;
  char acStack_44c [260];
  uint auStack_348 [5];
  undefined4 uStack_334;
  undefined4 uStack_330;
  WCHAR aWStack_208 [260];
  
  local_454 = (int *)0x0;
  local_450 = (int *)0x0;
  *param_2 = '\0';
  HVar2 = CoCreateInstance((IID *)&DAT_1001b9a0,(LPUNKNOWN)0x0,1,(IID *)&DAT_1001bb80,&local_454);
  if ((-1 < HVar2) &&
     (HVar2 = (**(code **)*local_454)(local_454,&DAT_1001bcd0,&local_450), -1 < HVar2)) {
    MultiByteToWideChar(0,0,param_1,-1,aWStack_208,0x104);
    HVar2 = (**(code **)(*local_450 + 0x14))(local_450,aWStack_208,0);
    if (-1 < HVar2) {
      uVar8 = 3;
      pHVar3 = GetActiveWindow();
      HVar2 = (**(code **)(*local_454 + 0x4c))(local_454,pHVar3,uVar8);
      if ((-1 < HVar2) &&
         (HVar2 = (**(code **)(*local_454 + 0xc))(local_454,acStack_44c,0x104,auStack_348,2),
         -1 < HVar2)) {
        uVar4 = 0xffffffff;
        pcVar6 = acStack_44c;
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
        for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined4 *)param_2 = *(undefined4 *)pcVar6;
          pcVar6 = pcVar6 + 4;
          param_2 = param_2 + 4;
        }
        for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *param_2 = *pcVar6;
          pcVar6 = pcVar6 + 1;
          param_2 = param_2 + 1;
        }
        if (param_4 != (undefined4 *)0x0) {
          *param_4 = uStack_334;
          param_4[1] = uStack_330;
        }
        if (param_3 != (undefined1 *)0x0) {
          *param_3 = (char)((auStack_348[0] & 0x10) >> 4);
        }
        (**(code **)(*local_450 + 8))(local_450);
        local_454 = (int *)0x0;
        (**(code **)(*unaff_EBX + 8))(unaff_EBX);
        return 0;
      }
    }
  }
  if (local_450 != (int *)0x0) {
    (**(code **)(*local_450 + 8))(local_450);
  }
  if (local_454 != (int *)0x0) {
    (**(code **)(*local_454 + 8))(local_454);
  }
  *param_2 = '\0';
  return HVar2;
}



/* ==== FUN_100076c0 @ 100076c0 ==== 
 * signature: HRESULT __cdecl FUN_100076c0(char * param_1)
 * body: 100076c0-10007725
 */

HRESULT __cdecl FUN_100076c0(char *param_1)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  HRESULT HVar5;
  char *pcVar6;
  char *pcVar7;
  char local_104 [260];
  
  HVar5 = 0;
  bVar2 = FUN_100074f0(param_1);
  if (bVar2) {
    HVar5 = FUN_10007520(param_1,local_104,(undefined1 *)0x0,(undefined4 *)0x0);
    if (-1 < HVar5) {
      uVar3 = 0xffffffff;
      pcVar6 = local_104;
      do {
        pcVar7 = pcVar6;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        pcVar7 = pcVar6 + 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar7;
      } while (cVar1 != '\0');
      uVar3 = ~uVar3;
      pcVar6 = pcVar7 + -uVar3;
      for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)param_1 = *(undefined4 *)pcVar6;
        pcVar6 = pcVar6 + 4;
        param_1 = param_1 + 4;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *param_1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        param_1 = param_1 + 1;
      }
    }
  }
  return HVar5;
}



/* ==== FUN_10007730 @ 10007730 ==== 
 * signature: uint __cdecl FUN_10007730(byte * param_1)
 * body: 10007730-10007783
 */

uint __cdecl FUN_10007730(byte *param_1)

{
  byte *pbVar1;
  uint uVar2;
  byte local_108 [4];
  byte local_104 [260];
  
  pbVar1 = FUN_10011ad6(local_104,param_1,0x104);
  if (pbVar1 == (byte *)0x0) {
    return 0;
  }
  FUN_1001197c(local_104,local_108,(byte *)0x0,(byte *)0x0,(byte *)0x0);
  uVar2 = FUN_10011856((int)(char)local_108[0]);
  return uVar2;
}



/* ==== FUN_10007790 @ 10007790 ==== 
 * signature: undefined __cdecl FUN_10007790(char * param_1, char * param_2, int param_3)
 * body: 10007790-10007863
 */

void __cdecl FUN_10007790(char *param_1,char *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char local_120 [8];
  undefined1 local_118;
  char local_114 [4];
  char local_110 [4];
  char local_10c [4];
  char local_108 [4];
  char local_104 [260];
  
  local_114 = (char  [4])s_0123456789ABCDEF_1001c110._0_4_;
  iVar4 = 0;
  local_110 = (char  [4])s_0123456789ABCDEF_1001c110._4_4_;
  local_10c = (char  [4])s_0123456789ABCDEF_1001c110._8_4_;
  local_108 = (char  [4])s_0123456789ABCDEF_1001c110._12_4_;
  while( true ) {
    iVar4 = iVar4 + 1;
    iVar2 = 0;
    do {
      iVar1 = iVar2 + 1;
      local_120[iVar2] = local_114[iVar4 >> ((7U - (char)iVar2 & 7) << 2) & 0xf];
      iVar2 = iVar1;
    } while (iVar1 < 8);
    local_118 = 0;
    iVar2 = FUN_10007470(param_1,0x104,local_104);
    if (iVar2 != 0) {
      return;
    }
    iVar2 = FUN_100073c0(local_120,0x104,local_104);
    if (iVar2 != 0) {
      return;
    }
    uVar3 = FUN_10007100(local_104);
    if (uVar3 == 0x80040006) break;
    if (uVar3 != 0) {
      return;
    }
  }
  FUN_10007470(local_104,param_3,param_2);
  return;
}



/* ==== FUN_10007870 @ 10007870 ==== 
 * signature: int __stdcall FUN_10007870(char * param_1, char * param_2, LPSTR param_3)
 * body: 10007870-10007902
 */

int FUN_10007870(char *param_1,char *param_2,LPSTR param_3)

{
  char *pcVar1;
  int iVar2;
  DWORD DVar3;
  
  pcVar1 = FUN_10011e48(param_2,'\\');
  if ((pcVar1 != (char *)0x0) || (pcVar1 = FUN_10011e48(param_2,':'), pcVar1 != (char *)0x0)) {
    return -0x7ffbffff;
  }
  if (param_1 == (char *)0x0) {
    DVar3 = GetCurrentDirectoryA(0x104,param_3);
    if (DVar3 == 0) {
      iVar2 = FUN_100070c0();
      return iVar2;
    }
  }
  else {
    iVar2 = FUN_10007470(param_1,0x104,param_3);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  iVar2 = FUN_100073c0(param_2,0x104,param_3);
  if (iVar2 == 0) {
    return 0;
  }
  return iVar2;
}



/* ==== FUN_10007910 @ 10007910 ==== 
 * signature: int __stdcall FUN_10007910(char * param_1, char * param_2)
 * body: 10007910-1000797e
 */

int FUN_10007910(char *param_1,char *param_2)

{
  int iVar1;
  DWORD DVar2;
  char local_104 [260];
  
  if (param_1 == (char *)0x0) {
    DVar2 = GetTempPathA(0x104,local_104);
    if (DVar2 == 0) {
      return -0x7ffbfffa;
    }
  }
  else {
    iVar1 = FUN_10007470(param_1,0x104,local_104);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  iVar1 = FUN_10007790(local_104,param_2,0x104);
  if (iVar1 != 0) {
    return iVar1;
  }
  return 0;
}



/* ==== FUN_10007980 @ 10007980 ==== 
 * signature: int __stdcall FUN_10007980(char * param_1, int param_2, char * param_3)
 * body: 10007980-100079c4
 */

int FUN_10007980(char *param_1,int param_2,char *param_3)

{
  int iVar1;
  HRESULT HVar2;
  HRESULT HVar3;
  
  iVar1 = FUN_10007470(param_1,0x104,param_3);
  if (iVar1 != 0) {
    return iVar1;
  }
  HVar3 = 0;
  if (param_2 != 0) {
    HVar2 = FUN_100076c0(param_3);
    if (HVar2 != 0) {
      HVar3 = HVar2;
    }
  }
  return HVar3;
}



/* ==== FUN_100079d0 @ 100079d0 ==== 
 * signature: int __stdcall FUN_100079d0(char * param_1, int param_2, char * param_3)
 * body: 100079d0-100079f5
 */

int FUN_100079d0(char *param_1,int param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_10007470(param_1,param_2,param_3);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_10007a00 @ 10007a00 ==== 
 * signature: int __stdcall FUN_10007a00(char * param_1, int param_2, char * param_3)
 * body: 10007a00-10007a44
 */

int FUN_10007a00(char *param_1,int param_2,char *param_3)

{
  int iVar1;
  HRESULT HVar2;
  HRESULT HVar3;
  
  iVar1 = FUN_10007470(param_1,0x104,param_3);
  if (iVar1 != 0) {
    return iVar1;
  }
  HVar3 = 0;
  if (param_2 != 0) {
    HVar2 = FUN_100076c0(param_3);
    if (HVar2 != 0) {
      HVar3 = HVar2;
    }
  }
  return HVar3;
}



/* ==== FUN_10007a50 @ 10007a50 ==== 
 * signature: undefined4 __stdcall FUN_10007a50(LPCSTR param_1)
 * body: 10007a50-10007aaa
 */

undefined4 FUN_10007a50(LPCSTR param_1)

{
  uint uVar1;
  HANDLE hObject;
  undefined4 uVar2;
  
  uVar1 = FUN_10007100(param_1);
  if (uVar1 == 0) {
    return 0x80040386;
  }
  hObject = CreateFileA(param_1,0xc0000000,0,(LPSECURITY_ATTRIBUTES)0x0,1,0x80,(HANDLE)0x0);
  if (hObject == (HANDLE)0xffffffff) {
    uVar2 = FUN_100070c0();
    return uVar2;
  }
  CloseHandle(hObject);
  return 0;
}



/* ==== FUN_10007ab0 @ 10007ab0 ==== 
 * signature: undefined4 __stdcall FUN_10007ab0(LPCSTR param_1)
 * body: 10007ab0-10007ae6
 */

undefined4 FUN_10007ab0(LPCSTR param_1)

{
  uint uVar1;
  BOOL BVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_10007100(param_1);
  if (uVar1 == 0) {
    return 0x80040386;
  }
  BVar2 = CreateDirectoryA(param_1,(LPSECURITY_ATTRIBUTES)0x0);
  if (BVar2 == 0) {
    uVar3 = FUN_100070c0();
    return uVar3;
  }
  return 0;
}



/* ==== FUN_10007af0 @ 10007af0 ==== 
 * signature: int __stdcall FUN_10007af0(LPCSTR param_1)
 * body: 10007af0-10007b4b
 */

int FUN_10007af0(LPCSTR param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = FUN_10007100(param_1);
  if (uVar1 == 0x80040006) {
    return -0x7ffbfffa;
  }
  uVar1 = FUN_10007370(param_1);
  iVar3 = 0;
  if (uVar1 == 0) {
    iVar2 = FUN_10007300(param_1);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  else {
    iVar2 = FUN_10007130(param_1);
    if (iVar2 != 0) {
      iVar3 = iVar2;
    }
  }
  return iVar3;
}



/* ==== FUN_10007b50 @ 10007b50 ==== 
 * signature: int __stdcall FUN_10007b50(byte * param_1, byte * param_2)
 * body: 10007b50-10007c48
 */

int FUN_10007b50(byte *param_1,byte *param_2)

{
  uint uVar1;
  int iVar2;
  char local_104 [260];
  
  uVar1 = FUN_10007370((LPCSTR)param_1);
  if (uVar1 != 0) {
    uVar1 = FUN_10007730(param_1);
    local_104[0] = (char)uVar1;
    if ((local_104[0] != '\0') && (uVar1 = FUN_10007730(param_2), (char)uVar1 == local_104[0])) {
      uVar1 = FUN_10007f40((LPCSTR)param_2);
      if (uVar1 != 0) {
        iVar2 = FUN_100073a0((LPCSTR)param_1,(LPCSTR)param_2);
        if (iVar2 == 0) {
          return 0;
        }
        return iVar2;
      }
      uVar1 = FUN_10007370((LPCSTR)param_2);
      if (uVar1 != 0) {
        local_104[1] = 0x3a;
        local_104[2] = 0x5c;
        local_104[3] = 0;
        iVar2 = FUN_10007790(local_104,local_104,0x104);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = FUN_100073a0((LPCSTR)param_1,local_104);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = FUN_100073a0((LPCSTR)param_2,(LPCSTR)param_1);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = FUN_100073a0(local_104,(LPCSTR)param_2);
        if (iVar2 == 0) {
          return 0;
        }
        return iVar2;
      }
    }
  }
  return -0x7ffbfc77;
}



/* ==== FUN_10007c50 @ 10007c50 ==== 
 * signature: undefined4 __stdcall FUN_10007c50(char * param_1, int param_2, char * param_3)
 * body: 10007c50-10007c7e
 */

undefined4 FUN_10007c50(char *param_1,int param_2,char *param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = FUN_10007330(param_1);
  if (pcVar1 == (char *)0x0) {
    return 0x80040389;
  }
  uVar2 = FUN_10007470(pcVar1,param_2,param_3);
  return uVar2;
}



/* ==== FUN_10007c80 @ 10007c80 ==== 
 * signature: int __stdcall FUN_10007c80(char * param_1, char * param_2, char * param_3)
 * body: 10007c80-10007cf0
 */

int FUN_10007c80(char *param_1,char *param_2,char *param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  
  if (param_3 != param_1) {
    uVar4 = 0xffffffff;
    do {
      pcVar2 = param_1;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar2 = param_1 + 1;
      cVar1 = *param_1;
      param_1 = pcVar2;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar2 = pcVar2 + -uVar4;
    pcVar7 = param_3;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar7 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar7 = pcVar7 + 1;
    }
  }
  pcVar2 = FUN_10007330(param_3);
  if (pcVar2 == (char *)0x0) {
    return -0x7ffbfc77;
  }
  *pcVar2 = '\0';
  iVar3 = FUN_100073c0(param_2,0x104,param_3);
  iVar6 = 0;
  if (iVar3 != 0) {
    iVar6 = iVar3;
  }
  return iVar6;
}



/* ==== FUN_10007d00 @ 10007d00 ==== 
 * signature: undefined4 __stdcall FUN_10007d00(byte * param_1, undefined4 * param_2)
 * body: 10007d00-10007d3c
 */

undefined4 FUN_10007d00(byte *param_1,undefined4 *param_2)

{
  int iVar1;
  int local_24 [5];
  undefined4 local_10;
  
  iVar1 = FUN_10011f41(param_1,local_24);
  if (iVar1 != 0) {
    return 0x80040384;
  }
  *param_2 = local_10;
  return 0;
}



/* ==== FUN_10007d40 @ 10007d40 ==== 
 * signature: undefined4 __stdcall FUN_10007d40(LPCSTR param_1, LONG param_2)
 * body: 10007d40-10007dbc
 */

undefined4 FUN_10007d40(LPCSTR param_1,LONG param_2)

{
  uint uVar1;
  DWORD DVar2;
  BOOL BVar3;
  undefined4 uVar4;
  HANDLE hFile;
  
  uVar4 = 0;
  hFile = (HANDLE)0xffffffff;
  uVar1 = FUN_10007370(param_1);
  if (uVar1 == 0) {
    uVar4 = 0x80040384;
  }
  else {
    hFile = CreateFileA(param_1,0xc0000000,0,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
    if (hFile != (HANDLE)0xffffffff) {
      DVar2 = SetFilePointer(hFile,param_2,(PLONG)0x0,0);
      if (DVar2 != 0xffffffff) {
        BVar3 = SetEndOfFile(hFile);
        if (BVar3 != 0) goto LAB_10007da9;
      }
    }
    uVar4 = FUN_100070c0();
  }
LAB_10007da9:
  if (hFile != (HANDLE)0xffffffff) {
    CloseHandle(hFile);
  }
  return uVar4;
}



/* ==== FUN_10007dc0 @ 10007dc0 ==== 
 * signature: undefined4 __stdcall FUN_10007dc0(LPCSTR param_1, uint * param_2)
 * body: 10007dc0-10007df7
 */

undefined4 FUN_10007dc0(LPCSTR param_1,uint *param_2)

{
  DWORD DVar1;
  
  *param_2 = 3;
  DVar1 = GetFileAttributesA(param_1);
  if (DVar1 == 0xffffffff) {
    return 0x80040384;
  }
  if ((DVar1 & 1) != 0) {
    *param_2 = *param_2 & 0xfffffffd;
  }
  return 0;
}



/* ==== FUN_10007e00 @ 10007e00 ==== 
 * signature: int __stdcall FUN_10007e00(LPCSTR param_1, DWORD * param_2, DWORD * param_3)
 * body: 10007e00-10007e9e
 */

int FUN_10007e00(LPCSTR param_1,DWORD *param_2,DWORD *param_3)

{
  uint uVar1;
  int iVar2;
  code *pcVar3;
  HANDLE hFindFile;
  _WIN32_FIND_DATAA local_140;
  
  hFindFile = (HANDLE)0x0;
  uVar1 = FUN_10007370(param_1);
  if (uVar1 == 0) {
    pcVar3 = FindClose_exref;
    iVar2 = -0x7ffbfc77;
  }
  else {
    hFindFile = FindFirstFileA(param_1,&local_140);
    iVar2 = 0;
    if (hFindFile == (HANDLE)0xffffffff) {
      iVar2 = FUN_100070c0();
    }
    pcVar3 = FindClose_exref;
    if (iVar2 == 0) {
      *param_2 = local_140.ftCreationTime.dwLowDateTime;
      pcVar3 = FindClose_exref;
      param_2[1] = local_140.ftCreationTime.dwHighDateTime;
      *param_3 = local_140.ftLastWriteTime.dwLowDateTime;
      param_3[1] = local_140.ftLastWriteTime.dwHighDateTime;
      FindClose(hFindFile);
      iVar2 = 0;
    }
  }
  if (hFindFile != (HANDLE)0x0) {
    (*pcVar3)(hFindFile);
  }
  return iVar2;
}



/* ==== FUN_10007ea0 @ 10007ea0 ==== 
 * signature: int __stdcall FUN_10007ea0(char * param_1, char * param_2)
 * body: 10007ea0-10007f15
 */

int FUN_10007ea0(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  char local_104 [260];
  
  uVar4 = 0xffffffff;
  do {
    pcVar2 = param_1;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar2 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar2;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar2 = pcVar2 + -uVar4;
  pcVar7 = local_104;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar2;
    pcVar2 = pcVar2 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar7 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar7 = pcVar7 + 1;
  }
  pcVar2 = FUN_10007330(local_104);
  if (pcVar2 == (char *)0x0) {
    iVar6 = -0x7ffbfc7c;
  }
  else {
    *pcVar2 = '\0';
    iVar3 = FUN_10007980(local_104,1,param_2);
    iVar6 = 0;
    if (iVar3 != 0) {
      iVar6 = iVar3;
    }
  }
  return iVar6;
}



/* ==== FUN_10007f20 @ 10007f20 ==== 
 * signature: uint __stdcall FUN_10007f20(LPCSTR param_1)
 * body: 10007f20-10007f3b
 */

uint FUN_10007f20(LPCSTR param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_10007370(param_1);
  uVar2 = 0;
  if (uVar1 != 0) {
    uVar2 = uVar1;
  }
  return uVar2;
}



/* ==== FUN_10007f40 @ 10007f40 ==== 
 * signature: uint __stdcall FUN_10007f40(LPCSTR param_1)
 * body: 10007f40-10007f5b
 */

uint FUN_10007f40(LPCSTR param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_10007100(param_1);
  uVar2 = 0;
  if (uVar1 != 0) {
    uVar2 = uVar1;
  }
  return uVar2;
}



/* ==== FUN_10007f60 @ 10007f60 ==== 
 * signature: uint __stdcall FUN_10007f60(byte * param_1, byte * param_2)
 * body: 10007f60-10007f84
 */

uint FUN_10007f60(byte *param_1,byte *param_2)

{
  int iVar1;
  
  iVar1 = FUN_10011814(param_1,param_2);
  return (iVar1 == 0) - 1 & 0x80040006;
}



/* ==== FUN_10007f90 @ 10007f90 ==== 
 * signature: int __stdcall FUN_10007f90(char * param_1, int param_2, undefined * param_3, undefined4 param_4)
 * body: 10007f90-1000818b
 */

int FUN_10007f90(char *param_1,int param_2,undefined *param_3,undefined4 param_4)

{
  char cVar1;
  bool bVar2;
  DWORD DVar3;
  DWORD DVar4;
  uint uVar5;
  HANDLE hFindFile;
  BOOL BVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  CHAR *pCVar10;
  char *pcVar11;
  CHAR *pCVar12;
  char *pcVar13;
  bool bVar14;
  int local_354;
  char local_348 [260];
  char local_244 [260];
  _WIN32_FIND_DATAA local_140;
  
  local_354 = 0;
  FUN_10007470(param_1,0x104,local_244);
  uVar5 = FUN_10007370(local_244);
  if (uVar5 == 0) {
    FUN_100070d0(local_244);
    uVar5 = 0xffffffff;
    pcVar9 = (char *)&DAT_1001c104;
    do {
      pcVar13 = pcVar9;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar13 = pcVar9 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar13;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar7 = -1;
    pcVar9 = local_244;
    do {
      pcVar11 = pcVar9;
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      pcVar11 = pcVar9 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar11;
    } while (cVar1 != '\0');
    pcVar9 = pcVar13 + -uVar5;
    pcVar13 = pcVar11 + -1;
    for (uVar8 = uVar5 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar13 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar13 = pcVar13 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar13 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar13 = pcVar13 + 1;
    }
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  hFindFile = FindFirstFileA(local_244,&local_140);
  iVar7 = 0;
  if (hFindFile == (HANDLE)0xffffffff) {
    iVar7 = FUN_100070c0();
  }
  bVar14 = true;
  if (iVar7 == 0) {
    do {
      iVar7 = 2;
      pCVar10 = local_140.cFileName;
      pcVar9 = &DAT_1001c100;
      do {
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        bVar14 = *pCVar10 == *pcVar9;
        pCVar10 = pCVar10 + 1;
        pcVar9 = pcVar9 + 1;
      } while (bVar14);
      if (!bVar14) {
        iVar7 = 3;
        pCVar10 = local_140.cFileName;
        pcVar9 = &DAT_1001c0fc;
        do {
          if (iVar7 == 0) break;
          iVar7 = iVar7 + -1;
          bVar14 = *pCVar10 == *pcVar9;
          pCVar10 = pCVar10 + 1;
          pcVar9 = pcVar9 + 1;
        } while (bVar14);
        if (!bVar14) {
          FUN_10007470(param_1,0x104,local_348);
          if (bVar2) {
            FUN_100070d0(local_348);
            uVar5 = 0xffffffff;
            pCVar10 = local_140.cFileName;
            do {
              pCVar12 = pCVar10;
              if (uVar5 == 0) break;
              uVar5 = uVar5 - 1;
              pCVar12 = pCVar10 + 1;
              cVar1 = *pCVar10;
              pCVar10 = pCVar12;
            } while (cVar1 != '\0');
            uVar5 = ~uVar5;
            iVar7 = -1;
            pcVar9 = local_348;
            do {
              pcVar13 = pcVar9;
              if (iVar7 == 0) break;
              iVar7 = iVar7 + -1;
              pcVar13 = pcVar9 + 1;
              cVar1 = *pcVar9;
              pcVar9 = pcVar13;
            } while (cVar1 != '\0');
            pCVar10 = pCVar12 + -uVar5;
            pcVar9 = pcVar13 + -1;
            for (uVar8 = uVar5 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
              *(undefined4 *)pcVar9 = *(undefined4 *)pCVar10;
              pCVar10 = pCVar10 + 4;
              pcVar9 = pcVar9 + 4;
            }
            for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
              *pcVar9 = *pCVar10;
              pCVar10 = pCVar10 + 1;
              pcVar9 = pcVar9 + 1;
            }
          }
          DVar4 = local_140.ftLastWriteTime.dwHighDateTime;
          DVar3 = local_140.ftLastWriteTime.dwLowDateTime;
          uVar5 = local_140.dwFileAttributes & 0x10;
          if (param_2 != 0) {
            FUN_100076c0(local_348);
          }
          iVar7 = (*(code *)param_3)(local_348,local_140.cFileName,uVar5 >> 4,DVar3,DVar4,0,param_4)
          ;
          if (iVar7 != 0) {
            return iVar7;
          }
        }
      }
      BVar6 = FindNextFileA(hFindFile,&local_140);
      bVar14 = BVar6 == 0;
    } while (!bVar14);
    FindClose(hFindFile);
    iVar7 = local_354;
  }
  local_354 = iVar7;
  return local_354;
}



/* ==== FUN_10008190 @ 10008190 ==== 
 * signature: int __stdcall FUN_10008190(char * param_1, undefined4 param_2, int * param_3)
 * body: 10008190-10008221
 */

int FUN_10008190(char *param_1,undefined4 param_2,int *param_3)

{
  undefined *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = (undefined4 *)0x0;
  if ((param_1 == (char *)0x0) || (param_3 == (int *)0x0)) {
    iVar3 = -0x7ffbffff;
  }
  else {
    *param_3 = 0;
    puVar2 = (undefined4 *)FUN_100122ac(0x118);
    if (puVar2 == (undefined4 *)0x0) {
      iVar3 = -0x7ffbfffe;
    }
    else {
      iVar3 = FUN_10007470(param_1,0x104,(char *)(puVar2 + 2));
      if (iVar3 == 0) {
        puVar1 = FUN_10006fc0();
        *puVar2 = puVar1;
        puVar2[1] = 1;
        puVar2[0x44] = 0xffffffff;
        DAT_1001c128 = DAT_1001c128 + 1;
        *param_3 = (int)puVar2;
        return 0;
      }
    }
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_10012223((int)puVar2);
  }
  return iVar3;
}



/* ==== FUN_10008230 @ 10008230 ==== 
 * signature: int __stdcall FUN_10008230(char * param_1, char * param_2, char * param_3)
 * body: 10008230-100082af
 */

int FUN_10008230(char *param_1,char *param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  
  iVar1 = FUN_10007470(param_1,0x104,param_3);
  if (iVar1 != 0) {
    return iVar1;
  }
  pcVar2 = FUN_10007330(param_3);
  if (pcVar2 == (char *)0x0) {
    return -0x7ffbfffe;
  }
  *pcVar2 = '\0';
  iVar1 = FUN_100073c0(param_2,0x104,param_3);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar3 = FUN_100073a0(param_1,param_3);
  iVar1 = 0;
  if (iVar3 != 0) {
    iVar1 = iVar3;
  }
  return iVar1;
}



/* ==== FUN_100082b0 @ 100082b0 ==== 
 * signature: undefined4 __stdcall FUN_100082b0(int param_1, int * param_2, int * param_3)
 * body: 100082b0-100082f8
 */

undefined4 FUN_100082b0(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = FUN_100087c0(param_2,(int *)&DAT_1001b2c8);
  if (iVar1 == 0) {
    iVar1 = FUN_100087c0(param_2,(int *)&DAT_1001b368);
    if (iVar1 == 0) {
      return 0x80040004;
    }
  }
  FUN_10008300(param_1);
  *param_3 = param_1;
  return 0;
}



/* ==== FUN_10008300 @ 10008300 ==== 
 * signature: undefined __stdcall FUN_10008300(int param_1)
 * body: 10008300-1000830d
 */

void FUN_10008300(int param_1)

{
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return;
}



/* ==== FUN_10008310 @ 10008310 ==== 
 * signature: int __stdcall FUN_10008310(int param_1)
 * body: 10008310-1000833a
 */

int FUN_10008310(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4) + -1;
  *(int *)(param_1 + 4) = iVar1;
  if (iVar1 == 0) {
    FUN_100083f0(param_1);
    DAT_1001c128 = DAT_1001c128 + -1;
    FUN_10012223(param_1);
  }
  return iVar1;
}



/* ==== FUN_10008340 @ 10008340 ==== 
 * signature: undefined4 __stdcall FUN_10008340(int param_1, int param_2, int param_3)
 * body: 10008340-100083e0
 */

undefined4 FUN_10008340(int param_1,int param_2,int param_3)

{
  UINT uStyle;
  HFILE HVar1;
  undefined4 uVar2;
  _OFSTRUCT local_88;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0x110) == -1) {
    if ((param_2 < 0) || (2 < param_2)) {
      uVar2 = 0x80040055;
    }
    else if ((param_3 < 0) || (2 < param_3)) {
      uVar2 = 0x80040056;
    }
    else {
      *(char *)(param_1 + 0x114) = (char)param_2;
      *(char *)(param_1 + 0x115) = (char)param_3;
      uStyle = *(UINT *)(&DAT_1001b298 + param_2 * 4);
      *(undefined1 *)(param_1 + 0x116) = 0;
      HVar1 = OpenFile((LPCSTR)(param_1 + 8),&local_88,uStyle);
      *(HFILE *)(param_1 + 0x110) = HVar1;
      if (HVar1 == -1) {
        FUN_10007060((uint)local_88.nErrCode);
      }
    }
  }
  else {
    uVar2 = 0x80040051;
  }
  return uVar2;
}



/* ==== FUN_100083f0 @ 100083f0 ==== 
 * signature: HFILE __stdcall FUN_100083f0(int param_1)
 * body: 100083f0-1000842e
 */

HFILE FUN_100083f0(int param_1)

{
  int hFile;
  HFILE HVar1;
  HFILE HVar2;
  
  hFile = *(int *)(param_1 + 0x110);
  if (hFile == -1) {
    return -0x7ffbffb0;
  }
  *(undefined4 *)(param_1 + 0x110) = 0xffffffff;
  HVar2 = 0;
  if (hFile != -1) {
    HVar1 = _lclose(hFile);
    if (HVar1 != 0) {
      HVar2 = HVar1;
    }
  }
  return HVar2;
}



/* ==== FUN_10008430 @ 10008430 ==== 
 * signature: undefined4 __stdcall FUN_10008430(int param_1, LPVOID param_2, uint param_3, uint * param_4)
 * body: 10008430-100084d3
 */

undefined4 FUN_10008430(int param_1,LPVOID param_2,uint param_3,uint *param_4)

{
  LONG LVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  uVar2 = 0;
  if (*(int *)(param_1 + 0x110) == -1) {
    uVar3 = 0x80040050;
  }
  else {
    if (*(char *)(param_1 + 0x116) != '\0') {
      LVar1 = _llseek(*(int *)(param_1 + 0x110),*(LONG *)(param_1 + 0x10c),0);
      if (LVar1 == -1) {
        uVar3 = 0x80040053;
        goto LAB_100084c5;
      }
      *(undefined1 *)(param_1 + 0x116) = 0;
    }
    uVar2 = _hread(*(HFILE *)(param_1 + 0x110),param_2,param_3);
    if (uVar2 == 0xffffffff) {
      uVar3 = 0x80040053;
    }
    else if ((uVar2 == 0) && (param_3 != 0)) {
      uVar3 = 0x80040054;
    }
    else if (uVar2 < param_3) {
      if (param_4 != (uint *)0x0) goto LAB_100084c9;
      uVar3 = 0x80040054;
    }
  }
LAB_100084c5:
  if (param_4 == (uint *)0x0) {
    return uVar3;
  }
LAB_100084c9:
  *param_4 = uVar2;
  return uVar3;
}



/* ==== FUN_100084e0 @ 100084e0 ==== 
 * signature: int __stdcall FUN_100084e0(int param_1, LPVOID param_2, uint param_3, uint * param_4)
 * body: 100084e0-1000856b
 */

int FUN_100084e0(int param_1,LPVOID param_2,uint param_3,uint *param_4)

{
  LONG LVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x110) == -1) {
    return -0x7ffbffb0;
  }
  LVar1 = _llseek(*(int *)(param_1 + 0x110),0,1);
  if (LVar1 == -1) {
    return -0x7ffbffad;
  }
  iVar2 = FUN_10008430(param_1,param_2,param_3,param_4);
  LVar1 = _llseek(*(HFILE *)(param_1 + 0x110),LVar1,0);
  if (LVar1 == -1) {
    return -0x7ffbffad;
  }
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = iVar2;
  }
  return iVar3;
}



/* ==== FUN_10008570 @ 10008570 ==== 
 * signature: undefined4 __stdcall FUN_10008570(int param_1, LPCCH param_2, uint param_3, uint * param_4)
 * body: 10008570-100085ec
 */

undefined4 FUN_10008570(int param_1,LPCCH param_2,uint param_3,uint *param_4)

{
  LONG LVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  uVar2 = 0;
  if (*(int *)(param_1 + 0x110) == -1) {
    uVar3 = 0x80040050;
    goto LAB_100085da;
  }
  if (*(char *)(param_1 + 0x116) == '\0') {
LAB_100085b3:
    uVar2 = _hwrite(*(HFILE *)(param_1 + 0x110),param_2,param_3);
    if ((uVar2 != 0xffffffff) && (param_3 <= uVar2)) goto LAB_100085da;
  }
  else {
    LVar1 = _llseek(*(int *)(param_1 + 0x110),*(LONG *)(param_1 + 0x10c),0);
    if (LVar1 != -1) {
      *(undefined1 *)(param_1 + 0x116) = 0;
      goto LAB_100085b3;
    }
  }
  uVar3 = 0x80040053;
LAB_100085da:
  if (param_4 != (uint *)0x0) {
    *param_4 = uVar2;
  }
  return uVar3;
}



/* ==== FUN_100085f0 @ 100085f0 ==== 
 * signature: undefined4 __stdcall FUN_100085f0(int param_1, LONG * param_2)
 * body: 100085f0-10008648
 */

undefined4 FUN_100085f0(int param_1,LONG *param_2)

{
  LONG LVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0x110) == -1) {
    return 0x80040050;
  }
  if (*(char *)(param_1 + 0x116) != '\0') {
    *param_2 = *(LONG *)(param_1 + 0x10c);
    return 0;
  }
  LVar1 = _llseek(*(int *)(param_1 + 0x110),0,1);
  *param_2 = LVar1;
  if (LVar1 == -1) {
    uVar2 = 0x80040053;
  }
  return uVar2;
}



/* ==== FUN_10008650 @ 10008650 ==== 
 * signature: undefined4 __stdcall FUN_10008650(int param_1, undefined4 param_2)
 * body: 10008650-1000868b
 */

undefined4 FUN_10008650(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x110) == -1) {
    return 0x80040050;
  }
  if (*(char *)(param_1 + 0x115) == '\0') {
    return 0x80040056;
  }
  *(undefined1 *)(param_1 + 0x116) = 1;
  *(undefined4 *)(param_1 + 0x10c) = param_2;
  return 0;
}



/* ==== FUN_10008690 @ 10008690 ==== 
 * signature: undefined4 __stdcall FUN_10008690(int param_1, LONG * param_2)
 * body: 10008690-10008730
 */

undefined4 FUN_10008690(int param_1,LONG *param_2)

{
  LONG LVar1;
  LONG LVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (*(int *)(param_1 + 0x110) == -1) {
    return 0x80040050;
  }
  if (*(char *)(param_1 + 0x115) == '\0') {
    return 0x80040056;
  }
  LVar1 = _llseek(*(int *)(param_1 + 0x110),0,1);
  if (LVar1 == -1) {
    return 0x80040053;
  }
  LVar2 = _llseek(*(HFILE *)(param_1 + 0x110),0,2);
  *param_2 = LVar2;
  if (LVar2 == -1) {
    return 0x80040053;
  }
  LVar1 = _llseek(*(HFILE *)(param_1 + 0x110),LVar1,0);
  if (LVar1 == -1) {
    uVar3 = 0x80040053;
  }
  return uVar3;
}



/* ==== FUN_10008740 @ 10008740 ==== 
 * signature: undefined4 __stdcall FUN_10008740(int param_1)
 * body: 10008740-10008756
 */

undefined4 FUN_10008740(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 0x110) == -1) {
    uVar1 = 0x80040050;
  }
  return uVar1;
}



/* ==== FUN_10008760 @ 10008760 ==== 
 * signature: undefined4 __stdcall FUN_10008760(int param_1, int * param_2, int * param_3)
 * body: 10008760-10008796
 */

undefined4 FUN_10008760(int param_1,int *param_2,int *param_3)

{
  if (*(int *)(param_1 + 0x110) == -1) {
    return 0x80040050;
  }
  *param_2 = (int)*(char *)(param_1 + 0x114);
  *param_3 = (int)*(char *)(param_1 + 0x115);
  return 0;
}



/* ==== FUN_100087a0 @ 100087a0 ==== 
 * signature: undefined4 __stdcall FUN_100087a0(undefined4 param_1)
 * body: 100087a0-100087b0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_100087a0(undefined4 param_1)

{
  _DAT_1001c124 = param_1;
  return 1;
}



/* ==== FUN_100087c0 @ 100087c0 ==== 
 * signature: undefined4 __stdcall FUN_100087c0(int * param_1, int * param_2)
 * body: 100087c0-100087f2
 */

undefined4 FUN_100087c0(int *param_1,int *param_2)

{
  if ((((*param_1 == *param_2) && (param_2[1] == param_1[1])) && (param_2[2] == param_1[2])) &&
     (param_2[3] == param_1[3])) {
    return 1;
  }
  return 0;
}



/* ==== FUN_10008800 @ 10008800 ==== 
 * signature: int __cdecl FUN_10008800(undefined4 param_1, int * param_2)
 * body: 10008800-1000883c
 */

int __cdecl FUN_10008800(undefined4 param_1,int *param_2)

{
  int iVar1;
  code *pcVar2;
  
  while( true ) {
    iVar1 = (**(code **)(*param_2 + 0xc))(param_2,param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
    pcVar2 = (code *)FUN_100123e7(0);
    FUN_100123e7(pcVar2);
    if (pcVar2 == (code *)0x0) break;
    (*pcVar2)(param_1);
  }
  return 0;
}



/* ==== FUN_10008840 @ 10008840 ==== 
 * signature: undefined __cdecl FUN_10008840(undefined4 param_1, int * param_2)
 * body: 10008840-1000884f
 */

void __cdecl FUN_10008840(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x10))(param_2,param_1);
  return;
}



/* ==== FUN_10008850 @ 10008850 ==== 
 * signature: int __cdecl FUN_10008850(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 10008850-100090dc
 */

int __cdecl FUN_10008850(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_100087c0(param_1,(int *)&DAT_1001b5d8), iVar1 != 0)) {
    if (param_2 == (undefined *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(code *)param_2)(&DAT_1001b5d8,0x1b,0x18,FUN_10004bf0,FUN_10004c00,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_3 != (undefined *)0x0) {
      iVar1 = (*(code *)param_3)(&DAT_1001b5d8,0x1b,&DAT_1001b348,0x1b,FUN_10004cd0,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_1001b5d8,0x1b,&DAT_1001b398,0x1b,FUN_10004e90,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
  }
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_100087c0(param_1,(int *)&DAT_1001b4a8), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_1001b4a8,0x1b,0x1c,FUN_10004f60,FUN_10004fd0,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_3 != (undefined *)0x0) {
      iVar1 = (*(code *)param_3)(&DAT_1001b4a8,0x1b,&DAT_1001b558,0x1b,FUN_10003340,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_1001b4a8,0x1b,&DAT_1001b538,0x1b,FUN_100010c0,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_1001b4a8,0x1b,&DAT_1001b588,0x1b,FUN_1000d9e0,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_1001b4a8,0x1b,&DAT_1001b528,0x1b,FUN_10002040,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_1001b4a8,0x1b,&DAT_1001b518,0x1b,FUN_10002940,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_1001b4a8,0x1b,&DAT_1001b508,0x1b,FUN_10002520,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_1001b4a8,0x1b,&DAT_1001b548,0x1b,FUN_10009490,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_1001b4a8,0x1b,&DAT_1001b4f8,0x1b,FUN_1000fc40,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_1001b4a8,0x1b,&DAT_1001b4d8,0x1b,FUN_10003b60,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_1001b4a8,0x1b,&DAT_1001b4c8,0x1b,FUN_100041e0,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_1001b4a8,0x1b,&DAT_1001b4b8,0x1b,FUN_10004490,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_1001b4a8,0x1b,&DAT_1001b568,0x1b,FUN_1000a170,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_1001b4a8,0x1b,&DAT_1001b578,0x1b,FUN_100050b0,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
  }
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_100087c0(param_1,(int *)&DAT_1001b5f8), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_1001b5f8,0x1b,0x24,FUN_10010360,FUN_100103e0,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_3 != (undefined *)0x0) {
      iVar1 = (*(code *)param_3)(&DAT_1001b5f8,0x1b,&DAT_1001b5c8,0x1b,FUN_100104e0,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_1001b5f8,0x1b,&DAT_1001b4e8,0x1b,FUN_10010c70,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
  }
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_100087c0(param_1,(int *)&DAT_1001b678), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_1001b678,0x1b,0x30,FUN_1000dc00,FUN_1000dc20,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_3 != (undefined *)0x0) {
      iVar1 = (*(code *)param_3)(&DAT_1001b678,0x1b,&DAT_1001b478,0x1b,FUN_1000dce0,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_1001b678,0x1b,&DAT_1001b488,0x1b,FUN_1000dce0,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_1001b678,0x1b,&DAT_1001b308,0x1b,FUN_1000e650,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_1001b678,0x1b,&DAT_1001b3c8,0x1b,FUN_1000e890,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
  }
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_100087c0(param_1,(int *)&DAT_1001b668), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_1001b668,0x1b,0x1c,FUN_1000f110,FUN_1000f120,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)(&DAT_1001b668,0x1b,&DAT_1001b438,0x1b,FUN_1000f200,param_4),
       iVar1 != 0)) {
      return iVar1;
    }
  }
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_100087c0(param_1,(int *)&DAT_1001b658), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_1001b658,0x1b,0x2c,FUN_1000eb70,FUN_1000eb80,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)(&DAT_1001b658,0x1b,&DAT_1001b308,0x1b,FUN_1000ec60,param_4),
       iVar1 != 0)) {
      return iVar1;
    }
  }
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_100087c0(param_1,(int *)&DAT_1001b5e8), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_1001b5e8,0x1b,0x24,FUN_10006770,FUN_10006790,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_3 != (undefined *)0x0) {
      iVar1 = (*(code *)param_3)(&DAT_1001b5e8,0x1b,&DAT_1001b3c8,0x1b,FUN_10006a40,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_1001b5e8,0x1b,&DAT_1001b3b8,0x1b,FUN_10006d30,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_1001b5e8,0x1b,&DAT_1001b628,0x1b,FUN_100068c0,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
  }
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_100087c0(param_1,(int *)&DAT_1001b648), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_1001b648,0x1b,0x2c,FUN_1000f410,FUN_1000f420,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)(&DAT_1001b648,0x1b,&DAT_1001b2d8,0x1b,FUN_1000f4f0,param_4),
       iVar1 != 0)) {
      return iVar1;
    }
  }
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_100087c0(param_1,(int *)&DAT_1001b638), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_1001b638,0x1b,0x28,FUN_10005380,FUN_100053a0,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)(&DAT_1001b638,0x1b,&DAT_1001b368,0x1b,FUN_10005480,param_4),
       iVar1 != 0)) {
      return iVar1;
    }
  }
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_100087c0(param_1,(int *)&DAT_1001b608), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_1001b608,0x1b,0x18,FUN_100097f0,FUN_10009800,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)(&DAT_1001b608,0x1b,&DAT_1001b368,0x1b,FUN_100098a0,param_4),
       iVar1 != 0)) {
      return iVar1;
    }
  }
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_100087c0(param_1,(int *)&DAT_1001b618), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_1001b618,0x1b,0x138,FUN_1000ceb0,FUN_1000cec0,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_3 != (undefined *)0x0) {
      iVar1 = (*(code *)param_3)(&DAT_1001b618,0x1b,&DAT_1001b478,0x1b,FUN_1000d030,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_1001b618,0x1b,&DAT_1001b488,0x1b,FUN_1000d030,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
  }
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_100087c0(param_1,(int *)&DAT_1001b698), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_1001b698,0x1b,0x24,FUN_10011160,FUN_10011170,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)(&DAT_1001b698,0x1b,&DAT_1001b458,0x1b,FUN_10011210,param_4),
       iVar1 != 0)) {
      return iVar1;
    }
  }
  iVar1 = 0;
  if ((param_1 == (int *)0x0) || (iVar2 = FUN_100087c0(param_1,(int *)&DAT_1001b5b8), iVar2 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_1001b5b8,0x1b,0x11c,FUN_10005920,FUN_10005930,param_4);
    }
    if (((iVar1 == 0) && (param_3 != (undefined *)0x0)) &&
       (iVar1 = (*(code *)param_3)(&DAT_1001b5b8,0x1b,&DAT_1001b5a8,0x1b,FUN_10005a00,param_4),
       iVar1 == 0)) {
      iVar1 = (*(code *)param_3)(&DAT_1001b5b8,0x1b,&DAT_1001b368,0x1b,FUN_10006110,param_4);
    }
  }
  return iVar1;
}



/* ==== DllGetClassObject @ 100090e0 ==== 
 * signature: HRESULT __stdcall DllGetClassObject(IID * rclsid, IID * riid, LPVOID * ppv)
 * body: 100090e0-100090e7
 */

HRESULT DllGetClassObject(IID *rclsid,IID *riid,LPVOID *ppv)

{
                    /* 0x90e0  4  DllGetClassObject */
  return -0x7ffbfffb;
}



/* ==== DllCanUnloadNow @ 100090f0 ==== 
 * signature: HRESULT __stdcall DllCanUnloadNow(void)
 * body: 100090f0-10009104
 */

HRESULT DllCanUnloadNow(void)

{
                    /* 0x90f0  1  DllCanUnloadNow */
  return (DAT_1001c128 == 0) - 1 & 0x80040003;
}



/* ==== FUN_10009110 @ 10009110 ==== 
 * signature: undefined4 __stdcall FUN_10009110(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 10009110-10009139
 */

undefined4
FUN_10009110(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  *(undefined4 *)*param_6 = param_3;
  *(undefined4 *)param_6[1] = param_4;
  *(undefined4 *)param_6[2] = param_5;
  *(undefined1 *)(param_6 + 3) = 1;
  return 1;
}



/* ==== DllGetClassForm @ 10009140 ==== 
 * signature: uint __stdcall DllGetClassForm(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10009140-1000918a
 */

uint DllGetClassForm(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  char local_4;
  
                    /* 0x9140  2  DllGetClassForm */
  local_10 = param_2;
  local_c = param_3;
  local_8 = param_4;
  local_4 = '\0';
  FUN_10008850(param_1,FUN_10009110,(undefined *)0x0,&local_10);
  return -(uint)(local_4 == '\0') & 0x80040005;
}



/* ==== FUN_10009190 @ 10009190 ==== 
 * signature: undefined4 __stdcall FUN_10009190(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 10009190-100091bb
 */

undefined4
FUN_10009190(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  int iVar1;
  
  iVar1 = FUN_100087c0(param_3,(int *)*param_6);
  if (iVar1 != 0) {
    param_6[1] = param_5;
    return 1;
  }
  return 0;
}



/* ==== DllGetInterface @ 100091c0 ==== 
 * signature: undefined4 __stdcall DllGetInterface(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4)
 * body: 100091c0-10009211
 */

undefined4 DllGetInterface(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_8;
  code *local_4;
  
                    /* 0x91c0  5  DllGetInterface */
  local_8 = param_3;
  local_4 = (code *)0x0;
  FUN_10008850(param_2,(undefined *)0x0,FUN_10009190,&local_8);
  if (local_4 != (code *)0x0) {
    uVar1 = (*local_4)(param_1,param_4);
    return uVar1;
  }
  return 0x80040004;
}



/* ==== FUN_10009220 @ 10009220 ==== 
 * signature: undefined4 __stdcall FUN_10009220(undefined4 * param_1, undefined4 param_2)
 * body: 10009220-10009287
 */

undefined4 FUN_10009220(undefined4 *param_1,undefined4 param_2)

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



/* ==== FUN_10009290 @ 10009290 ==== 
 * signature: undefined4 __stdcall FUN_10009290(undefined4 * param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5, int * param_6)
 * body: 10009290-100092f6
 */

undefined4
FUN_10009290(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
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



/* ==== DllGetClassInfo @ 10009300 ==== 
 * signature: undefined4 __stdcall DllGetClassInfo(int * param_1)
 * body: 10009300-100093c3
 */

undefined4 DllGetClassInfo(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_retaddr;
  undefined4 local_8;
  undefined4 local_4;
  
                    /* 0x9300  3  DllGetClassInfo */
  local_8 = 0;
  local_4 = 0;
  FUN_10008850((int *)0x0,FUN_10009220,FUN_10009290,&local_8);
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0xc))(param_1);
  *unaff_retaddr = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    return 0x80040002;
  }
  FUN_10008850((int *)0x0,FUN_10009220,FUN_10009290,&stack0xfffffff0);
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



/* ==== FUN_100093d0 @ 100093d0 ==== 
 * signature: undefined4 * __thiscall FUN_100093d0(void * this, undefined4 * param_1)
 * body: 100093d0-100093e4
 */

undefined4 * __thiscall FUN_100093d0(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_1001b6a8;
  *param_1 = 0;
  return this;
}



/* ==== FUN_100093f0 @ 100093f0 ==== 
 * signature: undefined __fastcall FUN_100093f0(undefined4 * param_1)
 * body: 100093f0-100093f6
 */

void __fastcall FUN_100093f0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1001b6a8;
  return;
}



/* ==== FUN_10009400 @ 10009400 ==== 
 * signature: undefined __stdcall FUN_10009400(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10009400-10009418
 */

void FUN_10009400(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10009420 @ 10009420 ==== 
 * signature: undefined __stdcall FUN_10009420(int param_1)
 * body: 10009420-10009438
 */

void FUN_10009420(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10009440 @ 10009440 ==== 
 * signature: int __stdcall FUN_10009440(undefined4 * param_1)
 * body: 10009440-10009484
 */

int FUN_10009440(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_100093f0(param_1);
    }
    FUN_10008840(param_1,(int *)piVar1[3]);
    DAT_1001c128 = DAT_1001c128 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10009490 @ 10009490 ==== 
 * signature: int __stdcall FUN_10009490(int * param_1, undefined4 * param_2)
 * body: 10009490-10009514
 */

int FUN_10009490(int *param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  void *this;
  int *piVar3;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_10008800(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    iVar1 = *param_1;
    *(int **)((int)this + 4) = param_1;
    pcVar2 = *(code **)(iVar1 + 4);
    *(undefined4 *)((int)this + 8) = 1;
    (*pcVar2)(param_1);
    (*pcVar2)(param_1);
    DAT_1001c128 = DAT_1001c128 + 1;
    if (this != (void *)0x0) {
      piVar3 = FUN_100093d0(this,&local_4);
      goto LAB_100094e5;
    }
  }
  piVar3 = (int *)0x0;
LAB_100094e5:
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



/* ==== FUN_10009520 @ 10009520 ==== 
 * signature: HRESULT __stdcall FUN_10009520(IDropTarget * param_1, DWORD * param_2)
 * body: 10009520-100095a0
 */

HRESULT FUN_10009520(IDropTarget *param_1,DWORD *param_2)

{
  IDropTargetVtbl *pIVar1;
  POINTL pt;
  undefined4 *grfKeyState;
  HRESULT HVar2;
  DWORD *unaff_EBP;
  HRESULT unaff_ESI;
  HWND unaff_retaddr;
  _func_6243 *p_Var3;
  LONG LVar4;
  
  LVar4 = 8;
  p_Var3 = (param_1[1].lpVtbl)->DragEnter;
  grfKeyState = (undefined4 *)(**(code **)(*(int *)p_Var3 + 0xc))();
  if (grfKeyState == (undefined4 *)0x0) {
    HVar2 = -0x7ffbfffe;
  }
  else {
    *grfKeyState = unaff_retaddr;
    pIVar1 = param_1->lpVtbl;
    grfKeyState[1] = param_1;
    (*pIVar1->AddRef)(param_1);
    CoLockObjectExternal((LPUNKNOWN)param_1,1,0);
    HVar2 = RegisterDragDrop(unaff_retaddr,param_1);
    if (HVar2 == 0) goto LAB_1000958d;
  }
  unaff_ESI = HVar2;
  if (grfKeyState != (undefined4 *)0x0) {
    pt.y = LVar4;
    pt.x = (LONG)p_Var3;
    (*param_1->lpVtbl->DragOver)(param_1,(DWORD)grfKeyState,pt,unaff_EBP);
    grfKeyState = (undefined4 *)0x0;
  }
LAB_1000958d:
  *param_2 = (DWORD)grfKeyState;
  return unaff_ESI;
}



/* ==== FUN_100095b0 @ 100095b0 ==== 
 * signature: undefined4 __stdcall FUN_100095b0(int param_1, undefined4 * param_2)
 * body: 100095b0-100095f9
 */

undefined4 FUN_100095b0(int param_1,undefined4 *param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0xc);
  if (param_2 != (undefined4 *)0x0) {
    if ((HWND)*param_2 != (HWND)0x0) {
      RevokeDragDrop((HWND)*param_2);
    }
    if ((LPUNKNOWN)param_2[1] != (LPUNKNOWN)0x0) {
      CoLockObjectExternal((LPUNKNOWN)param_2[1],0,1);
      (**(code **)(*(int *)param_2[1] + 8))((int *)param_2[1]);
    }
    (**(code **)(*piVar1 + 0x10))(piVar1,param_2);
  }
  return 0;
}



/* ==== FUN_10009600 @ 10009600 ==== 
 * signature: undefined __stdcall FUN_10009600(undefined4 param_1, LPDATAOBJECT param_2, LPDROPSOURCE param_3, DWORD param_4, undefined4 param_5, undefined4 param_6, LPDWORD param_7)
 * body: 10009600-1000961c
 */

void FUN_10009600(undefined4 param_1,LPDATAOBJECT param_2,LPDROPSOURCE param_3,DWORD param_4,
                 undefined4 param_5,undefined4 param_6,LPDWORD param_7)

{
  DoDragDrop(param_2,param_3,param_4,param_7);
  return;
}



/* ==== FUN_10009620 @ 10009620 ==== 
 * signature: undefined4 __stdcall FUN_10009620(undefined4 param_1, int param_2, UINT param_3, UINT param_4, LPSTR param_5, undefined4 * param_6)
 * body: 10009620-1000965e
 */

undefined4
FUN_10009620(undefined4 param_1,int param_2,UINT param_3,UINT param_4,LPSTR param_5,
            undefined4 *param_6)

{
  UINT UVar1;
  
  UVar1 = DragQueryFileA(*(HDROP *)(param_2 + 4),param_3,param_5,param_4);
  if (UVar1 == 0) {
    return 0x80040001;
  }
  *param_6 = 0;
  return 0;
}



/* ==== FUN_10009660 @ 10009660 ==== 
 * signature: undefined4 __stdcall FUN_10009660(undefined4 param_1, int param_2, UINT * param_3)
 * body: 10009660-1000967e
 */

undefined4 FUN_10009660(undefined4 param_1,int param_2,UINT *param_3)

{
  UINT UVar1;
  
  UVar1 = DragQueryFileA(*(HDROP *)(param_2 + 4),0xffffffff,(LPSTR)0x0,0);
  *param_3 = UVar1;
  return 0;
}



/* ==== FUN_10009680 @ 10009680 ==== 
 * signature: HRESULT __stdcall FUN_10009680(undefined4 param_1, LPDATAOBJECT * param_2)
 * body: 10009680-10009699
 */

HRESULT FUN_10009680(undefined4 param_1,LPDATAOBJECT *param_2)

{
  HRESULT HVar1;
  HRESULT HVar2;
  
  HVar1 = OleGetClipboard(param_2);
  HVar2 = 0;
  if (HVar1 != 0) {
    HVar2 = HVar1;
  }
  return HVar2;
}



/* ==== FUN_100096a0 @ 100096a0 ==== 
 * signature: HRESULT __stdcall FUN_100096a0(undefined4 param_1, LPDATAOBJECT param_2)
 * body: 100096a0-100096b9
 */

HRESULT FUN_100096a0(undefined4 param_1,LPDATAOBJECT param_2)

{
  HRESULT HVar1;
  HRESULT HVar2;
  
  HVar1 = OleSetClipboard(param_2);
  HVar2 = 0;
  if (HVar1 != 0) {
    HVar2 = HVar1;
  }
  return HVar2;
}



/* ==== FUN_100096c0 @ 100096c0 ==== 
 * signature: int __cdecl FUN_100096c0(undefined4 param_1, int param_2, LPCSTR param_3)
 * body: 100096c0-10009704
 */

int __cdecl FUN_100096c0(undefined4 param_1,int param_2,LPCSTR param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_10007910((char *)0x0,param_3);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = FUN_10007a50(param_3);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = 0;
  if (param_2 != 0) {
    iVar2 = FUN_10007d40(param_3,param_2);
    if (iVar2 != 0) {
      iVar1 = iVar2;
    }
  }
  return iVar1;
}



/* ==== FUN_10009710 @ 10009710 ==== 
 * signature: int __cdecl FUN_10009710(int param_1, int param_2)
 * body: 10009710-100097ea
 */

int __cdecl FUN_10009710(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    if (*(char *)(param_1 + 0x130) != '\0') {
      (**(code **)(**(int **)(param_1 + 0xc) + 0x14))
                (*(int **)(param_1 + 0xc),*(int *)(param_1 + 0x10));
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x120);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x120) = 0;
  }
  if (*(char *)(param_1 + 0x12d) != '\0') {
    FUN_10007af0((LPCSTR)(param_1 + 0x1c));
    *(undefined1 *)(param_1 + 0x12d) = 0;
  }
  if (0xffff < param_2) {
    iVar2 = FUN_100096c0(*(undefined4 *)(*(int *)(param_1 + 4) + 8),param_2,(LPCSTR)(param_1 + 0x1c)
                        );
    if (iVar2 != 0) {
      return iVar2;
    }
    *(undefined1 *)(param_1 + 0x12d) = 1;
    return 0;
  }
  iVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0xc))(*(int **)(param_1 + 0xc),param_2);
  *(int *)(param_1 + 0x10) = iVar2;
  if (iVar2 == 0) {
    return -0x7ffbfffe;
  }
  *(undefined1 *)(param_1 + 0x130) = 1;
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (0 < param_2) {
    *(undefined1 *)(param_1 + 0x131) = 0;
    return 0;
  }
  *(undefined1 *)(param_1 + 0x131) = 1;
  return 0;
}



/* ==== FUN_100097f0 @ 100097f0 ==== 
 * signature: undefined4 __stdcall FUN_100097f0(void)
 * body: 100097f0-100097f4
 */

undefined4 FUN_100097f0(void)

{
  return 0;
}



/* ==== FUN_10009800 @ 10009800 ==== 
 * signature: undefined __stdcall FUN_10009800(void)
 * body: 10009800-10009802
 */

void FUN_10009800(void)

{
  return;
}



/* ==== FUN_10009803 @ 10009803 ==== 
 * signature: undefined FUN_10009803(void)
 * body: 10009803-10009803
 */

void FUN_10009803(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009804 @ 10009804 ==== 
 * signature: undefined FUN_10009804(void)
 * body: 10009804-10009804
 */

void FUN_10009804(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009805 @ 10009805 ==== 
 * signature: undefined FUN_10009805(void)
 * body: 10009805-10009805
 */

void FUN_10009805(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009806 @ 10009806 ==== 
 * signature: undefined FUN_10009806(void)
 * body: 10009806-10009806
 */

void FUN_10009806(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009807 @ 10009807 ==== 
 * signature: undefined FUN_10009807(void)
 * body: 10009807-10009807
 */

void FUN_10009807(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009808 @ 10009808 ==== 
 * signature: undefined FUN_10009808(void)
 * body: 10009808-10009808
 */

void FUN_10009808(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009809 @ 10009809 ==== 
 * signature: undefined FUN_10009809(void)
 * body: 10009809-10009809
 */

void FUN_10009809(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000980a @ 1000980a ==== 
 * signature: undefined FUN_1000980a(void)
 * body: 1000980a-1000980a
 */

void FUN_1000980a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000980b @ 1000980b ==== 
 * signature: undefined FUN_1000980b(void)
 * body: 1000980b-1000980b
 */

void FUN_1000980b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000980c @ 1000980c ==== 
 * signature: undefined FUN_1000980c(void)
 * body: 1000980c-1000980c
 */

void FUN_1000980c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000980d @ 1000980d ==== 
 * signature: undefined FUN_1000980d(void)
 * body: 1000980d-1000980d
 */

void FUN_1000980d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000980e @ 1000980e ==== 
 * signature: undefined FUN_1000980e(void)
 * body: 1000980e-1000980e
 */

void FUN_1000980e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000980f @ 1000980f ==== 
 * signature: undefined FUN_1000980f(void)
 * body: 1000980f-1000980f
 */

void FUN_1000980f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009810 @ 10009810 ==== 
 * signature: undefined __stdcall FUN_10009810(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10009810-10009828
 */

void FUN_10009810(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10009830 @ 10009830 ==== 
 * signature: undefined __stdcall FUN_10009830(int param_1)
 * body: 10009830-10009848
 */

void FUN_10009830(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10009850 @ 10009850 ==== 
 * signature: int __stdcall FUN_10009850(undefined4 * param_1)
 * body: 10009850-10009894
 */

int FUN_10009850(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10009990(param_1);
    }
    FUN_10008840(param_1,(int *)piVar1[3]);
    DAT_1001c128 = DAT_1001c128 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_100098a0 @ 100098a0 ==== 
 * signature: undefined4 __stdcall FUN_100098a0(int * param_1, undefined4 * param_2)
 * body: 100098a0-10009927
 */

/* WARNING: Removing unreachable block (ram,0x10009903) */

undefined4 FUN_100098a0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  undefined4 local_4;
  
  local_4 = 0;
  puVar3 = (undefined4 *)FUN_10008800(0x134,(int *)param_1[3]);
  if (puVar3 != (undefined4 *)0x0) {
    iVar1 = *param_1;
    puVar3[1] = param_1;
    pcVar2 = *(code **)(iVar1 + 4);
    puVar3[2] = 1;
    (*pcVar2)(param_1);
    (*pcVar2)(param_1);
    DAT_1001c128 = DAT_1001c128 + 1;
    if (puVar3 != (undefined4 *)0x0) {
      puVar3 = FUN_10009930(puVar3);
      goto LAB_100098f8;
    }
  }
  puVar3 = (undefined4 *)0x0;
LAB_100098f8:
  if (puVar3 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar3;
  return local_4;
}



/* ==== FUN_10009930 @ 10009930 ==== 
 * signature: undefined4 * __fastcall FUN_10009930(undefined4 * param_1)
 * body: 10009930-10009987
 */

undefined4 * __fastcall FUN_10009930(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *unaff_ESI;
  
  *param_1 = &PTR_FUN_1001b6d0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[3] = 0;
  *(undefined1 *)((int)param_1 + 0x12d) = 0;
  param_1[0x48] = 0;
  *(undefined1 *)(param_1 + 0x4c) = 1;
  *(undefined1 *)((int)param_1 + 0x131) = 1;
  iVar1 = (**(code **)**(undefined4 **)(param_1[1] + 8))
                    (*(undefined4 **)(param_1[1] + 8),&DAT_1001b318,param_1 + 3);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  *unaff_ESI = iVar2;
  return param_1;
}



/* ==== FUN_10009990 @ 10009990 ==== 
 * signature: undefined __fastcall FUN_10009990(undefined4 * param_1)
 * body: 10009990-100099e3
 */

void __fastcall FUN_10009990(undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = &PTR_FUN_1001b6d0;
  piVar1 = (int *)param_1[3];
  if (piVar1 != (int *)0x0) {
    if ((param_1[4] != 0) && (*(char *)(param_1 + 0x4c) != '\0')) {
      (**(code **)(*piVar1 + 0x14))(piVar1,param_1[4]);
    }
    (**(code **)(*(int *)param_1[3] + 8))((int *)param_1[3]);
  }
  piVar1 = (int *)param_1[0x48];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  if (*(char *)((int)param_1 + 0x12d) != '\0') {
    FUN_10007af0((LPCSTR)(param_1 + 7));
  }
  return;
}



/* ==== FUN_100099f0 @ 100099f0 ==== 
 * signature: int __stdcall FUN_100099f0(int param_1, int param_2, int param_3)
 * body: 100099f0-10009b64
 */

int FUN_100099f0(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (*(char *)(param_1 + 300) != '\0') {
    return -0x7ffbffaf;
  }
  if ((param_2 < 0) || (2 < param_2)) {
    return -0x7ffbffab;
  }
  if (param_2 == 0) {
    if (*(char *)(param_1 + 0x12e) == '\0') {
      return -0x7ffbffab;
    }
  }
  else if (param_2 == 1) {
    if ((*(char *)(param_1 + 0x12e) == '\0') || (*(char *)(param_1 + 0x12f) == '\0')) {
      return -0x7ffbffab;
    }
  }
  else {
    if (param_2 != 2) {
      return -0x7ffbffab;
    }
    if (*(char *)(param_1 + 0x12f) == '\0') {
      return -0x7ffbffab;
    }
  }
  if ((param_3 < 0) || (2 < param_3)) {
    return -0x7ffbffaa;
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    if (*(char *)(param_1 + 0x12d) == '\0') {
      iVar1 = FUN_100096c0(*(undefined4 *)(*(int *)(param_1 + 4) + 8),0,(LPCSTR)(param_1 + 0x1c));
      if (iVar1 != 0) {
        return iVar1;
      }
      *(undefined1 *)(param_1 + 0x12d) = 1;
      goto LAB_10009adf;
    }
  }
  else {
LAB_10009adf:
    if (*(char *)(param_1 + 0x12d) == '\0') {
      *(undefined4 *)(param_1 + 0x18) = 0;
      goto LAB_10009b2d;
    }
  }
  iVar1 = FUN_10008190((char *)(param_1 + 0x1c),0,(int *)(param_1 + 0x120));
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 0x120) + 0xc))
                    (*(int **)(param_1 + 0x120),param_2,param_3);
  if (iVar1 != 0) {
    return iVar1;
  }
LAB_10009b2d:
  *(int *)(param_1 + 0x124) = param_2;
  *(undefined1 *)(param_1 + 300) = 1;
  *(int *)(param_1 + 0x128) = param_3;
  return 0;
}



/* ==== FUN_10009b70 @ 10009b70 ==== 
 * signature: undefined4 __stdcall FUN_10009b70(int param_1)
 * body: 10009b70-10009bcc
 */

undefined4 FUN_10009b70(int param_1)

{
  int *piVar1;
  
  if (*(char *)(param_1 + 300) == '\0') {
    return 0x80040050;
  }
  piVar1 = *(int **)(param_1 + 0x120);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x2c))(piVar1);
    (**(code **)(**(int **)(param_1 + 0x120) + 0x10))(*(int **)(param_1 + 0x120));
    (**(code **)(**(int **)(param_1 + 0x120) + 8))(*(int **)(param_1 + 0x120));
    *(undefined4 *)(param_1 + 0x120) = 0;
  }
  *(undefined1 *)(param_1 + 300) = 0;
  return 0;
}



/* ==== FUN_10009bd0 @ 10009bd0 ==== 
 * signature: int __stdcall FUN_10009bd0(int param_1, undefined1 * param_2, uint param_3, uint * param_4)
 * body: 10009bd0-10009ccd
 */

int FUN_10009bd0(int param_1,undefined1 *param_2,uint param_3,uint *param_4)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  int local_8;
  uint local_4;
  
  local_8 = 0;
  local_4 = 0;
  if (*(char *)(param_1 + 300) == '\0') {
    local_8 = -0x7ffbffb0;
  }
  else {
    piVar2 = *(int **)(param_1 + 0x120);
    if (piVar2 == (int *)0x0) {
      if (*(int *)(param_1 + 0x124) == 2) {
        local_8 = -0x7ffbffab;
      }
      else {
        uVar5 = *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x18);
        iVar3 = (**(code **)(**(int **)(param_1 + 0xc) + 0x20))
                          (*(int **)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
        if (uVar5 != 0) {
          if (param_3 < uVar5) {
            uVar5 = param_3;
          }
          local_4 = local_4 + uVar5;
          puVar4 = (undefined1 *)(iVar3 + *(int *)(param_1 + 0x18));
          *(uint *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + uVar5;
          for (; uVar5 != 0; uVar5 = uVar5 - 1) {
            uVar1 = *puVar4;
            puVar4 = puVar4 + 1;
            *param_2 = uVar1;
            param_2 = param_2 + 1;
          }
        }
        if (((local_4 == 0) && (param_3 != 0)) || ((local_4 < param_3 && (param_4 == (uint *)0x0))))
        {
          local_8 = -0x7ffbffac;
        }
      }
    }
    else {
      iVar3 = (**(code **)(*piVar2 + 0x14))(piVar2,param_2,param_3,&local_4);
      if (iVar3 != 0) {
        local_8 = iVar3;
      }
    }
  }
  piVar2 = *(int **)(param_1 + 0xc);
  if ((piVar2 != (int *)0x0) && (*(int *)(param_1 + 0x10) != 0)) {
    (**(code **)(*piVar2 + 0x24))(piVar2,*(int *)(param_1 + 0x10));
  }
  if (param_4 != (uint *)0x0) {
    *param_4 = local_4;
  }
  return local_8;
}



/* ==== FUN_10009cd0 @ 10009cd0 ==== 
 * signature: int __stdcall FUN_10009cd0(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10009cd0-10009d27
 */

int FUN_10009cd0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar1 = (int *)param_1[0x48];
  if (piVar1 == (int *)0x0) {
    iVar2 = param_1[6];
    iVar3 = (**(code **)(*param_1 + 0x14))(param_1,param_2,param_3,param_4);
    param_1[6] = iVar2;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x18))(piVar1,param_2,param_3,param_4);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  return iVar3;
}



/* ==== FUN_10009d30 @ 10009d30 ==== 
 * signature: int __stdcall FUN_10009d30(int param_1, undefined1 * param_2, uint param_3, uint * param_4)
 * body: 10009d30-10009e67
 */

int FUN_10009d30(int param_1,undefined1 *param_2,uint param_3,uint *param_4)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  uint uVar7;
  int local_8;
  uint local_4;
  
  local_8 = 0;
  local_4 = 0;
  if (*(char *)(param_1 + 300) == '\0') {
    local_8 = -0x7ffbffb0;
    goto LAB_10009e37;
  }
  piVar2 = *(int **)(param_1 + 0x120);
  if (piVar2 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar2 + 0x1c))(piVar2,param_2,param_3,&local_4);
    if (iVar3 != 0) {
      local_8 = iVar3;
    }
    goto LAB_10009e37;
  }
  if (*(int *)(param_1 + 0x124) == 0) {
    local_8 = -0x7ffbffab;
    goto LAB_10009e37;
  }
  iVar3 = (**(code **)(**(int **)(param_1 + 0xc) + 0x18))
                    (*(int **)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
  iVar4 = *(int *)(param_1 + 0x18) + param_3;
  if (iVar3 < iVar4) {
    if (*(char *)(param_1 + 0x131) != '\0') {
      iVar5 = (**(code **)(**(int **)(param_1 + 0xc) + 0x1c))
                        (*(int **)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),iVar4);
      iVar3 = iVar4;
      if (iVar5 == 0) {
        local_8 = -0x7ffbfffe;
        goto LAB_10009e37;
      }
      goto LAB_10009de3;
    }
  }
  else {
LAB_10009de3:
    uVar7 = iVar3 - *(int *)(param_1 + 0x18);
    iVar3 = (**(code **)(**(int **)(param_1 + 0xc) + 0x20))
                      (*(int **)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    if (param_3 != 0) {
      if (param_3 < uVar7) {
        uVar7 = param_3;
      }
      local_4 = local_4 + uVar7;
      puVar6 = (undefined1 *)(*(int *)(param_1 + 0x18) + iVar3);
      iVar3 = *(int *)(param_1 + 0x18) + uVar7;
      *(int *)(param_1 + 0x18) = iVar3;
      if (*(int *)(param_1 + 0x14) < iVar3) {
        *(int *)(param_1 + 0x14) = iVar3;
      }
      for (; uVar7 != 0; uVar7 = uVar7 - 1) {
        uVar1 = *param_2;
        param_2 = param_2 + 1;
        *puVar6 = uVar1;
        puVar6 = puVar6 + 1;
      }
    }
    if (param_3 <= local_4) goto LAB_10009e37;
  }
  local_8 = -0x7ffbffac;
LAB_10009e37:
  piVar2 = *(int **)(param_1 + 0xc);
  if ((piVar2 != (int *)0x0) && (*(int *)(param_1 + 0x10) != 0)) {
    (**(code **)(*piVar2 + 0x24))(piVar2,*(int *)(param_1 + 0x10));
  }
  if (param_4 != (uint *)0x0) {
    *param_4 = local_4;
  }
  return local_8;
}



/* ==== FUN_10009e70 @ 10009e70 ==== 
 * signature: int __stdcall FUN_10009e70(int param_1, undefined4 * param_2)
 * body: 10009e70-10009eba
 */

int FUN_10009e70(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x120);
  if (piVar1 == (int *)0x0) {
    if (*(char *)(param_1 + 300) == '\0') {
      return -0x7ffbffb0;
    }
    *param_2 = *(undefined4 *)(param_1 + 0x18);
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,param_2);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  return 0;
}



/* ==== FUN_10009ec0 @ 10009ec0 ==== 
 * signature: int __stdcall FUN_10009ec0(int param_1, undefined4 param_2)
 * body: 10009ec0-10009f1c
 */

int FUN_10009ec0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x120);
  if (piVar1 == (int *)0x0) {
    if (*(char *)(param_1 + 300) == '\0') {
      return -0x7ffbffb0;
    }
    if (*(int *)(param_1 + 0x128) == 0) {
      return -0x7ffbffaa;
    }
    *(undefined4 *)(param_1 + 0x18) = param_2;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,param_2);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  return 0;
}



/* ==== FUN_10009f20 @ 10009f20 ==== 
 * signature: int __stdcall FUN_10009f20(int param_1, undefined4 * param_2)
 * body: 10009f20-10009f84
 */

int FUN_10009f20(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x120);
  if (piVar1 == (int *)0x0) {
    if (*(char *)(param_1 + 300) == '\0') {
      return -0x7ffbffb0;
    }
    if (*(int *)(param_1 + 0x128) == 0) {
      return -0x7ffbffaa;
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      *param_2 = *(undefined4 *)(param_1 + 0x14);
    }
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x28))(piVar1,param_2);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  return 0;
}



/* ==== FUN_10009f90 @ 10009f90 ==== 
 * signature: int __stdcall FUN_10009f90(int param_1)
 * body: 10009f90-10009fc6
 */

int FUN_10009f90(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar1 = *(int **)(param_1 + 0x120);
  if (piVar1 == (int *)0x0) {
    if (*(char *)(param_1 + 300) == '\0') {
      iVar3 = -0x7ffbffb0;
    }
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x2c))(piVar1);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  return iVar3;
}



/* ==== FUN_10009fd0 @ 10009fd0 ==== 
 * signature: int __stdcall FUN_10009fd0(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 10009fd0-1000a02e
 */

int FUN_10009fd0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x120);
  if (piVar1 == (int *)0x0) {
    if (*(char *)(param_1 + 300) == '\0') {
      return -0x7ffbffb0;
    }
    *param_2 = *(undefined4 *)(param_1 + 0x124);
    *param_3 = *(undefined4 *)(param_1 + 0x128);
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x30))(piVar1,param_2,param_3);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  return 0;
}



/* ==== FUN_1000a030 @ 1000a030 ==== 
 * signature: int __stdcall FUN_1000a030(int * param_1, int param_2, undefined1 param_3, undefined1 param_4, int * param_5)
 * body: 1000a030-1000a0ac
 */

int FUN_1000a030(int *param_1,int param_2,undefined1 param_3,undefined1 param_4,int *param_5)

{
  int *piVar1;
  int iVar2;
  
  *param_5 = 0;
  if (param_2 < 0) {
    iVar2 = -0x7ffbffff;
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0xc))(param_1,&DAT_1001b608,&DAT_1001b368,param_5);
    if ((iVar2 == 0) && (iVar2 = FUN_10009710(*param_5,param_2), iVar2 == 0)) {
      iVar2 = *param_5;
      *(undefined1 *)(iVar2 + 0x12e) = param_3;
      *(undefined1 *)(iVar2 + 0x12f) = param_4;
      return 0;
    }
  }
  piVar1 = (int *)*param_5;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *param_5 = 0;
  return iVar2;
}



/* ==== FUN_1000a0b0 @ 1000a0b0 ==== 
 * signature: undefined4 * __thiscall FUN_1000a0b0(void * this, undefined4 * param_1)
 * body: 1000a0b0-1000a0c4
 */

undefined4 * __thiscall FUN_1000a0b0(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_1001b708;
  *param_1 = 0;
  return this;
}



/* ==== FUN_1000a0d0 @ 1000a0d0 ==== 
 * signature: undefined __fastcall FUN_1000a0d0(undefined4 * param_1)
 * body: 1000a0d0-1000a0d6
 */

void __fastcall FUN_1000a0d0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1001b708;
  return;
}



/* ==== FUN_1000a0e0 @ 1000a0e0 ==== 
 * signature: undefined __stdcall FUN_1000a0e0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000a0e0-1000a0f8
 */

void FUN_1000a0e0(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_1000a100 @ 1000a100 ==== 
 * signature: undefined __stdcall FUN_1000a100(int param_1)
 * body: 1000a100-1000a118
 */

void FUN_1000a100(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_1000a120 @ 1000a120 ==== 
 * signature: int __stdcall FUN_1000a120(undefined4 * param_1)
 * body: 1000a120-1000a164
 */

int FUN_1000a120(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_1000a0d0(param_1);
    }
    FUN_10008840(param_1,(int *)piVar1[3]);
    DAT_1001c128 = DAT_1001c128 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_1000a170 @ 1000a170 ==== 
 * signature: int __stdcall FUN_1000a170(int * param_1, undefined4 * param_2)
 * body: 1000a170-1000a1f4
 */

int FUN_1000a170(int *param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  void *this;
  int *piVar3;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_10008800(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    iVar1 = *param_1;
    *(int **)((int)this + 4) = param_1;
    pcVar2 = *(code **)(iVar1 + 4);
    *(undefined4 *)((int)this + 8) = 1;
    (*pcVar2)(param_1);
    (*pcVar2)(param_1);
    DAT_1001c128 = DAT_1001c128 + 1;
    if (this != (void *)0x0) {
      piVar3 = FUN_1000a0b0(this,&local_4);
      goto LAB_1000a1c5;
    }
  }
  piVar3 = (int *)0x0;
LAB_1000a1c5:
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



/* ==== FUN_1000a200 @ 1000a200 ==== 
 * signature: int __stdcall FUN_1000a200(int param_1, int param_2, undefined1 param_3, undefined1 param_4, int * param_5)
 * body: 1000a200-1000a232
 */

int FUN_1000a200(int param_1,int param_2,undefined1 param_3,undefined1 param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_1000a030(*(int **)(*(int *)(param_1 + 4) + 8),param_2,param_3,param_4,param_5);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_1000a240 @ 1000a240 ==== 
 * signature: int __stdcall FUN_1000a240(int param_1, undefined1 param_2, undefined1 param_3)
 * body: 1000a240-1000a316
 */

int FUN_1000a240(int param_1,undefined1 param_2,undefined1 param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *unaff_EDI;
  undefined1 unaff_retaddr;
  int *in_stack_0000001c;
  int local_4;
  
  local_4 = 0;
  *in_stack_0000001c = 0;
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
  iVar3 = (**(code **)*puVar1)(puVar1,&DAT_1001b318,&local_4);
  if (iVar3 == 0) {
    iVar4 = local_4;
    if (local_4 == 0) {
      iVar4 = (**(code **)(*unaff_EDI + 0xc))(unaff_EDI,0);
      if (iVar4 == 0) {
        iVar3 = -0x7ffbfffe;
        goto LAB_1000a2fa;
      }
      unaff_retaddr = 1;
    }
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 8);
    iVar3 = (**(code **)(*piVar2 + 0xc))(piVar2,&DAT_1001b608,&DAT_1001b368);
    if (iVar3 == 0) {
      iVar3 = *in_stack_0000001c;
      *(int *)(iVar3 + 0x10) = iVar4;
      uVar5 = (**(code **)(*unaff_EDI + 0x18))(unaff_EDI,iVar4);
      *(undefined4 *)(iVar3 + 0x14) = uVar5;
      *(undefined1 *)(iVar3 + 0x130) = unaff_retaddr;
      *(undefined1 *)(iVar3 + 0x12e) = (undefined1)param_1;
      *(undefined1 *)(iVar3 + 0x12f) = param_2;
      *(undefined1 *)(iVar3 + 0x131) = param_3;
      iVar3 = 0;
    }
  }
LAB_1000a2fa:
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 8))(unaff_EDI);
  }
  return iVar3;
}



/* ==== FUN_1000a320 @ 1000a320 ==== 
 * signature: undefined4 __cdecl FUN_1000a320(int * param_1, HANDLE param_2, undefined4 * param_3)
 * body: 1000a320-1000a439
 */

undefined4 __cdecl FUN_1000a320(int *param_1,HANDLE param_2,undefined4 *param_3)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined1 local_18 [4];
  undefined4 uStack_14;
  undefined4 uStack_10;
  short local_8;
  short local_6;
  
  uVar4 = 0;
  puVar5 = (undefined4 *)0x0;
  iVar2 = GetObjectA(param_2,0x18,local_18);
  if (iVar2 == 0) {
    uVar4 = 0x80040001;
  }
  else {
    uVar1 = local_8 * local_6;
    if (uVar1 == 1) {
      uVar3 = 1;
    }
    else if (uVar1 < 5) {
      uVar3 = 4;
    }
    else if (uVar1 < 9) {
      uVar3 = 8;
    }
    else {
      uVar3 = 0x10;
      if (0x10 < uVar1) {
        uVar3 = (-(ushort)(0x18 < uVar1) & 8) + 0x18;
      }
    }
    if (uVar3 == 0x18) {
      iVar2 = 0x28;
    }
    else {
      iVar2 = (1 << ((byte)uVar3 & 0x1f)) * 4 + 0x28;
    }
    puVar5 = (undefined4 *)(**(code **)(*param_1 + 0xc))(param_1,iVar2);
    *puVar5 = 0x28;
    puVar5[1] = uStack_14;
    puVar5[2] = uStack_10;
    *(short *)(puVar5 + 3) = local_8;
    *(short *)((int)puVar5 + 0xe) = local_6;
    if (uVar3 == 0x18) {
      puVar5[8] = 0;
    }
    else {
      puVar5[8] = 1 << ((byte)uVar3 & 0x1f);
    }
    puVar5[4] = 0;
    puVar5[5] = ((int)(puVar5[1] + 7 + (puVar5[1] + 7 >> 0x1f & 7U)) >> 3) * (uint)uVar3 * puVar5[2]
    ;
    puVar5[9] = 0;
  }
  *param_3 = puVar5;
  return uVar4;
}



/* ==== FUN_1000a440 @ 1000a440 ==== 
 * signature: int __cdecl FUN_1000a440(int * param_1, int * param_2, HBITMAP param_3, HPALETTE param_4, undefined4 * param_5)
 * body: 1000a440-1000a65d
 */

int __cdecl
FUN_1000a440(int *param_1,int *param_2,HBITMAP param_3,HPALETTE param_4,undefined4 *param_5)

{
  int iVar1;
  int *unaff_EBX;
  HDC hdc;
  LPVOID lpvBits;
  int iVar2;
  BOOL bForceBkgd;
  int *local_20;
  LPBITMAPINFO local_1c;
  HPALETTE local_18;
  int local_14;
  undefined2 uStack_10;
  int iStack_e;
  undefined2 uStack_a;
  undefined2 uStack_8;
  int iStack_6;
  
  iVar2 = 0;
  hdc = (HDC)0x0;
  lpvBits = (LPVOID)0x0;
  local_20 = (int *)0x0;
  local_1c = (LPBITMAPINFO)0x0;
  local_18 = (HPALETTE)0x0;
  iVar1 = FUN_1000a320(param_2,param_3,&local_1c);
  if (iVar1 == 0) {
    local_14 = (local_1c->bmiHeader).biClrUsed << 2;
    lpvBits = (LPVOID)(**(code **)(*param_2 + 0xc))(param_2,(local_1c->bmiHeader).biSizeImage);
    if (lpvBits == (LPVOID)0x0) {
      iVar1 = -0x7ffbfffe;
    }
    else {
      hdc = CreateCompatibleDC((HDC)0x0);
      if (hdc == (HDC)0x0) {
        iVar1 = -0x7ffbfffe;
      }
      else {
        bForceBkgd = 0;
        if (param_4 == (HPALETTE)0x0) {
          param_4 = GetStockObject(0xf);
        }
        local_18 = SelectPalette(hdc,param_4,bForceBkgd);
        RealizePalette(hdc);
        iVar1 = GetDIBits(hdc,param_3,0,(uint)(ushort)(local_1c->bmiHeader).biHeight,lpvBits,
                          local_1c,0);
        if (iVar1 == 0) {
          iVar1 = -0x7ffbffff;
        }
        else {
          iVar1 = FUN_1000a030(param_1,0,1,1,(int *)&local_20);
          if (((iVar1 == 0) && (iVar1 = (**(code **)(*local_20 + 0xc))(local_20,1,2), iVar1 == 0))
             && (iVar1 = (**(code **)(*local_20 + 0x24))(local_20,0), iVar1 == 0)) {
            uStack_10 = 0x4d42;
            uStack_a = 0;
            uStack_8 = 0;
            iStack_e = (local_1c->bmiHeader).biSizeImage + (local_1c->bmiHeader).biSize + local_14 +
                       0xe;
            iStack_6 = (local_1c->bmiHeader).biSize + local_14 + 0xe;
            iVar1 = (**(code **)(*local_20 + 0x1c))(local_20,&uStack_10,0xe,0);
            if (((iVar1 == 0) &&
                (iVar1 = (**(code **)(*local_20 + 0x1c))(local_20,local_1c,local_14 + 0x28,0),
                iVar1 == 0)) &&
               (iVar1 = (**(code **)(*local_20 + 0x1c))
                                  (local_20,lpvBits,(local_1c->bmiHeader).biSizeImage,0), iVar1 == 0
               )) {
              (**(code **)(*local_20 + 0x2c))(local_20);
              (**(code **)(*unaff_EBX + 0x10))(unaff_EBX);
              goto LAB_1000a60b;
            }
          }
        }
      }
    }
  }
  if (local_20 != (int *)0x0) {
    (**(code **)(*local_20 + 8))(local_20);
  }
  local_20 = (int *)0x0;
  iVar2 = iVar1;
LAB_1000a60b:
  if (lpvBits != (LPVOID)0x0) {
    (**(code **)(*param_2 + 0x10))(param_2,lpvBits);
  }
  if (hdc != (HDC)0x0) {
    if (local_18 != (HPALETTE)0x0) {
      SelectPalette(hdc,local_18,0);
    }
    ReleaseDC((HWND)0x0,hdc);
  }
  if (local_1c != (LPBITMAPINFO)0x0) {
    (**(code **)(*param_2 + 0x10))(param_2,local_1c);
  }
  *param_5 = local_20;
  return iVar2;
}



/* ==== FUN_1000a660 @ 1000a660 ==== 
 * signature: int __cdecl FUN_1000a660(undefined4 param_1, undefined * param_2, undefined4 param_3)
 * body: 1000a660-1000a7c5
 */

/* WARNING: Type propagation algorithm not settling */

int __cdecl FUN_1000a660(undefined4 param_1,undefined *param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  size_t _Size;
  DWORD dwIndex;
  CHAR local_208 [260];
  CHAR local_104 [260];
  
  dwIndex = 0;
  iVar2 = RegEnumKeyA((HKEY)0x80000000,0,local_104,0x104);
  do {
    if (iVar2 != 0) {
      return 0;
    }
    bVar1 = FUN_1000a7d0((HKEY)0x80000000,local_104,s__shell_open_command_1001c140,0x104,local_208);
    if (bVar1) {
      if (local_208[0] == '\"') {
        pcVar3 = FUN_100123f8((char *)((int)local_208 + 1),(char *)&DAT_1001c13c);
        if (pcVar3 == (char *)0x0) {
          local_208[0] = '\0';
        }
        else {
          _Size = (int)pcVar3 - ((int)local_208 + 1U);
          FID_conflict__memcpy(local_208,(void *)((int)local_208 + 1),_Size);
          local_208[_Size] = '\0';
        }
      }
      else {
        pcVar3 = FUN_100123f8(local_208,&DAT_1001c134);
        if ((pcVar3 == (char *)0x0) &&
           (pcVar3 = FUN_100123f8(local_208,&DAT_1001c12c), pcVar3 == (char *)0x0)) {
          local_208[0] = '\0';
        }
        else {
          pcVar3[4] = '\0';
        }
      }
      if ((local_208[0] != '\0') && (local_208[0] != '%')) {
        FUN_1000a870(local_208,local_104,0x104);
        iVar2 = (*(code *)param_2)(local_104,local_208,0,&DAT_1001b2a8,param_1,4,param_3);
        if (iVar2 != 0) {
          return iVar2;
        }
      }
    }
    dwIndex = dwIndex + 1;
    iVar2 = RegEnumKeyA((HKEY)0x80000000,dwIndex,local_104,0x104);
  } while( true );
}



/* ==== FUN_1000a7d0 @ 1000a7d0 ==== 
 * signature: bool __cdecl FUN_1000a7d0(HKEY param_1, char * param_2, char * param_3, undefined4 param_4, LPSTR param_5)
 * body: 1000a7d0-1000a86c
 */

bool __cdecl FUN_1000a7d0(HKEY param_1,char *param_2,char *param_3,undefined4 param_4,LPSTR param_5)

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



/* ==== FUN_1000a870 @ 1000a870 ==== 
 * signature: undefined __cdecl FUN_1000a870(LPCSTR param_1, char * param_2, size_t param_3)
 * body: 1000a870-1000ac9e
 */

void __cdecl FUN_1000a870(LPCSTR param_1,char *param_2,size_t param_3)

{
  char cVar1;
  bool bVar2;
  LANGID LVar3;
  DWORD dwLen;
  LPCVOID lpData;
  BOOL BVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  short sVar9;
  char *pcVar10;
  int aiStackY_20140 [32756];
  short local_14e;
  char *local_14c;
  DWORD local_148;
  uint local_144;
  int local_140 [13];
  CHAR local_10c [80];
  uint local_bc [47];
  
  bVar2 = false;
  LVar3 = GetUserDefaultLangID();
  local_bc[0] = (uint)LVar3;
  local_bc[1] = 0x409;
  local_bc[2] = 0x809;
  local_bc[3] = 0x40c;
  local_bc[4] = 0xc0c;
  local_bc[5] = 0x100c;
  local_bc[6] = 0x80c;
  local_bc[7] = 0x411;
  local_bc[8] = 0x407;
  local_bc[9] = 0x807;
  local_bc[10] = 0x40a;
  local_bc[0xb] = 0x80a;
  local_bc[0xc] = 0x416;
  local_bc[0xd] = 0x816;
  local_bc[0xe] = 0x404;
  local_bc[0xf] = 0x804;
  local_bc[0x10] = 0x412;
  local_bc[0x11] = 0x410;
  local_bc[0x12] = 0x810;
  local_bc[0x13] = 0x401;
  local_bc[0x14] = 0x415;
  local_bc[0x15] = 0x402;
  local_bc[0x16] = 0x403;
  local_bc[0x17] = 0x417;
  local_bc[0x18] = 0x418;
  local_bc[0x19] = 0x405;
  local_bc[0x1a] = 0x419;
  local_bc[0x1b] = 0x406;
  local_bc[0x1c] = 0x41a;
  local_bc[0x1d] = 0x41b;
  local_bc[0x1e] = 0x408;
  local_bc[0x1f] = 0x41c;
  local_bc[0x20] = 0x41d;
  local_bc[0x21] = 0x41e;
  local_bc[0x22] = 0x40b;
  local_bc[0x23] = 0x41f;
  local_bc[0x24] = 0x420;
  local_bc[0x25] = 0x40d;
  local_bc[0x26] = 0x421;
  local_bc[0x27] = 0x40e;
  local_bc[0x28] = 0x40f;
  local_bc[0x29] = 0x413;
  local_bc[0x2a] = 0x414;
  local_bc[0x2b] = 0x813;
  local_bc[0x2c] = 0x81a;
  local_bc[0x2d] = 0x814;
  local_140[2] = 0;
  local_140[0] = 0x4e4;
  local_140[1] = 0x4b0;
  local_140[3] = 0x3a4;
  local_bc[0x2e] = 0xffffffff;
  local_140[4] = 0x3b5;
  local_140[5] = 0x3b6;
  local_140[6] = 0x4e2;
  local_140[7] = 0x4e3;
  local_140[8] = 0x4e5;
  local_140[0xc] = 0xffffffff;
  local_140[9] = 0x4e6;
  local_140[10] = 0x4e7;
  local_140[0xb] = 0x4e8;
  dwLen = GetFileVersionInfoSizeA(param_1,&local_148);
  lpData = (LPCVOID)FUN_100125b3(dwLen);
  if (lpData != (LPCVOID)0x0) {
    BVar4 = GetFileVersionInfoA(param_1,0,dwLen,lpData);
    if (BVar4 != 0) {
      local_14e = 0;
      uVar7 = local_bc[0];
      while ((-1 < (int)uVar7 && (!bVar2))) {
        sVar9 = 0;
        do {
          if (bVar2) break;
          wsprintfA(local_10c,s__StringFileInfo__04lX_04lX_FileD_1001c154,local_bc[local_14e],
                    local_140[sVar9]);
          BVar4 = VerQueryValueA(lpData,local_10c,&local_14c,&local_144);
          if (BVar4 != 0) {
            uVar7 = 0xffffffff;
            pcVar5 = local_14c;
            do {
              pcVar10 = pcVar5;
              if (uVar7 == 0) break;
              uVar7 = uVar7 - 1;
              pcVar10 = pcVar5 + 1;
              cVar1 = *pcVar5;
              pcVar5 = pcVar10;
            } while (cVar1 != '\0');
            uVar7 = ~uVar7;
            pcVar5 = pcVar10 + -uVar7;
            pcVar10 = param_2;
            for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
              *(undefined4 *)pcVar10 = *(undefined4 *)pcVar5;
              pcVar5 = pcVar5 + 4;
              pcVar10 = pcVar10 + 4;
            }
            for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
              *pcVar10 = *pcVar5;
              pcVar5 = pcVar5 + 1;
              pcVar10 = pcVar10 + 1;
            }
            bVar2 = true;
          }
          sVar9 = sVar9 + 1;
        } while (-1 < local_140[sVar9]);
        local_14e = local_14e + 1;
        uVar7 = local_bc[local_14e];
      }
    }
    FUN_100125a6((int)lpData);
  }
  if (!bVar2) {
    pcVar5 = FUN_1000bd90(param_1);
    if (pcVar5 == (char *)0x0) {
      *param_2 = '\0';
      return;
    }
    uVar7 = 0xffffffff;
    pcVar10 = pcVar5;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    uVar8 = ~uVar7;
    if ((int)param_3 < (int)~uVar7) {
      uVar8 = param_3;
    }
    FID_conflict__memcpy(param_2,pcVar5,uVar8);
    uVar7 = 0xffffffff;
    param_2[param_3 - 1] = '\0';
    pcVar5 = param_2;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    if (4 < (int)(~uVar7 - 1)) {
      iVar6 = FUN_10011814((byte *)(param_2 + (~uVar7 - 5)),&DAT_1001c134);
      if (iVar6 == 0) {
        param_2[~uVar7 - 5] = 0;
      }
    }
  }
  return;
}



/* ==== FUN_1000aca0 @ 1000aca0 ==== 
 * signature: undefined4 __stdcall FUN_1000aca0(LPCSTR param_1, int param_2, LPWSTR param_3)
 * body: 1000aca0-1000acda
 */

undefined4 FUN_1000aca0(LPCSTR param_1,int param_2,LPWSTR param_3)

{
  char cVar1;
  uint uVar2;
  LPCSTR pCVar3;
  
  uVar2 = 0xffffffff;
  pCVar3 = param_1;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pCVar3;
    pCVar3 = pCVar3 + 1;
  } while (cVar1 != '\0');
  if (param_2 < (int)~uVar2) {
    return 0x800412c9;
  }
  FUN_1000be00(param_1,param_2,param_3);
  return 0;
}



/* ==== FUN_1000ace0 @ 1000ace0 ==== 
 * signature: undefined4 __stdcall FUN_1000ace0(char * param_1, int param_2, char * param_3)
 * body: 1000ace0-1000ad2c
 */

undefined4 FUN_1000ace0(char *param_1,int param_2,char *param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  
  uVar2 = 0xffffffff;
  pcVar4 = param_1;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  if (param_2 < (int)~uVar2) {
    return 0x80040385;
  }
  uVar2 = 0xffffffff;
  do {
    pcVar4 = param_1;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar4 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar4;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar4 = pcVar4 + -uVar2;
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined4 *)param_3 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    param_3 = param_3 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *param_3 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    param_3 = param_3 + 1;
  }
  return 0;
}



/* ==== FUN_1000ad30 @ 1000ad30 ==== 
 * signature: undefined4 __stdcall FUN_1000ad30(int * param_1, wchar_t * param_2)
 * body: 1000ad30-1000adcd
 */

undefined4 FUN_1000ad30(int *param_1,wchar_t *param_2)

{
  HRESULT HVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  int *unaff_EDI;
  LPMALLOC local_4;
  
  uVar4 = 0;
  local_4 = (IMalloc *)0x0;
  HVar1 = CoGetMalloc(1,&local_4);
  if (HVar1 == 0) {
    iVar2 = FUN_100125c2(param_2);
    pvVar3 = (*local_4->lpVtbl->Alloc)(local_4,iVar2 * 2 + 2);
    *param_1 = (int)pvVar3;
    if (pvVar3 == (void *)0x0) {
      uVar4 = 0x80040002;
      goto LAB_1000ad88;
    }
  }
  else {
    iVar2 = FUN_100125c2(param_2);
    iVar2 = (**(code **)(*param_1 + 0xc))(param_1,iVar2 * 2 + 2);
    *param_1 = iVar2;
    if (iVar2 == 0) {
      uVar4 = 0x80040002;
      goto LAB_1000ad88;
    }
  }
  _wcscpy((wchar_t *)*param_1,param_2);
LAB_1000ad88:
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 8))(unaff_EDI);
  }
  return uVar4;
}



/* ==== FUN_1000add0 @ 1000add0 ==== 
 * signature: int __stdcall FUN_1000add0(undefined4 param_1, int * param_2, int * param_3, undefined4 * param_4)
 * body: 1000add0-1000af83
 */

int FUN_1000add0(undefined4 param_1,int *param_2,int *param_3,undefined4 *param_4)

{
  HBITMAP pHVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int unaff_EBX;
  int iVar5;
  int unaff_ESI;
  undefined4 *puVar6;
  int *piVar7;
  code *unaff_EDI;
  short *psVar8;
  undefined4 *puVar9;
  int *piVar10;
  STGMEDIUM local_54;
  undefined4 local_48 [3];
  short local_3c [2];
  uint uStack_38;
  undefined4 auStack_34 [4];
  uint uStack_24;
  undefined2 auStack_20 [2];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  local_54.tymed = 0;
  local_54.u.hBitmap = (HBITMAP)0x0;
  local_54.pUnkForRelease = (IUnknown *)0x0;
  local_48[0] = 0;
  local_48[1] = 0;
  local_48[2] = 0;
  psVar8 = local_3c;
  for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)psVar8 = *param_4;
    param_4 = param_4 + 1;
    psVar8 = psVar8 + 2;
  }
  auStack_34[2] = 0x30007;
  if (local_3c[0] == 2) {
    auStack_34[2] = 0x30017;
  }
  pHVar1 = *(HBITMAP *)(*param_3 + 0xc);
  iVar2 = (*(code *)pHVar1)(param_3,local_3c,&local_54);
  if (iVar2 == -0x7ffbff9c) {
    iVar5 = 0;
    puVar6 = local_48;
    puVar9 = auStack_34;
    for (iVar3 = 5; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar9 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar9 = puVar9 + 1;
    }
    do {
      uVar4 = 1 << ((byte)iVar5 & 0x1f);
      if (((uStack_38 & uVar4) != 0) &&
         (uStack_24 = uVar4, iVar2 = (*unaff_EDI)(param_3,auStack_34,&stack0xffffffa0), iVar2 == 0))
      goto LAB_1000ae92;
      iVar5 = iVar5 + 1;
    } while (iVar5 < 0x20);
  }
  piVar7 = piStack_8;
  piVar10 = piStack_4;
  if (iVar2 == 0) {
LAB_1000ae92:
    if (((short)local_48[0] == 2) && (unaff_EBX == 0x10)) {
      uStack_1c = 0;
      uStack_18 = 1;
      uStack_14 = 0xffffffff;
      uStack_10 = 0x10;
      auStack_20[0] = 9;
      iVar2 = (*unaff_EDI)(param_3,auStack_20,&local_54);
      if (iVar2 != 0) {
        FUN_1000b580(piStack_8,piStack_4,&local_54);
      }
      iVar2 = FUN_1000a440(piStack_8,piStack_4,pHVar1,(HPALETTE)local_54.u.hBitmap,param_2);
    }
    else {
      iVar2 = FUN_1000bc00(piStack_8,piStack_4,(int *)&stack0xffffffa0,param_2);
    }
    piVar7 = piStack_8;
    piVar10 = piStack_4;
    if ((iVar2 == 0) && (iVar2 = unaff_ESI, param_3 != (int *)0x0)) {
      *param_3 = unaff_EBX;
    }
  }
  FUN_1000b580(piVar7,piVar10,&local_54);
  FUN_1000b580(piVar7,piVar10,(LPSTGMEDIUM)&stack0xffffffa0);
  return iVar2;
}



/* ==== FUN_1000af90 @ 1000af90 ==== 
 * signature: undefined4 __stdcall FUN_1000af90(undefined4 param_1, LPCSTR param_2, int param_3, LPWSTR param_4)
 * body: 1000af90-1000afc3
 */

undefined4 FUN_1000af90(undefined4 param_1,LPCSTR param_2,int param_3,LPWSTR param_4)

{
  if ((param_2 != (LPCSTR)0x0) && (*param_2 != '\0')) {
    FUN_1000be00(param_2,param_3,param_4);
    return 0;
  }
  return 0x80040389;
}



/* ==== FUN_1000afd0 @ 1000afd0 ==== 
 * signature: int __stdcall FUN_1000afd0(char * param_1, undefined * param_2, byte param_3, undefined4 param_4)
 * body: 1000afd0-1000b082
 */

int FUN_1000afd0(char *param_1,undefined *param_2,byte param_3,undefined4 param_4)

{
  HINSTANCE pHVar1;
  int iVar2;
  char local_210 [8];
  CHAR local_208 [260];
  char local_104 [260];
  
  FUN_1000b2b0(param_1,8,local_210);
  if ((param_3 & 4) == 0) {
    return 0;
  }
  pHVar1 = FindExecutableA(param_1,(LPCSTR)0x0,local_208);
  if (0x20 < (int)pHVar1) {
    FUN_1000a870(local_208,local_104,0x104);
    iVar2 = (*(code *)param_2)(local_104,local_208,0,0,local_210,4,param_4);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  iVar2 = FUN_1000a660(local_210,param_2,param_4);
  if (iVar2 != 0) {
    return iVar2;
  }
  return 0;
}



/* ==== FUN_1000b090 @ 1000b090 ==== 
 * signature: int __stdcall FUN_1000b090(undefined4 param_1, undefined4 param_2, int * param_3, undefined * param_4, uint param_5, undefined4 param_6)
 * body: 1000b090-1000b28e
 */

int FUN_1000b090(undefined4 param_1,undefined4 param_2,int *param_3,undefined *param_4,uint param_5,
                undefined4 param_6)

{
  char cVar1;
  int iVar2;
  HINSTANCE pHVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char acStack_7b4 [32];
  _OFSTRUCT _Stack_794;
  char acStack_70c [260];
  CHAR aCStack_608 [260];
  char acStack_504 [260];
  char local_400 [1024];
  
  if (param_3 == (int *)0x0) {
    return 0;
  }
  iVar2 = (**(code **)(*param_3 + 0x20))(param_3,0x400,local_400);
  if (iVar2 == 0) {
    pcVar6 = local_400;
    do {
      if ((*pcVar6 == '\0') && (pcVar6[1] == '\0')) break;
      uVar4 = 0xffffffff;
      pcVar5 = pcVar6;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      pcVar6 = pcVar6 + ~uVar4;
      while( true ) {
        if (*pcVar6 == '*') {
          pcVar6 = pcVar6 + 1;
        }
        pcVar5 = acStack_7b4;
        cVar1 = *pcVar6;
        while ((cVar1 != '\0' && (*pcVar6 != ';'))) {
          *pcVar5 = *pcVar6;
          pcVar6 = pcVar6 + 1;
          pcVar5 = pcVar5 + 1;
          cVar1 = *pcVar6;
        }
        *pcVar5 = '\0';
        FUN_1000bcf0(acStack_7b4);
        if ((param_5 & 4) != 0) {
          iVar2 = FUN_1000c530(param_1,(char *)0x0,(int)acStack_7b4,1,0,(LPWSTR)0x0,0x104,
                               acStack_70c);
          if (iVar2 != 0) {
            return iVar2;
          }
          pHVar3 = FindExecutableA(acStack_70c,(LPCSTR)0x0,aCStack_608);
          if (0x20 < (int)pHVar3) {
            FUN_1000a870(aCStack_608,acStack_504,0x104);
            iVar2 = (*(code *)param_4)(acStack_504,aCStack_608,0,0,acStack_7b4,4,param_6);
            if (iVar2 != 0) {
              return iVar2;
            }
          }
          OpenFile(acStack_70c,&_Stack_794,0x200);
        }
        if (*pcVar6 == '\0') break;
        pcVar6 = pcVar6 + 1;
      }
      pcVar6 = pcVar6 + 1;
    } while (pcVar6 != (char *)0x0);
    if ((param_5 & 4) == 0) {
      return 0;
    }
    if ((local_400[0] == '\0') && (local_400[1] == '\0')) {
      return 0;
    }
    uVar4 = 0xffffffff;
    pcVar6 = local_400;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    pcVar6 = local_400 + ~uVar4;
    if (*pcVar6 == '*') {
      pcVar6 = local_400 + ~uVar4 + 1;
    }
    pcVar5 = acStack_504;
    cVar1 = *pcVar6;
    while ((cVar1 != '\0' && (*pcVar6 != ';'))) {
      *pcVar5 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar5 = pcVar5 + 1;
      cVar1 = *pcVar6;
    }
    *pcVar5 = '\0';
    FUN_1000bcf0(acStack_504);
    iVar2 = FUN_1000a660(acStack_504,param_4,param_6);
    if (iVar2 == 0) {
      return 0;
    }
  }
  return iVar2;
}



/* ==== FUN_1000b290 @ 1000b290 ==== 
 * signature: undefined4 __stdcall FUN_1000b290(LPCSTR param_1, size_t param_2, char * param_3)
 * body: 1000b290-1000b2ab
 */

undefined4 FUN_1000b290(LPCSTR param_1,size_t param_2,char *param_3)

{
  FUN_1000a870(param_1,param_3,param_2);
  return 0;
}



/* ==== FUN_1000b2b0 @ 1000b2b0 ==== 
 * signature: undefined4 __stdcall FUN_1000b2b0(char * param_1, int param_2, char * param_3)
 * body: 1000b2b0-1000b309
 */

undefined4 FUN_1000b2b0(char *param_1,int param_2,char *param_3)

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
  *param_3 = '\0';
  pcVar3 = param_1 + (~uVar2 - 1);
  while( true ) {
    if (pcVar3 < param_1) {
      return 0;
    }
    if (*pcVar3 == '.') break;
    pcVar3 = pcVar3 + -1;
  }
  while ((pcVar3 <= param_1 + (~uVar2 - 1) && (param_2 = param_2 + -1, 0 < param_2))) {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    *param_3 = cVar1;
    param_3 = param_3 + 1;
  }
  *param_3 = '\0';
  return 0;
}



/* ==== FUN_1000b310 @ 1000b310 ==== 
 * signature: DWORD __stdcall FUN_1000b310(LPCSTR param_1, DWORD * param_2)
 * body: 1000b310-1000b36f
 */

DWORD FUN_1000b310(LPCSTR param_1,DWORD *param_2)

{
  HANDLE hFindFile;
  DWORD DVar1;
  _WIN32_FIND_DATAA local_140;
  
  hFindFile = FindFirstFileA(param_1,&local_140);
  DVar1 = 0;
  if (hFindFile == (HANDLE)0xffffffff) {
    DVar1 = GetLastError();
  }
  if (DVar1 == 0) {
    *param_2 = local_140.ftLastWriteTime.dwLowDateTime;
    param_2[1] = local_140.ftLastWriteTime.dwHighDateTime;
    DVar1 = 0;
  }
  if (hFindFile != (HANDLE)0x0) {
    FindClose(hFindFile);
  }
  return DVar1;
}



/* ==== FUN_1000b370 @ 1000b370 ==== 
 * signature: undefined4 __stdcall FUN_1000b370(undefined4 param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 1000b370-1000b390
 */

undefined4 FUN_1000b370(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  return 0;
}



/* ==== FUN_1000b3a0 @ 1000b3a0 ==== 
 * signature: undefined4 __stdcall FUN_1000b3a0(undefined4 param_1, UINT param_2, int param_3, LPSTR param_4)
 * body: 1000b3a0-1000b3c6
 */

undefined4 FUN_1000b3a0(undefined4 param_1,UINT param_2,int param_3,LPSTR param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = GetClipboardFormatNameA(param_2,param_4,param_3);
  if (iVar1 == 0) {
    uVar2 = 0x80040001;
  }
  return uVar2;
}



/* ==== KERNEL32.DLL::GetTickCount @ 1000b3d0 ==== 
 * signature: DWORD __stdcall GetTickCount(void)
 * body: 1000b3d0-1000b3d5
 * thunk to: KERNEL32.DLL::GetTickCount
 */

DWORD GetTickCount(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000b3d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetTickCount();
  return DVar1;
}



/* ==== FUN_1000b3e0 @ 1000b3e0 ==== 
 * signature: undefined4 __stdcall FUN_1000b3e0(HWND param_1, DWORD * param_2)
 * body: 1000b3e0-1000b412
 */

undefined4 FUN_1000b3e0(HWND param_1,DWORD *param_2)

{
  DWORD local_4;
  
  GetWindowThreadProcessId(param_1,&local_4);
  if (*param_2 == local_4) {
    SetForegroundWindow(param_1);
  }
  return 1;
}



/* ==== FUN_1000b420 @ 1000b420 ==== 
 * signature: undefined4 __stdcall FUN_1000b420(LPARAM param_1)
 * body: 1000b420-1000b434
 */

undefined4 FUN_1000b420(LPARAM param_1)

{
  EnumWindows(FUN_1000b3e0,param_1);
  return 0;
}



/* ==== FUN_1000b440 @ 1000b440 ==== 
 * signature: undefined4 __stdcall FUN_1000b440(undefined4 param_1, undefined1 * param_2)
 * body: 1000b440-1000b44b
 */

undefined4 FUN_1000b440(undefined4 param_1,undefined1 *param_2)

{
  *param_2 = 1;
  return 0;
}



/* ==== FUN_1000b450 @ 1000b450 ==== 
 * signature: undefined4 __stdcall FUN_1000b450(void)
 * body: 1000b450-1000b457
 */

undefined4 FUN_1000b450(void)

{
  return 0x80040014;
}



/* ==== FUN_1000b460 @ 1000b460 ==== 
 * signature: undefined4 __stdcall FUN_1000b460(void)
 * body: 1000b460-1000b464
 */

undefined4 FUN_1000b460(void)

{
  return 0;
}



/* ==== FUN_1000b470 @ 1000b470 ==== 
 * signature: undefined4 __stdcall FUN_1000b470(LPCWSTR param_1, int param_2, LPSTR param_3)
 * body: 1000b470-1000b4a4
 */

undefined4 FUN_1000b470(LPCWSTR param_1,int param_2,LPSTR param_3)

{
  int iVar1;
  
  iVar1 = FUN_100125c2(param_1);
  if (param_2 < iVar1 + 1) {
    return 0x800412c9;
  }
  FUN_1000bde0(param_1,param_2,param_3);
  return 0;
}



/* ==== FUN_1000b4b0 @ 1000b4b0 ==== 
 * signature: undefined4 __stdcall FUN_1000b4b0(LPCWSTR param_1, int param_2, LPCWSTR param_3)
 * body: 1000b4b0-1000b4cf
 */

undefined4 FUN_1000b4b0(LPCWSTR param_1,int param_2,LPCWSTR param_3)

{
  undefined4 uVar1;
  
  if (param_3 != param_1) {
    uVar1 = FUN_1000b470(param_1,param_2,(LPSTR)param_3);
    return uVar1;
  }
  return 0;
}



/* ==== FUN_1000b4d0 @ 1000b4d0 ==== 
 * signature: undefined4 __stdcall FUN_1000b4d0(undefined4 * param_1, uint param_2, undefined4 * param_3)
 * body: 1000b4d0-1000b53c
 */

undefined4 FUN_1000b4d0(undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  HGLOBAL hMem;
  undefined4 *puVar1;
  uint uVar2;
  
  param_3[2] = 0;
  *param_3 = 1;
  hMem = GlobalAlloc(0x2002,param_2);
  param_3[1] = hMem;
  if (hMem != (HGLOBAL)0x0) {
    puVar1 = GlobalLock(hMem);
    if (puVar1 != (undefined4 *)0x0) {
      for (uVar2 = param_2 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar1 = *param_1;
        param_1 = param_1 + 1;
        puVar1 = puVar1 + 1;
      }
      for (uVar2 = param_2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *(undefined1 *)puVar1 = *(undefined1 *)param_1;
        param_1 = (undefined4 *)((int)param_1 + 1);
        puVar1 = (undefined4 *)((int)puVar1 + 1);
      }
      GlobalUnlock((HGLOBAL)param_3[1]);
      return 0;
    }
  }
  return 0x80040002;
}



/* ==== FUN_1000b540 @ 1000b540 ==== 
 * signature: undefined4 __stdcall FUN_1000b540(undefined4 param_1, LPCSTR param_2, short * param_3)
 * body: 1000b540-1000b564
 */

undefined4 FUN_1000b540(undefined4 param_1,LPCSTR param_2,short *param_3)

{
  UINT UVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  UVar1 = RegisterClipboardFormatA(param_2);
  *param_3 = (short)UVar1;
  if ((short)UVar1 == 0) {
    uVar2 = 0x80040002;
  }
  return uVar2;
}



/* ==== FUN_1000b570 @ 1000b570 ==== 
 * signature: undefined __cdecl FUN_1000b570(undefined4 param_1, undefined4 param_2, LPSTGMEDIUM param_3)
 * body: 1000b570-1000b57b
 */

void __cdecl FUN_1000b570(undefined4 param_1,undefined4 param_2,LPSTGMEDIUM param_3)

{
  ReleaseStgMedium(param_3);
  return;
}



/* ==== FUN_1000b580 @ 1000b580 ==== 
 * signature: undefined __stdcall FUN_1000b580(undefined4 param_1, undefined4 param_2, LPSTGMEDIUM param_3)
 * body: 1000b580-1000b664
 */

void FUN_1000b580(undefined4 param_1,undefined4 param_2,LPSTGMEDIUM param_3)

{
  DWORD DVar1;
  HBITMAP pHVar2;
  IUnknown *This;
  CHAR local_104 [260];
  
  DVar1 = param_3->tymed;
  if (DVar1 == 2) {
    if (param_3->pUnkForRelease == (IUnknown *)0x0) {
      if ((param_3->u).lpszFileName == (LPCWSTR)0x0) {
        local_104[0] = '\0';
      }
      else {
        FUN_1000bde0((param_3->u).lpszFileName,0x104,local_104);
      }
      FUN_1000b570(param_1,param_2,param_3);
      if (local_104[0] != '\0') {
        FUN_10007af0(local_104);
      }
    }
    else {
      FUN_1000b570(param_1,param_2,param_3);
    }
  }
  else if ((DVar1 == 0x10000) || (DVar1 == 0x20000)) {
    pHVar2 = (param_3->u).hBitmap;
    if (pHVar2 != (HBITMAP)0x0) {
      (**(code **)(pHVar2->unused + 8))(pHVar2);
    }
    This = param_3->pUnkForRelease;
    if (This != (IUnknown *)0x0) {
      (*This->lpVtbl->Release)(This);
    }
  }
  else {
    FUN_1000b570(param_1,param_2,param_3);
  }
  param_3->tymed = 0;
  (param_3->u).hBitmap = (HBITMAP)0x0;
  param_3->pUnkForRelease = (IUnknown *)0x0;
  return;
}



/* ==== FUN_1000b670 @ 1000b670 ==== 
 * signature: undefined4 __stdcall FUN_1000b670(char * param_1, char * param_2, DWORD * param_3)
 * body: 1000b670-1000b8ca
 */

undefined4 FUN_1000b670(char *param_1,char *param_2,DWORD *param_3)

{
  char cVar1;
  char *pcVar2;
  BOOL BVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  _STARTUPINFOA *p_Var8;
  char *pcVar9;
  char *pcVar10;
  _PROCESS_INFORMATION local_558;
  _STARTUPINFOA local_548;
  char local_504 [260];
  char local_400 [1024];
  
  uVar5 = 0xffffffff;
  pcVar2 = param_1;
  do {
    pcVar10 = pcVar2;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar10 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar10;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar2 = pcVar10 + -uVar5;
  pcVar10 = local_504;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar2;
    pcVar2 = pcVar2 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar10 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar10 = pcVar10 + 1;
  }
  pcVar2 = FUN_1000bd90(local_504);
  *pcVar2 = '\0';
  p_Var8 = &local_548;
  for (iVar7 = 0x11; iVar7 != 0; iVar7 = iVar7 + -1) {
    p_Var8->cb = 0;
    p_Var8 = (_STARTUPINFOA *)&p_Var8->lpReserved;
  }
  local_548.wShowWindow = 1;
  local_548.cb = 0x44;
  pcVar2 = FUN_10011e48(param_1,' ');
  if (pcVar2 == (char *)0x0) {
    uVar5 = 0xffffffff;
    pcVar2 = param_1;
    do {
      pcVar10 = pcVar2;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar10 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar10;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar2 = pcVar10 + -uVar5;
    pcVar10 = local_400;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar10 = pcVar10 + 4;
    }
  }
  else {
    uVar5 = 0xffffffff;
    pcVar2 = (char *)&DAT_1001c13c;
    do {
      pcVar10 = pcVar2;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar10 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar10;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar2 = pcVar10 + -uVar5;
    pcVar10 = local_400;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar10 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar10 = pcVar10 + 1;
    }
    uVar5 = 0xffffffff;
    pcVar2 = param_1;
    do {
      pcVar10 = pcVar2;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar10 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar10;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar7 = -1;
    pcVar2 = local_400;
    do {
      pcVar9 = pcVar2;
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar10 + -uVar5;
    pcVar10 = pcVar9 + -1;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar10 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar10 = pcVar10 + 1;
    }
    uVar5 = 0xffffffff;
    pcVar2 = (char *)&DAT_1001c13c;
    do {
      pcVar10 = pcVar2;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar10 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar10;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar7 = -1;
    pcVar2 = local_400;
    do {
      pcVar9 = pcVar2;
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar10 + -uVar5;
    pcVar10 = pcVar9 + -1;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar10 = pcVar10 + 4;
    }
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar10 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar10 = pcVar10 + 1;
  }
  uVar5 = 0xffffffff;
  pcVar2 = (char *)&DAT_1001c180;
  do {
    pcVar10 = pcVar2;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar10 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar10;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  iVar7 = -1;
  pcVar2 = local_400;
  do {
    pcVar9 = pcVar2;
    if (iVar7 == 0) break;
    iVar7 = iVar7 + -1;
    pcVar9 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar9;
  } while (cVar1 != '\0');
  pcVar2 = pcVar10 + -uVar5;
  pcVar10 = pcVar9 + -1;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar2;
    pcVar2 = pcVar2 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar10 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar10 = pcVar10 + 1;
  }
  pcVar2 = FUN_10011e48(param_2,' ');
  if (pcVar2 != (char *)0x0) {
    uVar5 = 0xffffffff;
    pcVar2 = (char *)&DAT_1001c13c;
    do {
      pcVar10 = pcVar2;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar10 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar10;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar7 = -1;
    pcVar2 = local_400;
    do {
      pcVar9 = pcVar2;
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar10 + -uVar5;
    pcVar10 = pcVar9 + -1;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar10 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar10 = pcVar10 + 1;
    }
    uVar5 = 0xffffffff;
    do {
      pcVar2 = param_2;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar2 = param_2 + 1;
      cVar1 = *param_2;
      param_2 = pcVar2;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar7 = -1;
    pcVar10 = local_400;
    do {
      pcVar9 = pcVar10;
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      pcVar9 = pcVar10 + 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar2 + -uVar5;
    pcVar10 = pcVar9 + -1;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar10 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar10 = pcVar10 + 1;
    }
    param_2 = (char *)&DAT_1001c13c;
  }
  uVar5 = 0xffffffff;
  do {
    pcVar2 = param_2;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar2 = param_2 + 1;
    cVar1 = *param_2;
    param_2 = pcVar2;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  iVar7 = -1;
  pcVar10 = local_400;
  do {
    pcVar9 = pcVar10;
    if (iVar7 == 0) break;
    iVar7 = iVar7 + -1;
    pcVar9 = pcVar10 + 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar9;
  } while (cVar1 != '\0');
  pcVar2 = pcVar2 + -uVar5;
  pcVar10 = pcVar9 + -1;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar2;
    pcVar2 = pcVar2 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar10 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar10 = pcVar10 + 1;
  }
  BVar3 = CreateProcessA(param_1,local_400,(LPSECURITY_ATTRIBUTES)0x0,(LPSECURITY_ATTRIBUTES)0x0,0,0
                         ,(LPVOID)0x0,local_504,&local_548,&local_558);
  uVar4 = 0x80040014;
  if (BVar3 != 0) {
    *param_3 = local_558.dwProcessId;
    uVar4 = 0;
  }
  return uVar4;
}



/* ==== FUN_1000b8d0 @ 1000b8d0 ==== 
 * signature: undefined4 __stdcall FUN_1000b8d0(void)
 * body: 1000b8d0-1000b8d4
 */

undefined4 FUN_1000b8d0(void)

{
  return 0;
}



/* ==== FUN_1000b8e0 @ 1000b8e0 ==== 
 * signature: int __stdcall FUN_1000b8e0(int * param_1, int * param_2, int * param_3, undefined4 param_4, uint param_5, char * param_6, undefined4 * param_7)
 * body: 1000b8e0-1000bbf2
 */

/* WARNING: Removing unreachable block (ram,0x1000b9ca) */

int FUN_1000b8e0(int *param_1,int *param_2,int *param_3,undefined4 param_4,uint param_5,
                char *param_6,undefined4 *param_7)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  LPVOID pvVar4;
  int iVar5;
  HGLOBAL hMem;
  int *local_334;
  int *local_330;
  SIZE_T SStack_32c;
  undefined1 auStack_328 [4];
  undefined1 auStack_324 [4];
  undefined1 auStack_320 [8];
  undefined4 local_318;
  int *local_314;
  undefined4 local_310;
  char acStack_30c [260];
  WCHAR aWStack_208 [260];
  
  iVar5 = 0;
  hMem = (HGLOBAL)0x0;
  bVar2 = false;
  local_330 = (int *)0x0;
  local_334 = (int *)0x0;
  if ((param_5 & 1) == 0) {
    if ((param_5 & 2) == 0) {
      if ((param_5 & 0x10000) != 0) {
        iVar3 = *param_3;
        *param_7 = 0x10000;
        param_7[1] = param_3;
        param_7[2] = 0;
        (**(code **)(iVar3 + 4))(param_3);
LAB_1000b9bb:
        if (param_3 != (int *)0x0) {
          (**(code **)(*param_3 + 8))(param_3);
        }
        goto LAB_1000bbc2;
      }
      if ((param_5 & 4) != 0) {
        local_318 = 0x10000;
        *param_7 = 4;
        local_314 = param_3;
        local_310 = 0;
        param_7[2] = 0;
        iVar3 = FUN_10005320(param_1,&DAT_1001bca0,&local_318,param_7 + 1);
        goto joined_r0x1000bb90;
      }
      iVar3 = -0x7ffbff9c;
    }
    else {
      iVar3 = (**(code **)(*param_1 + 0xc))(param_1,&DAT_1001b4a8,&DAT_1001b4f8,&local_330);
      if (((((iVar3 == 0) &&
            (iVar3 = (**(code **)(*local_330 + 0x18))(local_330,1,param_4,&local_334), iVar3 == 0))
           && (iVar3 = (**(code **)(*local_334 + 0x10))(local_334,0,8,auStack_320), iVar3 == 0)) &&
          ((iVar3 = (**(code **)(*local_334 + 0xc))(local_334,auStack_324,auStack_328), iVar3 == 0
           && (iVar3 = FUN_1000c530(param_1,param_6,(int)auStack_320,0,0x208,aWStack_208,0x104,
                                    acStack_30c), iVar3 == 0)))) &&
         (iVar3 = FUN_1000c170(param_1,param_2,param_3,acStack_30c), iVar3 == 0)) {
        *param_7 = 2;
        param_7[2] = 0;
        iVar3 = FUN_1000ad30(param_2,aWStack_208);
joined_r0x1000bb90:
        if (iVar3 == 0) goto LAB_1000b9bb;
      }
    }
  }
  else {
    iVar1 = *param_3;
    iVar3 = (**(code **)(iVar1 + 0xc))(param_3,0,1);
    if (iVar3 == 0) {
      bVar2 = true;
      iVar3 = (**(code **)(iVar1 + 0x28))(param_3,&SStack_32c);
      if (iVar3 == 0) {
        hMem = GlobalAlloc(0x2002,SStack_32c);
        if (hMem == (HGLOBAL)0x0) {
          iVar3 = -0x7ffbfffe;
        }
        else {
          *param_7 = 1;
          param_7[1] = hMem;
          param_7[2] = 0;
          pvVar4 = GlobalLock(hMem);
          if (pvVar4 == (LPVOID)0x0) {
            iVar3 = -0x7ffbfffe;
          }
          else {
            iVar3 = (**(code **)(iVar1 + 0x14))(param_3,pvVar4,SStack_32c,0);
            if (iVar3 == 0) {
              GlobalUnlock(hMem);
              iVar3 = (**(code **)(iVar1 + 0x10))(param_3);
              goto joined_r0x1000bb90;
            }
          }
        }
      }
    }
  }
  if (hMem != (HGLOBAL)0x0) {
    GlobalFree(hMem);
  }
  iVar5 = iVar3;
  if ((param_3 != (int *)0x0) && (bVar2)) {
    (**(code **)(*param_3 + 0x10))(param_3);
  }
LAB_1000bbc2:
  if (local_330 != (int *)0x0) {
    (**(code **)(*local_330 + 8))(local_330);
  }
  if (local_334 != (int *)0x0) {
    (**(code **)(*local_334 + 8))(local_334);
  }
  return iVar5;
}



/* ==== FUN_1000bc00 @ 1000bc00 ==== 
 * signature: int __stdcall FUN_1000bc00(int * param_1, undefined4 param_2, int * param_3, int * param_4)
 * body: 1000bc00-1000bcee
 */

int FUN_1000bc00(int *param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  char local_208 [260];
  CHAR local_104 [260];
  
  *param_4 = 0;
  iVar2 = *param_3;
  if (iVar2 < 0x10001) {
    if (iVar2 == 0x10000) {
      piVar1 = (int *)param_3[1];
      *param_4 = (int)piVar1;
      (**(code **)(*piVar1 + 4))(piVar1);
      return 0;
    }
    if (iVar2 != 1) {
      if (iVar2 == 2) {
        FUN_1000b470((LPCWSTR)param_3[1],0x104,local_104);
        iVar2 = FUN_10007a00(local_104,1,local_208);
        if (iVar2 != 0) goto LAB_1000bcd0;
        iVar2 = FUN_10008190(local_208,0,param_4);
        goto joined_r0x1000bca7;
      }
      if (iVar2 != 4) {
        iVar2 = -0x7ffbff9c;
        goto LAB_1000bcd0;
      }
    }
    iVar2 = FUN_10005320(param_1,&DAT_1001b368,param_3,param_4);
  }
  else {
    if (iVar2 != 0x20000) {
      iVar2 = -0x7ffbff9c;
      goto LAB_1000bcd0;
    }
    iVar2 = FUN_1000c0b0(param_1,(int *)param_3[1]);
  }
joined_r0x1000bca7:
  if (iVar2 == 0) {
    return 0;
  }
LAB_1000bcd0:
  piVar1 = (int *)*param_4;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *param_4 = 0;
  return iVar2;
}



/* ==== FUN_1000bcf0 @ 1000bcf0 ==== 
 * signature: undefined4 __stdcall FUN_1000bcf0(LPSTR param_1)
 * body: 1000bcf0-1000bcff
 */

undefined4 FUN_1000bcf0(LPSTR param_1)

{
  CharLowerA(param_1);
  return 0;
}



/* ==== FUN_1000bd00 @ 1000bd00 ==== 
 * signature: undefined4 __stdcall FUN_1000bd00(HWND param_1, undefined4 * param_2)
 * body: 1000bd00-1000bd4a
 */

undefined4 FUN_1000bd00(HWND param_1,undefined4 *param_2)

{
  HWND pHVar1;
  HWND pHVar2;
  BOOL BVar3;
  
  if (param_1 != (HWND)0x0) {
    pHVar1 = GetParent(param_1);
    if (pHVar1 != (HWND)0x0) {
      pHVar1 = GetParent(param_1);
      pHVar2 = GetDesktopWindow();
      if (pHVar1 != pHVar2) {
        return 1;
      }
    }
    BVar3 = IsWindowVisible(param_1);
    if (BVar3 != 0) {
      *param_2 = param_1;
      return 0;
    }
  }
  return 1;
}



/* ==== FUN_1000bd50 @ 1000bd50 ==== 
 * signature: undefined __stdcall FUN_1000bd50(void)
 * body: 1000bd50-1000bd8d
 */

void FUN_1000bd50(void)

{
  DWORD dwThreadId;
  code *lpfn;
  HWND *lParam;
  HWND local_4;
  
  lParam = &local_4;
  local_4 = GetActiveWindow();
  if (local_4 == (HWND)0x0) {
    lpfn = FUN_1000bd00;
    dwThreadId = GetCurrentThreadId();
    EnumThreadWindows(dwThreadId,lpfn,(LPARAM)lParam);
  }
  if (local_4 != (HWND)0x0) {
    SetForegroundWindow(local_4);
  }
  return;
}



/* ==== FUN_1000bd90 @ 1000bd90 ==== 
 * signature: char * __stdcall FUN_1000bd90(char * param_1)
 * body: 1000bd90-1000bdd3
 */

char * FUN_1000bd90(char *param_1)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  
  uVar3 = 0xffffffff;
  pcVar2 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = param_1 + (~uVar3 - 2);
  if (*pcVar2 == '\\') {
    pcVar2 = pcVar2 + -1;
  }
  cVar1 = *pcVar2;
  if (cVar1 == ':') {
    return pcVar2 + 2;
  }
  while ((cVar1 != '\\' && (param_1 <= pcVar2))) {
    pcVar2 = pcVar2 + -1;
    cVar1 = *pcVar2;
  }
  pcVar2 = pcVar2 + 1;
  if (pcVar2 < param_1) {
    pcVar2 = (char *)0x0;
  }
  return pcVar2;
}



/* ==== FUN_1000bde0 @ 1000bde0 ==== 
 * signature: undefined __cdecl FUN_1000bde0(LPCWSTR param_1, int param_2, LPSTR param_3)
 * body: 1000bde0-1000bdff
 */

void __cdecl FUN_1000bde0(LPCWSTR param_1,int param_2,LPSTR param_3)

{
  WideCharToMultiByte(0,0,param_1,-1,param_3,param_2,(LPCSTR)0x0,(LPBOOL)0x0);
  return;
}



/* ==== FUN_1000be00 @ 1000be00 ==== 
 * signature: undefined __cdecl FUN_1000be00(LPCSTR param_1, int param_2, LPWSTR param_3)
 * body: 1000be00-1000be1b
 */

void __cdecl FUN_1000be00(LPCSTR param_1,int param_2,LPWSTR param_3)

{
  MultiByteToWideChar(0,0,param_1,-1,param_3,param_2);
  return;
}



/* ==== FUN_1000be20 @ 1000be20 ==== 
 * signature: undefined __stdcall FUN_1000be20(undefined1 * param_1, undefined4 param_2)
 * body: 1000be20-1000be37
 */

void FUN_1000be20(undefined1 *param_1,undefined4 param_2)

{
  *param_1 = param_2._1_1_;
  param_1[1] = (undefined1)param_2;
  return;
}



/* ==== FUN_1000be40 @ 1000be40 ==== 
 * signature: undefined __stdcall FUN_1000be40(undefined1 * param_1, undefined1 * param_2)
 * body: 1000be40-1000be58
 */

void FUN_1000be40(undefined1 *param_1,undefined1 *param_2)

{
  *param_2 = param_1[1];
  param_2[1] = *param_1;
  return;
}



/* ==== FUN_1000be60 @ 1000be60 ==== 
 * signature: undefined1 * __stdcall FUN_1000be60(undefined1 * param_1, undefined4 param_2)
 * body: 1000be60-1000be84
 */

undefined1 * FUN_1000be60(undefined1 *param_1,undefined4 param_2)

{
  *param_1 = param_2._3_1_;
  param_1[1] = param_2._2_1_;
  param_1[2] = param_2._1_1_;
  param_1[3] = (undefined1)param_2;
  return param_1 + 4;
}



/* ==== FUN_1000be90 @ 1000be90 ==== 
 * signature: undefined __stdcall FUN_1000be90(undefined1 * param_1, undefined1 * param_2)
 * body: 1000be90-1000beb4
 */

void FUN_1000be90(undefined1 *param_1,undefined1 *param_2)

{
  *param_2 = param_1[3];
  param_2[1] = param_1[2];
  param_2[2] = param_1[1];
  param_2[3] = *param_1;
  return;
}



/* ==== FUN_1000bec0 @ 1000bec0 ==== 
 * signature: undefined1 * __stdcall FUN_1000bec0(undefined1 * param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000bec0-1000bf00
 */

undefined1 * FUN_1000bec0(undefined1 *param_1,undefined4 param_2,undefined4 param_3)

{
  *param_1 = param_3._3_1_;
  param_1[1] = param_3._2_1_;
  param_1[2] = param_3._1_1_;
  param_1[3] = (undefined1)param_3;
  param_1[4] = param_2._3_1_;
  param_1[5] = param_2._2_1_;
  param_1[6] = param_2._1_1_;
  param_1[7] = (undefined1)param_2;
  return param_1 + 8;
}



/* ==== FUN_1000bf10 @ 1000bf10 ==== 
 * signature: undefined __stdcall FUN_1000bf10(undefined1 * param_1, undefined1 * param_2)
 * body: 1000bf10-1000bf4c
 */

void FUN_1000bf10(undefined1 *param_1,undefined1 *param_2)

{
  *param_2 = param_1[7];
  param_2[1] = param_1[6];
  param_2[2] = param_1[5];
  param_2[3] = param_1[4];
  param_2[4] = param_1[3];
  param_2[5] = param_1[2];
  param_2[6] = param_1[1];
  param_2[7] = *param_1;
  return;
}



/* ==== FUN_1000bf50 @ 1000bf50 ==== 
 * signature: undefined1 * __stdcall FUN_1000bf50(undefined1 * param_1, undefined4 param_2)
 * body: 1000bf50-1000bf74
 */

undefined1 * FUN_1000bf50(undefined1 *param_1,undefined4 param_2)

{
  *param_1 = param_2._3_1_;
  param_1[1] = param_2._2_1_;
  param_1[2] = param_2._1_1_;
  param_1[3] = (undefined1)param_2;
  return param_1 + 4;
}



/* ==== FUN_1000bf80 @ 1000bf80 ==== 
 * signature: undefined __stdcall FUN_1000bf80(undefined1 * param_1, undefined1 * param_2)
 * body: 1000bf80-1000bfa4
 */

void FUN_1000bf80(undefined1 *param_1,undefined1 *param_2)

{
  *param_2 = param_1[3];
  param_2[1] = param_1[2];
  param_2[2] = param_1[1];
  param_2[3] = *param_1;
  return;
}



/* ==== FUN_1000bfb0 @ 1000bfb0 ==== 
 * signature: undefined1 * __stdcall FUN_1000bfb0(undefined1 * param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000bfb0-1000bff0
 */

undefined1 * FUN_1000bfb0(undefined1 *param_1,undefined4 param_2,undefined4 param_3)

{
  *param_1 = param_3._3_1_;
  param_1[1] = param_3._2_1_;
  param_1[2] = param_3._1_1_;
  param_1[3] = (undefined1)param_3;
  param_1[4] = param_2._3_1_;
  param_1[5] = param_2._2_1_;
  param_1[6] = param_2._1_1_;
  param_1[7] = (undefined1)param_2;
  return param_1 + 8;
}



/* ==== FUN_1000c000 @ 1000c000 ==== 
 * signature: undefined __stdcall FUN_1000c000(undefined1 * param_1, undefined1 * param_2)
 * body: 1000c000-1000c03c
 */

void FUN_1000c000(undefined1 *param_1,undefined1 *param_2)

{
  *param_2 = param_1[7];
  param_2[1] = param_1[6];
  param_2[2] = param_1[5];
  param_2[3] = param_1[4];
  param_2[4] = param_1[3];
  param_2[5] = param_1[2];
  param_2[6] = param_1[1];
  param_2[7] = *param_1;
  return;
}



/* ==== FUN_1000c040 @ 1000c040 ==== 
 * signature: int * __stdcall FUN_1000c040(int * param_1)
 * body: 1000c040-1000c07d
 */

int * FUN_1000c040(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 local_4 [4];
  
  piVar2 = (int *)0x1;
  iVar1 = (**(code **)(*param_1 + 0x14))(param_1,1,local_4,4,PTR_s__rt___AgentRegDict___1001c184);
  if (iVar1 != 0) {
    return (int *)0x0;
  }
  if (piVar2 == (int *)0x0) {
    piVar2 = param_1;
  }
  return piVar2;
}



/* ==== FUN_1000c080 @ 1000c080 ==== 
 * signature: undefined __stdcall FUN_1000c080(int * param_1, int * param_2)
 * body: 1000c080-1000c0a9
 */

void FUN_1000c080(int *param_1,int *param_2)

{
  if (param_2 == param_1) {
    param_2 = (int *)0x0;
  }
  (**(code **)(*param_1 + 0x18))(param_1,1,&param_2,4,PTR_s__rt___AgentRegDict___1001c184);
  return;
}



/* ==== FUN_1000c0b0 @ 1000c0b0 ==== 
 * signature: int __stdcall FUN_1000c0b0(undefined4 * param_1, int * param_2)
 * body: 1000c0b0-1000c16a
 */

int FUN_1000c0b0(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int unaff_EBX;
  int *unaff_ESI;
  int iVar2;
  int *local_4;
  
  iVar2 = *param_2;
  iVar1 = (**(code **)(iVar2 + 0x28))(param_2,&local_4);
  if (iVar1 == 0) {
    if (unaff_EBX < 1) {
      unaff_EBX = 0;
    }
    iVar1 = FUN_1000a030(local_4,unaff_EBX,1,1,(int *)&stack0xfffffff0);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*unaff_ESI + 0xc))(unaff_ESI,1,2);
      if (iVar1 == 0) {
        iVar1 = (**(code **)(*unaff_ESI + 0x24))(unaff_ESI,0);
        if (iVar1 == 0) {
          iVar1 = (**(code **)(iVar2 + 0x30))(param_2,unaff_ESI);
          if (iVar1 == 0) {
            iVar1 = (**(code **)(*unaff_ESI + 0x2c))(unaff_ESI);
            if (iVar1 == 0) {
              iVar1 = (**(code **)(*unaff_ESI + 0x10))(unaff_ESI);
              iVar2 = 0;
              if (iVar1 == 0) goto LAB_1000c156;
            }
          }
        }
      }
    }
  }
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 8))(unaff_ESI);
  }
  unaff_ESI = (int *)0x0;
  iVar2 = iVar1;
LAB_1000c156:
  *param_1 = unaff_ESI;
  return iVar2;
}



/* ==== FUN_1000c170 @ 1000c170 ==== 
 * signature: int __stdcall FUN_1000c170(undefined4 param_1, undefined4 param_2, int * param_3, LPCSTR param_4)
 * body: 1000c170-1000c28d
 */

int FUN_1000c170(undefined4 param_1,undefined4 param_2,int *param_3,LPCSTR param_4)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  int *unaff_ESI;
  int *local_408;
  undefined4 uStack_404;
  undefined1 auStack_400 [1024];
  
  local_408 = (int *)0x0;
  FUN_10007af0(param_4);
  iVar3 = FUN_10007a50(param_4);
  if ((((iVar3 == 0) && (iVar3 = FUN_1000b8d0(), iVar3 == 0)) &&
      (iVar3 = FUN_10008190(param_4,0,(int *)&local_408), iVar3 == 0)) &&
     ((iVar3 = (**(code **)(*param_3 + 0xc))(param_3,0,0), iVar3 == 0 &&
      (iVar3 = (**(code **)(*local_408 + 0xc))(local_408,2,0), iVar3 == 0)))) {
    bVar2 = false;
    pcVar1 = *(code **)(*param_3 + 0x14);
    do {
      iVar3 = (*pcVar1)(param_3,auStack_400,0x400,&uStack_404);
      if (iVar3 == -0x7ffbffac) {
        bVar2 = true;
        iVar3 = 0;
      }
      if ((iVar3 != 0) ||
         (iVar3 = (**(code **)(*local_408 + 0x1c))(local_408,auStack_400,uStack_404,0), iVar3 != 0))
      goto LAB_1000c266;
    } while (!bVar2);
    (**(code **)(*local_408 + 0x2c))(local_408);
    (**(code **)(*param_3 + 0x10))(param_3);
    (**(code **)(*unaff_ESI + 0x10))(unaff_ESI);
    iVar3 = 0;
  }
LAB_1000c266:
  if (local_408 != (int *)0x0) {
    (**(code **)(*local_408 + 8))(local_408);
  }
  return iVar3;
}



/* ==== FUN_1000c290 @ 1000c290 ==== 
 * signature: int __stdcall FUN_1000c290(int * param_1)
 * body: 1000c290-1000c52b
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_1000c290(int *param_1)

{
  int iVar1;
  int *unaff_EBX;
  int *unaff_EBP;
  int *unaff_ESI;
  int *unaff_EDI;
  char *unaff_retaddr;
  int *piVar2;
  undefined *puVar3;
  undefined *puVar4;
  int *piStack_13c;
  int local_138;
  STGMEDIUM local_134;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  uint uStack_118;
  WCHAR aWStack_114 [134];
  undefined4 uStack_8;
  int *piStack_4;
  
  local_128 = 0;
  local_138 = 0;
  local_134.pUnkForRelease = (IUnknown *)0x0;
  local_134.tymed = 0;
  local_134.u.hBitmap = (HBITMAP)0x0;
  local_124 = 0;
  puVar4 = &DAT_1001b538;
  puVar3 = &DAT_1001b4a8;
  local_120 = 0;
  local_11c = 0;
  piVar2 = param_1;
  iVar1 = (**(code **)(*param_1 + 0xc))(param_1,&DAT_1001b4a8,&DAT_1001b538);
  if (((iVar1 == 0) && (iVar1 = FUN_10006700(param_1,0,0,(int *)&stack0xfffffebc), iVar1 == 0)) &&
     (iVar1 = (**(code **)(*piStack_4 + 0x20))(piStack_4,1,&stack0xfffffec0), iVar1 == 0)) {
    iVar1 = (**(code **)*piStack_4)(piStack_4,&DAT_1001b628,&stack0xfffffeb8);
    if (iVar1 != 0) {
      puVar4 = (undefined *)0x0;
    }
    (**(code **)(*unaff_EBP + 0x14))(unaff_EBP);
    iVar1 = (*(code *)local_134.pUnkForRelease[3].lpVtbl)(&local_134.pUnkForRelease,1,&local_138,0);
    while (iVar1 == 0) {
      if ((uStack_118 & 2) == 0) {
        if (unaff_EDI == (int *)0x0) {
          iVar1 = (**(code **)(*piStack_4 + 0xc))
                            (piStack_4,&local_128,&local_134,piVar2,puVar3,puVar4);
        }
        else {
          iVar1 = (**(code **)(*unaff_EDI + 0xc))(unaff_EDI,&local_128,unaff_retaddr);
        }
        if (((iVar1 != 0) ||
            (iVar1 = FUN_1000c760(param_1,uStack_8,&local_128,(int *)&local_134,unaff_retaddr,
                                  (byte *)0x0,0x104,aWStack_114,&stack0xfffffeb7), iVar1 != 0)) ||
           (iVar1 = (**(code **)(*piStack_13c + 0x14))
                              (piStack_13c,unaff_ESI,&local_128,aWStack_114,(uint)unaff_EBP >> 0x18)
           , iVar1 != 0)) goto LAB_1000c4b6;
        FUN_1000b580(param_1,uStack_8,&local_134);
      }
      else {
        uStack_118 = 2;
        if (unaff_EDI == (int *)0x0) {
          iVar1 = (**(code **)(*piStack_4 + 0xc))(piStack_4,&local_128,&local_134);
        }
        else {
          iVar1 = (**(code **)(*unaff_EDI + 0xc))(unaff_EDI,&local_128,unaff_retaddr);
        }
        if ((iVar1 != 0) ||
           (iVar1 = (**(code **)(*unaff_ESI + 0x1c))(unaff_ESI,&local_128,&local_134,1), iVar1 != 0)
           ) goto LAB_1000c4b6;
        local_134.tymed = 0;
        local_134.u.hBitmap = (HBITMAP)0x0;
        local_134.pUnkForRelease = (IUnknown *)0x0;
      }
      iVar1 = (**(code **)(*unaff_EBX + 0xc))(unaff_EBX,1,&local_128,0);
    }
  }
  else {
LAB_1000c4b6:
    local_138 = iVar1;
    if (unaff_ESI != (int *)0x0) {
      (**(code **)(*unaff_ESI + 8))(unaff_ESI);
    }
    unaff_ESI = (int *)0x0;
  }
  FUN_1000b580(param_1,uStack_8,&local_134);
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 8))(unaff_EDI);
  }
  if (piStack_13c != (int *)0x0) {
    (**(code **)(*piStack_13c + 8))(piStack_13c);
  }
  if (unaff_EBX != (int *)0x0) {
    (**(code **)(*unaff_EBX + 8))(unaff_EBX);
  }
  *param_1 = (int)unaff_ESI;
  return local_138;
}



/* ==== FUN_1000c530 @ 1000c530 ==== 
 * signature: int __stdcall FUN_1000c530(undefined4 param_1, char * param_2, int param_3, int param_4, int param_5, LPWSTR param_6, int param_7, char * param_8)
 * body: 1000c530-1000c75c
 */

int FUN_1000c530(undefined4 param_1,char *param_2,int param_3,int param_4,int param_5,LPWSTR param_6
                ,int param_7,char *param_8)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char local_210 [6];
  undefined1 local_20a;
  char local_208 [260];
  char local_104 [260];
  
  bVar1 = false;
  iVar2 = FUN_10007910((char *)0x0,local_208);
  if (iVar2 != 0) {
    return iVar2;
  }
  if (param_2 == (char *)0x0) {
    if (param_3 == 0) {
LAB_1000c6a8:
      bVar1 = true;
    }
    else {
      iVar2 = 1;
      do {
        FUN_100125fb(local_104,s__08ld_s_1001c1a0);
        iVar4 = FUN_10007c80(local_208,local_104,local_208);
        if (iVar4 != 0) {
          return iVar4;
        }
        uVar3 = FUN_10007f40(local_208);
        if (uVar3 != 0) goto LAB_1000c6a8;
        iVar2 = iVar2 + 1;
      } while (iVar2 < 100000000);
    }
  }
  else {
    FUN_100125fb(local_104,&DAT_1001c1b4);
    iVar2 = FUN_10007c80(local_208,local_104,local_208);
    if (iVar2 != 0) {
      return iVar2;
    }
    uVar3 = FUN_10007f40(local_208);
    if (uVar3 != 0) goto LAB_1000c6c8;
    iVar2 = 1;
    do {
      FUN_100117f0(local_210,param_2,7);
      local_20a = 0;
      FUN_100125fb(local_104,s__s_02ld_s_1001c1a8);
      iVar4 = FUN_10007c80(local_208,local_104,local_208);
      if (iVar4 != 0) {
        return iVar4;
      }
      uVar3 = FUN_10007f40(local_208);
      if (uVar3 != 0) {
        bVar1 = true;
        goto LAB_1000c636;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 100);
    bVar1 = false;
LAB_1000c636:
    if ((99 < iVar2) && (iVar2 = FUN_10007910((char *)0x0,local_208), iVar2 != 0)) {
      return iVar2;
    }
  }
  if ((!bVar1) && (iVar2 = FUN_10007910((char *)0x0,local_208), iVar2 != 0)) {
    return iVar2;
  }
LAB_1000c6c8:
  if (((param_6 == (LPWSTR)0x0) ||
      ((iVar2 = FUN_100079d0(local_208,0x104,local_104), iVar2 == 0 &&
       (iVar2 = FUN_1000aca0(local_104,param_5,param_6), iVar2 == 0)))) &&
     ((param_8 == (char *)0x0 || (iVar2 = FUN_1000ace0(local_208,param_7,param_8), iVar2 == 0)))) {
    if (param_4 == 0) {
      return 0;
    }
    FUN_10007af0(local_208);
    iVar2 = FUN_10007a50(local_208);
    if (iVar2 == 0) {
      return 0;
    }
  }
  return iVar2;
}



/* ==== FUN_1000c760 @ 1000c760 ==== 
 * signature: int __stdcall FUN_1000c760(int * param_1, undefined4 param_2, undefined4 param_3, int * param_4, char * param_5, byte * param_6, int param_7, LPCWSTR param_8, undefined1 * param_9)
 * body: 1000c760-1000c97c
 */

int FUN_1000c760(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4,char *param_5,
                byte *param_6,int param_7,LPCWSTR param_8,undefined1 *param_9)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  bool bVar8;
  int *local_1c;
  int *local_18;
  int *local_14;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [4];
  byte local_8 [8];
  
  local_14 = (int *)0x0;
  local_1c = (int *)0x0;
  local_18 = (int *)0x0;
  bVar2 = false;
  if (*param_4 == 2) {
    iVar3 = FUN_1000b4b0((LPCWSTR)param_4[1],param_7,param_8);
    if (iVar3 != 0) goto LAB_1000c93e;
    *param_9 = 0;
    if (param_6 != (byte *)0x0) {
      iVar3 = FUN_1000b2b0((char *)param_8,8,(char *)local_8);
      if (iVar3 != 0) goto LAB_1000c93e;
      pbVar4 = local_8;
      pbVar7 = param_6;
      do {
        bVar1 = *pbVar4;
        bVar8 = bVar1 < *pbVar7;
        if (bVar1 != *pbVar7) {
LAB_1000c7f1:
          iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_1000c7f6;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar8 = bVar1 < pbVar7[1];
        if (bVar1 != pbVar7[1]) goto LAB_1000c7f1;
        pbVar4 = pbVar4 + 2;
        pbVar7 = pbVar7 + 2;
      } while (bVar1 != 0);
      iVar3 = 0;
LAB_1000c7f6:
      if (iVar3 != 0) {
        bVar2 = true;
      }
    }
  }
  else {
    bVar2 = true;
  }
  iVar3 = 0;
  if ((((bVar2) &&
       (iVar3 = (**(code **)(*param_1 + 0xc))(param_1,&DAT_1001b4a8,&DAT_1001b4f8,&local_14),
       iVar3 == 0)) && (iVar3 = FUN_1000bc00(param_1,param_2,param_4,(int *)&local_1c), iVar3 == 0))
     && (iVar3 = (**(code **)(*local_14 + 0x18))(local_14,1,param_3,&local_18), iVar3 == 0)) {
    if (param_6 == (byte *)0x0) {
      iVar3 = (**(code **)(*local_18 + 0x10))(local_18,0,8,local_8);
      if (iVar3 != 0) goto LAB_1000c93e;
    }
    else {
      uVar5 = 0xffffffff;
      do {
        pbVar4 = param_6;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pbVar4 = param_6 + 1;
        bVar1 = *param_6;
        param_6 = pbVar4;
      } while (bVar1 != 0);
      uVar5 = ~uVar5;
      pbVar4 = pbVar4 + -uVar5;
      pbVar7 = local_8;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pbVar7 = *(undefined4 *)pbVar4;
        pbVar4 = pbVar4 + 4;
        pbVar7 = pbVar7 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pbVar7 = *pbVar4;
        pbVar4 = pbVar4 + 1;
        pbVar7 = pbVar7 + 1;
      }
    }
    iVar3 = FUN_1000c530(param_1,param_5,(int)local_8,0,0,(LPWSTR)0x0,param_7,(char *)param_8);
    if (((iVar3 == 0) &&
        (iVar3 = (**(code **)(*local_18 + 0xc))(local_18,auStack_c,auStack_10), iVar3 == 0)) &&
       (iVar3 = FUN_1000c170(param_1,param_2,local_1c,(LPCSTR)param_8), iVar3 == 0)) {
      (**(code **)(*local_1c + 8))(local_1c);
      local_1c = (int *)0x0;
      *param_9 = 1;
      iVar3 = 0;
    }
  }
LAB_1000c93e:
  if (local_18 != (int *)0x0) {
    (**(code **)(*local_18 + 8))(local_18);
  }
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 8))(local_14);
  }
  if (local_1c != (int *)0x0) {
    (**(code **)(*local_1c + 8))(local_1c);
  }
  return iVar3;
}



/* ==== FUN_1000c980 @ 1000c980 ==== 
 * signature: undefined4 __stdcall FUN_1000c980(int param_1)
 * body: 1000c980-1000c9e9
 */

undefined4 FUN_1000c980(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  undefined4 uStack_10;
  char *pcStack_c;
  undefined1 local_4 [4];
  
  puStack_14 = local_4;
  pcStack_c = s__rt___TypeInfo___1001c1c0;
  uStack_10 = 4;
  uStack_18 = 2;
  iVar1 = (**(code **)(**(int **)(param_1 + 0x18) + 0x14))(*(int **)(param_1 + 0x18));
  if (iVar1 != 0) {
    iVar1 = FUN_10010570(*(int **)(param_1 + 8),&uStack_18);
    if (iVar1 != 0) {
      return 0;
    }
    piVar2 = (int *)0x2;
    (**(code **)(**(int **)(param_1 + 0x18) + 0x18))
              (*(int **)(param_1 + 0x18),2,&uStack_18,4,s__rt___TypeInfo___1001c1c0);
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  return uStack_18;
}



/* ==== FUN_1000c9f0 @ 1000c9f0 ==== 
 * signature: undefined4 __stdcall FUN_1000c9f0(int * param_1, int * param_2, int * param_3, undefined4 * param_4)
 * body: 1000c9f0-1000cabc
 */

undefined4 FUN_1000c9f0(int *param_1,int *param_2,int *param_3,undefined4 *param_4)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined4 uVar6;
  bool bVar7;
  byte local_100 [256];
  
  uVar6 = 0;
  bVar2 = false;
  iVar3 = FUN_100087c0(param_2,(int *)*param_4);
  if ((iVar3 != 0) && (iVar3 = FUN_100087c0(param_3,(int *)param_4[1]), iVar3 != 0)) {
    if ((param_4[3] == 0) || (param_4[4] == 0)) {
      bVar2 = true;
    }
    else {
      local_100[0] = 0;
      iVar3 = (**(code **)(*param_1 + 0x14))(param_1,9,local_100,0x100,param_4[3]);
      if (iVar3 == 0) {
        pbVar4 = (byte *)param_4[4];
        pbVar5 = local_100;
        do {
          bVar1 = *pbVar4;
          bVar7 = bVar1 < *pbVar5;
          if (bVar1 != *pbVar5) {
LAB_1000ca84:
            iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
            goto LAB_1000ca89;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar4[1];
          bVar7 = bVar1 < pbVar5[1];
          if (bVar1 != pbVar5[1]) goto LAB_1000ca84;
          pbVar4 = pbVar4 + 2;
          pbVar5 = pbVar5 + 2;
        } while (bVar1 != 0);
        iVar3 = 0;
LAB_1000ca89:
        if (iVar3 == 0) {
          bVar2 = true;
        }
      }
    }
  }
  if (bVar2) {
    uVar6 = 0x80040001;
    param_4[2] = param_1;
  }
  return uVar6;
}



/* ==== FUN_1000cac0 @ 1000cac0 ==== 
 * signature: undefined4 __stdcall FUN_1000cac0(int * param_1, undefined4 param_2, int * param_3, undefined4 param_4, undefined4 param_5)
 * body: 1000cac0-1000cb19
 */

undefined4
FUN_1000cac0(int *param_1,undefined4 param_2,int *param_3,undefined4 param_4,undefined4 param_5)

{
  int unaff_ESI;
  undefined4 uVar1;
  undefined4 local_14;
  int *local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_14 = param_2;
  uVar1 = 0;
  local_10 = param_3;
  local_c = 0;
  local_8 = param_4;
  local_4 = param_5;
  (**(code **)(*param_1 + 0x14))(param_1,FUN_1000c9f0,&local_14);
  *param_3 = unaff_ESI;
  if (unaff_ESI == 0) {
    uVar1 = 0x80040001;
  }
  return uVar1;
}



/* ==== FUN_1000cb20 @ 1000cb20 ==== 
 * signature: DWORD __cdecl FUN_1000cb20(int * param_1, int param_2, DWORD * param_3, int * param_4, char param_5, undefined1 * param_6)
 * body: 1000cb20-1000ccf2
 */

DWORD __cdecl
FUN_1000cb20(int *param_1,int param_2,DWORD *param_3,int *param_4,char param_5,undefined1 *param_6)

{
  bool bVar1;
  DWORD DVar2;
  DWORD DVar3;
  undefined4 unaff_EBX;
  int iVar4;
  DWORD *pDVar5;
  int iVar6;
  char local_19;
  int *local_18;
  int *local_14;
  DWORD local_10;
  int local_c;
  DWORD local_8;
  DWORD local_4;
  
  iVar4 = 0;
  local_10 = 0;
  local_14 = (int *)0x0;
  iVar6 = 0;
  local_18 = (int *)0x0;
  local_c = 0;
  bVar1 = false;
  *param_6 = 0;
  pDVar5 = param_3;
  if (0 < param_2) {
    do {
      DVar2 = FUN_1000b310((LPCSTR)((int)pDVar5 + 0x1e),&local_8);
      if (DVar2 != 0) goto LAB_1000ccc5;
      if ((*pDVar5 != local_8) || (pDVar5[1] != local_4)) {
        bVar1 = true;
        *pDVar5 = local_8;
        pDVar5[1] = local_4;
        *(undefined1 *)(pDVar5 + 7) = 1;
      }
      if (*(char *)((int)pDVar5 + 0x1d) != '\0') {
        DVar2 = FUN_1000b440(pDVar5 + 0x49,&local_19);
        if (DVar2 != 0) goto LAB_1000ccc5;
        if (local_19 == '\0') {
          *(undefined1 *)((int)pDVar5 + 0x1d) = 0;
          *(undefined1 *)(pDVar5 + 7) = 1;
          bVar1 = true;
        }
      }
      iVar6 = iVar6 + 1;
      pDVar5 = pDVar5 + 0x4a;
    } while (iVar6 < param_2);
  }
  if ((!bVar1) ||
     ((DVar2 = (**(code **)(*param_1 + 0xc))(param_1,&DAT_1001b4a8,&DAT_1001b538,&local_14),
      DVar2 == 0 && (DVar2 = FUN_10006700(param_1,0,0,(int *)&local_18), DVar2 == 0)))) {
    iVar6 = 0;
    if (0 < param_2) {
      do {
        if ((local_18 != (int *)0x0) && ((char)param_3[7] != '\0')) {
          DVar2 = (**(code **)(*local_14 + 0x14))
                            (local_14,local_18,param_3 + 2,(int)param_3 + 0x1e,0);
          if (DVar2 != 0) goto LAB_1000ccc5;
          iVar4 = iVar4 + 1;
        }
        if (*(char *)((int)param_3 + 0x1d) != '\0') {
          local_c = local_c + 1;
        }
        iVar6 = iVar6 + 1;
        param_3 = param_3 + 0x4a;
      } while (iVar6 < param_2);
    }
    DVar2 = local_10;
    if (local_c == 0) {
      *param_6 = 1;
      if ((0 < iVar4) &&
         (DVar3 = (**(code **)(*param_4 + 0x14))(param_4,local_18), DVar2 = local_10, DVar3 != 0)) {
        DVar2 = DVar3;
      }
    }
    else if ((0 < iVar4) && (param_5 != '\0')) {
      iVar4 = *param_4;
      (**(code **)(iVar4 + 0x10))(param_4,0x412c1);
      (**(code **)(iVar4 + 0x14))(param_4,unaff_EBX);
      DVar2 = local_10;
    }
  }
LAB_1000ccc5:
  local_10 = DVar2;
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 8))(local_14);
  }
  if (local_18 != (int *)0x0) {
    (**(code **)(*local_18 + 8))(local_18);
  }
  return local_10;
}



/* ==== FUN_1000cd00 @ 1000cd00 ==== 
 * signature: int __stdcall FUN_1000cd00(int param_1, undefined4 param_2, int * param_3)
 * body: 1000cd00-1000cdc5
 */

int FUN_1000cd00(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  char *unaff_EBX;
  undefined *puVar3;
  
  iVar2 = **(int **)(param_1 + 8);
  *param_3 = 0;
  iVar2 = (**(code **)(iVar2 + 0xc))();
  if (iVar2 == 0) {
    iVar1 = *(int *)(*param_3 + 4);
    if (unaff_EBX == (char *)0x0) {
      iVar2 = -0x7ffbffff;
    }
    else {
      iVar2 = FUN_1000ace0(unaff_EBX,0x104,(char *)(iVar1 + 0x20));
      if (iVar2 == 0) {
        puVar3 = PTR_s__rt___SyLegBase_1001c1d8;
        iVar2 = (**(code **)(**(int **)(param_1 + 0x18) + 0x14))
                          (*(int **)(param_1 + 0x18),3,&stack0xffffffec,4);
        if (iVar2 != 0) {
          puVar3 = (undefined *)0x0;
        }
        *(undefined **)(iVar1 + 0x18) = puVar3;
        (**(code **)(**(int **)(param_1 + 0x18) + 0x18))
                  (*(int **)(param_1 + 0x18),3,&stack0xffffffd8,4,PTR_s__rt___SyLegBase_1001c1d8);
        *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(param_1 + 0x18);
        return 0;
      }
    }
  }
  if ((int *)*param_3 != (int *)0x0) {
    (**(code **)(*(int *)*param_3 + 8))();
  }
  *param_3 = 0;
  return iVar2;
}



/* ==== FUN_1000cdd0 @ 1000cdd0 ==== 
 * signature: undefined4 __stdcall FUN_1000cdd0(int param_1)
 * body: 1000cdd0-1000ceae
 */

undefined4 FUN_1000cdd0(int param_1)

{
  int *piVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined *puVar5;
  DWORD DVar6;
  undefined *puStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  undefined *puStack_18;
  undefined1 local_4 [4];
  
  piVar1 = *(int **)(param_1 + 8);
  piStack_28 = *(int **)(param_1 + 0x18);
  puStack_20 = local_4;
  puStack_18 = PTR_s__rt___SyLegCheckNext_1001c1d4;
  uStack_1c = 4;
  uStack_24 = 3;
  puStack_2c = (undefined *)0x1000cdf6;
  iVar4 = (**(code **)(*piStack_28 + 0x14))();
  if (iVar4 != 0) {
    puStack_18 = (undefined *)0x0;
  }
  puVar3 = puStack_18;
  puStack_2c = PTR_s__rt___SyLegBase_1001c1d8;
  iVar4 = (**(code **)(**(int **)(param_1 + 0x18) + 0x14))
                    (*(int **)(param_1 + 0x18),3,&puStack_18,4);
  if (iVar4 != 0) {
    puStack_2c = (undefined *)0x0;
  }
  puVar2 = puStack_2c;
  puVar5 = (undefined *)GetTickCount();
  if (puVar3 < puVar5) {
    for (; puVar2 != (undefined *)0x0; puVar2 = *(undefined **)(puVar2 + 0x18)) {
      if ((puVar2[0x137] == '\0') && (puVar2[0x135] == '\0')) {
        FUN_1000cb20(piVar1,*(int *)(puVar2 + 0x124),*(DWORD **)(puVar2 + 0x128),
                     *(int **)(puVar2 + 0x130),puVar2[0x136],puVar2 + 0x135);
      }
    }
    DVar6 = GetTickCount();
    puStack_2c = (undefined *)(DVar6 + 500);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x18))
              (*(int **)(param_1 + 0x18),3,&puStack_2c,4,PTR_s__rt___SyLegCheckNext_1001c1d4);
  }
  return 0;
}



/* ==== FUN_1000ceb0 @ 1000ceb0 ==== 
 * signature: undefined4 __stdcall FUN_1000ceb0(void)
 * body: 1000ceb0-1000ceb4
 */

undefined4 FUN_1000ceb0(void)

{
  return 0;
}



/* ==== FUN_1000cec0 @ 1000cec0 ==== 
 * signature: undefined __stdcall FUN_1000cec0(int param_1)
 * body: 1000cec0-1000cf62
 */

void FUN_1000cec0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iStack_18;
  undefined1 *puStack_14;
  int *piStack_10;
  int *piStack_c;
  undefined1 auStack_4 [4];
  
  piStack_c = *(int **)(param_1 + 0x128);
  if (piStack_c != (int *)0x0) {
    piStack_10 = *(int **)(param_1 + 0xc);
    puStack_14 = (undefined1 *)0x1000cedc;
    (**(code **)(*piStack_10 + 0x10))();
  }
  piStack_c = *(int **)(param_1 + 300);
  if (piStack_c != (int *)0x0) {
    piStack_10 = (int *)0x1000ceec;
    (**(code **)(*piStack_c + 8))();
  }
  piStack_c = *(int **)(param_1 + 0x130);
  if (piStack_c != (int *)0x0) {
    piStack_10 = (int *)0x1000cefc;
    (**(code **)(*piStack_c + 8))();
  }
  piVar1 = *(int **)(param_1 + 0x1c);
  if (piVar1 != (int *)0x0) {
    puStack_14 = auStack_4;
    piStack_c = (int *)PTR_s__rt___SyLegBase_1001c1d8;
    piStack_10 = (int *)0x4;
    iStack_18 = 3;
    iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1);
    if (iVar2 != 0) {
      iStack_18 = 0;
    }
    iVar2 = iStack_18;
    if (iStack_18 != 0) {
      while (iStack_18 = *(int *)(iVar2 + 0x18), iVar2 != param_1) {
        iVar2 = iStack_18;
        if (iStack_18 == 0) {
          return;
        }
      }
      (**(code **)(**(int **)(param_1 + 0x1c) + 0x18))
                (*(int **)(param_1 + 0x1c),3,&iStack_18,4,PTR_s__rt___SyLegBase_1001c1d8);
    }
  }
  return;
}



/* ==== FUN_1000cf70 @ 1000cf70 ==== 
 * signature: undefined4 * __thiscall FUN_1000cf70(void * this, undefined4 * param_1)
 * body: 1000cf70-1000cf84
 */

undefined4 * __thiscall FUN_1000cf70(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_1001b720;
  *param_1 = 0;
  return this;
}



/* ==== FUN_1000cf90 @ 1000cf90 ==== 
 * signature: undefined __fastcall FUN_1000cf90(undefined4 * param_1)
 * body: 1000cf90-1000cf96
 */

void __fastcall FUN_1000cf90(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1001b720;
  return;
}



/* ==== FUN_1000cfa0 @ 1000cfa0 ==== 
 * signature: undefined __stdcall FUN_1000cfa0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000cfa0-1000cfb8
 */

void FUN_1000cfa0(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_1000cfc0 @ 1000cfc0 ==== 
 * signature: undefined __stdcall FUN_1000cfc0(int param_1)
 * body: 1000cfc0-1000cfd8
 */

void FUN_1000cfc0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_1000cfe0 @ 1000cfe0 ==== 
 * signature: int __stdcall FUN_1000cfe0(undefined4 * param_1)
 * body: 1000cfe0-1000d024
 */

int FUN_1000cfe0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_1000cf90(param_1);
    }
    FUN_10008840(param_1,(int *)piVar1[3]);
    DAT_1001c128 = DAT_1001c128 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_1000d030 @ 1000d030 ==== 
 * signature: int __stdcall FUN_1000d030(int * param_1, undefined4 * param_2)
 * body: 1000d030-1000d0b4
 */

int FUN_1000d030(int *param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  void *this;
  int *piVar3;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_10008800(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    iVar1 = *param_1;
    *(int **)((int)this + 4) = param_1;
    pcVar2 = *(code **)(iVar1 + 4);
    *(undefined4 *)((int)this + 8) = 1;
    (*pcVar2)(param_1);
    (*pcVar2)(param_1);
    DAT_1001c128 = DAT_1001c128 + 1;
    if (this != (void *)0x0) {
      piVar3 = FUN_1000cf70(this,&local_4);
      goto LAB_1000d085;
    }
  }
  piVar3 = (int *)0x0;
LAB_1000d085:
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



/* ==== FUN_1000d0c0 @ 1000d0c0 ==== 
 * signature: undefined4 __stdcall FUN_1000d0c0(undefined4 param_1, undefined4 * param_2)
 * body: 1000d0c0-1000d0ce
 */

undefined4 FUN_1000d0c0(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 1;
  return 0;
}



/* ==== FUN_1000d0d0 @ 1000d0d0 ==== 
 * signature: undefined4 __stdcall FUN_1000d0d0(undefined4 param_1, int param_2, undefined4 * param_3)
 * body: 1000d0d0-1000d108
 */

undefined4 FUN_1000d0d0(undefined4 param_1,int param_2,undefined4 *param_3)

{
  if (param_2 != 0) {
    return 0x80040001;
  }
  *param_3 = 0x95862682;
  param_3[1] = 0x11cf7356;
  param_3[2] = 0x8ca88;
  param_3[3] = 0xc30d1607;
  return 0;
}



/* ==== FUN_1000d110 @ 1000d110 ==== 
 * signature: int __stdcall FUN_1000d110(int param_1, size_t param_2, char * param_3)
 * body: 1000d110-1000d138
 */

int FUN_1000d110(int param_1,size_t param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_1000b290((LPCSTR)(*(int *)(param_1 + 4) + 0x20),param_2,param_3);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_1000d140 @ 1000d140 ==== 
 * signature: undefined4 __stdcall FUN_1000d140(void)
 * body: 1000d140-1000d144
 */

undefined4 FUN_1000d140(void)

{
  return 0;
}



/* ==== FUN_1000d150 @ 1000d150 ==== 
 * signature: undefined4 __stdcall FUN_1000d150(void)
 * body: 1000d150-1000d157
 */

undefined4 FUN_1000d150(void)

{
  return 0x80040001;
}



/* ==== FUN_1000d160 @ 1000d160 ==== 
 * signature: DWORD __stdcall FUN_1000d160(int param_1, undefined4 param_2, uint param_3, int param_4, short * param_5)
 * body: 1000d160-1000d48b
 */

DWORD FUN_1000d160(int param_1,undefined4 param_2,uint param_3,int param_4,short *param_5)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  DWORD DVar5;
  undefined4 uVar6;
  short *psVar7;
  int *unaff_EBX;
  DWORD *pDVar8;
  DWORD *pDVar9;
  int *unaff_EDI;
  DWORD *pDVar10;
  int *in_stack_00000024;
  int *in_stack_00000028;
  int *piVar11;
  int *local_30;
  DWORD local_2c;
  undefined4 local_28;
  int *local_24;
  STGMEDIUM local_20;
  DWORD aDStack_14 [4];
  uint uStack_4;
  
  local_2c = 0;
  local_24 = *(int **)(*(int *)(param_1 + 4) + 8);
  local_28 = *(undefined4 *)(*(int *)(param_1 + 4) + 0xc);
  local_30 = (int *)0x0;
  local_20.tymed = 0;
  local_20.u.hBitmap = (HBITMAP)0x0;
  local_20.pUnkForRelease = (IUnknown *)0x0;
  iVar3 = FUN_100087c0(in_stack_00000028,&DAT_1001b438);
  if (iVar3 == 0) {
    local_2c = 0x80040001;
    DVar5 = local_2c;
  }
  else {
    pcVar4 = (char *)(*(int *)(param_1 + 4) + 0x134);
    if (*pcVar4 == '\0') {
      *pcVar4 = '\x01';
      if ((param_3 & 2) == 0) {
        if (in_stack_00000024 == (int *)0x0) {
          local_2c = 0x80040001;
          DVar5 = local_2c;
        }
        else {
          *(int **)(*(int *)(param_1 + 4) + 0x130) = in_stack_00000024;
          (**(code **)(*in_stack_00000024 + 4))(in_stack_00000024);
          *(char *)(*(int *)(param_1 + 4) + 0x136) = (char)((param_3 & 4) >> 2);
          DVar5 = FUN_1000c290(local_24);
          if ((DVar5 == 0) &&
             (piVar11 = *(int **)(*(int *)(param_1 + 4) + 300),
             DVar5 = (**(code **)(*piVar11 + 0x20))(piVar11,1,&local_30), DVar5 == 0)) {
            if (0 < param_4) {
              bVar2 = false;
              (**(code **)(*local_30 + 0x14))(local_30);
              iVar3 = (**(code **)(*unaff_EBX + 0xc))(unaff_EBX,1,&local_20.pUnkForRelease,0);
              while (iVar3 == 0) {
                if (bVar2) goto LAB_1000d2d9;
                iVar3 = 0;
                bVar2 = false;
                psVar7 = param_5;
                if (0 < param_4) {
                  do {
                    if (*psVar7 == (short)aDStack_14[0]) {
                      bVar2 = true;
                      break;
                    }
                    iVar3 = iVar3 + 1;
                    psVar7 = psVar7 + 1;
                  } while (iVar3 < param_4);
                }
                iVar3 = (**(code **)(*local_30 + 0xc))(local_30,1,aDStack_14,0);
              }
              if (!bVar2) {
                local_2c = 0x800412c2;
                DVar5 = local_2c;
                goto LAB_1000d459;
              }
            }
LAB_1000d2d9:
            piVar11 = local_30;
            (**(code **)(*local_30 + 0x14))();
            *(undefined4 *)(*(int *)(param_1 + 4) + 0x124) = 0;
            iVar3 = (**(code **)(*unaff_EBX + 0xc))(unaff_EBX,1,&local_20.pUnkForRelease,0);
            while (iVar3 == 0) {
              if (((uint)local_20.pUnkForRelease & 2) != 0) {
                piVar1 = (int *)(*(int *)(param_1 + 4) + 0x124);
                *piVar1 = *piVar1 + 1;
              }
              iVar3 = (**(code **)(*piVar11 + 0xc))(piVar11,1,&local_28,0);
            }
            iVar3 = *(int *)(param_1 + 4);
            uVar6 = (**(code **)(*unaff_EDI + 0xc))(unaff_EDI,*(int *)(iVar3 + 0x124) * 0x128);
            *(undefined4 *)(iVar3 + 0x128) = uVar6;
            pDVar8 = *(DWORD **)(*(int *)(param_1 + 4) + 0x128);
            if (pDVar8 == (DWORD *)0x0) {
              local_2c = 0x80040002;
              DVar5 = local_2c;
            }
            else {
              (**(code **)(*local_30 + 0x14))(local_30);
              iVar3 = (**(code **)(*unaff_EBX + 0xc))(unaff_EBX,1,&local_20.pUnkForRelease,0);
              while (DVar5 = local_2c, iVar3 == 0) {
                if ((uStack_4 & 2) != 0) {
                  uStack_4 = 2;
                  piVar11 = *(int **)(*(int *)(param_1 + 4) + 300);
                  DVar5 = (**(code **)(*piVar11 + 0xc))(piVar11,aDStack_14,&local_20);
                  if (((DVar5 != 0) ||
                      (DVar5 = FUN_1000b4b0(local_20.u.lpszFileName,0x104,
                                            (LPCWSTR)((int)pDVar8 + 0x1e)), DVar5 != 0)) ||
                     (DVar5 = FUN_1000b310((LPCSTR)((int)pDVar8 + 0x1e),pDVar8), DVar5 != 0)) break;
                  pDVar9 = aDStack_14;
                  pDVar10 = pDVar8 + 2;
                  for (iVar3 = 5; iVar3 != 0; iVar3 = iVar3 + -1) {
                    *pDVar10 = *pDVar9;
                    pDVar9 = pDVar9 + 1;
                    pDVar10 = pDVar10 + 1;
                  }
                  *(undefined1 *)(pDVar8 + 7) = 0;
                  *(undefined1 *)((int)pDVar8 + 0x1d) = 1;
                  FUN_1000b580(local_24,local_28,&local_20);
                  DVar5 = FUN_1000b670((char *)(*(int *)(param_1 + 4) + 0x20),
                                       (char *)((int)pDVar8 + 0x1e),pDVar8 + 0x49);
                  if (DVar5 != 0) break;
                }
                pDVar8 = pDVar8 + 0x4a;
                iVar3 = (**(code **)(*local_30 + 0xc))(local_30,1,aDStack_14,0);
              }
            }
          }
        }
      }
      else {
        local_2c = 0x80040001;
        DVar5 = local_2c;
      }
    }
    else {
      local_2c = 0x800412cc;
      DVar5 = local_2c;
    }
  }
LAB_1000d459:
  local_2c = DVar5;
  FUN_1000b580(local_24,local_28,&local_20);
  if (local_30 != (int *)0x0) {
    (**(code **)(*local_30 + 8))(local_30);
  }
  return local_2c;
}



/* ==== FUN_1000d490 @ 1000d490 ==== 
 * signature: undefined4 __stdcall FUN_1000d490(int param_1)
 * body: 1000d490-1000d4a2
 */

undefined4 FUN_1000d490(int param_1)

{
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x137) = 1;
  return 0;
}



/* ==== FUN_1000d4b0 @ 1000d4b0 ==== 
 * signature: int __stdcall FUN_1000d4b0(int param_1)
 * body: 1000d4b0-1000d521
 */

int FUN_1000d4b0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char local_5;
  int local_4;
  
  iVar4 = 0;
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x124);
  iVar3 = *(int *)(*(int *)(param_1 + 4) + 0x128);
  local_4 = 0;
  if (0 < iVar1) {
    do {
      if (*(char *)(iVar3 + 0x1d) != '\0') {
        iVar2 = FUN_1000b440(iVar3 + 0x124,&local_5);
        if (iVar2 != 0) {
          return iVar2;
        }
        if (local_5 == '\x01') {
          FUN_1000b420(iVar3 + 0x124);
        }
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x128;
    } while (iVar4 < iVar1);
  }
  return local_4;
}



/* ==== FUN_1000d530 @ 1000d530 ==== 
 * signature: int __cdecl FUN_1000d530(undefined4 param_1, undefined4 param_2, int * param_3, LPCSTR param_4, uint param_5, undefined4 * param_6)
 * body: 1000d530-1000d5b9
 */

int __cdecl
FUN_1000d530(undefined4 param_1,undefined4 param_2,int *param_3,LPCSTR param_4,uint param_5,
            undefined4 *param_6)

{
  UINT UVar1;
  int iVar2;
  STGMEDIUM local_20;
  undefined2 local_14 [2];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_20.tymed = 0;
  local_20.u.hBitmap = (HBITMAP)0x0;
  local_20.pUnkForRelease = (IUnknown *)0x0;
  UVar1 = RegisterClipboardFormatA(param_4);
  local_10 = 0;
  local_c = 1;
  local_8 = 0xffffffff;
  local_4 = 1;
  local_14[0] = (short)UVar1;
  iVar2 = FUN_1000b4d0(param_6,param_5,&local_20.tymed);
  if ((iVar2 == 0) &&
     (iVar2 = (**(code **)(*param_3 + 0x1c))(param_3,local_14,&local_20,1), iVar2 == 0)) {
    return 0;
  }
  FUN_1000b580(param_1,param_2,&local_20);
  return iVar2;
}



/* ==== FUN_1000d5c0 @ 1000d5c0 ==== 
 * signature: int __cdecl FUN_1000d5c0(int * param_1, undefined4 param_2, LPCSTR param_3)
 * body: 1000d5c0-1000d69e
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int __cdecl FUN_1000d5c0(int *param_1,undefined4 param_2,LPCSTR param_3)

{
  UINT UVar1;
  int iVar2;
  int iVar3;
  int unaff_retaddr;
  int *piVar4;
  int local_1c [2];
  int local_14 [5];
  
  local_1c[0] = 0;
  UVar1 = RegisterClipboardFormatA(param_3);
  local_14[0] = CONCAT22(local_14[0]._2_2_,(short)UVar1);
  local_14[1] = 0;
  piVar4 = local_1c;
  local_14[4] = 0;
  local_14[2] = 1;
  local_14[3] = 0xffffffff;
  iVar2 = (**(code **)(*param_1 + 0x24))(param_1,param_2);
  if (((iVar2 == 0) && (iVar2 = (**(code **)(local_14[0] + 0xc))(local_14,0,1), iVar2 == 0)) &&
     (iVar2 = (**(code **)(local_14[0] + 0x28))(local_14,&stack0xffffffd8), iVar2 == 0)) {
    if ((int)piVar4 < unaff_retaddr) {
      iVar3 = -0x7ffbffac;
    }
    else {
      if ((int)param_1 < (int)piVar4) {
        piVar4 = param_1;
      }
      iVar3 = (**(code **)(local_14[0] + 0x14))(local_14,param_2,piVar4,0);
    }
    (**(code **)(local_14[0] + 0x10))(local_14);
    iVar2 = 0;
    if (iVar3 != 0) {
      iVar2 = iVar3;
    }
  }
  if (local_14 != (int *)0x0) {
    (**(code **)(local_14[0] + 8))(local_14);
  }
  return iVar2;
}



/* ==== FUN_1000d6a0 @ 1000d6a0 ==== 
 * signature: int __cdecl FUN_1000d6a0(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4, LPCSTR param_5, undefined4 * param_6)
 * body: 1000d6a0-1000d7b7
 */

int __cdecl
FUN_1000d6a0(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,LPCSTR param_5,
            undefined4 *param_6)

{
  UINT UVar1;
  int iVar2;
  int iVar3;
  int *unaff_EBP;
  int *piVar4;
  int iVar5;
  undefined4 unaff_EDI;
  undefined4 local_1c [2];
  undefined2 local_14 [2];
  undefined4 local_10;
  int *local_c;
  int *local_8;
  undefined4 local_4;
  
  iVar5 = 0;
  iVar3 = 0;
  local_1c[0] = 0;
  *param_6 = 0;
  UVar1 = RegisterClipboardFormatA(param_5);
  local_10 = 0;
  local_4 = 0;
  local_c = (int *)0x1;
  local_8 = (int *)0xffffffff;
  local_14[0] = (short)UVar1;
  iVar2 = (**(code **)(*param_2 + 0x24))(param_2,param_4,local_14,local_1c);
  piVar4 = local_c;
  if (((iVar2 == 0) &&
      (iVar2 = (**(code **)(*unaff_EBP + 0xc))(unaff_EBP,0,1), piVar4 = local_c, iVar2 == 0)) &&
     (iVar2 = (**(code **)(*unaff_EBP + 0x28))(unaff_EBP,&stack0xffffffd8), piVar4 = local_c,
     iVar2 == 0)) {
    iVar3 = (**(code **)(*local_c + 0xc))(local_c,unaff_EDI);
    if (iVar3 == 0) {
      iVar2 = -0x7ffbfffe;
    }
    else {
      iVar2 = (**(code **)(*unaff_EBP + 0x14))(unaff_EBP,iVar3,unaff_EDI,0);
      if (iVar2 == 0) {
        (**(code **)(*unaff_EBP + 0x10))(unaff_EBP);
        iVar2 = (**(code **)(*local_8 + 0x18))(local_8,iVar3,param_6);
        if (iVar2 == 0) goto LAB_1000d791;
      }
    }
  }
  *param_6 = 0;
  iVar5 = iVar2;
LAB_1000d791:
  if (iVar3 != 0) {
    (**(code **)(*piVar4 + 0x10))(piVar4,iVar3);
  }
  if (unaff_EBP != (int *)0x0) {
    (**(code **)(*unaff_EBP + 8))(unaff_EBP);
  }
  return iVar5;
}



/* ==== FUN_1000d7c0 @ 1000d7c0 ==== 
 * signature: LSTATUS __cdecl FUN_1000d7c0(GUID * param_1)
 * body: 1000d7c0-1000d916
 */

LSTATUS __cdecl FUN_1000d7c0(GUID *param_1)

{
  char cVar1;
  int iVar2;
  LSTATUS LVar3;
  DWORD DVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  code *pcVar8;
  char *pcVar9;
  char *pcVar10;
  HKEY local_414;
  CHAR local_410 [260];
  char local_30c [260];
  OLECHAR local_208 [260];
  
  local_414 = (HKEY)0x0;
  iVar2 = StringFromGUID2(param_1,local_208,0x104);
  if (iVar2 == 0) {
    LVar3 = -0x7ffbffec;
    pcVar8 = RegCloseKey_exref;
  }
  else {
    FUN_1000bde0(local_208,0x104,local_410);
    uVar5 = 0xffffffff;
    pcVar7 = &DAT_1001c35c;
    do {
      pcVar10 = pcVar7;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar10 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar10;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar7 = pcVar10 + -uVar5;
    pcVar10 = local_30c;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar10 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar10 = pcVar10 + 1;
    }
    uVar5 = 0xffffffff;
    pcVar7 = local_410;
    do {
      pcVar10 = pcVar7;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar10 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar10;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar2 = -1;
    pcVar7 = local_30c;
    do {
      pcVar9 = pcVar7;
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      pcVar9 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar9;
    } while (cVar1 != '\0');
    pcVar7 = pcVar10 + -uVar5;
    pcVar10 = pcVar9 + -1;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar10 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar10 = pcVar10 + 1;
    }
    LVar3 = RegCreateKeyA((HKEY)0x80000000,local_30c,&local_414);
    pcVar8 = RegCloseKey_exref;
    if (LVar3 == 0) {
      DVar4 = GetModuleFileNameA((HMODULE)0x0,local_410,0x104);
      if (DVar4 == 0) {
        LVar3 = -0x7ffbffff;
        pcVar8 = RegCloseKey_exref;
      }
      else {
        LVar3 = RegSetValueA(local_414,s_LocalServer32_1001c34c,1,local_410,0x104);
        pcVar8 = RegCloseKey_exref;
        if (LVar3 == 0) {
          RegCloseKey(local_414);
          local_414 = (HKEY)0x0;
          LVar3 = 0;
        }
      }
    }
  }
  if (local_414 != (HKEY)0x0) {
    (*pcVar8)(local_414);
  }
  return LVar3;
}



/* ==== FUN_1000d920 @ 1000d920 ==== 
 * signature: undefined4 * __thiscall FUN_1000d920(void * this, undefined4 * param_1)
 * body: 1000d920-1000d934
 */

undefined4 * __thiscall FUN_1000d920(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_1001b750;
  *param_1 = 0;
  return this;
}



/* ==== FUN_1000d940 @ 1000d940 ==== 
 * signature: undefined __fastcall FUN_1000d940(undefined4 * param_1)
 * body: 1000d940-1000d946
 */

void __fastcall FUN_1000d940(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1001b750;
  return;
}



/* ==== FUN_1000d950 @ 1000d950 ==== 
 * signature: undefined __stdcall FUN_1000d950(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000d950-1000d968
 */

void FUN_1000d950(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_1000d970 @ 1000d970 ==== 
 * signature: undefined __stdcall FUN_1000d970(int param_1)
 * body: 1000d970-1000d988
 */

void FUN_1000d970(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_1000d990 @ 1000d990 ==== 
 * signature: int __stdcall FUN_1000d990(undefined4 * param_1)
 * body: 1000d990-1000d9d4
 */

int FUN_1000d990(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_1000d940(param_1);
    }
    FUN_10008840(param_1,(int *)piVar1[3]);
    DAT_1001c128 = DAT_1001c128 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_1000d9e0 @ 1000d9e0 ==== 
 * signature: int __stdcall FUN_1000d9e0(int * param_1, undefined4 * param_2)
 * body: 1000d9e0-1000da64
 */

int FUN_1000d9e0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  void *this;
  int *piVar3;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_10008800(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    iVar1 = *param_1;
    *(int **)((int)this + 4) = param_1;
    pcVar2 = *(code **)(iVar1 + 4);
    *(undefined4 *)((int)this + 8) = 1;
    (*pcVar2)(param_1);
    (*pcVar2)(param_1);
    DAT_1001c128 = DAT_1001c128 + 1;
    if (this != (void *)0x0) {
      piVar3 = FUN_1000d920(this,&local_4);
      goto LAB_1000da35;
    }
  }
  piVar3 = (int *)0x0;
LAB_1000da35:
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



/* ==== FUN_1000da70 @ 1000da70 ==== 
 * signature: int __stdcall FUN_1000da70(int param_1)
 * body: 1000da70-1000daf3
 */

int FUN_1000da70(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *unaff_retaddr;
  int *piVar4;
  undefined4 *local_4;
  
  iVar3 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  local_4 = (undefined4 *)0x0;
  piVar4 = (int *)&DAT_1001b478;
  iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_1001b678,&DAT_1001b478,&local_4);
  if (iVar2 == 0) {
    iVar2 = piVar4[1];
    *(undefined4 *)(iVar2 + 0x18) = *local_4;
    *(undefined4 *)(iVar2 + 0x1c) = local_4[1];
    *(undefined4 *)(iVar2 + 0x20) = local_4[2];
    *(undefined4 *)(iVar2 + 0x24) = local_4[3];
  }
  else {
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 8))(piVar4);
    }
    piVar4 = (int *)0x0;
    iVar3 = iVar2;
  }
  *unaff_retaddr = piVar4;
  return iVar3;
}



/* ==== FUN_1000db00 @ 1000db00 ==== 
 * signature: LSTATUS __stdcall FUN_1000db00(int param_1, GUID * param_2, undefined4 * param_3)
 * body: 1000db00-1000dbbc
 */

LSTATUS FUN_1000db00(int param_1,GUID *param_2,undefined4 *param_3)

{
  int *piVar1;
  IUnknownVtbl *pIVar2;
  LSTATUS LVar3;
  LPUNKNOWN local_4;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  local_4 = (IUnknown *)0x0;
  *param_3 = 0;
  LVar3 = FUN_1000d7c0(param_2);
  if ((LVar3 == 0) &&
     (LVar3 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_1001b648,&DAT_1001b2d8,&local_4), LVar3 == 0)
     ) {
    pIVar2 = local_4[1].lpVtbl;
    pIVar2[2].QueryInterface = (_func_5021 *)param_2->Data1;
    pIVar2[2].AddRef = *(_func_5022 **)&param_2->Data2;
    pIVar2[2].Release = *(_func_5023 **)param_2->Data4;
    pIVar2[3].QueryInterface = *(_func_5021 **)(param_2->Data4 + 4);
    (*local_4->lpVtbl->AddRef)(local_4);
    LVar3 = CoRegisterClassObject(param_2,local_4,4,1,(LPDWORD)&local_4[1].lpVtbl[3].AddRef);
    if (LVar3 == 0) {
      *param_3 = local_4;
      LVar3 = 0;
    }
  }
  if (local_4 != (IUnknown *)0x0) {
    (*local_4->lpVtbl->Release)(local_4);
  }
  return LVar3;
}



/* ==== FUN_1000dbc0 @ 1000dbc0 ==== 
 * signature: HRESULT __stdcall FUN_1000dbc0(undefined4 param_1, int * param_2)
 * body: 1000dbc0-1000dbf2
 */

HRESULT FUN_1000dbc0(undefined4 param_1,int *param_2)

{
  HRESULT HVar1;
  
  if (param_2 != (int *)0x0) {
    HVar1 = CoRevokeClassObject(*(DWORD *)(param_2[1] + 0x28));
    if (HVar1 != 0) {
      return HVar1;
    }
    (**(code **)(*param_2 + 8))(param_2);
  }
  return 0;
}



/* ==== FUN_1000dc00 @ 1000dc00 ==== 
 * signature: undefined4 __stdcall FUN_1000dc00(int param_1)
 * body: 1000dc00-1000dc10
 */

undefined4 FUN_1000dc00(int param_1)

{
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  return 0;
}



/* ==== FUN_1000dc20 @ 1000dc20 ==== 
 * signature: undefined __stdcall FUN_1000dc20(int param_1)
 * body: 1000dc20-1000dc42
 */

void FUN_1000dc20(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x28);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}



/* ==== FUN_1000dc50 @ 1000dc50 ==== 
 * signature: undefined __stdcall FUN_1000dc50(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000dc50-1000dc68
 */

void FUN_1000dc50(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_1000dc70 @ 1000dc70 ==== 
 * signature: undefined __stdcall FUN_1000dc70(int param_1)
 * body: 1000dc70-1000dc88
 */

void FUN_1000dc70(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_1000dc90 @ 1000dc90 ==== 
 * signature: int __stdcall FUN_1000dc90(undefined4 * param_1)
 * body: 1000dc90-1000dcd4
 */

int FUN_1000dc90(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_1000dde0(param_1);
    }
    FUN_10008840(param_1,(int *)piVar1[3]);
    DAT_1001c128 = DAT_1001c128 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_1000dce0 @ 1000dce0 ==== 
 * signature: int __stdcall FUN_1000dce0(int * param_1, undefined4 * param_2)
 * body: 1000dce0-1000dd67
 */

int FUN_1000dce0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  void *this;
  int *piVar3;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_10008800(0x158,(int *)param_1[3]);
  if (this != (void *)0x0) {
    iVar1 = *param_1;
    *(int **)((int)this + 4) = param_1;
    pcVar2 = *(code **)(iVar1 + 4);
    *(undefined4 *)((int)this + 8) = 1;
    (*pcVar2)(param_1);
    (*pcVar2)(param_1);
    DAT_1001c128 = DAT_1001c128 + 1;
    if (this != (void *)0x0) {
      piVar3 = FUN_1000ddc0(this,&local_4);
      goto LAB_1000dd38;
    }
  }
  piVar3 = (int *)0x0;
LAB_1000dd38:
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



/* ==== FUN_1000dd70 @ 1000dd70 ==== 
 * signature: HRESULT __thiscall FUN_1000dd70(void * this, undefined4 * param_1)
 * body: 1000dd70-1000ddb7
 */

HRESULT __thiscall FUN_1000dd70(void *this,undefined4 *param_1)

{
  LPVOID *ppv;
  int *piVar1;
  HRESULT HVar2;
  HRESULT HVar3;
  
  ppv = (LPVOID *)((int)this + 0xc);
  HVar3 = 0;
  if (*ppv == (LPVOID)0x0) {
    HVar2 = CoCreateInstance((IID *)(*(int *)((int)this + 4) + 0x18),(LPUNKNOWN)0x0,4,
                             (IID *)&DAT_1001b308,ppv);
    if (HVar2 != 0) {
      *ppv = (LPVOID)0x0;
      HVar3 = HVar2;
    }
  }
  *param_1 = *ppv;
  piVar1 = *ppv;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  return HVar3;
}



/* ==== FUN_1000ddc0 @ 1000ddc0 ==== 
 * signature: undefined4 * __thiscall FUN_1000ddc0(void * this, undefined4 * param_1)
 * body: 1000ddc0-1000dddb
 */

undefined4 * __thiscall FUN_1000ddc0(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_1001b768;
  *(undefined4 *)((int)this + 0xc) = 0;
  *param_1 = 0;
  return this;
}



/* ==== FUN_1000dde0 @ 1000dde0 ==== 
 * signature: undefined __fastcall FUN_1000dde0(undefined4 * param_1)
 * body: 1000dde0-1000de04
 */

void __fastcall FUN_1000dde0(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[3];
  *param_1 = &PTR_FUN_1001b768;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = (int *)param_1[4];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}



/* ==== FUN_1000de10 @ 1000de10 ==== 
 * signature: undefined4 __stdcall FUN_1000de10(undefined4 param_1, undefined4 * param_2)
 * body: 1000de10-1000de1e
 */

undefined4 FUN_1000de10(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 1;
  return 0;
}



/* ==== FUN_1000de20 @ 1000de20 ==== 
 * signature: undefined4 __stdcall FUN_1000de20(undefined4 param_1, int param_2, undefined4 * param_3)
 * body: 1000de20-1000de5c
 */

undefined4 FUN_1000de20(undefined4 param_1,int param_2,undefined4 *param_3)

{
  if ((param_2 == 0) && (param_3 != (undefined4 *)0x0)) {
    *param_3 = 0x95862682;
    param_3[1] = 0x11cf7356;
    param_3[2] = 0x8ca88;
    param_3[3] = 0xc30d1607;
    return 0;
  }
  return 0x80040001;
}



/* ==== FUN_1000de60 @ 1000de60 ==== 
 * signature: int __stdcall FUN_1000de60(int param_1, size_t param_2, LPCSTR param_3)
 * body: 1000de60-1000df58
 */

int FUN_1000de60(int param_1,size_t param_2,LPCSTR param_3)

{
  int iVar1;
  LSTATUS LVar2;
  int iVar3;
  size_t local_414;
  CHAR local_410 [260];
  CHAR local_30c [260];
  OLECHAR local_208 [260];
  
  iVar1 = StringFromGUID2((GUID *)(*(int *)(param_1 + 4) + 0x18),local_208,0x104);
  if (iVar1 == 0) {
    iVar1 = -0x7ffbffec;
  }
  else {
    FUN_1000bde0(local_208,0x104,local_30c);
    FUN_100125fb(local_410,s_CLSID__s_LocalServer32_1001c37c);
    local_414 = param_2;
    LVar2 = RegQueryValueA((HKEY)0x80000000,local_410,param_3,(PLONG)&local_414);
    if (LVar2 != 0) {
      FUN_100125fb(local_410,s_CLSID__s_LocalServer_1001c364);
      local_414 = param_2;
      LVar2 = RegQueryValueA((HKEY)0x80000000,local_410,param_3,(PLONG)&local_414);
      if (LVar2 != 0) {
        *param_3 = '\0';
      }
    }
    iVar1 = 0;
    if (*param_3 != '\0') {
      iVar3 = FUN_1000b290(param_3,param_2,param_3);
      if (iVar3 != 0) {
        iVar1 = iVar3;
      }
    }
  }
  return iVar1;
}



/* ==== FUN_1000df60 @ 1000df60 ==== 
 * signature: undefined4 __stdcall FUN_1000df60(int param_1, char * param_2, char * param_3)
 * body: 1000df60-1000dfd1
 */

undefined4 FUN_1000df60(int param_1,char *param_2,char *param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  
  if (param_2 == (char *)0x0) {
    *(undefined1 *)(param_1 + 0x14) = 0;
  }
  else {
    uVar2 = 0xffffffff;
    do {
      pcVar4 = param_2;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      pcVar4 = param_2 + 1;
      cVar1 = *param_2;
      param_2 = pcVar4;
    } while (cVar1 != '\0');
    uVar2 = ~uVar2;
    pcVar4 = pcVar4 + -uVar2;
    pcVar5 = (char *)(param_1 + 0x14);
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
  }
  if (param_3 == (char *)0x0) {
    *(undefined1 *)(param_1 + 0x54) = 0;
    return 0;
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
  pcVar5 = (char *)(param_1 + 0x54);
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



/* ==== FUN_1000dfe0 @ 1000dfe0 ==== 
 * signature: undefined4 __stdcall FUN_1000dfe0(int param_1, int * param_2)
 * body: 1000dfe0-1000e008
 */

undefined4 FUN_1000dfe0(int param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(int **)(param_1 + 0x10) = param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))(param_2);
  }
  return 0;
}



/* ==== FUN_1000e010 @ 1000e010 ==== 
 * signature: int __stdcall FUN_1000e010(undefined4 * param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined4 * param_5, undefined4 param_6, undefined4 param_7, char * param_8, int * param_9, int * param_10)
 * body: 1000e010-1000e3d2
 */

int FUN_1000e010(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
                undefined4 *param_5,undefined4 param_6,undefined4 param_7,char *param_8,int *param_9
                ,int *param_10)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  LPVOID pvVar4;
  UINT UVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  int *local_38;
  int *local_34;
  int *local_30;
  undefined4 uStack_2c;
  SIZE_T local_28;
  undefined4 uStack_24;
  STGMEDIUM local_20;
  undefined2 auStack_14 [2];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar2 = *(int **)(param_1[1] + 8);
  local_28 = *(SIZE_T *)(param_1[1] + 0xc);
  local_38 = (int *)0x0;
  local_34 = (int *)0x0;
  local_20.tymed = 0;
  local_20.u.hBitmap = (HBITMAP)0x0;
  local_20.pUnkForRelease = (IUnknown *)0x0;
  local_30 = (int *)0x0;
  iVar3 = FUN_100087c0(param_10,&DAT_1001b438);
  if (iVar3 != 0) {
    if (*(char *)(param_1 + 0x55) != '\0') {
      iVar3 = -0x7ffbed34;
      goto LAB_1000e382;
    }
    *(undefined1 *)(param_1 + 0x55) = 1;
    if ((param_9 != (int *)0x0) && (-1 < param_4)) {
      if (*(int *)(param_1[1] + 0x28) == 0) {
        *(int *)(param_1[1] + 0x28) = (int)param_9;
        (**(code **)(*param_9 + 4))(param_9);
        iVar3 = FUN_10006700(piVar2,1,param_2,(int *)(param_1[1] + 0x2c));
        if ((iVar3 == 0) &&
           (iVar3 = (**(code **)*param_1)(param_1,&DAT_1001b3c8,&local_38), iVar3 == 0)) {
          pcVar9 = (char *)(param_1 + 5);
          if (*pcVar9 != '\0') {
            uVar7 = 0xffffffff;
            pcVar8 = pcVar9;
            do {
              if (uVar7 == 0) break;
              uVar7 = uVar7 - 1;
              cVar1 = *pcVar8;
              pcVar8 = pcVar8 + 1;
            } while (cVar1 != '\0');
            iVar3 = FUN_1000d530(piVar2,local_28,local_38,PTR_s_MoaWinLeggerCF_AppName_1001c204,
                                 ~uVar7,(undefined4 *)pcVar9);
            if (iVar3 != 0) goto LAB_1000e382;
          }
          pcVar9 = (char *)(param_1 + 0x15);
          if (*pcVar9 != '\0') {
            uVar7 = 0xffffffff;
            pcVar8 = pcVar9;
            do {
              if (uVar7 == 0) break;
              uVar7 = uVar7 - 1;
              cVar1 = *pcVar8;
              pcVar8 = pcVar8 + 1;
            } while (cVar1 != '\0');
            iVar3 = FUN_1000d530(piVar2,local_28,local_38,PTR_s_MoaWinLeggerCF_MediaName_1001c208,
                                 ~uVar7,(undefined4 *)pcVar9);
            if (iVar3 != 0) goto LAB_1000e382;
          }
          if ((param_8 != (char *)0x0) && (*param_8 != '\0')) {
            uVar7 = 0xffffffff;
            pcVar9 = param_8;
            do {
              if (uVar7 == 0) break;
              uVar7 = uVar7 - 1;
              cVar1 = *pcVar9;
              pcVar9 = pcVar9 + 1;
            } while (cVar1 != '\0');
            iVar3 = FUN_1000d530(piVar2,local_28,local_38,
                                 PTR_s_MoaWinLeggerCF_TempFileNameBase_1001c20c,~uVar7,
                                 (undefined4 *)param_8);
            if (iVar3 != 0) goto LAB_1000e382;
          }
          iVar3 = FUN_1000d530(piVar2,local_28,local_38,PTR_s_MoaWinLeggerCF_NumFormats_1001c210,4,
                               &param_4);
          if ((iVar3 == 0) &&
             ((((param_5 == (undefined4 *)0x0 || (param_4 < 1)) ||
               (iVar3 = FUN_1000d530(piVar2,local_28,local_38,
                                     PTR_s_MoaWinLeggerCF_FormatsWeWant_1001c214,param_4 * 2,param_5
                                    ), iVar3 == 0)) &&
              (iVar3 = FUN_1000d530(piVar2,local_28,local_38,
                                    PTR_s_MoaWinLeggerCF_LegOptions_1001c218,4,&param_3), iVar3 == 0
              )))) {
            if (param_1[4] != 0) {
              iVar3 = (**(code **)(*piVar2 + 0xc))(piVar2,&DAT_1001b4a8,&DAT_1001b558,&local_34);
              if ((iVar3 != 0) ||
                 (iVar3 = (**(code **)(*local_34 + 0x10))(local_34,param_1[4],&local_28), iVar3 != 0
                 )) goto LAB_1000e382;
              local_20.u.hGlobal = GlobalAlloc(0x2002,local_28);
              if (local_20.u.hBitmap == (HBITMAP)0x0) {
                iVar3 = -0x7ffbfffe;
                goto LAB_1000e382;
              }
              local_20.tymed = 1;
              local_20.pUnkForRelease = (IUnknown *)0x0;
              pvVar4 = GlobalLock(local_20.u.hGlobal);
              iVar3 = (**(code **)(*local_34 + 0x14))(local_34,param_1[4],pvVar4);
              if (iVar3 != 0) goto LAB_1000e382;
              GlobalUnlock(local_20.u.hGlobal);
              UVar5 = RegisterClipboardFormatA(PTR_s_MoaWinLeggerCF_SelectorDict_1001c21c);
              uStack_c = 1;
              uStack_4 = 1;
              uStack_10 = 0;
              uStack_8 = 0xffffffff;
              auStack_14[0] = (short)UVar5;
              iVar3 = (**(code **)(*local_38 + 0x1c))(local_38,auStack_14,&local_20,1);
              if (iVar3 != 0) goto LAB_1000e382;
              local_20.tymed = 0;
              local_20.u.hBitmap = (HBITMAP)0x0;
              local_20.pUnkForRelease = (IUnknown *)0x0;
            }
            local_28 = 0;
            uStack_24 = 0;
            uStack_2c = 0;
            iVar3 = FUN_1000dd70(param_1,&local_30);
            if ((iVar3 == 0) &&
               (iVar6 = (**(code **)(*local_30 + 0x18))
                                  (local_30,local_38,0,local_28,uStack_24,&uStack_2c), iVar3 = 0,
               iVar6 != 0)) {
              iVar3 = iVar6;
            }
          }
        }
      }
      else {
        iVar3 = -0x7ffbed34;
      }
      goto LAB_1000e382;
    }
  }
  iVar3 = -0x7ffbffff;
LAB_1000e382:
  FUN_1000b580(piVar2,*(undefined4 *)(param_1[1] + 0xc),&local_20);
  if (local_30 != (int *)0x0) {
    (**(code **)(*local_30 + 8))(local_30);
  }
  if (local_34 != (int *)0x0) {
    (**(code **)(*local_34 + 8))(local_34);
  }
  if (local_38 != (int *)0x0) {
    (**(code **)(*local_38 + 8))(local_38);
  }
  return iVar3;
}



/* ==== FUN_1000e3e0 @ 1000e3e0 ==== 
 * signature: int __stdcall FUN_1000e3e0(void * param_1)
 * body: 1000e3e0-1000e4a2
 */

int FUN_1000e3e0(void *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *local_14;
  int *local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  piVar1 = *(int **)(*(int *)((int)param_1 + 4) + 8);
  uVar2 = *(undefined4 *)(*(int *)((int)param_1 + 4) + 0xc);
  local_14 = (int *)0x0;
  local_10 = (int *)0x0;
  iVar3 = FUN_10006700(piVar1,1,0,(int *)&local_14);
  if (iVar3 == 0) {
    iVar3 = FUN_1000d530(piVar1,uVar2,local_14,PTR_s_MoaWinLeggerCF_LeggerStopped_1001c220,4,
                         (undefined4 *)&stack0x00000008);
    if (iVar3 == 0) {
      local_8 = 0;
      local_4 = 0;
      local_c = 0;
      iVar3 = FUN_1000dd70(param_1,&local_10);
      if (iVar3 == 0) {
        iVar3 = (**(code **)(*local_10 + 0x18))(local_10,local_14,0,local_8,local_4,&local_c);
        iVar4 = 0;
        if (iVar3 == 0) goto LAB_1000e475;
      }
    }
  }
  iVar4 = iVar3;
LAB_1000e475:
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 8))(local_10);
  }
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 8))(local_14);
  }
  return iVar4;
}



/* ==== FUN_1000e4b0 @ 1000e4b0 ==== 
 * signature: int __stdcall FUN_1000e4b0(void * param_1)
 * body: 1000e4b0-1000e586
 */

int FUN_1000e4b0(void *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *local_18;
  int *local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  piVar1 = *(int **)(*(int *)((int)param_1 + 4) + 8);
  uVar2 = *(undefined4 *)(*(int *)((int)param_1 + 4) + 0xc);
  local_18 = (int *)0x0;
  local_14 = (int *)0x0;
  local_c = 0;
  if (*(char *)((int)param_1 + 0x154) == '\0') {
    iVar4 = -0x7ffbed34;
  }
  else {
    iVar3 = FUN_10006700(piVar1,1,0,(int *)&local_18);
    if (iVar3 == 0) {
      iVar3 = FUN_1000d530(piVar1,uVar2,local_18,PTR_s_MoaWinLeggerCF_ActivateLegger_1001c224,4,
                           &local_c);
      if (iVar3 == 0) {
        local_8 = 0;
        local_4 = 0;
        local_10 = 0;
        iVar3 = FUN_1000dd70(param_1,&local_14);
        if (iVar3 == 0) {
          iVar3 = (**(code **)(*local_14 + 0x18))(local_14,local_18,0,local_8,local_4,&local_10);
          iVar4 = 0;
          if (iVar3 == 0) goto LAB_1000e559;
        }
      }
    }
    iVar4 = iVar3;
  }
LAB_1000e559:
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 8))(local_14);
  }
  if (local_18 != (int *)0x0) {
    (**(code **)(*local_18 + 8))(local_18);
  }
  return iVar4;
}



/* ==== FUN_1000e590 @ 1000e590 ==== 
 * signature: undefined4 * __thiscall FUN_1000e590(void * this, undefined4 * param_1)
 * body: 1000e590-1000e5a4
 */

undefined4 * __thiscall FUN_1000e590(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_1001b798;
  *param_1 = 0;
  return this;
}



/* ==== FUN_1000e5b0 @ 1000e5b0 ==== 
 * signature: undefined __fastcall FUN_1000e5b0(undefined4 * param_1)
 * body: 1000e5b0-1000e5b6
 */

void __fastcall FUN_1000e5b0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1001b798;
  return;
}



/* ==== FUN_1000e5c0 @ 1000e5c0 ==== 
 * signature: undefined __stdcall FUN_1000e5c0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000e5c0-1000e5d8
 */

void FUN_1000e5c0(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_1000e5e0 @ 1000e5e0 ==== 
 * signature: undefined __stdcall FUN_1000e5e0(int param_1)
 * body: 1000e5e0-1000e5f8
 */

void FUN_1000e5e0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_1000e600 @ 1000e600 ==== 
 * signature: int __stdcall FUN_1000e600(undefined4 * param_1)
 * body: 1000e600-1000e644
 */

int FUN_1000e600(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_1000e5b0(param_1);
    }
    FUN_10008840(param_1,(int *)piVar1[3]);
    DAT_1001c128 = DAT_1001c128 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_1000e650 @ 1000e650 ==== 
 * signature: int __stdcall FUN_1000e650(int * param_1, undefined4 * param_2)
 * body: 1000e650-1000e6d4
 */

int FUN_1000e650(int *param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  void *this;
  int *piVar3;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_10008800(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    iVar1 = *param_1;
    *(int **)((int)this + 4) = param_1;
    pcVar2 = *(code **)(iVar1 + 4);
    *(undefined4 *)((int)this + 8) = 1;
    (*pcVar2)(param_1);
    (*pcVar2)(param_1);
    DAT_1001c128 = DAT_1001c128 + 1;
    if (this != (void *)0x0) {
      piVar3 = FUN_1000e590(this,&local_4);
      goto LAB_1000e6a5;
    }
  }
  piVar3 = (int *)0x0;
LAB_1000e6a5:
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



/* ==== FUN_1000e6e0 @ 1000e6e0 ==== 
 * signature: int __stdcall FUN_1000e6e0(int param_1, int param_2)
 * body: 1000e6e0-1000e79a
 */

int FUN_1000e6e0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_stack_00000018;
  int *local_8;
  undefined4 uStack_4;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  local_8 = (int *)0x0;
  if (param_2 == 0) {
    iVar3 = -0x7ffbffff;
  }
  else if (*(int *)(*(int *)(param_1 + 4) + 0x28) == 0) {
    iVar3 = -0x7ffbed34;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_1001b4a8,&DAT_1001b538,&local_8);
    if (iVar2 == 0) {
      iVar2 = FUN_1000d5c0(local_8,param_2,PTR_s_MoaWinLeggerCF_Status_1001c228);
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x28);
      if (iVar2 == 0) {
        iVar2 = (**(code **)(*piVar1 + 0x10))(piVar1,uStack_4);
      }
      else {
        iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,param_2);
      }
      iVar3 = 0;
      if (iVar2 == 0) goto LAB_1000e771;
    }
    iVar3 = iVar2;
  }
LAB_1000e771:
  if (in_stack_00000018 != (undefined4 *)0x0) {
    *in_stack_00000018 = 0;
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar3;
}



/* ==== FUN_1000e7a0 @ 1000e7a0 ==== 
 * signature: undefined4 __stdcall FUN_1000e7a0(void)
 * body: 1000e7a0-1000e7a7
 */

undefined4 FUN_1000e7a0(void)

{
  return 0x80004001;
}



/* ==== FUN_1000e7b0 @ 1000e7b0 ==== 
 * signature: undefined4 __stdcall FUN_1000e7b0(void)
 * body: 1000e7b0-1000e7b7
 */

undefined4 FUN_1000e7b0(void)

{
  return 0x80004001;
}



/* ==== FUN_1000e7c0 @ 1000e7c0 ==== 
 * signature: undefined4 __stdcall FUN_1000e7c0(void)
 * body: 1000e7c0-1000e7c7
 */

undefined4 FUN_1000e7c0(void)

{
  return 0x80004001;
}



/* ==== FUN_1000e7d0 @ 1000e7d0 ==== 
 * signature: undefined4 * __thiscall FUN_1000e7d0(void * this, undefined4 * param_1)
 * body: 1000e7d0-1000e7e4
 */

undefined4 * __thiscall FUN_1000e7d0(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_1001b7b8;
  *param_1 = 0;
  return this;
}



/* ==== FUN_1000e7f0 @ 1000e7f0 ==== 
 * signature: undefined __fastcall FUN_1000e7f0(undefined4 * param_1)
 * body: 1000e7f0-1000e7f6
 */

void __fastcall FUN_1000e7f0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1001b7b8;
  return;
}



/* ==== FUN_1000e800 @ 1000e800 ==== 
 * signature: undefined __stdcall FUN_1000e800(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000e800-1000e818
 */

void FUN_1000e800(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_1000e820 @ 1000e820 ==== 
 * signature: undefined __stdcall FUN_1000e820(int param_1)
 * body: 1000e820-1000e838
 */

void FUN_1000e820(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_1000e840 @ 1000e840 ==== 
 * signature: int __stdcall FUN_1000e840(undefined4 * param_1)
 * body: 1000e840-1000e884
 */

int FUN_1000e840(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_1000e7f0(param_1);
    }
    FUN_10008840(param_1,(int *)piVar1[3]);
    DAT_1001c128 = DAT_1001c128 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_1000e890 @ 1000e890 ==== 
 * signature: int __stdcall FUN_1000e890(int * param_1, undefined4 * param_2)
 * body: 1000e890-1000e914
 */

int FUN_1000e890(int *param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  void *this;
  int *piVar3;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_10008800(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    iVar1 = *param_1;
    *(int **)((int)this + 4) = param_1;
    pcVar2 = *(code **)(iVar1 + 4);
    *(undefined4 *)((int)this + 8) = 1;
    (*pcVar2)(param_1);
    (*pcVar2)(param_1);
    DAT_1001c128 = DAT_1001c128 + 1;
    if (this != (void *)0x0) {
      piVar3 = FUN_1000e7d0(this,&local_4);
      goto LAB_1000e8e5;
    }
  }
  piVar3 = (int *)0x0;
LAB_1000e8e5:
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



/* ==== FUN_1000e920 @ 1000e920 ==== 
 * signature: int __stdcall FUN_1000e920(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000e920-1000e957
 */

int FUN_1000e920(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x2c);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7fffbfff;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,param_2,param_3);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  return iVar3;
}



/* ==== FUN_1000e960 @ 1000e960 ==== 
 * signature: int __stdcall FUN_1000e960(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000e960-1000e997
 */

int FUN_1000e960(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x2c);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7fffbfff;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x10))(piVar1,param_2,param_3);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  return iVar3;
}



/* ==== FUN_1000e9a0 @ 1000e9a0 ==== 
 * signature: int __stdcall FUN_1000e9a0(int param_1, undefined4 param_2)
 * body: 1000e9a0-1000e9d2
 */

int FUN_1000e9a0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x2c);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7fffbfff;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,param_2);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  return iVar3;
}



/* ==== FUN_1000e9e0 @ 1000e9e0 ==== 
 * signature: int __stdcall FUN_1000e9e0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000e9e0-1000ea17
 */

int FUN_1000e9e0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x2c);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7fffbfff;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x18))(piVar1,param_2,param_3);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  return iVar3;
}



/* ==== FUN_1000ea20 @ 1000ea20 ==== 
 * signature: int __stdcall FUN_1000ea20(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 1000ea20-1000ea5c
 */

int FUN_1000ea20(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x2c);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7fffbfff;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x1c))(piVar1,param_2,param_3,param_4);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  return iVar3;
}



/* ==== FUN_1000ea60 @ 1000ea60 ==== 
 * signature: int __stdcall FUN_1000ea60(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000ea60-1000ea97
 */

int FUN_1000ea60(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x2c);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7fffbfff;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,param_2,param_3);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  return iVar3;
}



/* ==== FUN_1000eaa0 @ 1000eaa0 ==== 
 * signature: int __stdcall FUN_1000eaa0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 1000eaa0-1000eae1
 */

int FUN_1000eaa0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x2c);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7fffbfff;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,param_2,param_3,param_4,param_5);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  return iVar3;
}



/* ==== FUN_1000eaf0 @ 1000eaf0 ==== 
 * signature: int __stdcall FUN_1000eaf0(int param_1, undefined4 param_2)
 * body: 1000eaf0-1000eb22
 */

int FUN_1000eaf0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x2c);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7fffbfff;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x28))(piVar1,param_2);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  return iVar3;
}



/* ==== FUN_1000eb30 @ 1000eb30 ==== 
 * signature: int __stdcall FUN_1000eb30(int param_1, undefined4 param_2)
 * body: 1000eb30-1000eb62
 */

int FUN_1000eb30(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x2c);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7fffbfff;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x2c))(piVar1,param_2);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  return iVar3;
}



/* ==== FUN_1000eb70 @ 1000eb70 ==== 
 * signature: undefined4 __stdcall FUN_1000eb70(int param_1)
 * body: 1000eb70-1000eb7f
 */

undefined4 FUN_1000eb70(int param_1)

{
  *(undefined4 *)(param_1 + 0x28) = 0;
  return 0;
}



/* ==== FUN_1000eb80 @ 1000eb80 ==== 
 * signature: undefined __stdcall FUN_1000eb80(int param_1)
 * body: 1000eb80-1000eb93
 */

void FUN_1000eb80(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x28);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}



/* ==== FUN_1000eba0 @ 1000eba0 ==== 
 * signature: undefined4 * __thiscall FUN_1000eba0(void * this, undefined4 * param_1)
 * body: 1000eba0-1000ebb4
 */

undefined4 * __thiscall FUN_1000eba0(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_1001b7e8;
  *param_1 = 0;
  return this;
}



/* ==== FUN_1000ebc0 @ 1000ebc0 ==== 
 * signature: undefined __fastcall FUN_1000ebc0(undefined4 * param_1)
 * body: 1000ebc0-1000ebc6
 */

void __fastcall FUN_1000ebc0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1001b7e8;
  return;
}



/* ==== FUN_1000ebd0 @ 1000ebd0 ==== 
 * signature: undefined __stdcall FUN_1000ebd0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000ebd0-1000ebe8
 */

void FUN_1000ebd0(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_1000ebf0 @ 1000ebf0 ==== 
 * signature: undefined __stdcall FUN_1000ebf0(int param_1)
 * body: 1000ebf0-1000ec08
 */

void FUN_1000ebf0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_1000ec10 @ 1000ec10 ==== 
 * signature: int __stdcall FUN_1000ec10(undefined4 * param_1)
 * body: 1000ec10-1000ec54
 */

int FUN_1000ec10(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_1000ebc0(param_1);
    }
    FUN_10008840(param_1,(int *)piVar1[3]);
    DAT_1001c128 = DAT_1001c128 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_1000ec60 @ 1000ec60 ==== 
 * signature: int __stdcall FUN_1000ec60(int * param_1, undefined4 * param_2)
 * body: 1000ec60-1000ece4
 */

int FUN_1000ec60(int *param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  void *this;
  int *piVar3;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_10008800(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    iVar1 = *param_1;
    *(int **)((int)this + 4) = param_1;
    pcVar2 = *(code **)(iVar1 + 4);
    *(undefined4 *)((int)this + 8) = 1;
    (*pcVar2)(param_1);
    (*pcVar2)(param_1);
    DAT_1001c128 = DAT_1001c128 + 1;
    if (this != (void *)0x0) {
      piVar3 = FUN_1000eba0(this,&local_4);
      goto LAB_1000ecb5;
    }
  }
  piVar3 = (int *)0x0;
LAB_1000ecb5:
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



/* ==== FUN_1000ecf0 @ 1000ecf0 ==== 
 * signature: int __stdcall FUN_1000ecf0(int param_1, undefined4 * param_2)
 * body: 1000ecf0-1000f0d9
 */

int FUN_1000ecf0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 *in_stack_00000018;
  int *local_1ec;
  int *local_1e8;
  int *local_1e4;
  int *local_1e0;
  int *local_1dc;
  int iStack_1d8;
  code *local_1d4;
  int *piStack_1d0;
  int *local_1cc;
  undefined4 uStack_1c8;
  char acStack_1c0 [60];
  undefined1 auStack_184 [4];
  undefined1 uStack_180;
  undefined1 auStack_144 [4];
  undefined1 uStack_140;
  undefined1 auStack_100 [256];
  
  iVar5 = 0;
  piVar3 = *(int **)(*(int *)(param_1 + 4) + 8);
  local_1cc = *(int **)(*(int *)(param_1 + 4) + 0xc);
  local_1e0 = (int *)0x0;
  local_1ec = (int *)0x0;
  local_1dc = (int *)0x0;
  local_1e8 = (int *)0x0;
  local_1e4 = (int *)0x0;
  if (param_2 == (undefined4 *)0x0) {
    iVar5 = -0x7ffbffff;
    goto LAB_1000f065;
  }
  local_1d4 = *(code **)(*piVar3 + 0xc);
  iVar2 = (*local_1d4)(piVar3,&DAT_1001b4a8,&DAT_1001b538,&local_1ec);
  if (iVar2 == 0) {
    iVar2 = (*local_1d4)(piVar3,&DAT_1001b4a8,&DAT_1001b558,&local_1dc);
    if (iVar2 == 0) {
      iVar2 = FUN_1000d5c0(local_1ec,param_2,PTR_s_MoaWinLeggerCF_LeggerStopped_1001c220);
      if (iVar2 == 0) {
        piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x28);
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x24))(piVar3,uStack_1c8);
        }
        goto LAB_1000f065;
      }
      iVar2 = FUN_1000d5c0(local_1ec,param_2,PTR_s_MoaWinLeggerCF_ActivateLegger_1001c224);
      if (iVar2 == 0) {
        piVar3 = (int *)(*(int *)(param_1 + 4) + 0x28);
        if (*piVar3 != 0) {
          local_1cc = (int *)0x0;
          puVar1 = (undefined4 *)*piVar3;
          iVar2 = (**(code **)*puVar1)(puVar1,&DAT_1001b488,&local_1cc);
          if (iVar2 == 0) {
            (**(code **)(*local_1cc + 0x28))(local_1cc);
            (**(code **)(*piStack_1d0 + 8))(piStack_1d0);
          }
        }
        goto LAB_1000f065;
      }
      if (*(int *)(*(int *)(param_1 + 4) + 0x28) != 0) {
        iVar5 = -0x7ffbed34;
        goto LAB_1000f065;
      }
      iVar2 = FUN_1000d5c0(local_1ec,param_2,PTR_s_MoaWinLeggerCF_AppName_1001c204);
      if (iVar2 != 0) {
        uStack_180 = 0;
      }
      iVar2 = FUN_1000d5c0(local_1ec,param_2,PTR_s_MoaWinLeggerCF_MediaName_1001c208);
      if (iVar2 != 0) {
        uStack_140 = 0;
      }
      iVar2 = FUN_1000d5c0(local_1ec,param_2,PTR_s_MoaWinLeggerCF_TempFileNameBase_1001c20c);
      if (iVar2 != 0) {
        acStack_1c0[0] = '\0';
      }
      iVar2 = FUN_1000d5c0(local_1ec,param_2,PTR_s_MoaWinLeggerCF_NumFormats_1001c210);
      if (iVar2 != 0) {
        iStack_1d8 = 0;
      }
      if (0 < iStack_1d8) {
        iVar2 = FUN_1000d5c0(local_1ec,param_2,PTR_s_MoaWinLeggerCF_FormatsWeWant_1001c214);
        if (iVar2 != 0) goto LAB_1000f063;
      }
      iVar2 = FUN_1000d5c0(local_1ec,param_2,PTR_s_MoaWinLeggerCF_LegOptions_1001c218);
      if (iVar2 == 0) {
        iVar2 = FUN_1000d6a0(local_1cc,local_1ec,local_1dc,param_2,
                             PTR_s_MoaWinLeggerCF_SelectorDict_1001c21c,&local_1e8);
        if (iVar2 != 0) {
          local_1e8 = (int *)0x0;
        }
        iVar2 = (*local_1d4)(piVar3,*(int *)(param_1 + 4) + 0x18,&DAT_1001b478,
                             *(int *)(param_1 + 4) + 0x28);
        if (iVar2 == 0) {
          iVar2 = (**(code **)*param_2)(param_2,&DAT_1001b308,&local_1e4);
          if (iVar2 == 0) {
            iVar2 = (*local_1d4)(piVar3,&DAT_1001b668,&DAT_1001b438,&local_1e0);
            if (iVar2 == 0) {
              *(int **)(local_1e0[1] + 0x18) = local_1e4;
              (**(code **)(*local_1e4 + 4))(local_1e4);
              if (((uint)local_1d4 & 1) != 0) {
                FUN_1000bd50();
              }
              piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x28);
              iVar2 = (**(code **)(*piVar3 + 0x18))(piVar3,auStack_184,auStack_144);
              if (iVar2 == 0) {
                if (local_1e8 != (int *)0x0) {
                  piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x28);
                  iVar2 = (**(code **)(*piVar3 + 0x1c))(piVar3,local_1e8);
                  if (iVar2 != 0) goto LAB_1000f063;
                }
                puVar4 = auStack_100;
                if (iStack_1d8 < 1) {
                  puVar4 = (undefined1 *)0x0;
                }
                piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x28);
                iVar2 = (**(code **)(*piVar3 + 0x20))
                                  (piVar3,param_2,piStack_1d0,iStack_1d8,puVar4,0,0,
                                   (acStack_1c0[0] == '\0') - 1 & (uint)acStack_1c0,local_1e0,
                                   &DAT_1001b438);
                if (iVar2 == 0) goto LAB_1000f065;
              }
            }
          }
        }
      }
    }
  }
LAB_1000f063:
  iVar5 = iVar2;
LAB_1000f065:
  if (local_1e4 != (int *)0x0) {
    (**(code **)(*local_1e4 + 8))(local_1e4);
  }
  if (local_1e8 != (int *)0x0) {
    (**(code **)(*local_1e8 + 8))(local_1e8);
  }
  if (local_1dc != (int *)0x0) {
    (**(code **)(*local_1dc + 8))(local_1dc);
  }
  if (local_1ec != (int *)0x0) {
    (**(code **)(*local_1ec + 8))(local_1ec);
  }
  if (local_1e0 != (int *)0x0) {
    (**(code **)(*local_1e0 + 8))(local_1e0);
  }
  if (in_stack_00000018 != (undefined4 *)0x0) {
    *in_stack_00000018 = 0;
  }
  return iVar5;
}



/* ==== FUN_1000f0e0 @ 1000f0e0 ==== 
 * signature: undefined4 __stdcall FUN_1000f0e0(void)
 * body: 1000f0e0-1000f0e7
 */

undefined4 FUN_1000f0e0(void)

{
  return 0x80004001;
}



/* ==== FUN_1000f0f0 @ 1000f0f0 ==== 
 * signature: undefined4 __stdcall FUN_1000f0f0(void)
 * body: 1000f0f0-1000f0f7
 */

undefined4 FUN_1000f0f0(void)

{
  return 0x80004001;
}



/* ==== FUN_1000f100 @ 1000f100 ==== 
 * signature: undefined4 __stdcall FUN_1000f100(void)
 * body: 1000f100-1000f107
 */

undefined4 FUN_1000f100(void)

{
  return 0x80004001;
}



/* ==== FUN_1000f110 @ 1000f110 ==== 
 * signature: undefined4 __stdcall FUN_1000f110(int param_1)
 * body: 1000f110-1000f11f
 */

undefined4 FUN_1000f110(int param_1)

{
  *(undefined4 *)(param_1 + 0x18) = 0;
  return 0;
}



/* ==== FUN_1000f120 @ 1000f120 ==== 
 * signature: undefined __stdcall FUN_1000f120(int param_1)
 * body: 1000f120-1000f133
 */

void FUN_1000f120(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}



/* ==== FUN_1000f140 @ 1000f140 ==== 
 * signature: undefined4 * __thiscall FUN_1000f140(void * this, undefined4 * param_1)
 * body: 1000f140-1000f154
 */

undefined4 * __thiscall FUN_1000f140(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_1001b808;
  *param_1 = 0;
  return this;
}



/* ==== FUN_1000f160 @ 1000f160 ==== 
 * signature: undefined __fastcall FUN_1000f160(undefined4 * param_1)
 * body: 1000f160-1000f166
 */

void __fastcall FUN_1000f160(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1001b808;
  return;
}



/* ==== FUN_1000f170 @ 1000f170 ==== 
 * signature: undefined __stdcall FUN_1000f170(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000f170-1000f188
 */

void FUN_1000f170(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_1000f190 @ 1000f190 ==== 
 * signature: undefined __stdcall FUN_1000f190(int param_1)
 * body: 1000f190-1000f1a8
 */

void FUN_1000f190(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_1000f1b0 @ 1000f1b0 ==== 
 * signature: int __stdcall FUN_1000f1b0(undefined4 * param_1)
 * body: 1000f1b0-1000f1f4
 */

int FUN_1000f1b0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_1000f160(param_1);
    }
    FUN_10008840(param_1,(int *)piVar1[3]);
    DAT_1001c128 = DAT_1001c128 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_1000f200 @ 1000f200 ==== 
 * signature: int __stdcall FUN_1000f200(int * param_1, undefined4 * param_2)
 * body: 1000f200-1000f284
 */

int FUN_1000f200(int *param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  void *this;
  int *piVar3;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_10008800(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    iVar1 = *param_1;
    *(int **)((int)this + 4) = param_1;
    pcVar2 = *(code **)(iVar1 + 4);
    *(undefined4 *)((int)this + 8) = 1;
    (*pcVar2)(param_1);
    (*pcVar2)(param_1);
    DAT_1001c128 = DAT_1001c128 + 1;
    if (this != (void *)0x0) {
      piVar3 = FUN_1000f140(this,&local_4);
      goto LAB_1000f255;
    }
  }
  piVar3 = (int *)0x0;
LAB_1000f255:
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



/* ==== FUN_1000f290 @ 1000f290 ==== 
 * signature: undefined4 __stdcall FUN_1000f290(void)
 * body: 1000f290-1000f294
 */

undefined4 FUN_1000f290(void)

{
  return 0;
}



/* ==== FUN_1000f2a0 @ 1000f2a0 ==== 
 * signature: int __stdcall FUN_1000f2a0(int param_1, undefined4 param_2)
 * body: 1000f2a0-1000f331
 */

int FUN_1000f2a0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = (int *)0x0;
  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    iVar3 = -0x7ffbed34;
  }
  else {
    iVar2 = FUN_10006700(*(int **)(*(int *)(param_1 + 4) + 8),1,param_2,(int *)&local_10);
    if (iVar2 == 0) {
      local_8 = 0;
      local_4 = 0;
      local_c = 0;
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      iVar2 = (**(code **)(*piVar1 + 0x18))(piVar1,local_10,0,0,0,&local_c);
      iVar3 = 0;
      if (iVar2 == 0) goto LAB_1000f317;
    }
    iVar3 = iVar2;
  }
LAB_1000f317:
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 8))(local_10);
  }
  return iVar3;
}



/* ==== FUN_1000f340 @ 1000f340 ==== 
 * signature: int __stdcall FUN_1000f340(int param_1)
 * body: 1000f340-1000f3eb
 */

int FUN_1000f340(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar3 = *(int *)(param_1 + 4);
  piVar1 = *(int **)(iVar3 + 8);
  uVar2 = *(undefined4 *)(iVar3 + 0xc);
  local_10 = (int *)0x0;
  if (*(int *)(iVar3 + 0x18) == 0) {
    iVar4 = -0x7ffbed34;
  }
  else {
    iVar3 = FUN_10006700(piVar1,1,0,(int *)&local_10);
    if (iVar3 == 0) {
      iVar3 = FUN_1000d530(piVar1,uVar2,local_10,PTR_s_MoaWinLeggerCF_Status_1001c228,4,
                           (undefined4 *)&stack0x00000008);
      if (iVar3 == 0) {
        local_8 = 0;
        local_4 = 0;
        local_c = 0;
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        iVar3 = (**(code **)(*piVar1 + 0x18))(piVar1,local_10,0,0,0,&local_c);
        iVar4 = 0;
        if (iVar3 == 0) goto LAB_1000f3cf;
      }
    }
    iVar4 = iVar3;
  }
LAB_1000f3cf:
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 8))(local_10);
  }
  return iVar4;
}



/* ==== FUN_1000f3f0 @ 1000f3f0 ==== 
 * signature: undefined4 __stdcall FUN_1000f3f0(undefined4 param_1, undefined4 * param_2)
 * body: 1000f3f0-1000f405
 */

undefined4 FUN_1000f3f0(undefined4 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  return 0x80004001;
}



/* ==== FUN_1000f410 @ 1000f410 ==== 
 * signature: undefined4 __stdcall FUN_1000f410(void)
 * body: 1000f410-1000f414
 */

undefined4 FUN_1000f410(void)

{
  return 0;
}



/* ==== FUN_1000f420 @ 1000f420 ==== 
 * signature: undefined __stdcall FUN_1000f420(void)
 * body: 1000f420-1000f422
 */

void FUN_1000f420(void)

{
  return;
}



/* ==== FUN_1000f423 @ 1000f423 ==== 
 * signature: undefined FUN_1000f423(void)
 * body: 1000f423-1000f423
 */

void FUN_1000f423(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000f424 @ 1000f424 ==== 
 * signature: undefined FUN_1000f424(void)
 * body: 1000f424-1000f424
 */

void FUN_1000f424(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000f425 @ 1000f425 ==== 
 * signature: undefined FUN_1000f425(void)
 * body: 1000f425-1000f425
 */

void FUN_1000f425(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000f426 @ 1000f426 ==== 
 * signature: undefined FUN_1000f426(void)
 * body: 1000f426-1000f426
 */

void FUN_1000f426(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000f427 @ 1000f427 ==== 
 * signature: undefined FUN_1000f427(void)
 * body: 1000f427-1000f427
 */

void FUN_1000f427(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000f428 @ 1000f428 ==== 
 * signature: undefined FUN_1000f428(void)
 * body: 1000f428-1000f428
 */

void FUN_1000f428(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000f429 @ 1000f429 ==== 
 * signature: undefined FUN_1000f429(void)
 * body: 1000f429-1000f429
 */

void FUN_1000f429(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000f42a @ 1000f42a ==== 
 * signature: undefined FUN_1000f42a(void)
 * body: 1000f42a-1000f42a
 */

void FUN_1000f42a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000f42b @ 1000f42b ==== 
 * signature: undefined FUN_1000f42b(void)
 * body: 1000f42b-1000f42b
 */

void FUN_1000f42b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000f42c @ 1000f42c ==== 
 * signature: undefined FUN_1000f42c(void)
 * body: 1000f42c-1000f42c
 */

void FUN_1000f42c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000f42d @ 1000f42d ==== 
 * signature: undefined FUN_1000f42d(void)
 * body: 1000f42d-1000f42d
 */

void FUN_1000f42d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000f42e @ 1000f42e ==== 
 * signature: undefined FUN_1000f42e(void)
 * body: 1000f42e-1000f42e
 */

void FUN_1000f42e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000f42f @ 1000f42f ==== 
 * signature: undefined FUN_1000f42f(void)
 * body: 1000f42f-1000f42f
 */

void FUN_1000f42f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000f430 @ 1000f430 ==== 
 * signature: undefined4 * __thiscall FUN_1000f430(void * this, undefined4 * param_1)
 * body: 1000f430-1000f444
 */

undefined4 * __thiscall FUN_1000f430(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_1001b828;
  *param_1 = 0;
  return this;
}



/* ==== FUN_1000f450 @ 1000f450 ==== 
 * signature: undefined __fastcall FUN_1000f450(undefined4 * param_1)
 * body: 1000f450-1000f456
 */

void __fastcall FUN_1000f450(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1001b828;
  return;
}



/* ==== FUN_1000f460 @ 1000f460 ==== 
 * signature: undefined __stdcall FUN_1000f460(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000f460-1000f478
 */

void FUN_1000f460(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_1000f480 @ 1000f480 ==== 
 * signature: undefined __stdcall FUN_1000f480(int param_1)
 * body: 1000f480-1000f498
 */

void FUN_1000f480(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_1000f4a0 @ 1000f4a0 ==== 
 * signature: int __stdcall FUN_1000f4a0(undefined4 * param_1)
 * body: 1000f4a0-1000f4e4
 */

int FUN_1000f4a0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_1000f450(param_1);
    }
    FUN_10008840(param_1,(int *)piVar1[3]);
    DAT_1001c128 = DAT_1001c128 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_1000f4f0 @ 1000f4f0 ==== 
 * signature: int __stdcall FUN_1000f4f0(int * param_1, undefined4 * param_2)
 * body: 1000f4f0-1000f574
 */

int FUN_1000f4f0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  void *this;
  int *piVar3;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_10008800(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    iVar1 = *param_1;
    *(int **)((int)this + 4) = param_1;
    pcVar2 = *(code **)(iVar1 + 4);
    *(undefined4 *)((int)this + 8) = 1;
    (*pcVar2)(param_1);
    (*pcVar2)(param_1);
    DAT_1001c128 = DAT_1001c128 + 1;
    if (this != (void *)0x0) {
      piVar3 = FUN_1000f430(this,&local_4);
      goto LAB_1000f545;
    }
  }
  piVar3 = (int *)0x0;
LAB_1000f545:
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



/* ==== FUN_1000f580 @ 1000f580 ==== 
 * signature: int __stdcall FUN_1000f580(int param_1, int param_2, int * param_3, int * param_4)
 * body: 1000f580-1000f62d
 */

int FUN_1000f580(int param_1,int param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_4;
  
  iVar3 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  local_4 = 0;
  if (param_2 == 0) {
    iVar4 = FUN_100087c0(param_3,(int *)&DAT_1001b308);
    if ((iVar4 == 0) && (iVar4 = FUN_100087c0(param_3,(int *)&DAT_1001b2c8), iVar4 == 0)) {
      iVar4 = -0x7fffbffe;
    }
    else {
      iVar4 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_1001b658,&DAT_1001b308,&local_4);
      if (iVar4 == 0) {
        iVar4 = *(int *)(param_1 + 4);
        iVar2 = *(int *)(local_4 + 4);
        *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(iVar4 + 0x18);
        *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(iVar4 + 0x1c);
        *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(iVar4 + 0x20);
        *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(iVar4 + 0x24);
        goto LAB_1000f618;
      }
    }
  }
  else {
    iVar4 = -0x7ffbfef0;
  }
  local_4 = 0;
  iVar3 = iVar4;
LAB_1000f618:
  *param_4 = local_4;
  return iVar3;
}



/* ==== FUN_1000f630 @ 1000f630 ==== 
 * signature: HRESULT __stdcall FUN_1000f630(int param_1, BOOL param_2)
 * body: 1000f630-1000f653
 */

HRESULT FUN_1000f630(int param_1,BOOL param_2)

{
  HRESULT HVar1;
  HRESULT HVar2;
  
  HVar1 = CoLockObjectExternal(*(LPUNKNOWN *)(param_1 + 4),param_2,1);
  HVar2 = 0;
  if (HVar1 != 0) {
    HVar2 = HVar1;
  }
  return HVar2;
}



/* ==== FUN_1000f660 @ 1000f660 ==== 
 * signature: undefined __cdecl FUN_1000f660(char * param_1, int param_2, char * param_3)
 * body: 1000f660-1000f6bd
 */

void __cdecl FUN_1000f660(char *param_1,int param_2,char *param_3)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  
  pcVar3 = param_3 + param_2;
  if (param_3 != (char *)0x0) {
    if (param_1 == (char *)0x0) {
      *param_3 = '\0';
      return;
    }
    uVar2 = 0xffffffff;
    pcVar4 = param_1;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = param_1 + ~uVar2;
    if (*pcVar4 != '\0') {
      do {
        if (*pcVar4 == '.') break;
        pcVar4 = pcVar4 + 1;
      } while (*pcVar4 != '\0');
      cVar1 = *pcVar4;
      for (; ((cVar1 != '\0' && (*pcVar4 != ';')) && (pcVar3 != param_3)); param_3 = param_3 + 1) {
        *param_3 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        cVar1 = *pcVar4;
      }
    }
    *param_3 = '\0';
  }
  return;
}



/* ==== FUN_1000f6c0 @ 1000f6c0 ==== 
 * signature: undefined __cdecl FUN_1000f6c0(undefined4 param_1, undefined1 * param_2)
 * body: 1000f6c0-1000f6eb
 */

void __cdecl FUN_1000f6c0(undefined4 param_1,undefined1 *param_2)

{
  *param_2 = 99;
  param_2[1] = (undefined1)param_1;
  param_2[2] = param_1._1_1_;
  param_2[3] = param_1._2_1_;
  param_2[4] = param_1._3_1_;
  param_2[5] = 0;
  return;
}



/* ==== FUN_1000f6f0 @ 1000f6f0 ==== 
 * signature: undefined __cdecl FUN_1000f6f0(undefined4 param_1, undefined1 * param_2)
 * body: 1000f6f0-1000f71b
 */

void __cdecl FUN_1000f6f0(undefined4 param_1,undefined1 *param_2)

{
  *param_2 = 0x66;
  param_2[1] = (undefined1)param_1;
  param_2[2] = param_1._1_1_;
  param_2[3] = param_1._2_1_;
  param_2[4] = param_1._3_1_;
  param_2[5] = 0;
  return;
}



/* ==== FUN_1000f720 @ 1000f720 ==== 
 * signature: undefined __cdecl FUN_1000f720(undefined4 param_1, undefined1 * param_2)
 * body: 1000f720-1000f74b
 */

void __cdecl FUN_1000f720(undefined4 param_1,undefined1 *param_2)

{
  *param_2 = 0x73;
  param_2[1] = (undefined1)param_1;
  param_2[2] = param_1._1_1_;
  param_2[3] = param_1._2_1_;
  param_2[4] = param_1._3_1_;
  param_2[5] = 0;
  return;
}



/* ==== FUN_1000f750 @ 1000f750 ==== 
 * signature: undefined __cdecl FUN_1000f750(char * param_1, undefined1 * param_2)
 * body: 1000f750-1000f77f
 */

void __cdecl FUN_1000f750(char *param_1,undefined1 *param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  
  uVar2 = 0xffffffff;
  *param_2 = 0x6d;
  do {
    pcVar4 = param_1;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar4 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar4;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar4 = pcVar4 + -uVar2;
  pcVar5 = param_2 + 1;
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
  return;
}



/* ==== FUN_1000f780 @ 1000f780 ==== 
 * signature: undefined4 __stdcall FUN_1000f780(int param_1, int * param_2)
 * body: 1000f780-1000f931
 */

undefined4 FUN_1000f780(int param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  short *psVar8;
  undefined4 *puVar9;
  int *piVar10;
  char *pcVar11;
  char *pcVar12;
  undefined4 *puVar13;
  
  bVar2 = false;
  iVar3 = *param_2;
  if (0 < iVar3) {
    psVar8 = (short *)param_2[1];
    do {
      if (*psVar8 == *(short *)(param_1 + 0x1c)) {
        bVar2 = true;
        break;
      }
      iVar3 = iVar3 + -1;
      psVar8 = psVar8 + 1;
    } while (iVar3 != 0);
  }
  iVar3 = param_2[2];
  if (0 < iVar3) {
    piVar10 = (int *)param_2[3];
    do {
      if (*piVar10 == *(int *)(param_1 + 4)) {
        bVar2 = true;
        break;
      }
      iVar3 = iVar3 + -1;
      piVar10 = piVar10 + 1;
    } while (iVar3 != 0);
  }
  if (bVar2) {
    if ((param_2[8] != 0) && (*(int *)(param_1 + 8) != 0)) {
      *(int *)(param_2[8] + 8) = *(int *)(param_1 + 8);
    }
    uVar4 = 0xffffffff;
    iVar3 = param_2[8];
    pcVar7 = *(char **)(param_1 + 0xc);
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    param_2[4] = param_2[4] + (~uVar4 - 1);
    if ((iVar3 != 0) && (*(int *)(iVar3 + 0xc) != 0)) {
      uVar4 = 0xffffffff;
      pcVar7 = *(char **)(param_1 + 0xc);
      do {
        pcVar12 = pcVar7;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar12 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar12;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      iVar5 = -1;
      pcVar7 = *(char **)(iVar3 + 0xc);
      do {
        pcVar11 = pcVar7;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar11 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar11;
      } while (cVar1 != '\0');
      pcVar7 = pcVar12 + -uVar4;
      pcVar12 = pcVar11 + -1;
      for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar12 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar12 = pcVar12 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar12 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar12 = pcVar12 + 1;
      }
    }
    uVar4 = 0xffffffff;
    iVar3 = param_2[8];
    pcVar7 = *(char **)(param_1 + 0x10);
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    param_2[5] = param_2[5] + (~uVar4 - 1);
    if ((iVar3 != 0) && (*(int *)(iVar3 + 0x10) != 0)) {
      uVar4 = 0xffffffff;
      pcVar7 = *(char **)(param_1 + 0x10);
      do {
        pcVar12 = pcVar7;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar12 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar12;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      iVar5 = -1;
      pcVar7 = *(char **)(iVar3 + 0x10);
      do {
        pcVar11 = pcVar7;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar11 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar11;
      } while (cVar1 != '\0');
      pcVar7 = pcVar12 + -uVar4;
      pcVar12 = pcVar11 + -1;
      for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar12 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar12 = pcVar12 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar12 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar12 = pcVar12 + 1;
      }
    }
    pcVar7 = *(char **)(param_1 + 0x14);
    if ((*pcVar7 != '\0') || (pcVar7[1] != '\0')) {
      uVar4 = 0xffffffff;
      pcVar12 = pcVar7;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar12;
        pcVar12 = pcVar12 + 1;
      } while (cVar1 != '\0');
      uVar6 = 0xffffffff;
      pcVar12 = pcVar7 + ~uVar4;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar12;
        pcVar12 = pcVar12 + 1;
      } while (cVar1 != '\0');
      pcVar7 = pcVar7 + ~uVar4 + ~uVar6;
    }
    uVar4 = (int)pcVar7 - *(int *)(param_1 + 0x14);
    param_2[6] = param_2[6] + uVar4;
    if ((param_2[8] != 0) && ((undefined4 *)param_2[9] != (undefined4 *)0x0)) {
      puVar9 = *(undefined4 **)(param_1 + 0x14);
      puVar13 = (undefined4 *)param_2[9];
      for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar13 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar13 = puVar13 + 1;
      }
      for (uVar6 = uVar4 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined1 *)puVar13 = *(undefined1 *)puVar9;
        puVar9 = (undefined4 *)((int)puVar9 + 1);
        puVar13 = (undefined4 *)((int)puVar13 + 1);
      }
      param_2[9] = param_2[9] + uVar4;
    }
    pcVar7 = *(char **)(param_1 + 0x18);
    if (*pcVar7 != '\0') {
      uVar4 = 0xffffffff;
      pcVar12 = pcVar7;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar12;
        pcVar12 = pcVar12 + 1;
      } while (cVar1 != '\0');
      pcVar7 = pcVar7 + ~uVar4;
    }
    uVar4 = (int)pcVar7 - *(int *)(param_1 + 0x18);
    param_2[7] = param_2[7] + uVar4;
    if ((param_2[8] != 0) && ((undefined4 *)param_2[10] != (undefined4 *)0x0)) {
      puVar9 = *(undefined4 **)(param_1 + 0x18);
      puVar13 = (undefined4 *)param_2[10];
      for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar13 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar13 = puVar13 + 1;
      }
      for (uVar6 = uVar4 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined1 *)puVar13 = *(undefined1 *)puVar9;
        puVar9 = (undefined4 *)((int)puVar9 + 1);
        puVar13 = (undefined4 *)((int)puVar13 + 1);
      }
      param_2[10] = param_2[10] + uVar4;
    }
  }
  return 0;
}



/* ==== FUN_1000f940 @ 1000f940 ==== 
 * signature: undefined __cdecl FUN_1000f940(byte * param_1, int param_2, char * param_3)
 * body: 1000f940-1000f9dc
 */

void __cdecl FUN_1000f940(byte *param_1,int param_2,char *param_3)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  
  pbVar3 = FUN_1000f9e0(param_3,param_1);
  if (pbVar3 == (byte *)0x0) {
    pcVar4 = FUN_10011e48(param_3,'.');
    if (pcVar4 != (char *)0x0) {
      *pcVar4 = '\0';
    }
    uVar5 = 0xffffffff;
    param_3[param_2 + -1] = '\0';
    pcVar4 = param_3;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    uVar6 = 0xffffffff;
    pbVar3 = param_1;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      bVar2 = *pbVar3;
      pbVar3 = pbVar3 + 1;
    } while (bVar2 != 0);
    iVar7 = ~uVar6 - 1;
    if (iVar7 < param_2) {
      if (param_2 + -1 < (int)((~uVar5 - 1) + iVar7)) {
        param_3[param_2 + (-1 - iVar7)] = '\0';
      }
      uVar5 = 0xffffffff;
      do {
        pbVar3 = param_1;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pbVar3 = param_1 + 1;
        bVar2 = *param_1;
        param_1 = pbVar3;
      } while (bVar2 != 0);
      uVar5 = ~uVar5;
      iVar7 = -1;
      do {
        pcVar4 = param_3;
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        pcVar4 = param_3 + 1;
        cVar1 = *param_3;
        param_3 = pcVar4;
      } while (cVar1 != '\0');
      pbVar3 = pbVar3 + -uVar5;
      pbVar8 = (byte *)(pcVar4 + -1);
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pbVar8 = *(undefined4 *)pbVar3;
        pbVar3 = pbVar3 + 4;
        pbVar8 = pbVar8 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pbVar8 = *pbVar3;
        pbVar3 = pbVar3 + 1;
        pbVar8 = pbVar8 + 1;
      }
    }
  }
  return;
}



/* ==== FUN_1000f9e0 @ 1000f9e0 ==== 
 * signature: byte * __cdecl FUN_1000f9e0(char * param_1, byte * param_2)
 * body: 1000f9e0-1000fa54
 */

byte * __cdecl FUN_1000f9e0(char *param_1,byte *param_2)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  char *pcVar8;
  bool bVar9;
  
  if (*param_2 == 0) {
    return (byte *)0x0;
  }
  uVar5 = 0xffffffff;
  pcVar8 = param_1;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  uVar6 = 0xffffffff;
  pbVar3 = param_2;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    bVar2 = *pbVar3;
    pbVar3 = pbVar3 + 1;
  } while (bVar2 != 0);
  if ((int)(~uVar5 - 1) < (int)(~uVar6 - 1)) {
    return (byte *)0x0;
  }
  pbVar7 = (byte *)(param_1 + ((~uVar5 - 1) - (~uVar6 - 1)));
  pbVar3 = pbVar7;
  do {
    bVar2 = *pbVar3;
    bVar9 = bVar2 < *param_2;
    if (bVar2 != *param_2) {
LAB_1000fa44:
      iVar4 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
      goto LAB_1000fa49;
    }
    if (bVar2 == 0) break;
    bVar2 = pbVar3[1];
    bVar9 = bVar2 < param_2[1];
    if (bVar2 != param_2[1]) goto LAB_1000fa44;
    pbVar3 = pbVar3 + 2;
    param_2 = param_2 + 2;
  } while (bVar2 != 0);
  iVar4 = 0;
LAB_1000fa49:
  if (iVar4 != 0) {
    pbVar7 = (byte *)0x0;
  }
  return pbVar7;
}



/* ==== FUN_1000fa60 @ 1000fa60 ==== 
 * signature: int __cdecl FUN_1000fa60(int param_1, short * param_2)
 * body: 1000fa60-1000fab8
 */

int __cdecl FUN_1000fa60(int param_1,short *param_2)

{
  short *psVar1;
  int iVar2;
  short *psVar3;
  short *psVar4;
  
  psVar1 = param_2 + param_1;
  iVar2 = 0;
  psVar4 = param_2;
  do {
    psVar3 = param_2;
    if (psVar1 <= psVar4) {
      for (; param_2 < psVar1; param_2 = param_2 + 1) {
        if (*param_2 != 0) {
          *psVar3 = *param_2;
          psVar3 = psVar3 + 1;
          iVar2 = iVar2 + 1;
        }
      }
      return iVar2;
    }
    if (param_2 < psVar4) {
      do {
        if (*psVar3 == *psVar4) {
          *psVar4 = 0;
          break;
        }
        psVar3 = psVar3 + 1;
      } while (psVar3 < psVar4);
    }
    psVar4 = psVar4 + 1;
  } while( true );
}



/* ==== FUN_1000fac0 @ 1000fac0 ==== 
 * signature: undefined __cdecl FUN_1000fac0(undefined4 param_1, int * param_2)
 * body: 1000fac0-1000fb71
 */

void __cdecl FUN_1000fac0(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *unaff_ESI;
  undefined4 unaff_EDI;
  uint uVar2;
  int *piStack_2c;
  int *piStack_28;
  int **ppiStack_24;
  uint uStack_c;
  int *local_4;
  
  uVar2 = 0;
  if ((param_2 != (int *)0x0) && (piStack_28 = (int *)*param_2, piStack_28 != (int *)0x0)) {
    ppiStack_24 = &local_4;
    piStack_2c = (int *)0x1000faea;
    iVar1 = (**(code **)(*piStack_28 + 0x20))();
    if (iVar1 == 0) {
      if (uStack_c != 0) {
        do {
          piStack_2c = (int *)&stack0xffffffec;
          iVar1 = (**(code **)(*(int *)*param_2 + 0x24))((int *)*param_2,uVar2,0,0);
          if (iVar1 != 0) {
            return;
          }
          iVar1 = (**(code **)(*(int *)*param_2 + 0x14))((int *)*param_2,3,&piStack_2c,4,piStack_28)
          ;
          piStack_2c = unaff_ESI;
          if (iVar1 != 0) {
            piStack_2c = (int *)0x0;
          }
          unaff_ESI = piStack_2c;
          if (piStack_2c != (int *)0x0) {
            (**(code **)(*local_4 + 0x14))(local_4);
            unaff_ESI = (int *)0x0;
            (**(code **)(*(int *)*param_2 + 0x18))((int *)*param_2,3,&stack0xffffffe8,4,unaff_EDI);
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < uStack_c);
      }
      piStack_2c = (int *)*param_2;
      (**(code **)(*piStack_2c + 8))();
      *param_2 = 0;
    }
  }
  return;
}



/* ==== FUN_1000fb80 @ 1000fb80 ==== 
 * signature: undefined4 * __thiscall FUN_1000fb80(void * this, undefined4 * param_1)
 * body: 1000fb80-1000fb94
 */

undefined4 * __thiscall FUN_1000fb80(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_1001b8d0;
  *param_1 = 0;
  return this;
}



/* ==== FUN_1000fba0 @ 1000fba0 ==== 
 * signature: undefined __fastcall FUN_1000fba0(undefined4 * param_1)
 * body: 1000fba0-1000fba6
 */

void __fastcall FUN_1000fba0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1001b8d0;
  return;
}



/* ==== FUN_1000fbb0 @ 1000fbb0 ==== 
 * signature: undefined __stdcall FUN_1000fbb0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000fbb0-1000fbc8
 */

void FUN_1000fbb0(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_1000fbd0 @ 1000fbd0 ==== 
 * signature: undefined __stdcall FUN_1000fbd0(int param_1)
 * body: 1000fbd0-1000fbe8
 */

void FUN_1000fbd0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_1000fbf0 @ 1000fbf0 ==== 
 * signature: int __stdcall FUN_1000fbf0(undefined4 * param_1)
 * body: 1000fbf0-1000fc34
 */

int FUN_1000fbf0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_1000fba0(param_1);
    }
    FUN_10008840(param_1,(int *)piVar1[3]);
    DAT_1001c128 = DAT_1001c128 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_1000fc40 @ 1000fc40 ==== 
 * signature: int __stdcall FUN_1000fc40(int * param_1, undefined4 * param_2)
 * body: 1000fc40-1000fcc4
 */

int FUN_1000fc40(int *param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  void *this;
  int *piVar3;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_10008800(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    iVar1 = *param_1;
    *(int **)((int)this + 4) = param_1;
    pcVar2 = *(code **)(iVar1 + 4);
    *(undefined4 *)((int)this + 8) = 1;
    (*pcVar2)(param_1);
    (*pcVar2)(param_1);
    DAT_1001c128 = DAT_1001c128 + 1;
    if (this != (void *)0x0) {
      piVar3 = FUN_1000fb80(this,&local_4);
      goto LAB_1000fc95;
    }
  }
  piVar3 = (int *)0x0;
LAB_1000fc95:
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



/* ==== FUN_1000fcd0 @ 1000fcd0 ==== 
 * signature: int __stdcall FUN_1000fcd0(int param_1, byte * param_2, short * param_3)
 * body: 1000fcd0-1000fd55
 */

int FUN_1000fcd0(int param_1,byte *param_2,short *param_3)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  undefined **ppuVar6;
  bool bVar7;
  
  ppuVar6 = &PTR_s_kMoaCfFormat_Text_1001b840;
  do {
    pbVar5 = *ppuVar6;
    pbVar2 = param_2;
    do {
      bVar1 = *pbVar2;
      bVar7 = bVar1 < *pbVar5;
      if (bVar1 != *pbVar5) {
LAB_1000fd0a:
        iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        goto LAB_1000fd0f;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar7 = bVar1 < pbVar5[1];
      if (bVar1 != pbVar5[1]) goto LAB_1000fd0a;
      pbVar2 = pbVar2 + 2;
      pbVar5 = pbVar5 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_1000fd0f:
    if (iVar3 == 0) {
      *param_3 = *(short *)(ppuVar6 + 1);
      return 0;
    }
    ppuVar6 = ppuVar6 + 2;
    if (*ppuVar6 == (undefined *)0x0) {
      iVar4 = FUN_1000b540(*(undefined4 *)(*(int *)(param_1 + 4) + 0x18),(LPCSTR)param_2,param_3);
      iVar3 = 0;
      if (iVar4 != 0) {
        iVar3 = iVar4;
      }
      return iVar3;
    }
  } while( true );
}



/* ==== FUN_1000fd60 @ 1000fd60 ==== 
 * signature: int __stdcall FUN_1000fd60(int param_1, UINT param_2, int param_3, char * param_4)
 * body: 1000fd60-1000fdc7
 */

int FUN_1000fd60(int param_1,UINT param_2,int param_3,char *param_4)

{
  int iVar1;
  undefined **ppuVar2;
  int iVar3;
  
  ppuVar2 = &PTR_s_kMoaCfFormat_Text_1001b840;
  do {
    if (*(short *)(ppuVar2 + 1) == (short)param_2) {
      FUN_100117f0(param_4,*ppuVar2,param_3);
      return 0;
    }
    ppuVar2 = ppuVar2 + 2;
  } while (*ppuVar2 != (undefined *)0x0);
  iVar1 = FUN_1000b3a0(*(undefined4 *)(*(int *)(param_1 + 4) + 0x18),param_2,param_3,param_4);
  iVar3 = 0;
  if (iVar1 != 0) {
    iVar3 = iVar1;
  }
  return iVar3;
}



/* ==== FUN_1000fdd0 @ 1000fdd0 ==== 
 * signature: undefined __stdcall FUN_1000fdd0(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9)
 * body: 1000fdd0-1000fe06
 */

void FUN_1000fdd0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9)

{
  (**(code **)(*param_1 + 0x28))
            (param_1,0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return;
}



/* ==== FUN_1000fe10 @ 1000fe10 ==== 
 * signature: int __stdcall FUN_1000fe10(int param_1)
 * body: 1000fe10-1000fe40
 */

int FUN_1000fe10(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)FUN_1000c980(*(int *)(param_1 + 4));
  if (piVar1 == (int *)0x0) {
    return -0x7ffbfffe;
  }
  iVar2 = (**(code **)(*piVar1 + 0x1c))(piVar1);
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = iVar2;
  }
  return iVar3;
}



/* ==== FUN_1000fe50 @ 1000fe50 ==== 
 * signature: int __stdcall FUN_1000fe50(int param_1, int * param_2, undefined4 param_3, undefined4 * param_4, uint param_5, undefined4 * param_6, char * param_7, char * param_8, char * param_9, char * param_10)
 * body: 1000fe50-10010069;10010074-1001008a
 */

/* WARNING: Removing unreachable block (ram,0x1000ffcd) */
/* WARNING: Removing unreachable block (ram,0x1000ffe1) */
/* WARNING: Removing unreachable block (ram,0x1000ffe3) */
/* WARNING: Removing unreachable block (ram,0x1000ffe8) */

int FUN_1000fe50(int param_1,int *param_2,undefined4 param_3,undefined4 *param_4,uint param_5,
                undefined4 *param_6,char *param_7,char *param_8,char *param_9,char *param_10)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int unaff_EBX;
  int unaff_ESI;
  uint *puVar9;
  char *pcVar10;
  undefined4 *puVar11;
  uint *puVar12;
  char *pcVar13;
  int *piStack_114;
  uint auStack_108 [2];
  char local_100 [252];
  int iStack_4;
  
  uVar4 = FUN_1000c980(*(int *)(param_1 + 4));
  if (param_2 == (int *)0x0) {
    local_100[0] = '\0';
  }
  else {
    local_100[0] = '\0';
    (**(code **)(*param_2 + 0x14))(param_2,9,local_100,0x100,&DAT_1001c000);
  }
  auStack_108[1] = 0xffffffff;
  pcVar10 = local_100;
  do {
    if (auStack_108[1] == 0) break;
    auStack_108[1] = auStack_108[1] - 1;
    cVar2 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar2 != '\0');
  auStack_108[1] = ~auStack_108[1];
  iVar7 = param_5 * 4 + 1;
  iVar1 = (int)param_7 * 4 + 1;
  if (param_9 == (char *)0x0) {
    piStack_114 = (int *)0x0;
  }
  else {
    uVar6 = 0xffffffff;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar2 = *param_9;
      param_9 = param_9 + 1;
    } while (cVar2 != '\0');
    piStack_114 = (int *)(~uVar6 + 2 + auStack_108[1]);
  }
  if (param_10 == (char *)0x0) {
    auStack_108[0] = 0;
  }
  else {
    auStack_108[0] = 0xffffffff;
    do {
      if (auStack_108[0] == 0) break;
      auStack_108[0] = auStack_108[0] - 1;
      cVar2 = *param_10;
      param_10 = param_10 + 1;
    } while (cVar2 != '\0');
    auStack_108[0] = ~auStack_108[0];
  }
  piVar3 = *(int **)(*(int *)(param_1 + 4) + 0xc);
  iVar5 = (**(code **)(*piVar3 + 0xc))
                    (piVar3,(int)piStack_114 + iVar7 + iVar1 + auStack_108[0] + 0x20);
  if (iVar5 == 0) {
    iVar7 = -0x7ffbfffe;
  }
  else {
    *(int **)(iVar5 + 4) = param_2;
    *(int **)(iVar5 + 8) = param_2;
    *(short *)(iVar5 + 0x1c) = (short)param_1;
    *(int *)(iVar5 + 0xc) = iVar5 + 0x1e;
    *(int *)(iVar5 + 0x10) = iVar5 + iVar7 + 0x1e;
    *(int *)(iVar5 + 0x14) = iVar5 + iVar7 + 0x1e;
    *(int *)(iVar5 + 0x18) = iVar7 + unaff_EBX + iVar5 + 0x1e;
    if (iVar7 != 0) {
      puVar11 = *(undefined4 **)(iVar5 + 0xc);
      for (uVar6 = param_5 & 0x3fffffff; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar11 = *param_4;
        param_4 = param_4 + 1;
        puVar11 = puVar11 + 1;
      }
      for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
        *(undefined1 *)puVar11 = *(undefined1 *)param_4;
        param_4 = (undefined4 *)((int)param_4 + 1);
        puVar11 = (undefined4 *)((int)puVar11 + 1);
      }
    }
    if (unaff_EBX != 0) {
      puVar9 = auStack_108;
      puVar12 = *(uint **)(iVar5 + 0x14);
      for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar12 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar12 = puVar12 + 1;
      }
      for (uVar6 = uVar4 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(char *)puVar12 = (char)*puVar9;
        puVar9 = (uint *)((int)puVar9 + 1);
        puVar12 = (uint *)((int)puVar12 + 1);
      }
      uVar6 = 0xffffffff;
      do {
        pcVar10 = param_7;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar10 = param_7 + 1;
        cVar2 = *param_7;
        param_7 = pcVar10;
      } while (cVar2 != '\0');
      uVar6 = ~uVar6;
      pcVar10 = pcVar10 + -uVar6;
      pcVar13 = (char *)(*(int *)(iVar5 + 0x14) + uVar4);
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
    }
    if (iVar1 != 0) {
      uVar4 = 0xffffffff;
      do {
        pcVar10 = param_8;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar10 = param_8 + 1;
        cVar2 = *param_8;
        param_8 = pcVar10;
      } while (cVar2 != '\0');
      uVar4 = ~uVar4;
      pcVar10 = pcVar10 + -uVar4;
      pcVar13 = *(char **)(iVar5 + 0x18);
      for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar13 = *(undefined4 *)pcVar10;
        pcVar10 = pcVar10 + 4;
        pcVar13 = pcVar13 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar13 = *pcVar10;
        pcVar10 = pcVar10 + 1;
        pcVar13 = pcVar13 + 1;
      }
    }
    if (piStack_114 == (int *)0x0) {
      iVar7 = -0x7ffbfffe;
    }
    else {
      iVar7 = (**(code **)(*piStack_114 + 0xc))(piStack_114,iVar5);
      if (iVar7 == 0) {
        iVar5 = 0;
        iVar7 = unaff_ESI;
      }
    }
  }
  if (iVar5 != 0) {
    piVar3 = *(int **)(*(int *)(iStack_4 + 4) + 0xc);
    (**(code **)(*piVar3 + 0x10))(piVar3,iVar5);
  }
  return iVar7;
}



/* ==== FUN_1001006e @ 1001006e ==== 
 * signature: undefined4 __stdcall FUN_1001006e(void)
 * body: 1001006e-10010073;1001008b-100100b3
 */

undefined4 FUN_1001006e(void)

{
  int *piVar1;
  int unaff_EBX;
  undefined4 in_stack_00000010;
  int in_stack_0000012c;
  
  if (unaff_EBX != 0) {
    piVar1 = *(int **)(*(int *)(in_stack_0000012c + 4) + 0xc);
    (**(code **)(*piVar1 + 0x10))(piVar1);
  }
  return in_stack_00000010;
}



/* ==== FUN_100100c0 @ 100100c0 ==== 
 * signature: int __stdcall FUN_100100c0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 100100c0-10010103
 */

int FUN_100100c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)FUN_1000c980(*(int *)(param_1 + 4));
  if (piVar1 == (int *)0x0) {
    return -0x7ffbfffe;
  }
  iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,param_2,param_3,0,0,param_4);
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = iVar2;
  }
  return iVar3;
}



/* ==== FUN_10010110 @ 10010110 ==== 
 * signature: int __stdcall FUN_10010110(short * param_1, char * param_2, int param_3, int param_4, int * param_5, int param_6)
 * body: 10010110-1001023a
 */

int FUN_10010110(short *param_1,char *param_2,int param_3,int param_4,int *param_5,int param_6)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  code *unaff_EBP;
  undefined4 local_18;
  code *local_14;
  char local_10 [8];
  undefined1 local_8 [8];
  
  piVar3 = (int *)FUN_1000c980(*(int *)(param_1 + 2));
  piVar2 = param_5;
  local_18 = 0;
  *param_5 = 0;
  if (piVar3 == (int *)0x0) {
    iVar4 = -0x7ffbfffe;
  }
  else {
    if (param_2 == (char *)0x0) {
      local_10[0] = '\0';
    }
    else {
      iVar4 = FUN_1000b2b0(param_2,8,local_10);
      if (iVar4 != 0) {
        return iVar4;
      }
      iVar4 = FUN_1000bcf0(local_10);
      if (iVar4 != 0) {
        return iVar4;
      }
    }
    if (((param_3 != 0) || (param_2 == (char *)0x0)) ||
       (iVar4 = FUN_1000b370(param_2,&param_3,(undefined4 *)0x0), iVar4 == 0)) {
      FUN_1000f6f0(param_3,local_8);
      iVar1 = param_4;
      local_14 = *(code **)(*piVar3 + 0x18);
      iVar5 = param_6 + *piVar2 * 2;
      iVar4 = (*local_14)(piVar3,local_10,param_4,&local_18);
      if (-1 < iVar4) {
        iVar4 = *piVar2;
        *piVar2 = iVar4 + iVar5;
        if (0 < iVar1 - iVar5) {
          iVar4 = (*unaff_EBP)(piVar3,&stack0xffffffe4,iVar1 - iVar5,&stack0xffffffd4,
                               param_1 + iVar4 + iVar5);
          if (iVar4 < 0) {
            return iVar4;
          }
          *piVar2 = *piVar2 + iVar5;
        }
        iVar5 = FUN_1000fa60(*piVar2,param_1);
        *piVar2 = iVar5;
        iVar4 = 0;
        if (iVar5 == 0) {
          iVar4 = -0x7ffbffff;
        }
      }
    }
  }
  return iVar4;
}



/* ==== FUN_10010240 @ 10010240 ==== 
 * signature: int __stdcall FUN_10010240(int param_1, undefined4 param_2, undefined4 param_3, int * param_4, short * param_5)
 * body: 10010240-100102cb
 */

int FUN_10010240(int param_1,undefined4 param_2,undefined4 param_3,int *param_4,short *param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 local_100 [256];
  
  piVar1 = (int *)FUN_1000c980(*(int *)(param_1 + 4));
  if (piVar1 == (int *)0x0) {
    iVar2 = -0x7ffbfffe;
  }
  else {
    FUN_1000f720(param_2,local_100);
    iVar2 = (**(code **)(*piVar1 + 0x18))(piVar1,local_100,param_3,param_4,param_5);
    if (-1 < iVar2) {
      iVar3 = FUN_1000fa60(*param_4,param_5);
      *param_4 = iVar3;
      iVar2 = 0;
      if (iVar3 == 0) {
        iVar2 = -0x7ffbffff;
      }
    }
  }
  return iVar2;
}



/* ==== FUN_100102d0 @ 100102d0 ==== 
 * signature: int __stdcall FUN_100102d0(int param_1, char * param_2, undefined4 param_3, int * param_4, short * param_5)
 * body: 100102d0-1001035b
 */

int FUN_100102d0(int param_1,char *param_2,undefined4 param_3,int *param_4,short *param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 local_100 [256];
  
  piVar1 = (int *)FUN_1000c980(*(int *)(param_1 + 4));
  if (piVar1 == (int *)0x0) {
    iVar2 = -0x7ffbfffe;
  }
  else {
    FUN_1000f750(param_2,local_100);
    iVar2 = (**(code **)(*piVar1 + 0x18))(piVar1,local_100,param_3,param_4,param_5);
    if (-1 < iVar2) {
      iVar3 = FUN_1000fa60(*param_4,param_5);
      *param_4 = iVar3;
      iVar2 = 0;
      if (iVar3 == 0) {
        iVar2 = -0x7ffbffff;
      }
    }
  }
  return iVar2;
}



/* ==== FUN_10010360 @ 10010360 ==== 
 * signature: int __stdcall FUN_10010360(int param_1)
 * body: 10010360-100103df
 */

int FUN_10010360(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 local_4;
  
  local_4 = 0;
  piVar2 = (int *)&DAT_1001b558;
  iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0xc))
                    (*(int **)(param_1 + 8),&DAT_1001b4a8,&DAT_1001b558,&local_4);
  if (((iVar1 == 0) &&
      (iVar1 = (**(code **)**(undefined4 **)(param_1 + 8))
                         (*(undefined4 **)(param_1 + 8),&DAT_1001b318,param_1 + 0x18), iVar1 == 0))
     && (iVar1 = (**(code **)(*piVar2 + 0xc))(piVar2,param_1 + 0x1c), iVar1 == 0)) {
    *(undefined4 *)(param_1 + 0x20) = 0;
    iVar1 = 0;
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  return iVar1;
}



/* ==== FUN_100103e0 @ 100103e0 ==== 
 * signature: undefined __stdcall FUN_100103e0(int param_1)
 * body: 100103e0-1001041f
 */

void FUN_100103e0(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 0x20);
  piVar2 = *(int **)(param_1 + 0x18);
  if (piVar2 != (int *)0x0) {
    FUN_1000fac0(piVar2,(int *)(param_1 + 0x1c));
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  while (puVar1 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*puVar1;
    (**(code **)(**(int **)(param_1 + 0xc) + 0x10))(*(int **)(param_1 + 0xc),puVar1);
    puVar1 = puVar3;
  }
  return;
}



/* ==== FUN_10010420 @ 10010420 ==== 
 * signature: undefined4 * __thiscall FUN_10010420(void * this, undefined4 * param_1)
 * body: 10010420-10010434
 */

undefined4 * __thiscall FUN_10010420(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_1001b900;
  *param_1 = 0;
  return this;
}



/* ==== FUN_10010440 @ 10010440 ==== 
 * signature: undefined __fastcall FUN_10010440(undefined4 * param_1)
 * body: 10010440-10010446
 */

void __fastcall FUN_10010440(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1001b900;
  return;
}



/* ==== FUN_10010450 @ 10010450 ==== 
 * signature: undefined __stdcall FUN_10010450(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10010450-10010468
 */

void FUN_10010450(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10010470 @ 10010470 ==== 
 * signature: undefined __stdcall FUN_10010470(int param_1)
 * body: 10010470-10010488
 */

void FUN_10010470(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10010490 @ 10010490 ==== 
 * signature: int __stdcall FUN_10010490(undefined4 * param_1)
 * body: 10010490-100104d4
 */

int FUN_10010490(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10010440(param_1);
    }
    FUN_10008840(param_1,(int *)piVar1[3]);
    DAT_1001c128 = DAT_1001c128 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_100104e0 @ 100104e0 ==== 
 * signature: int __stdcall FUN_100104e0(int * param_1, undefined4 * param_2)
 * body: 100104e0-10010564
 */

int FUN_100104e0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  void *this;
  int *piVar3;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_10008800(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    iVar1 = *param_1;
    *(int **)((int)this + 4) = param_1;
    pcVar2 = *(code **)(iVar1 + 4);
    *(undefined4 *)((int)this + 8) = 1;
    (*pcVar2)(param_1);
    (*pcVar2)(param_1);
    DAT_1001c128 = DAT_1001c128 + 1;
    if (this != (void *)0x0) {
      piVar3 = FUN_10010420(this,&local_4);
      goto LAB_10010535;
    }
  }
  piVar3 = (int *)0x0;
LAB_10010535:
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



/* ==== FUN_10010570 @ 10010570 ==== 
 * signature: int __stdcall FUN_10010570(int * param_1, undefined4 param_2)
 * body: 10010570-10010597
 */

int FUN_10010570(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*param_1 + 0xc))(param_1,&DAT_1001b5f8,&DAT_1001b5c8,param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_100105a0 @ 100105a0 ==== 
 * signature: int __stdcall FUN_100105a0(int * param_1, undefined4 * param_2)
 * body: 100105a0-10010793
 */

int FUN_100105a0(int *param_1,undefined4 *param_2)

{
  char cVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  code **ppcVar5;
  char *pcVar6;
  char *pcVar7;
  code *apcStack_120 [8];
  undefined1 local_100 [256];
  
  *param_2 = *(undefined4 *)(param_1[1] + 0x20);
  *(undefined4 **)(param_1[1] + 0x20) = param_2;
  if (param_2[2] != 0) {
    FUN_1000f6c0(param_2[2],local_100);
    iVar3 = (**(code **)(*param_1 + 0x10))(param_1,*(undefined2 *)(param_2 + 7),local_100);
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  pcVar6 = (char *)param_2[3];
  if (pcVar6 != (char *)0x0) {
    uVar4 = 0xffffffff;
    pcVar7 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4 - 1 >> 2;
    if (uVar4 != 0) {
      apcStack_120[0] = *(code **)(*param_1 + 0x10);
      do {
        uVar4 = uVar4 - 1;
        FUN_1000f6f0(*(undefined4 *)pcVar6,local_100);
        iVar3 = (*apcStack_120[0])(param_1,*(undefined2 *)(param_2 + 7),local_100);
        if (iVar3 != 0) {
          return iVar3;
        }
        pcVar6 = pcVar6 + 4;
      } while (uVar4 != 0);
    }
  }
  pcVar6 = (char *)param_2[4];
  if (pcVar6 != (char *)0x0) {
    uVar4 = 0xffffffff;
    pcVar7 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4 - 1 >> 2;
    if (uVar4 != 0) {
      apcStack_120[0] = *(code **)(*param_1 + 0x10);
      do {
        uVar4 = uVar4 - 1;
        FUN_1000f720(*(undefined4 *)pcVar6,local_100);
        iVar3 = (*apcStack_120[0])(param_1,*(undefined2 *)(param_2 + 7),local_100);
        if (iVar3 != 0) {
          return iVar3;
        }
        pcVar6 = pcVar6 + 4;
      } while (uVar4 != 0);
    }
  }
  for (pcVar6 = (char *)param_2[5];
      (pcVar6 != (char *)0x0 && ((*pcVar6 != '\0' || (pcVar6[1] != '\0')))); pcVar6 = pcVar6 + 1) {
    uVar4 = 0xffffffff;
    pcVar7 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    pcVar6 = pcVar6 + ~uVar4;
    pcVar2 = *(code **)(*param_1 + 0x10);
    while( true ) {
      if (*pcVar6 == '*') {
        pcVar6 = pcVar6 + 1;
      }
      ppcVar5 = apcStack_120;
      cVar1 = *pcVar6;
      while ((cVar1 != '\0' && (*pcVar6 != ';'))) {
        *(char *)ppcVar5 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        ppcVar5 = (code **)((int)ppcVar5 + 1);
        cVar1 = *pcVar6;
      }
      *(char *)ppcVar5 = '\0';
      FUN_1000bcf0((LPSTR)apcStack_120);
      FUN_1000bcf0((LPSTR)apcStack_120);
      iVar3 = (*pcVar2)(param_1,*(undefined2 *)(param_2 + 7),apcStack_120);
      if (iVar3 != 0) {
        return iVar3;
      }
      if (*pcVar6 == '\0') break;
      pcVar6 = pcVar6 + 1;
    }
  }
  pcVar6 = (char *)param_2[6];
  if ((pcVar6 != (char *)0x0) && (*pcVar6 != '\0')) {
    apcStack_120[0] = *(code **)(*param_1 + 0x10);
    do {
      FUN_1000f750(pcVar6,local_100);
      iVar3 = (*apcStack_120[0])(param_1,*(undefined2 *)(param_2 + 7),local_100);
      if (iVar3 != 0) {
        return iVar3;
      }
      uVar4 = 0xffffffff;
      pcVar7 = pcVar6;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      pcVar6 = pcVar6 + ~uVar4;
    } while (*pcVar6 != '\0');
  }
  return 0;
}



/* ==== FUN_100107a0 @ 100107a0 ==== 
 * signature: int __stdcall FUN_100107a0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100107a0-10010887
 */

int FUN_100107a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  ushort *puVar4;
  int unaff_EBP;
  ushort uVar5;
  undefined4 unaff_ESI;
  int iVar6;
  code *pcVar7;
  code *pcVar8;
  ushort uVar9;
  int iStack_20;
  undefined4 uStack_1c;
  undefined1 local_4 [4];
  
  iVar6 = 0;
  uStack_1c = param_3;
  pcVar1 = *(code **)(*(int *)(param_1 + 4) + 0x18);
  iStack_20 = 4;
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
  iVar3 = (**(code **)(*piVar2 + 0x14))(piVar2,3,local_4);
  if (iVar3 != 0) {
    unaff_EBP = 0;
  }
  if (unaff_EBP == 0) {
    unaff_EBP = (**(code **)(*(int *)pcVar1 + 0x10))(pcVar1,2);
    if (unaff_EBP == 0) {
      return -0x7ffbfffe;
    }
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
    iStack_20 = unaff_EBP;
    iVar3 = (**(code **)(*piVar2 + 0x18))(piVar2,3,&iStack_20,4,unaff_ESI);
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  pcVar8 = pcVar1;
  iVar3 = unaff_EBP;
  puVar4 = (ushort *)(**(code **)(*(int *)pcVar1 + 0x20))();
  uVar9 = (ushort)iVar3;
  uVar5 = *puVar4;
  (**(code **)(*(int *)pcVar1 + 0x24))(pcVar1,unaff_EBP);
  pcVar7 = (code *)((uint)uVar5 * 2 + 4);
  iVar3 = (**(code **)(*(int *)pcVar1 + 0x1c))(pcVar1,unaff_EBP);
  if (iVar3 == 0) {
    iVar6 = -0x7ffbfffe;
  }
  else {
    uVar5 = uVar5 + 1;
    puVar4 = (ushort *)(*pcVar8)(pcVar1,unaff_EBP);
    *puVar4 = uVar5;
    puVar4[uVar5] = uVar9;
    (*pcVar7)(pcVar1,unaff_EBP);
  }
  return iVar6;
}



/* ==== FUN_10010890 @ 10010890 ==== 
 * signature: int __stdcall FUN_10010890(undefined4 * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int * param_5, undefined4 * param_6)
 * body: 10010890-10010a7b
 */

int FUN_10010890(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                int *param_5,undefined4 *param_6)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int unaff_EBX;
  int iVar5;
  int iVar6;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  undefined1 *puStack_c;
  undefined1 *puStack_8;
  
  iVar5 = 0;
  piVar1 = *(int **)(param_1[1] + 0xc);
  *param_6 = 0;
  piVar4 = (int *)(**(code **)(**(int **)(param_1[1] + 8) + 0x10))(*(int **)(param_1[1] + 8));
  if (piVar4 == (int *)0x0) {
    iVar6 = -0x7ffbfffe;
  }
  else {
    iStack_20 = 0;
    iStack_1c = 0;
    iStack_18 = 0;
    iStack_14 = 0;
    iStack_10 = 0;
    puStack_c = (undefined1 *)0x0;
    puStack_8 = (undefined1 *)0x0;
    puStack_30 = param_1;
    uStack_2c = param_2;
    uStack_28 = param_3;
    uStack_24 = param_4;
    for (puVar2 = *(undefined4 **)(param_1[1] + 0x20); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)*puVar2) {
      FUN_1000f780((int)puVar2,(int *)&puStack_30);
    }
    if (0 < iStack_20) {
      iStack_20 = iStack_20 + 4;
    }
    if (0 < iStack_1c) {
      iStack_1c = iStack_1c + 4;
    }
    if (0 < iStack_18) {
      iStack_18 = iStack_18 + 2;
    }
    if (0 < iStack_14) {
      iStack_14 = iStack_14 + 2;
    }
    iVar5 = (**(code **)(*piVar1 + 0xc))
                      (piVar1,iStack_1c + iStack_18 + iStack_14 + 0x20 + iStack_20);
    if (iVar5 == 0) {
      iVar6 = -0x7ffbfffe;
    }
    else {
      *(int *)(iVar5 + 0xc) = iVar5 + 0x1e;
      *(int *)(iVar5 + 0x10) = iVar5 + iStack_20 + 0x1e;
      puStack_c = (undefined1 *)(iVar5 + 0x1e + iStack_20 + iStack_1c);
      *(undefined1 **)(iVar5 + 0x14) = puStack_c;
      puStack_8 = (undefined1 *)(iVar5 + 0x1e + iStack_20 + iStack_1c + iStack_18);
      *(undefined1 **)(iVar5 + 0x18) = puStack_8;
      if (iStack_14 < 1) {
        puStack_8 = (undefined1 *)0x0;
      }
      iStack_10 = iVar5;
      for (puVar2 = *(undefined4 **)(param_1[1] + 0x20); puVar2 != (undefined4 *)0x0;
          puVar2 = (undefined4 *)*puVar2) {
        FUN_1000f780((int)puVar2,(int *)&puStack_30);
      }
      if (puStack_c != (undefined1 *)0x0) {
        *puStack_c = 0;
        puStack_c[1] = 0;
        puStack_c = puStack_c + 2;
      }
      if (puStack_8 != (undefined1 *)0x0) {
        *puStack_8 = 0;
        puStack_8[1] = 0;
        puStack_8 = puStack_8 + 2;
      }
      iVar6 = (**(code **)*param_1)(param_1,&DAT_1001b4e8,param_5);
      if (iVar6 == 0) {
        *(int *)(*param_5 + 0xc) = iVar5;
        goto LAB_10010a5d;
      }
    }
  }
  piVar3 = (int *)*param_5;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  unaff_EBX = iVar6;
  if (iVar5 != 0) {
    (**(code **)(*piVar1 + 0x10))(piVar1,iVar5);
  }
LAB_10010a5d:
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))(piVar4);
  }
  return unaff_EBX;
}



/* ==== FUN_10010a80 @ 10010a80 ==== 
 * signature: undefined4 __stdcall FUN_10010a80(int param_1, undefined4 param_2)
 * body: 10010a80-10010b28
 */

undefined4 FUN_10010a80(int param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  ushort *puVar4;
  uint unaff_EBX;
  uint uVar5;
  uint uVar6;
  int unaff_EBP;
  undefined4 unaff_EDI;
  char cStack_1d;
  ushort *local_8;
  uint *local_4;
  
  uVar5 = 0;
  local_4 = (uint *)0x0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
  iVar3 = (**(code **)(*piVar2 + 0x14))(piVar2,3,&local_8,4);
  if (iVar3 != 0) {
    unaff_EBP = 0;
  }
  if (unaff_EBP != 0) {
    puVar4 = (ushort *)(**(code **)(*piVar1 + 0x20))(piVar1,unaff_EBP);
    uVar6 = (uint)*puVar4;
    uVar5 = uVar6;
    if ((int)unaff_EBX < (int)uVar6) {
      uVar6 = unaff_EBX;
      uVar5 = unaff_EBX;
    }
    for (; uVar6 != 0; uVar6 = uVar6 - 1) {
      puVar4 = puVar4 + 1;
      *local_8 = *puVar4;
      local_8 = local_8 + 1;
    }
    (**(code **)(*piVar1 + 0x24))(piVar1,unaff_EBP);
  }
  cStack_1d = (char)((uint)param_2 >> 0x18);
  if (cStack_1d != '\0') {
    unaff_EDI = 1;
  }
  *local_4 = uVar5;
  return unaff_EDI;
}



/* ==== FUN_10010b30 @ 10010b30 ==== 
 * signature: int __stdcall FUN_10010b30(int param_1)
 * body: 10010b30-10010bd2
 */

int FUN_10010b30(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *unaff_EBP;
  undefined4 local_4;
  
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 0x20);
  local_4 = 0;
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar4 = (**(code **)(*piVar2 + 0xc))(piVar2,&DAT_1001b4a8,&DAT_1001b558,&local_4);
  if (iVar4 == 0) {
    FUN_1000fac0(*(undefined4 *)(*(int *)(param_1 + 4) + 0x18),(int *)(*(int *)(param_1 + 4) + 0x1c)
                );
    iVar4 = (**(code **)(*unaff_EBP + 0xc))(unaff_EBP,*(int *)(param_1 + 4) + 0x1c);
    if (iVar4 == 0) {
      while (puVar1 != (undefined4 *)0x0) {
        puVar3 = (undefined4 *)*puVar1;
        piVar2 = *(int **)(*(int *)(param_1 + 4) + 0xc);
        (**(code **)(*piVar2 + 0x10))(piVar2,puVar1);
        puVar1 = puVar3;
      }
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
      iVar4 = 0;
    }
  }
  if (unaff_EBP != (int *)0x0) {
    (**(code **)(*unaff_EBP + 8))(unaff_EBP);
  }
  return iVar4;
}



/* ==== FUN_10010be0 @ 10010be0 ==== 
 * signature: undefined __stdcall FUN_10010be0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10010be0-10010bf8
 */

void FUN_10010be0(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10010c00 @ 10010c00 ==== 
 * signature: undefined __stdcall FUN_10010c00(int param_1)
 * body: 10010c00-10010c18
 */

void FUN_10010c00(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10010c20 @ 10010c20 ==== 
 * signature: int __stdcall FUN_10010c20(undefined4 * param_1)
 * body: 10010c20-10010c64
 */

int FUN_10010c20(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10010d20(param_1);
    }
    FUN_10008840(param_1,(int *)piVar1[3]);
    DAT_1001c128 = DAT_1001c128 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10010c70 @ 10010c70 ==== 
 * signature: int __stdcall FUN_10010c70(int * param_1, undefined4 * param_2)
 * body: 10010c70-10010cf4
 */

int FUN_10010c70(int *param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  void *this;
  int *piVar3;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_10008800(0x10,(int *)param_1[3]);
  if (this != (void *)0x0) {
    iVar1 = *param_1;
    *(int **)((int)this + 4) = param_1;
    pcVar2 = *(code **)(iVar1 + 4);
    *(undefined4 *)((int)this + 8) = 1;
    (*pcVar2)(param_1);
    (*pcVar2)(param_1);
    DAT_1001c128 = DAT_1001c128 + 1;
    if (this != (void *)0x0) {
      piVar3 = FUN_10010d00(this,&local_4);
      goto LAB_10010cc5;
    }
  }
  piVar3 = (int *)0x0;
LAB_10010cc5:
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



/* ==== FUN_10010d00 @ 10010d00 ==== 
 * signature: undefined4 * __thiscall FUN_10010d00(void * this, undefined4 * param_1)
 * body: 10010d00-10010d14
 */

undefined4 * __thiscall FUN_10010d00(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_1001b920;
  *param_1 = 0;
  return this;
}



/* ==== FUN_10010d20 @ 10010d20 ==== 
 * signature: undefined __fastcall FUN_10010d20(undefined4 * param_1)
 * body: 10010d20-10010d3a
 */

void __fastcall FUN_10010d20(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1001b920;
  if (param_1[3] != 0) {
    (**(code **)(**(int **)(param_1[1] + 0xc) + 0x10))(*(int **)(param_1[1] + 0xc),param_1[3]);
  }
  return;
}



/* ==== FUN_10010d40 @ 10010d40 ==== 
 * signature: undefined4 __stdcall FUN_10010d40(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 10010d40-10010d93
 */

undefined4 FUN_10010d40(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  char *pcVar4;
  
  uVar3 = 0xffffffff;
  pcVar2 = *(char **)(*(int *)(param_1 + 0xc) + 0xc);
  pcVar4 = pcVar2;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 8);
  }
  if (param_2 != (undefined4 *)0x0) {
    if (~uVar3 - 1 >> 2 != 0) {
      *param_2 = *(undefined4 *)pcVar2;
      return 0;
    }
    *param_2 = 0;
  }
  return 0;
}



/* ==== FUN_10010da0 @ 10010da0 ==== 
 * signature: undefined4 __stdcall FUN_10010da0(int param_1, char * param_2, int param_3, char * param_4)
 * body: 10010da0-10010e0a
 */

undefined4 FUN_10010da0(int param_1,char *param_2,int param_3,char *param_4)

{
  char *pcVar1;
  byte local_8 [8];
  
  if (param_2 == (char *)0x0) {
    *param_4 = '\0';
  }
  else if (param_4 != param_2) {
    FUN_100117f0(param_4,param_2,param_3);
    param_4[param_3 + -1] = '\0';
  }
  pcVar1 = *(char **)(*(int *)(param_1 + 0xc) + 0x14);
  if (pcVar1 != (char *)0x0) {
    FUN_1000f660(pcVar1,8,(char *)local_8);
    FUN_1000f940(local_8,param_3,param_4);
  }
  return 0;
}



/* ==== FUN_10010e10 @ 10010e10 ==== 
 * signature: undefined4 __stdcall FUN_10010e10(int param_1, uint param_2, uint * param_3, undefined4 * param_4)
 * body: 10010e10-10010e6c
 */

undefined4 FUN_10010e10(int param_1,uint param_2,uint *param_3,undefined4 *param_4)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  
  uVar4 = 0;
  pcVar5 = *(char **)(*(int *)(param_1 + 0xc) + 0xc);
  uVar3 = 0xffffffff;
  pcVar6 = pcVar5;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1 >> 2;
  *param_3 = uVar3;
  if ((int)param_2 < (int)uVar3) {
    uVar3 = param_2;
  }
  while (uVar3 != 0) {
    uVar2 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    *param_4 = uVar2;
    param_4 = param_4 + 1;
    uVar3 = uVar3 - 1;
  }
  if ((int)param_2 < -1) {
    uVar4 = 0x800412c9;
  }
  return uVar4;
}



/* ==== FUN_10010e70 @ 10010e70 ==== 
 * signature: undefined4 __stdcall FUN_10010e70(int param_1, undefined4 * param_2)
 * body: 10010e70-10010ead
 */

undefined4 FUN_10010e70(int param_1,undefined4 *param_2)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  char *pcVar4;
  
  pcVar2 = *(char **)(*(int *)(param_1 + 0xc) + 0x10);
  uVar3 = 0xffffffff;
  pcVar4 = pcVar2;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  if (~uVar3 - 1 >> 2 == 0) {
    return 0x80040001;
  }
  *param_2 = *(undefined4 *)pcVar2;
  return 0;
}



/* ==== FUN_10010eb0 @ 10010eb0 ==== 
 * signature: undefined4 __stdcall FUN_10010eb0(int param_1, uint param_2, uint * param_3, undefined4 * param_4)
 * body: 10010eb0-10010f0c
 */

undefined4 FUN_10010eb0(int param_1,uint param_2,uint *param_3,undefined4 *param_4)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  
  uVar4 = 0;
  pcVar5 = *(char **)(*(int *)(param_1 + 0xc) + 0x10);
  uVar3 = 0xffffffff;
  pcVar6 = pcVar5;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1 >> 2;
  *param_3 = uVar3;
  if ((int)param_2 < (int)uVar3) {
    uVar3 = param_2;
  }
  while (uVar3 != 0) {
    uVar2 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    *param_4 = uVar2;
    param_4 = param_4 + 1;
    uVar3 = uVar3 - 1;
  }
  if ((int)param_2 < -1) {
    uVar4 = 0x800412c9;
  }
  return uVar4;
}



/* ==== FUN_10010f10 @ 10010f10 ==== 
 * signature: undefined4 __stdcall FUN_10010f10(int param_1, int param_2, undefined4 * param_3)
 * body: 10010f10-10010f85
 */

undefined4 FUN_10010f10(int param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 *puVar5;
  char *pcVar6;
  
  pcVar4 = *(char **)(*(int *)(param_1 + 0xc) + 0x14);
  do {
    if ((*pcVar4 == '\0') && (pcVar4[1] == '\0')) {
      puVar5 = *(undefined4 **)(*(int *)(param_1 + 0xc) + 0x14);
      pcVar4 = pcVar4 + (2 - (int)puVar5);
      if (param_2 < (int)pcVar4) {
        return 0x800412c9;
      }
      for (uVar2 = (uint)pcVar4 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *param_3 = *puVar5;
        puVar5 = puVar5 + 1;
        param_3 = param_3 + 1;
      }
      for (uVar2 = (uint)pcVar4 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *(undefined1 *)param_3 = *(undefined1 *)puVar5;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
        param_3 = (undefined4 *)((int)param_3 + 1);
      }
      return 0;
    }
    uVar2 = 0xffffffff;
    pcVar6 = pcVar4;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    uVar3 = 0xffffffff;
    pcVar6 = pcVar4 + ~uVar2;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    pcVar4 = pcVar4 + ~uVar2 + ~uVar3;
  } while( true );
}



/* ==== FUN_10010f90 @ 10010f90 ==== 
 * signature: undefined4 __stdcall FUN_10010f90(int param_1, int param_2, char * param_3)
 * body: 10010f90-10010fe8
 */

undefined4 FUN_10010f90(int param_1,int param_2,char *param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  
  uVar2 = 0xffffffff;
  pcVar4 = *(char **)(*(int *)(param_1 + 0xc) + 0x18);
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  if (param_2 < (int)~uVar2) {
    return 0x800412c9;
  }
  uVar2 = 0xffffffff;
  pcVar4 = *(char **)(*(int *)(param_1 + 0xc) + 0x18);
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
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined4 *)param_3 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    param_3 = param_3 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *param_3 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    param_3 = param_3 + 1;
  }
  return 0;
}



/* ==== FUN_10010ff0 @ 10010ff0 ==== 
 * signature: undefined4 __stdcall FUN_10010ff0(int param_1, int param_2, char * param_3)
 * body: 10010ff0-1001115a
 */

undefined4 FUN_10010ff0(int param_1,int param_2,char *param_3)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  int *piVar10;
  char *pcVar11;
  int *piVar12;
  char *pcVar13;
  bool bVar14;
  byte local_124 [31];
  char cStack_105;
  undefined4 local_104 [65];
  
  if (param_2 == 0) {
LAB_10011036:
    if (param_3 != (char *)0x0) {
      uVar6 = 0xffffffff;
      do {
        pcVar11 = param_3;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar11 = param_3 + 1;
        cVar1 = *param_3;
        param_3 = pcVar11;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      pcVar11 = pcVar11 + -uVar6;
      pcVar13 = (char *)local_104;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
        pcVar11 = pcVar11 + 4;
        pcVar13 = pcVar13 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar13 = *pcVar11;
        pcVar11 = pcVar11 + 1;
        pcVar13 = pcVar13 + 1;
      }
      FUN_1000bcf0((LPSTR)local_104);
      uVar6 = 0xffffffff;
      pcVar11 = (char *)local_104;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar1 != '\0');
      pbVar9 = *(byte **)(*(int *)(param_1 + 0xc) + 0x14);
      if (pbVar9 != (byte *)0x0) {
LAB_10011091:
        if ((*pbVar9 != 0) || (pbVar9[1] != 0)) {
          uVar7 = 0xffffffff;
          pbVar4 = pbVar9;
          do {
            if (uVar7 == 0) break;
            uVar7 = uVar7 - 1;
            bVar2 = *pbVar4;
            pbVar4 = pbVar4 + 1;
          } while (bVar2 != 0);
          pbVar9 = pbVar9 + ~uVar7;
          do {
            if (*pbVar9 == 0x2a) {
              pbVar9 = pbVar9 + 1;
            }
            pbVar4 = local_124;
            bVar2 = *pbVar9;
            while ((bVar2 != 0 && (*pbVar9 != 0x3b))) {
              *pbVar4 = *pbVar9;
              pbVar9 = pbVar9 + 1;
              pbVar4 = pbVar4 + 1;
              bVar2 = *pbVar9;
            }
            *pbVar4 = 0;
            FUN_1000bcf0((LPSTR)local_124);
            pbVar4 = local_124;
            pbVar8 = &DAT_1001c510;
            do {
              bVar2 = *pbVar4;
              bVar14 = bVar2 < *pbVar8;
              if (bVar2 != *pbVar8) {
LAB_10011104:
                iVar5 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
                goto LAB_10011109;
              }
              if (bVar2 == 0) break;
              bVar2 = pbVar4[1];
              bVar14 = bVar2 < pbVar8[1];
              if (bVar2 != pbVar8[1]) goto LAB_10011104;
              pbVar4 = pbVar4 + 2;
              pbVar8 = pbVar8 + 2;
            } while (bVar2 != 0);
            iVar5 = 0;
LAB_10011109:
            if (iVar5 != 0) {
              uVar7 = 0xffffffff;
              pbVar4 = local_124;
              do {
                if (uVar7 == 0) break;
                uVar7 = uVar7 - 1;
                bVar2 = *pbVar4;
                pbVar4 = pbVar4 + 1;
              } while (bVar2 != 0);
              iVar5 = _strncmp((char *)((int)local_104 + (~uVar6 - (~uVar7 - 1)) + -1),
                               (char *)local_124,~uVar7 - 1);
              if (iVar5 == 0) {
                return 0;
              }
            }
            if (*pbVar9 == 0) goto LAB_1001113f;
            pbVar9 = pbVar9 + 1;
          } while( true );
        }
      }
    }
LAB_10011146:
    uVar3 = 1;
  }
  else {
    uVar6 = 0xffffffff;
    piVar10 = *(int **)(*(int *)(param_1 + 0xc) + 0xc);
    piVar12 = piVar10;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      iVar5 = *piVar12;
      piVar12 = (int *)((int)piVar12 + 1);
    } while ((char)iVar5 != '\0');
    uVar6 = ~uVar6 - 1 >> 2;
    do {
      if (uVar6 == 0) goto LAB_10011036;
      iVar5 = *piVar10;
      uVar6 = uVar6 - 1;
      piVar10 = piVar10 + 1;
    } while (iVar5 != param_2);
    uVar3 = 0;
  }
  return uVar3;
LAB_1001113f:
  pbVar9 = pbVar9 + 1;
  if (pbVar9 == (byte *)0x0) goto LAB_10011146;
  goto LAB_10011091;
}



/* ==== FUN_10011160 @ 10011160 ==== 
 * signature: undefined4 __stdcall FUN_10011160(void)
 * body: 10011160-10011164
 */

undefined4 FUN_10011160(void)

{
  return 0;
}



/* ==== FUN_10011170 @ 10011170 ==== 
 * signature: undefined __stdcall FUN_10011170(void)
 * body: 10011170-10011172
 */

void FUN_10011170(void)

{
  return;
}



/* ==== FUN_10011173 @ 10011173 ==== 
 * signature: undefined FUN_10011173(void)
 * body: 10011173-10011173
 */

void FUN_10011173(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10011174 @ 10011174 ==== 
 * signature: undefined FUN_10011174(void)
 * body: 10011174-10011174
 */

void FUN_10011174(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10011175 @ 10011175 ==== 
 * signature: undefined FUN_10011175(void)
 * body: 10011175-10011175
 */

void FUN_10011175(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10011176 @ 10011176 ==== 
 * signature: undefined FUN_10011176(void)
 * body: 10011176-10011176
 */

void FUN_10011176(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10011177 @ 10011177 ==== 
 * signature: undefined FUN_10011177(void)
 * body: 10011177-10011177
 */

void FUN_10011177(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10011178 @ 10011178 ==== 
 * signature: undefined FUN_10011178(void)
 * body: 10011178-10011178
 */

void FUN_10011178(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10011179 @ 10011179 ==== 
 * signature: undefined FUN_10011179(void)
 * body: 10011179-10011179
 */

void FUN_10011179(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001117a @ 1001117a ==== 
 * signature: undefined FUN_1001117a(void)
 * body: 1001117a-1001117a
 */

void FUN_1001117a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001117b @ 1001117b ==== 
 * signature: undefined FUN_1001117b(void)
 * body: 1001117b-1001117b
 */

void FUN_1001117b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001117c @ 1001117c ==== 
 * signature: undefined FUN_1001117c(void)
 * body: 1001117c-1001117c
 */

void FUN_1001117c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001117d @ 1001117d ==== 
 * signature: undefined FUN_1001117d(void)
 * body: 1001117d-1001117d
 */

void FUN_1001117d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001117e @ 1001117e ==== 
 * signature: undefined FUN_1001117e(void)
 * body: 1001117e-1001117e
 */

void FUN_1001117e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001117f @ 1001117f ==== 
 * signature: undefined FUN_1001117f(void)
 * body: 1001117f-1001117f
 */

void FUN_1001117f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10011180 @ 10011180 ==== 
 * signature: undefined __stdcall FUN_10011180(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10011180-10011198
 */

void FUN_10011180(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_100111a0 @ 100111a0 ==== 
 * signature: undefined __stdcall FUN_100111a0(int param_1)
 * body: 100111a0-100111b8
 */

void FUN_100111a0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_100111c0 @ 100111c0 ==== 
 * signature: int __stdcall FUN_100111c0(undefined4 * param_1)
 * body: 100111c0-10011204
 */

int FUN_100111c0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10011380(param_1);
    }
    FUN_10008840(param_1,(int *)piVar1[3]);
    DAT_1001c128 = DAT_1001c128 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10011210 @ 10011210 ==== 
 * signature: int __stdcall FUN_10011210(int * param_1, undefined4 * param_2)
 * body: 10011210-10011294
 */

int FUN_10011210(int *param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  void *this;
  int *piVar3;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_10008800(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    iVar1 = *param_1;
    *(int **)((int)this + 4) = param_1;
    pcVar2 = *(code **)(iVar1 + 4);
    *(undefined4 *)((int)this + 8) = 1;
    (*pcVar2)(param_1);
    (*pcVar2)(param_1);
    DAT_1001c128 = DAT_1001c128 + 1;
    if (this != (void *)0x0) {
      piVar3 = FUN_10011350(this,&local_4);
      goto LAB_10011265;
    }
  }
  piVar3 = (int *)0x0;
LAB_10011265:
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



/* ==== FUN_100112a0 @ 100112a0 ==== 
 * signature: int __stdcall FUN_100112a0(int * param_1, undefined4 param_2, int * param_3)
 * body: 100112a0-10011345
 */

int FUN_100112a0(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  int unaff_EBP;
  int iVar6;
  int unaff_EDI;
  int *piStack_2c;
  int *piStack_8;
  
  piStack_2c = param_3;
  iVar5 = (**(code **)(*param_1 + 0xc))(param_1,&DAT_1001b698,&DAT_1001b458);
  if ((iVar5 == 0) && (iVar5 = unaff_EDI, piStack_8 != (int *)0x0)) {
    iVar1 = *(int *)(*param_3 + 4);
    piVar2 = *(int **)(iVar1 + 0x1c);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
    }
    iVar3 = *piStack_8;
    *(int **)(iVar1 + 0x1c) = piStack_8;
    (**(code **)(iVar3 + 4))(piStack_8);
    iVar5 = (**(code **)(iVar3 + 0xc))(piStack_8,&piStack_2c);
    if ((iVar5 == 0) && (iVar6 = 0, iVar5 = unaff_EDI, 0 < unaff_EBP)) {
      pcVar4 = *(code **)(iVar3 + 0x10);
      do {
        iVar5 = (*pcVar4)(piStack_8,iVar6,&stack0xffffffe0);
        if (iVar5 != 0) {
          return iVar5;
        }
        iVar5 = FUN_100087c0((int *)&stack0xffffffe0,&DAT_1001b438);
        if (iVar5 != 0) {
          *(undefined1 *)(iVar1 + 0x20) = 1;
        }
        iVar6 = iVar6 + 1;
        iVar5 = unaff_EDI;
      } while (iVar6 < unaff_EBP);
    }
  }
  return iVar5;
}



/* ==== FUN_10011350 @ 10011350 ==== 
 * signature: undefined4 * __thiscall FUN_10011350(void * this, undefined4 * param_1)
 * body: 10011350-10011374
 */

undefined4 * __thiscall FUN_10011350(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_1001b950;
  *(undefined4 *)(*(int *)((int)this + 4) + 0x1c) = 0;
  *(undefined4 *)(*(int *)((int)this + 4) + 0x18) = 0;
  *(undefined1 *)(*(int *)((int)this + 4) + 0x20) = 0;
  *param_1 = 0;
  return this;
}



/* ==== FUN_10011380 @ 10011380 ==== 
 * signature: undefined __fastcall FUN_10011380(undefined4 * param_1)
 * body: 10011380-100113be
 */

void __fastcall FUN_10011380(undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = &PTR_FUN_1001b950;
  piVar1 = *(int **)(param_1[1] + 0x1c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1[1] + 0x1c) = 0;
  }
  piVar1 = *(int **)(param_1[1] + 0x18);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1[1] + 0x18) = 0;
  }
  return;
}



/* ==== FUN_100113c0 @ 100113c0 ==== 
 * signature: int __stdcall FUN_100113c0(int param_1, undefined4 param_2)
 * body: 100113c0-100113f2
 */

int FUN_100113c0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7ffbffff;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x18))(piVar1,param_2);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  return iVar3;
}



/* ==== FUN_10011400 @ 10011400 ==== 
 * signature: int __stdcall FUN_10011400(int param_1, undefined4 * param_2)
 * body: 10011400-10011434
 */

int FUN_10011400(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  *param_2 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7ffbffff;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x1c))(piVar1,param_2);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  return iVar3;
}



/* ==== FUN_10011440 @ 10011440 ==== 
 * signature: int __stdcall FUN_10011440(int param_1, undefined4 * param_2)
 * body: 10011440-10011474
 */

int FUN_10011440(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  *param_2 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7ffbffff;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,param_2);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  return iVar3;
}



/* ==== FUN_10011480 @ 10011480 ==== 
 * signature: int __stdcall FUN_10011480(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 10011480-100114b9
 */

int FUN_10011480(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  *param_3 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7ffbffff;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,param_2,param_3);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  return iVar3;
}



/* ==== FUN_100114c0 @ 100114c0 ==== 
 * signature: int __stdcall FUN_100114c0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100114c0-100114f7
 */

int FUN_100114c0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7ffbffff;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x28))(piVar1,param_2,param_3);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  return iVar3;
}



/* ==== FUN_10011500 @ 10011500 ==== 
 * signature: int __stdcall FUN_10011500(int param_1, undefined4 param_2)
 * body: 10011500-10011566
 */

int FUN_10011500(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7ffbffff;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,param_2);
    if (iVar2 != 0) {
      return iVar2;
    }
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x18) = param_2;
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1);
      return 0;
    }
  }
  return iVar3;
}



/* ==== FUN_10011570 @ 10011570 ==== 
 * signature: int __stdcall FUN_10011570(int param_1, undefined4 * param_2)
 * body: 10011570-100115a4
 */

int FUN_10011570(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  *param_2 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7ffbffff;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x2c))(piVar1,param_2);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  return iVar3;
}



/* ==== FUN_100115b0 @ 100115b0 ==== 
 * signature: int __stdcall FUN_100115b0(int param_1, undefined4 param_2, undefined1 * param_3, undefined4 * param_4)
 * body: 100115b0-100115f1
 */

int FUN_100115b0(int param_1,undefined4 param_2,undefined1 *param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  *param_4 = 0;
  *param_3 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7ffbffff;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x30))(piVar1,param_2,param_3,param_4);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  return iVar3;
}



/* ==== FUN_10011600 @ 10011600 ==== 
 * signature: int __stdcall FUN_10011600(int param_1, undefined4 param_2)
 * body: 10011600-10011632
 */

int FUN_10011600(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7ffbffff;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x34))(piVar1,param_2);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  return iVar3;
}



/* ==== FUN_10011640 @ 10011640 ==== 
 * signature: int __stdcall FUN_10011640(int param_1, int * param_2)
 * body: 10011640-1001168d
 */

int FUN_10011640(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  *param_2 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7ffbffff;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,param_2);
    if (iVar2 != 0) {
      return iVar2;
    }
    if (*(char *)(*(int *)(param_1 + 4) + 0x20) == '\0') {
      *param_2 = *param_2 + 1;
      return 0;
    }
  }
  return iVar3;
}



/* ==== FUN_10011690 @ 10011690 ==== 
 * signature: int __stdcall FUN_10011690(int param_1, int param_2, undefined4 * param_3)
 * body: 10011690-10011716
 */

int FUN_10011690(int param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7ffbffff;
  }
  else if (*(char *)(*(int *)(param_1 + 4) + 0x20) == '\0') {
    if (param_2 == 0) {
      *param_3 = 0x95862682;
      param_3[1] = 0x11cf7356;
      param_3[2] = 0x8ca88;
      param_3[3] = 0xc30d1607;
      return 0;
    }
    iVar2 = (**(code **)(*piVar1 + 0x10))(piVar1,param_2 + -1,param_3);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x10))(piVar1,param_2,param_3);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  return iVar3;
}



/* ==== FUN_10011720 @ 10011720 ==== 
 * signature: int __stdcall FUN_10011720(int param_1, int * param_2, int * param_3)
 * body: 10011720-10011799
 */

int FUN_10011720(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (*(int *)(*(int *)(param_1 + 4) + 0x1c) == 0) {
    iVar3 = -0x7ffbffff;
  }
  else if ((*(char *)(*(int *)(param_1 + 4) + 0x20) == '\0') &&
          (iVar2 = FUN_100087c0(param_3,&DAT_1001b438), iVar2 != 0)) {
    iVar2 = (**(code **)(*param_2 + 0x14))(param_2,*(undefined4 *)(*(int *)(param_1 + 4) + 0x18));
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  else {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
    iVar2 = (**(code **)(*piVar1 + 0x38))(piVar1,param_2,param_3);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  return iVar3;
}



/* ==== VERSION.DLL::VerQueryValueA @ 1001179a ==== 
 * signature: BOOL __stdcall VerQueryValueA(LPCVOID pBlock, LPCSTR lpSubBlock, LPVOID * lplpBuffer, PUINT puLen)
 * body: 1001179a-1001179f
 * thunk to: VERSION.DLL::VerQueryValueA
 */

BOOL VerQueryValueA(LPCVOID pBlock,LPCSTR lpSubBlock,LPVOID *lplpBuffer,PUINT puLen)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1001179a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = VerQueryValueA(pBlock,lpSubBlock,lplpBuffer,puLen);
  return BVar1;
}



/* ==== VERSION.DLL::GetFileVersionInfoA @ 100117a0 ==== 
 * signature: BOOL __stdcall GetFileVersionInfoA(LPCSTR lptstrFilename, DWORD dwHandle, DWORD dwLen, LPVOID lpData)
 * body: 100117a0-100117a5
 * thunk to: VERSION.DLL::GetFileVersionInfoA
 */

BOOL GetFileVersionInfoA(LPCSTR lptstrFilename,DWORD dwHandle,DWORD dwLen,LPVOID lpData)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x100117a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetFileVersionInfoA(lptstrFilename,dwHandle,dwLen,lpData);
  return BVar1;
}



/* ==== VERSION.DLL::GetFileVersionInfoSizeA @ 100117a6 ==== 
 * signature: DWORD __stdcall GetFileVersionInfoSizeA(LPCSTR lptstrFilename, LPDWORD lpdwHandle)
 * body: 100117a6-100117ab
 * thunk to: VERSION.DLL::GetFileVersionInfoSizeA
 */

DWORD GetFileVersionInfoSizeA(LPCSTR lptstrFilename,LPDWORD lpdwHandle)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x100117a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetFileVersionInfoSizeA(lptstrFilename,lpdwHandle);
  return DVar1;
}



/* ==== FUN_100117ac @ 100117ac ==== 
 * signature: undefined __stdcall FUN_100117ac(void)
 * body: 100117ac-100117b5
 */

void FUN_100117ac(void)

{
  FUN_100117b7();
  FUN_10012851();
  return;
}



/* ==== FUN_100117b6 @ 100117b6 ==== 
 * signature: undefined __stdcall FUN_100117b6(void)
 * body: 100117b6-100117b6
 */

void FUN_100117b6(void)

{
  return;
}



/* ==== FUN_100117b7 @ 100117b7 ==== 
 * signature: undefined __stdcall FUN_100117b7(void)
 * body: 100117b7-100117ee
 */

void FUN_100117b7(void)

{
  PTR_FUN_1001c56c = FUN_100128c9;
  PTR_FUN_1001c570 = FUN_1001293d;
  PTR_FUN_1001c574 = FUN_10012864;
  PTR_FUN_1001c578 = FUN_10012928;
  PTR_FUN_1001c568 = FUN_10012c8b;
  PTR_FUN_1001c57c = FUN_10012c8b;
  return;
}



/* ==== FUN_100117f0 @ 100117f0 ==== 
 * signature: char * __cdecl FUN_100117f0(char * param_1, char * param_2, int param_3)
 * body: 100117f0-10011813
 */

char * __cdecl FUN_100117f0(char *param_1,char *param_2,int param_3)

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



/* ==== FUN_10011814 @ 10011814 ==== 
 * signature: int __cdecl FUN_10011814(byte * param_1, byte * param_2)
 * body: 10011814-10011855
 */

int __cdecl FUN_10011814(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  
  bVar4 = 0xff;
  do {
    do {
      cVar5 = '\0';
      if (bVar4 == 0) goto LAB_10011850;
      pbVar1 = param_2 + 1;
      bVar4 = *param_2;
      bVar3 = *param_1;
      param_1 = param_1 + 1;
      param_2 = pbVar1;
    } while (bVar3 == bVar4);
    bVar2 = bVar4 + 0xbf + (-((byte)(bVar4 + 0xbf) < 0x1a) & 0x20U) + 0x41;
    bVar3 = bVar3 + 0xbf;
    bVar4 = bVar3 + (-(bVar3 < 0x1a) & 0x20U) + 0x41;
  } while (bVar4 == bVar2);
  cVar5 = (bVar4 < bVar2) * -2 + '\x01';
LAB_10011850:
  return (int)cVar5;
}



/* ==== FUN_10011856 @ 10011856 ==== 
 * signature: uint __cdecl FUN_10011856(uint param_1)
 * body: 10011856-1001197b
 */

uint __cdecl FUN_10011856(uint param_1)

{
  ushort uVar1;
  undefined2 extraout_var;
  uint uVar2;
  undefined2 extraout_var_00;
  int iVar3;
  ushort local_c [2];
  byte local_8;
  byte local_7;
  undefined1 local_6;
  
  FUN_10012d81(0x15);
  if (DAT_1001cae8 == 0) {
    if (DAT_1001cd0c < 2) {
      uVar2 = *(ushort *)(PTR_DAT_1001cb00 + param_1 * 2) & 2;
    }
    else {
      uVar1 = FUN_10013033(param_1,2);
      uVar2 = CONCAT22(extraout_var,uVar1);
    }
    if (uVar2 != 0) {
      param_1 = param_1 - 0x20;
    }
    FUN_10012de9(0x15);
  }
  else {
    if ((int)param_1 < 0x100) {
      if (DAT_1001cd0c < 2) {
        uVar2 = *(ushort *)(PTR_DAT_1001cb00 + param_1 * 2) & 2;
      }
      else {
        uVar1 = FUN_10013033(param_1,2);
        uVar2 = CONCAT22(extraout_var_00,uVar1);
      }
      if (uVar2 == 0) {
        FUN_10012de9(0x15);
        return param_1;
      }
    }
    local_8 = (byte)(param_1 >> 8);
    if ((PTR_DAT_1001cb00[(uint)local_8 * 2 + 1] & 0x80) == 0) {
      iVar3 = 1;
      local_7 = 0;
      local_8 = (byte)param_1;
    }
    else {
      iVar3 = 2;
      local_6 = 0;
      local_7 = (byte)param_1;
    }
    iVar3 = FUN_10012dff(DAT_1001cae8,0x200,(LPCSTR)&local_8,iVar3,(LPSTR)local_c,3,0);
    if (iVar3 == 0) {
      FUN_10012de9(0x15);
    }
    else {
      FUN_10012de9(0x15);
      if (iVar3 == 1) {
        param_1 = (uint)(byte)local_c[0];
      }
      else {
        param_1 = (uint)local_c[0];
      }
    }
  }
  return param_1;
}



/* ==== FUN_1001197c @ 1001197c ==== 
 * signature: undefined __cdecl FUN_1001197c(byte * param_1, byte * param_2, byte * param_3, byte * param_4, byte * param_5)
 * body: 1001197c-10011ad5
 */

void __cdecl FUN_1001197c(byte *param_1,byte *param_2,byte *param_3,byte *param_4,byte *param_5)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  byte *local_8;
  byte *local_4;
  
  local_8 = (byte *)0x0;
  if (param_1[1] == 0x3a) {
    if (param_2 != (byte *)0x0) {
      FUN_100130ae(param_2,param_1,2);
      param_2[2] = 0;
    }
    param_1 = param_1 + 2;
  }
  else if (param_2 != (byte *)0x0) {
    *param_2 = 0;
  }
  bVar1 = *param_1;
  local_4 = (byte *)0x0;
  pbVar3 = param_1;
  while (bVar1 != 0) {
    bVar1 = *pbVar3;
    if ((*(byte *)((int)&DAT_1001cd20 + bVar1 + 1) & 4) == 0) {
      if ((bVar1 == 0x2f) || (bVar1 == 0x5c)) {
        local_4 = pbVar3 + 1;
      }
      else if (bVar1 == 0x2e) {
        local_8 = pbVar3;
      }
    }
    else {
      pbVar3 = pbVar3 + 1;
    }
    pbVar3 = pbVar3 + 1;
    bVar1 = *pbVar3;
  }
  if (local_4 == (byte *)0x0) {
    local_4 = param_1;
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
    }
  }
  else if (param_3 != (byte *)0x0) {
    uVar2 = (int)local_4 - (int)param_1;
    if (0xfe < uVar2) {
      uVar2 = 0xff;
    }
    FUN_100130ae(param_3,param_1,uVar2);
    param_3[uVar2] = 0;
  }
  if ((local_8 == (byte *)0x0) || (local_8 < local_4)) {
    if (param_4 != (byte *)0x0) {
      uVar2 = (int)pbVar3 - (int)local_4;
      if (0xfe < uVar2) {
        uVar2 = 0xff;
      }
      FUN_100130ae(param_4,local_4,uVar2);
      param_4[uVar2] = 0;
    }
    if (param_5 != (byte *)0x0) {
      *param_5 = 0;
    }
  }
  else {
    if (param_4 != (byte *)0x0) {
      uVar2 = (int)local_8 - (int)local_4;
      if (0xfe < uVar2) {
        uVar2 = 0xff;
      }
      FUN_100130ae(param_4,local_4,uVar2);
      param_4[uVar2] = 0;
    }
    if (param_5 != (byte *)0x0) {
      uVar2 = (int)pbVar3 - (int)local_8;
      if (0xfe < uVar2) {
        uVar2 = 0xff;
      }
      FUN_100130ae(param_5,local_8,uVar2);
      param_5[uVar2] = 0;
    }
  }
  return;
}



/* ==== FUN_10011ad6 @ 10011ad6 ==== 
 * signature: byte * __cdecl FUN_10011ad6(byte * param_1, byte * param_2, uint param_3)
 * body: 10011ad6-10011e47
 */

byte * __cdecl FUN_10011ad6(byte *param_1,byte *param_2,uint param_3)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  DWORD *pDVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar13;
  byte *pbVar14;
  uint local_14;
  byte local_8;
  byte *pbVar12;
  
  if ((param_2 == (byte *)0x0) || (*param_2 == 0)) {
    pbVar4 = (byte *)FUN_100133da((char *)param_1,param_3);
    return pbVar4;
  }
  if (param_1 == (byte *)0x0) {
    pbVar4 = (byte *)FUN_100122ac(0x104);
    if (pbVar4 == (byte *)0x0) {
      pDVar5 = FUN_100135b2();
      *pDVar5 = 0xc;
      return (byte *)0x0;
    }
    param_3 = 0x104;
  }
  else {
    pbVar4 = param_1;
    if (param_3 < 4) {
      pDVar5 = FUN_100135b2();
      *pDVar5 = 0x22;
      return (byte *)0x0;
    }
  }
  pbVar1 = pbVar4 + (param_3 - 1);
  bVar2 = param_2[1];
  pbVar9 = param_2;
  pbVar11 = pbVar4;
  if (((bVar2 == 0x5c) || (bVar2 == 0x2f)) && ((bVar3 = *param_2, bVar3 == 0x5c || (bVar3 == 0x2f)))
     ) {
    iVar6 = 0;
    while (bVar3 != 0) {
      pbVar9 = pbVar9 + 1;
      *pbVar11 = bVar3;
      if (pbVar1 <= pbVar11) goto LAB_10011e13;
      if (((*(byte *)((int)&DAT_1001cd20 + pbVar11[-2] + 1) & 4) == 0) &&
         ((bVar3 == 0x5c || (bVar3 == 0x2f)))) {
        iVar6 = iVar6 + 1;
        *pbVar11 = 0x5c;
        if ((iVar6 == 2) && (*pbVar9 == 0)) {
          pDVar5 = FUN_100135b2();
          *pDVar5 = 0x16;
          goto LAB_10011e1e;
        }
        if ((2 < iVar6) && (pbVar11[-1] == 0x5c)) {
          pDVar5 = FUN_100135b2();
          *pDVar5 = 0x16;
          goto LAB_10011e1e;
        }
        if (iVar6 == 4) break;
      }
      pbVar11 = pbVar11 + 1;
      bVar3 = *pbVar9;
    }
    *pbVar11 = 0x5c;
    pbVar14 = pbVar11;
  }
  else {
    if ((bVar2 == 0x3a) && (iVar6 = FUN_1001366d((uint)*param_2), iVar6 != 0)) {
      bVar2 = *param_2;
      *pbVar4 = bVar2;
      local_14 = bVar2 & 0x1f;
      pbVar4[1] = 0x3a;
      uVar7 = FUN_1001352d((char)local_14);
      pbVar9 = param_2 + 2;
      pbVar11 = pbVar4 + 2;
      if (uVar7 == 0) {
        pDVar5 = FUN_100135b2();
        *pDVar5 = 0xd;
        pDVar5 = FUN_100135bb();
        *pDVar5 = 0xf;
        goto LAB_10011e1e;
      }
    }
    else {
      local_14 = 0;
    }
    if ((*pbVar9 == 0x5c) || (*pbVar9 == 0x2f)) {
      if (local_14 == 0) {
        iVar6 = FUN_10013628();
        *pbVar11 = (char)iVar6 + 0x40;
        pbVar11[1] = 0x3a;
        pbVar11 = pbVar11 + 2;
      }
      pbVar9 = pbVar9 + 1;
    }
    else {
      if (local_14 != 0) {
        local_8 = pbVar9[-2];
      }
      pcVar8 = FUN_10013407(local_14,(char *)pbVar4,param_3);
      if (pcVar8 == (char *)0x0) goto LAB_10011e1e;
      uVar7 = 0xffffffff;
      pbVar11 = pbVar4;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        bVar2 = *pbVar11;
        pbVar11 = pbVar11 + 1;
      } while (bVar2 != 0);
      pbVar11 = pbVar4 + (~uVar7 - 1);
      if (local_14 != 0) {
        *pbVar4 = local_8;
      }
      if ((*(byte *)((int)&DAT_1001cd20 + pbVar11[-2] + 1) & 4) == 0) {
        bVar2 = pbVar11[-1];
        if ((bVar2 == 0x5c) || (bVar2 == 0x2f)) {
          pbVar11 = pbVar11 + -1;
        }
      }
    }
    *pbVar11 = 0x5c;
    pbVar14 = pbVar4 + 2;
  }
  bVar2 = *pbVar9;
  while (bVar2 != 0) {
    bVar2 = *pbVar9;
    pbVar12 = pbVar11;
    if (bVar2 == 0x2e) {
      if (pbVar9[1] == 0x2e) {
        pbVar10 = pbVar9 + 2;
        bVar3 = *pbVar10;
        if (((bVar3 != 0x5c) && (bVar3 != 0x2f)) && (bVar3 != 0)) goto code_r0x10011d3e;
        do {
          pbVar11 = pbVar12 + -1;
          if (((*pbVar11 == 0x5c) || (*pbVar11 == 0x2f)) &&
             (iVar6 = FUN_100135c4(pbVar14,pbVar11), iVar6 != 0)) {
            pbVar11 = pbVar12 + -2;
          }
        } while (((*pbVar11 != 0x5c) && (*pbVar11 != 0x2f)) &&
                (pbVar12 = pbVar11, pbVar14 < pbVar11));
        if (pbVar11 < pbVar14) {
          pDVar5 = FUN_100135b2();
          *pDVar5 = 0xd;
          goto LAB_10011e1e;
        }
        if (*pbVar10 == 0) break;
LAB_10011dc3:
        pbVar10 = pbVar10 + 1;
      }
      else {
code_r0x10011d3e:
        pbVar10 = pbVar9 + 1;
        bVar3 = *pbVar10;
        if (((bVar3 != 0x5c) && (bVar3 != 0x2f)) && (bVar3 != 0)) goto joined_r0x10011d5e;
        if (bVar3 != 0) {
          pbVar10 = pbVar9 + 2;
        }
      }
    }
    else {
joined_r0x10011d5e:
      while (((pbVar10 = pbVar9, bVar2 != 0 && (bVar2 = *pbVar10, bVar2 != 0x5c)) && (bVar2 != 0x2f)
             )) {
        if (pbVar1 <= pbVar12) goto LAB_10011e13;
        pbVar13 = pbVar12 + 1;
        pbVar9 = pbVar10 + 1;
        *pbVar13 = bVar2;
        if ((*(byte *)((int)&DAT_1001cd20 + *pbVar10 + 1) & 4) != 0) {
          bVar2 = *pbVar9;
          if ((bVar2 == 0) || (pbVar1 <= pbVar13)) {
            pDVar5 = FUN_100135b2();
            *pDVar5 = 0x16;
            goto LAB_10011e1e;
          }
          pbVar13 = pbVar12 + 2;
          pbVar9 = pbVar10 + 2;
          *pbVar13 = bVar2;
        }
        bVar2 = *pbVar9;
        pbVar12 = pbVar13;
      }
      if (pbVar1 <= pbVar12) goto LAB_10011e13;
      if (pbVar11 == pbVar12) {
        pDVar5 = FUN_100135b2();
        *pDVar5 = 0x16;
        goto LAB_10011e1e;
      }
      pbVar11 = pbVar12 + 1;
      *pbVar11 = 0x5c;
      if (((*pbVar10 == 0x5c) || (*pbVar10 == 0x2f)) &&
         (iVar6 = FUN_100135c4(param_2,pbVar10), iVar6 == 0)) goto LAB_10011dc3;
    }
    pbVar9 = pbVar10;
    bVar2 = *pbVar10;
  }
  if ((pbVar11[-1] == 0x3a) && (iVar6 = FUN_100135c4(pbVar14,pbVar11 + -1), iVar6 == 0)) {
    pbVar11 = pbVar11 + 1;
  }
  *pbVar11 = 0;
  return pbVar4;
LAB_10011e13:
  pDVar5 = FUN_100135b2();
  *pDVar5 = 0x22;
LAB_10011e1e:
  if (param_1 == (byte *)0x0) {
    FUN_10012223((int)pbVar4);
  }
  return (byte *)0x0;
}



/* ==== FUN_10011e48 @ 10011e48 ==== 
 * signature: char * __cdecl FUN_10011e48(char * param_1, char param_2)
 * body: 10011e48-10011e6c
 */

char * __cdecl FUN_10011e48(char *param_1,char param_2)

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
  uVar2 = ~uVar2;
  do {
    pcVar3 = param_1;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar3 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar3;
  } while (param_2 != cVar1);
  pcVar3 = pcVar3 + -1;
  if (*pcVar3 != param_2) {
    pcVar3 = (char *)0x0;
  }
  return pcVar3;
}



/* ==== ___dtoxmode @ 10011e6d ==== 
 * signature: undefined4 __cdecl ___dtoxmode(uint param_1, byte * param_2)
 * body: 10011e6d-10011f40
 * note: Library Function - Single Match  ___dtoxmode  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___dtoxmode
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl ___dtoxmode(uint param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ushort uVar6;
  
  pbVar2 = param_2;
  if (param_2[1] == 0x3a) {
    pbVar2 = param_2 + 2;
  }
  bVar1 = *pbVar2;
  if ((((bVar1 == 0x5c) || (bVar1 == 0x2f)) && (pbVar2[1] == 0)) ||
     (((param_1 & 0x10) != 0 || (uVar6 = 0x8000, bVar1 == 0)))) {
    uVar6 = 0x4040;
  }
  uVar6 = uVar6 | (-(ushort)((param_1 & 1) == 0) & 0x80) + 0x100;
  pbVar2 = FUN_10013867(param_2,0x2e);
  iVar4 = 0;
  if (pbVar2 != (byte *)0x0) {
    iVar3 = FUN_100136fd(pbVar2,&DAT_1001c52c);
    iVar4 = 0;
    if (iVar3 != 0) {
      iVar3 = FUN_100136fd(pbVar2,&DAT_1001c534);
      iVar4 = 0;
      if (iVar3 != 0) {
        iVar3 = FUN_100136fd(pbVar2,&DAT_1001c53c);
        iVar4 = 0;
        if (iVar3 != 0) {
          iVar4 = FUN_100136fd(pbVar2,&DAT_1001c544);
          if (iVar4 != 0) goto LAB_10011f1e;
        }
      }
    }
    uVar6 = uVar6 | 0x40;
  }
LAB_10011f1e:
  uVar5 = CONCAT22((short)((uint)iVar4 >> 0x10),uVar6) & 0xffff01c0;
  uVar6 = uVar6 | (ushort)uVar5 >> 3;
  uVar5 = CONCAT22((short)(uVar5 >> 0x10),uVar6) & 0xffff01c0;
  return CONCAT22((short)(uVar5 >> 0x10),uVar6 | (ushort)uVar5 >> 6);
}



/* ==== FUN_10011f41 @ 10011f41 ==== 
 * signature: undefined4 __cdecl FUN_10011f41(byte * param_1, int * param_2)
 * body: 10011f41-10012222
 */

undefined4 __cdecl FUN_10011f41(byte *param_1,int *param_2)

{
  byte bVar1;
  byte *pbVar2;
  DWORD *pDVar3;
  uint uVar4;
  HANDLE hObject;
  UINT UVar5;
  BOOL BVar6;
  undefined4 uVar7;
  undefined *puVar8;
  int iVar9;
  byte *pbVar10;
  _WIN32_FIND_DATAA local_264;
  byte local_124 [260];
  _SYSTEMTIME local_20;
  _FILETIME local_10;
  int local_8;
  
  pbVar2 = FUN_100139a4(param_1,&DAT_1001c54c);
  if (pbVar2 != (byte *)0x0) {
    pDVar3 = FUN_100135b2();
    *pDVar3 = 2;
    pDVar3 = FUN_100135bb();
    *pDVar3 = 2;
    return 0xffffffff;
  }
  if (param_1[1] == 0x3a) {
    if ((*param_1 != 0) && (param_1[2] == 0)) {
      pDVar3 = FUN_100135b2();
      *pDVar3 = 2;
      pDVar3 = FUN_100135bb();
      *pDVar3 = 2;
      return 0xffffffff;
    }
    uVar4 = FUN_10013a51((int)(char)*param_1);
    local_8 = uVar4 - 0x60;
  }
  else {
    local_8 = FUN_10013628();
  }
  hObject = FindFirstFileA((LPCSTR)param_1,&local_264);
  if (hObject != (HANDLE)0xffffffff) {
    BVar6 = FileTimeToLocalFileTime(&local_264.ftLastWriteTime,&local_10);
    if ((BVar6 == 0) || (BVar6 = FileTimeToSystemTime(&local_10,&local_20), BVar6 == 0)) {
LAB_10012201:
      puVar8 = (undefined *)GetLastError();
      FUN_1001353f(puVar8);
      CloseHandle(hObject);
      return 0xffffffff;
    }
    iVar9 = FUN_100138e5((uint)local_20.wYear,(uint)local_20.wMonth,(uint)local_20.wDay,
                         (uint)local_20.wHour,(uint)local_20.wMinute,(uint)local_20.wSecond);
    param_2[7] = iVar9;
    if ((local_264.ftLastAccessTime.dwLowDateTime != 0) ||
       (local_264.ftLastAccessTime.dwHighDateTime != 0)) {
      BVar6 = FileTimeToLocalFileTime(&local_264.ftLastAccessTime,&local_10);
      if ((BVar6 == 0) || (BVar6 = FileTimeToSystemTime(&local_10,&local_20), BVar6 == 0))
      goto LAB_10012201;
      iVar9 = FUN_100138e5((uint)local_20.wYear,(uint)local_20.wMonth,(uint)local_20.wDay,
                           (uint)local_20.wHour,(uint)local_20.wMinute,(uint)local_20.wSecond);
    }
    param_2[6] = iVar9;
    if ((local_264.ftCreationTime.dwLowDateTime == 0) &&
       (local_264.ftCreationTime.dwHighDateTime == 0)) {
      iVar9 = param_2[7];
    }
    else {
      BVar6 = FileTimeToLocalFileTime(&local_264.ftCreationTime,&local_10);
      if ((BVar6 == 0) || (BVar6 = FileTimeToSystemTime(&local_10,&local_20), BVar6 == 0))
      goto LAB_10012201;
      iVar9 = FUN_100138e5((uint)local_20.wYear,(uint)local_20.wMonth,(uint)local_20.wDay,
                           (uint)local_20.wHour,(uint)local_20.wMinute,(uint)local_20.wSecond);
    }
    param_2[8] = iVar9;
    FindClose(hObject);
LAB_100121c4:
    uVar7 = ___dtoxmode(local_264.dwFileAttributes,param_1);
    *(undefined2 *)(param_2 + 2) = 1;
    *(short *)((int)param_2 + 6) = (short)uVar7;
    param_2[5] = local_264.nFileSizeLow;
    *(undefined2 *)(param_2 + 1) = 0;
    *(undefined2 *)(param_2 + 3) = 0;
    *(undefined2 *)((int)param_2 + 10) = 0;
    *param_2 = local_8 + -1;
    param_2[4] = local_8 + -1;
    return 0;
  }
  pbVar2 = FUN_100139a4(param_1,&DAT_1001c550);
  if ((pbVar2 != (byte *)0x0) &&
     (pbVar2 = FUN_10011ad6(local_124,param_1,0x104), pbVar2 != (byte *)0x0)) {
    iVar9 = -1;
    pbVar10 = pbVar2;
    do {
      if (iVar9 == 0) break;
      iVar9 = iVar9 + -1;
      bVar1 = *pbVar10;
      pbVar10 = pbVar10 + 1;
    } while (bVar1 != 0);
    if ((iVar9 == -5) && (UVar5 = GetDriveTypeA((LPCSTR)pbVar2), 1 < UVar5)) {
      local_264.dwFileAttributes = 0x10;
      local_264.nFileSizeHigh = 0;
      local_264.nFileSizeLow = 0;
      local_264.cFileName[0] = '\0';
      iVar9 = FUN_100138e5(0x50,1,1,0,0,0);
      param_2[7] = iVar9;
      param_2[6] = iVar9;
      param_2[8] = iVar9;
      goto LAB_100121c4;
    }
  }
  pDVar3 = FUN_100135b2();
  *pDVar3 = 2;
  pDVar3 = FUN_100135bb();
  *pDVar3 = 2;
  return 0xffffffff;
}



/* ==== FUN_10012223 @ 10012223 ==== 
 * signature: undefined __cdecl FUN_10012223(int param_1)
 * body: 10012223-10012243
 */

void __cdecl FUN_10012223(int param_1)

{
  FUN_10012d81(9);
  FUN_10012244(param_1);
  FUN_10012de9(9);
  return;
}



/* ==== FUN_10012244 @ 10012244 ==== 
 * signature: undefined __cdecl FUN_10012244(int param_1)
 * body: 10012244-100122ab
 */

void __cdecl FUN_10012244(int param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_1 != 0) {
    piVar1 = *(int **)(param_1 + -4);
    if ((int *)(piVar1[1] & 0xfffffffcU) != (int *)(param_1 + -4)) {
      FUN_10013bc8();
    }
    uVar2 = piVar1[1];
    uVar3 = uVar2 & 0xfffffffd | 1;
    piVar1[1] = uVar3;
    if ((((DAT_1001d0b4 != 0xffffffff) && (uVar3 < *(uint *)(PTR_DAT_1001d0a4 + 4))) &&
        (DAT_1001d0b4 <=
         ((*(uint *)(*piVar1 + 4) & 0xfffffffc) -
         (CONCAT31((int3)((uVar2 & 0xfffffffd) >> 8),(char)uVar3) & 0xfffffffc)) - 4)) ||
       (*(undefined **)(*piVar1 + 4) == PTR_DAT_1001d0a4)) {
      PTR_DAT_1001d0a4 = (undefined *)piVar1;
    }
  }
  return;
}



/* ==== FUN_100122ac @ 100122ac ==== 
 * signature: undefined __cdecl FUN_100122ac(uint param_1)
 * body: 100122ac-100122be
 */

void __cdecl FUN_100122ac(uint param_1)

{
  FUN_100122bf(param_1,DAT_1001d0c4);
  return;
}



/* ==== FUN_100122bf @ 100122bf ==== 
 * signature: int __cdecl FUN_100122bf(uint param_1, int param_2)
 * body: 100122bf-10012309
 */

int __cdecl FUN_100122bf(uint param_1,int param_2)

{
  int iVar1;
  
  do {
    FUN_10012d81(9);
    iVar1 = FUN_1001230a(param_1);
    FUN_10012de9(9);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_2 == 0) {
      return 0;
    }
    if (DAT_1001c554 == (code *)0x0) {
      return 0;
    }
    iVar1 = (*DAT_1001c554)(param_1);
  } while (iVar1 != 0);
  return 0;
}



/* ==== FUN_1001230a @ 1001230a ==== 
 * signature: int __cdecl FUN_1001230a(uint param_1)
 * body: 1001230a-100123a1
 */

int __cdecl FUN_1001230a(uint param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  
  if (param_1 < 0xffffd001) {
    uVar4 = param_1 + 3 & 0xfffffffc;
    piVar2 = FUN_10013bd3(uVar4);
    if (piVar2 == (int *)0x0) {
      iVar1 = FUN_10013cc3(uVar4);
      if (iVar1 == -1) {
        return 0;
      }
      piVar2 = FUN_10013bd3(uVar4);
      if (piVar2 == (int *)0x0) {
        FUN_10013bc8();
      }
    }
    if ((((*(uint *)(*piVar2 + 4) & 0xfffffffc) - (piVar2[1] & 0xfffffffcU)) - uVar4 != 4) &&
       (piVar3 = FUN_100123a2(piVar2,uVar4), piVar3 != (int *)0x0)) {
      piVar3[1] = piVar3[1] & 0xfffffffdU | 1;
    }
    piVar2[1] = piVar2[1] & 0xfffffffc;
    PTR_DAT_1001d0a4 = (undefined *)*piVar2;
    iVar1 = (piVar2[1] & 0xfffffffcU) + 4;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== FUN_100123a2 @ 100123a2 ==== 
 * signature: int * __cdecl FUN_100123a2(int * param_1, uint param_2)
 * body: 100123a2-100123e6
 */

int * __cdecl FUN_100123a2(int *param_1,uint param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  
  if ((param_2 < ((*(uint *)(*param_1 + 4) & 0xfffffffc) - (param_1[1] & 0xfffffffcU)) - 4) &&
     (piVar2 = FUN_10013ba3(), piVar2 != (int *)0x0)) {
    puVar1 = (undefined4 *)((param_1[1] & 0xfffffffcU) + 4 + param_2);
    piVar2[1] = (int)puVar1;
    *puVar1 = piVar2;
    *piVar2 = *param_1;
    *param_1 = (int)piVar2;
    return piVar2;
  }
  return (int *)0x0;
}



/* ==== FUN_100123e7 @ 100123e7 ==== 
 * signature: undefined4 __cdecl FUN_100123e7(undefined4 param_1)
 * body: 100123e7-100123f6
 */

undefined4 __cdecl FUN_100123e7(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_1001c554;
  DAT_1001c554 = param_1;
  return uVar1;
}



/* ==== FUN_100123f8 @ 100123f8 ==== 
 * signature: char * __cdecl FUN_100123f8(char * param_1, char * param_2)
 * body: 100123f8-10012455
 */

char * __cdecl FUN_100123f8(char *param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  bool bVar7;
  
  uVar2 = 0xffffffff;
  pcVar5 = param_2;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  if (~uVar2 != 1) {
    uVar2 = ~uVar2 - 2;
    uVar3 = 0xffffffff;
    pcVar5 = param_1;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    iVar4 = (~uVar3 - 1) - uVar2;
    bVar7 = iVar4 == 0;
    if (~uVar3 - 1 < uVar2 || bVar7) {
LAB_1001244f:
      param_1 = (char *)0x0;
    }
    else {
      do {
        pcVar5 = param_1;
        do {
          param_1 = pcVar5;
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          param_1 = pcVar5 + 1;
          bVar7 = *param_2 == *pcVar5;
          pcVar5 = param_1;
        } while (!bVar7);
        if (!bVar7) goto LAB_1001244f;
        uVar3 = uVar2;
        pcVar6 = param_1;
        pcVar5 = param_2;
        if (uVar2 == 0) break;
        do {
          pcVar5 = pcVar5 + 1;
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          bVar7 = *pcVar5 == *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (bVar7);
      } while (!bVar7);
      param_1 = param_1 + -1;
    }
  }
  return param_1;
}



/* ==== FID_conflict:_memcpy @ 10012458 ==== 
 * signature: void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
 * body: 10012458-1001248e;100124a0-100124b2;100124b4-100124c0;100124d0-100124f4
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
switchD_10012521_caseD_1:
        *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
        return _Dst;
      case 2:
switchD_10012521_caseD_2:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        return _Dst;
      case 3:
switchD_10012521_caseD_3:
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
        goto switchD_10012521_caseD_1;
      case 2:
        goto switchD_10012521_caseD_2;
      case 3:
        goto switchD_10012521_caseD_3;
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
switchD_10012488_caseD_1:
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      return _Dst;
    case 2:
switchD_10012488_caseD_2:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      return _Dst;
    case 3:
switchD_10012488_caseD_3:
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
      goto switchD_10012488_caseD_1;
    case 2:
      goto switchD_10012488_caseD_2;
    case 3:
      goto switchD_10012488_caseD_3;
    }
  }
  return _Dst;
}



/* ==== FUN_100124c1 @ 100124c1 ==== 
 * signature: undefined4 __stdcall FUN_100124c1(void)
 * body: 100124c1-100124ce
 */

undefined4 FUN_100124c1(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_100124f5 @ 100124f5 ==== 
 * signature: undefined4 __fastcall FUN_100124f5(int param_1)
 * body: 100124f5-10012500
 */

undefined4 __fastcall FUN_100124f5(int param_1)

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



/* ==== FUN_10012501 @ 10012501 ==== 
 * signature: undefined4 __fastcall FUN_10012501(uint param_1, int param_2)
 * body: 10012501-10012527;10012538-1001254d;10012560-1001256d
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_10012501(uint param_1,int param_2)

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
switchD_10012521_caseD_0:
      return *(undefined4 *)(unaff_EBP + 8);
    case 2:
switchD_10012521_caseD_2:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
switchD_10012521_caseD_3:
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
      goto switchD_10012521_caseD_0;
    case 2:
      goto switchD_10012521_caseD_2;
    case 3:
      goto switchD_10012521_caseD_3;
    }
  }
  *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
  goto switchD_10012521_caseD_0;
}



/* ==== FUN_1001254e @ 1001254e ==== 
 * signature: undefined4 __stdcall FUN_1001254e(void)
 * body: 1001254e-1001255f
 */

undefined4 FUN_1001254e(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined2 *)(unaff_EDI + 2) = *(undefined2 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_1001256e @ 1001256e ==== 
 * signature: undefined4 __fastcall FUN_1001256e(uint param_1, int param_2)
 * body: 1001256e-1001259a;1001259c-100125a5
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_1001256e(uint param_1,int param_2)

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



/* ==== FUN_100125a6 @ 100125a6 ==== 
 * signature: undefined __cdecl FUN_100125a6(int param_1)
 * body: 100125a6-100125b2
 */

void __cdecl FUN_100125a6(int param_1)

{
  FUN_10012223(param_1);
  return;
}



/* ==== FUN_100125b3 @ 100125b3 ==== 
 * signature: undefined __cdecl FUN_100125b3(uint param_1)
 * body: 100125b3-100125c1
 */

void __cdecl FUN_100125b3(uint param_1)

{
  FUN_100122bf(param_1,1);
  return;
}



/* ==== FUN_100125c2 @ 100125c2 ==== 
 * signature: int __cdecl FUN_100125c2(short * param_1)
 * body: 100125c2-100125d8
 */

int __cdecl FUN_100125c2(short *param_1)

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



/* ==== _wcscpy @ 100125d9 ==== 
 * signature: wchar_t * __cdecl _wcscpy(wchar_t * _Dest, wchar_t * _Source)
 * body: 100125d9-100125fa
 * note: Library Function - Single Match  _wcscpy  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _wcscpy
   
   Library: Visual Studio 1998 Release */

wchar_t * __cdecl _wcscpy(wchar_t *_Dest,wchar_t *_Source)

{
  wchar_t wVar1;
  wchar_t *pwVar2;
  
  pwVar2 = _Dest;
  do {
    wVar1 = *_Source;
    *_Dest = wVar1;
    _Dest = _Dest + 1;
    _Source = _Source + 1;
  } while (wVar1 != L'\0');
  return pwVar2;
}



/* ==== FUN_100125fb @ 100125fb ==== 
 * signature: int __cdecl FUN_100125fb(undefined1 * param_1, char * param_2)
 * body: 100125fb-10012653
 */

int __cdecl FUN_100125fb(undefined1 *param_1,char *param_2)

{
  int iVar1;
  undefined1 *local_24;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  
  local_18 = 0x42;
  local_1c = param_1;
  local_24 = param_1;
  local_20 = 0x7fffffff;
  iVar1 = FUN_10013f9f((int *)&local_24,param_2,(undefined4 *)&stack0x0000000c);
  local_20 = local_20 + -1;
  if (local_20 < 0) {
    FUN_10013e93(0,(int *)&local_24);
  }
  else {
    *local_24 = 0;
  }
  return iVar1;
}



/* ==== _strncmp @ 10012654 ==== 
 * signature: int __cdecl _strncmp(char * _Str1, char * _Str2, size_t _MaxCount)
 * body: 10012654-1001268b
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



/* ==== FUN_1001268c @ 1001268c ==== 
 * signature: undefined4 __stdcall FUN_1001268c(undefined4 param_1, int param_2)
 * body: 1001268c-10012763
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1001268c(undefined4 param_1,int param_2)

{
  DWORD DVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    FUN_10013ac1();
    DAT_1001c558 = DAT_1001c558 + 1;
    DVar1 = GetVersion();
    _DAT_1001d0f8 = DVar1 >> 8 & 0xff;
    DAT_1001d0f4 = DVar1 & 0xff;
    _DAT_1001d0ec = DVar1 >> 0x10;
    _DAT_1001d0f0 = DAT_1001d0f4 * 0x100 + _DAT_1001d0f8;
    iVar2 = FUN_100149d6();
    if (iVar2 == 0) {
      FUN_10013ae8();
      return 0;
    }
    FUN_10014e87();
    DAT_1001a4a0 = GetCommandLineA();
    DAT_1001c55c = GetEnvironmentStrings();
    FUN_100133cf();
    FUN_10014c27();
    FUN_10014b5c();
    __cinit(unaff_retaddr);
  }
  else if (param_2 == 0) {
    if (DAT_1001c558 < 1) {
      return 0;
    }
    DAT_1001c558 = DAT_1001c558 + -1;
    if (DAT_1001d124 == 0) {
      FUN_10014906();
    }
    FUN_10014a37();
    FUN_10013ae8();
  }
  else if (param_2 == 3) {
    __freeptd((_ptiddata)0x0);
  }
  return 1;
}



/* ==== entry @ 10012764 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 10012764-10012830
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_1001c558 = DAT_1001c558 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_1001c558 < 1) {
      return 0;
    }
    DAT_1001c558 = DAT_1001c558 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_1001a4a4 != (code *)0x0) {
      iVar2 = (*DAT_1001a4a4)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_1001268c(param_1,param_2);
      goto LAB_100127b0;
    }
LAB_100127c2:
    if (iVar1 != 0) goto LAB_100127d5;
  }
  else {
LAB_100127b0:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_100087a0(param_1);
      goto LAB_100127c2;
    }
  }
  if (param_2 == 1) {
    FUN_10014a37();
    FUN_10013ae8();
  }
LAB_100127d5:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_1001268c(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_1001a4a4 != (code *)0x0)) {
      iVar1 = (*DAT_1001a4a4)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}



/* ==== FUN_10012831 @ 10012831 ==== 
 * signature: undefined __cdecl FUN_10012831(int param_1)
 * body: 10012831-10012850
 */

void __cdecl FUN_10012831(int param_1)

{
  FUN_10014f79();
  FUN_10014f9f(param_1);
  (*(code *)PTR_FUN_1001c564)(0xff);
  return;
}



/* ==== FUN_10012851 @ 10012851 ==== 
 * signature: undefined __stdcall FUN_10012851(void)
 * body: 10012851-10012863
 */

void FUN_10012851(void)

{
  FUN_10015036(0x10000,0x30000);
  return;
}



/* ==== FUN_10012864 @ 10012864 ==== 
 * signature: undefined __cdecl FUN_10012864(char * param_1)
 * body: 10012864-100128c8
 */

void __cdecl FUN_10012864(char *param_1)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  undefined2 extraout_var;
  char cVar4;
  bool bVar5;
  
  uVar3 = FUN_10015178((int)*param_1);
  if (uVar3 != 0x65) {
    do {
      param_1 = param_1 + 1;
      if (DAT_1001cd0c < 2) {
        uVar3 = *(ushort *)(PTR_DAT_1001cb00 + *param_1 * 2) & 4;
      }
      else {
        uVar2 = FUN_10013033((int)*param_1,4);
        uVar3 = CONCAT22(extraout_var,uVar2);
      }
    } while (uVar3 != 0);
  }
  cVar4 = *param_1;
  *param_1 = *PTR_DAT_1001cd14;
  do {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    *param_1 = cVar4;
    bVar5 = cVar4 != '\0';
    cVar4 = cVar1;
  } while (bVar5);
  return;
}



/* ==== FUN_100128c9 @ 100128c9 ==== 
 * signature: undefined __cdecl FUN_100128c9(char * param_1)
 * body: 100128c9-10012927
 */

void __cdecl FUN_100128c9(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  if (*param_1 != '\0') {
    do {
      if (*param_1 == *PTR_DAT_1001cd14) break;
      param_1 = param_1 + 1;
    } while (*param_1 != '\0');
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
    if (*PTR_DAT_1001cd14 == *pcVar3) {
      pcVar3 = pcVar3 + -1;
    }
    do {
      pcVar3 = pcVar3 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      *pcVar3 = cVar1;
    } while (cVar1 != '\0');
  }
  return;
}



/* ==== FUN_10012928 @ 10012928 ==== 
 * signature: bool __cdecl FUN_10012928(double * param_1)
 * body: 10012928-1001293c
 */

bool __cdecl FUN_10012928(double *param_1)

{
  return 0.0 <= *param_1;
}



/* ==== FUN_1001293d @ 1001293d ==== 
 * signature: undefined __cdecl FUN_1001293d(int param_1, uint * param_2, byte * param_3)
 * body: 1001293d-1001297f
 */

void __cdecl FUN_1001293d(int param_1,uint *param_2,byte *param_3)

{
  uint local_10;
  uint local_c;
  uint local_8;
  
  if (param_1 == 0) {
    FUN_100156e7(&local_8,param_3);
    *param_2 = local_8;
  }
  else {
    FUN_100156b6(&local_10,param_3);
    *param_2 = local_10;
    param_2[1] = local_c;
  }
  return;
}



/* ==== FUN_10012980 @ 10012980 ==== 
 * signature: undefined1 * __cdecl FUN_10012980(undefined1 * param_1, int param_2, int param_3, int * param_4, char param_5)
 * body: 10012980-10012a5c
 */

undefined1 * __cdecl
FUN_10012980(undefined1 *param_1,int param_2,int param_3,int *param_4,char param_5)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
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
    *puVar2 = *PTR_DAT_1001cd14;
  }
  puVar3 = (undefined4 *)(puVar2 + (uint)(param_5 == '\0') + param_2);
  *puVar3 = DAT_1001c580;
  *(undefined2 *)(puVar3 + 1) = DAT_1001c584;
  if (param_3 != 0) {
    *(undefined1 *)puVar3 = 0x45;
  }
  if (*(char *)param_4[3] != '0') {
    iVar4 = param_4[1] + -1;
    if (iVar4 < 0) {
      iVar4 = -iVar4;
      *(undefined1 *)((int)puVar3 + 1) = 0x2d;
    }
    if (99 < iVar4) {
      *(char *)((int)puVar3 + 2) = *(char *)((int)puVar3 + 2) + (char)(iVar4 / 100);
      iVar4 = iVar4 % 100;
    }
    if (9 < iVar4) {
      *(char *)((int)puVar3 + 3) = *(char *)((int)puVar3 + 3) + (char)(iVar4 / 10);
      iVar4 = iVar4 % 10;
    }
    *(char *)(puVar3 + 1) = *(char *)(puVar3 + 1) + (char)iVar4;
  }
  return param_1;
}



/* ==== FUN_10012a5d @ 10012a5d ==== 
 * signature: undefined1 * __cdecl FUN_10012a5d(undefined4 * param_1, undefined1 * param_2, int param_3, int param_4)
 * body: 10012a5d-10012aca
 */

undefined1 * __cdecl FUN_10012a5d(undefined4 *param_1,undefined1 *param_2,int param_3,int param_4)

{
  char local_2c [24];
  int local_14 [4];
  
  FUN_10015796(*param_1,param_1[1],local_14,local_2c);
  FUN_10015718(param_2 + (uint)(0 < param_3) + (uint)(local_14[0] == 0x2d),param_3 + 1,(int)local_14
              );
  FUN_10012980(param_2,param_3,param_4,local_14,'\0');
  return param_2;
}



/* ==== FUN_10012acb @ 10012acb ==== 
 * signature: char * __cdecl FUN_10012acb(char * param_1, uint param_2, int * param_3, char param_4)
 * body: 10012acb-10012b88
 */

char * __cdecl FUN_10012acb(char *param_1,uint param_2,int *param_3,char param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  
  iVar1 = param_3[1];
  if ((param_4 != '\0') && (iVar2 = *param_3, iVar1 - 1U == param_2)) {
    param_1[(iVar1 - 1U) + (uint)(iVar2 == 0x2d)] = '0';
    (param_1 + (iVar1 - 1U) + (uint)(iVar2 == 0x2d))[1] = '\0';
  }
  pcVar5 = param_1;
  if (*param_3 == 0x2d) {
    pcVar5 = param_1 + 1;
    *param_1 = '-';
  }
  if (param_3[1] < 1) {
    __shift(pcVar5,1);
    *pcVar5 = '0';
    pcVar5 = pcVar5 + 1;
  }
  else {
    pcVar5 = pcVar5 + param_3[1];
  }
  if (0 < (int)param_2) {
    __shift(pcVar5,1);
    *pcVar5 = *PTR_DAT_1001cd14;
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
      pcVar5 = pcVar5 + 1;
      while (uVar3 != 0) {
        uVar3 = uVar3 - 1;
        builtin_strncpy(pcVar5,"0000",4);
        pcVar5 = pcVar5 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar5 = '0';
        pcVar5 = pcVar5 + 1;
      }
    }
  }
  return param_1;
}



/* ==== FUN_10012b89 @ 10012b89 ==== 
 * signature: char * __cdecl FUN_10012b89(undefined4 * param_1, char * param_2, uint param_3)
 * body: 10012b89-10012be8
 */

char * __cdecl FUN_10012b89(undefined4 *param_1,char *param_2,uint param_3)

{
  char local_2c [24];
  int local_14;
  int local_10;
  
  FUN_10015796(*param_1,param_1[1],&local_14,local_2c);
  FUN_10015718(param_2 + (local_14 == 0x2d),local_10 + param_3,(int)&local_14);
  FUN_10012acb(param_2,param_3,&local_14,'\0');
  return param_2;
}



/* ==== FUN_10012be9 @ 10012be9 ==== 
 * signature: undefined __cdecl FUN_10012be9(undefined4 * param_1, char * param_2, uint param_3, int param_4)
 * body: 10012be9-10012c8a
 */

void __cdecl FUN_10012be9(undefined4 *param_1,char *param_2,uint param_3,int param_4)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  int local_28;
  int local_24;
  char local_18 [24];
  
  FUN_10015796(*param_1,param_1[1],&local_28,local_18);
  iVar3 = local_24 + -1;
  FUN_10015718(param_2 + (local_28 == 0x2d),param_3,(int)&local_28);
  local_24 = local_24 + -1;
  if ((local_24 < -4) || ((int)param_3 <= local_24)) {
    FUN_10012980(param_2,param_3,param_4,&local_28,'\x01');
  }
  else {
    pcVar1 = param_2 + (local_28 == 0x2d);
    if (iVar3 < local_24) {
      do {
        pcVar2 = pcVar1;
        pcVar1 = pcVar2 + 1;
      } while (*pcVar2 != '\0');
      pcVar2[-1] = '\0';
    }
    FUN_10012acb(param_2,param_3,&local_28,'\x01');
  }
  return;
}



/* ==== FUN_10012c8b @ 10012c8b ==== 
 * signature: undefined __cdecl FUN_10012c8b(undefined4 * param_1, char * param_2, int param_3, uint param_4, int param_5)
 * body: 10012c8b-10012cdb
 */

void __cdecl FUN_10012c8b(undefined4 *param_1,char *param_2,int param_3,uint param_4,int param_5)

{
  if ((param_3 == 0x65) || (param_3 == 0x45)) {
    FUN_10012a5d(param_1,param_2,param_4,param_5);
  }
  else if (param_3 == 0x66) {
    FUN_10012b89(param_1,param_2,param_4);
  }
  else {
    FUN_10012be9(param_1,param_2,param_4,param_5);
  }
  return;
}



/* ==== __shift @ 10012cdc ==== 
 * signature: undefined __cdecl __shift(char * param_1, int param_2)
 * body: 10012cdc-10012d06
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



/* ==== FUN_10012d07 @ 10012d07 ==== 
 * signature: undefined __stdcall FUN_10012d07(void)
 * body: 10012d07-10012d27
 */

void FUN_10012d07(void)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001c5cc);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001c5bc);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001c5ac);
  return;
}



/* ==== FUN_10012d28 @ 10012d28 ==== 
 * signature: undefined __stdcall FUN_10012d28(void)
 * body: 10012d28-10012d80
 */

void FUN_10012d28(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  
  iVar1 = 0;
  do {
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_1001c588)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       (iVar1 != 9)) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_10012223((&DAT_1001c588)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x142);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001c5ac);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001c5bc);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001c5cc);
  return;
}



/* ==== FUN_10012d81 @ 10012d81 ==== 
 * signature: undefined __cdecl FUN_10012d81(int param_1)
 * body: 10012d81-10012de8
 */

void __cdecl FUN_10012d81(int param_1)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  piVar1 = &DAT_1001c588 + param_1;
  if (*piVar1 == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)FUN_100122ac(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      FUN_10012831(0x11);
    }
    FUN_10012d81(0x11);
    if (*piVar1 == 0) {
      *piVar1 = (int)lpCriticalSection;
      InitializeCriticalSection(lpCriticalSection);
    }
    else {
      FUN_10012223((int)lpCriticalSection);
    }
    FUN_10012de9(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)*piVar1);
  return;
}



/* ==== FUN_10012de9 @ 10012de9 ==== 
 * signature: undefined __cdecl FUN_10012de9(int param_1)
 * body: 10012de9-10012dfe
 */

void __cdecl FUN_10012de9(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_1001c588)[param_1]);
  return;
}



/* ==== FUN_10012dff @ 10012dff ==== 
 * signature: int __cdecl FUN_10012dff(undefined4 param_1, uint param_2, LPCSTR param_3, int param_4, LPSTR param_5, int param_6, UINT param_7)
 * body: 10012dff-10013032
 */

int __cdecl
FUN_10012dff(undefined4 param_1,uint param_2,LPCSTR param_3,int param_4,LPSTR param_5,int param_6,
            UINT param_7)

{
  HMODULE hModule;
  int iVar1;
  LPWSTR lpWideCharStr;
  int iVar2;
  LPCWSTR lpWideCharStr_00;
  int iStack_8;
  
  if (DAT_1001ca9c == 0) {
    hModule = GetModuleHandleA(s_kernel32_dll_1001caa8);
    if (hModule == (HMODULE)0x0) {
      return 0;
    }
    DAT_1001caa4 = GetProcAddress(hModule,s_LCMapStringW_1001cab8);
    if ((DAT_1001caa4 == (FARPROC)0x0) ||
       (iVar1 = (*DAT_1001caa4)(0,0x100,&DAT_1001cac8,1,0,0), iVar1 == 0)) {
      DAT_1001caa0 = GetProcAddress(hModule,s_LCMapStringA_1001cacc);
      if (DAT_1001caa0 == (FARPROC)0x0) {
        return 0;
      }
      iVar1 = (*DAT_1001caa0)(0,0x100,&DAT_1001cadc,1,0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_1001ca9c = 2;
    }
    else {
      DAT_1001ca9c = 1;
    }
  }
  if (DAT_1001ca9c == 2) {
    iVar1 = (*DAT_1001caa0)(param_1,param_2,param_3,param_4,param_5,param_6);
    return iVar1;
  }
  if (DAT_1001ca9c != 1) {
    return DAT_1001ca9c;
  }
  lpWideCharStr_00 = (LPCWSTR)0x0;
  if (param_7 == 0) {
    param_7 = DAT_1001caf8;
  }
  iVar1 = MultiByteToWideChar(param_7,DAT_1001d9d8 | 1,param_3,param_4,(LPWSTR)0x0,0);
  if (iVar1 == 0) {
    return 0;
  }
  lpWideCharStr = (LPWSTR)FUN_100122ac(iVar1 * 2);
  if (lpWideCharStr == (LPWSTR)0x0) {
    return 0;
  }
  iVar2 = MultiByteToWideChar(param_7,1,param_3,param_4,lpWideCharStr,iVar1);
  if ((iVar2 != 0) &&
     (iStack_8 = (*DAT_1001caa4)(param_1,param_2,lpWideCharStr,iVar1,0,0), iStack_8 != 0)) {
    if ((param_2 & 0x400) == 0) {
      lpWideCharStr_00 = (LPCWSTR)FUN_100122ac(iStack_8 * 2);
      if ((lpWideCharStr_00 == (LPCWSTR)0x0) ||
         (iVar1 = (*DAT_1001caa4)(param_1,param_2,lpWideCharStr,iVar1,lpWideCharStr_00,iStack_8),
         iVar1 == 0)) goto LAB_10012f7f;
      if (param_6 == 0) {
        iStack_8 = WideCharToMultiByte(param_7,0x220,lpWideCharStr_00,iStack_8,(LPSTR)0x0,0,
                                       (LPCSTR)0x0,(LPBOOL)0x0);
        iVar1 = iStack_8;
      }
      else {
        iStack_8 = WideCharToMultiByte(param_7,0x220,lpWideCharStr_00,iStack_8,param_5,param_6,
                                       (LPCSTR)0x0,(LPBOOL)0x0);
        iVar1 = iStack_8;
      }
    }
    else {
      if (param_6 == 0) goto LAB_10013018;
      if (param_6 < iStack_8) goto LAB_10012f7f;
      iVar1 = (*DAT_1001caa4)(param_1,param_2,lpWideCharStr,iVar1,param_5,param_6);
    }
    if (iVar1 != 0) {
LAB_10013018:
      FUN_10012223((int)lpWideCharStr);
      FUN_10012223((int)lpWideCharStr_00);
      return iStack_8;
    }
  }
LAB_10012f7f:
  FUN_10012223((int)lpWideCharStr);
  FUN_10012223((int)lpWideCharStr_00);
  return 0;
}



/* ==== FUN_10013033 @ 10013033 ==== 
 * signature: ushort __cdecl FUN_10013033(int param_1, ushort param_2)
 * body: 10013033-100130ad
 */

ushort __cdecl FUN_10013033(int param_1,ushort param_2)

{
  int iVar1;
  byte local_c;
  byte local_b;
  undefined1 local_a;
  ushort local_6;
  
  if (param_1 + 1U < 0x101) {
    local_6 = *(ushort *)(PTR_DAT_1001cb00 + param_1 * 2);
  }
  else {
    local_c = (byte)((uint)param_1 >> 8);
    if ((PTR_DAT_1001cb00[(uint)local_c * 2 + 1] & 0x80) == 0) {
      iVar1 = 1;
      local_b = 0;
      local_c = (byte)param_1;
    }
    else {
      iVar1 = 2;
      local_a = 0;
      local_b = (byte)param_1;
    }
    iVar1 = FUN_100158f4(1,(LPCSTR)&local_c,iVar1,&local_6,0,0);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return local_6 & param_2;
}



/* ==== FUN_100130ae @ 100130ae ==== 
 * signature: byte * __cdecl FUN_100130ae(byte * param_1, byte * param_2, int param_3)
 * body: 100130ae-1001314b
 */

byte * __cdecl FUN_100130ae(byte *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  if (DAT_1001ce24 == 0) {
    param_1 = (byte *)FUN_100117f0((char *)param_1,(char *)param_2,param_3);
  }
  else {
    FUN_10012d81(0x19);
    pbVar4 = param_1;
    do {
      while( true ) {
        pbVar3 = pbVar4;
        iVar2 = param_3;
        pbVar4 = pbVar3;
        if (param_3 == 0) goto joined_r0x1001311c;
        iVar2 = param_3 + -1;
        bVar1 = *param_2;
        if ((*(byte *)((int)&DAT_1001cd20 + bVar1 + 1) & 4) == 0) break;
        *pbVar3 = bVar1;
        pbVar4 = pbVar3 + 1;
        if (iVar2 == 0) {
          *pbVar3 = 0;
          goto joined_r0x1001311c;
        }
        iVar2 = param_3 + -2;
        bVar1 = param_2[1];
        param_2 = param_2 + 2;
        *pbVar4 = bVar1;
        param_3 = iVar2;
        pbVar4 = pbVar3 + 2;
        if (bVar1 == 0) {
          *pbVar3 = 0;
          goto joined_r0x1001311c;
        }
      }
      *pbVar3 = bVar1;
      pbVar4 = pbVar3 + 1;
      param_2 = param_2 + 1;
      param_3 = iVar2;
    } while (bVar1 != 0);
joined_r0x1001311c:
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pbVar4 = 0;
      pbVar4 = pbVar4 + 1;
    }
    FUN_10012de9(0x19);
  }
  return param_1;
}



/* ==== FUN_1001314c @ 1001314c ==== 
 * signature: undefined __cdecl FUN_1001314c(int param_1)
 * body: 1001314c-10013186
 */

void __cdecl FUN_1001314c(int param_1)

{
  DAT_1001ce3c = 0;
  if (param_1 == -2) {
    DAT_1001ce3c = 1;
    GetOEMCP();
  }
  else if (param_1 == -3) {
    DAT_1001ce3c = 1;
                    /* WARNING: Could not recover jumptable at 0x10013180. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    GetACP();
    return;
  }
  return;
}



/* ==== FUN_10013187 @ 10013187 ==== 
 * signature: undefined4 __cdecl FUN_10013187(int param_1)
 * body: 10013187-100131c5
 */

undefined4 __cdecl FUN_10013187(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0x3a4) {
    uVar1 = 0x411;
  }
  else if (param_1 == 0x3a8) {
    uVar1 = 0x804;
  }
  else if (param_1 == 0x3b5) {
    uVar1 = 0x412;
  }
  else if (param_1 == 0x3b6) {
    uVar1 = 0x404;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_100131c6 @ 100131c6 ==== 
 * signature: undefined __stdcall FUN_100131c6(void)
 * body: 100131c6-100131e9
 */

void FUN_100131c6(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_1001cd20;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_1001ce24 = 0;
  DAT_1001ce28 = 0;
  DAT_1001ce30 = 0;
  DAT_1001ce34 = 0;
  DAT_1001ce38 = 0;
  return;
}



/* ==== FUN_100131ea @ 100131ea ==== 
 * signature: undefined4 __cdecl FUN_100131ea(int param_1)
 * body: 100131ea-100133ce
 */

undefined4 __cdecl FUN_100131ea(int param_1)

{
  byte *pbVar1;
  byte bVar2;
  UINT CodePage;
  undefined4 uVar3;
  UINT *pUVar4;
  BOOL BVar5;
  uint uVar6;
  int iVar7;
  BYTE *pBVar8;
  uint uVar9;
  undefined4 *puVar10;
  byte *pbVar11;
  _cpinfo local_20;
  int local_c;
  int local_8;
  
  FUN_10012d81(0x19);
  CodePage = FUN_1001314c(param_1);
  if (DAT_1001ce24 == CodePage) {
    FUN_10012de9(0x19);
    uVar3 = 0;
  }
  else if (CodePage == 0) {
    FUN_100131c6();
    FUN_10012de9(0x19);
    uVar3 = 0;
  }
  else {
    local_8 = 0;
    pUVar4 = &DAT_1001ce48;
    do {
      if (*pUVar4 == CodePage) {
        uVar9 = 0;
        puVar10 = &DAT_1001cd20;
        for (iVar7 = 0x40; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar10 = 0;
          puVar10 = puVar10 + 1;
        }
        *(undefined1 *)puVar10 = 0;
        local_c = local_8 * 6;
        do {
          pbVar11 = &DAT_1001ce58 + (local_c + uVar9) * 8;
          bVar2 = *pbVar11;
          while ((bVar2 != 0 && (pbVar11[1] != 0))) {
            uVar6 = (uint)*pbVar11;
            if (uVar6 <= pbVar11[1]) {
              bVar2 = (&DAT_1001ce40)[uVar9];
              do {
                pbVar1 = (byte *)((int)&DAT_1001cd20 + uVar6 + 1);
                *pbVar1 = *pbVar1 | bVar2;
                uVar6 = uVar6 + 1;
              } while (uVar6 <= pbVar11[1]);
            }
            pbVar11 = pbVar11 + 2;
            bVar2 = *pbVar11;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < 4);
        DAT_1001ce24 = CodePage;
        DAT_1001ce28 = FUN_10013187(CodePage);
        iVar7 = local_8 * 0x30;
        DAT_1001ce30 = *(undefined4 *)(&DAT_1001ce4c + iVar7);
        DAT_1001ce34 = *(undefined4 *)(&DAT_1001ce50 + iVar7);
        DAT_1001ce38 = *(undefined4 *)(&DAT_1001ce54 + iVar7);
        FUN_10012de9(0x19);
        return 0;
      }
      pUVar4 = pUVar4 + 0xc;
      local_8 = local_8 + 1;
    } while (pUVar4 < &DAT_1001cf38);
    BVar5 = GetCPInfo(CodePage,&local_20);
    if (BVar5 == 1) {
      puVar10 = &DAT_1001cd20;
      for (iVar7 = 0x40; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      if (local_20.MaxCharSize < 2) {
        DAT_1001ce28 = 0;
        DAT_1001ce24 = 0;
      }
      else {
        pBVar8 = local_20.LeadByte;
        while ((local_20.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
          uVar9 = (uint)*pBVar8;
          if (uVar9 <= pBVar8[1]) {
            do {
              pbVar11 = (byte *)((int)&DAT_1001cd20 + uVar9 + 1);
              *pbVar11 = *pbVar11 | 4;
              uVar9 = uVar9 + 1;
            } while (uVar9 <= pBVar8[1]);
          }
          pBVar8 = pBVar8 + 2;
          local_20.LeadByte[0] = *pBVar8;
        }
        uVar9 = 1;
        do {
          pbVar11 = (byte *)((int)&DAT_1001cd20 + uVar9 + 1);
          *pbVar11 = *pbVar11 | 8;
          uVar9 = uVar9 + 1;
        } while (uVar9 < 0xff);
        DAT_1001ce24 = CodePage;
        DAT_1001ce28 = FUN_10013187(CodePage);
      }
      DAT_1001ce30 = 0;
      DAT_1001ce34 = 0;
      DAT_1001ce38 = 0;
      FUN_10012de9(0x19);
      uVar3 = 0;
    }
    else if (DAT_1001ce3c == 0) {
      FUN_10012de9(0x19);
      uVar3 = 0xffffffff;
    }
    else {
      FUN_100131c6();
      FUN_10012de9(0x19);
      uVar3 = 0;
    }
  }
  return uVar3;
}



/* ==== FUN_100133cf @ 100133cf ==== 
 * signature: undefined __stdcall FUN_100133cf(void)
 * body: 100133cf-100133d9
 */

void FUN_100133cf(void)

{
  FUN_100131ea(-3);
  return;
}



/* ==== FUN_100133da @ 100133da ==== 
 * signature: char * __cdecl FUN_100133da(char * param_1, uint param_2)
 * body: 100133da-10013406
 */

char * __cdecl FUN_100133da(char *param_1,uint param_2)

{
  char *pcVar1;
  
  FUN_10012d81(0xc);
  pcVar1 = FUN_10013436(0,param_1,param_2);
  FUN_10012de9(0xc);
  return pcVar1;
}



/* ==== FUN_10013407 @ 10013407 ==== 
 * signature: char * __cdecl FUN_10013407(int param_1, char * param_2, uint param_3)
 * body: 10013407-10013435
 */

char * __cdecl FUN_10013407(int param_1,char *param_2,uint param_3)

{
  char *pcVar1;
  
  FUN_10012d81(0xc);
  pcVar1 = FUN_10013436(param_1,param_2,param_3);
  FUN_10012de9(0xc);
  return pcVar1;
}



/* ==== FUN_10013436 @ 10013436 ==== 
 * signature: char * __cdecl FUN_10013436(int param_1, char * param_2, uint param_3)
 * body: 10013436-1001352c
 */

char * __cdecl FUN_10013436(int param_1,char *param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  DWORD *pDVar3;
  DWORD DVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  CHAR local_110 [260];
  LPSTR local_c;
  char local_8 [4];
  
  if (param_1 == 0) {
    DVar4 = GetCurrentDirectoryA(0x104,local_110);
  }
  else {
    uVar2 = FUN_1001352d((char)param_1);
    if (uVar2 == 0) {
      pDVar3 = FUN_100135bb();
      *pDVar3 = 0xf;
      pDVar3 = FUN_100135b2();
      *pDVar3 = 0xd;
      return (char *)0x0;
    }
    local_8[0] = (char)param_1 + '@';
    local_8[1] = 0x3a;
    local_8[2] = 0x2e;
    local_8[3] = 0;
    DVar4 = GetFullPathNameA(local_8,0x104,local_110,&local_c);
  }
  if ((DVar4 != 0) && (uVar2 = DVar4 + 1, uVar2 < 0x105)) {
    if (param_2 == (char *)0x0) {
      if ((int)uVar2 <= (int)param_3) {
        uVar2 = param_3;
      }
      param_2 = (char *)FUN_100122ac(uVar2);
      if (param_2 != (char *)0x0) {
LAB_100134fb:
        uVar2 = 0xffffffff;
        pcVar6 = local_110;
        do {
          pcVar7 = pcVar6;
          if (uVar2 == 0) break;
          uVar2 = uVar2 - 1;
          pcVar7 = pcVar6 + 1;
          cVar1 = *pcVar6;
          pcVar6 = pcVar7;
        } while (cVar1 != '\0');
        uVar2 = ~uVar2;
        pcVar6 = pcVar7 + -uVar2;
        pcVar7 = param_2;
        for (uVar5 = uVar2 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
          pcVar6 = pcVar6 + 4;
          pcVar7 = pcVar7 + 4;
        }
        for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *pcVar7 = *pcVar6;
          pcVar6 = pcVar6 + 1;
          pcVar7 = pcVar7 + 1;
        }
        return param_2;
      }
      pDVar3 = FUN_100135b2();
      *pDVar3 = 0xc;
    }
    else {
      if ((int)uVar2 <= (int)param_3) goto LAB_100134fb;
      pDVar3 = FUN_100135b2();
      *pDVar3 = 0x22;
    }
  }
  return (char *)0x0;
}



/* ==== FUN_1001352d @ 1001352d ==== 
 * signature: uint __cdecl FUN_1001352d(char param_1)
 * body: 1001352d-1001353e
 */

uint __cdecl FUN_1001352d(char param_1)

{
  DWORD DVar1;
  
  DVar1 = GetLogicalDrives();
  return DVar1 >> (param_1 - 1U & 0x1f) & 1;
}



/* ==== FUN_1001353f @ 1001353f ==== 
 * signature: undefined __cdecl FUN_1001353f(undefined * param_1)
 * body: 1001353f-100135b1
 */

void __cdecl FUN_1001353f(undefined *param_1)

{
  DWORD *pDVar1;
  undefined **ppuVar2;
  int iVar3;
  
  pDVar1 = FUN_100135bb();
  iVar3 = 0;
  *pDVar1 = (DWORD)param_1;
  ppuVar2 = (undefined **)&DAT_1001cf38;
  do {
    if (*ppuVar2 == param_1) {
      pDVar1 = FUN_100135b2();
      *pDVar1 = *(DWORD *)(iVar3 * 8 + 0x1001cf3c);
      return;
    }
    ppuVar2 = ppuVar2 + 2;
    iVar3 = iVar3 + 1;
  } while (ppuVar2 < &PTR_DAT_1001d0a0);
  if ((param_1 < (undefined *)0x13) || ((undefined *)0x24 < param_1)) {
    if ((param_1 < (undefined *)0xbc) || ((undefined *)0xca < param_1)) {
      pDVar1 = FUN_100135b2();
      *pDVar1 = 0x16;
    }
    else {
      pDVar1 = FUN_100135b2();
      *pDVar1 = 8;
    }
  }
  else {
    pDVar1 = FUN_100135b2();
    *pDVar1 = 0xd;
  }
  return;
}



/* ==== FUN_100135b2 @ 100135b2 ==== 
 * signature: DWORD * __stdcall FUN_100135b2(void)
 * body: 100135b2-100135ba
 */

DWORD * FUN_100135b2(void)

{
  DWORD *pDVar1;
  
  pDVar1 = FUN_10014a58();
  return pDVar1 + 2;
}



/* ==== FUN_100135bb @ 100135bb ==== 
 * signature: DWORD * __stdcall FUN_100135bb(void)
 * body: 100135bb-100135c3
 */

DWORD * FUN_100135bb(void)

{
  DWORD *pDVar1;
  
  pDVar1 = FUN_10014a58();
  return pDVar1 + 3;
}



/* ==== FUN_100135c4 @ 100135c4 ==== 
 * signature: undefined4 __cdecl FUN_100135c4(byte * param_1, byte * param_2)
 * body: 100135c4-10013627
 */

undefined4 __cdecl FUN_100135c4(byte *param_1,byte *param_2)

{
  if (DAT_1001ce24 != 0) {
    FUN_10012d81(0x19);
    for (; (param_1 <= param_2 && (*param_1 != 0)); param_1 = param_1 + 1) {
      if ((*(byte *)((int)&DAT_1001cd20 + *param_1 + 1) & 4) != 0) {
        param_1 = param_1 + 1;
        if (param_2 == param_1) {
          FUN_10012de9(0x19);
          return 0xffffffff;
        }
        if (*param_1 == 0) break;
      }
    }
    FUN_10012de9(0x19);
  }
  return 0;
}



/* ==== FUN_10013628 @ 10013628 ==== 
 * signature: int __stdcall FUN_10013628(void)
 * body: 10013628-1001366c
 */

int FUN_10013628(void)

{
  DWORD DVar1;
  uint uVar2;
  int iVar3;
  byte local_108;
  char local_107;
  
  iVar3 = 0;
  DVar1 = GetCurrentDirectoryA(0x104,(LPSTR)&local_108);
  if ((DVar1 != 0) && (local_107 == ':')) {
    uVar2 = FUN_10011856((uint)local_108);
    iVar3 = uVar2 - 0x40;
  }
  return iVar3;
}



/* ==== FUN_1001366d @ 1001366d ==== 
 * signature: undefined4 __cdecl FUN_1001366d(uint param_1)
 * body: 1001366d-100136fc
 */

undefined4 __cdecl FUN_1001366d(uint param_1)

{
  int iVar1;
  ushort local_c;
  short local_a;
  CHAR local_6;
  undefined1 local_5;
  
  local_5 = (undefined1)param_1;
  if (param_1 < 0x100) {
    if (((*(ushort *)(&DAT_1001cb0a + (param_1 & 0xff) * 2) & 0x103) == 0) &&
       ((*(byte *)((int)&DAT_1001cd20 + (param_1 & 0xff) + 1) & 1) == 0)) {
      return 0;
    }
  }
  else {
    local_c = 0;
    local_a = 0;
    local_6 = (CHAR)(param_1 >> 8);
    if (DAT_1001ce24 == 0) {
      return 0;
    }
    iVar1 = FUN_100158f4(1,&local_6,2,&local_c,DAT_1001ce24,DAT_1001ce28);
    if (iVar1 == 0) {
      return 0;
    }
    if ((local_a != 0) || ((local_c & 0x103) == 0)) {
      return 0;
    }
  }
  return 1;
}



/* ==== FUN_100136fd @ 100136fd ==== 
 * signature: int __cdecl FUN_100136fd(byte * param_1, byte * param_2)
 * body: 100136fd-10013866
 */

int __cdecl FUN_100136fd(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  ushort uVar5;
  byte *pbVar6;
  ushort local_6;
  
  if (DAT_1001ce24 == 0) {
    iVar3 = FUN_10011814(param_1,param_2);
  }
  else {
    FUN_10012d81(0x19);
    do {
      bVar1 = *param_1;
      local_6 = (ushort)bVar1;
      pbVar4 = param_1 + 1;
      if ((*(byte *)((int)&DAT_1001cd20 + bVar1 + 1) & 4) == 0) {
        if ((0x40 < local_6) && (local_6 < 0x5b)) {
          local_6 = local_6 + 0x20;
        }
      }
      else {
        bVar2 = *pbVar4;
        if (bVar2 == 0) {
          local_6 = 0;
        }
        else {
          pbVar4 = param_1 + 2;
          local_6 = CONCAT11(bVar1,bVar2);
          if ((local_6 < (ushort)DAT_1001ce30) || (DAT_1001ce30._2_2_ < local_6)) {
            if ((DAT_1001ce34._2_2_ <= local_6) && (local_6 <= (ushort)DAT_1001ce38)) {
              local_6 = local_6 + DAT_1001ce38._2_2_;
            }
          }
          else {
            local_6 = local_6 + (short)DAT_1001ce34;
          }
        }
      }
      bVar1 = *param_2;
      pbVar6 = param_2 + 1;
      uVar5 = (ushort)bVar1;
      if ((*(byte *)((int)&DAT_1001cd20 + bVar1 + 1) & 4) == 0) {
        if ((0x40 < uVar5) && (uVar5 < 0x5b)) {
          uVar5 = uVar5 + 0x20;
        }
      }
      else {
        bVar2 = *pbVar6;
        if (bVar2 == 0) {
          uVar5 = 0;
        }
        else {
          pbVar6 = param_2 + 2;
          uVar5 = CONCAT11(bVar1,bVar2);
          if ((uVar5 < (ushort)DAT_1001ce30) || (DAT_1001ce30._2_2_ < uVar5)) {
            if ((DAT_1001ce34._2_2_ <= uVar5) && (uVar5 <= (ushort)DAT_1001ce38)) {
              uVar5 = uVar5 + DAT_1001ce38._2_2_;
            }
          }
          else {
            uVar5 = uVar5 + (short)DAT_1001ce34;
          }
        }
      }
      if (uVar5 != local_6) {
        FUN_10012de9(0x19);
        return (-(uint)(uVar5 < local_6) & 2) - 1;
      }
      param_1 = pbVar4;
      param_2 = pbVar6;
    } while (local_6 != 0);
    FUN_10012de9(0x19);
    iVar3 = 0;
  }
  return iVar3;
}



/* ==== FUN_10013867 @ 10013867 ==== 
 * signature: byte * __cdecl FUN_10013867(byte * param_1, uint param_2)
 * body: 10013867-100138e4
 */

byte * __cdecl FUN_10013867(byte *param_1,uint param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  bool bVar4;
  
  pbVar2 = (byte *)0x0;
  if (DAT_1001ce24 == 0) {
    pbVar2 = (byte *)_strrchr((char *)param_1,param_2);
  }
  else {
    FUN_10012d81(0x19);
    do {
      bVar1 = *param_1;
      if ((*(byte *)((int)&DAT_1001cd20 + bVar1 + 1) & 4) == 0) {
        bVar4 = bVar1 == param_2;
LAB_100138c9:
        pbVar3 = param_1;
        if (bVar4) {
          pbVar2 = param_1;
        }
      }
      else {
        pbVar3 = param_1 + 1;
        if (*pbVar3 == 0) {
          bVar4 = pbVar2 == (byte *)0x0;
          param_1 = pbVar3;
          goto LAB_100138c9;
        }
        if (CONCAT11(bVar1,*pbVar3) == param_2) {
          pbVar2 = param_1;
        }
      }
      param_1 = pbVar3 + 1;
    } while (*pbVar3 != 0);
    FUN_10012de9(0x19);
  }
  return pbVar2;
}



/* ==== FUN_100138e5 @ 100138e5 ==== 
 * signature: int __cdecl FUN_100138e5(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6)
 * body: 100138e5-100139a3
 */

int __cdecl FUN_100138e5(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_24 [8];
  int local_1c;
  int local_14;
  uint local_10;
  int local_8;
  
  uVar2 = param_1 - 0x76c;
  if (((int)uVar2 < 0x46) || (0x8a < (int)uVar2)) {
    iVar3 = -1;
  }
  else {
    iVar1 = *(int *)(&DAT_1001dacc + param_2 * 4) + param_3;
    if (((uVar2 & 3) == 0) && (2 < param_2)) {
      iVar1 = iVar1 + 1;
    }
    FUN_10015a7b();
    local_14 = param_2 + -1;
    local_1c = param_4;
    iVar3 = ((((param_1 - 0x76dU & 0xfffffffc) + (uVar2 * 0x16d + iVar1) * 4) * 6 + param_4) * 0x3c
            + param_5) * 0x3c + param_6 + 0x7c558180 + DAT_1001da40;
    if ((DAT_1001da44 != 0) &&
       (local_10 = uVar2, local_8 = iVar1, iVar1 = FUN_10015c8c((int)local_24), iVar1 != 0)) {
      iVar3 = iVar3 + -0xe10;
    }
  }
  return iVar3;
}



/* ==== FUN_100139a4 @ 100139a4 ==== 
 * signature: byte * __cdecl FUN_100139a4(byte * param_1, byte * param_2)
 * body: 100139a4-10013a50
 */

byte * __cdecl FUN_100139a4(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  if (DAT_1001ce24 == 0) {
    pbVar2 = FUN_10015d3c(param_1,param_2);
  }
  else {
    FUN_10012d81(0x19);
    if (*param_1 != 0) {
      pbVar2 = param_2;
      bVar1 = *param_2;
joined_r0x100139e8:
      do {
        if (bVar1 != 0) {
          bVar1 = *pbVar2;
          if ((*(byte *)((int)&DAT_1001cd20 + bVar1 + 1) & 4) == 0) {
            pbVar3 = pbVar2;
            if (*param_1 != bVar1) goto LAB_10013a13;
          }
          else if (((*param_1 != bVar1) || (param_1[1] != pbVar2[1])) &&
                  (pbVar3 = pbVar2 + 1, *pbVar3 != 0)) {
LAB_10013a13:
            pbVar2 = pbVar3 + 1;
            bVar1 = pbVar3[1];
            goto joined_r0x100139e8;
          }
        }
        if (((*pbVar2 != 0) ||
            (((*(byte *)((int)&DAT_1001cd20 + *param_1 + 1) & 4) != 0 &&
             (param_1 = param_1 + 1, *param_1 == 0)))) ||
           (param_1 = param_1 + 1, pbVar2 = param_2, bVar1 = *param_2, *param_1 == 0)) break;
      } while( true );
    }
    FUN_10012de9(0x19);
    pbVar2 = (byte *)((*param_1 == 0) - 1 & (uint)param_1);
  }
  return pbVar2;
}



/* ==== FUN_10013a51 @ 10013a51 ==== 
 * signature: uint __cdecl FUN_10013a51(uint param_1)
 * body: 10013a51-10013ac0
 */

uint __cdecl FUN_10013a51(uint param_1)

{
  int iVar1;
  CHAR local_c;
  undefined1 local_b;
  CHAR local_6;
  undefined1 local_5;
  
  if (param_1 < 0x100) {
    if ((0x40 < (int)param_1) && ((int)param_1 < 0x5b)) {
      return param_1 + 0x20;
    }
  }
  else {
    local_6 = (CHAR)(param_1 >> 8);
    local_5 = (undefined1)param_1;
    if (((*(byte *)((int)&DAT_1001cd20 + (param_1 >> 8 & 0xff) + 1) & 4) != 0) &&
       (iVar1 = FUN_10012dff(DAT_1001ce28,0x100,&local_6,2,&local_c,2,DAT_1001ce24), iVar1 != 0)) {
      return (uint)CONCAT11(local_c,local_b);
    }
  }
  return param_1;
}



/* ==== FUN_10013ac1 @ 10013ac1 ==== 
 * signature: undefined __stdcall FUN_10013ac1(void)
 * body: 10013ac1-10013ae7
 */

void FUN_10013ac1(void)

{
  if (((DAT_1001d0ed & 0x80) != 0) && (DAT_1001d0f4 < 4)) {
    DAT_1001d0bc = 0x4000;
    DAT_1001d0c0 = 0x40000;
  }
  return;
}



/* ==== FUN_10013ae8 @ 10013ae8 ==== 
 * signature: undefined __stdcall FUN_10013ae8(void)
 * body: 10013ae8-10013b4c
 */

void FUN_10013ae8(void)

{
  LPVOID lpAddress;
  undefined4 *lpAddress_00;
  BOOL BVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_1001a1a0;
  do {
    lpAddress = (LPVOID)*puVar2;
    if (((lpAddress != (LPVOID)0x0) && (BVar1 = VirtualFree(lpAddress,puVar2[1],0x4000), BVar1 != 0)
        ) && (BVar1 = VirtualFree(lpAddress,0,0x8000), BVar1 != 0)) {
      *puVar2 = 0;
    }
    puVar2 = puVar2 + 3;
    lpAddress_00 = DAT_1001a198;
  } while (puVar2 < &DAT_1001a4a0);
  do {
    if (lpAddress_00 == (undefined4 *)0x0) {
      return;
    }
    puVar2 = (undefined4 *)*lpAddress_00;
    BVar1 = VirtualFree(lpAddress_00,0,0x8000);
    lpAddress_00 = puVar2;
  } while (BVar1 != 0);
  return;
}



/* ==== FUN_10013b4d @ 10013b4d ==== 
 * signature: undefined4 __stdcall FUN_10013b4d(void)
 * body: 10013b4d-10013ba2
 */

undefined4 FUN_10013b4d(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar4 = VirtualAlloc((LPVOID)0x0,0x1000,0x1000,4);
  if (puVar4 == (undefined4 *)0x0) {
    uVar5 = 0;
  }
  else {
    *puVar4 = DAT_1001a198;
    DAT_1001d0a8 = puVar4 + 2;
    puVar3 = puVar4 + 4;
    DAT_1001a198 = puVar4;
    puVar2 = DAT_1001d0a8;
    while (puVar1 = puVar3, puVar2 < puVar4 + 0x3fe) {
      *puVar2 = puVar1;
      puVar3 = puVar1 + 2;
      puVar2 = puVar1;
    }
    puVar4[0x3fe] = 0;
    uVar5 = 1;
  }
  return uVar5;
}



/* ==== FUN_10013ba3 @ 10013ba3 ==== 
 * signature: undefined4 * __stdcall FUN_10013ba3(void)
 * body: 10013ba3-10013bc7
 */

undefined4 * FUN_10013ba3(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  if ((DAT_1001d0a8 == (undefined4 *)0x0) && (iVar2 = FUN_10013b4d(), iVar2 == 0)) {
    return (undefined4 *)0x0;
  }
  puVar1 = DAT_1001d0a8;
  DAT_1001d0a8 = (undefined4 *)*DAT_1001d0a8;
  return puVar1;
}



/* ==== FUN_10013bc8 @ 10013bc8 ==== 
 * signature: undefined __stdcall FUN_10013bc8(void)
 * body: 10013bc8-10013bd2
 */

void FUN_10013bc8(void)

{
  FUN_10012831(0x12);
  return;
}



/* ==== FUN_10013bd3 @ 10013bd3 ==== 
 * signature: int * __cdecl FUN_10013bd3(uint param_1)
 * body: 10013bd3-10013cc2
 */

int * __cdecl FUN_10013bd3(uint param_1)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = (int *)PTR_DAT_1001d0a0;
  for (piVar2 = (int *)PTR_DAT_1001d0a4; PTR_DAT_1001d0a0 = (undefined *)piVar3,
      piVar2 != &DAT_1001d0ac; piVar2 = (int *)*piVar2) {
    if (((byte)piVar2[1] & 3) == 1) {
      while( true ) {
        piVar3 = (int *)*piVar2;
        if (param_1 <= ((piVar3[1] & 0xfffffffcU) - (piVar2[1] & 0xfffffffcU)) - 4) {
          return piVar2;
        }
        if (((byte)piVar3[1] & 3) != 1) break;
        *piVar2 = *piVar3;
        *piVar3 = (int)DAT_1001d0a8;
        DAT_1001d0a8 = piVar3;
      }
    }
    piVar3 = (int *)PTR_DAT_1001d0a0;
  }
  if (piVar3 != (int *)PTR_DAT_1001d0a4) {
    do {
      puVar1 = (uint *)(piVar3 + 1);
      if (((byte)*puVar1 & 3) == 1) {
        while( true ) {
          piVar2 = (int *)*piVar3;
          if (param_1 <= ((piVar2[1] & 0xfffffffcU) - (*puVar1 & 0xfffffffc)) - 4) {
            return piVar3;
          }
          if (((byte)piVar2[1] & 3) != 1) break;
          *piVar3 = *piVar2;
          *piVar2 = (int)DAT_1001d0a8;
          DAT_1001d0a8 = piVar2;
          if (piVar2 == (int *)PTR_DAT_1001d0a4) {
            if (param_1 <= ((*(uint *)(*piVar3 + 4) & 0xfffffffc) - (*puVar1 & 0xfffffffc)) - 4) {
              PTR_DAT_1001d0a4 = (undefined *)piVar3;
              return piVar3;
            }
            PTR_DAT_1001d0a4 = (undefined *)piVar3;
            return (int *)0x0;
          }
        }
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)PTR_DAT_1001d0a4);
  }
  return (int *)0x0;
}



/* ==== FUN_10013cc3 @ 10013cc3 ==== 
 * signature: undefined4 __cdecl FUN_10013cc3(int param_1)
 * body: 10013cc3-10013d27
 */

undefined4 __cdecl FUN_10013cc3(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = -1;
  uVar1 = param_1 + 0x1003U & 0xfffff000;
  iVar3 = 0;
  piVar4 = &DAT_1001a1a8;
  do {
    if (uVar1 <= (uint)(*piVar4 - piVar4[-1])) {
      uVar2 = FUN_10013dac(iVar3,uVar1);
      return uVar2;
    }
    if ((iVar5 == -1) && (piVar4[-2] == 0)) {
      iVar5 = iVar3;
    }
    piVar4 = piVar4 + 3;
    iVar3 = iVar3 + 1;
  } while (piVar4 < (int *)0x1001a4a8);
  if (iVar5 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_10013d28(iVar5,uVar1);
  }
  return uVar2;
}



/* ==== FUN_10013d28 @ 10013d28 ==== 
 * signature: undefined4 __cdecl FUN_10013d28(int param_1, uint param_2)
 * body: 10013d28-10013dab
 */

undefined4 __cdecl FUN_10013d28(int param_1,uint param_2)

{
  LPVOID pvVar1;
  int iVar2;
  uint dwSize;
  
  dwSize = DAT_1001d0bc + 0xfff & 0xfffff000;
  if (DAT_1001d0bc < DAT_1001d0c0) {
    DAT_1001d0bc = DAT_1001d0bc * 2;
  }
  if (dwSize < param_2) {
    dwSize = param_2;
  }
  pvVar1 = VirtualAlloc((LPVOID)0x0,dwSize,0x2000,4);
  if (pvVar1 != (LPVOID)0x0) {
    (&DAT_1001a1a0)[param_1 * 3] = pvVar1;
    (&DAT_1001a1a8)[param_1 * 3] = dwSize;
    (&DAT_1001a1a4)[param_1 * 3] = 0;
    iVar2 = FUN_10013dac(param_1,param_2);
    if (iVar2 == 0) {
      return 0;
    }
    FUN_10013e59(param_1);
  }
  return 0xffffffff;
}



/* ==== FUN_10013dac @ 10013dac ==== 
 * signature: undefined4 __cdecl FUN_10013dac(int param_1, uint param_2)
 * body: 10013dac-10013e58
 */

undefined4 __cdecl FUN_10013dac(int param_1,uint param_2)

{
  LPVOID pvVar1;
  DWORD DVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *lpAddress;
  uint uVar6;
  
  uVar5 = (&DAT_1001a1a8)[param_1 * 3] - (&DAT_1001a1a4)[param_1 * 3];
  lpAddress = (undefined4 *)((&DAT_1001a1a0)[param_1 * 3] + (&DAT_1001a1a4)[param_1 * 3]);
  if (uVar5 < param_2) {
LAB_10013e4f:
    uVar4 = 0xffffffff;
  }
  else {
    uVar6 = DAT_1001d0b8 + 0xfffU & 0xfffff000;
    uVar6 = ((uint)(param_2 % uVar6 != 0) + param_2 / uVar6) * uVar6;
    if (uVar5 < uVar6) {
      uVar6 = uVar5;
    }
    pvVar1 = VirtualAlloc(lpAddress,uVar6,0x1000,4);
    DVar2 = 0;
    if (pvVar1 == (LPVOID)0x0) {
      DVar2 = GetLastError();
    }
    if (DVar2 != 0) {
      if (DVar2 == 8) goto LAB_10013e4f;
      FUN_10013bc8();
    }
    (&DAT_1001a1a4)[param_1 * 3] = (&DAT_1001a1a4)[param_1 * 3] + uVar6;
    iVar3 = FUN_10015d7a(lpAddress,uVar6);
    if (iVar3 != 0) {
      FUN_10013bc8();
    }
    uVar4 = 0;
  }
  return uVar4;
}



/* ==== FUN_10013e59 @ 10013e59 ==== 
 * signature: undefined __cdecl FUN_10013e59(int param_1)
 * body: 10013e59-10013e92
 */

void __cdecl FUN_10013e59(int param_1)

{
  BOOL BVar1;
  
  BVar1 = VirtualFree((LPVOID)(&DAT_1001a1a0)[param_1 * 3],0,0x8000);
  if (BVar1 == 0) {
    FUN_10013bc8();
  }
  (&DAT_1001a1a0)[param_1 * 3] = 0;
  (&DAT_1001a1a8)[param_1 * 3] = 0;
  (&DAT_1001a1a4)[param_1 * 3] = 0;
  return;
}



/* ==== FUN_10013e93 @ 10013e93 ==== 
 * signature: uint __cdecl FUN_10013e93(uint param_1, int * param_2)
 * body: 10013e93-10013f9e
 */

uint __cdecl FUN_10013e93(uint param_1,int *param_2)

{
  uint uVar1;
  int *piVar2;
  byte bVar3;
  uint uVar4;
  undefined3 extraout_var;
  uint uVar5;
  uint uVar6;
  
  piVar2 = param_2;
  uVar1 = param_2[4];
  uVar5 = param_2[3];
  if (((uVar5 & 0x82) == 0) || ((uVar5 & 0x40) != 0)) {
LAB_10013f90:
    param_2[3] = uVar5 | 0x20;
  }
  else {
    if ((uVar5 & 1) != 0) {
      param_2[1] = 0;
      uVar5 = param_2[3];
      if ((uVar5 & 0x10) == 0) goto LAB_10013f90;
      *param_2 = param_2[2];
      *(byte *)(param_2 + 3) = *(byte *)(param_2 + 3) & 0xfe;
    }
    uVar5 = param_2[3];
    uVar6 = 0;
    uVar4 = uVar5 | 2;
    param_2[3] = uVar4;
    param_2[3] = CONCAT31((int3)(uVar5 >> 8),(char)uVar4) & 0xffffffef;
    param_2[1] = 0;
    if (((param_2[3] & 0x10cU) == 0) &&
       (((param_2 != (int *)&DAT_1001db28 && (param_2 != (int *)&DAT_1001db48)) ||
        (bVar3 = FUN_100162f2(uVar1), CONCAT31(extraout_var,bVar3) == 0)))) {
      FUN_100162a7(piVar2);
    }
    if ((piVar2[3] & 0x108U) == 0) {
      uVar5 = 1;
      uVar6 = FUN_10016031(uVar1,(char *)&param_1,1);
    }
    else {
      uVar5 = *piVar2 - piVar2[2];
      *piVar2 = piVar2[2] + 1;
      piVar2[1] = piVar2[6] + -1;
      if ((int)uVar5 < 1) {
        if ((*(byte *)((int)&DAT_1001d138 + uVar1) & 0x20) != 0) {
          FUN_100161fd(uVar1,0,2);
        }
      }
      else {
        uVar6 = FUN_10016031(uVar1,(char *)piVar2[2],uVar5);
      }
      *(undefined1 *)piVar2[2] = (undefined1)param_1;
    }
    if (uVar6 == uVar5) {
      return param_1 & 0xff;
    }
    *(byte *)(piVar2 + 3) = *(byte *)(piVar2 + 3) | 0x20;
  }
  return 0xffffffff;
}



/* ==== FUN_10013f9f @ 10013f9f ==== 
 * signature: int __cdecl FUN_10013f9f(int * param_1, char * param_2, undefined4 * param_3)
 * body: 10013f9f-1001474f
 */

int __cdecl FUN_10013f9f(int *param_1,char *param_2,undefined4 *param_3)

{
  char cVar1;
  WCHAR *pWVar2;
  WCHAR WVar3;
  uint uVar4;
  short *psVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  undefined8 uVar12;
  char local_258;
  char local_257 [510];
  char cStack_59;
  undefined4 local_58;
  undefined4 local_54;
  uint local_50;
  uint local_4c;
  undefined4 local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  uint local_2c;
  undefined8 local_28;
  int local_20;
  int local_1c;
  char *local_18;
  CHAR local_14 [4];
  CHAR local_10 [2];
  char local_e;
  char local_d;
  undefined8 local_c;
  
  local_20 = 0;
  local_c = CONCAT71(local_c._1_7_,*param_2);
  local_40 = 0;
  if (*param_2 != '\0') {
    pcVar9 = (char *)local_c;
    pcVar11 = (char *)local_c;
    pcVar10 = param_2;
    do {
      param_2 = pcVar10 + 1;
      if (local_20 < 0) {
        return local_20;
      }
      if (((char)(byte)local_c < ' ') || ('x' < (char)(byte)local_c)) {
        uVar4 = 0;
      }
      else {
        uVar4 = (byte)(&DAT_1001bda8)[(char)(byte)local_c] & 0xf;
      }
      local_40 = (int)((char)(&DAT_1001bdc8)[uVar4 * 8 + local_40] >> 4);
      switch(local_40) {
      case 0:
switchD_1001401a_caseD_0:
        local_3c = 0;
        if ((PTR_DAT_1001cb00[(uint)(byte)local_c * 2 + 1] & 0x80) != 0) {
          FUN_100147ea((int)(char)(byte)local_c,param_1,&local_20);
          local_c = CONCAT71(local_c._1_7_,*param_2);
          param_2 = pcVar10 + 2;
        }
        FUN_100147ea((int)(char)(byte)local_c,param_1,&local_20);
        break;
      case 1:
        local_48 = 0;
        local_44 = 0;
        local_34 = 0;
        local_30 = 0;
        local_1c = -1;
        pcVar9 = (char *)0x0;
        local_3c = 0;
        break;
      case 2:
        if ((byte)local_c == 0x20) {
          pcVar9 = (char *)((uint)pcVar9 | 2);
        }
        else if ((byte)local_c == 0x23) {
          pcVar9 = (char *)((uint)pcVar9 | 0x80);
        }
        else if ((byte)local_c == 0x2b) {
          pcVar9 = (char *)((uint)pcVar9 | 1);
        }
        else if ((byte)local_c == 0x2d) {
          pcVar9 = (char *)((uint)pcVar9 | 4);
        }
        else if ((byte)local_c == 0x30) {
          pcVar9 = (char *)((uint)pcVar9 | 8);
        }
        break;
      case 3:
        if ((byte)local_c == 0x2a) {
          local_34 = FUN_10014892((int *)&param_3);
          if (local_34 < 0) {
            local_34 = -local_34;
            pcVar9 = (char *)((uint)pcVar9 | 4);
          }
        }
        else {
          local_34 = (char)(byte)local_c + -0x30 + local_34 * 10;
        }
        break;
      case 4:
        local_1c = 0;
        break;
      case 5:
        if ((byte)local_c == 0x2a) {
          local_1c = FUN_10014892((int *)&param_3);
          if (local_1c < 0) {
            local_1c = -1;
          }
        }
        else {
          local_1c = (char)(byte)local_c + -0x30 + local_1c * 10;
        }
        break;
      case 6:
        if ((byte)local_c == 0x49) {
          if ((*param_2 != '6') || (pcVar10[2] != '4')) {
            local_40 = 0;
            goto switchD_1001401a_caseD_0;
          }
          param_2 = pcVar10 + 3;
          pcVar9 = (char *)((uint)pcVar9 | 0x8000);
        }
        else if ((byte)local_c == 0x68) {
          pcVar9 = (char *)((uint)pcVar9 | 0x20);
        }
        else if ((byte)local_c == 0x6c) {
          pcVar9 = (char *)((uint)pcVar9 | 0x10);
        }
        else if ((byte)local_c == 0x77) {
          pcVar9 = (char *)((uint)pcVar9 | 0x800);
        }
        break;
      case 7:
        pcVar10 = local_18;
        switch((byte)local_c) {
        case 0x43:
          if (((uint)pcVar9 & 0x830) == 0) {
            pcVar9 = (char *)((uint)pcVar9 | 0x800);
          }
        case 99:
          if (((uint)pcVar9 & 0x810) == 0) {
            pcVar11 = (char *)0x1;
            uVar7 = FUN_10014892((int *)&param_3);
            local_258 = (char)uVar7;
          }
          else {
            WVar3 = FUN_100148b5(&param_3);
            pcVar11 = (char *)FUN_1001630c(&local_258,WVar3);
            if ((int)pcVar11 < 0) {
              local_44 = 1;
            }
          }
          pcVar10 = &local_258;
          break;
        case 0x45:
        case 0x47:
          local_48 = 1;
          local_c = CONCAT71(local_c._1_7_,(byte)local_c + 0x20);
        case 0x65:
        case 0x66:
        case 0x67:
          pcVar10 = (char *)((uint)pcVar9 | 0x40);
          local_18 = &local_258;
          if (local_1c < 0) {
            local_1c = 6;
          }
          else if ((local_1c == 0) && ((byte)local_c == 'g')) {
            local_1c = 1;
          }
          local_58 = *param_3;
          local_54 = param_3[1];
          param_3 = param_3 + 2;
          (*(code *)PTR_FUN_1001c568)
                    (&local_58,&local_258,(int)(char)(byte)local_c,local_1c,local_48);
          if ((((uint)pcVar9 & 0x80) != 0) && (local_1c == 0)) {
            (*(code *)PTR_FUN_1001c574)(&local_258);
          }
          if (((byte)local_c == 'g') && (((uint)pcVar9 & 0x80) == 0)) {
            (*(code *)PTR_FUN_1001c56c)(&local_258);
          }
          if (local_258 == '-') {
            pcVar10 = (char *)(CONCAT11((char)((uint)pcVar9 >> 8),(char)pcVar10) | 0x100);
            local_18 = local_257;
          }
          uVar4 = 0xffffffff;
          pcVar11 = local_18;
          do {
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            cVar1 = *pcVar11;
            pcVar11 = pcVar11 + 1;
          } while (cVar1 != '\0');
          pcVar11 = (char *)(~uVar4 - 1);
          pcVar9 = pcVar10;
          pcVar10 = local_18;
          break;
        case 0x53:
          if (((uint)pcVar9 & 0x830) == 0) {
            pcVar9 = (char *)((uint)pcVar9 | 0x800);
          }
        case 0x73:
          iVar8 = 0x7fffffff;
          if (local_1c != -1) {
            iVar8 = local_1c;
          }
          local_c = CONCAT44(local_c._4_4_,iVar8);
          local_18 = (char *)FUN_10014892((int *)&param_3);
          iVar8 = (int)(char *)local_c;
          if (((uint)pcVar9 & 0x810) == 0) {
            if (local_18 == (char *)0x0) {
              local_18 = PTR_DAT_1001d0d0;
            }
            local_c = CONCAT44(local_c._4_4_,(int)(char *)local_c + -1);
            for (pcVar11 = local_18; (iVar8 != 0 && (*pcVar11 != '\0')); pcVar11 = pcVar11 + 1) {
              iVar8 = (int)(char *)local_c;
              local_c._4_4_ = (int)(local_c >> 0x20);
              local_c = CONCAT44(local_c._4_4_,(int)(char *)local_c + -1);
            }
            pcVar11 = pcVar11 + -(int)local_18;
            pcVar10 = local_18;
          }
          else {
            if (local_18 == (char *)0x0) {
              local_18 = PTR_DAT_1001d0e4;
            }
            pcVar11 = (char *)0x0;
            local_28 = CONCAT44(local_28._4_4_,local_18);
            local_3c = 1;
            pcVar10 = local_18;
            if (0 < (int)(char *)local_c) {
              do {
                pcVar10 = local_18;
                if ((*(WCHAR *)local_28 == L'\0') ||
                   (iVar8 = FUN_1001630c(local_10,*(WCHAR *)local_28), pcVar10 = local_18,
                   iVar8 == 0)) break;
                local_28 = CONCAT44(local_28._4_4_,(int)(WCHAR *)local_28 + 2);
                pcVar11 = pcVar11 + iVar8;
              } while ((int)pcVar11 < (int)(char *)local_c);
            }
          }
          break;
        case 0x5a:
          psVar5 = (short *)FUN_10014892((int *)&param_3);
          if ((psVar5 == (short *)0x0) || (pcVar10 = *(char **)(psVar5 + 2), pcVar10 == (char *)0x0)
             ) {
            uVar4 = 0xffffffff;
            local_18 = PTR_DAT_1001d0d0;
            pcVar11 = PTR_DAT_1001d0d0;
            do {
              if (uVar4 == 0) break;
              uVar4 = uVar4 - 1;
              cVar1 = *pcVar11;
              pcVar11 = pcVar11 + 1;
            } while (cVar1 != '\0');
            pcVar11 = (char *)(~uVar4 - 1);
            pcVar10 = local_18;
          }
          else if (((uint)pcVar9 & 0x800) == 0) {
            local_3c = 0;
            pcVar11 = (char *)(int)*psVar5;
          }
          else {
            local_3c = 1;
            pcVar11 = (char *)((uint)(int)*psVar5 >> 1);
          }
          break;
        case 100:
        case 0x69:
          local_2c = 10;
          pcVar9 = (char *)((uint)pcVar9 | 0x40);
          goto LAB_100143cd;
        case 0x6e:
          piVar6 = (int *)FUN_10014892((int *)&param_3);
          if (((uint)pcVar9 & 0x20) == 0) {
            *piVar6 = local_20;
          }
          else {
            *(short *)piVar6 = (short)local_20;
          }
          local_44 = 1;
          pcVar10 = local_18;
          break;
        case 0x6f:
          local_2c = 8;
          if (((uint)pcVar9 & 0x80) != 0) {
            pcVar9 = (char *)((uint)pcVar9 | 0x200);
          }
          goto LAB_100143cd;
        case 0x70:
          local_1c = 8;
        case 0x58:
          local_38 = 7;
          goto LAB_100143ae;
        case 0x75:
          local_2c = 10;
          goto LAB_100143cd;
        case 0x78:
          local_38 = 0x27;
LAB_100143ae:
          local_2c = 0x10;
          if (((uint)pcVar9 & 0x80) != 0) {
            local_e = '0';
            local_30 = 2;
            local_d = (char)local_38 + 'Q';
          }
LAB_100143cd:
          if (((uint)pcVar9 & 0x8000) == 0) {
            if (((uint)pcVar9 & 0x20) == 0) {
              if (((uint)pcVar9 & 0x40) == 0) {
                uVar4 = FUN_10014892((int *)&param_3);
                goto LAB_10014449;
              }
              iVar8 = FUN_10014892((int *)&param_3);
              local_c = (ulonglong)iVar8;
            }
            else if (((uint)pcVar9 & 0x40) == 0) {
              uVar4 = FUN_10014892((int *)&param_3);
              uVar4 = uVar4 & 0xffff;
LAB_10014449:
              local_c = (ulonglong)uVar4;
            }
            else {
              uVar7 = FUN_10014892((int *)&param_3);
              local_c = (ulonglong)(int)(short)uVar7;
            }
          }
          else {
            local_c = FUN_100148a1((int *)&param_3);
          }
          if (((((uint)pcVar9 & 0x40) == 0) || (0 < local_c._4_4_)) || (-1 < (longlong)local_c)) {
            local_28 = local_c;
          }
          else {
            pcVar9 = (char *)((uint)pcVar9 | 0x100);
            local_28 = CONCAT44(-(local_c._4_4_ + (uint)((char *)local_c != (char *)0x0)),
                                -(int)(char *)local_c);
          }
          if (((uint)pcVar9 & 0x8000) == 0) {
            local_28 = local_28 & 0xffffffff;
          }
          if (local_1c < 0) {
            local_1c = 1;
          }
          else {
            pcVar9 = (char *)((uint)pcVar9 & 0xfffffff7);
          }
          if ((local_28._4_4_ == 0) && ((WCHAR *)local_28 == (WCHAR *)0x0)) {
            local_30 = 0;
          }
          local_18 = &cStack_59;
          while( true ) {
            iVar8 = local_1c + -1;
            if (((local_1c < 1) && (local_28._4_4_ == 0)) && ((WCHAR *)local_28 == (WCHAR *)0x0))
            break;
            local_4c = (int)local_2c >> 0x1f;
            local_50 = local_2c;
            local_1c = iVar8;
            uVar12 = FUN_10016414((uint)(WCHAR *)local_28,local_28._4_4_,local_2c,local_4c);
            local_c = CONCAT44(local_c._4_4_,(int)uVar12 + 0x30);
            local_28 = FUN_100163b4((uint)(WCHAR *)local_28,local_28._4_4_,local_50,local_4c);
            if (0x39 < (int)(char *)local_c) {
              local_c = CONCAT44(local_c._4_4_,(int)(char *)local_c + local_38);
            }
            pcVar11 = local_18 + -1;
            *local_18 = (byte)local_c;
            local_18 = pcVar11;
          }
          pcVar11 = &cStack_59 + -(int)local_18;
          pcVar10 = local_18 + 1;
          local_1c = iVar8;
          if ((((uint)pcVar9 & 0x200) != 0) && ((*pcVar10 != '0' || (pcVar11 == (char *)0x0)))) {
            pcVar11 = (char *)((int)&local_58 + -(int)local_18);
            *local_18 = '0';
            pcVar10 = local_18;
          }
        }
        local_18 = pcVar10;
        if (local_44 == 0) {
          if (((uint)pcVar9 & 0x40) != 0) {
            if (((uint)pcVar9 & 0x100) == 0) {
              if (((uint)pcVar9 & 1) == 0) {
                if (((uint)pcVar9 & 2) == 0) goto LAB_1001467e;
                local_e = ' ';
              }
              else {
                local_e = '+';
              }
            }
            else {
              local_e = '-';
            }
            local_30 = 1;
          }
LAB_1001467e:
          local_2c = (local_34 - (int)pcVar11) - local_30;
          if (((uint)pcVar9 & 0xc) == 0) {
            write_multi_char(0x20,local_2c,param_1,&local_20);
          }
          FUN_1001485b(&local_e,local_30,param_1,&local_20);
          if ((((uint)pcVar9 & 8) != 0) && (((uint)pcVar9 & 4) == 0)) {
            write_multi_char(0x30,local_2c,param_1,&local_20);
          }
          if ((local_3c == 0) || ((int)pcVar11 < 1)) {
            FUN_1001485b(local_18,(int)pcVar11,param_1,&local_20);
          }
          else {
            local_28 = CONCAT44(local_28._4_4_,local_18);
            local_c = CONCAT44(local_c._4_4_,pcVar11 + -1);
            do {
              pWVar2 = (WCHAR *)local_28;
              local_28 = CONCAT44(local_28._4_4_,(WCHAR *)local_28 + 1);
              iVar8 = FUN_1001630c(local_14,*pWVar2);
              if (iVar8 < 1) break;
              FUN_1001485b(local_14,iVar8,param_1,&local_20);
              iVar8 = (int)(char *)local_c;
              local_c = CONCAT44(local_c._4_4_,(int)(char *)local_c + -1);
            } while (iVar8 != 0);
          }
          if (((uint)pcVar9 & 4) != 0) {
            write_multi_char(0x20,local_2c,param_1,&local_20);
          }
        }
      }
      local_c = CONCAT71(local_c._1_7_,*param_2);
      pcVar10 = param_2;
    } while (*param_2 != '\0');
  }
  return local_20;
}



/* ==== FUN_100147ea @ 100147ea ==== 
 * signature: undefined __cdecl FUN_100147ea(uint param_1, int * param_2, int * param_3)
 * body: 100147ea-10014829
 */

void __cdecl FUN_100147ea(uint param_1,int *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = param_2[1];
  param_2[1] = iVar1 + -1;
  if (iVar1 + -1 < 0) {
    uVar2 = FUN_10013e93(param_1,param_2);
  }
  else {
    *(undefined1 *)*param_2 = (undefined1)param_1;
    uVar2 = (uint)*(byte *)*param_2;
    *param_2 = (int)((byte *)*param_2 + 1);
  }
  if (uVar2 == 0xffffffff) {
    *param_3 = -1;
  }
  else {
    *param_3 = *param_3 + 1;
  }
  return;
}



/* ==== write_multi_char @ 1001482a ==== 
 * signature: undefined __cdecl write_multi_char(uint param_1, int param_2, int * param_3, int * param_4)
 * body: 1001482a-1001485a
 * note: Library Function - Single Match  _write_multi_char  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _write_multi_char
   
   Library: Visual Studio 1998 Release */

void __cdecl write_multi_char(uint param_1,int param_2,int *param_3,int *param_4)

{
  do {
    if (param_2 < 1) {
      return;
    }
    FUN_100147ea(param_1,param_3,param_4);
    param_2 = param_2 + -1;
  } while (*param_4 != -1);
  return;
}



/* ==== FUN_1001485b @ 1001485b ==== 
 * signature: undefined __cdecl FUN_1001485b(char * param_1, int param_2, int * param_3, int * param_4)
 * body: 1001485b-10014891
 */

void __cdecl FUN_1001485b(char *param_1,int param_2,int *param_3,int *param_4)

{
  do {
    if (param_2 < 1) {
      return;
    }
    FUN_100147ea((int)*param_1,param_3,param_4);
    param_1 = param_1 + 1;
    param_2 = param_2 + -1;
  } while (*param_4 != -1);
  return;
}



/* ==== FUN_10014892 @ 10014892 ==== 
 * signature: undefined4 __cdecl FUN_10014892(int * param_1)
 * body: 10014892-100148a0
 */

undefined4 __cdecl FUN_10014892(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}



/* ==== FUN_100148a1 @ 100148a1 ==== 
 * signature: undefined8 __cdecl FUN_100148a1(int * param_1)
 * body: 100148a1-100148b4
 */

undefined8 __cdecl FUN_100148a1(int *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}



/* ==== FUN_100148b5 @ 100148b5 ==== 
 * signature: undefined2 __cdecl FUN_100148b5(undefined4 * param_1)
 * body: 100148b5-100148c4
 */

undefined2 __cdecl FUN_100148b5(undefined4 *param_1)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)*param_1;
  *param_1 = puVar1 + 2;
  return *puVar1;
}



/* ==== __cinit @ 100148c5 ==== 
 * signature: int __cdecl __cinit(int param_1)
 * body: 100148c5-100148f4
 * note: Library Function - Single Match  __cinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __cinit(int param_1)

{
  int iVar1;
  
  if (PTR_FUN_1001c520 != (undefined *)0x0) {
    (*(code *)PTR_FUN_1001c520)();
  }
  __initterm((undefined4 *)&DAT_1001e3f8,(undefined4 *)&DAT_1001e404);
  iVar1 = __initterm((undefined4 *)&DAT_1001e3f0,(undefined4 *)&DAT_1001e3f4);
  return iVar1;
}



/* ==== FUN_100148f5 @ 100148f5 ==== 
 * signature: undefined __cdecl FUN_100148f5(UINT param_1)
 * body: 100148f5-10014905
 */

void __cdecl FUN_100148f5(UINT param_1)

{
  FUN_10014915(param_1,1,0);
  return;
}



/* ==== FUN_10014906 @ 10014906 ==== 
 * signature: undefined __stdcall FUN_10014906(void)
 * body: 10014906-10014914
 */

void FUN_10014906(void)

{
  FUN_10014915(0,0,1);
  return;
}



/* ==== FUN_10014915 @ 10014915 ==== 
 * signature: undefined __cdecl FUN_10014915(UINT param_1, int param_2, int param_3)
 * body: 10014915-1001499f
 */

void __cdecl FUN_10014915(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  FUN_100149a0();
  DAT_1001d124 = 1;
  DAT_1001d120 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_1001a194 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_1001a190 + -4), DAT_1001a194 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_1001a194 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_1001e408,(undefined4 *)&DAT_1001e410);
  }
  __initterm((undefined4 *)&DAT_1001e414,(undefined4 *)&DAT_1001e418);
  if (param_3 != 0) {
    FUN_100149ab();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}



/* ==== FUN_100149a0 @ 100149a0 ==== 
 * signature: undefined __stdcall FUN_100149a0(void)
 * body: 100149a0-100149aa
 */

void FUN_100149a0(void)

{
  FUN_10012d81(0xd);
  return;
}



/* ==== FUN_100149ab @ 100149ab ==== 
 * signature: undefined __stdcall FUN_100149ab(void)
 * body: 100149ab-100149b5
 */

void FUN_100149ab(void)

{
  FUN_10012de9(0xd);
  return;
}



/* ==== __initterm @ 100149b6 ==== 
 * signature: undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
 * body: 100149b6-100149d5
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



/* ==== FUN_100149d6 @ 100149d6 ==== 
 * signature: undefined4 __stdcall FUN_100149d6(void)
 * body: 100149d6-10014a36
 */

undefined4 FUN_100149d6(void)

{
  DWORD *lpTlsValue;
  BOOL BVar1;
  DWORD DVar2;
  
  FUN_10012d07();
  DAT_1001d128 = TlsAlloc();
  if (((DAT_1001d128 != 0xffffffff) &&
      (lpTlsValue = FUN_1001647e(1,0x70), lpTlsValue != (DWORD *)0x0)) &&
     (BVar1 = TlsSetValue(DAT_1001d128,lpTlsValue), BVar1 != 0)) {
    DVar2 = GetCurrentThreadId();
    *lpTlsValue = DVar2;
    lpTlsValue[1] = 0xffffffff;
    lpTlsValue[0x14] = (DWORD)&DAT_1001e010;
    lpTlsValue[5] = 1;
    return 1;
  }
  return 0;
}



/* ==== FUN_10014a37 @ 10014a37 ==== 
 * signature: undefined __stdcall FUN_10014a37(void)
 * body: 10014a37-10014a57
 */

void FUN_10014a37(void)

{
  FUN_10012d28();
  if (DAT_1001d128 != 0xffffffff) {
    TlsFree(DAT_1001d128);
    DAT_1001d128 = 0xffffffff;
  }
  return;
}



/* ==== FUN_10014a58 @ 10014a58 ==== 
 * signature: DWORD * __stdcall FUN_10014a58(void)
 * body: 10014a58-10014aba
 */

DWORD * FUN_10014a58(void)

{
  DWORD *lpTlsValue;
  BOOL BVar1;
  DWORD DVar2;
  
  lpTlsValue = TlsGetValue(DAT_1001d128);
  if (lpTlsValue == (DWORD *)0x0) {
    lpTlsValue = FUN_1001647e(1,0x70);
    if ((lpTlsValue != (DWORD *)0x0) && (BVar1 = TlsSetValue(DAT_1001d128,lpTlsValue), BVar1 != 0))
    {
      DVar2 = GetCurrentThreadId();
      *lpTlsValue = DVar2;
      lpTlsValue[1] = 0xffffffff;
      lpTlsValue[5] = 1;
      lpTlsValue[0x14] = (DWORD)&DAT_1001e010;
      return lpTlsValue;
    }
    FUN_10012831(0x10);
  }
  return lpTlsValue;
}



/* ==== __freeptd @ 10014abb ==== 
 * signature: void __cdecl __freeptd(_ptiddata _Ptd)
 * body: 10014abb-10014b5b
 * note: Library Function - Single Match  __freeptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freeptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __freeptd(_ptiddata _Ptd)

{
  if (DAT_1001d128 != 0xffffffff) {
    if ((_Ptd != (_ptiddata)0x0) || (_Ptd = TlsGetValue(DAT_1001d128), _Ptd != (_ptiddata)0x0)) {
      if (_Ptd->_errmsg != (char *)0x0) {
        FUN_10012223((int)_Ptd->_errmsg);
      }
      if (_Ptd->_werrmsg != (wchar_t *)0x0) {
        FUN_10012223((int)_Ptd->_werrmsg);
      }
      if (_Ptd->_wnamebuf0 != (wchar_t *)0x0) {
        FUN_10012223((int)_Ptd->_wnamebuf0);
      }
      if (_Ptd->_wnamebuf1 != (wchar_t *)0x0) {
        FUN_10012223((int)_Ptd->_wnamebuf1);
      }
      if (_Ptd->_wasctimebuf != (wchar_t *)0x0) {
        FUN_10012223((int)_Ptd->_wasctimebuf);
      }
      if (_Ptd->_gmtimebuf != (void *)0x0) {
        FUN_10012223((int)_Ptd->_gmtimebuf);
      }
      FUN_10012223((int)_Ptd);
    }
    TlsSetValue(DAT_1001d128,(LPVOID)0x0);
    return;
  }
  return;
}



/* ==== FUN_10014b5c @ 10014b5c ==== 
 * signature: undefined __stdcall FUN_10014b5c(void)
 * body: 10014b5c-10014c26
 */

void FUN_10014b5c(void)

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
  cVar1 = *DAT_1001c55c;
  pcVar6 = DAT_1001c55c;
  while (cVar1 != '\0') {
    if (*pcVar6 != '=') {
      iVar7 = iVar7 + 1;
    }
    uVar3 = 0xffffffff;
    pcVar8 = pcVar6;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    pcVar6 = pcVar6 + ~uVar3;
    cVar1 = *pcVar6;
  }
  piVar2 = (int *)FUN_100122ac(iVar7 * 4 + 4);
  DAT_1001d108 = piVar2;
  if (piVar2 == (int *)0x0) {
    FUN_10012831(9);
  }
  cVar1 = *DAT_1001c55c;
  pcVar6 = DAT_1001c55c;
  do {
    if (cVar1 == '\0') {
      *piVar2 = 0;
      return;
    }
    uVar3 = 0xffffffff;
    pcVar8 = pcVar6;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    if (*pcVar6 != '=') {
      iVar7 = FUN_100122ac(~uVar3);
      *piVar2 = iVar7;
      if (iVar7 == 0) {
        FUN_10012831(9);
      }
      uVar4 = 0xffffffff;
      pcVar8 = pcVar6;
      do {
        pcVar9 = pcVar8;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar8 = pcVar9 + -uVar4;
      pcVar9 = (char *)*piVar2;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      piVar2 = piVar2 + 1;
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



/* ==== FUN_10014c27 @ 10014c27 ==== 
 * signature: undefined __stdcall FUN_10014c27(void)
 * body: 10014c27-10014cbc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10014c27(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_c;
  int local_8;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_10019048,0x104);
  _DAT_1001d118 = &DAT_10019048;
  pbVar2 = &DAT_10019048;
  if (*DAT_1001a4a0 != 0) {
    pbVar2 = DAT_1001a4a0;
  }
  FUN_10014cbd(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_c);
  puVar1 = (undefined4 *)FUN_100122ac(local_8 * 4 + local_c);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_10012831(8);
  }
  FUN_10014cbd(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_c);
  _DAT_1001d100 = puVar1;
  _DAT_1001d0fc = local_8 + -1;
  return;
}



/* ==== FUN_10014cbd @ 10014cbd ==== 
 * signature: undefined __cdecl FUN_10014cbd(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 10014cbd-10014e86
 */

void __cdecl FUN_10014cbd(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  *param_5 = 0;
  *param_4 = 1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_3;
    param_2 = param_2 + 1;
  }
  if (*param_1 == 0x22) {
    pbVar5 = param_1 + 1;
    bVar1 = *pbVar5;
    while ((bVar1 != 0x22 && (*pbVar5 != 0))) {
      if (((*(byte *)((int)&DAT_1001cd20 + *pbVar5 + 1) & 4) != 0) &&
         (*param_5 = *param_5 + 1, param_3 != (byte *)0x0)) {
        bVar1 = *pbVar5;
        pbVar5 = pbVar5 + 1;
        *param_3 = bVar1;
        param_3 = param_3 + 1;
      }
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *pbVar5;
        param_3 = param_3 + 1;
      }
      pbVar5 = pbVar5 + 1;
      bVar1 = *pbVar5;
    }
    *param_5 = *param_5 + 1;
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    if (*pbVar5 == 0x22) {
      pbVar5 = pbVar5 + 1;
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
      pbVar5 = param_1 + 1;
      if ((*(byte *)((int)&DAT_1001cd20 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar5;
          param_3 = param_3 + 1;
        }
        pbVar5 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_10014d2c;
      param_1 = pbVar5;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_10014d2c:
      pbVar5 = pbVar5 + -1;
    }
    else if (param_3 != (byte *)0x0) {
      param_3[-1] = 0;
    }
  }
  bVar3 = false;
  while (*pbVar5 != 0) {
    for (; (*pbVar5 == 0x20 || (*pbVar5 == 9)); pbVar5 = pbVar5 + 1) {
    }
    if (*pbVar5 == 0) break;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_3;
      param_2 = param_2 + 1;
    }
    *param_4 = *param_4 + 1;
    while( true ) {
      bVar2 = true;
      uVar4 = 0;
      bVar1 = *pbVar5;
      while (bVar1 == 0x5c) {
        pbVar5 = pbVar5 + 1;
        uVar4 = uVar4 + 1;
        bVar1 = *pbVar5;
      }
      if (*pbVar5 == 0x22) {
        pbVar6 = pbVar5;
        if ((uVar4 & 1) == 0) {
          if ((!bVar3) || (pbVar6 = pbVar5 + 1, *pbVar6 != 0x22)) {
            bVar2 = false;
            pbVar6 = pbVar5;
          }
          bVar3 = !bVar3;
        }
        uVar4 = uVar4 >> 1;
        pbVar5 = pbVar6;
      }
      while (uVar4 != 0) {
        uVar4 = uVar4 - 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = 0x5c;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      bVar1 = *pbVar5;
      if ((bVar1 == 0) || ((!bVar3 && ((bVar1 == 0x20 || (bVar1 == 9)))))) break;
      if (bVar2) {
        if (param_3 == (byte *)0x0) {
          if ((*(byte *)((int)&DAT_1001cd20 + bVar1 + 1) & 4) != 0) {
            pbVar5 = pbVar5 + 1;
            *param_5 = *param_5 + 1;
          }
        }
        else {
          if ((*(byte *)((int)&DAT_1001cd20 + bVar1 + 1) & 4) != 0) {
            pbVar5 = pbVar5 + 1;
            *param_3 = bVar1;
            param_3 = param_3 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_3 = *pbVar5;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      pbVar5 = pbVar5 + 1;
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



/* ==== FUN_10014e87 @ 10014e87 ==== 
 * signature: undefined __stdcall FUN_10014e87(void)
 * body: 10014e87-10014f78
 */

void FUN_10014e87(void)

{
  uint uVar1;
  DWORD DVar2;
  HANDLE hFile;
  uint uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint *puVar7;
  undefined4 *puVar8;
  int iVar9;
  _STARTUPINFOA local_4c;
  uint local_8;
  
  GetStartupInfoA(&local_4c);
  if ((uint *)local_4c.lpReserved2 != (uint *)0x0) {
    local_8 = *(uint *)local_4c.lpReserved2;
    uVar1 = local_8;
    if (0xff < (int)local_8) {
      uVar1 = 0x100;
    }
    puVar7 = &DAT_1001d138;
    puVar4 = (uint *)local_4c.lpReserved2;
    for (uVar3 = uVar1 >> 2; puVar4 = puVar4 + 1, uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar7 = *puVar4;
      puVar7 = puVar7 + 1;
    }
    for (uVar1 = uVar1 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
      *(char *)puVar7 = (char)*puVar4;
      puVar4 = (uint *)((int)puVar4 + 1);
      puVar7 = (uint *)((int)puVar7 + 1);
    }
    uVar1 = local_8;
    if (0xff < (int)local_8) {
      uVar1 = 0x100;
    }
    puVar5 = (undefined4 *)(local_8 + 4 + (int)local_4c.lpReserved2);
    puVar8 = &DAT_1001d238;
    for (uVar1 = uVar1 & 0x3fffffff; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar8 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar8 = puVar8 + 1;
    }
  }
  iVar9 = 0;
  piVar6 = &DAT_1001d238;
  do {
    if (*piVar6 == -1) {
      DVar2 = 0xfffffff6;
      if (piVar6 != &DAT_1001d238) {
        DVar2 = (iVar9 == 1) - 0xc;
      }
      hFile = GetStdHandle(DVar2);
      *piVar6 = (int)hFile;
      if (hFile != (HANDLE)0xffffffff) {
        *(undefined1 *)((int)&DAT_1001d138 + iVar9) = 0x81;
        DVar2 = GetFileType(hFile);
        if ((DVar2 & 0xff) == 2) {
          *(byte *)((int)&DAT_1001d138 + iVar9) = *(byte *)((int)&DAT_1001d138 + iVar9) | 0x40;
        }
        else if ((DVar2 & 0xff) == 3) {
          *(byte *)((int)&DAT_1001d138 + iVar9) = *(byte *)((int)&DAT_1001d138 + iVar9) | 8;
        }
      }
    }
    else {
      *(byte *)((int)&DAT_1001d138 + iVar9) = *(byte *)((int)&DAT_1001d138 + iVar9) | 0x80;
    }
    piVar6 = piVar6 + 1;
    iVar9 = iVar9 + 1;
  } while (piVar6 < (int *)((int)&DAT_1001d240 + 1));
  return;
}



/* ==== FUN_10014f79 @ 10014f79 ==== 
 * signature: undefined __stdcall FUN_10014f79(void)
 * body: 10014f79-10014f9e
 */

void FUN_10014f79(void)

{
  FUN_10014f9f(0xfc);
  if (DAT_1001d9a0 != (code *)0x0) {
    (*DAT_1001d9a0)();
  }
  FUN_10014f9f(0xff);
  return;
}



/* ==== FUN_10014f9f @ 10014f9f ==== 
 * signature: undefined __cdecl FUN_10014f9f(int param_1)
 * body: 10014f9f-10014ffa
 */

void __cdecl FUN_10014f9f(int param_1)

{
  char cVar1;
  char *lpBuffer;
  int *piVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  DWORD local_4;
  
  iVar3 = 0;
  piVar2 = &DAT_1001d928;
  do {
    if (*piVar2 == param_1) break;
    piVar2 = piVar2 + 2;
    iVar3 = iVar3 + 1;
  } while (piVar2 < &DAT_1001d9a0);
  if ((&DAT_1001d928)[iVar3 * 2] == param_1) {
    lpBuffer = *(char **)(iVar3 * 8 + 0x1001d92c);
    uVar4 = 0xffffffff;
    pcVar5 = lpBuffer;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    WriteFile(DAT_1001d240,lpBuffer,~uVar4 - 1,&local_4,(LPOVERLAPPED)0x0);
  }
  return;
}



/* ==== FUN_10014ffb @ 10014ffb ==== 
 * signature: uint __cdecl FUN_10014ffb(uint param_1, uint param_2)
 * body: 10014ffb-10015035
 */

uint __cdecl FUN_10014ffb(uint param_1,uint param_2)

{
  uint uVar1;
  ushort in_FPUControlWord;
  
  uVar1 = FUN_1001504d(in_FPUControlWord);
  __hw_cw();
  return ~param_2 & uVar1 | param_2 & param_1;
}



/* ==== FUN_10015036 @ 10015036 ==== 
 * signature: undefined __cdecl FUN_10015036(uint param_1, uint param_2)
 * body: 10015036-1001504c
 */

void __cdecl FUN_10015036(uint param_1,uint param_2)

{
  FUN_10014ffb(param_1,param_2 & 0xfff7ffff);
  return;
}



/* ==== FUN_1001504d @ 1001504d ==== 
 * signature: uint __cdecl FUN_1001504d(ushort param_1)
 * body: 1001504d-100150df
 */

uint __cdecl FUN_1001504d(ushort param_1)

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



/* ==== __hw_cw @ 100150e0 ==== 
 * signature: undefined __stdcall __hw_cw(void)
 * body: 100150e0-1001516c
 * note: Library Function - Single Match  __hw_cw  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __hw_cw
   
   Library: Visual Studio 1998 Release */

void __hw_cw(void)

{
  return;
}



/* ==== FUN_1001516d @ 1001516d ==== 
 * signature: undefined __stdcall FUN_1001516d(void)
 * body: 1001516d-10015177
 */

void FUN_1001516d(void)

{
  FUN_10012831(2);
  return;
}



/* ==== FUN_10015178 @ 10015178 ==== 
 * signature: uint __cdecl FUN_10015178(uint param_1)
 * body: 10015178-1001529d
 */

uint __cdecl FUN_10015178(uint param_1)

{
  ushort uVar1;
  undefined2 extraout_var;
  uint uVar2;
  undefined2 extraout_var_00;
  int iVar3;
  ushort local_c [2];
  byte local_8;
  byte local_7;
  undefined1 local_6;
  
  FUN_10012d81(0x15);
  if (DAT_1001cae8 == 0) {
    if (DAT_1001cd0c < 2) {
      uVar2 = *(ushort *)(PTR_DAT_1001cb00 + param_1 * 2) & 1;
    }
    else {
      uVar1 = FUN_10013033(param_1,1);
      uVar2 = CONCAT22(extraout_var,uVar1);
    }
    if (uVar2 != 0) {
      param_1 = param_1 + 0x20;
    }
    FUN_10012de9(0x15);
  }
  else {
    if ((int)param_1 < 0x100) {
      if (DAT_1001cd0c < 2) {
        uVar2 = *(ushort *)(PTR_DAT_1001cb00 + param_1 * 2) & 1;
      }
      else {
        uVar1 = FUN_10013033(param_1,1);
        uVar2 = CONCAT22(extraout_var_00,uVar1);
      }
      if (uVar2 == 0) {
        FUN_10012de9(0x15);
        return param_1;
      }
    }
    local_8 = (byte)(param_1 >> 8);
    if ((PTR_DAT_1001cb00[(uint)local_8 * 2 + 1] & 0x80) == 0) {
      iVar3 = 1;
      local_7 = 0;
      local_8 = (byte)param_1;
    }
    else {
      iVar3 = 2;
      local_6 = 0;
      local_7 = (byte)param_1;
    }
    iVar3 = FUN_10012dff(DAT_1001cae8,0x100,(LPCSTR)&local_8,iVar3,(LPSTR)local_c,3,0);
    if (iVar3 == 0) {
      FUN_10012de9(0x15);
    }
    else {
      FUN_10012de9(0x15);
      if (iVar3 == 1) {
        param_1 = (uint)(byte)local_c[0];
      }
      else {
        param_1 = (uint)local_c[0];
      }
    }
  }
  return param_1;
}



/* ==== FUN_1001529e @ 1001529e ==== 
 * signature: undefined4 __cdecl FUN_1001529e(int param_1, int param_2)
 * body: 1001529e-100152fd
 */

undefined4 __cdecl FUN_1001529e(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  iVar2 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar1 = (byte)(param_2 >> 0x1f);
  if ((*(uint *)(param_1 + iVar2 * 4) &
      ~(-1 << (0x1f - ((((byte)param_2 ^ bVar1) - bVar1 & 0x1f ^ bVar1) - bVar1) & 0x1f))) == 0) {
    iVar2 = iVar2 + 1;
    if (iVar2 < 3) {
      piVar4 = (int *)(param_1 + iVar2 * 4);
      do {
        if (*piVar4 != 0) {
          return 0;
        }
        piVar4 = piVar4 + 1;
        iVar2 = iVar2 + 1;
      } while (iVar2 < 3);
    }
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}



/* ==== FUN_100152fe @ 100152fe ==== 
 * signature: undefined __cdecl FUN_100152fe(int param_1, int param_2)
 * body: 100152fe-1001535e
 */

void __cdecl FUN_100152fe(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  
  iVar2 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar1 = (byte)(param_2 >> 0x1f);
  puVar4 = (uint *)(param_1 + iVar2 * 4);
  iVar3 = FUN_100164ce(*puVar4,1 << (0x1f - ((((byte)param_2 ^ bVar1) - bVar1 & 0x1f ^ bVar1) -
                                            bVar1) & 0x1f),puVar4);
  iVar2 = iVar2 + -1;
  if (-1 < iVar2) {
    puVar4 = (uint *)(param_1 + iVar2 * 4);
    do {
      if (iVar3 == 0) {
        return;
      }
      iVar3 = FUN_100164ce(*puVar4,1,puVar4);
      puVar4 = puVar4 + -1;
      iVar2 = iVar2 + -1;
    } while (-1 < iVar2);
  }
  return;
}



/* ==== FUN_1001535f @ 1001535f ==== 
 * signature: undefined4 __cdecl FUN_1001535f(int param_1, int param_2)
 * body: 1001535f-100153fb
 */

undefined4 __cdecl FUN_1001535f(int param_1,int param_2)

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
  if ((*(uint *)(param_1 + iVar3 * 4) & 1 << (bVar2 & 0x1f)) != 0) {
    iVar4 = FUN_1001529e(param_1,param_2 + 1);
    if (iVar4 == 0) {
      local_4 = FUN_100152fe(param_1,param_2 + -1);
    }
  }
  puVar1 = (uint *)(param_1 + iVar3 * 4);
  *puVar1 = *puVar1 & -1 << (bVar2 & 0x1f);
  iVar3 = iVar3 + 1;
  if (iVar3 < 3) {
    puVar5 = (undefined4 *)(param_1 + iVar3 * 4);
    for (iVar4 = 3 - iVar3; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
  }
  return local_4;
}



/* ==== __CopyMan @ 100153fc ==== 
 * signature: undefined __cdecl __CopyMan(undefined4 * param_1, undefined4 * param_2)
 * body: 100153fc-10015418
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



/* ==== FUN_10015419 @ 10015419 ==== 
 * signature: undefined __cdecl FUN_10015419(undefined4 * param_1)
 * body: 10015419-10015424
 */

void __cdecl FUN_10015419(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



/* ==== FUN_10015425 @ 10015425 ==== 
 * signature: undefined4 __cdecl FUN_10015425(int * param_1)
 * body: 10015425-10015442
 */

undefined4 __cdecl FUN_10015425(int *param_1)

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



/* ==== FUN_10015443 @ 10015443 ==== 
 * signature: undefined __cdecl FUN_10015443(uint * param_1, int param_2)
 * body: 10015443-100154ed
 */

void __cdecl FUN_10015443(uint *param_1,int param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  
  iVar3 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar2 = (byte)(param_2 >> 0x1f);
  uVar5 = 0;
  bVar2 = (((byte)param_2 ^ bVar2) - bVar2 & 0x1f ^ bVar2) - bVar2;
  iVar6 = 3;
  puVar4 = param_1;
  do {
    uVar1 = *puVar4;
    uVar8 = uVar1 >> (bVar2 & 0x1f);
    *puVar4 = uVar8;
    uVar8 = uVar8 | uVar5;
    uVar5 = (uVar1 & ~(-1 << (bVar2 & 0x1f))) << (0x20 - bVar2 & 0x1f);
    *puVar4 = uVar8;
    puVar4 = puVar4 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  iVar6 = 2;
  puVar7 = param_1 + 2;
  puVar4 = param_1 + (2 - iVar3);
  do {
    if (iVar6 < iVar3) {
      *puVar7 = 0;
    }
    else {
      *puVar7 = *puVar4;
    }
    puVar4 = puVar4 + -1;
    puVar7 = puVar7 + -1;
    iVar6 = iVar6 + -1;
  } while (-1 < iVar6);
  return;
}



/* ==== FUN_100154ee @ 100154ee ==== 
 * signature: undefined4 __cdecl FUN_100154ee(ushort * param_1, uint * param_2, int * param_3)
 * body: 100154ee-10015689
 */

undefined4 __cdecl FUN_100154ee(ushort *param_1,uint *param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_20 [3];
  uint local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
  local_14 = *(uint *)(param_1 + 3);
  local_10 = *(uint *)(param_1 + 1);
  uVar3 = param_1[5] & 0x7fff;
  local_8 = param_1[5] & 0x8000;
  iVar4 = uVar3 - 0x3fff;
  local_c = (uint)*param_1 << 0x10;
  if (iVar4 == -0x3fff) {
    iVar4 = 0;
    iVar1 = FUN_10015425((int *)&local_14);
    if (iVar1 == 0) {
      FUN_10015419(&local_14);
      uVar2 = 2;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    __CopyMan(local_20,&local_14);
    iVar1 = FUN_1001535f((int)&local_14,param_3[2]);
    if (iVar1 != 0) {
      iVar4 = uVar3 - 0x3ffe;
    }
    iVar1 = param_3[1];
    if (iVar4 < iVar1 - param_3[2]) {
      iVar4 = 0;
      FUN_10015419(&local_14);
      uVar2 = 2;
    }
    else if (iVar1 < iVar4) {
      if (iVar4 < *param_3) {
        iVar4 = iVar4 + param_3[5];
        local_14 = local_14 & 0x7fffffff;
        FUN_10015443(&local_14,param_3[3]);
        uVar2 = 0;
      }
      else {
        FUN_10015419(&local_14);
        local_14 = local_14 | 0x80000000;
        FUN_10015443(&local_14,param_3[3]);
        iVar4 = param_3[5] + *param_3;
        uVar2 = 1;
      }
    }
    else {
      __CopyMan(&local_14,local_20);
      FUN_10015443(&local_14,iVar1 - iVar4);
      FUN_1001535f((int)&local_14,param_3[2]);
      iVar4 = 0;
      FUN_10015443(&local_14,param_3[3] + 1);
      uVar2 = 2;
    }
  }
  local_14 = iVar4 << (0x1fU - (char)param_3[3] & 0x1f) | (local_8 == 0) - 1 & 0x80000000 | local_14
  ;
  if (param_3[4] == 0x40) {
    param_2[1] = local_14;
    *param_2 = local_10;
  }
  else if (param_3[4] == 0x20) {
    *param_2 = local_14;
  }
  return uVar2;
}



/* ==== FUN_1001568a @ 1001568a ==== 
 * signature: undefined __cdecl FUN_1001568a(ushort * param_1, uint * param_2)
 * body: 1001568a-1001569f
 */

void __cdecl FUN_1001568a(ushort *param_1,uint *param_2)

{
  FUN_100154ee(param_1,param_2,(int *)&DAT_1001d9a8);
  return;
}



/* ==== FUN_100156a0 @ 100156a0 ==== 
 * signature: undefined __cdecl FUN_100156a0(ushort * param_1, uint * param_2)
 * body: 100156a0-100156b5
 */

void __cdecl FUN_100156a0(ushort *param_1,uint *param_2)

{
  FUN_100154ee(param_1,param_2,(int *)&DAT_1001d9c0);
  return;
}



/* ==== FUN_100156b6 @ 100156b6 ==== 
 * signature: undefined __cdecl FUN_100156b6(uint * param_1, byte * param_2)
 * body: 100156b6-100156e6
 */

void __cdecl FUN_100156b6(uint *param_1,byte *param_2)

{
  ushort local_14 [6];
  int local_8;
  
  FUN_100166a4(local_14,&local_8,param_2,0,0,0,0);
  FUN_1001568a(local_14,param_1);
  return;
}



/* ==== FUN_100156e7 @ 100156e7 ==== 
 * signature: undefined __cdecl FUN_100156e7(uint * param_1, byte * param_2)
 * body: 100156e7-10015717
 */

void __cdecl FUN_100156e7(uint *param_1,byte *param_2)

{
  ushort local_14 [6];
  int local_8;
  
  FUN_100166a4(local_14,&local_8,param_2,0,0,0,0);
  FUN_100156a0(local_14,param_1);
  return;
}



/* ==== FUN_10015718 @ 10015718 ==== 
 * signature: undefined __cdecl FUN_10015718(char * param_1, int param_2, int param_3)
 * body: 10015718-10015795
 */

void __cdecl FUN_10015718(char *param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  
  pcVar7 = param_1 + 1;
  pcVar5 = *(char **)(param_3 + 0xc);
  *param_1 = '0';
  iVar2 = param_2;
  pcVar6 = pcVar7;
  if (0 < param_2) {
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
      param_2 = param_2 + -1;
      iVar2 = 0;
    } while (param_2 != 0);
  }
  *pcVar6 = '\0';
  if ((-1 < iVar2) && ('4' < *pcVar5)) {
    pcVar6 = pcVar6 + -1;
    cVar1 = *pcVar6;
    while (cVar1 == '9') {
      *pcVar6 = '0';
      pcVar6 = pcVar6 + -1;
      cVar1 = *pcVar6;
    }
    *pcVar6 = *pcVar6 + '\x01';
  }
  if (*param_1 == '1') {
    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
  }
  else {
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
      *(undefined4 *)param_1 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      param_1 = param_1 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      param_1 = param_1 + 1;
    }
  }
  return;
}



/* ==== FUN_10015796 @ 10015796 ==== 
 * signature: int * __cdecl FUN_10015796(undefined4 param_1, undefined4 param_2, int * param_3, char * param_4)
 * body: 10015796-1001580c
 */

int * __cdecl FUN_10015796(undefined4 param_1,undefined4 param_2,int *param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  short local_2c;
  char local_2a;
  char local_28 [24];
  uint local_10;
  uint local_c;
  ushort local_8;
  
  FUN_1001580d(&local_10,&param_1);
  iVar2 = FUN_10016ce3(local_10,local_c,local_8,0x11,0,&local_2c);
  param_3[2] = iVar2;
  *param_3 = (int)local_2a;
  param_3[1] = (int)local_2c;
  uVar3 = 0xffffffff;
  pcVar5 = local_28;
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
  pcVar6 = param_4;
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
  param_3[3] = (int)param_4;
  return param_3;
}



/* ==== FUN_1001580d @ 1001580d ==== 
 * signature: undefined __cdecl FUN_1001580d(uint * param_1, uint * param_2)
 * body: 1001580d-100158c5
 */

void __cdecl FUN_1001580d(uint *param_1,uint *param_2)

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
  *(ushort *)(param_1 + 2) = uVar1 & 0x8000 | uVar5;
  return;
}



/* ==== FUN_100158c6 @ 100158c6 ==== 
 * signature: undefined __stdcall FUN_100158c6(void)
 * body: 100158c6-100158f3
 */

void FUN_100158c6(void)

{
  int iVar1;
  
  iVar1 = MultiByteToWideChar(0,8,&DAT_1001d9dc,-1,(LPWSTR)0x0,0);
  DAT_1001d9d8 = 8;
  if (iVar1 == 0) {
    DAT_1001d9d8 = 0;
  }
  return;
}



/* ==== FUN_100158f4 @ 100158f4 ==== 
 * signature: int __cdecl FUN_100158f4(undefined4 param_1, LPCSTR param_2, int param_3, undefined4 param_4, UINT param_5, int param_6)
 * body: 100158f4-10015a51
 */

int __cdecl
FUN_100158f4(undefined4 param_1,LPCSTR param_2,int param_3,undefined4 param_4,UINT param_5,
            int param_6)

{
  HMODULE hModule;
  int iVar1;
  LPWSTR lpWideCharStr;
  undefined1 local_2 [2];
  
  iVar1 = DAT_1001d9ec;
  if (DAT_1001d9ec == 0) {
    hModule = GetModuleHandleA(s_kernel32_dll_1001d9f8);
    if (hModule == (HMODULE)0x0) {
      return 0;
    }
    DAT_1001d9f4 = GetProcAddress(hModule,s_GetStringTypeW_1001da08);
    if ((DAT_1001d9f4 == (FARPROC)0x0) ||
       (iVar1 = (*DAT_1001d9f4)(1,&DAT_1001da18,1,local_2), iVar1 == 0)) {
      DAT_1001d9f0 = GetProcAddress(hModule,s_GetStringTypeA_1001da1c);
      if ((DAT_1001d9f0 == (FARPROC)0x0) ||
         (iVar1 = (*DAT_1001d9f0)(0,1,&DAT_1001da2c,1,local_2), iVar1 == 0)) {
        return 0;
      }
      iVar1 = 2;
    }
    else {
      iVar1 = 1;
    }
  }
  DAT_1001d9ec = iVar1;
  if (iVar1 == 2) {
    if (param_6 == 0) {
      param_6 = DAT_1001cae8;
    }
    iVar1 = (*DAT_1001d9f0)(param_6,param_1,param_2,param_3,param_4);
  }
  else if (iVar1 == 1) {
    if (param_5 == 0) {
      param_5 = DAT_1001caf8;
    }
    iVar1 = MultiByteToWideChar(param_5,DAT_1001d9d8 | 1,param_2,param_3,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      lpWideCharStr = (LPWSTR)FUN_1001647e(2,iVar1);
      if (lpWideCharStr == (LPWSTR)0x0) {
        iVar1 = 0;
      }
      else {
        iVar1 = MultiByteToWideChar(param_5,1,param_2,param_3,lpWideCharStr,iVar1);
        if (iVar1 == 0) {
          FUN_10012223((int)lpWideCharStr);
          iVar1 = 0;
        }
        else {
          iVar1 = (*DAT_1001d9f4)(param_1,lpWideCharStr,iVar1,param_4);
          FUN_10012223((int)lpWideCharStr);
        }
      }
    }
  }
  return iVar1;
}



/* ==== _strrchr @ 10015a54 ==== 
 * signature: char * __cdecl _strrchr(char * _Str, int _Ch)
 * body: 10015a54-10015a7a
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



/* ==== FUN_10015a7b @ 10015a7b ==== 
 * signature: undefined __stdcall FUN_10015a7b(void)
 * body: 10015a7b-10015aac
 */

void FUN_10015a7b(void)

{
  if (DAT_1001da34 == 0) {
    FUN_10012d81(0xb);
    if (DAT_1001da34 == 0) {
      FUN_10015aad();
      DAT_1001da34 = DAT_1001da34 + 1;
    }
    FUN_10012de9(0xb);
  }
  return;
}



/* ==== FUN_10015aad @ 10015aad ==== 
 * signature: undefined __stdcall FUN_10015aad(void)
 * body: 10015aad-10015c8b
 */

void FUN_10015aad(void)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  uint *puVar4;
  DWORD DVar5;
  int iVar6;
  byte *pbVar7;
  uint *puVar8;
  bool bVar9;
  _TIME_ZONE_INFORMATION local_b0;
  
  FUN_10012d81(0xc);
  puVar4 = (uint *)FUN_100170d6(&DAT_1001da38);
  if (puVar4 == (uint *)0x0) {
    DVar5 = GetTimeZoneInformation(&local_b0);
    if (DVar5 != 0xffffffff) {
      DAT_1001da40 = local_b0.Bias * 0x3c;
      if (local_b0.StandardDate.wMonth != 0) {
        DAT_1001da40 = DAT_1001da40 + local_b0.StandardBias * 0x3c;
      }
      if ((local_b0.DaylightDate.wMonth == 0) || (DAT_1001da44 = 1, local_b0.DaylightBias == 0)) {
        DAT_1001da44 = 0;
      }
      *PTR_DAT_1001da50 = 0;
      *PTR_DAT_1001da54 = 0;
    }
  }
  else if ((char)*puVar4 != '\0') {
    puVar8 = puVar4;
    pbVar7 = DAT_1001da30;
    if (DAT_1001da30 != (byte *)0x0) {
      do {
        bVar1 = (byte)*puVar8;
        bVar9 = bVar1 < *pbVar7;
        if (bVar1 != *pbVar7) {
LAB_10015b7e:
          iVar6 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
          goto LAB_10015b83;
        }
        if (bVar1 == 0) break;
        bVar1 = *(byte *)((int)puVar8 + 1);
        bVar9 = bVar1 < pbVar7[1];
        if (bVar1 != pbVar7[1]) goto LAB_10015b7e;
        puVar8 = (uint *)((int)puVar8 + 2);
        pbVar7 = pbVar7 + 2;
      } while (bVar1 != 0);
      iVar6 = 0;
LAB_10015b83:
      if (iVar6 == 0) goto LAB_10015c7c;
    }
    FUN_10012223((int)DAT_1001da30);
    DAT_1001da30 = (byte *)FUN_100170b0(puVar4);
    FUN_10012de9(0xc);
    puVar8 = (uint *)((int)puVar4 + 3);
    FUN_100117f0(PTR_DAT_1001da50,(char *)puVar4,3);
    cVar2 = *(char *)puVar8;
    if (cVar2 == '-') {
      puVar8 = puVar4 + 1;
    }
    iVar6 = FUN_10017019((byte *)puVar8);
    DAT_1001da40 = iVar6 * 0xe10;
    for (; (cVar3 = (char)*puVar8, cVar3 == '+' || (('/' < cVar3 && (cVar3 < ':'))));
        puVar8 = (uint *)((int)puVar8 + 1)) {
    }
    if ((char)*puVar8 == ':') {
      puVar8 = (uint *)((int)puVar8 + 1);
      iVar6 = FUN_10017019((byte *)puVar8);
      DAT_1001da40 = DAT_1001da40 + iVar6 * 0x3c;
      cVar3 = *(char *)puVar8;
      while (('/' < cVar3 && ((char)*puVar8 < ':'))) {
        puVar8 = (uint *)((int)puVar8 + 1);
        cVar3 = *(char *)puVar8;
      }
      if ((char)*puVar8 == ':') {
        puVar8 = (uint *)((int)puVar8 + 1);
        iVar6 = FUN_10017019((byte *)puVar8);
        DAT_1001da40 = DAT_1001da40 + iVar6;
        cVar3 = *(char *)puVar8;
        while (('/' < cVar3 && ((char)*puVar8 < ':'))) {
          puVar8 = (uint *)((int)puVar8 + 1);
          cVar3 = *(char *)puVar8;
        }
      }
    }
    if (cVar2 == '-') {
      DAT_1001da40 = -DAT_1001da40;
    }
    DAT_1001da44 = (int)(char)*puVar8;
    if (DAT_1001da44 != 0) {
      FUN_100117f0(PTR_DAT_1001da54,(char *)puVar8,3);
      return;
    }
    *PTR_DAT_1001da54 = 0;
    return;
  }
LAB_10015c7c:
  FUN_10012de9(0xc);
  return;
}



/* ==== FUN_10015c8c @ 10015c8c ==== 
 * signature: undefined4 __cdecl FUN_10015c8c(int param_1)
 * body: 10015c8c-10015d39
 */

undefined4 __cdecl FUN_10015c8c(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = *(uint *)(param_1 + 0x14);
  if (((0x42 < (int)uVar1) && (iVar2 = *(int *)(param_1 + 0x10), 2 < iVar2)) && (iVar2 < 10)) {
    if ((3 < iVar2) && (iVar2 < 9)) {
      return 1;
    }
    if (((int)uVar1 < 0x57) || (iVar2 != 3)) {
      iVar4 = *(int *)(&DAT_1001dad4 + iVar2 * 4);
    }
    else {
      iVar4 = iRam1001dadc + 7;
    }
    if ((uVar1 & 3) == 0) {
      iVar4 = iVar4 + 1;
    }
    iVar4 = iVar4 - (int)(((int)(uVar1 - 1) >> 2) + uVar1 * 0x16d + -0x63db + iVar4) % 7;
    iVar3 = *(int *)(param_1 + 0x1c);
    if (iVar2 == 3) {
      if ((iVar4 < iVar3) || ((iVar4 == iVar3 && (1 < *(int *)(param_1 + 8))))) {
        return 1;
      }
    }
    else if ((iVar3 < iVar4) || ((iVar4 == iVar3 && (*(int *)(param_1 + 8) < 1)))) {
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_10015d3c @ 10015d3c ==== 
 * signature: byte * __cdecl FUN_10015d3c(byte * param_1, byte * param_2)
 * body: 10015d3c-10015d79
 */

byte * __cdecl FUN_10015d3c(byte *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte local_24 [32];
  
  pbVar3 = local_24;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    pbVar3[0] = 0;
    pbVar3[1] = 0;
    pbVar3[2] = 0;
    pbVar3[3] = 0;
    pbVar3 = pbVar3 + 4;
  }
  while( true ) {
    bVar1 = *param_2;
    if (bVar1 == 0) break;
    local_24[(int)(uint)bVar1 >> 3] = local_24[(int)(uint)bVar1 >> 3] | '\x01' << (bVar1 & 7);
    param_2 = param_2 + 1;
  }
  do {
    pbVar3 = param_1;
    bVar1 = *pbVar3;
    if (bVar1 == 0) {
      return (byte *)0x0;
    }
    param_1 = pbVar3 + 1;
  } while ((local_24[(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) == 0);
  return pbVar3;
}



/* ==== FUN_10015d7a @ 10015d7a ==== 
 * signature: undefined4 __cdecl FUN_10015d7a(undefined4 * param_1, int param_2)
 * body: 10015d7a-10015fc7
 */

undefined4 __cdecl FUN_10015d7a(undefined4 *param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 local_10;
  int *local_c;
  undefined4 **local_8;
  
  local_8 = &local_1c;
  local_1c = (undefined4 *)0x0;
  local_18 = (undefined4 *)0x0;
  local_14 = (undefined4 *)0x0;
  local_10 = 0;
  local_1c = FUN_10013ba3();
  if (((local_1c == (undefined4 *)0x0) || (local_18 = FUN_10013ba3(), local_18 == (undefined4 *)0x0)
      ) || (local_14 = FUN_10013ba3(), local_14 == (undefined4 *)0x0)) {
LAB_10015f8d:
    puVar2 = *local_8;
    while (puVar2 != (undefined4 *)0x0) {
      **local_8 = DAT_1001d0a8;
      DAT_1001d0a8 = *local_8;
      local_8 = local_8 + 1;
      puVar2 = *local_8;
    }
    return 0xffffffff;
  }
  uVar3 = FUN_10017162((uint)param_1,&local_c);
  if (uVar3 == 0) {
    piVar4 = local_c;
    if (((byte)local_c[1] & 3) != 2) goto LAB_10015f8d;
  }
  else {
    piVar4 = *local_8;
    local_8 = local_8 + 1;
  }
  piVar4[1] = (int)param_1;
  piVar4[1] = (uint)param_1 & 0xfffffffd | 1;
  *param_1 = piVar4;
  if (uVar3 == 0xfffffffd) {
    DAT_1001d0b0 = (int)param_1 + param_2;
    FUN_10015fc8(piVar4,param_2,0x1001d0ac,(int *)&local_8);
    PTR_DAT_1001d0a0 = (undefined *)piVar4;
    PTR_DAT_1001d0a4 = (undefined *)piVar4;
  }
  else {
    piVar6 = piVar4;
    if (uVar3 == 0xfffffffe) {
      uVar3 = FUN_10017162(DAT_1001d0b0 - 1,&local_c);
      if (uVar3 != 1) {
        FUN_10013bc8();
      }
      uVar3 = local_c[1];
      uVar1 = *(uint *)(*local_c + 4);
      DAT_1001d0b0 = param_2 + (int)param_1;
      *piVar4 = (int)&DAT_1001d0ac;
      piVar5 = local_c;
      param_2 = (uVar1 & 0xfffffffc) - (uVar3 & 0xfffffffc);
    }
    else {
      if (uVar3 == 0xffffffff) {
        FUN_10015fc8(piVar4,param_2,(int)PTR_DAT_1001d0a0,(int *)&local_8);
        PTR_DAT_1001d0a0 = (undefined *)piVar4;
        goto LAB_10015f5b;
      }
      if (uVar3 == 0) {
        piVar6 = (int *)*local_c;
        piVar5 = piVar4;
        if (piVar6 == &DAT_1001d0ac) {
          DAT_1001d0b0 = (local_c[1] & 0xfffffffcU) + param_2;
          goto LAB_10015f5b;
        }
      }
      else {
        if (((byte)local_c[1] & 3) != 2) goto LAB_10015f8d;
        if (((undefined4 *)*local_c == &DAT_1001d0ac) &&
           (uVar3 = (piVar4[1] & 0xfffffffcU) + param_2, DAT_1001d0b0 < uVar3)) {
          DAT_1001d0b0 = uVar3;
        }
        FUN_10015fc8(piVar4,param_2,*local_c,(int *)&local_8);
        piVar5 = local_c;
        param_2 = (*(uint *)(*local_c + 4) & 0xfffffffc) - (local_c[1] & 0xfffffffcU);
      }
    }
    FUN_10015fc8(piVar5,param_2,(int)piVar6,(int *)&local_8);
  }
LAB_10015f5b:
  if ((param_1 < (undefined4 *)(*(uint *)(PTR_DAT_1001d0a4 + 4) & 0xfffffffc)) &&
     (DAT_1001d0b4 <= ((*(uint *)(*piVar4 + 4) & 0xfffffffc) - (piVar4[1] & 0xfffffffcU)) - 4)) {
    PTR_DAT_1001d0a4 = (undefined *)piVar4;
  }
  return 0;
}



/* ==== FUN_10015fc8 @ 10015fc8 ==== 
 * signature: undefined __cdecl FUN_10015fc8(int * param_1, int param_2, int param_3, int * param_4)
 * body: 10015fc8-10016030
 */

void __cdecl FUN_10015fc8(int *param_1,int param_2,int param_3,int *param_4)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = param_1[1];
  piVar2 = param_1;
  if (((byte)uVar1 & 3) != 2) {
    if (((byte)*(uint *)(param_3 + 4) & 3) == 2) {
      uVar1 = param_2 + (uVar1 & 0xfffffffc);
      *(uint *)(param_3 + 4) = uVar1;
      *(uint *)(param_3 + 4) = uVar1 & 0xfffffffe | 2;
    }
    else {
      uVar1 = param_2 + (uVar1 & 0xfffffffc);
      if ((*(uint *)(param_3 + 4) & 0xfffffffc) != uVar1) {
        piVar2 = *(int **)*param_4;
        *param_4 = (int)((int *)*param_4 + 1);
        piVar2[1] = uVar1;
        piVar2[1] = uVar1 & 0xfffffffe | 2;
        *param_1 = (int)piVar2;
      }
    }
  }
  *piVar2 = param_3;
  return;
}



/* ==== FUN_10016031 @ 10016031 ==== 
 * signature: int __cdecl FUN_10016031(uint param_1, char * param_2, uint param_3)
 * body: 10016031-10016088
 */

int __cdecl FUN_10016031(uint param_1,char *param_2,uint param_3)

{
  DWORD *pDVar1;
  int iVar2;
  
  if (param_1 < DAT_1001d130) {
    FUN_10012d81(param_1 + 0x42);
    iVar2 = FUN_10016089(param_1,param_2,param_3);
    FUN_10012de9(param_1 + 0x42);
  }
  else {
    pDVar1 = FUN_100135b2();
    *pDVar1 = 9;
    pDVar1 = FUN_100135bb();
    *pDVar1 = 0;
    iVar2 = -1;
  }
  return iVar2;
}



/* ==== FUN_10016089 @ 10016089 ==== 
 * signature: int __cdecl FUN_10016089(uint param_1, char * param_2, uint param_3)
 * body: 10016089-100161fc
 */

int __cdecl FUN_10016089(uint param_1,char *param_2,uint param_3)

{
  char cVar1;
  BOOL BVar2;
  DWORD *pDVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  char local_414 [1028];
  undefined *local_10;
  DWORD local_c;
  DWORD local_8;
  
  iVar5 = 0;
  local_c = 0;
  if (param_3 == 0) {
    iVar5 = 0;
  }
  else {
    if ((*(byte *)((int)&DAT_1001d138 + param_1) & 0x20) != 0) {
      FUN_10016255(param_1,0,2);
    }
    if ((*(byte *)((int)&DAT_1001d138 + param_1) & 0x80) == 0) {
      BVar2 = WriteFile((HANDLE)(&DAT_1001d238)[param_1],param_2,param_3,&local_8,(LPOVERLAPPED)0x0)
      ;
      if (BVar2 == 0) {
LAB_10016178:
        local_10 = (undefined *)GetLastError();
      }
      else {
        local_10 = (undefined *)0x0;
        local_c = local_8;
      }
    }
    else {
      local_10 = (undefined *)0x0;
      pcVar6 = param_2;
      do {
        if (param_3 <= (uint)((int)pcVar6 - (int)param_2)) break;
        pcVar4 = local_414;
        do {
          if (param_3 <= (uint)((int)pcVar6 - (int)param_2)) break;
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
          if (cVar1 == '\n') {
            iVar5 = iVar5 + 1;
            *pcVar4 = '\r';
            pcVar4 = pcVar4 + 1;
          }
          *pcVar4 = cVar1;
          pcVar4 = pcVar4 + 1;
        } while ((int)pcVar4 - (int)local_414 < 0x400);
        BVar2 = WriteFile((HANDLE)(&DAT_1001d238)[param_1],local_414,(int)pcVar4 - (int)local_414,
                          &local_8,(LPOVERLAPPED)0x0);
        if (BVar2 == 0) goto LAB_10016178;
        local_c = local_c + local_8;
      } while ((int)pcVar4 - (int)local_414 <= (int)local_8);
    }
    if (local_c == 0) {
      if (local_10 == (undefined *)0x0) {
        if (((*(byte *)((int)&DAT_1001d138 + param_1) & 0x40) == 0) || (*param_2 != '\x1a')) {
          pDVar3 = FUN_100135b2();
          *pDVar3 = 0x1c;
          pDVar3 = FUN_100135bb();
          *pDVar3 = 0;
          iVar5 = -1;
        }
        else {
          iVar5 = 0;
        }
      }
      else {
        if (local_10 == (undefined *)0x5) {
          pDVar3 = FUN_100135b2();
          *pDVar3 = 9;
          pDVar3 = FUN_100135bb();
          *pDVar3 = (DWORD)local_10;
        }
        else {
          FUN_1001353f(local_10);
        }
        iVar5 = -1;
      }
    }
    else {
      iVar5 = local_c - iVar5;
    }
  }
  return iVar5;
}



/* ==== FUN_100161fd @ 100161fd ==== 
 * signature: DWORD __cdecl FUN_100161fd(uint param_1, LONG param_2, DWORD param_3)
 * body: 100161fd-10016254
 */

DWORD __cdecl FUN_100161fd(uint param_1,LONG param_2,DWORD param_3)

{
  DWORD *pDVar1;
  DWORD DVar2;
  
  if (param_1 < DAT_1001d130) {
    FUN_10012d81(param_1 + 0x42);
    DVar2 = FUN_10016255(param_1,param_2,param_3);
    FUN_10012de9(param_1 + 0x42);
  }
  else {
    pDVar1 = FUN_100135b2();
    *pDVar1 = 9;
    pDVar1 = FUN_100135bb();
    *pDVar1 = 0;
    DVar2 = 0xffffffff;
  }
  return DVar2;
}



/* ==== FUN_10016255 @ 10016255 ==== 
 * signature: DWORD __cdecl FUN_10016255(uint param_1, LONG param_2, DWORD param_3)
 * body: 10016255-100162a6
 */

DWORD __cdecl FUN_10016255(uint param_1,LONG param_2,DWORD param_3)

{
  HANDLE hFile;
  DWORD DVar1;
  undefined *puVar2;
  PLONG lpDistanceToMoveHigh;
  
  lpDistanceToMoveHigh = (PLONG)0x0;
  hFile = (HANDLE)FUN_1001723b(param_1);
  DVar1 = SetFilePointer(hFile,param_2,lpDistanceToMoveHigh,param_3);
  puVar2 = (undefined *)0x0;
  if (DVar1 == 0xffffffff) {
    puVar2 = (undefined *)GetLastError();
  }
  if (puVar2 == (undefined *)0x0) {
    *(byte *)((int)&DAT_1001d138 + param_1) = *(byte *)((int)&DAT_1001d138 + param_1) & 0xfd;
  }
  else {
    FUN_1001353f(puVar2);
    DVar1 = 0xffffffff;
  }
  return DVar1;
}



/* ==== FUN_100162a7 @ 100162a7 ==== 
 * signature: undefined __cdecl FUN_100162a7(undefined4 * param_1)
 * body: 100162a7-100162f1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_100162a7(undefined4 *param_1)

{
  int iVar1;
  
  _DAT_1001e0cc = _DAT_1001e0cc + 1;
  iVar1 = FUN_100122ac(0x1000);
  param_1[2] = iVar1;
  if (iVar1 == 0) {
    *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) | 4;
    param_1[2] = param_1 + 5;
    param_1[6] = 2;
  }
  else {
    *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) | 8;
    param_1[6] = 0x1000;
  }
  *param_1 = param_1[2];
  param_1[1] = 0;
  return;
}



/* ==== FUN_100162f2 @ 100162f2 ==== 
 * signature: byte __cdecl FUN_100162f2(uint param_1)
 * body: 100162f2-1001630b
 */

byte __cdecl FUN_100162f2(uint param_1)

{
  byte bVar1;
  
  if (param_1 < DAT_1001d130) {
    bVar1 = *(byte *)((int)&DAT_1001d138 + param_1) & 0x40;
  }
  else {
    bVar1 = 0;
  }
  return bVar1;
}



/* ==== FUN_1001630c @ 1001630c ==== 
 * signature: int __cdecl FUN_1001630c(LPSTR param_1, WCHAR param_2)
 * body: 1001630c-10016338
 */

int __cdecl FUN_1001630c(LPSTR param_1,WCHAR param_2)

{
  int iVar1;
  
  FUN_10012d81(0x15);
  iVar1 = FUN_10016339(param_1,param_2);
  FUN_10012de9(0x15);
  return iVar1;
}



/* ==== FUN_10016339 @ 10016339 ==== 
 * signature: int __cdecl FUN_10016339(LPSTR param_1, WCHAR param_2)
 * body: 10016339-100163b0
 */

int __cdecl FUN_10016339(LPSTR param_1,WCHAR param_2)

{
  int iVar1;
  DWORD *pDVar2;
  BOOL local_8;
  
  if (param_1 == (LPSTR)0x0) {
    iVar1 = 0;
  }
  else {
    if (DAT_1001cae8 == 0) {
      if ((ushort)param_2 < 0x100) {
        *param_1 = (CHAR)param_2;
        return 1;
      }
    }
    else {
      local_8 = 0;
      iVar1 = WideCharToMultiByte(DAT_1001caf8,0x220,&param_2,1,param_1,DAT_1001cd0c,(LPCSTR)0x0,
                                  &local_8);
      if ((iVar1 != 0) && (local_8 == 0)) {
        return iVar1;
      }
    }
    pDVar2 = FUN_100135b2();
    *pDVar2 = 0x2a;
    iVar1 = -1;
  }
  return iVar1;
}



/* ==== FUN_100163b4 @ 100163b4 ==== 
 * signature: undefined8 __stdcall FUN_100163b4(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 100163b4-10016412
 */

undefined8 FUN_100163b4(uint param_1,uint param_2,uint param_3,uint param_4)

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



/* ==== FUN_10016414 @ 10016414 ==== 
 * signature: undefined8 __stdcall FUN_10016414(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 10016414-1001647d
 */

undefined8 FUN_10016414(uint param_1,uint param_2,uint param_3,uint param_4)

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



/* ==== FUN_1001647e @ 1001647e ==== 
 * signature: undefined4 * __cdecl FUN_1001647e(int param_1, int param_2)
 * body: 1001647e-100164cd
 */

undefined4 * __cdecl FUN_1001647e(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  FUN_10012d81(9);
  puVar1 = (undefined4 *)FUN_1001230a(param_2 * param_1);
  if ((puVar1 != (undefined4 *)0x0) &&
     (puVar3 = (undefined4 *)((param_2 * param_1 + 3U & 0xfffffffc) + (int)puVar1), puVar1 < puVar3)
     ) {
    uVar2 = (uint)((int)puVar3 + (3 - (int)puVar1)) >> 2;
    puVar3 = puVar1;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
  }
  FUN_10012de9(9);
  return puVar1;
}



/* ==== FUN_100164ce @ 100164ce ==== 
 * signature: undefined4 __cdecl FUN_100164ce(uint param_1, uint param_2, uint * param_3)
 * body: 100164ce-100164f0
 */

undefined4 __cdecl FUN_100164ce(uint param_1,uint param_2,uint *param_3)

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



/* ==== FUN_100164f1 @ 100164f1 ==== 
 * signature: undefined __cdecl FUN_100164f1(uint * param_1, uint * param_2)
 * body: 100164f1-1001654e
 */

void __cdecl FUN_100164f1(uint *param_1,uint *param_2)

{
  int iVar1;
  
  iVar1 = FUN_100164ce(*param_1,*param_2,param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_100164ce(param_1[1],1,param_1 + 1);
    if (iVar1 != 0) {
      param_1[2] = param_1[2] + 1;
    }
  }
  iVar1 = FUN_100164ce(param_1[1],param_2[1],param_1 + 1);
  if (iVar1 != 0) {
    param_1[2] = param_1[2] + 1;
  }
  FUN_100164ce(param_1[2],param_2[2],param_1 + 2);
  return;
}



/* ==== ___shl_12 @ 1001654f ==== 
 * signature: undefined __cdecl ___shl_12(uint * param_1)
 * body: 1001654f-1001658c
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



/* ==== FUN_1001658d @ 1001658d ==== 
 * signature: undefined __cdecl FUN_1001658d(uint * param_1)
 * body: 1001658d-100165bf
 */

void __cdecl FUN_1001658d(uint *param_1)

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



/* ==== FUN_100165c0 @ 100165c0 ==== 
 * signature: undefined __cdecl FUN_100165c0(char * param_1, int param_2, uint * param_3)
 * body: 100165c0-100166a3
 */

void __cdecl FUN_100165c0(char *param_1,int param_2,uint *param_3)

{
  byte bVar1;
  uint uVar2;
  short sVar3;
  uint local_c;
  uint local_8;
  uint local_4;
  
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  sVar3 = 0x404e;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_c = *param_3;
    local_8 = param_3[1];
    local_4 = param_3[2];
    ___shl_12(param_3);
    ___shl_12(param_3);
    FUN_100164f1(param_3,&local_c);
    ___shl_12(param_3);
    local_c = (uint)*param_1;
    local_8 = 0;
    local_4 = 0;
    FUN_100164f1(param_3,&local_c);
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



/* ==== FUN_100166a4 @ 100166a4 ==== 
 * signature: undefined4 __cdecl FUN_100166a4(ushort * param_1, int * param_2, byte * param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 100166a4-10016cb2
 */

undefined4 __cdecl
FUN_100166a4(ushort *param_1,int *param_2,byte *param_3,int param_4,int param_5,int param_6,
            int param_7)

{
  char cVar1;
  char *pcVar2;
  ushort uVar3;
  int iVar4;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  byte bVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  char local_5c [23];
  char local_45;
  ushort local_40;
  uint local_3e;
  uint local_3a;
  ushort local_36;
  int local_34;
  int local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  byte *local_18;
  int local_14;
  char *local_10;
  uint local_c;
  undefined4 local_8;
  
  local_10 = local_5c;
  iVar6 = 0;
  local_8 = local_8 & 0xffff0000;
  local_c = 0;
  local_1c = 0;
  local_20 = 0;
  local_24 = 0;
  local_34 = 0;
  iVar4 = 0;
  local_30 = 0;
  local_14 = 0;
  local_2c = 0;
  local_18 = param_3;
  local_28 = 1;
  for (; (((bVar5 = *param_3, bVar5 == 0x20 || (bVar5 == 9)) || (bVar5 == 10)) || (bVar5 == 0xd));
      param_3 = param_3 + 1) {
  }
  do {
    bVar5 = *param_3;
    pbVar8 = param_3 + 1;
    switch(iVar4) {
    case 0:
      if (((char)bVar5 < '1') || ('9' < (char)bVar5)) {
        if (*PTR_DAT_1001cd14 == bVar5) {
          iVar4 = 5;
        }
        else if (bVar5 == 0x2b) {
          local_8 = (uint)local_8._2_2_ << 0x10;
          iVar4 = 2;
        }
        else if (bVar5 == 0x2d) {
          local_8 = CONCAT22(local_8._2_2_,0x8000);
          iVar4 = 2;
        }
        else {
          if (bVar5 != 0x30) goto LAB_10016b59;
          iVar4 = 1;
        }
        break;
      }
      iVar4 = 3;
      goto LAB_10016b5e;
    case 1:
      local_1c = 1;
      if (('0' < (char)bVar5) && ((char)bVar5 < ':')) {
        iVar4 = 3;
        goto LAB_10016b5e;
      }
      if (*PTR_DAT_1001cd14 == bVar5) {
        iVar4 = 4;
      }
      else if ((bVar5 == 0x2b) || (bVar5 == 0x2d)) {
        iVar4 = 0xb;
        pbVar8 = param_3;
      }
      else if (bVar5 == 0x30) {
        iVar4 = 1;
      }
      else {
        if (((char)bVar5 < 'D') ||
           (('E' < (char)bVar5 && (((char)bVar5 < 'd' || ('e' < (char)bVar5)))))) goto LAB_10016b59;
        iVar4 = 6;
      }
      break;
    case 2:
      if (('0' < (char)bVar5) && ((char)bVar5 < ':')) {
        iVar4 = 3;
        goto LAB_10016b5e;
      }
      if (*PTR_DAT_1001cd14 == bVar5) {
        iVar4 = 5;
      }
      else if (bVar5 == 0x30) {
        iVar4 = 1;
      }
      else {
        iVar4 = 10;
        pbVar8 = local_18;
      }
      break;
    case 3:
      local_1c = 1;
      while( true ) {
        if (DAT_1001cd0c < 2) {
          uVar7 = *(ushort *)(PTR_DAT_1001cb00 + (uint)bVar5 * 2) & 4;
        }
        else {
          uVar3 = FUN_10013033((uint)bVar5,4);
          uVar7 = CONCAT22(extraout_var,uVar3);
        }
        if (uVar7 == 0) break;
        if (local_c < 0x19) {
          local_c = local_c + 1;
          pcVar2 = local_10 + 1;
          *local_10 = bVar5 - 0x30;
          local_10 = pcVar2;
        }
        else {
          local_14 = local_14 + 1;
        }
        bVar5 = *pbVar8;
        pbVar8 = pbVar8 + 1;
      }
      if (*PTR_DAT_1001cd14 == bVar5) {
        iVar4 = 4;
      }
      else if ((bVar5 == 0x2b) || (bVar5 == 0x2d)) {
        iVar4 = 0xb;
        pbVar8 = pbVar8 + -1;
      }
      else {
        if (((char)bVar5 < 'D') ||
           (('E' < (char)bVar5 && (((char)bVar5 < 'd' || ('e' < (char)bVar5)))))) goto LAB_10016b59;
        iVar4 = 6;
      }
      break;
    case 4:
      local_1c = 1;
      local_20 = 1;
      if (local_c == 0) {
        while (bVar5 == 0x30) {
          local_14 = local_14 + -1;
          bVar5 = *pbVar8;
          pbVar8 = pbVar8 + 1;
        }
      }
      while( true ) {
        if (DAT_1001cd0c < 2) {
          uVar7 = *(ushort *)(PTR_DAT_1001cb00 + (uint)bVar5 * 2) & 4;
        }
        else {
          uVar3 = FUN_10013033((uint)bVar5,4);
          uVar7 = CONCAT22(extraout_var_00,uVar3);
        }
        if (uVar7 == 0) break;
        if (local_c < 0x19) {
          local_c = local_c + 1;
          pcVar2 = local_10 + 1;
          *local_10 = bVar5 - 0x30;
          local_10 = pcVar2;
          local_14 = local_14 + -1;
        }
        bVar5 = *pbVar8;
        pbVar8 = pbVar8 + 1;
      }
      if ((bVar5 == 0x2b) || (bVar5 == 0x2d)) {
        iVar4 = 0xb;
        pbVar8 = pbVar8 + -1;
      }
      else {
        if (((char)bVar5 < 'D') ||
           (('E' < (char)bVar5 && (((char)bVar5 < 'd' || ('e' < (char)bVar5)))))) goto LAB_10016b59;
        iVar4 = 6;
      }
      break;
    case 5:
      local_20 = 1;
      if (DAT_1001cd0c < 2) {
        uVar7 = *(ushort *)(PTR_DAT_1001cb00 + (uint)bVar5 * 2) & 4;
      }
      else {
        uVar3 = FUN_10013033((uint)bVar5,4);
        uVar7 = CONCAT22(extraout_var_01,uVar3);
      }
      if (uVar7 != 0) {
        iVar4 = 4;
        goto LAB_10016b5e;
      }
      iVar4 = 10;
      pbVar8 = local_18;
      break;
    case 6:
      local_18 = param_3 + -1;
      if (('0' < (char)bVar5) && ((char)bVar5 < ':')) {
        iVar4 = 9;
        goto LAB_10016b5e;
      }
      if (bVar5 == 0x2b) {
        iVar4 = 7;
      }
      else if (bVar5 == 0x2d) {
        local_28 = -1;
        iVar4 = 7;
      }
      else if (bVar5 == 0x30) {
        iVar4 = 8;
      }
      else {
        iVar4 = 10;
        pbVar8 = local_18;
      }
      break;
    case 7:
      if (('0' < (char)bVar5) && ((char)bVar5 < ':')) {
        iVar4 = 9;
        goto LAB_10016b5e;
      }
      if (bVar5 == 0x30) {
        iVar4 = 8;
      }
      else {
        iVar4 = 10;
        pbVar8 = local_18;
      }
      break;
    case 8:
      local_24 = 1;
      while (bVar5 == 0x30) {
        bVar5 = *pbVar8;
        pbVar8 = pbVar8 + 1;
      }
      if (('0' < (char)bVar5) && ((char)bVar5 < ':')) {
        iVar4 = 9;
        goto LAB_10016b5e;
      }
      goto LAB_10016b59;
    case 9:
      local_24 = 1;
      iVar6 = 0;
      while( true ) {
        if (DAT_1001cd0c < 2) {
          uVar7 = *(ushort *)(PTR_DAT_1001cb00 + (uint)bVar5 * 2) & 4;
        }
        else {
          uVar3 = FUN_10013033((uint)bVar5,4);
          uVar7 = CONCAT22(extraout_var_02,uVar3);
        }
        if (uVar7 == 0) goto LAB_10016aef;
        iVar6 = (char)bVar5 + -0x30 + iVar6 * 10;
        if (0x1450 < iVar6) break;
        bVar5 = *pbVar8;
        pbVar8 = pbVar8 + 1;
      }
      iVar6 = 0x1451;
LAB_10016aef:
      while( true ) {
        if (DAT_1001cd0c < 2) {
          uVar7 = *(ushort *)(PTR_DAT_1001cb00 + (uint)bVar5 * 2) & 4;
        }
        else {
          uVar3 = FUN_10013033((uint)bVar5,4);
          uVar7 = CONCAT22(extraout_var_03,uVar3);
        }
        if (uVar7 == 0) break;
        bVar5 = *pbVar8;
        pbVar8 = pbVar8 + 1;
      }
LAB_10016b59:
      iVar4 = 10;
LAB_10016b5e:
      pbVar8 = pbVar8 + -1;
      break;
    case 0xb:
      if (param_7 == 0) goto LAB_10016b59;
      local_18 = param_3;
      if (bVar5 == 0x2b) {
        iVar4 = 7;
      }
      else if (bVar5 == 0x2d) {
        local_28 = -1;
        iVar4 = 7;
      }
      else {
        iVar4 = 10;
        pbVar8 = param_3;
      }
    }
    param_3 = pbVar8;
  } while (iVar4 != 10);
  *param_2 = (int)pbVar8;
  if (local_1c != 0) {
    if (0x18 < local_c) {
      if ('\x04' < local_45) {
        local_45 = local_45 + '\x01';
      }
      local_10 = local_10 + -1;
      local_14 = local_14 + 1;
      local_c = 0x18;
    }
    if (local_c == 0) {
      local_40 = 0;
      local_3a = 0;
      local_36 = 0;
      local_3e = 0;
      goto LAB_10016c45;
    }
    local_10 = local_10 + -1;
    cVar1 = *local_10;
    while (cVar1 == '\0') {
      local_10 = local_10 + -1;
      local_c = local_c - 1;
      local_14 = local_14 + 1;
      cVar1 = *local_10;
    }
    FUN_100165c0(local_5c,local_c,(uint *)&local_40);
    if (local_28 < 0) {
      iVar6 = -iVar6;
    }
    uVar7 = iVar6 + local_14;
    if (local_24 == 0) {
      uVar7 = uVar7 + param_5;
    }
    if (local_20 == 0) {
      uVar7 = uVar7 - param_6;
    }
    if ((int)uVar7 < 0x1451) {
      if (-0x1451 < (int)uVar7) {
        FUN_10017623((int *)&local_40,uVar7,param_4);
        goto LAB_10016c45;
      }
      local_30 = 1;
    }
    else {
      local_34 = 1;
    }
  }
  local_3e = local_8;
  local_3a = local_8;
  local_40 = (ushort)local_8;
  local_36 = (ushort)local_8;
LAB_10016c45:
  if (local_1c == 0) {
    local_40 = 0;
    local_3a = 0;
    local_36 = 0;
    local_3e = 0;
    local_2c = 4;
  }
  else if (local_34 == 0) {
    if (local_30 != 0) {
      local_40 = 0;
      local_3a = 0;
      local_36 = 0;
      local_3e = 0;
      local_2c = 1;
    }
  }
  else {
    local_36 = 0x7fff;
    local_3a = 0x80000000;
    local_40 = 0;
    local_3e = 0;
    local_2c = 2;
  }
  *(uint *)(param_1 + 1) = local_3e;
  *param_1 = local_40;
  *(uint *)(param_1 + 3) = local_3a;
  param_1[5] = (ushort)local_8 | local_36;
  return local_2c;
}



/* ==== FUN_10016ce3 @ 10016ce3 ==== 
 * signature: undefined4 __cdecl FUN_10016ce3(int param_1, uint param_2, ushort param_3, int param_4, byte param_5, short * param_6)
 * body: 10016ce3-10017018
 */

undefined4 __cdecl
FUN_10016ce3(int param_1,uint param_2,ushort param_3,int param_4,byte param_5,short *param_6)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  short *psVar4;
  short *psVar5;
  short sVar6;
  int iVar7;
  uint uVar8;
  uint local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined2 local_1c;
  undefined4 local_1a;
  undefined4 local_16;
  undefined1 local_12;
  char cStack_11;
  undefined4 local_10;
  int local_c;
  short *local_8;
  
  local_28 = 0xcc;
  local_27 = 0xcc;
  local_26 = 0xcc;
  local_25 = 0xcc;
  local_24 = 0xcc;
  local_23 = 0xcc;
  local_22 = 0xcc;
  local_21 = 0xcc;
  local_20 = 0xcc;
  local_1f = 0xcc;
  local_1e = 0xfb;
  local_1d = 0x3f;
  local_10 = 1;
  uVar1 = param_3 & 0x7fff;
  if ((param_3 & 0x8000) == 0) {
    *(undefined1 *)(param_6 + 1) = 0x20;
  }
  else {
    *(undefined1 *)(param_6 + 1) = 0x2d;
  }
  if (((uVar1 == 0) && (param_2 == 0)) && (param_1 == 0)) {
    *(undefined1 *)(param_6 + 1) = 0x20;
    *(undefined1 *)((int)param_6 + 3) = 1;
    *(undefined1 *)(param_6 + 2) = 0x30;
    *(undefined1 *)((int)param_6 + 5) = 0;
    *param_6 = 0;
    return 1;
  }
  if (uVar1 == 0x7fff) {
    *param_6 = 1;
    if (((param_2 != 0x80000000) || (param_1 != 0)) && ((param_2 & 0x40000000) == 0)) {
      *(undefined4 *)(param_6 + 2) = DAT_1001e0ac;
      param_6[4] = DAT_1001e0b0;
      *(undefined1 *)(param_6 + 5) = DAT_1001e0b2;
      *(undefined1 *)((int)param_6 + 3) = 6;
      return 0;
    }
    if ((((param_3 & 0x8000) != 0) && (param_2 == 0xc0000000)) && (param_1 == 0)) {
      *(undefined4 *)(param_6 + 2) = DAT_1001e0b4;
      param_6[4] = DAT_1001e0b8;
      *(undefined1 *)((int)param_6 + 3) = 5;
      return 0;
    }
    if ((param_2 == 0x80000000) && (param_1 == 0)) {
      *(undefined4 *)(param_6 + 2) = DAT_1001e0bc;
      param_6[4] = DAT_1001e0c0;
      *(undefined1 *)((int)param_6 + 3) = 5;
      return 0;
    }
    *(undefined4 *)(param_6 + 2) = DAT_1001e0c4;
    param_6[4] = DAT_1001e0c8;
    *(undefined1 *)(param_6 + 5) = DAT_1001e0ca;
    *(undefined1 *)((int)param_6 + 3) = 6;
    return 0;
  }
  local_12 = (undefined1)uVar1;
  cStack_11 = (char)(uVar1 >> 8);
  sVar6 = (short)(((uint)(uVar1 >> 8) + (param_2 >> 0x18) * 2) * 0x4d + (uint)uVar1 * 0x4d10 +
                  -0x134312f4 >> 0x10);
  local_1c = 0;
  local_16 = param_2;
  local_1a = param_1;
  FUN_10017623((int *)&local_1c,-(int)sVar6,1);
  if (0x3ffe < CONCAT11(cStack_11,local_12)) {
    sVar6 = sVar6 + 1;
    FUN_100173e3((int *)&local_1c,(int *)&local_28);
  }
  *param_6 = sVar6;
  if (((param_5 & 1) != 0) && (param_4 = param_4 + sVar6, param_4 < 1)) {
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
  uVar1 = CONCAT11(cStack_11,local_12);
  local_12 = 0;
  cStack_11 = '\0';
  iVar7 = uVar1 - 0x3ffe;
  iVar3 = 8;
  do {
    ___shl_12((uint *)&local_1c);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  if (iVar7 < 0) {
    for (uVar8 = -iVar7 & 0xff; uVar8 != 0; uVar8 = uVar8 - 1) {
      FUN_1001658d((uint *)&local_1c);
    }
  }
  local_c = param_4 + 1;
  psVar4 = param_6 + 2;
  local_8 = psVar4;
  iVar3 = local_1a;
  uVar8 = local_16;
  if (0 < local_c) {
    do {
      local_16._2_2_ = (undefined2)(uVar8 >> 0x10);
      local_16._0_2_ = (undefined2)uVar8;
      local_1a._2_2_ = (undefined2)((uint)iVar3 >> 0x10);
      local_1a._0_2_ = (undefined2)iVar3;
      local_34 = CONCAT22((undefined2)local_1a,local_1c);
      uStack_30 = CONCAT22((undefined2)local_16,local_1a._2_2_);
      uStack_2c = CONCAT13(cStack_11,CONCAT12(local_12,local_16._2_2_));
      local_1a = iVar3;
      local_16 = uVar8;
      ___shl_12((uint *)&local_1c);
      ___shl_12((uint *)&local_1c);
      FUN_100164f1((uint *)&local_1c,&local_34);
      ___shl_12((uint *)&local_1c);
      *(char *)psVar4 = cStack_11 + '0';
      psVar4 = (short *)((int)psVar4 + 1);
      cStack_11 = '\0';
      local_c = local_c + -1;
      iVar3 = local_1a;
      uVar8 = local_16;
    } while (local_c != 0);
  }
  psVar5 = psVar4 + -1;
  if (*(char *)((int)psVar4 + -1) < '5') {
    if (psVar5 < local_8) {
LAB_10016ff8:
      *param_6 = 0;
      *(char *)local_8 = '0';
      *(undefined1 *)(param_6 + 1) = 0x20;
      *(undefined1 *)((int)param_6 + 3) = 1;
      *(undefined1 *)((int)param_6 + 5) = 0;
      return 1;
    }
    do {
      if ((char)*psVar5 != '0') break;
      psVar5 = (short *)((int)psVar5 + -1);
    } while (local_8 <= psVar5);
    if (psVar5 < local_8) goto LAB_10016ff8;
    goto LAB_10016fc5;
  }
  if (psVar5 < local_8) {
LAB_10016fbc:
    psVar5 = (short *)((int)psVar5 + 1);
    *param_6 = *param_6 + 1;
  }
  else {
    do {
      if ((char)*psVar5 != '9') break;
      *(char *)psVar5 = '0';
      psVar5 = (short *)((int)psVar5 + -1);
    } while (local_8 <= psVar5);
    if (psVar5 < local_8) goto LAB_10016fbc;
  }
  *(char *)psVar5 = (char)*psVar5 + '\x01';
LAB_10016fc5:
  cVar2 = ((char)psVar5 - (char)param_6) + -3;
  *(char *)((int)param_6 + 3) = cVar2;
  *(undefined1 *)(cVar2 + 4 + (int)param_6) = 0;
  return local_10;
}



/* ==== FUN_10017019 @ 10017019 ==== 
 * signature: int __cdecl FUN_10017019(byte * param_1)
 * body: 10017019-100170ad
 */

int __cdecl FUN_10017019(byte *param_1)

{
  ushort uVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  
  while( true ) {
    if (DAT_1001cd0c < 2) {
      uVar5 = *(ushort *)(PTR_DAT_1001cb00 + (uint)*param_1 * 2) & 8;
    }
    else {
      uVar1 = FUN_10013033((uint)*param_1,8);
      uVar5 = CONCAT22(extraout_var,uVar1);
    }
    if (uVar5 == 0) break;
    param_1 = param_1 + 1;
  }
  uVar5 = (uint)*param_1;
  pbVar4 = param_1 + 1;
  if ((uVar5 == 0x2d) || (uVar6 = uVar5, uVar5 == 0x2b)) {
    uVar6 = (uint)*pbVar4;
    pbVar4 = param_1 + 2;
  }
  iVar3 = 0;
  while( true ) {
    if (DAT_1001cd0c < 2) {
      uVar2 = *(ushort *)(PTR_DAT_1001cb00 + uVar6 * 2) & 4;
    }
    else {
      uVar1 = FUN_10013033(uVar6,4);
      uVar2 = CONCAT22(extraout_var_00,uVar1);
    }
    if (uVar2 == 0) break;
    iVar3 = iVar3 * 10 + -0x30 + uVar6;
    uVar6 = (uint)*pbVar4;
    pbVar4 = pbVar4 + 1;
  }
  if (uVar5 == 0x2d) {
    iVar3 = -iVar3;
  }
  return iVar3;
}



/* ==== FUN_100170b0 @ 100170b0 ==== 
 * signature: undefined __cdecl FUN_100170b0(uint * param_1)
 * body: 100170b0-100170d5
 */

void __cdecl FUN_100170b0(uint *param_1)

{
  int iVar1;
  uint *puVar2;
  
  iVar1 = FUN_10017698(param_1);
  puVar2 = (uint *)FUN_100122ac(iVar1 + 1);
  if (puVar2 != (uint *)0x0) {
    FUN_100176ec(puVar2,param_1);
  }
  return;
}



/* ==== FUN_100170d6 @ 100170d6 ==== 
 * signature: int __cdecl FUN_100170d6(byte * param_1)
 * body: 100170d6-10017161
 */

int __cdecl FUN_100170d6(byte *param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  byte *pbVar7;
  char *pcVar8;
  
  if (((DAT_1001d108 != (int *)0x0) ||
      (((DAT_1001d110 == 0 || (iVar3 = FUN_1001799d(), iVar3 == 0)) && (DAT_1001d108 != (int *)0x0))
      )) && (param_1 != (byte *)0x0)) {
    uVar4 = 0xffffffff;
    pbVar7 = param_1;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      bVar1 = *pbVar7;
      pbVar7 = pbVar7 + 1;
    } while (bVar1 != 0);
    uVar4 = ~uVar4 - 1;
    iVar3 = *DAT_1001d108;
    piVar6 = DAT_1001d108;
    while (iVar3 != 0) {
      uVar5 = 0xffffffff;
      pcVar8 = (char *)*piVar6;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar2 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar2 != '\0');
      if (((uVar4 < ~uVar5 - 1) && (((byte *)*piVar6)[uVar4] == 0x3d)) &&
         (iVar3 = FUN_10017779((byte *)*piVar6,param_1,uVar4), iVar3 == 0)) {
        return *piVar6 + 1 + uVar4;
      }
      piVar6 = piVar6 + 1;
      iVar3 = *piVar6;
    }
  }
  return 0;
}



/* ==== FUN_10017162 @ 10017162 ==== 
 * signature: uint __cdecl FUN_10017162(uint param_1, undefined4 * param_2)
 * body: 10017162-100171cb
 */

uint __cdecl FUN_10017162(uint param_1,undefined4 *param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  
  if ((undefined4 *)PTR_DAT_1001d0a0 == &DAT_1001d0ac) {
    uVar2 = 0xfffffffd;
  }
  else if (param_1 < (*(uint *)(PTR_DAT_1001d0a0 + 4) & 0xfffffffc)) {
    uVar2 = 0xffffffff;
  }
  else {
    piVar1 = (int *)PTR_DAT_1001d0a0;
    if (param_1 < (DAT_1001d0b0 & 0xfffffffc)) {
      do {
        piVar3 = piVar1;
        piVar1 = (int *)*piVar3;
      } while ((((int *)*piVar3)[1] & 0xfffffffcU) <= param_1);
      *param_2 = piVar3;
      uVar2 = (uint)((piVar3[1] & 0xfffffffcU) != param_1);
    }
    else {
      uVar2 = 0xfffffffe;
    }
  }
  return uVar2;
}



/* ==== FUN_100171cc @ 100171cc ==== 
 * signature: undefined4 __cdecl FUN_100171cc(uint param_1)
 * body: 100171cc-1001723a
 */

undefined4 __cdecl FUN_100171cc(uint param_1)

{
  DWORD *pDVar1;
  DWORD nStdHandle;
  
  if (((DAT_1001d130 <= param_1) || ((*(byte *)((int)&DAT_1001d138 + param_1) & 1) == 0)) ||
     ((&DAT_1001d238)[param_1] == -1)) {
    pDVar1 = FUN_100135b2();
    *pDVar1 = 9;
    pDVar1 = FUN_100135bb();
    *pDVar1 = 0;
    return 0xffffffff;
  }
  if (param_1 == 0) {
    nStdHandle = 0xfffffff6;
  }
  else if (param_1 == 1) {
    nStdHandle = 0xfffffff5;
  }
  else {
    if (param_1 != 2) goto LAB_10017214;
    nStdHandle = 0xfffffff4;
  }
  SetStdHandle(nStdHandle,(HANDLE)0x0);
LAB_10017214:
  (&DAT_1001d238)[param_1] = -1;
  return 0;
}



/* ==== FUN_1001723b @ 1001723b ==== 
 * signature: undefined4 __cdecl FUN_1001723b(uint param_1)
 * body: 1001723b-10017274
 */

undefined4 __cdecl FUN_1001723b(uint param_1)

{
  DWORD *pDVar1;
  undefined4 uVar2;
  
  if ((param_1 < DAT_1001d130) && ((*(byte *)((int)&DAT_1001d138 + param_1) & 1) != 0)) {
    uVar2 = (&DAT_1001d238)[param_1];
  }
  else {
    pDVar1 = FUN_100135b2();
    *pDVar1 = 9;
    pDVar1 = FUN_100135bb();
    *pDVar1 = 0;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* ==== FUN_10017275 @ 10017275 ==== 
 * signature: int __cdecl FUN_10017275(int * param_1)
 * body: 10017275-100172b0
 */

int __cdecl FUN_10017275(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_100172b1(param_1);
  if (iVar1 == 0) {
    iVar1 = 0;
    if ((*(byte *)((int)param_1 + 0xd) & 0x40) != 0) {
      iVar1 = FUN_10017a1c(param_1[4]);
      iVar1 = (iVar1 == 0) - 1;
    }
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}



/* ==== FUN_100172b1 @ 100172b1 ==== 
 * signature: undefined4 __cdecl FUN_100172b1(int * param_1)
 * body: 100172b1-10017312
 */

undefined4 __cdecl FUN_100172b1(int *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if ((((byte)param_1[3] & 3) == 2) && ((param_1[3] & 0x108U) != 0)) {
    uVar2 = *param_1 - param_1[2];
    if (0 < (int)uVar2) {
      uVar1 = FUN_10016031(param_1[4],(char *)param_1[2],uVar2);
      if (uVar1 == uVar2) {
        if ((param_1[3] & 0x80U) != 0) {
          param_1[3] = param_1[3] & 0xfffffffd;
        }
      }
      else {
        *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) | 0x20;
        uVar3 = 0xffffffff;
      }
    }
  }
  *param_1 = param_1[2];
  param_1[1] = 0;
  return uVar3;
}



/* ==== FUN_10017313 @ 10017313 ==== 
 * signature: undefined __stdcall FUN_10017313(void)
 * body: 10017313-1001731d
 */

void FUN_10017313(void)

{
  FUN_1001731e(1);
  return;
}



/* ==== FUN_1001731e @ 1001731e ==== 
 * signature: int __stdcall FUN_1001731e(int param_1)
 * body: 1001731e-1001731e
 */

int FUN_1001731e(int param_1)

{
  int iVar1;
  undefined **ppuVar2;
  int iVar3;
  int iVar4;
  int iStack_4;
  
  ppuVar2 = &PTR_DAT_1001db08;
  iVar3 = 0;
  iStack_4 = 0;
  FUN_10012d81(2);
  if ((undefined *)0x1001db07 < PTR_DAT_1001e008) {
    do {
      if (((uint)ppuVar2[3] & 0x83) != 0) {
        iVar4 = ((int)(ppuVar2 + -0x40076c2) >> 5) + 0x1a;
        FUN_10012d81(iVar4);
        if (((uint)ppuVar2[3] & 0x83) != 0) {
          if (param_1 == 1) {
            iVar1 = FUN_10017275((int *)ppuVar2);
            if (iVar1 != -1) {
              iVar3 = iVar3 + 1;
            }
          }
          else if ((param_1 == 0) && (((uint)ppuVar2[3] & 2) != 0)) {
            iVar1 = FUN_10017275((int *)ppuVar2);
            if (iVar1 == -1) {
              iStack_4 = -1;
            }
          }
        }
        FUN_10012de9(iVar4);
      }
      ppuVar2 = ppuVar2 + 8;
    } while (ppuVar2 <= PTR_DAT_1001e008);
  }
  FUN_10012de9(2);
  if (param_1 != 1) {
    iVar3 = iStack_4;
  }
  return iVar3;
}



/* ==== FUN_10017321 @ 10017321 ==== 
 * signature: undefined FUN_10017321(void)
 * body: 10017321-100173ce
 */

int FUN_10017321(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined **ppuVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  ppuVar2 = &PTR_DAT_1001db08;
  iVar3 = 0;
  iVar5 = 0;
  FUN_10012d81(2);
  if ((undefined *)0x1001db07 < PTR_DAT_1001e008) {
    do {
      if (((uint)ppuVar2[3] & 0x83) != 0) {
        iVar4 = ((int)(ppuVar2 + -0x40076c2) >> 5) + 0x1a;
        FUN_10012d81(iVar4);
        if (((uint)ppuVar2[3] & 0x83) != 0) {
          if (param_2 == 1) {
            iVar1 = FUN_10017275((int *)ppuVar2);
            if (iVar1 != -1) {
              iVar3 = iVar3 + 1;
            }
          }
          else if ((param_2 == 0) && (((uint)ppuVar2[3] & 2) != 0)) {
            iVar1 = FUN_10017275((int *)ppuVar2);
            if (iVar1 == -1) {
              iVar5 = -1;
            }
          }
        }
        FUN_10012de9(iVar4);
      }
      ppuVar2 = ppuVar2 + 8;
    } while (ppuVar2 <= PTR_DAT_1001e008);
  }
  FUN_10012de9(2);
  if (param_2 != 1) {
    iVar3 = iVar5;
  }
  return iVar3;
}



/* ==== FUN_100173cf @ 100173cf ==== 
 * signature: undefined FUN_100173cf(void)
 * body: 100173cf-100173e2
 */

int FUN_100173cf(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = FUN_10017313();
  if (DAT_1001d120 != '\0') {
    piVar3 = (int *)0x1001db68;
    iVar1 = 0;
    FUN_10012d81(2);
    if ((undefined *)0x1001db67 < PTR_DAT_1001e008) {
      do {
        iVar2 = FUN_10018045(piVar3);
        if (iVar2 != -1) {
          iVar1 = iVar1 + 1;
        }
        piVar3 = piVar3 + 8;
      } while (piVar3 <= PTR_DAT_1001e008);
    }
    FUN_10012de9(2);
    return iVar1;
  }
  return iVar1;
}



/* ==== FUN_100173e3 @ 100173e3 ==== 
 * signature: undefined __cdecl FUN_100173e3(int * param_1, int * param_2)
 * body: 100173e3-10017622
 */

void __cdecl FUN_100173e3(int *param_1,int *param_2)

{
  uint *puVar1;
  int iVar2;
  ushort uVar3;
  int iVar4;
  short sVar5;
  ushort uVar6;
  int iVar7;
  uint uVar8;
  undefined4 local_24;
  short local_20 [4];
  int local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  ushort local_6;
  
  local_24._0_1_ = 0;
  local_24._1_1_ = 0;
  local_24._2_2_ = 0;
  local_20[0] = 0;
  local_20[1] = 0;
  local_20[2] = 0;
  local_20[3] = 0;
  uVar6 = *(ushort *)((int)param_1 + 10) & 0x7fff;
  uVar3 = *(ushort *)((int)param_2 + 10) & 0x7fff;
  local_c = CONCAT22(local_c._2_2_,*(ushort *)((int)param_2 + 10) ^ *(ushort *)((int)param_1 + 10))
            & 0xffff8000;
  local_6 = uVar6 + uVar3;
  if (((0x7ffe < uVar6) || (0x7ffe < uVar3)) || (0xbffd < local_6)) goto LAB_100175f8;
  if (local_6 < 0x3fc0) {
    param_1[2] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    return;
  }
  if (((uVar6 == 0) && (local_6 = local_6 + 1, (param_1[2] & 0x7fffffffU) == 0)) &&
     ((param_1[1] == 0 && (*param_1 == 0)))) {
    *(undefined2 *)((int)param_1 + 10) = 0;
    return;
  }
  if (((uVar3 == 0) && (local_6 = local_6 + 1, (param_2[2] & 0x7fffffffU) == 0)) &&
     ((param_2[1] == 0 && (*param_2 == 0)))) {
    param_1[2] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    return;
  }
  local_10 = 0;
  local_18 = 0;
  do {
    iVar4 = 8;
    iVar7 = local_18 * 2;
    local_14 = 5 - local_18;
    if (0 < 5 - local_18) {
      puVar1 = (uint *)((int)&local_24 + local_10);
      do {
        iVar2 = FUN_100164ce(*puVar1,(uint)*(ushort *)(iVar4 + (int)param_2) *
                                     (uint)*(ushort *)(iVar7 + (int)param_1),puVar1);
        if (iVar2 != 0) {
          *(short *)((int)local_20 + local_10) = *(short *)((int)local_20 + local_10) + 1;
        }
        iVar7 = iVar7 + 2;
        iVar4 = iVar4 + -2;
        local_14 = local_14 + -1;
      } while (local_14 != 0);
    }
    local_10 = local_10 + 2;
    local_18 = local_18 + 1;
  } while (local_18 < 5);
  local_6 = local_6 + 0xc002;
  if ((short)local_6 < 1) {
LAB_10017550:
    local_6 = local_6 - 1;
    uVar8 = local_c;
    if ((short)local_6 < 0) {
      sVar5 = -local_6;
      local_6 = 0;
      do {
        if (((byte)local_24 & 1) != 0) {
          uVar8 = uVar8 + 1;
        }
        FUN_1001658d(&local_24);
        sVar5 = sVar5 + -1;
      } while (sVar5 != 0);
    }
    if (uVar8 != 0) {
      local_24._0_1_ = (byte)local_24 | 1;
    }
  }
  else {
    do {
      if ((local_20[3] & 0x8000U) != 0) break;
      ___shl_12(&local_24);
      local_6 = local_6 - 1;
    } while (0 < (short)local_6);
    if ((short)local_6 < 1) goto LAB_10017550;
  }
  iVar4 = CONCAT22(local_20[2],local_20[1]);
  iVar7 = CONCAT22(local_20[0],local_24._2_2_);
  if (0x8000 < CONCAT11(local_24._1_1_,(byte)local_24)) {
    if (CONCAT22(local_20[0],local_24._2_2_) == -1) {
      iVar7 = 0;
      if (CONCAT22(local_20[2],local_20[1]) == -1) {
        if (local_20[3] == 0xffff) {
          local_20[3] = 0x8000;
          local_6 = local_6 + 1;
          iVar4 = 0;
          iVar7 = 0;
        }
        else {
          local_20[3] = local_20[3] + 1;
          iVar4 = 0;
          iVar7 = 0;
        }
      }
      else {
        iVar4 = CONCAT22(local_20[2],local_20[1]) + 1;
      }
    }
    else {
      iVar7 = CONCAT22(local_20[0],local_24._2_2_) + 1;
      iVar4 = CONCAT22(local_20[2],local_20[1]);
    }
  }
  local_20[0] = (short)((uint)iVar7 >> 0x10);
  local_24._2_2_ = (undefined2)iVar7;
  local_20[2] = (short)((uint)iVar4 >> 0x10);
  local_20[1] = (short)iVar4;
  if (local_6 < 0x7fff) {
    *(undefined2 *)param_1 = local_24._2_2_;
    *(uint *)((int)param_1 + 2) = CONCAT22(local_20[1],local_20[0]);
    *(uint *)((int)param_1 + 6) = CONCAT22(local_20[3],local_20[2]);
    *(ushort *)((int)param_1 + 10) = local_6 | (ushort)local_c;
    return;
  }
LAB_100175f8:
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = (-(uint)((ushort)local_c == 0) & 0x80000000) - 0x8000;
  return;
}



/* ==== FUN_10017623 @ 10017623 ==== 
 * signature: undefined __cdecl FUN_10017623(int * param_1, uint param_2, int param_3)
 * body: 10017623-10017697
 */

void __cdecl FUN_10017623(int *param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  ushort *puVar4;
  ushort local_c;
  undefined4 local_a;
  undefined2 uStack_6;
  undefined4 uStack_4;
  
  puVar3 = &DAT_1001e070;
  if (param_2 != 0) {
    if ((int)param_2 < 0) {
      param_2 = -param_2;
      puVar3 = &DAT_1001e1d0;
    }
    if (param_3 == 0) {
      *(undefined2 *)param_1 = 0;
    }
    while (param_2 != 0) {
      puVar3 = puVar3 + 0x54;
      uVar2 = (int)param_2 >> 3;
      uVar1 = param_2 & 7;
      param_2 = uVar2;
      if (uVar1 != 0) {
        puVar4 = (ushort *)(puVar3 + uVar1 * 0xc);
        if (0x7fff < *puVar4) {
          local_c = (ushort)*(undefined4 *)puVar4;
          local_a._0_2_ = (undefined2)((uint)*(undefined4 *)puVar4 >> 0x10);
          local_a._2_2_ = (undefined2)*(undefined4 *)(puVar4 + 2);
          uStack_6 = (undefined2)((uint)*(undefined4 *)(puVar4 + 2) >> 0x10);
          uStack_4 = *(undefined4 *)(puVar4 + 4);
          puVar4 = &local_c;
          local_a = CONCAT22(local_a._2_2_,(undefined2)local_a) + -1;
        }
        FUN_100173e3(param_1,(int *)puVar4);
      }
    }
  }
  return;
}



/* ==== FUN_10017698 @ 10017698 ==== 
 * signature: int __cdecl FUN_10017698(uint * param_1)
 * body: 10017698-100176e4
 */

int __cdecl FUN_10017698(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar2 = param_1;
  if (((uint)param_1 & 1) != 0) {
    puVar3 = param_1;
    if ((char)*param_1 == '\0') goto LAB_100176e0;
    puVar2 = (uint *)((int)param_1 + 1);
  }
  if (((uint)puVar2 & 2) != 0) {
    puVar3 = puVar2;
    if (((char)*puVar2 == '\0') || (puVar3 = (uint *)((int)puVar2 + 1), *(char *)puVar3 == '\0'))
    goto LAB_100176e0;
    puVar2 = (uint *)((int)puVar2 + 2);
  }
  do {
    puVar3 = puVar2;
    uVar1 = *puVar3;
    if ((char)uVar1 == '\0') goto LAB_100176e0;
    if ((char)(uVar1 >> 8) == '\0') goto LAB_100176df;
    if ((uVar1 & 0xff0000) == 0) goto LAB_100176de;
    puVar2 = puVar3 + 1;
  } while ((uVar1 & 0xff000000) != 0);
  puVar3 = (uint *)((int)puVar3 + 1);
LAB_100176de:
  puVar3 = (uint *)((int)puVar3 + 1);
LAB_100176df:
  puVar3 = (uint *)((int)puVar3 + 1);
LAB_100176e0:
  return (int)puVar3 - (int)param_1;
}



/* ==== FUN_100176e8 @ 100176e8 ==== 
 * signature: undefined FUN_100176e8(void)
 * body: 100176e8-100176ea
 */

uint * FUN_100176e8(uint *param_1,uint *param_2)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  
  iVar4 = -1;
  puVar5 = param_1;
  do {
    puVar6 = puVar5;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    puVar6 = (uint *)((int)puVar5 + 1);
    uVar3 = *puVar5;
    puVar5 = puVar6;
  } while ((char)uVar3 != '\0');
  puVar5 = (uint *)((int)puVar6 + -1);
  if (((uint)param_2 & 3) != 0) {
    if (((uint)param_2 & 1) != 0) {
      uVar3 = *param_2;
      param_2 = (uint *)((int)param_2 + 1);
      *(char *)puVar5 = (char)uVar3;
      if ((char)uVar3 == '\0') {
        return param_1;
      }
      puVar5 = puVar6;
      if (((uint)param_2 & 2) == 0) goto LAB_1001770c;
    }
    uVar3 = *param_2;
    param_2 = (uint *)((int)param_2 + 2);
    cVar2 = (char)(short)uVar3;
    *(char *)puVar5 = cVar2;
    cVar1 = (char)((ushort)(short)uVar3 >> 8);
    if (cVar2 == '\0') {
      return param_1;
    }
    *(char *)((int)puVar5 + 1) = cVar1;
    if (cVar1 == '\0') {
      return param_1;
    }
    puVar5 = (uint *)((int)puVar5 + 2);
  }
LAB_1001770c:
  do {
    uVar3 = *param_2;
    if ((char)uVar3 == '\0') {
LAB_10017774:
      *(char *)puVar5 = (char)uVar3;
      return param_1;
    }
    if ((char)(uVar3 >> 8) == '\0') {
LAB_1001776c:
      *(char *)puVar5 = (char)uVar3;
      uVar3 = uVar3 >> 8 & 0xff;
      puVar5 = (uint *)((int)puVar5 + 1);
      goto LAB_10017774;
    }
    if ((uVar3 & 0xff0000) == 0) {
      *(char *)puVar5 = (char)uVar3;
      uVar3 = uVar3 >> 8;
      puVar5 = (uint *)((int)puVar5 + 1);
      goto LAB_1001776c;
    }
    *puVar5 = uVar3;
    if ((uVar3 & 0xff000000) == 0) {
      return param_1;
    }
    param_2 = param_2 + 1;
    puVar5 = puVar5 + 1;
  } while( true );
}



/* ==== FUN_100176eb @ 100176eb ==== 
 * signature: undefined FUN_100176eb(void)
 * body: 100176eb-100176eb
 */

/* WARNING: Removing unreachable block (ram,0x100176f8) */
/* WARNING: Removing unreachable block (ram,0x100176fd) */
/* WARNING: Removing unreachable block (ram,0x100176ff) */

uint * FUN_100176eb(uint *param_1,uint *param_2)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  uint *puVar4;
  
  puVar4 = param_1;
  if (((uint)param_2 & 3) != 0) {
    if (((uint)param_2 & 1) != 0) {
      uVar3 = *param_2;
      param_2 = (uint *)((int)param_2 + 1);
      *(char *)param_1 = (char)uVar3;
      puVar4 = (uint *)((int)param_1 + 1);
      if ((char)uVar3 == '\0') {
        return param_1;
      }
      if (((uint)param_2 & 2) == 0) goto LAB_1001770c;
    }
    uVar3 = *param_2;
    param_2 = (uint *)((int)param_2 + 2);
    cVar2 = (char)(short)uVar3;
    *(char *)puVar4 = cVar2;
    cVar1 = (char)((ushort)(short)uVar3 >> 8);
    if (cVar2 == '\0') {
      return param_1;
    }
    *(char *)((int)puVar4 + 1) = cVar1;
    if (cVar1 == '\0') {
      return param_1;
    }
    puVar4 = (uint *)((int)puVar4 + 2);
  }
LAB_1001770c:
  do {
    uVar3 = *param_2;
    if ((char)uVar3 == '\0') {
LAB_10017774:
      *(char *)puVar4 = (char)uVar3;
      return param_1;
    }
    if ((char)(uVar3 >> 8) == '\0') {
LAB_1001776c:
      *(char *)puVar4 = (char)uVar3;
      uVar3 = uVar3 >> 8 & 0xff;
      puVar4 = (uint *)((int)puVar4 + 1);
      goto LAB_10017774;
    }
    if ((uVar3 & 0xff0000) == 0) {
      *(char *)puVar4 = (char)uVar3;
      uVar3 = uVar3 >> 8;
      puVar4 = (uint *)((int)puVar4 + 1);
      goto LAB_1001776c;
    }
    *puVar4 = uVar3;
    if ((uVar3 & 0xff000000) == 0) {
      return param_1;
    }
    param_2 = param_2 + 1;
    puVar4 = puVar4 + 1;
  } while( true );
}



/* ==== FUN_100176ec @ 100176ec ==== 
 * signature: uint * __cdecl FUN_100176ec(uint * param_1, uint * param_2)
 * body: 100176ec-1001772d
 */

/* WARNING: Removing unreachable block (ram,0x100176f8) */
/* WARNING: Removing unreachable block (ram,0x100176fd) */
/* WARNING: Removing unreachable block (ram,0x100176ff) */

uint * __cdecl FUN_100176ec(uint *param_1,uint *param_2)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  uint *puVar4;
  
  puVar4 = param_1;
  if (((uint)param_2 & 3) != 0) {
    if (((uint)param_2 & 1) != 0) {
      uVar3 = *param_2;
      param_2 = (uint *)((int)param_2 + 1);
      *(char *)param_1 = (char)uVar3;
      puVar4 = (uint *)((int)param_1 + 1);
      if ((char)uVar3 == '\0') {
        return param_1;
      }
      if (((uint)param_2 & 2) == 0) goto LAB_1001770c;
    }
    uVar3 = *param_2;
    param_2 = (uint *)((int)param_2 + 2);
    cVar2 = (char)(short)uVar3;
    *(char *)puVar4 = cVar2;
    cVar1 = (char)((ushort)(short)uVar3 >> 8);
    if (cVar2 == '\0') {
      return param_1;
    }
    *(char *)((int)puVar4 + 1) = cVar1;
    if (cVar1 == '\0') {
      return param_1;
    }
    puVar4 = (uint *)((int)puVar4 + 2);
  }
LAB_1001770c:
  do {
    uVar3 = *param_2;
    if ((char)uVar3 == '\0') {
LAB_10017774:
      *(char *)puVar4 = (char)uVar3;
      return param_1;
    }
    if ((char)(uVar3 >> 8) == '\0') {
LAB_1001776c:
      *(char *)puVar4 = (char)uVar3;
      uVar3 = uVar3 >> 8 & 0xff;
      puVar4 = (uint *)((int)puVar4 + 1);
      goto LAB_10017774;
    }
    if ((uVar3 & 0xff0000) == 0) {
      *(char *)puVar4 = (char)uVar3;
      uVar3 = uVar3 >> 8;
      puVar4 = (uint *)((int)puVar4 + 1);
      goto LAB_1001776c;
    }
    *puVar4 = uVar3;
    if ((uVar3 & 0xff000000) == 0) {
      return param_1;
    }
    param_2 = param_2 + 1;
    puVar4 = puVar4 + 1;
  } while( true );
}



/* ==== FUN_1001772e @ 1001772e ==== 
 * signature: undefined FUN_1001772e(void)
 * body: 1001772e-10017761
 */

undefined4 __fastcall FUN_1001772e(uint *param_1)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  uint *unaff_EDI;
  undefined4 unaff_retaddr;
  
  if (((uint)param_1 & 1) != 0) {
    uVar3 = *param_1;
    param_1 = (uint *)((int)param_1 + 1);
    *(char *)unaff_EDI = (char)uVar3;
    unaff_EDI = (uint *)((int)unaff_EDI + 1);
    if ((char)uVar3 == '\0') {
      return unaff_retaddr;
    }
    if (((uint)param_1 & 2) == 0) goto LAB_1001770c;
  }
  uVar3 = *param_1;
  param_1 = (uint *)((int)param_1 + 2);
  cVar2 = (char)(short)uVar3;
  *(char *)unaff_EDI = cVar2;
  cVar1 = (char)((ushort)(short)uVar3 >> 8);
  if (cVar2 == '\0') {
    return unaff_retaddr;
  }
  *(char *)((int)unaff_EDI + 1) = cVar1;
  if (cVar1 == '\0') {
    return unaff_retaddr;
  }
  unaff_EDI = (uint *)((int)unaff_EDI + 2);
LAB_1001770c:
  do {
    uVar3 = *param_1;
    if ((char)uVar3 == '\0') {
LAB_10017774:
      *(char *)unaff_EDI = (char)uVar3;
      return unaff_retaddr;
    }
    if ((char)(uVar3 >> 8) == '\0') {
LAB_1001776c:
      *(char *)unaff_EDI = (char)uVar3;
      uVar3 = uVar3 >> 8 & 0xff;
      unaff_EDI = (uint *)((int)unaff_EDI + 1);
      goto LAB_10017774;
    }
    if ((uVar3 & 0xff0000) == 0) {
      *(char *)unaff_EDI = (char)uVar3;
      uVar3 = uVar3 >> 8;
      unaff_EDI = (uint *)((int)unaff_EDI + 1);
      goto LAB_1001776c;
    }
    *unaff_EDI = uVar3;
    if ((uVar3 & 0xff000000) == 0) {
      return unaff_retaddr;
    }
    param_1 = param_1 + 1;
    unaff_EDI = unaff_EDI + 1;
  } while( true );
}



/* ==== FUN_10017762 @ 10017762 ==== 
 * signature: undefined FUN_10017762(void)
 * body: 10017762-10017778
 */

undefined4 FUN_10017762(void)

{
  undefined4 in_EAX;
  undefined1 *unaff_EDI;
  undefined4 unaff_retaddr;
  
  *unaff_EDI = (char)in_EAX;
  unaff_EDI[1] = (char)((uint)in_EAX >> 8);
  unaff_EDI[2] = (char)((uint)in_EAX >> 0x10);
  return unaff_retaddr;
}



/* ==== FUN_10017779 @ 10017779 ==== 
 * signature: int __cdecl FUN_10017779(byte * param_1, byte * param_2, size_t param_3)
 * body: 10017779-1001799c
 */

int __cdecl FUN_10017779(byte *param_1,byte *param_2,size_t param_3)

{
  byte bVar1;
  byte bVar2;
  size_t sVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  short local_8 [2];
  short local_4 [2];
  
  if (param_3 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_10017b46(DAT_1001ce28,1,(char *)param_1,param_3,(char *)param_2,param_3,DAT_1001ce24
                        );
    if (iVar4 == 0) {
      iVar4 = 0x7fffffff;
    }
    else {
      if ((DAT_1001e38c == 0) && (iVar4 == 2)) {
        FUN_10012d81(0x19);
joined_r0x100177ec:
        while( true ) {
          sVar3 = param_3;
          if (sVar3 == 0) {
            FUN_10012de9(0x19);
            return 0;
          }
          param_3 = sVar3 - 1;
          bVar1 = *param_1;
          if ((bVar1 == 0) || (bVar2 = *param_2, bVar2 == 0)) {
            iVar4 = (uint)*param_1 - (uint)*param_2;
            if (iVar4 < 0) {
              iVar4 = -1;
            }
            if (0 < iVar4) {
              iVar4 = 1;
            }
            FUN_10012de9(0x19);
            return iVar4;
          }
          if (bVar2 != bVar1) goto LAB_10017838;
          if ((*(byte *)((int)&DAT_1001cd20 + bVar1 + 1) & 4) != 0) break;
          param_1 = param_1 + 1;
          param_2 = param_2 + 1;
        }
        if (param_2[1] != param_1[1]) goto LAB_10017838;
        if (param_1[1] == 0) {
          FUN_10012de9(0x19);
          return 0;
        }
        param_1 = param_1 + 2;
        param_2 = param_2 + 2;
        goto LAB_100178d8;
      }
      iVar4 = iVar4 + -2;
    }
  }
  return iVar4;
LAB_10017838:
  iVar7 = 2 - (uint)((*(byte *)((int)&DAT_1001cd20 + bVar1 + 1) & 4) == 0);
  iVar8 = 2 - (uint)((*(byte *)((int)&DAT_1001cd20 + bVar2 + 1) & 4) == 0);
  iVar4 = FUN_100158f4(1,(LPCSTR)param_1,iVar7,local_4,DAT_1001ce24,DAT_1001ce28);
  if (iVar4 == 0) {
    FUN_10012de9(0x19);
    return 0x7fffffff;
  }
  iVar4 = FUN_100158f4(1,(LPCSTR)param_2,iVar8,local_8,DAT_1001ce24,DAT_1001ce28);
  if (iVar4 == 0) {
    FUN_10012de9(0x19);
    return 0x7fffffff;
  }
  if ((local_4[0] == 0x20) || (local_8[0] == 0x20)) {
    FUN_10012de9(0x19);
    uVar6 = (uint)*param_1;
    if (iVar7 != 1) {
      uVar6 = (uint)CONCAT11(*param_1,param_1[1]);
    }
    uVar5 = (uint)*param_2;
    if (iVar8 != 1) {
      uVar5 = (uint)CONCAT11(*param_2,param_2[1]);
    }
    if (-1 < (int)(uVar6 - uVar5)) {
      return 1;
    }
    return -1;
  }
  param_1 = param_1 + iVar7;
  param_2 = param_2 + iVar8;
  if (1 < iVar7 || 1 < iVar8) {
LAB_100178d8:
    param_3 = sVar3 - 2;
  }
  goto joined_r0x100177ec;
}



/* ==== FUN_1001799d @ 1001799d ==== 
 * signature: undefined4 __stdcall FUN_1001799d(void)
 * body: 1001799d-10017a1b
 */

undefined4 FUN_1001799d(void)

{
  uint cbMultiByte;
  byte *lpMultiByteStr;
  int iVar1;
  int *piVar2;
  
  iVar1 = *DAT_1001d110;
  piVar2 = DAT_1001d110;
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    cbMultiByte = WideCharToMultiByte(1,0,(LPCWSTR)*piVar2,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
    if (cbMultiByte == 0) {
      return 0xffffffff;
    }
    lpMultiByteStr = (byte *)FUN_100122ac(cbMultiByte);
    if (lpMultiByteStr == (byte *)0x0) {
      return 0xffffffff;
    }
    iVar1 = WideCharToMultiByte(1,0,(LPCWSTR)*piVar2,-1,(LPSTR)lpMultiByteStr,cbMultiByte,
                                (LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar1 == 0) break;
    piVar2 = piVar2 + 1;
    FUN_10017d7f(lpMultiByteStr,0);
    iVar1 = *piVar2;
  }
  return 0xffffffff;
}



/* ==== FUN_10017a1c @ 10017a1c ==== 
 * signature: undefined4 __cdecl FUN_10017a1c(uint param_1)
 * body: 10017a1c-10017a9a
 */

undefined4 __cdecl FUN_10017a1c(uint param_1)

{
  DWORD *pDVar1;
  HANDLE hFile;
  BOOL BVar2;
  DWORD DVar3;
  undefined4 uVar4;
  
  if (DAT_1001d130 <= param_1) {
    pDVar1 = FUN_100135b2();
    *pDVar1 = 9;
    return 0xffffffff;
  }
  FUN_10012d81(param_1 + 0x42);
  if ((*(byte *)((int)&DAT_1001d138 + param_1) & 1) != 0) {
    hFile = (HANDLE)FUN_1001723b(param_1);
    DVar3 = 0;
    BVar2 = FlushFileBuffers(hFile);
    if (BVar2 == 0) {
      DVar3 = GetLastError();
    }
    uVar4 = 0;
    if (DVar3 == 0) goto LAB_10017a8d;
    pDVar1 = FUN_100135bb();
    *pDVar1 = DVar3;
  }
  uVar4 = 0xffffffff;
  pDVar1 = FUN_100135b2();
  *pDVar1 = 9;
LAB_10017a8d:
  FUN_10012de9(param_1 + 0x42);
  return uVar4;
}



/* ==== FUN_10017a9b @ 10017a9b ==== 
 * signature: undefined FUN_10017a9b(void)
 * body: 10017a9b-10017adf
 */

int FUN_10017a9b(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)0x1001db68;
  iVar3 = 0;
  FUN_10012d81(2);
  if ((undefined *)0x1001db67 < PTR_DAT_1001e008) {
    do {
      iVar1 = FUN_10018045(piVar2);
      if (iVar1 != -1) {
        iVar3 = iVar3 + 1;
      }
      piVar2 = piVar2 + 8;
    } while (piVar2 <= PTR_DAT_1001e008);
  }
  FUN_10012de9(2);
  return iVar3;
}



/* ==== FUN_10017ae0 @ 10017ae0 ==== 
 * signature: undefined __stdcall FUN_10017ae0(void)
 * body: 10017ae0-10017b19
 */

void FUN_10017ae0(void)

{
  int iVar1;
  
  iVar1 = FUN_10017b46(0,0,&DAT_1001e394,0xffffffff,&DAT_1001e390,0xffffffff,0);
  if ((iVar1 == 2) || (DAT_1001e38c = 1, iVar1 == 0)) {
    DAT_1001e38c = 0;
  }
  return;
}



/* ==== _strncnt @ 10017b1a ==== 
 * signature: size_t __cdecl _strncnt(char * _String, size_t _Cnt)
 * body: 10017b1a-10017b45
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
    if (*pcVar2 == '\0') goto LAB_10017b3f;
    pcVar2 = pcVar2 + 1;
  }
  if (*pcVar2 == '\0') {
LAB_10017b3f:
    _Cnt = (int)pcVar2 - (int)_String;
  }
  return _Cnt;
}



/* ==== FUN_10017b46 @ 10017b46 ==== 
 * signature: undefined __cdecl FUN_10017b46(undefined4 param_1, undefined4 param_2, char * param_3, size_t param_4, char * param_5, size_t param_6, UINT param_7)
 * body: 10017b46-10017d7e
 */

void __cdecl
FUN_10017b46(undefined4 param_1,undefined4 param_2,char *param_3,size_t param_4,char *param_5,
            size_t param_6,UINT param_7)

{
  HMODULE hModule;
  int iVar1;
  LPWSTR lpWideCharStr;
  int iVar2;
  int iVar3;
  LPWSTR lpWideCharStr_00;
  LPWSTR pWVar4;
  
  if (DAT_1001e3a4 == 0) {
    hModule = GetModuleHandleA(s_kernel32_dll_1001e3b0);
    if (hModule == (HMODULE)0x0) {
      return;
    }
    DAT_1001e3ac = GetProcAddress(hModule,s_CompareStringW_1001e3c0);
    if ((DAT_1001e3ac == (FARPROC)0x0) ||
       (iVar1 = (*DAT_1001e3ac)(0,0,&DAT_1001e3d4,1,&DAT_1001e3d0,1), iVar1 == 0)) {
      DAT_1001e3a8 = GetProcAddress(hModule,s_CompareStringA_1001e3d8);
      if (DAT_1001e3a8 == (FARPROC)0x0) {
        return;
      }
      iVar1 = (*DAT_1001e3a8)(0,0,&DAT_1001e3ec,1,&DAT_1001e3e8,1);
      if (iVar1 == 0) {
        return;
      }
      DAT_1001e3a4 = 2;
    }
    else {
      DAT_1001e3a4 = 1;
    }
  }
  if (0 < (int)param_4) {
    param_4 = _strncnt(param_3,param_4);
  }
  if (0 < (int)param_6) {
    param_6 = _strncnt(param_5,param_6);
  }
  if ((param_4 != 0) && (param_6 != 0)) {
    if (DAT_1001e3a4 == 2) {
      (*DAT_1001e3a8)(param_1,param_2,param_3,param_4,param_5,param_6);
    }
    else if (DAT_1001e3a4 == 1) {
      lpWideCharStr_00 = (LPWSTR)0x0;
      if (param_7 == 0) {
        param_7 = DAT_1001caf8;
      }
      iVar1 = MultiByteToWideChar(param_7,DAT_1001d9d8 | 1,param_3,param_4,(LPWSTR)0x0,0);
      if ((iVar1 != 0) &&
         (lpWideCharStr = (LPWSTR)FUN_100122ac(iVar1 * 2), lpWideCharStr != (LPWSTR)0x0)) {
        iVar2 = MultiByteToWideChar(param_7,1,param_3,param_4,lpWideCharStr,iVar1);
        if ((iVar2 == 0) ||
           (((iVar2 = MultiByteToWideChar(param_7,DAT_1001d9d8 | 1,param_5,param_6,(LPWSTR)0x0,0),
             iVar2 == 0 ||
             (lpWideCharStr_00 = (LPWSTR)FUN_100122ac(iVar2 * 2), lpWideCharStr_00 == (LPWSTR)0x0))
            || (iVar3 = MultiByteToWideChar(param_7,1,param_5,param_6,lpWideCharStr_00,iVar2),
               iVar3 == 0)))) {
          FUN_10012223((int)lpWideCharStr);
          FUN_10012223((int)lpWideCharStr_00);
        }
        else {
          pWVar4 = lpWideCharStr_00;
          (*DAT_1001e3ac)(param_1,param_2,lpWideCharStr,iVar1,lpWideCharStr_00,iVar2);
          FUN_10012223((int)pWVar4);
          FUN_10012223((int)lpWideCharStr_00);
        }
      }
    }
  }
  return;
}



/* ==== FUN_10017d7f @ 10017d7f ==== 
 * signature: undefined4 __cdecl FUN_10017d7f(byte * param_1, int param_2)
 * body: 10017d7f-10017f7b
 */

undefined4 __cdecl FUN_10017d7f(byte *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  byte *pbVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  byte *pbVar12;
  bool bVar13;
  
  if (((param_1 == (byte *)0x0) || (pbVar3 = FUN_1001824e(param_1,0x3d), pbVar3 == (byte *)0x0)) ||
     (param_1 == pbVar3)) goto LAB_10017f6f;
  bVar13 = pbVar3[1] == 0;
  if (DAT_1001d108 == DAT_1001d10c) {
    DAT_1001d108 = FUN_10017fd9(DAT_1001d108);
  }
  if (DAT_1001d108 == (int *)0x0) {
    if ((param_2 == 0) || (DAT_1001d110 == (undefined4 *)0x0)) {
      if (bVar13) {
        return 0;
      }
      DAT_1001d108 = (int *)FUN_100122ac(4);
      if (DAT_1001d108 != (int *)0x0) {
        *DAT_1001d108 = 0;
        if (DAT_1001d110 == (undefined4 *)0x0) {
          DAT_1001d110 = (undefined4 *)FUN_100122ac(4);
          if (DAT_1001d110 == (undefined4 *)0x0) goto LAB_10017f6f;
          *DAT_1001d110 = 0;
        }
        goto LAB_10017e6b;
      }
    }
    else {
      iVar4 = FUN_1001799d();
      if (iVar4 == 0) goto LAB_10017e6b;
    }
LAB_10017f6f:
    uVar8 = 0xffffffff;
  }
  else {
LAB_10017e6b:
    piVar6 = DAT_1001d108;
    iVar4 = FUN_10017f7c(param_1,(int)pbVar3 - (int)param_1);
    if ((iVar4 < 0) || (*piVar6 == 0)) {
      if (bVar13) {
        return 0;
      }
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      piVar6 = FUN_100180e8(piVar6,iVar4 * 4 + 8);
      if (piVar6 == (int *)0x0) goto LAB_10017f6f;
      piVar6[iVar4] = (int)param_1;
      (piVar6 + iVar4)[1] = 0;
LAB_10017ef7:
      DAT_1001d108 = piVar6;
    }
    else if (bVar13) {
      piVar5 = piVar6 + iVar4;
      iVar2 = *piVar5;
      while (iVar2 != 0) {
        iVar4 = iVar4 + 1;
        *piVar5 = piVar5[1];
        piVar5 = piVar5 + 1;
        iVar2 = *piVar5;
      }
      piVar6 = FUN_100180e8(piVar6,iVar4 * 4);
      if (piVar6 != (int *)0x0) goto LAB_10017ef7;
    }
    else {
      piVar6[iVar4] = (int)param_1;
    }
    if (param_2 != 0) {
      uVar9 = 0xffffffff;
      pbVar7 = param_1;
      do {
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        bVar1 = *pbVar7;
        pbVar7 = pbVar7 + 1;
      } while (bVar1 != 0);
      pbVar7 = (byte *)FUN_100122ac(~uVar9 + 1);
      if (pbVar7 != (byte *)0x0) {
        uVar9 = 0xffffffff;
        pbVar11 = param_1;
        do {
          pbVar12 = pbVar11;
          if (uVar9 == 0) break;
          uVar9 = uVar9 - 1;
          pbVar12 = pbVar11 + 1;
          bVar1 = *pbVar11;
          pbVar11 = pbVar12;
        } while (bVar1 != 0);
        uVar9 = ~uVar9;
        pbVar11 = pbVar12 + -uVar9;
        pbVar12 = pbVar7;
        for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
          *(undefined4 *)pbVar12 = *(undefined4 *)pbVar11;
          pbVar11 = pbVar11 + 4;
          pbVar12 = pbVar12 + 4;
        }
        for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
          *pbVar12 = *pbVar11;
          pbVar11 = pbVar11 + 1;
          pbVar12 = pbVar12 + 1;
        }
        pbVar7[(int)pbVar3 - (int)param_1] = 0;
        SetEnvironmentVariableA
                  ((LPCSTR)pbVar7,
                   (LPCSTR)(-(uint)!bVar13 & (uint)(pbVar7 + ((int)pbVar3 - (int)param_1) + 1)));
        FUN_10012223((int)pbVar7);
      }
    }
    uVar8 = 0;
  }
  return uVar8;
}



/* ==== FUN_10017f7c @ 10017f7c ==== 
 * signature: int __cdecl FUN_10017f7c(byte * param_1, size_t param_2)
 * body: 10017f7c-10017fd8
 */

int __cdecl FUN_10017f7c(byte *param_1,size_t param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *DAT_1001d108;
  piVar2 = DAT_1001d108;
  while( true ) {
    if (iVar1 == 0) {
      return -((int)piVar2 - (int)DAT_1001d108 >> 2);
    }
    iVar1 = FUN_10017779(param_1,(byte *)*piVar2,param_2);
    if ((iVar1 == 0) &&
       ((*(char *)(*piVar2 + param_2) == '=' || (*(char *)(*piVar2 + param_2) == '\0')))) break;
    piVar2 = piVar2 + 1;
    iVar1 = *piVar2;
  }
  return (int)piVar2 - (int)DAT_1001d108 >> 2;
}



/* ==== FUN_10017fd9 @ 10017fd9 ==== 
 * signature: undefined4 * __cdecl FUN_10017fd9(int * param_1)
 * body: 10017fd9-10018044
 */

undefined4 * __cdecl FUN_10017fd9(int *param_1)

{
  int iVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  puVar3 = (undefined4 *)0x0;
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    piVar5 = param_1;
    while (iVar1 != 0) {
      piVar5 = piVar5 + 1;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
      iVar1 = *piVar5;
    }
    puVar3 = (undefined4 *)FUN_100122ac((int)puVar3 * 4 + 4);
    if (puVar3 == (undefined4 *)0x0) {
      FUN_10012831(9);
    }
    iVar1 = *param_1;
    puVar6 = puVar3;
    while (iVar1 != 0) {
      puVar2 = (uint *)*param_1;
      param_1 = param_1 + 1;
      uVar4 = FUN_100170b0(puVar2);
      *puVar6 = uVar4;
      puVar6 = puVar6 + 1;
      iVar1 = *param_1;
    }
    *puVar6 = 0;
  }
  return puVar3;
}



/* ==== FUN_10018045 @ 10018045 ==== 
 * signature: undefined4 __cdecl FUN_10018045(int * param_1)
 * body: 10018045-10018090
 */

undefined4 __cdecl FUN_10018045(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((*(byte *)(param_1 + 3) & 0x40) == 0) {
    iVar1 = ((int)(param_1 + -0x40076c2) >> 5) + 0x1a;
    FUN_10012d81(iVar1);
    uVar2 = FUN_10018091(param_1);
    FUN_10012de9(iVar1);
  }
  else {
    param_1[3] = 0;
  }
  return uVar2;
}



/* ==== FUN_10018091 @ 10018091 ==== 
 * signature: undefined4 __cdecl FUN_10018091(int * param_1)
 * body: 10018091-100180e7
 */

undefined4 __cdecl FUN_10018091(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((*(byte *)(param_1 + 3) & 0x83) != 0) {
    uVar2 = FUN_100172b1(param_1);
    FUN_100183bd(param_1);
    iVar1 = FUN_100182fa(param_1[4]);
    if (iVar1 < 0) {
      uVar2 = 0xffffffff;
    }
    else if (param_1[7] != 0) {
      FUN_10012223(param_1[7]);
    }
  }
  param_1[3] = 0;
  return uVar2;
}



/* ==== FUN_100180e8 @ 100180e8 ==== 
 * signature: undefined4 * __cdecl FUN_100180e8(undefined4 * param_1, uint param_2)
 * body: 100180e8-100181f1
 */

undefined4 * __cdecl FUN_100180e8(undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *local_8;
  uint local_4;
  
  if (param_1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_100122ac(param_2);
    return puVar1;
  }
  if (param_2 != 0) {
    if (param_2 < 0xffffd001) {
      uVar5 = param_2 + 3 & 0xfffffffc;
      FUN_10012d81(9);
      piVar4 = (int *)param_1[-1];
      if ((piVar4[1] & 0xfffffffcU) - (int)param_1 != -4) {
        FUN_10013bc8();
      }
      uVar2 = (*(uint *)(*piVar4 + 4) & 0xfffffffc) - (int)param_1;
      local_4 = uVar2;
      if ((uVar5 < uVar2) || (iVar3 = FUN_100181f2(piVar4,&local_4,uVar5), iVar3 == 0)) {
        if (((byte)piVar4[1] & 3) == 1) {
          piVar4[1] = piVar4[1] & 0xfffffffc;
        }
        if ((uVar5 < local_4) && (piVar4 = FUN_100123a2(piVar4,uVar5), piVar4 != (int *)0x0)) {
          piVar4[1] = piVar4[1] & 0xfffffffdU | 1;
        }
        local_8 = param_1;
      }
      else {
        local_8 = (undefined4 *)FUN_1001230a(uVar5);
        if (local_8 != (undefined4 *)0x0) {
          puVar1 = param_1;
          puVar6 = local_8;
          for (uVar5 = uVar2 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
            *puVar6 = *puVar1;
            puVar1 = puVar1 + 1;
            puVar6 = puVar6 + 1;
          }
          for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
            *(undefined1 *)puVar6 = *(undefined1 *)puVar1;
            puVar1 = (undefined4 *)((int)puVar1 + 1);
            puVar6 = (undefined4 *)((int)puVar6 + 1);
          }
          FUN_10012244((int)param_1);
        }
      }
      FUN_10012de9(9);
      return local_8;
    }
    return (undefined4 *)0x0;
  }
  FUN_10012223((int)param_1);
  return (undefined4 *)0x0;
}



/* ==== FUN_100181f2 @ 100181f2 ==== 
 * signature: int __cdecl FUN_100181f2(int * param_1, uint * param_2, uint param_3)
 * body: 100181f2-1001824d
 */

int __cdecl FUN_100181f2(int *param_1,uint *param_2,uint param_3)

{
  int *piVar1;
  int *piVar2;
  byte bVar3;
  
  bVar3 = (byte)((int *)*param_1)[1];
  piVar2 = (int *)*param_1;
  while (piVar1 = piVar2, (bVar3 & 3) == 1) {
    *param_1 = *piVar1;
    if (piVar1 == (int *)PTR_DAT_1001d0a4) {
      PTR_DAT_1001d0a4 = (undefined *)param_1;
    }
    *param_2 = *param_2 + ((*(uint *)(*piVar1 + 4) & 0xfffffffc) - (piVar1[1] & 0xfffffffcU));
    *piVar1 = (int)DAT_1001d0a8;
    piVar2 = (int *)*param_1;
    DAT_1001d0a8 = piVar1;
    bVar3 = (byte)((int *)*param_1)[1];
  }
  return -(uint)(*param_2 < param_3);
}



/* ==== FUN_1001824e @ 1001824e ==== 
 * signature: byte * __cdecl FUN_1001824e(byte * param_1, uint param_2)
 * body: 1001824e-100182f9
 */

byte * __cdecl FUN_1001824e(byte *param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  
  if (DAT_1001ce24 == 0) {
    pbVar4 = (byte *)FUN_10011e48((char *)param_1,(char)param_2);
  }
  else {
    FUN_10012d81(0x19);
    bVar1 = *param_1;
    while (uVar3 = (uint)bVar1, bVar1 != 0) {
      if ((*(byte *)((int)&DAT_1001cd20 + uVar3 + 1) & 4) == 0) {
        pbVar4 = param_1;
        if (uVar3 == param_2) break;
      }
      else {
        bVar2 = param_1[1];
        if (bVar2 == 0) {
          FUN_10012de9(0x19);
          return (byte *)0x0;
        }
        pbVar4 = param_1 + 1;
        if (CONCAT11(bVar1,bVar2) == param_2) {
          FUN_10012de9(0x19);
          return param_1;
        }
      }
      param_1 = pbVar4 + 1;
      bVar1 = *param_1;
    }
    FUN_10012de9(0x19);
    pbVar4 = (byte *)(-(uint)(uVar3 == param_2) & (uint)param_1);
  }
  return pbVar4;
}



/* ==== FUN_100182fa @ 100182fa ==== 
 * signature: undefined4 __cdecl FUN_100182fa(uint param_1)
 * body: 100182fa-10018349
 */

undefined4 __cdecl FUN_100182fa(uint param_1)

{
  DWORD *pDVar1;
  undefined4 uVar2;
  
  if (param_1 < DAT_1001d130) {
    FUN_10012d81(param_1 + 0x42);
    uVar2 = FUN_1001834a(param_1);
    FUN_10012de9(param_1 + 0x42);
  }
  else {
    pDVar1 = FUN_100135b2();
    *pDVar1 = 9;
    pDVar1 = FUN_100135bb();
    *pDVar1 = 0;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* ==== FUN_1001834a @ 1001834a ==== 
 * signature: undefined4 __cdecl FUN_1001834a(uint param_1)
 * body: 1001834a-100183bc
 */

undefined4 __cdecl FUN_1001834a(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  undefined *puVar4;
  undefined4 uVar5;
  
  if ((param_1 == 1) || (param_1 == 2)) {
    iVar1 = FUN_1001723b(2);
    iVar2 = FUN_1001723b(1);
    if (iVar1 != iVar2) goto LAB_10018374;
  }
  else {
LAB_10018374:
    hObject = (HANDLE)FUN_1001723b(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      puVar4 = (undefined *)GetLastError();
      goto LAB_10018394;
    }
  }
  puVar4 = (undefined *)0x0;
LAB_10018394:
  FUN_100171cc(param_1);
  if (puVar4 == (undefined *)0x0) {
    *(undefined1 *)((int)&DAT_1001d138 + param_1) = 0;
    uVar5 = 0;
  }
  else {
    FUN_1001353f(puVar4);
    uVar5 = 0xffffffff;
  }
  return uVar5;
}



/* ==== FUN_100183bd @ 100183bd ==== 
 * signature: undefined __cdecl FUN_100183bd(undefined4 * param_1)
 * body: 100183bd-100183f4
 */

void __cdecl FUN_100183bd(undefined4 *param_1)

{
  if (((param_1[3] & 0x83) != 0) && ((param_1[3] & 8) != 0)) {
    FUN_10012223(param_1[2]);
    *param_1 = 0;
    param_1[3] = param_1[3] & 0xfffffbf7;
    param_1[2] = 0;
    param_1[1] = 0;
  }
  return;
}


