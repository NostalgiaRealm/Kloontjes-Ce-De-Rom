/* Ghidra 12.1.4 generated C-like pseudocode for JPEGIM~1.X32.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_10001000 @ 10001000 ==== 
 * signature: undefined __stdcall FUN_10001000(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001000-10001018
 */

void FUN_10001000(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10001020 @ 10001020 ==== 
 * signature: undefined __stdcall FUN_10001020(int param_1)
 * body: 10001020-10001038
 */

void FUN_10001020(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10001040 @ 10001040 ==== 
 * signature: int __stdcall FUN_10001040(undefined4 * param_1)
 * body: 10001040-10001084
 */

int FUN_10001040(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_100014d0(param_1);
    }
    FUN_100021c0(param_1,(int *)piVar1[3]);
    DAT_100140e0 = DAT_100140e0 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10001090 @ 10001090 ==== 
 * signature: undefined4 __stdcall FUN_10001090(int * param_1, undefined4 * param_2)
 * body: 10001090-10001114
 */

/* WARNING: Removing unreachable block (ram,0x100010f0) */

undefined4 FUN_10001090(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 local_4;
  
  local_4 = 0;
  puVar2 = (undefined4 *)FUN_10002170(0xc,(int *)param_1[3]);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = param_1;
    puVar2[2] = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_100140e0 = DAT_100140e0 + 1;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2 = FUN_100014c0(puVar2);
      goto LAB_100010e5;
    }
  }
  puVar2 = (undefined4 *)0x0;
LAB_100010e5:
  if (puVar2 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar2;
  return local_4;
}



/* ==== FUN_10001120 @ 10001120 ==== 
 * signature: undefined __stdcall FUN_10001120(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001120-10001138
 */

void FUN_10001120(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10001140 @ 10001140 ==== 
 * signature: undefined __stdcall FUN_10001140(int param_1)
 * body: 10001140-10001158
 */

void FUN_10001140(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10001160 @ 10001160 ==== 
 * signature: int __stdcall FUN_10001160(undefined4 * param_1)
 * body: 10001160-100011a4
 */

int FUN_10001160(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_100014f0(param_1);
    }
    FUN_100021c0(param_1,(int *)piVar1[3]);
    DAT_100140e0 = DAT_100140e0 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_100011b0 @ 100011b0 ==== 
 * signature: undefined4 __stdcall FUN_100011b0(int * param_1, undefined4 * param_2)
 * body: 100011b0-10001234
 */

/* WARNING: Removing unreachable block (ram,0x10001210) */

undefined4 FUN_100011b0(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 local_4;
  
  local_4 = 0;
  puVar2 = (undefined4 *)FUN_10002170(0xc,(int *)param_1[3]);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = param_1;
    puVar2[2] = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_100140e0 = DAT_100140e0 + 1;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2 = FUN_100014e0(puVar2);
      goto LAB_10001205;
    }
  }
  puVar2 = (undefined4 *)0x0;
LAB_10001205:
  if (puVar2 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar2;
  return local_4;
}



/* ==== FUN_10001240 @ 10001240 ==== 
 * signature: undefined __stdcall FUN_10001240(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001240-10001258
 */

void FUN_10001240(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10001260 @ 10001260 ==== 
 * signature: undefined __stdcall FUN_10001260(int param_1)
 * body: 10001260-10001278
 */

void FUN_10001260(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10001280 @ 10001280 ==== 
 * signature: int __stdcall FUN_10001280(undefined4 * param_1)
 * body: 10001280-100012c4
 */

int FUN_10001280(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10001510(param_1);
    }
    FUN_100021c0(param_1,(int *)piVar1[3]);
    DAT_100140e0 = DAT_100140e0 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_100012d0 @ 100012d0 ==== 
 * signature: undefined4 __stdcall FUN_100012d0(int * param_1, undefined4 * param_2)
 * body: 100012d0-10001354
 */

/* WARNING: Removing unreachable block (ram,0x10001330) */

undefined4 FUN_100012d0(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 local_4;
  
  local_4 = 0;
  puVar2 = (undefined4 *)FUN_10002170(0xc,(int *)param_1[3]);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = param_1;
    puVar2[2] = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_100140e0 = DAT_100140e0 + 1;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2 = FUN_10001500(puVar2);
      goto LAB_10001325;
    }
  }
  puVar2 = (undefined4 *)0x0;
LAB_10001325:
  if (puVar2 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar2;
  return local_4;
}



/* ==== FUN_10001360 @ 10001360 ==== 
 * signature: undefined __stdcall FUN_10001360(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001360-10001378
 */

void FUN_10001360(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10001380 @ 10001380 ==== 
 * signature: undefined __stdcall FUN_10001380(int param_1)
 * body: 10001380-10001398
 */

void FUN_10001380(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_100013a0 @ 100013a0 ==== 
 * signature: int __stdcall FUN_100013a0(undefined4 * param_1)
 * body: 100013a0-100013e4
 */

int FUN_100013a0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10001530(param_1);
    }
    FUN_100021c0(param_1,(int *)piVar1[3]);
    DAT_100140e0 = DAT_100140e0 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_100013f0 @ 100013f0 ==== 
 * signature: undefined4 __stdcall FUN_100013f0(int * param_1, undefined4 * param_2)
 * body: 100013f0-10001474
 */

/* WARNING: Removing unreachable block (ram,0x10001450) */

undefined4 FUN_100013f0(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 local_4;
  
  local_4 = 0;
  puVar2 = (undefined4 *)FUN_10002170(0xc,(int *)param_1[3]);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = param_1;
    puVar2[2] = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_100140e0 = DAT_100140e0 + 1;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2 = FUN_10001520(puVar2);
      goto LAB_10001445;
    }
  }
  puVar2 = (undefined4 *)0x0;
LAB_10001445:
  if (puVar2 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar2;
  return local_4;
}



/* ==== FUN_10001480 @ 10001480 ==== 
 * signature: undefined4 __stdcall FUN_10001480(int param_1)
 * body: 10001480-10001490
 */

undefined4 FUN_10001480(int param_1)

{
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return 0;
}



/* ==== FUN_100014a0 @ 100014a0 ==== 
 * signature: undefined __stdcall FUN_100014a0(int param_1)
 * body: 100014a0-100014b3
 */

void FUN_100014a0(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}



/* ==== FUN_100014c0 @ 100014c0 ==== 
 * signature: undefined4 * __fastcall FUN_100014c0(undefined4 * param_1)
 * body: 100014c0-100014ca
 */

undefined4 * __fastcall FUN_100014c0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10013000;
  return param_1;
}



/* ==== FUN_100014d0 @ 100014d0 ==== 
 * signature: undefined __fastcall FUN_100014d0(undefined4 * param_1)
 * body: 100014d0-100014d6
 */

void __fastcall FUN_100014d0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10013000;
  return;
}



/* ==== FUN_100014e0 @ 100014e0 ==== 
 * signature: undefined4 * __fastcall FUN_100014e0(undefined4 * param_1)
 * body: 100014e0-100014ea
 */

undefined4 * __fastcall FUN_100014e0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10013010;
  return param_1;
}



/* ==== FUN_100014f0 @ 100014f0 ==== 
 * signature: undefined __fastcall FUN_100014f0(undefined4 * param_1)
 * body: 100014f0-100014f6
 */

void __fastcall FUN_100014f0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10013010;
  return;
}



/* ==== FUN_10001500 @ 10001500 ==== 
 * signature: undefined4 * __fastcall FUN_10001500(undefined4 * param_1)
 * body: 10001500-1000150a
 */

undefined4 * __fastcall FUN_10001500(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10013050;
  return param_1;
}



/* ==== FUN_10001510 @ 10001510 ==== 
 * signature: undefined __fastcall FUN_10001510(undefined4 * param_1)
 * body: 10001510-10001516
 */

void __fastcall FUN_10001510(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10013050;
  return;
}



/* ==== FUN_10001520 @ 10001520 ==== 
 * signature: undefined4 * __fastcall FUN_10001520(undefined4 * param_1)
 * body: 10001520-1000152a
 */

undefined4 * __fastcall FUN_10001520(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10013060;
  return param_1;
}



/* ==== FUN_10001530 @ 10001530 ==== 
 * signature: undefined __fastcall FUN_10001530(undefined4 * param_1)
 * body: 10001530-10001536
 */

void __fastcall FUN_10001530(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10013060;
  return;
}



/* ==== FUN_10001540 @ 10001540 ==== 
 * signature: undefined4 __stdcall FUN_10001540(int param_1, undefined4 param_2)
 * body: 10001540-1000158e
 */

undefined4 FUN_10001540(int param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x18) = param_2;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c) = 0;
  return 0;
}



/* ==== FUN_10001590 @ 10001590 ==== 
 * signature: int __stdcall FUN_10001590(int param_1)
 * body: 10001590-100016a6
 */

int FUN_10001590(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined **ppuVar4;
  int iStack_2c;
  undefined **ppuStack_28;
  int *piStack_24;
  undefined *puStack_20;
  undefined *puStack_1c;
  int *piStack_18;
  int local_8 [2];
  
  piStack_18 = local_8;
  piStack_24 = *(int **)(*(int *)(param_1 + 4) + 8);
  puStack_1c = &DAT_100132f0;
  puStack_20 = &DAT_10013250;
  ppuStack_28 = (undefined **)0x100015b3;
  iVar1 = (**(code **)(*piStack_24 + 0xc))();
  if (iVar1 == 0) {
    ppuStack_28 = &puStack_1c;
    iStack_2c = local_8[0];
    iVar1 = (**(code **)(*piStack_18 + 0x28))();
    if (iVar1 != 0) {
      (**(code **)(*piStack_24 + 8))();
      return iVar1;
    }
    ppuVar4 = ppuStack_28;
    iVar1 = (**(code **)(*ppuStack_28 + 0xc))(ppuStack_28,0);
    if (iVar1 != 0) {
      (**(code **)(iRam00000002 + 8))(2);
      (**(code **)(iRam00000002 + 8))(2);
      return iVar1;
    }
    piVar2 = (int *)&stack0xffffffca;
    piVar3 = (int *)0x2;
    iVar1 = (**(code **)(iRam00000002 + 0x14))(2,piVar2,2,&iStack_2c);
    if (ppuVar4 != (undefined **)0x2) {
      iVar1 = -0x7ffbffff;
    }
    if (iVar1 != 0) {
      (**(code **)(*piVar3 + 0x10))(piVar3);
      (**(code **)(*piVar2 + 8))(piVar2);
      (**(code **)(*piVar2 + 8))(piVar2);
      return iVar1;
    }
    if (((char)((uint)piVar2 >> 0x10) != -1) || (iVar1 = 0, (char)((uint)piVar2 >> 0x18) != -0x28))
    {
      iVar1 = 1;
    }
    (**(code **)(*piVar3 + 0x10))(piVar3);
    (**(code **)(*piVar2 + 8))(piVar2);
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  return iVar1;
}



/* ==== FUN_100016b0 @ 100016b0 ==== 
 * signature: undefined4 __stdcall FUN_100016b0(void)
 * body: 100016b0-100016b4
 */

undefined4 FUN_100016b0(void)

{
  return 0;
}



/* ==== FUN_100016c0 @ 100016c0 ==== 
 * signature: undefined4 __stdcall FUN_100016c0(undefined4 param_1, undefined4 * param_2)
 * body: 100016c0-100016d2
 */

undefined4 FUN_100016c0(undefined4 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  return 0;
}



/* ==== FUN_100016e0 @ 100016e0 ==== 
 * signature: undefined4 __stdcall FUN_100016e0(undefined4 param_1, undefined4 * param_2)
 * body: 100016e0-100016f2
 */

undefined4 FUN_100016e0(undefined4 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  return 0;
}



/* ==== FUN_10001700 @ 10001700 ==== 
 * signature: undefined4 __stdcall FUN_10001700(undefined4 param_1, undefined4 param_2, undefined4 * param_3)
 * body: 10001700-10001712
 */

undefined4 FUN_10001700(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  return 0;
}



/* ==== FUN_10001720 @ 10001720 ==== 
 * signature: undefined4 __stdcall FUN_10001720(undefined4 param_1, undefined4 * param_2)
 * body: 10001720-10001732
 */

undefined4 FUN_10001720(undefined4 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  return 0;
}



/* ==== FUN_10001740 @ 10001740 ==== 
 * signature: undefined4 __stdcall FUN_10001740(void)
 * body: 10001740-10001747
 */

undefined4 FUN_10001740(void)

{
  return 0x80040001;
}



/* ==== FUN_10001750 @ 10001750 ==== 
 * signature: undefined4 __stdcall FUN_10001750(void)
 * body: 10001750-10001757
 */

undefined4 FUN_10001750(void)

{
  return 0x80040001;
}



/* ==== FUN_10001760 @ 10001760 ==== 
 * signature: undefined4 __stdcall FUN_10001760(undefined4 param_1, undefined4 * param_2)
 * body: 10001760-10001772
 */

undefined4 FUN_10001760(undefined4 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 1;
  }
  return 0;
}



/* ==== FUN_10001780 @ 10001780 ==== 
 * signature: undefined4 __stdcall FUN_10001780(undefined4 param_1, int param_2, undefined4 * param_3)
 * body: 10001780-100017b9
 */

undefined4 FUN_10001780(undefined4 param_1,int param_2,undefined4 *param_3)

{
  if ((param_2 == 0) && (param_3 != (undefined4 *)0x0)) {
    *param_3 = 0xbcc00e6a;
    param_3[1] = 0x11cfb303;
    param_3[2] = 0x83294;
    param_3[3] = 0xc30d1607;
    return 0;
  }
  return 0x80040001;
}



/* ==== FUN_100017c0 @ 100017c0 ==== 
 * signature: undefined __cdecl FUN_100017c0(byte * param_1, int param_2)
 * body: 100017c0-100017f8
 */

void __cdecl FUN_100017c0(byte *param_1,int param_2)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *param_1 = ~*param_1;
    param_1[1] = ~param_1[1];
    param_1[2] = ~param_1[2];
    param_1[3] = ~param_1[3];
    param_1 = param_1 + 4;
  }
  return;
}



/* ==== FUN_10001800 @ 10001800 ==== 
 * signature: int __stdcall FUN_10001800(int param_1, int * param_2, int * param_3)
 * body: 10001800-10001f47
 */

int FUN_10001800(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 local_880;
  undefined4 local_87c;
  undefined4 local_878;
  undefined4 local_874;
  undefined4 local_870;
  int local_86c;
  short local_868;
  undefined2 local_866;
  undefined4 local_58 [2];
  undefined2 local_50 [2];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28 [3];
  byte *local_1c;
  int *local_18;
  int local_14;
  int *local_10;
  int *local_c;
  undefined2 local_6;
  
  piVar3 = (int *)(param_1 + 4);
  local_14 = (**(code **)(**(int **)(*piVar3 + 8) + 0xc))
                       (*(int **)(*piVar3 + 8),&DAT_10013250,&DAT_100132b0,&local_c);
  if (local_14 == 0) {
    local_14 = (**(code **)(**(int **)(*piVar3 + 8) + 0xc))
                         (*(int **)(*piVar3 + 8),&DAT_10013250,&DAT_100132f0,&local_10);
    if (local_14 != 0) {
      (**(code **)(*local_c + 8))(local_c);
      return local_14;
    }
    iVar1 = FUN_10002130(param_3,&DAT_10013390);
    if ((iVar1 != 0) && (param_2 != (int *)0x0)) {
      iVar1 = *piVar3;
      local_18 = param_2;
      uVar2 = FUN_10002f20((undefined4 *)(iVar1 + 0x20));
      *(undefined4 *)(iVar1 + 0xa8) = uVar2;
      **(undefined4 **)(*piVar3 + 0xa8) = FUN_100026d0;
      DAT_100140e4 = 0;
      FUN_10002710((int *)(*piVar3 + 0xa8));
      *(undefined4 *)(*piVar3 + 0xbc) = *(undefined4 *)(*piVar3 + 8);
      if (DAT_100140e4 != 0) {
        (**(code **)(*local_c + 8))(local_c);
        (**(code **)(*local_10 + 8))(local_10);
        return DAT_100140e4;
      }
      piVar4 = *(int **)(*piVar3 + 0x1c);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))(piVar4);
      }
      *(undefined4 *)(*piVar3 + 0x1c) = 0;
      local_14 = (**(code **)(*local_c + 0xc))(local_c,s_kMoaCfFormat_JPEG_10014020,&local_6);
      if (local_14 != 0) {
        (**(code **)(*local_c + 8))(local_c);
        (**(code **)(*local_10 + 8))(local_10);
        return local_14;
      }
      local_4c = 0;
      local_50[0] = local_6;
      local_48 = 1;
      local_44 = 0xffffffff;
      local_40 = 2;
      local_14 = (**(code **)(*local_10 + 0x24))
                           (local_10,*(undefined4 *)(*piVar3 + 0x18),local_50,*piVar3 + 0x1c);
      if (local_14 != 0) {
        (**(code **)(*local_c + 8))(local_c);
        (**(code **)(*local_10 + 8))(local_10);
        return local_14;
      }
      uVar2 = 0;
      piVar4 = *(int **)(*piVar3 + 0x1c);
      local_14 = (**(code **)(*piVar4 + 0xc))(piVar4,0,2);
      if (local_14 != 0) {
        (**(code **)(*local_c + 8))(local_c);
        (**(code **)(*local_10 + 8))(local_10);
        (**(code **)(**(int **)(*piVar3 + 0x1c) + 8))(*(int **)(*piVar3 + 0x1c));
        return local_14;
      }
      FUN_10002de0(*piVar3 + 0xa8,*(undefined4 *)(*piVar3 + 0x1c));
      if (DAT_100140e4 != 0) {
        (**(code **)(*local_c + 8))(local_c);
        (**(code **)(*local_10 + 8))(local_10);
        (**(code **)(**(int **)(*piVar3 + 0x1c) + 0x10))(*(int **)(*piVar3 + 0x1c));
        (**(code **)(**(int **)(*piVar3 + 0x1c) + 8))(*(int **)(*piVar3 + 0x1c));
        return DAT_100140e4;
      }
      DAT_100140e8 = 1;
      iVar1 = __setjmp3((undefined4 *)&DAT_10015b40,0,(int)piVar4,uVar2);
      if (iVar1 == 0) {
        FUN_10002790((int *)(*(int *)(param_1 + 4) + 0xa8),'\x01');
      }
      DAT_100140e8 = 0;
      if (DAT_100140e4 != 0) {
        (**(code **)(*local_c + 8))(local_c);
        (**(code **)(*local_10 + 8))(local_10);
        piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
        (**(code **)(*piVar3 + 0x10))(piVar3);
        piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
        (**(code **)(*piVar3 + 8))(piVar3);
        return DAT_100140e4;
      }
      iVar1 = *(int *)(param_1 + 4);
      piVar3 = (int *)(param_1 + 4);
      if ((*(int *)(iVar1 + 0xd4) == 5) || (*(int *)(iVar1 + 0xd4) == 4)) {
        local_28[0] = 4;
        local_28[1] = 0;
        local_2c = 2;
      }
      else {
        local_28[0] = 0;
        local_2c = 1;
      }
      local_30 = *(undefined4 *)(iVar1 + 0xc4);
      local_34 = *(undefined4 *)(iVar1 + 200);
      local_58[0] = 0;
      local_14 = (**(code **)(*local_18 + 0x14))
                           (local_18,local_2c,local_28,1,&local_34,0,1,local_58);
      if (local_14 != 0) {
        (**(code **)(*local_c + 8))(local_c);
        (**(code **)(*local_10 + 8))(local_10);
        (**(code **)(**(int **)(*piVar3 + 0x1c) + 0x10))(*(int **)(*piVar3 + 0x1c));
        (**(code **)(**(int **)(*piVar3 + 0x1c) + 8))(*(int **)(*piVar3 + 0x1c));
        return local_14;
      }
      if (local_28[0] == 4) {
        *(undefined4 *)(*piVar3 + 0xd4) = 4;
      }
      else {
        *(undefined4 *)(*piVar3 + 0xd4) = 2;
      }
      FUN_10002b30((int *)(*piVar3 + 0xa8));
      if (DAT_100140e4 != 0) {
        (**(code **)(*local_c + 8))(local_c);
        (**(code **)(*local_10 + 8))(local_10);
        (**(code **)(**(int **)(*piVar3 + 0x1c) + 0x10))(*(int **)(*piVar3 + 0x1c));
        (**(code **)(**(int **)(*piVar3 + 0x1c) + 8))(*(int **)(*piVar3 + 0x1c));
        return DAT_100140e4;
      }
      local_880 = local_34;
      local_87c = local_30;
      local_874 = 0x48;
      local_878 = 0x48;
      local_86c = local_28[0];
      local_870 = 0;
      local_868 = 4;
      if (local_28[0] != 4) {
        local_868 = 3;
      }
      local_866 = 8;
      local_14 = (**(code **)(*local_18 + 0x18))(local_18,&local_880);
      if (local_14 == 0) {
        local_1c = (byte *)FUN_1000ec70(*(int *)(*piVar3 + 0xc4) << 2);
        if (local_1c == (byte *)0x0) {
          (**(code **)(*local_c + 8))(local_c);
          (**(code **)(*local_10 + 8))(local_10);
          (**(code **)(**(int **)(*piVar3 + 0x1c) + 0x10))(*(int **)(*piVar3 + 0x1c));
          (**(code **)(**(int **)(*piVar3 + 0x1c) + 8))(*(int **)(*piVar3 + 0x1c));
          return local_14;
        }
        local_28[2] = 0;
        iVar1 = local_14;
        if (0 < *(int *)(*piVar3 + 200)) {
          do {
            local_14 = iVar1;
            iVar1 = FUN_10002cd0((int *)(*piVar3 + 0xa8),&local_1c,1);
            if (DAT_100140e4 != 0) {
              (**(code **)(*local_c + 8))(local_c);
              (**(code **)(*local_10 + 8))(local_10);
              (**(code **)(**(int **)(*piVar3 + 0x1c) + 0x10))(*(int **)(*piVar3 + 0x1c));
              (**(code **)(**(int **)(*piVar3 + 0x1c) + 8))(*(int **)(*piVar3 + 0x1c));
              FUN_1000ec50(local_1c);
              return DAT_100140e4;
            }
            if (iVar1 != 1) {
              (**(code **)(*local_c + 8))(local_c);
              (**(code **)(*local_10 + 8))(local_10);
              (**(code **)(**(int **)(*piVar3 + 0x1c) + 0x10))(*(int **)(*piVar3 + 0x1c));
              (**(code **)(**(int **)(*piVar3 + 0x1c) + 8))(*(int **)(*piVar3 + 0x1c));
              FUN_1000ec50(local_1c);
              return local_14;
            }
            if (*(int *)(*piVar3 + 0xd4) == 4) {
              FUN_100017c0(local_1c,*(int *)(*piVar3 + 0xc4));
            }
            iVar1 = *piVar3;
            if ((*(int *)(iVar1 + 0xd4) == 2) || (*(int *)(iVar1 + 0xd4) == 4)) {
              iVar1 = *(int *)(iVar1 + 0xc4) * (int)local_868;
            }
            else {
              FUN_10001f50((int)local_1c,*(int *)(iVar1 + 0xc4));
              iVar1 = *(int *)(*piVar3 + 0xc4) * (int)local_868;
            }
            local_14 = (**(code **)(*local_18 + 0x1c))(local_18,local_28[2],local_1c,iVar1);
            if (local_14 != 0) {
              (**(code **)(*local_c + 8))(local_c);
              (**(code **)(*local_10 + 8))(local_10);
              (**(code **)(**(int **)(*piVar3 + 0x1c) + 0x10))(*(int **)(*piVar3 + 0x1c));
              (**(code **)(**(int **)(*piVar3 + 0x1c) + 8))(*(int **)(*piVar3 + 0x1c));
              FUN_1000ec50(local_1c);
              return local_14;
            }
            local_28[2] = local_28[2] + 1;
            local_14 = 0;
            iVar1 = 0;
          } while (local_28[2] < *(int *)(*piVar3 + 200));
        }
        FUN_1000ec50(local_1c);
        local_14 = (**(code **)(*local_18 + 0x20))(local_18);
        if (local_14 == 0) {
          FUN_10002a70((int *)(*piVar3 + 0xa8));
          FUN_10002780(*piVar3 + 0xa8);
          (**(code **)(**(int **)(*piVar3 + 0x1c) + 0x10))(*(int **)(*piVar3 + 0x1c));
          (**(code **)(**(int **)(*piVar3 + 0x1c) + 8))(*(int **)(*piVar3 + 0x1c));
          *(undefined4 *)(*piVar3 + 0x1c) = 0;
          (**(code **)(*local_c + 8))(local_c);
          (**(code **)(*local_10 + 8))(local_10);
          return 0;
        }
        (**(code **)(*local_c + 8))(local_c);
        (**(code **)(*local_10 + 8))(local_10);
        (**(code **)(**(int **)(*piVar3 + 0x1c) + 0x10))(*(int **)(*piVar3 + 0x1c));
        (**(code **)(**(int **)(*piVar3 + 0x1c) + 8))(*(int **)(*piVar3 + 0x1c));
        return local_14;
      }
      (**(code **)(*local_c + 8))(local_c);
      (**(code **)(*local_10 + 8))(local_10);
      (**(code **)(**(int **)(*piVar3 + 0x1c) + 0x10))(*(int **)(*piVar3 + 0x1c));
      (**(code **)(**(int **)(*piVar3 + 0x1c) + 8))(*(int **)(*piVar3 + 0x1c));
      return local_14;
    }
    (**(code **)(*local_c + 8))(local_c);
    (**(code **)(*local_10 + 8))(local_10);
    local_14 = -0x7ffbffff;
  }
  return local_14;
}



/* ==== FUN_10001f50 @ 10001f50 ==== 
 * signature: undefined __cdecl FUN_10001f50(int param_1, int param_2)
 * body: 10001f50-10001f81
 */

void __cdecl FUN_10001f50(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  
  puVar2 = (undefined1 *)(param_2 * 3 + -3 + param_1);
  puVar3 = (undefined1 *)(param_2 + -1 + param_1);
  for (; param_2 != 0; param_2 = param_2 + -1) {
    uVar1 = *puVar3;
    puVar3 = puVar3 + -1;
    puVar2[2] = uVar1;
    puVar2[1] = uVar1;
    *puVar2 = uVar1;
    puVar2 = puVar2 + -3;
  }
  return;
}



/* ==== FUN_10001f90 @ 10001f90 ==== 
 * signature: uint __stdcall FUN_10001f90(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 10001f90-100020da
 */

uint FUN_10001f90(undefined4 param_1,int *param_2,undefined4 param_3)

{
  code *pcVar1;
  uint uVar2;
  undefined4 *puStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  char *pcStack_a4;
  undefined4 uStack_a0;
  char *pcStack_9c;
  int *piStack_98;
  undefined4 uStack_94;
  undefined *puStack_90;
  int *piStack_8c;
  char *pcStack_88;
  int *piStack_84;
  undefined4 uStack_80;
  char *pcStack_7c;
  int *piStack_78;
  char *pcStack_74;
  int *piStack_70;
  undefined4 uStack_6c;
  undefined *puStack_68;
  int *piStack_64;
  char *pcStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  char *pcStack_54;
  int *piStack_50;
  char *pcStack_4c;
  int *piStack_48;
  undefined4 uStack_44;
  undefined *puStack_40;
  int *piStack_3c;
  undefined *puStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  undefined *puStack_2c;
  int *piStack_28;
  undefined1 *puStack_24;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = 0xbcc00e6a;
  local_c = 0x11cfb303;
  local_8 = 0x83294;
  local_4 = 0xc30d1607;
  puStack_24 = local_14;
  piStack_28 = (int *)&DAT_10013200;
  pcVar1 = *(code **)(*param_2 + 0x1c);
  puStack_2c = &DAT_100133b0;
  uStack_30 = param_3;
  piStack_34 = param_2;
  puStack_38 = (undefined *)0x10001fd8;
  uVar2 = (*pcVar1)();
  if (uVar2 == 0) {
    puStack_38 = &DAT_100140ac;
    piStack_3c = (int *)0x0;
    puStack_40 = &DAT_100140a4;
    uStack_44 = 9;
    piStack_48 = piStack_28;
    pcStack_4c = (char *)0x10001ff8;
    uVar2 = (**(code **)(*piStack_28 + 0x18))();
    if (uVar2 == 0) {
      pcStack_4c = s_FileExts_10014098;
      piStack_50 = (int *)0x0;
      pcStack_54 = s___jpg___jpe___jpeg_10014084;
      uStack_58 = 9;
      piStack_5c = piStack_3c;
      pcStack_60 = (char *)0x10002018;
      uVar2 = (**(code **)(*piStack_3c + 0x18))();
      if (uVar2 == 0) {
        pcStack_60 = s_FileTypes_10014078;
        piStack_64 = (int *)0x0;
        puStack_68 = &DAT_100140a4;
        uStack_6c = 9;
        piStack_70 = piStack_50;
        pcStack_74 = (char *)0x10002038;
        uVar2 = (**(code **)(*piStack_50 + 0x18))();
        if (uVar2 == 0) {
          pcStack_74 = s_MimeType_1001406c;
          piStack_78 = (int *)0x0;
          pcStack_7c = s_image_jpeg_10014060;
          uStack_80 = 9;
          piStack_84 = piStack_64;
          pcStack_88 = (char *)0x10002058;
          uVar2 = (**(code **)(*piStack_64 + 0x18))();
          if (uVar2 == 0) {
            pcStack_88 = s_MacScrapTypes_10014050;
            piStack_8c = (int *)0x0;
            puStack_90 = &DAT_100140a4;
            uStack_94 = 9;
            piStack_98 = piStack_78;
            pcStack_9c = (char *)0x10002074;
            uVar2 = (**(code **)(*piStack_78 + 0x18))();
            if (uVar2 == 0) {
              pcStack_9c = s_Format_10014048;
              uStack_a0 = 0;
              pcStack_a4 = s_kMoaCfFormat_JPEG_10014020;
              uStack_a8 = 9;
              piStack_ac = piStack_8c;
              puStack_b0 = (undefined4 *)0x10002090;
              uVar2 = (**(code **)(*piStack_8c + 0x18))();
              if (uVar2 == 0) {
                puStack_b0 = &uStack_a0;
                uVar2 = (*pcVar1)(param_2,param_3,&DAT_100133b0);
                if (uVar2 == 0) {
                  uVar2 = (*pcRam573c9602)(&DAT_10013210,8,&puStack_b0,0x10,
                                           s_UnderstoodReceptors_10014034);
                  uVar2 = (uVar2 == 0) - 1 & uVar2;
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



/* ==== FUN_100020e0 @ 100020e0 ==== 
 * signature: undefined4 __stdcall FUN_100020e0(undefined4 param_1, undefined4 param_2, char * param_3)
 * body: 100020e0-1000210e
 */

undefined4 FUN_100020e0(undefined4 param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  
  uVar2 = 0xffffffff;
  pcVar4 = s_Please_write_GetErrorString_meth_100140b4;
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



/* ==== FUN_10002110 @ 10002110 ==== 
 * signature: undefined4 __stdcall FUN_10002110(undefined4 param_1)
 * body: 10002110-10002120
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10002110(undefined4 param_1)

{
  _DAT_100140dc = param_1;
  return 1;
}



/* ==== FUN_10002130 @ 10002130 ==== 
 * signature: undefined4 __stdcall FUN_10002130(int * param_1, int * param_2)
 * body: 10002130-10002162
 */

undefined4 FUN_10002130(int *param_1,int *param_2)

{
  if ((((*param_2 == *param_1) && (param_2[1] == param_1[1])) && (param_2[2] == param_1[2])) &&
     (param_2[3] == param_1[3])) {
    return 1;
  }
  return 0;
}



/* ==== FUN_10002170 @ 10002170 ==== 
 * signature: int __cdecl FUN_10002170(undefined4 param_1, int * param_2)
 * body: 10002170-100021b0
 */

int __cdecl FUN_10002170(undefined4 param_1,int *param_2)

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
    pcVar3 = (code *)FUN_1000ed70(0);
    FUN_1000ed70(pcVar3);
    if (pcVar3 == (code *)0x0) break;
    (*pcVar3)(param_1);
  }
  return 0;
}



/* ==== FUN_100021c0 @ 100021c0 ==== 
 * signature: undefined __cdecl FUN_100021c0(undefined4 param_1, int * param_2)
 * body: 100021c0-100021cf
 */

void __cdecl FUN_100021c0(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x10))(param_2,param_1);
  return;
}



/* ==== DllGetClassObject @ 100021d0 ==== 
 * signature: HRESULT __stdcall DllGetClassObject(IID * rclsid, IID * riid, LPVOID * ppv)
 * body: 100021d0-100021d7
 */

HRESULT DllGetClassObject(IID *rclsid,IID *riid,LPVOID *ppv)

{
                    /* 0x21d0  4  DllGetClassObject */
  return -0x7ffbfffb;
}



/* ==== DllCanUnloadNow @ 100021e0 ==== 
 * signature: HRESULT __stdcall DllCanUnloadNow(void)
 * body: 100021e0-100021f4
 */

HRESULT DllCanUnloadNow(void)

{
                    /* 0x21e0  1  DllCanUnloadNow */
  return (DAT_100140e0 == 0) - 1 & 0x80040003;
}



/* ==== FUN_10002200 @ 10002200 ==== 
 * signature: undefined4 __stdcall FUN_10002200(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 10002200-10002229
 */

undefined4
FUN_10002200(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  *(undefined4 *)*param_6 = param_3;
  *(undefined4 *)param_6[1] = param_4;
  *(undefined4 *)param_6[2] = param_5;
  *(undefined1 *)(param_6 + 3) = 1;
  return 1;
}



/* ==== DllGetClassForm @ 10002230 ==== 
 * signature: uint __stdcall DllGetClassForm(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10002230-1000227a
 */

uint DllGetClassForm(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  char local_4;
  
                    /* 0x2230  2  DllGetClassForm */
  local_10 = param_2;
  local_c = param_3;
  local_8 = param_4;
  local_4 = '\0';
  FUN_10002280(param_1,FUN_10002200,(undefined *)0x0,&local_10);
  return -(uint)(local_4 == '\0') & 0x80040005;
}



/* ==== FUN_10002280 @ 10002280 ==== 
 * signature: int __cdecl FUN_10002280(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 10002280-10002358
 */

int __cdecl FUN_10002280(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_10002130(param_1,(int *)&DAT_100133b0), iVar1 != 0)) {
    if (param_2 == (undefined *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(code *)param_2)(&DAT_100133b0,1,600,FUN_10001480,FUN_100014a0,param_4);
    }
    if ((((iVar2 == 0) && (param_3 != (undefined *)0x0)) &&
        (iVar2 = (*(code *)param_3)(&DAT_100133b0,1,&DAT_10013200,1,FUN_10001090,param_4),
        iVar2 == 0)) &&
       ((iVar2 = (*(code *)param_3)(&DAT_100133b0,1,&DAT_10013210,1,FUN_100011b0,param_4),
        iVar2 == 0 &&
        (iVar2 = (*(code *)param_3)(&DAT_100133b0,1,&DAT_10013110,1,FUN_100012d0,param_4),
        iVar2 == 0)))) {
      iVar2 = (*(code *)param_3)(&DAT_100133b0,1,&DAT_10013360,1,FUN_100013f0,param_4);
    }
  }
  return iVar2;
}



/* ==== FUN_10002360 @ 10002360 ==== 
 * signature: undefined4 __stdcall FUN_10002360(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 10002360-1000238b
 */

undefined4
FUN_10002360(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  int iVar1;
  
  iVar1 = FUN_10002130(param_3,(int *)*param_6);
  if (iVar1 != 0) {
    param_6[1] = param_5;
    return 1;
  }
  return 0;
}



/* ==== DllGetInterface @ 10002390 ==== 
 * signature: undefined4 __stdcall DllGetInterface(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4)
 * body: 10002390-100023e1
 */

undefined4 DllGetInterface(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_8;
  code *local_4;
  
                    /* 0x2390  5  DllGetInterface */
  local_8 = param_3;
  local_4 = (code *)0x0;
  FUN_10002280(param_2,(undefined *)0x0,FUN_10002360,&local_8);
  if (local_4 != (code *)0x0) {
    uVar1 = (*local_4)(param_1,param_4);
    return uVar1;
  }
  return 0x80040004;
}



/* ==== FUN_100023f0 @ 100023f0 ==== 
 * signature: undefined4 __stdcall FUN_100023f0(undefined4 * param_1, undefined4 param_2)
 * body: 100023f0-10002457
 */

undefined4 FUN_100023f0(undefined4 *param_1,undefined4 param_2)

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



/* ==== FUN_10002460 @ 10002460 ==== 
 * signature: undefined4 __stdcall FUN_10002460(undefined4 * param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5, int * param_6)
 * body: 10002460-100024c6
 */

undefined4
FUN_10002460(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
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



/* ==== DllGetClassInfo @ 100024d0 ==== 
 * signature: undefined4 __stdcall DllGetClassInfo(int * param_1)
 * body: 100024d0-10002593
 */

undefined4 DllGetClassInfo(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_retaddr;
  undefined4 local_8;
  undefined4 local_4;
  
                    /* 0x24d0  3  DllGetClassInfo */
  local_8 = 0;
  local_4 = 0;
  FUN_10002280((int *)0x0,FUN_100023f0,FUN_10002460,&local_8);
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0xc))(param_1);
  *unaff_retaddr = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    return 0x80040002;
  }
  FUN_10002280((int *)0x0,FUN_100023f0,FUN_10002460,&stack0xfffffff0);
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



/* ==== FUN_100025a0 @ 100025a0 ==== 
 * signature: int * __cdecl FUN_100025a0(int * param_1, undefined4 * param_2)
 * body: 100025a0-100026a3
 */

int * __cdecl FUN_100025a0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int **ppiVar4;
  int *piStack_1c;
  int *piStack_18;
  undefined *puStack_14;
  undefined1 *puStack_10;
  undefined1 local_8 [8];
  
  puStack_10 = local_8;
  puStack_14 = &DAT_10013370;
  piStack_18 = (int *)&DAT_10013380;
  *param_2 = 0;
  piStack_1c = param_1;
  iVar1 = (**(code **)(*param_1 + 0xc))();
  if (iVar1 != 0) {
    return (int *)0x0;
  }
  iVar1 = (**(code **)(*piStack_18 + 0x10))(piStack_18);
  if (iVar1 != 0) {
    (**(code **)(iRam00000000 + 8))(0);
    return (int *)0x0;
  }
  ppiVar4 = &piStack_1c;
  iVar1 = (**(code **)(iRam00000000 + 0x60))();
  if ((iVar1 != 0) || (ppiVar4 == (int **)0x0)) {
    (**(code **)(iRam00001000 + 8))(0x1000);
    return (int *)0x0;
  }
  piVar3 = (int *)0x1000;
  iVar1 = (**(code **)(iRam00001000 + 0x24))();
  if (iVar1 != 0) {
    (**(code **)(iRam00000000 + 0x2c))(0);
    iVar1 = (**(code **)(*piVar3 + 0x24))(piVar3);
    if (iVar1 != 0) {
      (**(code **)(iRam00000000 + 8))(0);
      (**(code **)(iRam00000000 + 8))(0);
      return (int *)0x0;
    }
  }
  piVar3 = (int *)0x2;
  uVar2 = 1;
  iVar1 = (**(code **)(iRam00001000 + 0xc))();
  if (iVar1 != 0) {
    (**(code **)(*piVar3 + 8))(piVar3);
    (**(code **)(iRam00001000 + 8))(0x1000);
    return (int *)0x0;
  }
  *param_2 = uVar2;
  return piVar3;
}



/* ==== FUN_100026b0 @ 100026b0 ==== 
 * signature: undefined __cdecl FUN_100026b0(int * param_1)
 * body: 100026b0-100026c6
 */

void __cdecl FUN_100026b0(int *param_1)

{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    (**(code **)(iVar1 + 0x2c))(param_1);
    (**(code **)(iVar1 + 8))(param_1);
  }
  return;
}



/* ==== FUN_100026d0 @ 100026d0 ==== 
 * signature: undefined __cdecl FUN_100026d0(int param_1)
 * body: 100026d0-10002705;10002709-10002709
 */

void __cdecl FUN_100026d0(int param_1)

{
  FUN_100030a0(param_1);
  DAT_100140e4 = 0x800412c3;
  if (DAT_100140e8 != 0) {
    DAT_100140e8 = 0;
                    /* WARNING: Subroutine does not return */
    _longjmp((int *)&DAT_10015b40,-1);
  }
  return;
}



/* ==== FUN_10002710 @ 10002710 ==== 
 * signature: undefined __cdecl FUN_10002710(int * param_1)
 * body: 10002710-1000277c
 */

void __cdecl FUN_10002710(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = *param_1;
  piVar3 = param_1;
  for (iVar2 = 0x6c; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar3 = 0;
    piVar3 = piVar3 + 1;
  }
  *param_1 = iVar1;
  *(undefined1 *)(param_1 + 3) = 1;
  FUN_10005490(param_1);
  param_1[2] = 0;
  param_1[6] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  iVar1 = 4;
  piVar3 = param_1 + 0x2a;
  do {
    *piVar3 = 0;
    iVar1 = iVar1 + -1;
    piVar3[4] = 0;
    piVar3 = piVar3 + 1;
  } while (iVar1 != 0);
  FUN_10003940((int)param_1);
  FUN_10003110((int)param_1);
  param_1[4] = 200;
  return;
}



/* ==== FUN_10002780 @ 10002780 ==== 
 * signature: undefined __cdecl FUN_10002780(int param_1)
 * body: 10002780-1000278d
 */

void __cdecl FUN_10002780(int param_1)

{
  FUN_100030a0(param_1);
  return;
}



/* ==== FUN_10002790 @ 10002790 ==== 
 * signature: int __cdecl FUN_10002790(int * param_1, char param_2)
 * body: 10002790-10002802
 */

int __cdecl FUN_10002790(int *param_1,char param_2)

{
  int iVar1;
  
  if ((param_1[4] != 200) && (param_1[4] != 0xc9)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x11;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)(param_1);
  }
  iVar1 = FUN_10002810(param_1);
  if (iVar1 != 1) {
    if (iVar1 != 2) {
      return iVar1;
    }
    if (param_2 != '\0') {
      *(undefined4 *)(*param_1 + 0x14) = 0x30;
      (**(code **)*param_1)(param_1);
    }
    FUN_10003070((int)param_1);
    return 2;
  }
  return 1;
}



/* ==== FUN_10002810 @ 10002810 ==== 
 * signature: int __cdecl FUN_10002810(int * param_1)
 * body: 10002810-100028b4
 */

int __cdecl FUN_10002810(int *param_1)

{
  int iVar1;
  
  switch(param_1[4]) {
  case 200:
    (**(code **)(param_1[0x65] + 4))(param_1);
    (**(code **)(param_1[6] + 8))(param_1);
    param_1[4] = 0xc9;
switchD_1000282d_caseD_c9:
    iVar1 = (**(code **)param_1[0x65])(param_1);
    if (iVar1 == 1) {
      FUN_100028e0(param_1);
      param_1[4] = 0xca;
    }
    return iVar1;
  case 0xc9:
    goto switchD_1000282d_caseD_c9;
  case 0xca:
    return 1;
  case 0xcb:
  case 0xcc:
  case 0xcd:
  case 0xce:
  case 0xcf:
  case 0xd0:
  case 0xd2:
    iVar1 = (**(code **)param_1[0x65])(param_1);
    return iVar1;
  default:
    *(undefined4 *)(*param_1 + 0x14) = 0x11;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)(param_1);
    return 0;
  }
}



/* ==== FUN_100028b5 @ 100028b5 ==== 
 * signature: undefined __fastcall FUN_100028b5(char * param_1, int param_2)
 * body: 100028b5-100028b7
 */

void __fastcall FUN_100028b5(char *param_1,int param_2)

{
  byte bVar1;
  code *pcVar2;
  byte bVar3;
  byte *in_EAX;
  byte *pbVar4;
  char cVar5;
  int unaff_EBP;
  
  bVar1 = *in_EAX;
  bVar3 = (byte)in_EAX;
  *in_EAX = *in_EAX - bVar3;
  cVar5 = (char)((uint)param_2 >> 8);
  in_EAX[0x28] = in_EAX[0x28] + cVar5 + (bVar1 < bVar3);
  *in_EAX = *in_EAX + (char)param_2;
  pbVar4 = (byte *)(int)(short)in_EAX;
  bVar1 = *pbVar4;
  *pbVar4 = *pbVar4 - bVar3;
  *(char *)(param_2 + -0x5defffd8) =
       *(char *)(param_2 + -0x5defffd8) + (char)((uint)in_EAX >> 8) + (bVar1 < bVar3);
  bVar1 = *pbVar4;
  *pbVar4 = *pbVar4 - bVar3;
  pbVar4[unaff_EBP] = pbVar4[unaff_EBP] + cVar5 + (bVar1 < bVar3);
  *pbVar4 = *pbVar4 + (char)param_2;
  *param_1 = *param_1 + bVar3;
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}



/* ==== FUN_100028e0 @ 100028e0 ==== 
 * signature: undefined __cdecl FUN_100028e0(int * param_1)
 * body: 100028e0-10002a67
 */

void __cdecl FUN_100028e0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar1 = param_1[9];
  if (iVar1 == 1) {
    param_1[10] = 1;
    param_1[0xb] = 1;
    goto LAB_10002a1f;
  }
  if (iVar1 != 3) {
    if (iVar1 == 4) {
      if ((*(char *)((int)param_1 + 0x10e) == '\0') || (*(char *)((int)param_1 + 0x10f) == '\0')) {
        param_1[10] = 4;
      }
      else {
        if (*(char *)((int)param_1 + 0x10f) != '\x02') {
          *(undefined4 *)(*param_1 + 0x14) = 0x6c;
          *(uint *)(*param_1 + 0x18) = (uint)*(byte *)((int)param_1 + 0x10f);
          (**(code **)(*param_1 + 4))(param_1,0xffffffff);
        }
        param_1[10] = 5;
      }
      param_1[0xb] = 4;
    }
    else {
      param_1[10] = 0;
      param_1[0xb] = 0;
    }
    goto LAB_10002a1f;
  }
  if ((char)param_1[0x42] == '\0') {
    if (*(char *)((int)param_1 + 0x10e) == '\0') {
      piVar2 = (int *)param_1[0x33];
      iVar1 = *piVar2;
      iVar3 = piVar2[0x15];
      iVar4 = piVar2[0x2a];
      if (((iVar1 == 1) && (iVar3 == 2)) && (iVar4 == 3)) goto LAB_100029bd;
      if (((iVar1 != 0x52) || (iVar3 != 0x47)) || (iVar4 != 0x42)) {
        iVar5 = *param_1;
        uVar6 = 1;
        *(int *)(iVar5 + 0x18) = iVar1;
        *(int *)(iVar5 + 0x1c) = iVar3;
        *(int *)(iVar5 + 0x20) = iVar4;
        *(undefined4 *)(*param_1 + 0x14) = 0x69;
        goto LAB_100029b4;
      }
      param_1[10] = 2;
    }
    else {
      if (*(char *)((int)param_1 + 0x10f) != '\0') {
        if (*(char *)((int)param_1 + 0x10f) != '\x01') {
          *(undefined4 *)(*param_1 + 0x14) = 0x6c;
          uVar6 = 0xffffffff;
          *(uint *)(*param_1 + 0x18) = (uint)*(byte *)((int)param_1 + 0x10f);
LAB_100029b4:
          (**(code **)(*param_1 + 4))(param_1,uVar6);
        }
        goto LAB_100029bd;
      }
      param_1[10] = 2;
    }
  }
  else {
LAB_100029bd:
    param_1[10] = 3;
  }
  param_1[0xb] = 2;
LAB_10002a1f:
  param_1[0xc] = 1;
  param_1[0xd] = 1;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined1 *)((int)param_1 + 0x41) = 0;
  param_1[0x11] = 0;
  *(undefined1 *)(param_1 + 0x12) = 1;
  *(undefined1 *)((int)param_1 + 0x49) = 1;
  *(undefined1 *)((int)param_1 + 0x4a) = 0;
  *(undefined1 *)(param_1 + 0x14) = 1;
  param_1[0x1f] = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
  *(undefined1 *)((int)param_1 + 0x59) = 0;
  *(undefined1 *)((int)param_1 + 0x5a) = 0;
  param_1[0xf] = 0x3ff00000;
  param_1[0x13] = 2;
  param_1[0x15] = 0x100;
  return;
}



/* ==== FUN_10002a70 @ 10002a70 ==== 
 * signature: undefined4 __cdecl FUN_10002a70(int * param_1)
 * body: 10002a70-10002b21
 */

undefined4 __cdecl FUN_10002a70(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1[4];
  if (((iVar1 == 0xcd) || (iVar1 == 0xce)) && ((char)param_1[0x10] == '\0')) {
    if ((uint)param_1[0x20] < (uint)param_1[0x18]) {
      *(undefined4 *)(*param_1 + 0x14) = 0x40;
      (**(code **)*param_1)(param_1);
    }
    (**(code **)(param_1[0x61] + 4))(param_1);
    param_1[4] = 0xd2;
  }
  else if (iVar1 == 0xcf) {
    param_1[4] = 0xd2;
  }
  else if (iVar1 != 0xd2) {
    *(undefined4 *)(*param_1 + 0x14) = 0x11;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)(param_1);
  }
  do {
    if (*(char *)(param_1[0x65] + 0x11) != '\0') {
      (**(code **)(param_1[6] + 0x18))(param_1);
      uVar2 = FUN_10003070((int)param_1);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    iVar1 = (**(code **)param_1[0x65])();
  } while (iVar1 != 0);
  return 0;
}



/* ==== FUN_10002b30 @ 10002b30 ==== 
 * signature: uint __cdecl FUN_10002b30(int * param_1)
 * body: 10002b30-10002c08
 */

uint __cdecl FUN_10002b30(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  if (param_1[4] == 0xca) {
    uVar2 = FUN_100062f0(param_1);
    if ((char)param_1[0x10] != '\0') {
      param_1[4] = 0xcf;
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    param_1[4] = 0xcb;
  }
  if (param_1[4] == 0xcb) {
    if (*(char *)(param_1[0x65] + 0x10) != '\0') {
      while( true ) {
        if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
          (**(code **)param_1[2])(param_1);
        }
        iVar3 = (**(code **)param_1[0x65])(param_1);
        if (iVar3 == 0) {
          return 0;
        }
        if (iVar3 == 2) break;
        if ((param_1[2] != 0) && ((iVar3 == 3 || (iVar3 == 1)))) {
          piVar1 = (int *)(param_1[2] + 4);
          *piVar1 = *piVar1 + 1;
          iVar3 = param_1[2];
          if (*(int *)(iVar3 + 8) <= *(int *)(iVar3 + 4)) {
            *(int *)(iVar3 + 8) = param_1[0x48] + *(int *)(iVar3 + 8);
          }
        }
      }
    }
    param_1[0x23] = param_1[0x21];
    uVar4 = FUN_10002c10((int)param_1);
    return uVar4;
  }
  if (param_1[4] != 0xcc) {
    *(undefined4 *)(*param_1 + 0x14) = 0x11;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)(param_1);
  }
  uVar4 = FUN_10002c10((int)param_1);
  return uVar4;
}



/* ==== FUN_10002c10 @ 10002c10 ==== 
 * signature: uint __cdecl FUN_10002c10(int param_1)
 * body: 10002c10-10002cc3
 */

uint __cdecl FUN_10002c10(int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x10) != 0xcc) {
    (*(code *)**(undefined4 **)(param_1 + 0x184))(param_1);
    *(undefined4 *)(param_1 + 0x80) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0xcc;
  }
  do {
    if (*(char *)(*(int *)(param_1 + 0x184) + 8) == '\0') {
      iVar4 = 0xce - (uint)(*(char *)(param_1 + 0x41) == '\0');
      *(int *)(param_1 + 0x10) = iVar4;
      return CONCAT31((int3)((uint)iVar4 >> 8),1);
    }
    puVar1 = (uint *)(param_1 + 0x80);
    while (*puVar1 < *(uint *)(param_1 + 0x60)) {
      if (*(int *)(param_1 + 8) != 0) {
        *(uint *)(*(int *)(param_1 + 8) + 4) = *puVar1;
        *(undefined4 *)(*(int *)(param_1 + 8) + 8) = *(undefined4 *)(param_1 + 0x60);
        (*(code *)**(undefined4 **)(param_1 + 8))(param_1);
      }
      uVar2 = *puVar1;
      uVar3 = (**(code **)(*(int *)(param_1 + 0x188) + 4))(param_1,0,puVar1,0);
      if (*puVar1 == uVar2) {
        return uVar3 & 0xffffff00;
      }
    }
    (**(code **)(*(int *)(param_1 + 0x184) + 4))(param_1);
    (*(code *)**(undefined4 **)(param_1 + 0x184))(param_1);
    *puVar1 = 0;
  } while( true );
}



/* ==== FUN_10002cd0 @ 10002cd0 ==== 
 * signature: int __cdecl FUN_10002cd0(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 10002cd0-10002d70
 */

int __cdecl FUN_10002cd0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iStack_4;
  
  if (param_1[4] != 0xcd) {
    *(undefined4 *)(*param_1 + 0x14) = 0x11;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)(param_1);
  }
  if ((uint)param_1[0x18] <= (uint)param_1[0x20]) {
    *(undefined4 *)(*param_1 + 0x14) = 0x75;
    (**(code **)(*param_1 + 4))(param_1,0xffffffff);
    return 0;
  }
  if (param_1[2] != 0) {
    *(int *)(param_1[2] + 4) = param_1[0x20];
    *(int *)(param_1[2] + 8) = param_1[0x18];
    (**(code **)param_1[2])(param_1);
  }
  iStack_4 = 0;
  (**(code **)(param_1[0x62] + 4))(param_1,param_2,&iStack_4,param_3);
  param_1[0x20] = param_1[0x20] + iStack_4;
  return iStack_4;
}



/* ==== FUN_10002d80 @ 10002d80 ==== 
 * signature: int * __cdecl FUN_10002d80(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 10002d80-10002da3
 */

int * __cdecl FUN_10002d80(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_4 [4];
  
  (**(code **)(*param_1 + 0x14))(param_1,param_2,param_3,local_4);
  return param_1;
}



/* ==== FUN_10002db0 @ 10002db0 ==== 
 * signature: int * __cdecl FUN_10002db0(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 10002db0-10002dd3
 */

int * __cdecl FUN_10002db0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_4 [4];
  
  (**(code **)(*param_1 + 0x1c))(param_1,param_2,param_3,local_4);
  return param_1;
}



/* ==== FUN_10002de0 @ 10002de0 ==== 
 * signature: undefined __cdecl FUN_10002de0(int param_1, undefined4 param_2)
 * body: 10002de0-10002e4d
 */

void __cdecl FUN_10002de0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    iVar2 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,0,0x28);
    *(int *)(param_1 + 0x18) = iVar2;
    uVar3 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,0,0x1000);
    *(undefined4 *)(iVar2 + 0x20) = uVar3;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  puVar1[2] = FUN_10002e50;
  puVar1[3] = FUN_10002e60;
  puVar1[4] = FUN_10002ed0;
  puVar1[5] = FUN_10003710;
  puVar1[6] = FUN_10002f10;
  puVar1[7] = param_2;
  puVar1[1] = 0;
  *puVar1 = 0;
  return;
}



/* ==== FUN_10002e50 @ 10002e50 ==== 
 * signature: undefined __cdecl FUN_10002e50(int param_1)
 * body: 10002e50-10002e5b
 */

void __cdecl FUN_10002e50(int param_1)

{
  *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x24) = 1;
  return;
}



/* ==== FUN_10002e60 @ 10002e60 ==== 
 * signature: undefined4 __cdecl FUN_10002e60(int * param_1)
 * body: 10002e60-10002ecf
 */

undefined4 __cdecl FUN_10002e60(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = (undefined4 *)param_1[6];
  piVar2 = FUN_10002d80((int *)puVar1[7],puVar1[8],0x1000);
  if (piVar2 == (int *)0x0) {
    if (*(char *)(puVar1 + 9) != '\0') {
      *(undefined4 *)(*param_1 + 0x14) = 0x27;
      (**(code **)*param_1)(param_1);
    }
    *(undefined4 *)(*param_1 + 0x14) = 0x72;
    (**(code **)(*param_1 + 4))(param_1,0xffffffff);
    piVar2 = (int *)0x2;
    *(undefined1 *)puVar1[8] = 0xff;
    *(undefined1 *)(puVar1[8] + 1) = 0xd9;
  }
  *puVar1 = puVar1[8];
  puVar1[1] = piVar2;
  *(undefined1 *)(puVar1 + 9) = 0;
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}



/* ==== FUN_10002ed0 @ 10002ed0 ==== 
 * signature: undefined __cdecl FUN_10002ed0(int * param_1, int param_2)
 * body: 10002ed0-10002f00
 */

void __cdecl FUN_10002ed0(int *param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[6];
  if (0 < param_2) {
    if (piVar1[1] < param_2) {
      do {
        param_2 = param_2 - piVar1[1];
        FUN_10002e60(param_1);
      } while (piVar1[1] < param_2);
    }
    *piVar1 = *piVar1 + param_2;
    piVar1[1] = piVar1[1] - param_2;
  }
  return;
}



/* ==== FUN_10002f10 @ 10002f10 ==== 
 * signature: undefined __stdcall FUN_10002f10(void)
 * body: 10002f10-10002f10
 */

void FUN_10002f10(void)

{
  return;
}



/* ==== FUN_10002f11 @ 10002f11 ==== 
 * signature: undefined FUN_10002f11(void)
 * body: 10002f11-10002f11
 */

void FUN_10002f11(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002f12 @ 10002f12 ==== 
 * signature: undefined FUN_10002f12(void)
 * body: 10002f12-10002f12
 */

void FUN_10002f12(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002f13 @ 10002f13 ==== 
 * signature: undefined FUN_10002f13(void)
 * body: 10002f13-10002f13
 */

void FUN_10002f13(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002f14 @ 10002f14 ==== 
 * signature: undefined FUN_10002f14(void)
 * body: 10002f14-10002f14
 */

void FUN_10002f14(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002f15 @ 10002f15 ==== 
 * signature: undefined FUN_10002f15(void)
 * body: 10002f15-10002f15
 */

void FUN_10002f15(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002f16 @ 10002f16 ==== 
 * signature: undefined FUN_10002f16(void)
 * body: 10002f16-10002f16
 */

void FUN_10002f16(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002f17 @ 10002f17 ==== 
 * signature: undefined FUN_10002f17(void)
 * body: 10002f17-10002f17
 */

void FUN_10002f17(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002f18 @ 10002f18 ==== 
 * signature: undefined FUN_10002f18(void)
 * body: 10002f18-10002f18
 */

void FUN_10002f18(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002f19 @ 10002f19 ==== 
 * signature: undefined FUN_10002f19(void)
 * body: 10002f19-10002f19
 */

void FUN_10002f19(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002f1a @ 10002f1a ==== 
 * signature: undefined FUN_10002f1a(void)
 * body: 10002f1a-10002f1a
 */

void FUN_10002f1a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002f1b @ 10002f1b ==== 
 * signature: undefined FUN_10002f1b(void)
 * body: 10002f1b-10002f1b
 */

void FUN_10002f1b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002f1c @ 10002f1c ==== 
 * signature: undefined FUN_10002f1c(void)
 * body: 10002f1c-10002f1c
 */

void FUN_10002f1c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002f1d @ 10002f1d ==== 
 * signature: undefined FUN_10002f1d(void)
 * body: 10002f1d-10002f1d
 */

void FUN_10002f1d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002f1e @ 10002f1e ==== 
 * signature: undefined FUN_10002f1e(void)
 * body: 10002f1e-10002f1e
 */

void FUN_10002f1e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002f1f @ 10002f1f ==== 
 * signature: undefined FUN_10002f1f(void)
 * body: 10002f1f-10002f1f
 */

void FUN_10002f1f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002f20 @ 10002f20 ==== 
 * signature: undefined __cdecl FUN_10002f20(undefined4 * param_1)
 * body: 10002f20-10002f6b
 */

void __cdecl FUN_10002f20(undefined4 *param_1)

{
  param_1[1] = FUN_10002fb0;
  *param_1 = FUN_10002f70;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[5] = 0;
  param_1[2] = FUN_10002f90;
  param_1[3] = FUN_10002ff0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[4] = FUN_10003050;
  param_1[0x1c] = &PTR_s_Bogus_message_code__d_100133e8;
  param_1[0x1d] = 0x75;
  param_1[0x20] = 0;
  return;
}



/* ==== FUN_10002f70 @ 10002f70 ==== 
 * signature: undefined __cdecl FUN_10002f70(int * param_1)
 * body: 10002f70-10002f88
 */

void __cdecl FUN_10002f70(int *param_1)

{
  (**(code **)(*param_1 + 8))(param_1);
  FUN_100030a0((int)param_1);
  return;
}



/* ==== FUN_10002f90 @ 10002f90 ==== 
 * signature: undefined __cdecl FUN_10002f90(int * param_1)
 * body: 10002f90-10002fae
 */

void __cdecl FUN_10002f90(int *param_1)

{
  undefined1 local_c8 [200];
  
  (**(code **)(*param_1 + 0xc))(param_1,local_c8);
  return;
}



/* ==== FUN_10002fb0 @ 10002fb0 ==== 
 * signature: undefined __cdecl FUN_10002fb0(int * param_1, int param_2)
 * body: 10002fb0-10002fe4
 */

void __cdecl FUN_10002fb0(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (param_2 < 0) {
    if ((*(int *)(iVar1 + 0x6c) == 0) || (2 < *(int *)(iVar1 + 0x68))) {
      (**(code **)(iVar1 + 8))(param_1);
    }
    *(int *)(iVar1 + 0x6c) = *(int *)(iVar1 + 0x6c) + 1;
    return;
  }
  if (param_2 <= *(int *)(iVar1 + 0x68)) {
    (**(code **)(iVar1 + 8))(param_1);
  }
  return;
}



/* ==== FUN_10002ff0 @ 10002ff0 ==== 
 * signature: undefined __cdecl FUN_10002ff0(int * param_1, undefined1 * param_2)
 * body: 10002ff0-1000304c
 */

void __cdecl FUN_10002ff0(int *param_1,undefined1 *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  
  iVar2 = *param_1;
  pcVar4 = (char *)0x0;
  iVar3 = *(int *)(iVar2 + 0x14);
  if ((iVar3 < 1) || (*(int *)(iVar2 + 0x74) < iVar3)) {
    if ((*(int *)(iVar2 + 0x78) != 0) &&
       ((*(int *)(iVar2 + 0x7c) <= iVar3 && (iVar3 <= *(int *)(iVar2 + 0x80))))) {
      pcVar4 = *(char **)(*(int *)(iVar2 + 0x78) + (iVar3 - *(int *)(iVar2 + 0x7c)) * 4);
    }
  }
  else {
    pcVar4 = *(char **)(*(int *)(iVar2 + 0x70) + iVar3 * 4);
  }
  if (pcVar4 == (char *)0x0) {
    *(int *)(iVar2 + 0x18) = iVar3;
    pcVar4 = (char *)**(undefined4 **)(iVar2 + 0x70);
  }
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    if (cVar1 == '\0') break;
  } while (cVar1 != '%');
  *param_2 = 0;
  return;
}



/* ==== FUN_10003050 @ 10003050 ==== 
 * signature: undefined __cdecl FUN_10003050(int * param_1)
 * body: 10003050-10003060
 */

void __cdecl FUN_10003050(int *param_1)

{
  *(undefined4 *)(*param_1 + 0x6c) = 0;
  *(undefined4 *)(*param_1 + 0x14) = 0;
  return;
}



/* ==== FUN_10003070 @ 10003070 ==== 
 * signature: undefined __cdecl FUN_10003070(int param_1)
 * body: 10003070-1000309c
 */

void __cdecl FUN_10003070(int param_1)

{
  int iVar1;
  
  iVar1 = 1;
  do {
    (**(code **)(*(int *)(param_1 + 4) + 0x24))(param_1,iVar1);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  *(uint *)(param_1 + 0x10) = (-(uint)(*(char *)(param_1 + 0xc) == '\0') & 0xffffff9c) + 200;
  return;
}



/* ==== FUN_100030a0 @ 100030a0 ==== 
 * signature: undefined __cdecl FUN_100030a0(int param_1)
 * body: 100030a0-100030c2
 */

void __cdecl FUN_100030a0(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    (**(code **)(*(int *)(param_1 + 4) + 0x28))(param_1);
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}



/* ==== FUN_100030d0 @ 100030d0 ==== 
 * signature: undefined __cdecl FUN_100030d0(int param_1)
 * body: 100030d0-100030eb
 */

void __cdecl FUN_100030d0(int param_1)

{
  int iVar1;
  
  iVar1 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,0,0x82);
  *(undefined1 *)(iVar1 + 0x80) = 0;
  return;
}



/* ==== FUN_100030f0 @ 100030f0 ==== 
 * signature: undefined __cdecl FUN_100030f0(int param_1)
 * body: 100030f0-1000310b
 */

void __cdecl FUN_100030f0(int param_1)

{
  int iVar1;
  
  iVar1 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,0,0x112);
  *(undefined1 *)(iVar1 + 0x111) = 0;
  return;
}



/* ==== FUN_10003110 @ 10003110 ==== 
 * signature: undefined __cdecl FUN_10003110(int param_1)
 * body: 10003110-10003150
 */

void __cdecl FUN_10003110(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,0,0x18);
  *(undefined4 **)(param_1 + 0x194) = puVar1;
  *puVar1 = FUN_10003400;
  puVar1[1] = FUN_100036d0;
  puVar1[2] = FUN_10003160;
  puVar1[3] = FUN_100033e0;
  *(undefined1 *)(puVar1 + 4) = 0;
  *(undefined1 *)((int)puVar1 + 0x11) = 0;
  *(undefined1 *)(puVar1 + 5) = 1;
  return;
}



/* ==== FUN_10003160 @ 10003160 ==== 
 * signature: undefined __cdecl FUN_10003160(int * param_1)
 * body: 10003160-100031a1
 */

void __cdecl FUN_10003160(int *param_1)

{
  FUN_100031b0(param_1);
  FUN_10003340(param_1);
  (**(code **)param_1[0x67])(param_1);
  (**(code **)param_1[99])(param_1);
  *(undefined4 *)param_1[0x65] = *(undefined4 *)(param_1[99] + 4);
  return;
}



/* ==== FUN_100031b0 @ 100031b0 ==== 
 * signature: uint __cdecl FUN_100031b0(int * param_1)
 * body: 100031b0-1000333a
 */

uint __cdecl FUN_100031b0(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  iVar3 = param_1[0x4a];
  if (iVar3 == 1) {
    iVar3 = param_1[0x4b];
    param_1[0x4f] = *(int *)(iVar3 + 0x1c);
    param_1[0x50] = *(int *)(iVar3 + 0x20);
    *(undefined4 *)(iVar3 + 0x34) = 1;
    *(undefined4 *)(iVar3 + 0x38) = 1;
    *(undefined4 *)(iVar3 + 0x3c) = 1;
    *(undefined4 *)(iVar3 + 0x40) = *(undefined4 *)(iVar3 + 0x24);
    *(undefined4 *)(iVar3 + 0x44) = 1;
    uVar4 = *(uint *)(iVar3 + 0xc);
    uVar1 = *(uint *)(iVar3 + 0x20);
    uVar5 = uVar1 % uVar4;
    if (uVar5 == 0) {
      uVar5 = uVar4;
    }
    *(uint *)(iVar3 + 0x48) = uVar5;
    param_1[0x51] = 1;
    param_1[0x52] = 0;
    return uVar1 / uVar4;
  }
  if ((iVar3 < 1) || (4 < iVar3)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x16;
    *(int *)(*param_1 + 0x18) = param_1[0x4a];
    *(undefined4 *)(*param_1 + 0x1c) = 4;
    (**(code **)*param_1)(param_1);
  }
  iVar3 = FUN_10006720(param_1[7],param_1[0x45] << 3);
  param_1[0x4f] = iVar3;
  iVar3 = 0;
  uVar4 = FUN_10006720(param_1[8],param_1[0x46] << 3);
  param_1[0x50] = uVar4;
  param_1[0x51] = 0;
  if (0 < param_1[0x4a]) {
    do {
      iVar2 = param_1[iVar3 + 0x4b];
      *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(iVar2 + 8);
      *(int *)(iVar2 + 0x38) = *(int *)(iVar2 + 0xc);
      *(int *)(iVar2 + 0x3c) = *(int *)(iVar2 + 0x34) * *(int *)(iVar2 + 0xc);
      *(int *)(iVar2 + 0x40) = *(int *)(iVar2 + 0x24) * *(int *)(iVar2 + 0x34);
      uVar4 = *(uint *)(iVar2 + 0x1c) % *(uint *)(iVar2 + 0x34);
      if (uVar4 == 0) {
        uVar4 = *(uint *)(iVar2 + 0x34);
      }
      *(uint *)(iVar2 + 0x44) = uVar4;
      uVar4 = *(uint *)(iVar2 + 0x20) % *(uint *)(iVar2 + 0x38);
      if (uVar4 == 0) {
        uVar4 = *(uint *)(iVar2 + 0x38);
      }
      *(uint *)(iVar2 + 0x48) = uVar4;
      uVar4 = *(uint *)(iVar2 + 0x3c);
      uVar1 = uVar4;
      if (10 < (int)(param_1[0x51] + uVar4)) {
        *(undefined4 *)(*param_1 + 0x14) = 10;
        (**(code **)*param_1)(param_1);
      }
      for (; 0 < (int)uVar1; uVar1 = uVar1 - 1) {
        uVar4 = param_1[0x51];
        param_1[uVar4 + 0x52] = iVar3;
        param_1[0x51] = param_1[0x51] + 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_1[0x4a]);
  }
  return uVar4;
}



/* ==== FUN_10003340 @ 10003340 ==== 
 * signature: undefined __cdecl FUN_10003340(int * param_1)
 * body: 10003340-100033df
 */

void __cdecl FUN_10003340(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *local_8;
  int local_4;
  
  local_4 = 0;
  if (0 < param_1[0x4a]) {
    local_8 = param_1 + 0x4b;
    do {
      iVar1 = *local_8;
      if (*(int *)(iVar1 + 0x4c) == 0) {
        iVar2 = *(int *)(iVar1 + 0x10);
        if (((iVar2 < 0) || (3 < iVar2)) || (param_1[iVar2 + 0x26] == 0)) {
          *(undefined4 *)(*param_1 + 0x14) = 0x31;
          *(int *)(*param_1 + 0x18) = iVar2;
          (**(code **)*param_1)(param_1);
        }
        puVar3 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x82);
        puVar5 = (undefined4 *)param_1[iVar2 + 0x26];
        puVar6 = puVar3;
        for (iVar4 = 0x20; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        *(undefined2 *)puVar6 = *(undefined2 *)puVar5;
        *(undefined4 **)(iVar1 + 0x4c) = puVar3;
      }
      local_8 = local_8 + 1;
      local_4 = local_4 + 1;
    } while (local_4 < param_1[0x4a]);
  }
  return;
}



/* ==== FUN_100033e0 @ 100033e0 ==== 
 * signature: undefined __cdecl FUN_100033e0(int param_1)
 * body: 100033e0-100033f0
 */

void __cdecl FUN_100033e0(int param_1)

{
  **(undefined4 **)(param_1 + 0x194) = FUN_10003400;
  return;
}



/* ==== FUN_10003400 @ 10003400 ==== 
 * signature: int __cdecl FUN_10003400(int * param_1)
 * body: 10003400-100034c0
 */

int __cdecl FUN_10003400(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[0x65];
  if (*(char *)(iVar1 + 0x11) != '\0') {
    return 2;
  }
  iVar2 = (**(code **)(param_1[0x66] + 4))(param_1);
  if (iVar2 != 1) {
    if (iVar2 != 2) {
      return iVar2;
    }
    *(undefined1 *)(iVar1 + 0x11) = 1;
    if (*(char *)(iVar1 + 0x14) == '\0') {
      if (param_1[0x21] < param_1[0x23]) {
        param_1[0x23] = param_1[0x21];
      }
    }
    else if (*(char *)(param_1[0x66] + 0x51) != '\0') {
      *(undefined4 *)(*param_1 + 0x14) = 0x38;
      (**(code **)*param_1)(param_1);
      return 2;
    }
    return 2;
  }
  if (*(char *)(iVar1 + 0x14) != '\0') {
    FUN_100034d0(param_1);
    *(undefined1 *)(iVar1 + 0x14) = 0;
    return 1;
  }
  if (*(char *)(iVar1 + 0x10) == '\0') {
    *(undefined4 *)(*param_1 + 0x14) = 0x20;
    (**(code **)*param_1)(param_1);
  }
  FUN_10003160(param_1);
  return 1;
}



/* ==== FUN_100034d0 @ 100034d0 ==== 
 * signature: undefined __cdecl FUN_100034d0(int * param_1)
 * body: 100034d0-100036c1
 */

void __cdecl FUN_100034d0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((0xffdc < param_1[8]) || (0xffdc < param_1[7])) {
    *(undefined4 *)(*param_1 + 0x14) = 0x26;
    *(undefined4 *)(*param_1 + 0x18) = 0xffdc;
    (**(code **)*param_1)(param_1);
  }
  if (param_1[0x32] != 8) {
    *(undefined4 *)(*param_1 + 0x14) = 0xc;
    *(int *)(*param_1 + 0x18) = param_1[0x32];
    (**(code **)*param_1)(param_1);
  }
  if (10 < param_1[9]) {
    *(undefined4 *)(*param_1 + 0x14) = 0x16;
    *(int *)(*param_1 + 0x18) = param_1[9];
    *(undefined4 *)(*param_1 + 0x1c) = 10;
    (**(code **)*param_1)(param_1);
  }
  iVar3 = 0;
  iVar2 = param_1[0x33];
  param_1[0x45] = 1;
  param_1[0x46] = 1;
  if (0 < param_1[9]) {
    do {
      if ((((*(int *)(iVar2 + 8) < 1) || (4 < *(int *)(iVar2 + 8))) || (*(int *)(iVar2 + 0xc) < 1))
         || (4 < *(int *)(iVar2 + 0xc))) {
        *(undefined4 *)(*param_1 + 0x14) = 0xf;
        (**(code **)*param_1)(param_1);
      }
      iVar1 = param_1[0x45];
      if (param_1[0x45] <= *(int *)(iVar2 + 8)) {
        iVar1 = *(int *)(iVar2 + 8);
      }
      param_1[0x45] = iVar1;
      iVar1 = *(int *)(iVar2 + 0xc);
      if (*(int *)(iVar2 + 0xc) <= param_1[0x46]) {
        iVar1 = param_1[0x46];
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x54;
      param_1[0x46] = iVar1;
    } while (iVar3 < param_1[9]);
  }
  iVar3 = 0;
  param_1[0x47] = 8;
  iVar2 = param_1[0x33];
  if (0 < param_1[9]) {
    do {
      *(undefined4 *)(iVar2 + 0x24) = 8;
      iVar3 = iVar3 + 1;
      iVar1 = FUN_10006720(*(int *)(iVar2 + 8) * param_1[7],param_1[0x45] << 3);
      *(int *)(iVar2 + 0x1c) = iVar1;
      iVar1 = FUN_10006720(param_1[8] * *(int *)(iVar2 + 0xc),param_1[0x46] << 3);
      *(int *)(iVar2 + 0x20) = iVar1;
      iVar1 = FUN_10006720(*(int *)(iVar2 + 8) * param_1[7],param_1[0x45]);
      *(int *)(iVar2 + 0x28) = iVar1;
      iVar1 = FUN_10006720(param_1[8] * *(int *)(iVar2 + 0xc),param_1[0x46]);
      *(int *)(iVar2 + 0x2c) = iVar1;
      *(undefined1 *)(iVar2 + 0x30) = 1;
      *(undefined4 *)(iVar2 + 0x4c) = 0;
      iVar2 = iVar2 + 0x54;
    } while (iVar3 < param_1[9]);
  }
  iVar2 = FUN_10006720(param_1[8],param_1[0x46] << 3);
  param_1[0x48] = iVar2;
  if ((param_1[9] <= param_1[0x4a]) && ((char)param_1[0x34] == '\0')) {
    *(undefined1 *)(param_1[0x65] + 0x10) = 0;
    return;
  }
  *(undefined1 *)(param_1[0x65] + 0x10) = 1;
  return;
}



/* ==== FUN_100036d0 @ 100036d0 ==== 
 * signature: undefined __cdecl FUN_100036d0(int * param_1)
 * body: 100036d0-1000370f
 */

void __cdecl FUN_100036d0(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)param_1[0x65];
  *puVar1 = FUN_10003400;
  *(undefined1 *)(puVar1 + 4) = 0;
  *(undefined1 *)((int)puVar1 + 0x11) = 0;
  *(undefined1 *)(puVar1 + 5) = 1;
  (**(code **)(*param_1 + 0x10))(param_1);
  (**(code **)param_1[0x66])(param_1);
  param_1[0x25] = 0;
  return;
}



/* ==== FUN_10003710 @ 10003710 ==== 
 * signature: undefined4 __cdecl FUN_10003710(int * param_1, int param_2)
 * body: 10003710-10003816
 */

undefined4 __cdecl FUN_10003710(int *param_1,int param_2)

{
  undefined4 uVar1;
  undefined3 uVar3;
  uint uVar2;
  int iVar4;
  int iVar5;
  
  iVar5 = param_1[0x60];
  *(undefined4 *)(*param_1 + 0x14) = 0x73;
  *(int *)(*param_1 + 0x18) = iVar5;
  *(int *)(*param_1 + 0x1c) = param_2;
  (**(code **)(*param_1 + 4))(param_1,0xffffffff);
  while( true ) {
    if (iVar5 < 0xc0) {
      iVar4 = 2;
    }
    else if ((((iVar5 < 0xd0) || (0xd7 < iVar5)) || ((param_2 + 1U & 7) - iVar5 == -0xd0)) ||
            ((param_2 + 2U & 7) - iVar5 == -0xd0)) {
      iVar4 = 3;
    }
    else if (((param_2 - 1U & 7) - iVar5 == -0xd0) || ((param_2 - 2U & 7) - iVar5 == -0xd0)) {
      iVar4 = 2;
    }
    else {
      iVar4 = 1;
    }
    *(undefined4 *)(*param_1 + 0x14) = 0x5e;
    *(int *)(*param_1 + 0x18) = iVar5;
    *(int *)(*param_1 + 0x1c) = iVar4;
    uVar1 = (**(code **)(*param_1 + 4))(param_1,4);
    uVar3 = (undefined3)((uint)uVar1 >> 8);
    if (iVar4 == 1) break;
    if (iVar4 == 2) {
      uVar2 = FUN_10003820(param_1);
      if ((char)uVar2 == '\0') {
        return uVar2 & 0xffffff00;
      }
      iVar5 = param_1[0x60];
    }
    else if (iVar4 == 3) {
      return CONCAT31(uVar3,1);
    }
  }
  param_1[0x60] = 0;
  return CONCAT31(uVar3,1);
}



/* ==== FUN_10003820 @ 10003820 ==== 
 * signature: uint __cdecl FUN_10003820(int * param_1)
 * body: 10003820-10003938
 */

uint __cdecl FUN_10003820(int *param_1)

{
  int *piVar1;
  byte bVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  
  puVar3 = (undefined4 *)param_1[6];
  pbVar6 = (byte *)*puVar3;
  iVar5 = puVar3[1];
  while( true ) {
    if (iVar5 == 0) {
      uVar4 = (*(code *)puVar3[3])(param_1);
      if ((char)uVar4 == '\0') {
        return uVar4 & 0xffffff00;
      }
      pbVar6 = (byte *)*puVar3;
      iVar5 = puVar3[1];
    }
    bVar2 = *pbVar6;
    while( true ) {
      pbVar6 = pbVar6 + 1;
      iVar5 = iVar5 + -1;
      if (bVar2 == 0xff) break;
      *(int *)(param_1[0x66] + 0x58) = *(int *)(param_1[0x66] + 0x58) + 1;
      *puVar3 = pbVar6;
      puVar3[1] = iVar5;
      if (iVar5 == 0) {
        uVar4 = (*(code *)puVar3[3])(param_1);
        if ((char)uVar4 == '\0') {
          return uVar4 & 0xffffff00;
        }
        pbVar6 = (byte *)*puVar3;
        iVar5 = puVar3[1];
      }
      bVar2 = *pbVar6;
    }
    do {
      if (iVar5 == 0) {
        uVar4 = (*(code *)puVar3[3])(param_1);
        if ((char)uVar4 == '\0') {
          return uVar4 & 0xffffff00;
        }
        pbVar6 = (byte *)*puVar3;
        iVar5 = puVar3[1];
      }
      iVar5 = iVar5 + -1;
      uVar4 = (uint)*pbVar6;
      pbVar6 = pbVar6 + 1;
    } while (uVar4 == 0xff);
    if (uVar4 != 0) break;
    piVar1 = (int *)(param_1[0x66] + 0x58);
    *piVar1 = *piVar1 + 2;
    *puVar3 = pbVar6;
    puVar3[1] = iVar5;
  }
  if (*(int *)(param_1[0x66] + 0x58) != 0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x6e;
    *(undefined4 *)(*param_1 + 0x18) = *(undefined4 *)(param_1[0x66] + 0x58);
    *(uint *)(*param_1 + 0x1c) = uVar4;
    (**(code **)(*param_1 + 4))(param_1,0xffffffff);
    *(undefined4 *)(param_1[0x66] + 0x58) = 0;
  }
  param_1[0x60] = uVar4;
  *puVar3 = pbVar6;
  puVar3[1] = iVar5;
  return 1;
}



/* ==== FUN_10003940 @ 10003940 ==== 
 * signature: undefined __cdecl FUN_10003940(int param_1)
 * body: 10003940-100039be
 */

void __cdecl FUN_10003940(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,0,0x5c);
  *(undefined4 **)(param_1 + 0x198) = puVar1;
  *puVar1 = FUN_10005450;
  *(code **)(*(int *)(param_1 + 0x198) + 4) = FUN_10003ed0;
  *(code **)(*(int *)(param_1 + 0x198) + 8) = FUN_100053c0;
  *(code **)(*(int *)(param_1 + 0x198) + 0xc) = FUN_10003e10;
  iVar2 = 0;
  do {
    iVar2 = iVar2 + 4;
    *(code **)(*(int *)(param_1 + 0x198) + 0xc + iVar2) = FUN_10003e10;
  } while (iVar2 < 0x40);
  *(code **)(*(int *)(param_1 + 0x198) + 0x10) = FUN_100039c0;
  *(code **)(*(int *)(param_1 + 0x198) + 0x48) = FUN_10003c40;
  FUN_10005450(param_1);
  return;
}



/* ==== FUN_100039c0 @ 100039c0 ==== 
 * signature: undefined4 __cdecl FUN_100039c0(int * param_1)
 * body: 100039c0-10003c37
 */

uint __cdecl FUN_100039c0(int *param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  ushort uVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  undefined4 uVar9;
  int local_18;
  byte abStack_14 [4];
  char cStack_10;
  byte bStack_f;
  byte bStack_e;
  undefined1 uStack_d;
  byte bStack_c;
  byte bStack_b;
  byte bStack_a;
  byte bStack_9;
  byte bStack_8;
  byte bStack_7;
  int iStack_4;
  
  puVar2 = (undefined4 *)param_1[6];
  pbVar6 = (byte *)*puVar2;
  iVar8 = puVar2[1];
  if (iVar8 == 0) {
    uVar3 = (*(code *)puVar2[3])(param_1);
    if ((char)uVar3 == '\0') {
      return uVar3 & 0xffffff00;
    }
    pbVar6 = (byte *)*puVar2;
    iVar8 = puVar2[1];
  }
  iVar8 = iVar8 + -1;
  bVar1 = *pbVar6;
  pbVar6 = pbVar6 + 1;
  if (iVar8 == 0) {
    uVar3 = (*(code *)puVar2[3])(param_1);
    if ((char)uVar3 == '\0') {
      return uVar3 & 0xffffff00;
    }
    pbVar6 = (byte *)*puVar2;
    iVar8 = puVar2[1];
  }
  iVar8 = iVar8 + -1;
  pbVar7 = pbVar6 + 1;
  iVar4 = (uint)bVar1 * 0x100 + (uint)*pbVar6;
  local_18 = iVar4 + -2;
  if (local_18 < 0xe) {
    *(undefined4 *)(*param_1 + 0x14) = 0x4a;
LAB_10003bff:
    *(int *)(*param_1 + 0x18) = local_18;
  }
  else {
    iStack_4 = 0;
    do {
      if (iVar8 == 0) {
        uVar3 = (*(code *)puVar2[3])(param_1);
        if ((char)uVar3 == '\0') {
          return uVar3 & 0xffffff00;
        }
        pbVar7 = (byte *)*puVar2;
        iVar8 = puVar2[1];
      }
      bVar1 = *pbVar7;
      iVar8 = iVar8 + -1;
      pbVar7 = pbVar7 + 1;
      pbVar6 = abStack_14 + iStack_4;
      iStack_4 = iStack_4 + 1;
      *pbVar6 = bVar1;
    } while (iStack_4 < 0xe);
    local_18 = iVar4 + -0x10;
    if ((((abStack_14[0] == 0x4a) && (abStack_14[1] == 'F')) && (abStack_14[2] == 'I')) &&
       ((abStack_14[3] == 'F' && (cStack_10 == '\0')))) {
      if (bStack_f == 1) {
        if (2 < bStack_e) {
          *(undefined4 *)(*param_1 + 0x14) = 0x56;
          uVar9 = 1;
          *(undefined4 *)(*param_1 + 0x18) = 1;
          *(uint *)(*param_1 + 0x1c) = (uint)bStack_e;
          goto LAB_10003b05;
        }
      }
      else {
        *(undefined4 *)(*param_1 + 0x14) = 0x71;
        uVar9 = 0xffffffff;
        *(uint *)(*param_1 + 0x18) = (uint)bStack_f;
        *(uint *)(*param_1 + 0x1c) = (uint)bStack_e;
LAB_10003b05:
        (**(code **)(*param_1 + 4))(param_1,uVar9);
      }
      *(undefined1 *)(param_1 + 0x42) = 1;
      *(undefined1 *)((int)param_1 + 0x109) = uStack_d;
      uVar5 = (ushort)bStack_c * 0x100 + (ushort)bStack_b;
      iVar4 = *param_1;
      *(ushort *)((int)param_1 + 0x10a) = uVar5;
      *(ushort *)(param_1 + 0x43) = (ushort)bStack_a * 0x100 + (ushort)bStack_9;
      *(uint *)(iVar4 + 0x18) = (uint)uVar5;
      *(uint *)(iVar4 + 0x1c) = (uint)*(ushort *)(param_1 + 0x43);
      *(uint *)(iVar4 + 0x20) = (uint)*(byte *)((int)param_1 + 0x109);
      *(undefined4 *)(*param_1 + 0x14) = 0x54;
      (**(code **)(*param_1 + 4))(param_1,1);
      if (bStack_8 != 0 || bStack_7 != 0) {
        *(undefined4 *)(*param_1 + 0x14) = 0x57;
        *(uint *)(*param_1 + 0x18) = (uint)bStack_8;
        *(uint *)(*param_1 + 0x1c) = (uint)bStack_7;
        (**(code **)(*param_1 + 4))(param_1,1);
      }
      iVar4 = (uint)bStack_8 * (uint)bStack_7;
      if (iVar4 * 3 == local_18) goto LAB_10003c13;
      *(undefined4 *)(*param_1 + 0x14) = 0x55;
      goto LAB_10003bff;
    }
    *(undefined4 *)(*param_1 + 0x14) = 0x4a;
    *(int *)(*param_1 + 0x18) = iVar4 + -2;
  }
  iVar4 = (**(code **)(*param_1 + 4))(param_1,1);
LAB_10003c13:
  *puVar2 = pbVar7;
  puVar2[1] = iVar8;
  if (0 < local_18) {
    iVar4 = (**(code **)(param_1[6] + 0x10))(param_1,local_18);
  }
  return CONCAT31((int3)((uint)iVar4 >> 8),1);
}



/* ==== FUN_10003c40 @ 10003c40 ==== 
 * signature: undefined4 __cdecl FUN_10003c40(int * param_1)
 * body: 10003c40-10003e03
 */

uint __cdecl FUN_10003c40(int *param_1)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  int local_14;
  int iStack_10;
  byte abStack_c [4];
  char cStack_8;
  byte bStack_7;
  byte bStack_6;
  byte bStack_5;
  byte bStack_4;
  byte bStack_3;
  byte bStack_2;
  byte bStack_1;
  
  puVar4 = (undefined4 *)param_1[6];
  pbVar7 = (byte *)*puVar4;
  iVar9 = puVar4[1];
  if (iVar9 == 0) {
    uVar5 = (*(code *)puVar4[3])(param_1);
    if ((char)uVar5 == '\0') {
      return uVar5 & 0xffffff00;
    }
    pbVar7 = (byte *)*puVar4;
    iVar9 = puVar4[1];
  }
  iVar9 = iVar9 + -1;
  bVar3 = *pbVar7;
  pbVar7 = pbVar7 + 1;
  if (iVar9 == 0) {
    uVar5 = (*(code *)puVar4[3])(param_1);
    if ((char)uVar5 == '\0') {
      return uVar5 & 0xffffff00;
    }
    pbVar7 = (byte *)*puVar4;
    iVar9 = puVar4[1];
  }
  iVar9 = iVar9 + -1;
  pbVar8 = pbVar7 + 1;
  iVar1 = (uint)bVar3 * 0x100 + (uint)*pbVar7;
  local_14 = iVar1 + -2;
  if (local_14 < 0xc) {
    *(undefined4 *)(*param_1 + 0x14) = 0x4b;
    *(int *)(*param_1 + 0x18) = local_14;
  }
  else {
    iStack_10 = 0;
    do {
      if (iVar9 == 0) {
        uVar5 = (*(code *)puVar4[3])(param_1);
        if ((char)uVar5 == '\0') {
          return uVar5 & 0xffffff00;
        }
        pbVar8 = (byte *)*puVar4;
        iVar9 = puVar4[1];
      }
      bVar3 = *pbVar8;
      iVar9 = iVar9 + -1;
      pbVar8 = pbVar8 + 1;
      iVar2 = iStack_10 + 1;
      abStack_c[iStack_10] = bVar3;
      iStack_10 = iVar2;
    } while (iVar2 < 0xc);
    local_14 = iVar1 + -0xe;
    if ((((abStack_c[0] == 0x41) && (abStack_c[1] == 'd')) && (abStack_c[2] == 'o')) &&
       ((abStack_c[3] == 'b' && (cStack_8 == 'e')))) {
      iVar1 = *param_1;
      *(uint *)(iVar1 + 0x18) = (uint)bStack_7 * 0x100 + (uint)bStack_6;
      *(uint *)(iVar1 + 0x1c) = (uint)bStack_5 * 0x100 + (uint)bStack_4;
      *(uint *)(iVar1 + 0x20) = (uint)bStack_3 * 0x100 + (uint)bStack_2;
      *(uint *)(iVar1 + 0x24) = (uint)bStack_1;
      *(undefined4 *)(*param_1 + 0x14) = 0x49;
      uVar6 = (**(code **)(*param_1 + 4))(param_1,1);
      *(undefined1 *)((int)param_1 + 0x10e) = 1;
      *(byte *)((int)param_1 + 0x10f) = bStack_1;
      goto LAB_10003ddf;
    }
    *(undefined4 *)(*param_1 + 0x14) = 0x4b;
    *(int *)(*param_1 + 0x18) = iVar1 + -2;
  }
  uVar6 = (**(code **)(*param_1 + 4))(param_1,1);
LAB_10003ddf:
  *puVar4 = pbVar8;
  puVar4[1] = iVar9;
  if (0 < local_14) {
    uVar6 = (**(code **)(param_1[6] + 0x10))(param_1,local_14);
  }
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
}



/* ==== FUN_10003e10 @ 10003e10 ==== 
 * signature: undefined4 __cdecl FUN_10003e10(int * param_1)
 * body: 10003e10-10003ec2
 */

uint __cdecl FUN_10003e10(int *param_1)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  byte *pbVar8;
  
  puVar4 = (undefined4 *)param_1[6];
  pbVar8 = (byte *)*puVar4;
  iVar7 = puVar4[1];
  if (iVar7 == 0) {
    uVar5 = (*(code *)puVar4[3])(param_1);
    if ((char)uVar5 == '\0') {
      return uVar5 & 0xffffff00;
    }
    pbVar8 = (byte *)*puVar4;
    iVar7 = puVar4[1];
  }
  iVar7 = iVar7 + -1;
  bVar2 = *pbVar8;
  pbVar8 = pbVar8 + 1;
  if (iVar7 == 0) {
    uVar5 = (*(code *)puVar4[3])(param_1);
    if ((char)uVar5 == '\0') {
      return uVar5 & 0xffffff00;
    }
    pbVar8 = (byte *)*puVar4;
    iVar7 = puVar4[1];
  }
  bVar3 = *pbVar8;
  *(undefined4 *)(*param_1 + 0x14) = 0x58;
  iVar1 = (uint)bVar2 * 0x100 + (uint)bVar3;
  *(int *)(*param_1 + 0x18) = param_1[0x60];
  *(int *)(*param_1 + 0x1c) = iVar1;
  (**(code **)(*param_1 + 4))(param_1,1);
  *puVar4 = pbVar8 + 1;
  puVar4[1] = iVar7 + -1;
  uVar6 = (**(code **)(param_1[6] + 0x10))(param_1,iVar1 + -2);
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
}



/* ==== FUN_10003ed0 @ 10003ed0 ==== 
 * signature: undefined4 __cdecl FUN_10003ed0(int * param_1)
 * body: 10003ed0-10004129
 */

undefined4 __cdecl FUN_10003ed0(int *param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  
LAB_10003ee4:
  do {
    if (param_1[0x60] == 0) {
      if (*(char *)(param_1[0x66] + 0x50) == '\0') {
        uVar2 = FUN_10005310(param_1);
        if ((char)uVar2 == '\0') {
          return 0;
        }
      }
      else {
        uVar2 = FUN_10003820(param_1);
        if ((char)uVar2 == '\0') {
          return 0;
        }
      }
    }
    switch(param_1[0x60]) {
    case 1:
    case 0xd0:
    case 0xd1:
    case 0xd2:
    case 0xd3:
    case 0xd4:
    case 0xd5:
    case 0xd6:
    case 0xd7:
      *(undefined4 *)(*param_1 + 0x14) = 0x59;
      *(int *)(*param_1 + 0x18) = param_1[0x60];
      (**(code **)(*param_1 + 4))(param_1,1);
      param_1[0x60] = 0;
      goto LAB_10003ee4;
    default:
      *(undefined4 *)(*param_1 + 0x14) = 0x41;
      *(int *)(*param_1 + 0x18) = param_1[0x60];
      (**(code **)*param_1)(param_1);
      param_1[0x60] = 0;
      goto LAB_10003ee4;
    case 0xc0:
    case 0xc1:
      uVar2 = FUN_10004330(param_1,0,0);
      if ((char)uVar2 == '\0') {
        return 0;
      }
      break;
    case 0xc2:
      uVar2 = FUN_10004330(param_1,1,0);
      if ((char)uVar2 == '\0') {
        return 0;
      }
      break;
    case 0xc3:
    case 0xc5:
    case 0xc6:
    case 199:
    case 200:
    case 0xcb:
    case 0xcd:
    case 0xce:
    case 0xcf:
      goto switchD_10003f34_caseD_c3;
    case 0xc4:
      uVar2 = FUN_10004bd0(param_1);
      if ((char)uVar2 == '\0') {
        return 0;
      }
      break;
    case 0xc9:
      uVar2 = FUN_10004330(param_1,0,1);
      if ((char)uVar2 == '\0') {
        return 0;
      }
      break;
    case 0xca:
      uVar2 = FUN_10004330(param_1,1,1);
      if ((char)uVar2 == '\0') {
        return 0;
      }
      break;
    case 0xcc:
      uVar2 = FUN_10004a20(param_1);
      if ((char)uVar2 == '\0') {
        return 0;
      }
      break;
    case 0xd8:
      cVar1 = FUN_10004280(param_1);
      if (cVar1 == '\0') {
        return 0;
      }
      break;
    case 0xd9:
      *(undefined4 *)(*param_1 + 0x14) = 0x52;
      (**(code **)(*param_1 + 4))(param_1,1);
      param_1[0x60] = 0;
      return 2;
    case 0xda:
      uVar3 = FUN_10004680(param_1);
      if ((char)uVar3 == '\0') {
        return 0;
      }
      param_1[0x60] = 0;
      return 1;
    case 0xdb:
      uVar3 = FUN_10004f60(param_1);
      if ((char)uVar3 == '\0') {
        return 0;
      }
      break;
    case 0xdc:
      uVar3 = FUN_10003e10(param_1);
      if ((char)uVar3 == '\0') {
        return 0;
      }
      break;
    case 0xdd:
      uVar3 = FUN_10005200(param_1);
      if ((char)uVar3 == '\0') {
        return 0;
      }
      break;
    case 0xe0:
    case 0xe1:
    case 0xe2:
    case 0xe3:
    case 0xe4:
    case 0xe5:
    case 0xe6:
    case 0xe7:
    case 0xe8:
    case 0xe9:
    case 0xea:
    case 0xeb:
    case 0xec:
    case 0xed:
    case 0xee:
    case 0xef:
      cVar1 = (**(code **)(param_1[0x66] + -0x370 + param_1[0x60] * 4))(param_1);
      if (cVar1 == '\0') {
        return 0;
      }
      break;
    case 0xfe:
      cVar1 = (**(code **)(param_1[0x66] + 0xc))(param_1);
      if (cVar1 == '\0') {
        return 0;
      }
    }
    param_1[0x60] = 0;
  } while( true );
switchD_10003f34_caseD_c3:
  *(undefined4 *)(*param_1 + 0x14) = 0x39;
  *(int *)(*param_1 + 0x18) = param_1[0x60];
  (**(code **)*param_1)(param_1);
  param_1[0x60] = 0;
  goto LAB_10003ee4;
}



/* ==== FUN_1000412a @ 1000412a ==== 
 * signature: undefined __fastcall FUN_1000412a(byte * param_1, undefined4 param_2, undefined4 param_3, undefined8 param_4)
 * body: 1000412a-1000412b
 */

void __fastcall FUN_1000412a(byte *param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4)

{
  byte bVar1;
  undefined1 uVar2;
  byte bVar3;
  code *pcVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  undefined4 in_EAX;
  uint uVar8;
  byte *pbVar9;
  uint *puVar10;
  char *pcVar11;
  char *pcVar12;
  byte bVar15;
  int unaff_ESI;
  undefined2 *unaff_EDI;
  bool bVar16;
  bool bVar17;
  byte in_AF;
  undefined2 in_FPUStatusWord;
  char cVar13;
  undefined3 uVar14;
  
  bVar3 = 9 < ((byte)in_EAX & 0xf) | in_AF;
  uVar8 = CONCAT31((int3)((uint)in_EAX >> 8),(byte)in_EAX + bVar3 * -6) & 0xffffff0f;
  bVar7 = (byte)uVar8;
  cVar13 = (char)((uint)in_EAX >> 8) - bVar3;
  pcVar11 = (char *)CONCAT22((short)(uVar8 >> 0x10),CONCAT11(cVar13,bVar7));
  bVar15 = (byte)param_2;
  *pcVar11 = *pcVar11 + bVar15;
  *pcVar11 = *pcVar11 + bVar15;
  *pcVar11 = *pcVar11 + bVar15;
  *unaff_EDI = in_FPUStatusWord;
  *pcVar11 = *pcVar11 + bVar15;
  *pcVar11 = *pcVar11 + bVar15;
  bVar3 = 9 < bVar7 | bVar3;
  uVar8 = CONCAT31((int3)((uint)pcVar11 >> 8),bVar7 + bVar3 * -6) & 0xffffff0f;
  bVar5 = (byte)uVar8;
  pbVar9 = (byte *)CONCAT22((short)(uVar8 >> 0x10),CONCAT11(cVar13 - bVar3,bVar5));
  bVar7 = *pbVar9;
  *pbVar9 = *pbVar9 + bVar15;
  bVar6 = *pbVar9;
  bVar1 = *pbVar9;
  *pbVar9 = bVar1 + bVar5 + CARRY1(bVar7,bVar15);
  *(char *)(unaff_ESI + 0x2c10003f) =
       *(char *)(unaff_ESI + 0x2c10003f) + '?' +
       (CARRY1(bVar6,bVar5) || CARRY1(bVar1 + bVar5,CARRY1(bVar7,bVar15)));
  pbVar9 = pbVar9 + 1;
  *pbVar9 = *pbVar9 + bVar15;
  *pbVar9 = *pbVar9 + bVar15;
  bVar3 = 9 < ((byte)pbVar9 & 0xf) | bVar3;
  uVar8 = CONCAT31((int3)((uint)pbVar9 >> 8),(byte)pbVar9 + bVar3 * -6) & 0xffffff0f;
  pcVar11 = (char *)CONCAT22((short)(uVar8 >> 0x10),
                             CONCAT11((char)((uint)pbVar9 >> 8) - bVar3,(char)uVar8));
  *pcVar11 = *pcVar11 + bVar15;
  puVar10 = (uint *)(pcVar11 + 1);
  *(byte *)puVar10 = (char)*puVar10 + bVar15;
  bVar7 = (byte)param_1 & 0x1f;
  *puVar10 = *puVar10 << bVar7 | *puVar10 >> 0x20 - bVar7;
  pcVar11[2] = pcVar11[2] + bVar15;
  *(char *)(param_4._1_4_ + 1) = *(char *)(param_4._1_4_ + 1) + bVar15;
  uVar2 = in(CONCAT11(0x3f,bVar15));
  *(undefined1 *)unaff_EDI = uVar2;
  pcVar11 = (char *)(param_4._1_4_ + 2);
  *pcVar11 = *pcVar11 + bVar15;
  *pcVar11 = *pcVar11 + '\x10';
  param_4._6_1_ = param_4._6_1_ + bVar15;
  uVar14 = (undefined3)((uint)((int)&param_4 + 6) >> 8);
  pcVar12 = (char *)CONCAT31(uVar14,0x40);
  *pcVar12 = *pcVar12 + bVar15;
  *pcVar12 = *pcVar12 + bVar15;
  pbVar9 = (byte *)(pcVar11 + CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11(0x3f,bVar15)));
  bVar16 = CARRY1(*pbVar9,bVar15);
  *pbVar9 = *pbVar9 + bVar15;
  bVar17 = 0xeb < (byte)(bVar16 + 0x54U) || CARRY1(bVar16 + 0x68U,0xabU < bVar16);
  bVar6 = bVar16 + 0x68U + (0xabU < bVar16);
  bVar7 = bVar6 + 0x14;
  bVar16 = 0xeb < bVar6 || CARRY1(bVar7,bVar17);
  bVar7 = bVar7 + bVar17;
  bVar6 = bVar7 + 0x14;
  bVar17 = 0xeb < bVar7 || CARRY1(bVar6,bVar16);
  bVar6 = bVar6 + bVar16;
  bVar7 = bVar6 + 0x14;
  bVar16 = 0xeb < bVar6 || CARRY1(bVar7,bVar17);
  bVar7 = bVar7 + bVar17;
  bVar6 = bVar7 + 0x14;
  bVar17 = 0xeb < bVar7 || CARRY1(bVar6,bVar16);
  bVar6 = bVar6 + bVar16;
  bVar7 = bVar6 + 0x14;
  bVar16 = 0xeb < bVar6 || CARRY1(bVar7,bVar17);
  bVar7 = bVar7 + bVar17;
  bVar6 = bVar7 + 0x14;
  bVar17 = 0xeb < bVar7 || CARRY1(bVar6,bVar16);
  bVar6 = bVar6 + bVar16;
  bVar7 = bVar6 + 0x14;
  bVar16 = 0xeb < bVar6 || CARRY1(bVar7,bVar17);
  bVar7 = bVar7 + bVar17;
  bVar6 = bVar7 + 0x14;
  bVar17 = 0xeb < bVar7 || CARRY1(bVar6,bVar16);
  bVar6 = bVar6 + bVar16;
  bVar7 = bVar6 + 0x14;
  bVar16 = 0xeb < bVar6 || CARRY1(bVar7,bVar17);
  bVar7 = bVar7 + bVar17;
  bVar6 = bVar7 + 0x14;
  bVar17 = 0xeb < bVar7 || CARRY1(bVar6,bVar16);
  bVar6 = bVar6 + bVar16;
  bVar7 = bVar6 + 0x14;
  bVar16 = 0xeb < bVar6 || CARRY1(bVar7,bVar17);
  bVar7 = bVar7 + bVar17;
  bVar6 = bVar7 + 0x14;
  bVar17 = 0xeb < bVar7 || CARRY1(bVar6,bVar16);
  bVar6 = bVar6 + bVar16;
  bVar7 = bVar6 + 0x14;
  bVar16 = 0xeb < bVar6 || CARRY1(bVar7,bVar17);
  bVar7 = bVar7 + bVar17;
  bVar6 = bVar7 + 0x14;
  bVar17 = 0xeb < bVar7 || CARRY1(bVar6,bVar16);
  bVar6 = bVar6 + bVar16;
  bVar7 = bVar6 + 0x14;
  bVar16 = 0xeb < bVar6 || CARRY1(bVar7,bVar17);
  bVar7 = bVar7 + bVar17;
  bVar6 = bVar7 + 0x14;
  bVar17 = 0xeb < bVar7 || CARRY1(bVar6,bVar16);
  bVar6 = bVar6 + bVar16;
  bVar7 = bVar6 + 0x14;
  bVar16 = 0xeb < bVar6 || CARRY1(bVar7,bVar17);
  bVar7 = bVar7 + bVar17;
  bVar6 = bVar7 + 0x14;
  bVar17 = 0xeb < bVar7 || CARRY1(bVar6,bVar16);
  bVar6 = bVar6 + bVar16;
  bVar7 = bVar6 + 0x14;
  bVar16 = 0xeb < bVar6 || CARRY1(bVar7,bVar17);
  bVar7 = bVar7 + bVar17;
  bVar6 = bVar7 + 0x14;
  bVar17 = 0xeb < bVar7 || CARRY1(bVar6,bVar16);
  bVar6 = bVar6 + bVar16;
  bVar7 = bVar6 + 0x14;
  bVar16 = 0xeb < bVar6 || CARRY1(bVar7,bVar17);
  bVar7 = bVar7 + bVar17;
  bVar6 = bVar7 + 0x14;
  bVar17 = 0xeb < bVar7 || CARRY1(bVar6,bVar16);
  bVar6 = bVar6 + bVar16;
  bVar7 = bVar6 + 0x14;
  bVar16 = 0xeb < bVar6 || CARRY1(bVar7,bVar17);
  bVar7 = bVar7 + bVar17;
  bVar6 = bVar7 + 0x14;
  bVar17 = 0xeb < bVar7 || CARRY1(bVar6,bVar16);
  bVar6 = bVar6 + bVar16;
  bVar7 = bVar6 + 0x14;
  bVar16 = 0xeb < bVar6 || CARRY1(bVar7,bVar17);
  bVar7 = bVar7 + bVar17;
  bVar6 = bVar7 + 0x14;
  bVar17 = 0xeb < bVar7 || CARRY1(bVar6,bVar16);
  bVar6 = bVar6 + bVar16;
  bVar7 = bVar6 + 0x14;
  bVar16 = 0xeb < bVar6 || CARRY1(bVar7,bVar17);
  bVar7 = bVar7 + bVar17;
  bVar6 = bVar7 + 0x14;
  bVar17 = 0xeb < bVar7 || CARRY1(bVar6,bVar16);
  bVar6 = bVar6 + bVar16;
  bVar7 = bVar6 + 0x14;
  bVar16 = 0xeb < bVar6 || CARRY1(bVar7,bVar17);
  bVar7 = bVar7 + bVar17;
  bVar6 = bVar7 + 0x14;
  bVar17 = 0xeb < bVar7 || CARRY1(bVar6,bVar16);
  bVar6 = bVar6 + bVar16;
  bVar7 = bVar6 + 0x14;
  bVar16 = 0xeb < bVar6 || CARRY1(bVar7,bVar17);
  bVar7 = bVar7 + bVar17;
  bVar6 = bVar7 + 0x14;
  bVar17 = 0xeb < bVar7 || CARRY1(bVar6,bVar16);
  bVar6 = bVar6 + bVar16;
  bVar7 = bVar6 + 0x14;
  bVar16 = 0xeb < bVar6 || CARRY1(bVar7,bVar17);
  bVar7 = bVar7 + bVar17;
  bVar6 = bVar7 + 0x14;
  bVar17 = 0xeb < bVar7 || CARRY1(bVar6,bVar16);
  bVar6 = bVar6 + bVar16;
  bVar7 = bVar6 + 0x14;
  bVar16 = 0xeb < bVar6 || CARRY1(bVar7,bVar17);
  bVar7 = bVar7 + bVar17;
  bVar6 = bVar7 + 0x14;
  bVar17 = 0xeb < bVar7 || CARRY1(bVar6,bVar16);
  bVar6 = bVar6 + bVar16;
  bVar7 = bVar6 + 0x14;
  bVar16 = 0xeb < bVar6 || CARRY1(bVar7,bVar17);
  bVar7 = bVar7 + bVar17;
  bVar6 = bVar7 + 0x14;
  bVar17 = 0xeb < bVar7 || CARRY1(bVar6,bVar16);
  bVar6 = bVar6 + bVar16;
  bVar7 = bVar6 + 0x14;
  bVar16 = 0xeb < bVar6 || CARRY1(bVar7,bVar17);
  bVar7 = bVar7 + bVar17;
  bVar6 = bVar7 + 0x14;
  bVar17 = 0xeb < bVar7 || CARRY1(bVar6,bVar16);
  bVar6 = bVar6 + bVar16;
  bVar7 = bVar6 + 0x14;
  bVar16 = 0xeb < bVar6 || CARRY1(bVar7,bVar17);
  bVar7 = bVar7 + bVar17;
  bVar6 = bVar7 + 0x14;
  bVar17 = 0xeb < bVar7 || CARRY1(bVar6,bVar16);
  bVar6 = bVar6 + bVar16;
  bVar7 = bVar6 + 0x14;
  bVar16 = 0xeb < bVar6 || CARRY1(bVar7,bVar17);
  bVar7 = bVar7 + bVar17;
  bVar6 = bVar7 + 0x14;
  bVar17 = 0xeb < bVar7 || CARRY1(bVar6,bVar16);
  bVar6 = bVar6 + bVar16;
  bVar7 = bVar6 + 0x14;
  bVar16 = 0xeb < bVar6 || CARRY1(bVar7,bVar17);
  bVar7 = bVar7 + bVar17;
  bVar6 = bVar7 + 0x14;
  bVar17 = 0xeb < bVar7 || CARRY1(bVar6,bVar16);
  bVar6 = bVar6 + bVar16;
  bVar7 = bVar6 + 0x14;
  bVar16 = 0xeb < bVar6 || CARRY1(bVar7,bVar17);
  bVar7 = bVar7 + bVar17;
  bVar6 = bVar7 + 0x14;
  bVar17 = 0xeb < bVar7 || CARRY1(bVar6,bVar16);
  bVar6 = bVar6 + bVar16;
  bVar7 = bVar6 + 0x14;
  bVar16 = 0xeb < bVar6 || CARRY1(bVar7,bVar17);
  bVar7 = bVar7 + bVar17;
  bVar6 = bVar7 + 0x14;
  bVar17 = 0xeb < bVar7 || CARRY1(bVar6,bVar16);
  bVar6 = bVar6 + bVar16;
  bVar7 = bVar6 + 0x14;
  bVar16 = 0xeb < bVar6 || CARRY1(bVar7,bVar17);
  bVar7 = bVar7 + bVar17;
  bVar6 = bVar7 + 0x14;
  bVar17 = 0xeb < bVar7 || CARRY1(bVar6,bVar16);
  bVar6 = bVar6 + bVar16;
  bVar7 = bVar6 + 0x14;
  bVar16 = 0xeb < bVar6 || CARRY1(bVar7,bVar17);
  bVar7 = bVar7 + bVar17;
  bVar6 = bVar7 + 0x14;
  bVar17 = 0xeb < bVar7 || CARRY1(bVar6,bVar16);
  bVar6 = bVar6 + bVar16;
  bVar7 = bVar6 + 0x14;
  bVar16 = 0xeb < bVar6 || CARRY1(bVar7,bVar17);
  bVar7 = bVar7 + bVar17;
  bVar6 = bVar7 + 0x14;
  bVar17 = 0xeb < bVar7 || CARRY1(bVar6,bVar16);
  bVar6 = bVar6 + bVar16;
  bVar7 = bVar6 + 0x14;
  bVar16 = 0xeb < bVar6 || CARRY1(bVar7,bVar17);
  bVar7 = bVar7 + bVar17;
  bVar6 = bVar7 + 0x14;
  bVar17 = 0xeb < bVar7 || CARRY1(bVar6,bVar16);
  bVar6 = bVar6 + bVar16;
  bVar7 = bVar6 + 0x14;
  bVar16 = 0xeb < bVar6 || CARRY1(bVar7,bVar17);
  bVar7 = bVar7 + bVar17;
  bVar6 = bVar7 + 0x14;
  bVar17 = 0xeb < bVar7 || CARRY1(bVar6,bVar16);
  bVar6 = bVar6 + bVar16;
  bVar7 = bVar6 + 0x14;
  bVar16 = 0xeb < bVar6 || CARRY1(bVar7,bVar17);
  bVar7 = bVar7 + bVar17;
  bVar6 = bVar7 + 0x14;
  bVar17 = 0xeb < bVar7 || CARRY1(bVar6,bVar16);
  bVar6 = bVar6 + bVar16;
  bVar7 = bVar6 + 0x14;
  bVar16 = 0xeb < bVar6 || CARRY1(bVar7,bVar17);
  bVar7 = bVar7 + bVar17;
  bVar6 = bVar7 + 0x14;
  bVar17 = 0xeb < bVar7 || CARRY1(bVar6,bVar16);
  bVar6 = bVar6 + bVar16;
  bVar7 = bVar6 + 0x14;
  bVar16 = 0xeb < bVar6 || CARRY1(bVar7,bVar17);
  bVar7 = bVar7 + bVar17;
  bVar6 = bVar7 + 0x14;
  bVar17 = 0xeb < bVar7 || CARRY1(bVar6,bVar16);
  bVar6 = bVar6 + bVar16;
  bVar7 = bVar6 + 0x14;
  bVar16 = 0xeb < bVar6 || CARRY1(bVar7,bVar17);
  bVar7 = bVar7 + bVar17;
  bVar6 = bVar7 + 0x14;
  bVar17 = 0xeb < bVar7 || CARRY1(bVar6,bVar16);
  bVar6 = bVar6 + bVar16;
  bVar7 = bVar6 + 0x14;
  bVar16 = 0xeb < bVar6 || CARRY1(bVar7,bVar17);
  bVar7 = bVar7 + bVar17;
  bVar6 = bVar7 + 0x14;
  bVar17 = 0xeb < bVar7 || CARRY1(bVar6,bVar16);
  bVar6 = bVar6 + bVar16;
  bVar7 = bVar6 + 0x14;
  bVar16 = 0xeb < bVar6 || CARRY1(bVar7,bVar17);
  bVar7 = bVar7 + bVar17;
  bVar6 = bVar7 + 0x14;
  bVar17 = 0xeb < bVar7 || CARRY1(bVar6,bVar16);
  bVar6 = bVar6 + bVar16;
  bVar7 = bVar6 + 0x14;
  bVar16 = 0xeb < bVar6 || CARRY1(bVar7,bVar17);
  bVar7 = bVar7 + bVar17;
  bVar6 = bVar7 + 0x14;
  bVar17 = 0xeb < bVar7 || CARRY1(bVar6,bVar16);
  bVar6 = bVar6 + bVar16;
  bVar7 = bVar6 + 0x14;
  bVar16 = 0xeb < bVar6 || CARRY1(bVar7,bVar17);
  bVar7 = bVar7 + bVar17;
  bVar6 = bVar7 + 0x14;
  bVar17 = 0xeb < bVar7 || CARRY1(bVar6,bVar16);
  bVar6 = bVar6 + bVar16;
  bVar7 = bVar6 + 0x14;
  bVar16 = 0xeb < bVar6 || CARRY1(bVar7,bVar17);
  bVar7 = bVar7 + bVar17;
  bVar6 = bVar7 + 0x14;
  bVar17 = 0xeb < bVar7 || CARRY1(bVar6,bVar16);
  bVar6 = bVar6 + bVar16;
  bVar7 = bVar6 + 0x14;
  bVar16 = 0xeb < bVar6 || CARRY1(bVar7,bVar17);
  bVar7 = bVar7 + bVar17;
  bVar6 = bVar7 + 0x14;
  bVar17 = 0xeb < bVar7 || CARRY1(bVar6,bVar16);
  bVar6 = bVar6 + bVar16;
  bVar7 = bVar6 + 0x14;
  bVar16 = 0xeb < bVar6 || CARRY1(bVar7,bVar17);
  bVar7 = bVar7 + bVar17;
  bVar6 = bVar7 + 0x14;
  bVar17 = 0xeb < bVar7 || CARRY1(bVar6,bVar16);
  bVar6 = bVar6 + bVar16;
  bVar7 = bVar6 + 0x14;
  bVar16 = 0xeb < bVar6 || CARRY1(bVar7,bVar17);
  bVar7 = bVar7 + bVar17;
  bVar6 = bVar7 + 0x14;
  bVar17 = 0xeb < bVar7 || CARRY1(bVar6,bVar16);
  bVar6 = bVar6 + bVar16;
  bVar7 = bVar6 + 0x14;
  bVar16 = 0xeb < bVar6 || CARRY1(bVar7,bVar17);
  bVar7 = bVar7 + bVar17;
  bVar6 = bVar7 + 0x14;
  bVar17 = 0xeb < bVar7 || CARRY1(bVar6,bVar16);
  bVar6 = bVar6 + bVar16;
  bVar7 = bVar6 + 0x14;
  bVar16 = 0xeb < bVar6 || CARRY1(bVar7,bVar17);
  bVar7 = bVar7 + bVar17;
  bVar6 = bVar7 + 0x14;
  bVar17 = 0xeb < bVar7 || CARRY1(bVar6,bVar16);
  bVar6 = bVar6 + bVar16;
  bVar7 = bVar6 + 0x14;
  bVar16 = 0xeb < bVar6 || CARRY1(bVar7,bVar17);
  bVar7 = bVar7 + bVar17;
  bVar6 = bVar7 + 0x14;
  bVar17 = 0xeb < bVar7 || CARRY1(bVar6,bVar16);
  bVar6 = bVar6 + bVar16;
  bVar7 = bVar6 + 0x14;
  *(int *)param_1 =
       *(int *)param_1 +
       CONCAT31(uVar14,bVar7 + bVar17 + '\x14' + (0xeb < bVar6 || CARRY1(bVar7,bVar17)));
  *param_1 = *param_1 | (byte)param_1;
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}



/* ==== FUN_10004280 @ 10004280 ==== 
 * signature: undefined __cdecl FUN_10004280(int * param_1)
 * body: 10004280-1000432a
 */

void __cdecl FUN_10004280(int *param_1)

{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)(*param_1 + 0x14) = 99;
  (**(code **)(*param_1 + 4))(param_1,1);
  if (*(char *)(param_1[0x66] + 0x50) != '\0') {
    *(undefined4 *)(*param_1 + 0x14) = 0x3a;
    (**(code **)*param_1)(param_1);
  }
  iVar1 = 0;
  do {
    *(undefined1 *)((int)param_1 + iVar1 + 0xd2) = 0;
    iVar2 = iVar1 + 1;
    *(undefined1 *)((int)param_1 + iVar1 + 0xe2) = 1;
    *(undefined1 *)((int)param_1 + iVar1 + 0xf2) = 5;
    iVar1 = iVar2;
  } while (iVar2 < 0x10);
  param_1[0x41] = 0;
  param_1[10] = 0;
  *(undefined2 *)((int)param_1 + 0x10a) = 1;
  *(undefined1 *)(param_1 + 0x44) = 0;
  *(undefined2 *)(param_1 + 0x43) = 1;
  *(undefined1 *)(param_1 + 0x42) = 0;
  *(undefined1 *)((int)param_1 + 0x109) = 0;
  *(undefined1 *)((int)param_1 + 0x10e) = 0;
  *(undefined1 *)((int)param_1 + 0x10f) = 0;
  *(undefined1 *)(param_1[0x66] + 0x50) = 1;
  return;
}



/* ==== FUN_10004330 @ 10004330 ==== 
 * signature: uint __cdecl FUN_10004330(int * param_1, undefined1 param_2, undefined1 param_3)
 * body: 10004330-1000467b
 */

uint __cdecl FUN_10004330(int *param_1,undefined1 param_2,undefined1 param_3)

{
  byte bVar1;
  byte bVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint *puStack_8;
  uint local_4;
  
  puVar3 = (undefined4 *)param_1[6];
  pbVar7 = (byte *)*puVar3;
  iVar6 = puVar3[1];
  *(undefined1 *)(param_1 + 0x34) = param_2;
  *(undefined1 *)((int)param_1 + 0xd1) = param_3;
  if (iVar6 == 0) {
    uVar4 = (*(code *)puVar3[3])(param_1);
    if ((char)uVar4 == '\0') {
      return uVar4 & 0xffffff00;
    }
    pbVar7 = (byte *)*puVar3;
    iVar6 = puVar3[1];
  }
  iVar6 = iVar6 + -1;
  bVar1 = *pbVar7;
  pbVar7 = pbVar7 + 1;
  if (iVar6 == 0) {
    uVar4 = (*(code *)puVar3[3])(param_1);
    if ((char)uVar4 == '\0') {
      return uVar4 & 0xffffff00;
    }
    pbVar7 = (byte *)*puVar3;
    iVar6 = puVar3[1];
  }
  iVar6 = iVar6 + -1;
  bVar2 = *pbVar7;
  pbVar7 = pbVar7 + 1;
  if (iVar6 == 0) {
    uVar4 = (*(code *)puVar3[3])(param_1);
    if ((char)uVar4 == '\0') {
      return uVar4 & 0xffffff00;
    }
    pbVar7 = (byte *)*puVar3;
    iVar6 = puVar3[1];
  }
  iVar6 = iVar6 + -1;
  pbVar8 = pbVar7 + 1;
  param_1[0x32] = (uint)*pbVar7;
  if (iVar6 == 0) {
    uVar4 = (*(code *)puVar3[3])(param_1);
    if ((char)uVar4 == '\0') {
      return uVar4 & 0xffffff00;
    }
    pbVar8 = (byte *)*puVar3;
    iVar6 = puVar3[1];
  }
  iVar6 = iVar6 + -1;
  pbVar7 = pbVar8 + 1;
  param_1[8] = (uint)*pbVar8 << 8;
  if (iVar6 == 0) {
    uVar4 = (*(code *)puVar3[3])(param_1);
    if ((char)uVar4 == '\0') {
      return uVar4 & 0xffffff00;
    }
    pbVar7 = (byte *)*puVar3;
    iVar6 = puVar3[1];
  }
  iVar6 = iVar6 + -1;
  pbVar8 = pbVar7 + 1;
  param_1[8] = param_1[8] + (uint)*pbVar7;
  if (iVar6 == 0) {
    uVar4 = (*(code *)puVar3[3])(param_1);
    if ((char)uVar4 == '\0') {
      return uVar4 & 0xffffff00;
    }
    pbVar8 = (byte *)*puVar3;
    iVar6 = puVar3[1];
  }
  iVar6 = iVar6 + -1;
  pbVar7 = pbVar8 + 1;
  param_1[7] = (uint)*pbVar8 << 8;
  if (iVar6 == 0) {
    uVar4 = (*(code *)puVar3[3])(param_1);
    if ((char)uVar4 == '\0') {
      return uVar4 & 0xffffff00;
    }
    pbVar7 = (byte *)*puVar3;
    iVar6 = puVar3[1];
  }
  iVar6 = iVar6 + -1;
  pbVar8 = pbVar7 + 1;
  param_1[7] = param_1[7] + (uint)*pbVar7;
  if (iVar6 == 0) {
    uVar4 = (*(code *)puVar3[3])(param_1);
    if ((char)uVar4 == '\0') {
      return uVar4 & 0xffffff00;
    }
    pbVar8 = (byte *)*puVar3;
    iVar6 = puVar3[1];
  }
  iVar6 = iVar6 + -1;
  pbVar7 = pbVar8 + 1;
  iVar5 = *param_1;
  param_1[9] = (uint)*pbVar8;
  *(int *)(iVar5 + 0x18) = param_1[0x60];
  *(int *)(iVar5 + 0x1c) = param_1[7];
  *(int *)(iVar5 + 0x20) = param_1[8];
  *(int *)(iVar5 + 0x24) = param_1[9];
  *(undefined4 *)(*param_1 + 0x14) = 0x61;
  (**(code **)(*param_1 + 4))(param_1,1);
  if (*(char *)(param_1[0x66] + 0x51) != '\0') {
    *(undefined4 *)(*param_1 + 0x14) = 0x37;
    (**(code **)*param_1)(param_1);
  }
  if (((param_1[8] == 0) || (param_1[7] == 0)) || (param_1[9] < 1)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x1d;
    (**(code **)*param_1)(param_1);
  }
  if (param_1[9] * 3 != (uint)bVar1 * 0x100 + (uint)bVar2 + -8) {
    *(undefined4 *)(*param_1 + 0x14) = 9;
    (**(code **)*param_1)(param_1);
  }
  if (param_1[0x33] == 0) {
    iVar5 = (**(code **)param_1[1])(param_1,1,param_1[9] * 0x54);
    param_1[0x33] = iVar5;
  }
  local_4 = 0;
  puStack_8 = (uint *)param_1[0x33];
  if (0 < param_1[9]) {
    do {
      puStack_8[1] = local_4;
      if (iVar6 == 0) {
        uVar4 = (*(code *)puVar3[3])(param_1);
        if ((char)uVar4 == '\0') {
          return uVar4 & 0xffffff00;
        }
        pbVar7 = (byte *)*puVar3;
        iVar6 = puVar3[1];
      }
      iVar6 = iVar6 + -1;
      pbVar8 = pbVar7 + 1;
      *puStack_8 = (uint)*pbVar7;
      if (iVar6 == 0) {
        uVar4 = (*(code *)puVar3[3])(param_1);
        if ((char)uVar4 == '\0') {
          return uVar4 & 0xffffff00;
        }
        pbVar8 = (byte *)*puVar3;
        iVar6 = puVar3[1];
      }
      iVar6 = iVar6 + -1;
      bVar1 = *pbVar8;
      pbVar8 = pbVar8 + 1;
      puStack_8[2] = (uint)(bVar1 >> 4);
      puStack_8[3] = bVar1 & 0xf;
      if (iVar6 == 0) {
        uVar4 = (*(code *)puVar3[3])(param_1);
        if ((char)uVar4 == '\0') {
          return uVar4 & 0xffffff00;
        }
        pbVar8 = (byte *)*puVar3;
        iVar6 = puVar3[1];
      }
      iVar6 = iVar6 + -1;
      pbVar7 = pbVar8 + 1;
      puStack_8[4] = (uint)*pbVar8;
      iVar5 = *param_1;
      *(uint *)(iVar5 + 0x18) = *puStack_8;
      *(uint *)(iVar5 + 0x1c) = puStack_8[2];
      *(uint *)(iVar5 + 0x20) = puStack_8[3];
      *(uint *)(iVar5 + 0x24) = puStack_8[4];
      *(undefined4 *)(*param_1 + 0x14) = 0x62;
      (**(code **)(*param_1 + 4))(param_1,1);
      puStack_8 = puStack_8 + 0x15;
      local_4 = local_4 + 1;
    } while ((int)local_4 < param_1[9]);
  }
  iVar5 = param_1[0x66];
  *(undefined1 *)(iVar5 + 0x51) = 1;
  *puVar3 = pbVar7;
  puVar3[1] = iVar6;
  return CONCAT31((int3)((uint)iVar5 >> 8),1);
}



/* ==== FUN_10004680 @ 10004680 ==== 
 * signature: undefined4 __cdecl FUN_10004680(int * param_1)
 * body: 10004680-10004a12
 */

uint __cdecl FUN_10004680(int *param_1)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  uint *puVar11;
  byte *local_18;
  int local_14;
  int *piStack_8;
  int iStack_4;
  
  puVar5 = (undefined4 *)param_1[6];
  local_18 = (byte *)*puVar5;
  local_14 = puVar5[1];
  if (*(char *)(param_1[0x66] + 0x51) == '\0') {
    *(undefined4 *)(*param_1 + 0x14) = 0x3b;
    (**(code **)*param_1)(param_1);
  }
  if (local_14 == 0) {
    uVar6 = (*(code *)puVar5[3])(param_1);
    if ((char)uVar6 == '\0') {
      return uVar6 & 0xffffff00;
    }
    local_18 = (byte *)*puVar5;
    local_14 = puVar5[1];
  }
  local_14 = local_14 + -1;
  bVar2 = *local_18;
  local_18 = local_18 + 1;
  if (local_14 == 0) {
    uVar6 = (*(code *)puVar5[3])(param_1);
    if ((char)uVar6 == '\0') {
      return uVar6 & 0xffffff00;
    }
    local_18 = (byte *)*puVar5;
    local_14 = puVar5[1];
  }
  local_14 = local_14 + -1;
  bVar3 = *local_18;
  local_18 = local_18 + 1;
  if (local_14 == 0) {
    uVar6 = (*(code *)puVar5[3])(param_1);
    if ((char)uVar6 == '\0') {
      return uVar6 & 0xffffff00;
    }
    local_18 = (byte *)*puVar5;
    local_14 = puVar5[1];
  }
  local_14 = local_14 + -1;
  pbVar1 = local_18 + 1;
  bVar4 = *local_18;
  uVar6 = (uint)bVar4;
  if (((uVar6 * 2 + 6 != (uint)bVar2 * 0x100 + (uint)bVar3) || (bVar4 == 0)) || (4 < bVar4)) {
    *(undefined4 *)(*param_1 + 0x14) = 9;
    (**(code **)*param_1)(param_1);
  }
  *(undefined4 *)(*param_1 + 0x14) = 100;
  *(uint *)(*param_1 + 0x18) = uVar6;
  (**(code **)(*param_1 + 4))(param_1,1);
  param_1[0x4a] = uVar6;
  iStack_4 = 0;
  local_18 = pbVar1;
  if (uVar6 != 0) {
    piStack_8 = param_1 + 0x4b;
    do {
      if (local_14 == 0) {
        uVar7 = (*(code *)puVar5[3])(param_1);
        if ((char)uVar7 == '\0') {
          return uVar7 & 0xffffff00;
        }
        local_18 = (byte *)*puVar5;
        local_14 = puVar5[1];
      }
      local_14 = local_14 + -1;
      uVar7 = (uint)*local_18;
      local_18 = local_18 + 1;
      if (local_14 == 0) {
        uVar8 = (*(code *)puVar5[3])(param_1);
        if ((char)uVar8 == '\0') {
          return uVar8 & 0xffffff00;
        }
        local_18 = (byte *)*puVar5;
        local_14 = puVar5[1];
      }
      puVar11 = (uint *)param_1[0x33];
      local_14 = local_14 + -1;
      bVar2 = *local_18;
      local_18 = local_18 + 1;
      iVar10 = 0;
      if (0 < param_1[9]) {
        do {
          if (*puVar11 == uVar7) goto LAB_1000486f;
          iVar10 = iVar10 + 1;
          puVar11 = puVar11 + 0x15;
        } while (iVar10 < param_1[9]);
      }
      *(undefined4 *)(*param_1 + 0x14) = 5;
      *(uint *)(*param_1 + 0x18) = uVar7;
      (**(code **)*param_1)(param_1);
LAB_1000486f:
      *piStack_8 = (int)puVar11;
      puVar11[5] = (uint)(bVar2 >> 4);
      puVar11[6] = bVar2 & 0xf;
      iVar10 = *param_1;
      *(uint *)(iVar10 + 0x18) = uVar7;
      *(uint *)(iVar10 + 0x1c) = puVar11[5];
      *(uint *)(iVar10 + 0x20) = puVar11[6];
      *(undefined4 *)(*param_1 + 0x14) = 0x65;
      (**(code **)(*param_1 + 4))(param_1,1);
      piStack_8 = piStack_8 + 1;
      iStack_4 = iStack_4 + 1;
    } while (iStack_4 < (int)uVar6);
  }
  if (local_14 == 0) {
    uVar6 = (*(code *)puVar5[3])(param_1);
    if ((char)uVar6 == '\0') {
      return uVar6 & 0xffffff00;
    }
    local_18 = (byte *)*puVar5;
    local_14 = puVar5[1];
  }
  local_14 = local_14 + -1;
  param_1[0x5c] = (uint)*local_18;
  local_18 = local_18 + 1;
  if (local_14 == 0) {
    uVar6 = (*(code *)puVar5[3])(param_1);
    if ((char)uVar6 == '\0') {
      return uVar6 & 0xffffff00;
    }
    local_18 = (byte *)*puVar5;
    local_14 = puVar5[1];
  }
  local_14 = local_14 + -1;
  param_1[0x5d] = (uint)*local_18;
  local_18 = local_18 + 1;
  if (local_14 == 0) {
    uVar6 = (*(code *)puVar5[3])(param_1);
    if ((char)uVar6 == '\0') {
      return uVar6 & 0xffffff00;
    }
    local_18 = (byte *)*puVar5;
    local_14 = puVar5[1];
  }
  bVar2 = *local_18;
  param_1[0x5f] = bVar2 & 0xf;
  param_1[0x5e] = (uint)(bVar2 >> 4);
  iVar10 = *param_1;
  *(int *)(iVar10 + 0x18) = param_1[0x5c];
  *(int *)(iVar10 + 0x1c) = param_1[0x5d];
  *(int *)(iVar10 + 0x20) = param_1[0x5e];
  *(int *)(iVar10 + 0x24) = param_1[0x5f];
  *(undefined4 *)(*param_1 + 0x14) = 0x66;
  uVar9 = (**(code **)(*param_1 + 4))(param_1,1);
  *(undefined4 *)(param_1[0x66] + 0x54) = 0;
  param_1[0x21] = param_1[0x21] + 1;
  *puVar5 = local_18 + 1;
  puVar5[1] = local_14 + -1;
  return CONCAT31((int3)((uint)uVar9 >> 8),1);
}



/* ==== FUN_10004a20 @ 10004a20 ==== 
 * signature: uint __cdecl FUN_10004a20(int * param_1)
 * body: 10004a20-10004bc6
 */

uint __cdecl FUN_10004a20(int *param_1)

{
  int iVar1;
  byte bVar2;
  undefined4 *puVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  int local_c;
  
  puVar3 = (undefined4 *)param_1[6];
  pbVar8 = (byte *)*puVar3;
  local_c = puVar3[1];
  if (local_c == 0) {
    uVar5 = (*(code *)puVar3[3])(param_1);
    if ((char)uVar5 == '\0') {
      return uVar5 & 0xffffff00;
    }
    pbVar8 = (byte *)*puVar3;
    local_c = puVar3[1];
  }
  pbVar7 = pbVar8 + 1;
  local_c = local_c + -1;
  bVar4 = *pbVar8;
  if (local_c == 0) {
    uVar5 = (*(code *)puVar3[3])(param_1);
    if ((char)uVar5 == '\0') {
      return uVar5 & 0xffffff00;
    }
    pbVar7 = (byte *)*puVar3;
    local_c = puVar3[1];
  }
  iVar1 = (uint)bVar4 * 0x100 + (uint)*pbVar7;
  do {
    iVar1 = iVar1 + -2;
    local_c = local_c + -1;
    pbVar8 = pbVar7 + 1;
    if (iVar1 < 1) {
      *puVar3 = pbVar8;
      puVar3[1] = local_c;
      return CONCAT31((int3)((uint)local_c >> 8),1);
    }
    if (local_c == 0) {
      uVar5 = (*(code *)puVar3[3])(param_1);
      if ((char)uVar5 == '\0') {
        return uVar5 & 0xffffff00;
      }
      pbVar8 = (byte *)*puVar3;
      local_c = puVar3[1];
    }
    pbVar7 = pbVar8 + 1;
    local_c = local_c + -1;
    bVar4 = *pbVar8;
    uVar5 = (uint)bVar4;
    if (local_c == 0) {
      uVar6 = (*(code *)puVar3[3])(param_1);
      if ((char)uVar6 == '\0') {
        return uVar6 & 0xffffff00;
      }
      pbVar7 = (byte *)*puVar3;
      local_c = puVar3[1];
    }
    bVar2 = *pbVar7;
    uVar6 = (uint)bVar2;
    *(undefined4 *)(*param_1 + 0x14) = 0x4c;
    *(uint *)(*param_1 + 0x18) = uVar5;
    *(uint *)(*param_1 + 0x1c) = uVar6;
    (**(code **)(*param_1 + 4))(param_1,1);
    if (0x1f < bVar4) {
      *(undefined4 *)(*param_1 + 0x14) = 0x18;
      *(uint *)(*param_1 + 0x18) = uVar5;
      (**(code **)*param_1)(param_1);
    }
    if (bVar4 < 0x10) {
      *(byte *)((int)param_1 + uVar5 + 0xd2) = bVar2 & 0xf;
      bVar4 = (byte)((int)uVar6 >> 4);
      *(byte *)((int)param_1 + uVar5 + 0xe2) = bVar4;
      if (bVar4 < *(byte *)((int)param_1 + uVar5 + 0xd2)) {
        *(undefined4 *)(*param_1 + 0x14) = 0x19;
        *(uint *)(*param_1 + 0x18) = uVar6;
        (**(code **)*param_1)(param_1);
      }
    }
    else {
      *(byte *)((int)param_1 + uVar5 + 0xe2) = bVar2;
    }
  } while( true );
}



/* ==== FUN_10004bd0 @ 10004bd0 ==== 
 * signature: uint __cdecl FUN_10004bd0(int * param_1)
 * body: 10004bd0-10004f50
 */

uint __cdecl FUN_10004bd0(int *param_1)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  int *piVar12;
  undefined4 *puVar13;
  int local_120;
  uint uStack_11c;
  undefined4 uStack_114;
  uint uStack_110;
  uint uStack_10c;
  uint uStack_108;
  byte bStack_104;
  byte abStack_100 [256];
  
  puVar4 = (undefined4 *)param_1[6];
  pbVar8 = (byte *)*puVar4;
  local_120 = puVar4[1];
  if (local_120 == 0) {
    uVar6 = (*(code *)puVar4[3])(param_1);
    if ((char)uVar6 == '\0') {
      return uVar6 & 0xffffff00;
    }
    pbVar8 = (byte *)*puVar4;
    local_120 = puVar4[1];
  }
  pbVar7 = pbVar8 + 1;
  local_120 = local_120 + -1;
  bVar2 = *pbVar8;
  if (local_120 == 0) {
    uVar6 = (*(code *)puVar4[3])(param_1);
    if ((char)uVar6 == '\0') {
      return uVar6 & 0xffffff00;
    }
    pbVar7 = (byte *)*puVar4;
    local_120 = puVar4[1];
  }
  local_120 = local_120 + -1;
  iVar1 = (uint)bVar2 * 0x100 + (uint)*pbVar7 + -2;
  pbVar8 = pbVar7 + 1;
  do {
    if (iVar1 < 1) {
      *puVar4 = pbVar8;
      puVar4[1] = local_120;
      return CONCAT31((int3)((uint)local_120 >> 8),1);
    }
    if (local_120 == 0) {
      uVar6 = (*(code *)puVar4[3])(param_1);
      if ((char)uVar6 == '\0') {
        return uVar6 & 0xffffff00;
      }
      pbVar8 = (byte *)*puVar4;
      local_120 = puVar4[1];
    }
    pbVar7 = pbVar8 + 1;
    local_120 = local_120 + -1;
    bVar2 = *pbVar8;
    uStack_11c = (uint)bVar2;
    *(undefined4 *)(*param_1 + 0x14) = 0x4d;
    iVar11 = 0;
    iVar9 = 1;
    *(uint *)(*param_1 + 0x18) = uStack_11c;
    (**(code **)(*param_1 + 4))(param_1,1);
    uStack_114 = uStack_114 & 0xffffff00;
    do {
      if (local_120 == 0) {
        uVar6 = (*(code *)puVar4[3])(param_1);
        if ((char)uVar6 == '\0') {
          return uVar6 & 0xffffff00;
        }
        pbVar7 = (byte *)*puVar4;
        local_120 = puVar4[1];
      }
      bVar3 = *pbVar7;
      pbVar7 = pbVar7 + 1;
      *(byte *)((int)&uStack_114 + iVar9) = bVar3;
      iVar9 = iVar9 + 1;
      iVar11 = iVar11 + (uint)bVar3;
      local_120 = local_120 + -1;
    } while (iVar9 < 0x11);
    iVar9 = *param_1;
    *(uint *)(iVar9 + 0x18) = uStack_114 >> 8 & 0xff;
    *(uint *)(iVar9 + 0x1c) = uStack_114 >> 0x10 & 0xff;
    *(uint *)(iVar9 + 0x20) = uStack_114 >> 0x18;
    *(uint *)(iVar9 + 0x24) = uStack_110 & 0xff;
    *(uint *)(iVar9 + 0x28) = uStack_110 >> 8 & 0xff;
    *(uint *)(iVar9 + 0x2c) = uStack_110 >> 0x10 & 0xff;
    *(uint *)(iVar9 + 0x30) = uStack_110 >> 0x18;
    *(uint *)(iVar9 + 0x34) = uStack_10c & 0xff;
    *(undefined4 *)(*param_1 + 0x14) = 0x53;
    (**(code **)(*param_1 + 4))(param_1,2);
    iVar9 = *param_1;
    *(uint *)(iVar9 + 0x18) = uStack_10c >> 8 & 0xff;
    *(uint *)(iVar9 + 0x1c) = uStack_10c >> 0x10 & 0xff;
    *(uint *)(iVar9 + 0x20) = uStack_10c >> 0x18;
    *(uint *)(iVar9 + 0x24) = uStack_108 & 0xff;
    *(uint *)(iVar9 + 0x28) = uStack_108 >> 8 & 0xff;
    *(uint *)(iVar9 + 0x2c) = uStack_108 >> 0x10 & 0xff;
    *(uint *)(iVar9 + 0x30) = uStack_108 >> 0x18;
    *(uint *)(iVar9 + 0x34) = (uint)bStack_104;
    *(undefined4 *)(*param_1 + 0x14) = 0x53;
    (**(code **)(*param_1 + 4))(param_1,2);
    if ((0x100 < iVar11) || (iVar1 + -0x11 < iVar11)) {
      *(undefined4 *)(*param_1 + 0x14) = 0x1a;
      (**(code **)*param_1)(param_1);
    }
    iVar9 = 0;
    if (0 < iVar11) {
      do {
        if (local_120 == 0) {
          uVar6 = (*(code *)puVar4[3])(param_1);
          if ((char)uVar6 == '\0') {
            return uVar6 & 0xffffff00;
          }
          pbVar7 = (byte *)*puVar4;
          local_120 = puVar4[1];
        }
        bVar3 = *pbVar7;
        pbVar7 = pbVar7 + 1;
        abStack_100[iVar9] = bVar3;
        iVar9 = iVar9 + 1;
        local_120 = local_120 + -1;
      } while (iVar9 < iVar11);
    }
    iVar1 = (iVar1 + -0x11) - iVar11;
    if ((bVar2 & 0x10) == 0) {
      iVar9 = uStack_11c + 0x2a;
    }
    else {
      iVar9 = uStack_11c + 0x1e;
      uStack_11c = uStack_11c - 0x10;
    }
    piVar12 = param_1 + iVar9;
    if (((int)uStack_11c < 0) || (3 < (int)uStack_11c)) {
      *(undefined4 *)(*param_1 + 0x14) = 0x1b;
      *(uint *)(*param_1 + 0x18) = uStack_11c;
      (**(code **)*param_1)(param_1);
    }
    if (*piVar12 == 0) {
      iVar9 = FUN_100030f0((int)param_1);
      *piVar12 = iVar9;
    }
    puVar5 = (uint *)*piVar12;
    *puVar5 = uStack_114;
    puVar5[1] = uStack_110;
    puVar5[2] = uStack_10c;
    puVar5[3] = uStack_108;
    *(byte *)(puVar5 + 4) = bStack_104;
    pbVar10 = abStack_100;
    puVar13 = (undefined4 *)(*piVar12 + 0x11);
    for (iVar9 = 0x40; pbVar8 = pbVar7, iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar13 = *(undefined4 *)pbVar10;
      pbVar10 = pbVar10 + 4;
      puVar13 = puVar13 + 1;
    }
  } while( true );
}



/* ==== FUN_10004f60 @ 10004f60 ==== 
 * signature: undefined4 __cdecl FUN_10004f60(int * param_1)
 * body: 10004f60-100051f4
 */

uint __cdecl FUN_10004f60(int *param_1)

{
  int *piVar1;
  byte bVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  ushort *puVar10;
  ushort *puStack_14;
  ushort uStack_c;
  int iStack_4;
  
  puVar3 = (undefined4 *)param_1[6];
  pbVar8 = (byte *)*puVar3;
  iVar9 = puVar3[1];
  if (iVar9 == 0) {
    uVar5 = (*(code *)puVar3[3])(param_1);
    if ((char)uVar5 == '\0') {
      return uVar5 & 0xffffff00;
    }
    pbVar8 = (byte *)*puVar3;
    iVar9 = puVar3[1];
  }
  iVar9 = iVar9 + -1;
  bVar2 = *pbVar8;
  pbVar8 = pbVar8 + 1;
  if (iVar9 == 0) {
    uVar5 = (*(code *)puVar3[3])(param_1);
    if ((char)uVar5 == '\0') {
      return uVar5 & 0xffffff00;
    }
    pbVar8 = (byte *)*puVar3;
    iVar9 = puVar3[1];
  }
  iVar9 = iVar9 + -1;
  uVar5 = (uint)*pbVar8;
  pbVar8 = pbVar8 + 1;
  iVar7 = (uint)bVar2 * 0x100 + uVar5 + -2;
  do {
    iVar4 = iVar7;
    if (iVar4 < 1) {
      *puVar3 = pbVar8;
      puVar3[1] = iVar9;
      return CONCAT31((int3)(uVar5 >> 8),1);
    }
    if (iVar9 == 0) {
      uVar5 = (*(code *)puVar3[3])(param_1);
      if ((char)uVar5 == '\0') {
        return uVar5 & 0xffffff00;
      }
      pbVar8 = (byte *)*puVar3;
      iVar9 = puVar3[1];
    }
    iVar9 = iVar9 + -1;
    bVar2 = *pbVar8;
    pbVar8 = pbVar8 + 1;
    uVar5 = bVar2 & 0xf;
    iVar6 = (int)(uint)bVar2 >> 4;
    *(undefined4 *)(*param_1 + 0x14) = 0x4e;
    *(uint *)(*param_1 + 0x18) = uVar5;
    *(int *)(*param_1 + 0x1c) = iVar6;
    (**(code **)(*param_1 + 4))(param_1,1);
    if (3 < uVar5) {
      *(undefined4 *)(*param_1 + 0x14) = 0x1c;
      *(uint *)(*param_1 + 0x18) = uVar5;
      (**(code **)*param_1)(param_1);
    }
    piVar1 = param_1 + uVar5 + 0x26;
    if (*piVar1 == 0) {
      iVar7 = FUN_100030d0((int)param_1);
      *piVar1 = iVar7;
    }
    iStack_4 = 0;
    puVar10 = (ushort *)*piVar1;
    puStack_14 = puVar10;
    do {
      if (iVar6 == 0) {
        if (iVar9 == 0) {
          uVar5 = (*(code *)puVar3[3])(param_1);
          if ((char)uVar5 == '\0') {
            return uVar5 & 0xffffff00;
          }
          pbVar8 = (byte *)*puVar3;
          iVar9 = puVar3[1];
        }
        uStack_c = (ushort)*pbVar8;
      }
      else {
        if (iVar9 == 0) {
          uVar5 = (*(code *)puVar3[3])(param_1);
          if ((char)uVar5 == '\0') {
            return uVar5 & 0xffffff00;
          }
          pbVar8 = (byte *)*puVar3;
          iVar9 = puVar3[1];
        }
        iVar9 = iVar9 + -1;
        bVar2 = *pbVar8;
        pbVar8 = pbVar8 + 1;
        if (iVar9 == 0) {
          uVar5 = (*(code *)puVar3[3])(param_1);
          if ((char)uVar5 == '\0') {
            return uVar5 & 0xffffff00;
          }
          pbVar8 = (byte *)*puVar3;
          iVar9 = puVar3[1];
        }
        uStack_c = (ushort)bVar2 * 0x100 + (ushort)*pbVar8;
      }
      iVar9 = iVar9 + -1;
      pbVar8 = pbVar8 + 1;
      iStack_4 = iStack_4 + 1;
      *puStack_14 = uStack_c;
      puStack_14 = puStack_14 + 1;
    } while (iStack_4 < 0x40);
    puStack_14 = (ushort *)0x8;
    do {
      iVar7 = *param_1;
      *(uint *)(iVar7 + 0x18) = (uint)*puVar10;
      *(uint *)(iVar7 + 0x1c) = (uint)puVar10[1];
      *(uint *)(iVar7 + 0x20) = (uint)puVar10[2];
      *(uint *)(iVar7 + 0x24) = (uint)puVar10[3];
      *(uint *)(iVar7 + 0x28) = (uint)puVar10[4];
      *(uint *)(iVar7 + 0x2c) = (uint)puVar10[5];
      *(uint *)(iVar7 + 0x30) = (uint)puVar10[6];
      *(uint *)(iVar7 + 0x34) = (uint)puVar10[7];
      *(undefined4 *)(*param_1 + 0x14) = 0x5a;
      uVar5 = (**(code **)(*param_1 + 4))(param_1,2);
      puStack_14 = (ushort *)((int)puStack_14 + -1);
      puVar10 = puVar10 + 8;
    } while (puStack_14 != (ushort *)0x0);
    iVar7 = iVar4 + -0x41;
    if (iVar6 != 0) {
      iVar7 = iVar4 + -0x81;
    }
  } while( true );
}



/* ==== FUN_10005200 @ 10005200 ==== 
 * signature: undefined4 __cdecl FUN_10005200(int * param_1)
 * body: 10005200-10005306
 */

uint __cdecl FUN_10005200(int *param_1)

{
  int iVar1;
  byte bVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  
  puVar3 = (undefined4 *)param_1[6];
  pbVar6 = (byte *)*puVar3;
  iVar8 = puVar3[1];
  if (iVar8 == 0) {
    uVar4 = (*(code *)puVar3[3])(param_1);
    if ((char)uVar4 == '\0') {
      return uVar4 & 0xffffff00;
    }
    pbVar6 = (byte *)*puVar3;
    iVar8 = puVar3[1];
  }
  iVar8 = iVar8 + -1;
  bVar2 = *pbVar6;
  pbVar6 = pbVar6 + 1;
  if (iVar8 == 0) {
    uVar4 = (*(code *)puVar3[3])(param_1);
    if ((char)uVar4 == '\0') {
      return uVar4 & 0xffffff00;
    }
    pbVar6 = (byte *)*puVar3;
    iVar8 = puVar3[1];
  }
  iVar8 = iVar8 + -1;
  pbVar7 = pbVar6 + 1;
  if ((uint)bVar2 * 0x100 + (uint)*pbVar6 != 4) {
    *(undefined4 *)(*param_1 + 0x14) = 9;
    (**(code **)*param_1)(param_1);
  }
  if (iVar8 == 0) {
    uVar4 = (*(code *)puVar3[3])(param_1);
    if ((char)uVar4 == '\0') {
      return uVar4 & 0xffffff00;
    }
    pbVar7 = (byte *)*puVar3;
    iVar8 = puVar3[1];
  }
  iVar8 = iVar8 + -1;
  bVar2 = *pbVar7;
  pbVar7 = pbVar7 + 1;
  if (iVar8 == 0) {
    uVar4 = (*(code *)puVar3[3])(param_1);
    if ((char)uVar4 == '\0') {
      return uVar4 & 0xffffff00;
    }
    pbVar7 = (byte *)*puVar3;
    iVar8 = puVar3[1];
  }
  iVar1 = (uint)bVar2 * 0x100 + (uint)*pbVar7;
  *(undefined4 *)(*param_1 + 0x14) = 0x4f;
  *(int *)(*param_1 + 0x18) = iVar1;
  uVar5 = (**(code **)(*param_1 + 4))(param_1,1);
  param_1[0x41] = iVar1;
  *puVar3 = pbVar7 + 1;
  puVar3[1] = iVar8 + -1;
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}



/* ==== FUN_10005310 @ 10005310 ==== 
 * signature: uint __cdecl FUN_10005310(int * param_1)
 * body: 10005310-100053bf
 */

uint __cdecl FUN_10005310(int *param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  
  puVar2 = (undefined4 *)param_1[6];
  pbVar4 = (byte *)*puVar2;
  iVar5 = puVar2[1];
  if (iVar5 == 0) {
    uVar3 = (*(code *)puVar2[3])(param_1);
    if ((char)uVar3 == '\0') {
      return uVar3 & 0xffffff00;
    }
    pbVar4 = (byte *)*puVar2;
    iVar5 = puVar2[1];
  }
  iVar5 = iVar5 + -1;
  bVar1 = *pbVar4;
  pbVar4 = pbVar4 + 1;
  if (iVar5 == 0) {
    uVar3 = (*(code *)puVar2[3])(param_1);
    if ((char)uVar3 == '\0') {
      return uVar3 & 0xffffff00;
    }
    pbVar4 = (byte *)*puVar2;
    iVar5 = puVar2[1];
  }
  uVar3 = (uint)*pbVar4;
  if ((bVar1 != 0xff) || (uVar3 != 0xd8)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x32;
    *(uint *)(*param_1 + 0x18) = (uint)bVar1;
    *(uint *)(*param_1 + 0x1c) = uVar3;
    (**(code **)*param_1)(param_1);
  }
  param_1[0x60] = uVar3;
  *puVar2 = pbVar4 + 1;
  puVar2[1] = iVar5 + -1;
  return 1;
}



/* ==== FUN_100053c0 @ 100053c0 ==== 
 * signature: uint __cdecl FUN_100053c0(int * param_1)
 * body: 100053c0-1000544c
 */

uint __cdecl FUN_100053c0(int *param_1)

{
  uint uVar1;
  uint *puVar2;
  
  if (param_1[0x60] == 0) {
    uVar1 = FUN_10003820(param_1);
    if ((char)uVar1 == '\0') {
      return uVar1 & 0xffffff00;
    }
  }
  if (*(int *)(param_1[0x66] + 0x54) - param_1[0x60] == -0xd0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x5f;
    *(undefined4 *)(*param_1 + 0x18) = *(undefined4 *)(param_1[0x66] + 0x54);
    (**(code **)(*param_1 + 4))(param_1,2);
    param_1[0x60] = 0;
  }
  else {
    uVar1 = (**(code **)(param_1[6] + 0x14))(param_1,*(int *)(param_1[0x66] + 0x54));
    if ((char)uVar1 == '\0') {
      return uVar1 & 0xffffff00;
    }
  }
  puVar2 = (uint *)(param_1[0x66] + 0x54);
  *puVar2 = *(int *)(param_1[0x66] + 0x54) + 1U & 7;
  return CONCAT31((int3)((uint)puVar2 >> 8),1);
}



/* ==== FUN_10005450 @ 10005450 ==== 
 * signature: undefined __cdecl FUN_10005450(int param_1)
 * body: 10005450-10005483
 */

void __cdecl FUN_10005450(int param_1)

{
  *(undefined4 *)(param_1 + 0xcc) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x180) = 0;
  *(undefined1 *)(*(int *)(param_1 + 0x198) + 0x50) = 0;
  *(undefined1 *)(*(int *)(param_1 + 0x198) + 0x51) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x198) + 0x58) = 0;
  return;
}



/* ==== FUN_10005490 @ 10005490 ==== 
 * signature: undefined __cdecl FUN_10005490(int * param_1)
 * body: 10005490-10005556
 */

void __cdecl FUN_10005490(int *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  param_1[1] = 0;
  uVar1 = FUN_10006960();
  puVar2 = (undefined4 *)FUN_100067e0(param_1,0x50);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_10006970();
    *(undefined4 *)(*param_1 + 0x14) = 0x33;
    *(undefined4 *)(*param_1 + 0x18) = 0;
    (**(code **)*param_1)(param_1);
  }
  *puVar2 = FUN_10005560;
  puVar2[1] = FUN_100056b0;
  puVar2[2] = FUN_10005750;
  puVar2[3] = FUN_10005800;
  puVar2[4] = FUN_100058c0;
  puVar2[5] = FUN_10005930;
  puVar2[6] = FUN_100059a0;
  iVar4 = 1;
  puVar2[7] = FUN_10005b40;
  puVar2[8] = FUN_10005d10;
  puVar2[9] = FUN_10005ee0;
  puVar2[10] = FUN_10005fe0;
  puVar2[0xb] = uVar1;
  puVar3 = puVar2 + 0xd;
  do {
    *puVar3 = 0;
    iVar4 = iVar4 + -1;
    puVar3[2] = 0;
    puVar3 = puVar3 + -1;
  } while (-1 < iVar4);
  puVar2[0x10] = 0;
  puVar2[0x11] = 0;
  puVar2[0x12] = 0x50;
  param_1[1] = (int)puVar2;
  return;
}



/* ==== FUN_10005560 @ 10005560 ==== 
 * signature: int __cdecl FUN_10005560(int * param_1, int param_2, uint param_3)
 * body: 10005560-10005680
 */

int __cdecl FUN_10005560(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *local_c;
  
  iVar5 = param_1[1];
  if (0xffe0 < param_3) {
    FUN_10005690(param_1,1);
  }
  if ((param_3 & 7) != 0) {
    param_3 = (param_3 - (param_3 & 7)) + 8;
  }
  if ((param_2 < 0) || (1 < param_2)) {
    *(undefined4 *)(*param_1 + 0x14) = 0xb;
    *(int *)(*param_1 + 0x18) = param_2;
    (**(code **)*param_1)(param_1);
  }
  iVar3 = param_2 * 4;
  local_c = (undefined4 *)0x0;
  puVar4 = (undefined4 *)(iVar3 + 0x30 + iVar5);
  puVar7 = (undefined4 *)*puVar4;
  if (puVar7 != (undefined4 *)0x0) {
    do {
      puVar6 = puVar7;
      puVar7 = puVar6;
      if (param_3 <= (uint)puVar6[2]) break;
      puVar7 = (undefined4 *)*puVar6;
      local_c = puVar6;
    } while (puVar7 != (undefined4 *)0x0);
    if (puVar7 != (undefined4 *)0x0) goto LAB_10005668;
  }
  iVar1 = param_3 + 0x10;
  if (local_c == (undefined4 *)0x0) {
    uVar8 = *(uint *)(&DAT_100135c8 + iVar3);
  }
  else {
    uVar8 = *(uint *)(&DAT_100135d0 + iVar3);
  }
  if (0xfff0U - iVar1 < uVar8) {
    uVar8 = 0xfff0U - iVar1;
  }
  while (puVar7 = (undefined4 *)FUN_100067e0(param_1,iVar1 + uVar8), puVar7 == (undefined4 *)0x0) {
    uVar8 = uVar8 >> 1;
    if (uVar8 < 0x32) {
      FUN_10005690(param_1,2);
    }
  }
  piVar2 = (int *)(iVar5 + 0x48);
  *piVar2 = *piVar2 + iVar1 + uVar8;
  *puVar7 = 0;
  puVar7[1] = 0;
  puVar7[2] = uVar8 + param_3;
  if (local_c == (undefined4 *)0x0) {
    local_c = puVar4;
  }
  *local_c = puVar7;
LAB_10005668:
  iVar5 = puVar7[1];
  puVar7[1] = iVar5 + param_3;
  puVar7[2] = puVar7[2] - param_3;
  return iVar5 + 0x10 + (int)puVar7;
}



/* ==== FUN_10005690 @ 10005690 ==== 
 * signature: undefined __cdecl FUN_10005690(int * param_1, undefined4 param_2)
 * body: 10005690-100056ae
 */

void __cdecl FUN_10005690(int *param_1,undefined4 param_2)

{
  *(undefined4 *)(*param_1 + 0x14) = 0x33;
  *(undefined4 *)(*param_1 + 0x18) = param_2;
  (**(code **)*param_1)(param_1);
  return;
}



/* ==== FUN_100056b0 @ 100056b0 ==== 
 * signature: undefined4 * __cdecl FUN_100056b0(int * param_1, int param_2, uint param_3)
 * body: 100056b0-1000574e
 */

undefined4 * __cdecl FUN_100056b0(int *param_1,int param_2,uint param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = param_1[1];
  if (0xffe0 < param_3) {
    FUN_10005690(param_1,3);
  }
  if ((param_3 & 7) != 0) {
    param_3 = (param_3 - (param_3 & 7)) + 8;
  }
  if ((param_2 < 0) || (1 < param_2)) {
    *(undefined4 *)(*param_1 + 0x14) = 0xb;
    *(int *)(*param_1 + 0x18) = param_2;
    (**(code **)*param_1)(param_1);
  }
  puVar4 = (undefined4 *)FUN_10006800(param_1,param_3 + 0x10);
  if (puVar4 == (undefined4 *)0x0) {
    FUN_10005690(param_1,4);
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



/* ==== FUN_10005750 @ 10005750 ==== 
 * signature: int __cdecl FUN_10005750(int * param_1, int param_2, uint param_3, uint param_4)
 * body: 10005750-100057fb
 */

int __cdecl FUN_10005750(int *param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  iVar2 = param_1[1];
  uVar1 = (uint)(0xffe0 / (ulonglong)param_3);
  if (uVar1 == 0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x43;
    (**(code **)*param_1)(param_1);
  }
  if ((int)param_4 <= (int)uVar1) {
    uVar1 = param_4;
  }
  *(uint *)(iVar2 + 0x4c) = uVar1;
  uVar6 = 0;
  iVar2 = FUN_10005560(param_1,param_2,param_4 << 2);
  if (param_4 != 0) {
    do {
      uVar3 = param_4 - uVar6;
      if (uVar1 <= param_4 - uVar6) {
        uVar3 = uVar1;
      }
      puVar4 = FUN_100056b0(param_1,param_2,uVar3 * param_3);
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



/* ==== FUN_10005800 @ 10005800 ==== 
 * signature: int __cdecl FUN_10005800(int * param_1, int param_2, int param_3, uint param_4)
 * body: 10005800-100058b3
 */

int __cdecl FUN_10005800(int *param_1,int param_2,int param_3,uint param_4)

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
    *(undefined4 *)(*param_1 + 0x14) = 0x43;
    (**(code **)*param_1)(param_1);
  }
  if ((int)param_4 <= (int)uVar1) {
    uVar1 = param_4;
  }
  *(uint *)(iVar2 + 0x4c) = uVar1;
  uVar6 = 0;
  iVar2 = FUN_10005560(param_1,param_2,param_4 << 2);
  if (param_4 != 0) {
    do {
      uVar3 = param_4 - uVar6;
      if (uVar1 <= param_4 - uVar6) {
        uVar3 = uVar1;
      }
      puVar4 = FUN_100056b0(param_1,param_2,uVar3 * param_3 * 0x80);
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



/* ==== FUN_100058c0 @ 100058c0 ==== 
 * signature: undefined __cdecl FUN_100058c0(int * param_1, int param_2, undefined1 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 100058c0-10005927
 */

void __cdecl
FUN_100058c0(int *param_1,int param_2,undefined1 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = param_1[1];
  if (param_2 != 1) {
    *(undefined4 *)(*param_1 + 0x14) = 0xb;
    *(int *)(*param_1 + 0x18) = param_2;
    (**(code **)*param_1)(param_1);
  }
  puVar2 = (undefined4 *)FUN_10005560(param_1,param_2,0x7c);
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



/* ==== FUN_10005930 @ 10005930 ==== 
 * signature: undefined __cdecl FUN_10005930(int * param_1, int param_2, undefined1 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 10005930-10005997
 */

void __cdecl
FUN_10005930(int *param_1,int param_2,undefined1 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = param_1[1];
  if (param_2 != 1) {
    *(undefined4 *)(*param_1 + 0x14) = 0xb;
    *(int *)(*param_1 + 0x18) = param_2;
    (**(code **)*param_1)(param_1);
  }
  puVar2 = (undefined4 *)FUN_10005560(param_1,param_2,0x7c);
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



/* ==== FUN_100059a0 @ 100059a0 ==== 
 * signature: undefined __cdecl FUN_100059a0(int * param_1)
 * body: 100059a0-10005b34
 */

void __cdecl FUN_100059a0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  iVar1 = param_1[1];
  iVar5 = 0;
  for (piVar2 = *(int **)(iVar1 + 0x40); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[9]) {
    if (*piVar2 == 0) {
      iVar4 = iVar4 + piVar2[3] * piVar2[2];
      iVar5 = iVar5 + piVar2[1] * piVar2[2];
    }
  }
  for (piVar2 = *(int **)(iVar1 + 0x44); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[9]) {
    if (*piVar2 == 0) {
      iVar4 = iVar4 + piVar2[3] * piVar2[2] * 0x80;
      iVar5 = iVar5 + piVar2[1] * piVar2[2] * 0x80;
    }
  }
  if (0 < iVar4) {
    iVar3 = FUN_10006820((int)param_1,iVar4,iVar5,*(int *)(iVar1 + 0x48));
    if (iVar3 < iVar5) {
      iVar3 = iVar3 / iVar4;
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
          piVar2[4] = iVar3 * piVar2[3];
          FUN_10006830((int)param_1,piVar2 + 10);
          *(undefined1 *)((int)piVar2 + 0x22) = 1;
        }
        else {
          piVar2[4] = piVar2[1];
        }
        iVar4 = FUN_10005750(param_1,1,piVar2[2],piVar2[4]);
        *piVar2 = iVar4;
        piVar2[5] = *(int *)(iVar1 + 0x4c);
        piVar2[6] = 0;
        piVar2[7] = 0;
        *(undefined1 *)((int)piVar2 + 0x21) = 0;
      }
    }
    for (piVar2 = *(int **)(iVar1 + 0x44); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[9]) {
      if (*piVar2 == 0) {
        if (iVar3 < (int)((piVar2[1] - 1U) / (uint)piVar2[3] + 1)) {
          piVar2[4] = iVar3 * piVar2[3];
          FUN_10006830((int)param_1,piVar2 + 10);
          *(undefined1 *)((int)piVar2 + 0x22) = 1;
        }
        else {
          piVar2[4] = piVar2[1];
        }
        iVar4 = FUN_10005800(param_1,1,piVar2[2],piVar2[4]);
        *piVar2 = iVar4;
        piVar2[5] = *(int *)(iVar1 + 0x4c);
        piVar2[6] = 0;
        piVar2[7] = 0;
        *(undefined1 *)((int)piVar2 + 0x21) = 0;
      }
    }
  }
  return;
}



/* ==== FUN_10005b40 @ 10005b40 ==== 
 * signature: int __cdecl FUN_10005b40(int * param_1, int * param_2, uint param_3, uint param_4, char param_5)
 * body: 10005b40-10005c7b
 */

int __cdecl FUN_10005b40(int *param_1,int *param_2,uint param_3,uint param_4,char param_5)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  uVar5 = param_3 + param_4;
  if ((((uint)param_2[1] < uVar5) || ((uint)param_2[3] < param_4)) || (*param_2 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x12;
    (**(code **)*param_1)(param_1);
  }
  if ((param_3 < (uint)param_2[6]) || ((uint)(param_2[4] + param_2[6]) < uVar5)) {
    if (*(char *)((int)param_2 + 0x22) == '\0') {
      *(undefined4 *)(*param_1 + 0x14) = 0x42;
      (**(code **)*param_1)(param_1);
    }
    if (*(char *)((int)param_2 + 0x21) != '\0') {
      FUN_10005c80(param_1,param_2,'\x01');
      *(undefined1 *)((int)param_2 + 0x21) = 0;
    }
    if ((uint)param_2[6] < param_3) {
      param_2[6] = param_3;
    }
    else {
      iVar4 = uVar5 - param_2[4];
      if (iVar4 < 0) {
        iVar4 = 0;
      }
      param_2[6] = iVar4;
    }
    FUN_10005c80(param_1,param_2,'\0');
  }
  uVar3 = param_2[7];
  if (uVar3 < uVar5) {
    if ((uVar3 < param_3) && (uVar3 = param_3, param_5 != '\0')) {
      *(undefined4 *)(*param_1 + 0x14) = 0x12;
      (**(code **)*param_1)(param_1);
    }
    if (param_5 != '\0') {
      param_2[7] = uVar5;
    }
    if ((char)param_2[8] != '\0') {
      uVar2 = param_2[2];
      uVar3 = uVar3 - param_2[6];
      uVar5 = uVar5 - param_2[6];
      if (uVar3 < uVar5) {
        iVar4 = uVar3 * 4;
        iVar6 = uVar5 - uVar3;
        do {
          puVar1 = (undefined4 *)(*param_2 + iVar4);
          iVar4 = iVar4 + 4;
          FUN_100067c0((undefined4 *)*puVar1,uVar2);
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      goto LAB_10005c60;
    }
    if (param_5 == '\0') {
      *(undefined4 *)(*param_1 + 0x14) = 0x12;
      (**(code **)*param_1)(param_1);
      goto LAB_10005c60;
    }
  }
  else {
LAB_10005c60:
    if (param_5 == '\0') goto LAB_10005c6b;
  }
  *(undefined1 *)((int)param_2 + 0x21) = 1;
LAB_10005c6b:
  return (param_3 - param_2[6]) * 4 + *param_2;
}



/* ==== FUN_10005c80 @ 10005c80 ==== 
 * signature: undefined __cdecl FUN_10005c80(undefined4 param_1, int * param_2, char param_3)
 * body: 10005c80-10005d09
 */

void __cdecl FUN_10005c80(undefined4 param_1,int *param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = 0;
  iVar1 = param_2[2];
  iVar5 = param_2[6] * iVar1;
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
      iVar4 = iVar4 * iVar1;
      if (param_3 == '\0') {
        (*(code *)param_2[10])
                  (param_1,param_2 + 10,*(undefined4 *)(*param_2 + iVar3 * 4),iVar5,iVar4);
      }
      else {
        (*(code *)param_2[0xb])(param_1);
      }
      iVar5 = iVar5 + iVar4;
      iVar3 = iVar3 + param_2[5];
    } while (iVar3 < param_2[4]);
  }
  return;
}



/* ==== FUN_10005d10 @ 10005d10 ==== 
 * signature: int __cdecl FUN_10005d10(int * param_1, int * param_2, uint param_3, uint param_4, char param_5)
 * body: 10005d10-10005e4e
 */

int __cdecl FUN_10005d10(int *param_1,int *param_2,uint param_3,uint param_4,char param_5)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  uVar5 = param_3 + param_4;
  if ((((uint)param_2[1] < uVar5) || ((uint)param_2[3] < param_4)) || (*param_2 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x12;
    (**(code **)*param_1)(param_1);
  }
  if ((param_3 < (uint)param_2[6]) || ((uint)(param_2[4] + param_2[6]) < uVar5)) {
    if (*(char *)((int)param_2 + 0x22) == '\0') {
      *(undefined4 *)(*param_1 + 0x14) = 0x42;
      (**(code **)*param_1)(param_1);
    }
    if (*(char *)((int)param_2 + 0x21) != '\0') {
      FUN_10005e50(param_1,param_2,'\x01');
      *(undefined1 *)((int)param_2 + 0x21) = 0;
    }
    if ((uint)param_2[6] < param_3) {
      param_2[6] = param_3;
    }
    else {
      iVar2 = uVar5 - param_2[4];
      if (iVar2 < 0) {
        iVar2 = 0;
      }
      param_2[6] = iVar2;
    }
    FUN_10005e50(param_1,param_2,'\0');
  }
  uVar3 = param_2[7];
  if (uVar3 < uVar5) {
    if ((uVar3 < param_3) && (uVar3 = param_3, param_5 != '\0')) {
      *(undefined4 *)(*param_1 + 0x14) = 0x12;
      (**(code **)*param_1)(param_1);
    }
    if (param_5 != '\0') {
      param_2[7] = uVar5;
    }
    if ((char)param_2[8] != '\0') {
      iVar2 = param_2[2];
      uVar3 = uVar3 - param_2[6];
      uVar5 = uVar5 - param_2[6];
      if (uVar3 < uVar5) {
        iVar4 = uVar3 * 4;
        iVar6 = uVar5 - uVar3;
        do {
          puVar1 = (undefined4 *)(*param_2 + iVar4);
          iVar4 = iVar4 + 4;
          FUN_100067c0((undefined4 *)*puVar1,iVar2 << 7);
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      goto LAB_10005e33;
    }
    if (param_5 == '\0') {
      *(undefined4 *)(*param_1 + 0x14) = 0x12;
      (**(code **)*param_1)(param_1);
      goto LAB_10005e33;
    }
  }
  else {
LAB_10005e33:
    if (param_5 == '\0') goto LAB_10005e3e;
  }
  *(undefined1 *)((int)param_2 + 0x21) = 1;
LAB_10005e3e:
  return (param_3 - param_2[6]) * 4 + *param_2;
}



/* ==== FUN_10005e50 @ 10005e50 ==== 
 * signature: undefined __cdecl FUN_10005e50(undefined4 param_1, int * param_2, char param_3)
 * body: 10005e50-10005edc
 */

void __cdecl FUN_10005e50(undefined4 param_1,int *param_2,char param_3)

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
      iVar4 = iVar4 * iVar1 * 0x80;
      if (param_3 == '\0') {
        (*(code *)param_2[10])
                  (param_1,param_2 + 10,*(undefined4 *)(*param_2 + iVar3 * 4),iVar5,iVar4);
      }
      else {
        (*(code *)param_2[0xb])(param_1);
      }
      iVar5 = iVar5 + iVar4;
      iVar3 = iVar3 + param_2[5];
    } while (iVar3 < param_2[4]);
  }
  return;
}



/* ==== FUN_10005ee0 @ 10005ee0 ==== 
 * signature: undefined __cdecl FUN_10005ee0(int * param_1, int param_2)
 * body: 10005ee0-10005fda
 */

void __cdecl FUN_10005ee0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar1 = param_1[1];
  if ((param_2 < 0) || (1 < param_2)) {
    *(undefined4 *)(*param_1 + 0x14) = 0xb;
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
    FUN_10006810(param_1,puVar3);
    *(int *)(iVar1 + 0x48) = *(int *)(iVar1 + 0x48) - (iVar5 + 0x10 + iVar2);
    puVar3 = puVar4;
  }
  puVar3 = *(undefined4 **)(iVar1 + 0x30 + param_2 * 4);
  *(undefined4 *)(iVar1 + 0x30 + param_2 * 4) = 0;
  while (puVar3 != (undefined4 *)0x0) {
    iVar2 = puVar3[2];
    puVar4 = (undefined4 *)*puVar3;
    iVar5 = puVar3[1];
    FUN_100067f0(param_1,puVar3);
    *(int *)(iVar1 + 0x48) = *(int *)(iVar1 + 0x48) - (iVar5 + 0x10 + iVar2);
    puVar3 = puVar4;
  }
  return;
}



/* ==== FUN_10005fe0 @ 10005fe0 ==== 
 * signature: undefined __cdecl FUN_10005fe0(int * param_1)
 * body: 10005fe0-10006019
 */

void __cdecl FUN_10005fe0(int *param_1)

{
  int iVar1;
  
  iVar1 = 1;
  do {
    FUN_10005ee0(param_1,iVar1);
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  FUN_100067f0(param_1,(LPVOID)param_1[1]);
  param_1[1] = 0;
  FUN_10006970();
  return;
}



/* ==== FUN_10006020 @ 10006020 ==== 
 * signature: undefined __cdecl FUN_10006020(int * param_1)
 * body: 10006020-10006248
 */

void __cdecl FUN_10006020(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_4;
  
  if (param_1[4] != 0xca) {
    *(undefined4 *)(*param_1 + 0x14) = 0x11;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)(param_1);
  }
  iVar2 = param_1[0xc];
  uVar1 = param_1[0xd];
  if ((uint)(iVar2 * 8) < uVar1 || iVar2 * 8 - uVar1 == 0) {
    iVar2 = FUN_10006720(param_1[7],8);
    param_1[0x17] = iVar2;
    iVar2 = FUN_10006720(param_1[8],8);
    param_1[0x18] = iVar2;
    param_1[0x47] = 1;
  }
  else if ((uint)(iVar2 * 4) < uVar1 || iVar2 * 4 - uVar1 == 0) {
    iVar2 = FUN_10006720(param_1[7],4);
    param_1[0x17] = iVar2;
    iVar2 = FUN_10006720(param_1[8],4);
    param_1[0x18] = iVar2;
    param_1[0x47] = 2;
  }
  else if (uVar1 < (uint)(iVar2 * 2)) {
    param_1[0x17] = param_1[7];
    param_1[0x18] = param_1[8];
    param_1[0x47] = 8;
  }
  else {
    iVar2 = FUN_10006720(param_1[7],2);
    param_1[0x17] = iVar2;
    iVar2 = FUN_10006720(param_1[8],2);
    param_1[0x18] = iVar2;
    param_1[0x47] = 4;
  }
  iStack_4 = 0;
  iVar2 = param_1[0x33];
  if (0 < param_1[9]) {
    do {
      iVar4 = param_1[0x47];
      iVar3 = iVar4;
      if (iVar4 < 8) {
        do {
          if ((param_1[0x45] * iVar4 < iVar3 * *(int *)(iVar2 + 8) * 2) ||
             (param_1[0x46] * iVar4 < *(int *)(iVar2 + 0xc) * iVar3 * 2)) break;
          iVar3 = iVar3 * 2;
        } while (iVar3 < 8);
      }
      *(int *)(iVar2 + 0x24) = iVar3;
      iVar2 = iVar2 + 0x54;
      iStack_4 = iStack_4 + 1;
    } while (iStack_4 < param_1[9]);
  }
  iVar4 = 0;
  iVar2 = param_1[0x33];
  if (0 < param_1[9]) {
    do {
      iVar4 = iVar4 + 1;
      iVar3 = FUN_10006720(*(int *)(iVar2 + 8) * param_1[7] * *(int *)(iVar2 + 0x24),
                           param_1[0x45] << 3);
      *(int *)(iVar2 + 0x28) = iVar3;
      iVar3 = FUN_10006720(*(int *)(iVar2 + 0xc) * *(int *)(iVar2 + 0x24) * param_1[8],
                           param_1[0x46] << 3);
      *(int *)(iVar2 + 0x2c) = iVar3;
      iVar2 = iVar2 + 0x54;
    } while (iVar4 < param_1[9]);
  }
  switch(param_1[0xb]) {
  case 1:
    param_1[0x1b] = 1;
    break;
  case 2:
  case 3:
    param_1[0x1b] = 3;
    break;
  case 4:
  case 5:
    param_1[0x1b] = 4;
    break;
  default:
    param_1[0x1b] = param_1[9];
  }
  if (*(char *)((int)param_1 + 0x4a) == '\0') {
    param_1[0x1c] = param_1[0x1b];
  }
  else {
    param_1[0x1c] = 1;
  }
  iVar2 = FUN_10006260((int)param_1);
  if ((char)iVar2 == '\0') {
    param_1[0x1d] = 1;
    return;
  }
  param_1[0x1d] = param_1[0x46];
  return;
}



/* ==== FUN_10006249 @ 10006249 ==== 
 * signature: undefined __stdcall FUN_10006249(void)
 * body: 10006249-1000624b
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_10006249(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== FUN_10006260 @ 10006260 ==== 
 * signature: int __cdecl FUN_10006260(int param_1)
 * body: 10006260-100062e1
 */

int __cdecl FUN_10006260(int param_1)

{
  int iVar1;
  int iVar2;
  uint3 uVar3;
  
  uVar3 = (uint3)((uint)param_1 >> 8);
  if ((*(char *)(param_1 + 0x48) != '\0') || (*(char *)(param_1 + 0x110) != '\0')) {
    return (uint)uVar3 << 8;
  }
  if ((((*(int *)(param_1 + 0x28) == 3) && (*(int *)(param_1 + 0x24) == 3)) &&
      (*(int *)(param_1 + 0x2c) == 2)) && (*(int *)(param_1 + 0x6c) == 3)) {
    iVar1 = *(int *)(param_1 + 0xcc);
    if ((((*(int *)(iVar1 + 8) == 2) && (*(int *)(iVar1 + 0x5c) == 1)) &&
        ((*(int *)(iVar1 + 0xb0) == 1 &&
         ((*(int *)(iVar1 + 0xc) < 3 && (*(int *)(iVar1 + 0x60) == 1)))))) &&
       (*(int *)(iVar1 + 0xb4) == 1)) {
      iVar2 = *(int *)(param_1 + 0x11c);
      uVar3 = (uint3)((uint)iVar2 >> 8);
      if (((*(int *)(iVar1 + 0x24) == iVar2) && (*(int *)(iVar1 + 0x78) == iVar2)) &&
         (*(int *)(iVar1 + 0xcc) == iVar2)) {
        return CONCAT31(uVar3,1);
      }
      return (uint)uVar3 << 8;
    }
    return (uint)uVar3 << 8;
  }
  return (uint)uVar3 << 8;
}



/* ==== FUN_100062f0 @ 100062f0 ==== 
 * signature: undefined __cdecl FUN_100062f0(int * param_1)
 * body: 100062f0-10006323
 */

void __cdecl FUN_100062f0(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x1c);
  param_1[0x61] = (int)puVar1;
  *puVar1 = FUN_100065a0;
  puVar1[1] = FUN_100066f0;
  *(undefined1 *)(puVar1 + 2) = 0;
  FUN_10006330(param_1);
  return;
}



/* ==== FUN_10006330 @ 10006330 ==== 
 * signature: undefined __cdecl FUN_10006330(int * param_1)
 * body: 10006330-1000651b
 */

void __cdecl FUN_10006330(int *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  
  iVar1 = param_1[0x61];
  FUN_10006020(param_1);
  FUN_10006520((int)param_1);
  *(undefined4 *)(iVar1 + 0xc) = 0;
  iVar3 = FUN_10006260((int)param_1);
  *(char *)(iVar1 + 0x10) = (char)iVar3;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  if ((*(char *)((int)param_1 + 0x4a) == '\0') || ((char)param_1[0x10] == '\0')) {
    *(undefined1 *)(param_1 + 0x16) = 0;
    *(undefined1 *)((int)param_1 + 0x59) = 0;
    *(undefined1 *)((int)param_1 + 0x5a) = 0;
  }
  if (*(char *)((int)param_1 + 0x4a) != '\0') {
    if (*(char *)((int)param_1 + 0x41) != '\0') {
      *(undefined4 *)(*param_1 + 0x14) = 0x2c;
      (**(code **)*param_1)(param_1);
    }
    if (param_1[0x1b] == 3) {
      if (param_1[0x1f] == 0) {
        if ((char)param_1[0x14] == '\0') {
          *(undefined1 *)(param_1 + 0x16) = 1;
        }
        else {
          *(undefined1 *)((int)param_1 + 0x5a) = 1;
        }
      }
      else {
        *(undefined1 *)((int)param_1 + 0x59) = 1;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x16) = 1;
      *(undefined1 *)((int)param_1 + 0x59) = 0;
      *(undefined1 *)((int)param_1 + 0x5a) = 0;
      param_1[0x1f] = 0;
    }
    if ((char)param_1[0x16] != '\0') {
      FUN_1000c910(param_1);
      *(int *)(iVar1 + 0x14) = param_1[0x6b];
    }
    if ((*(char *)((int)param_1 + 0x5a) != '\0') || (*(char *)((int)param_1 + 0x59) != '\0')) {
      FUN_1000b560(param_1);
      *(int *)(iVar1 + 0x18) = param_1[0x6b];
    }
  }
  if (*(char *)((int)param_1 + 0x41) == '\0') {
    if (*(char *)(iVar1 + 0x10) == '\0') {
      FUN_1000a6c0(param_1);
      FUN_10009f70(param_1);
    }
    else {
      FUN_1000af50((int)param_1);
    }
    FUN_10009c40((int)param_1,*(char *)((int)param_1 + 0x5a));
  }
  FUN_10009940((int)param_1);
  if (*(char *)((int)param_1 + 0xd1) == '\0') {
    if ((char)param_1[0x34] == '\0') {
      FUN_10008450((int)param_1);
    }
    else {
      FUN_10008b10((int)param_1);
    }
  }
  else {
    *(undefined4 *)(*param_1 + 0x14) = 1;
    (**(code **)*param_1)(param_1);
  }
  if ((*(char *)(param_1[0x65] + 0x10) != '\0') || (cVar2 = '\0', (char)param_1[0x10] != '\0')) {
    cVar2 = '\x01';
  }
  FUN_100070a0((int)param_1,cVar2);
  if (*(char *)((int)param_1 + 0x41) == '\0') {
    FUN_10006980(param_1,'\0');
  }
  (**(code **)(param_1[1] + 0x18))(param_1);
  (**(code **)(param_1[0x65] + 8))(param_1);
  if (((param_1[2] != 0) && ((char)param_1[0x10] == '\0')) &&
     (*(char *)(param_1[0x65] + 0x10) != '\0')) {
    iVar3 = param_1[9];
    if ((char)param_1[0x34] != '\0') {
      iVar3 = iVar3 * 3 + 2;
    }
    *(undefined4 *)(param_1[2] + 4) = 0;
    *(int *)(param_1[2] + 8) = param_1[0x48] * iVar3;
    *(undefined4 *)(param_1[2] + 0xc) = 0;
    *(uint *)(param_1[2] + 0x10) = 3 - (uint)(*(char *)((int)param_1 + 0x5a) == '\0');
    *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  }
  return;
}



/* ==== FUN_10006520 @ 10006520 ==== 
 * signature: undefined __cdecl FUN_10006520(int param_1)
 * body: 10006520-10006594
 */

void __cdecl FUN_10006520(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x580);
  iVar2 = 0;
  *(undefined4 **)(param_1 + 0x124) = puVar1 + 0x40;
  puVar4 = puVar1;
  for (iVar3 = 0x40; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  do {
    *(char *)(iVar2 + (int)(puVar1 + 0x40)) = (char)iVar2;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x100);
  puVar4 = puVar1 + 0x80;
  for (iVar2 = 0x60; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = 0xffffffff;
    puVar4 = puVar4 + 1;
  }
  puVar4 = puVar1 + 0xe0;
  for (iVar2 = 0x60; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  puVar4 = *(undefined4 **)(param_1 + 0x124);
  puVar1 = puVar1 + 0x140;
  for (iVar2 = 0x20; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar1 = puVar1 + 1;
  }
  return;
}



/* ==== FUN_100065a0 @ 100065a0 ==== 
 * signature: undefined __cdecl FUN_100065a0(int * param_1)
 * body: 100065a0-100066e1
 */

void __cdecl FUN_100065a0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1[0x61];
  if (*(char *)(iVar1 + 8) == '\0') {
    if ((*(char *)((int)param_1 + 0x4a) != '\0') && (param_1[0x1f] == 0)) {
      if (((char)param_1[0x14] == '\0') || (*(char *)((int)param_1 + 0x5a) == '\0')) {
        if ((char)param_1[0x16] == '\0') {
          *(undefined4 *)(*param_1 + 0x14) = 0x2b;
          (**(code **)*param_1)(param_1);
        }
        else {
          param_1[0x6b] = *(int *)(iVar1 + 0x14);
        }
      }
      else {
        param_1[0x6b] = *(int *)(iVar1 + 0x18);
        *(undefined1 *)(iVar1 + 8) = 1;
      }
    }
    (**(code **)param_1[0x68])(param_1);
    (**(code **)(param_1[99] + 8))(param_1);
    if (*(char *)((int)param_1 + 0x41) != '\0') goto LAB_1000669f;
    if (*(char *)(iVar1 + 0x10) == '\0') {
      (**(code **)param_1[0x6a])(param_1);
    }
    (**(code **)param_1[0x69])(param_1);
    if (*(char *)((int)param_1 + 0x4a) != '\0') {
      (**(code **)param_1[0x6b])(param_1,*(undefined1 *)(iVar1 + 8));
    }
    (**(code **)param_1[100])(param_1,(*(char *)(iVar1 + 8) == '\0') - 1U & 3);
    uVar2 = 0;
  }
  else {
    *(undefined1 *)(iVar1 + 8) = 0;
    (**(code **)param_1[0x6b])(param_1,0);
    (**(code **)param_1[100])(param_1,2);
    uVar2 = 2;
  }
  (**(code **)param_1[0x62])(param_1,uVar2);
LAB_1000669f:
  if (param_1[2] != 0) {
    *(undefined4 *)(param_1[2] + 0xc) = *(undefined4 *)(iVar1 + 0xc);
    *(uint *)(param_1[2] + 0x10) =
         (2 - (uint)(*(char *)(iVar1 + 8) == '\0')) + *(int *)(iVar1 + 0xc);
    if (((char)param_1[0x10] != '\0') && (*(char *)(param_1[0x65] + 0x11) == '\0')) {
      *(int *)(param_1[2] + 0x10) =
           *(int *)(param_1[2] + 0x10) + (2 - (uint)(*(char *)((int)param_1 + 0x5a) == '\0'));
    }
  }
  return;
}



/* ==== FUN_100066f0 @ 100066f0 ==== 
 * signature: undefined __cdecl FUN_100066f0(int param_1)
 * body: 100066f0-10006712
 */

void __cdecl FUN_100066f0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x184);
  if (*(char *)(param_1 + 0x4a) != '\0') {
    (**(code **)(*(int *)(param_1 + 0x1ac) + 8))(param_1);
  }
  piVar1 = (int *)(iVar2 + 0xc);
  *piVar1 = *piVar1 + 1;
  return;
}



/* ==== FUN_10006720 @ 10006720 ==== 
 * signature: int __cdecl FUN_10006720(int param_1, int param_2)
 * body: 10006720-1000672f
 */

int __cdecl FUN_10006720(int param_1,int param_2)

{
  return (param_1 + -1 + param_2) / param_2;
}



/* ==== FUN_10006730 @ 10006730 ==== 
 * signature: int __cdecl FUN_10006730(int param_1, int param_2)
 * body: 10006730-10006747
 */

int __cdecl FUN_10006730(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_2 + -1 + param_1;
  return iVar1 - iVar1 % param_2;
}



/* ==== FUN_10006750 @ 10006750 ==== 
 * signature: undefined __cdecl FUN_10006750(int param_1, int param_2, int param_3, int param_4, int param_5, uint param_6)
 * body: 10006750-10006795
 */

void __cdecl FUN_10006750(int param_1,int param_2,int param_3,int param_4,int param_5,uint param_6)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar2 = (undefined4 *)(param_1 + param_2 * 4);
  puVar3 = (undefined4 *)(param_3 + param_4 * 4);
  if (0 < param_5) {
    do {
      puVar4 = (undefined4 *)*puVar2;
      puVar5 = (undefined4 *)*puVar3;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
      for (uVar1 = param_6 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      for (uVar1 = param_6 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
        *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
        puVar4 = (undefined4 *)((int)puVar4 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      }
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  return;
}



/* ==== FUN_100067a0 @ 100067a0 ==== 
 * signature: undefined __cdecl FUN_100067a0(undefined4 * param_1, undefined4 * param_2, uint param_3)
 * body: 100067a0-100067b8
 */

void __cdecl FUN_100067a0(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  
  for (iVar1 = (param_3 & 0x1ffffff) << 5; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_2 = *param_1;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  }
  return;
}



/* ==== FUN_100067c0 @ 100067c0 ==== 
 * signature: undefined __cdecl FUN_100067c0(undefined4 * param_1, uint param_2)
 * body: 100067c0-100067da
 */

void __cdecl FUN_100067c0(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  
  for (uVar1 = param_2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *param_1 = 0;
    param_1 = param_1 + 1;
  }
  for (uVar1 = param_2 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
    *(undefined1 *)param_1 = 0;
    param_1 = (undefined4 *)((int)param_1 + 1);
  }
  return;
}



/* ==== FUN_100067e0 @ 100067e0 ==== 
 * signature: undefined __cdecl FUN_100067e0(undefined4 param_1, SIZE_T param_2)
 * body: 100067e0-100067ed
 */

void __cdecl FUN_100067e0(undefined4 param_1,SIZE_T param_2)

{
  FUN_1000ec70(param_2);
  return;
}



/* ==== FUN_100067f0 @ 100067f0 ==== 
 * signature: undefined __cdecl FUN_100067f0(undefined4 param_1, LPVOID param_2)
 * body: 100067f0-100067fd
 */

void __cdecl FUN_100067f0(undefined4 param_1,LPVOID param_2)

{
  FUN_1000ec50(param_2);
  return;
}



/* ==== FUN_10006800 @ 10006800 ==== 
 * signature: undefined __cdecl FUN_10006800(undefined4 param_1, SIZE_T param_2)
 * body: 10006800-1000680d
 */

void __cdecl FUN_10006800(undefined4 param_1,SIZE_T param_2)

{
  FUN_1000ec70(param_2);
  return;
}



/* ==== FUN_10006810 @ 10006810 ==== 
 * signature: undefined __cdecl FUN_10006810(undefined4 param_1, LPVOID param_2)
 * body: 10006810-1000681d
 */

void __cdecl FUN_10006810(undefined4 param_1,LPVOID param_2)

{
  FUN_1000ec50(param_2);
  return;
}



/* ==== FUN_10006820 @ 10006820 ==== 
 * signature: int __cdecl FUN_10006820(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 10006820-1000682e
 */

int __cdecl FUN_10006820(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  return *(int *)(*(int *)(param_1 + 4) + 0x2c) - param_4;
}



/* ==== FUN_10006830 @ 10006830 ==== 
 * signature: undefined __cdecl FUN_10006830(int param_1, undefined4 * param_2)
 * body: 10006830-10006861
 */

void __cdecl FUN_10006830(int param_1,undefined4 *param_2)

{
  int *piVar1;
  
  piVar1 = FUN_100025a0(*(int **)(param_1 + 0x14),param_2 + 3);
  param_2[4] = piVar1;
  param_2[1] = FUN_100068d0;
  param_2[2] = FUN_10006930;
  *param_2 = FUN_10006870;
  return;
}



/* ==== FUN_10006870 @ 10006870 ==== 
 * signature: undefined __cdecl FUN_10006870(undefined4 param_1, int param_2, int * param_3, undefined4 param_4)
 * body: 10006870-100068cc
 */

void __cdecl FUN_10006870(undefined4 param_1,int param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *unaff_EBX;
  
  iVar1 = (**(code **)(**(int **)(param_2 + 0x10) + 0x24))(*(int **)(param_2 + 0x10),param_4);
  if (iVar1 != 0) {
    *(undefined4 *)(*unaff_EBX + 0x14) = 0x3e;
    (**(code **)*unaff_EBX)(unaff_EBX);
  }
  piVar2 = FUN_10002d80(*(int **)(param_2 + 0x10),param_1,param_3);
  if (piVar2 != param_3) {
    *(undefined4 *)(*unaff_EBX + 0x14) = 0x3d;
    (**(code **)*unaff_EBX)(unaff_EBX);
  }
  return;
}



/* ==== FUN_100068d0 @ 100068d0 ==== 
 * signature: undefined __cdecl FUN_100068d0(undefined4 param_1, int param_2, int * param_3, undefined4 param_4)
 * body: 100068d0-1000692c
 */

void __cdecl FUN_100068d0(undefined4 param_1,int param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *unaff_EBX;
  
  iVar1 = (**(code **)(**(int **)(param_2 + 0x10) + 0x24))(*(int **)(param_2 + 0x10),param_4);
  if (iVar1 != 0) {
    *(undefined4 *)(*unaff_EBX + 0x14) = 0x3e;
    (**(code **)*unaff_EBX)(unaff_EBX);
  }
  piVar2 = FUN_10002db0(*(int **)(param_2 + 0x10),param_1,param_3);
  if (piVar2 != param_3) {
    *(undefined4 *)(*unaff_EBX + 0x14) = 0x3f;
    (**(code **)*unaff_EBX)(unaff_EBX);
  }
  return;
}



/* ==== FUN_10006930 @ 10006930 ==== 
 * signature: undefined __cdecl FUN_10006930(undefined4 param_1, int param_2)
 * body: 10006930-10006954
 */

void __cdecl FUN_10006930(undefined4 param_1,int param_2)

{
  (**(code **)(**(int **)(param_2 + 0x10) + 0x10))(*(int **)(param_2 + 0x10));
  (**(code **)(**(int **)(param_2 + 0x10) + 8))(*(int **)(param_2 + 0x10));
  FUN_100026b0(*(int **)(param_2 + 0xc));
  return;
}



/* ==== FUN_10006960 @ 10006960 ==== 
 * signature: undefined4 __stdcall FUN_10006960(void)
 * body: 10006960-10006965
 */

undefined4 FUN_10006960(void)

{
  return 1000000;
}



/* ==== FUN_10006970 @ 10006970 ==== 
 * signature: undefined __stdcall FUN_10006970(void)
 * body: 10006970-10006970
 */

void FUN_10006970(void)

{
  return;
}



/* ==== FUN_10006980 @ 10006980 ==== 
 * signature: undefined __cdecl FUN_10006980(int * param_1, char param_2)
 * body: 10006980-10006a57
 */

void __cdecl FUN_10006980(int *param_1,char param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iStack_4;
  
  puVar1 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x50);
  param_1[0x62] = (int)puVar1;
  *puVar1 = FUN_10006b20;
  if (param_2 != '\0') {
    *(undefined4 *)(*param_1 + 0x14) = 4;
    (**(code **)*param_1)(param_1);
  }
  if (*(char *)(param_1[0x69] + 8) == '\0') {
    iStack_4 = param_1[0x47];
  }
  else {
    if (param_1[0x47] < 2) {
      *(undefined4 *)(*param_1 + 0x14) = 0x2c;
      (**(code **)*param_1)(param_1);
    }
    FUN_10006a60((int)param_1);
    iStack_4 = param_1[0x47] + 2;
  }
  iVar3 = 0;
  if (0 < param_1[9]) {
    iVar4 = param_1[0x33];
    puVar1 = puVar1 + 2;
    do {
      iVar3 = iVar3 + 1;
      uVar2 = (**(code **)(param_1[1] + 8))
                        (param_1,1,*(int *)(iVar4 + 0x1c) * *(int *)(iVar4 + 0x24),
                         iStack_4 *
                         ((*(int *)(iVar4 + 0xc) * *(int *)(iVar4 + 0x24)) / param_1[0x47]));
      *puVar1 = uVar2;
      iVar4 = iVar4 + 0x54;
      puVar1 = puVar1 + 1;
    } while (iVar3 < param_1[9]);
  }
  return;
}



/* ==== FUN_10006a60 @ 10006a60 ==== 
 * signature: undefined __cdecl FUN_10006a60(int param_1)
 * body: 10006a60-10006b1c
 */

void __cdecl FUN_10006a60(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uStack_8;
  
  iVar1 = *(int *)(param_1 + 0x188);
  iVar2 = *(int *)(param_1 + 0x11c);
  uVar3 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,*(int *)(param_1 + 0x24) << 3);
  iVar8 = 0;
  *(undefined4 *)(iVar1 + 0x38) = uVar3;
  uStack_8 = 0;
  *(int *)(iVar1 + 0x3c) = *(int *)(param_1 + 0x24) * 4 + *(int *)(iVar1 + 0x38);
  iVar6 = *(int *)(param_1 + 0xcc);
  if (0 < *(int *)(param_1 + 0x24)) {
    do {
      iVar8 = iVar8 + 4;
      iVar4 = (*(int *)(iVar6 + 0x24) * *(int *)(iVar6 + 0xc)) / *(int *)(param_1 + 0x11c);
      iVar6 = iVar6 + 0x54;
      iVar7 = iVar4 * (iVar2 + 4);
      iVar5 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,iVar7 * 8);
      uStack_8 = uStack_8 + 1;
      iVar5 = iVar5 + iVar4 * 4;
      *(int *)(*(int *)(iVar1 + 0x38) + -4 + iVar8) = iVar5;
      *(int *)(*(int *)(iVar1 + 0x3c) + -4 + iVar8) = iVar5 + iVar7 * 4;
    } while (uStack_8 < *(int *)(param_1 + 0x24));
  }
  return;
}



/* ==== FUN_10006b20 @ 10006b20 ==== 
 * signature: undefined __cdecl FUN_10006b20(int * param_1, int param_2)
 * body: 10006b20-10006b90
 */

void __cdecl FUN_10006b20(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1[0x62];
  if (param_2 == 0) {
    if (*(char *)(param_1[0x69] + 8) == '\0') {
      *(code **)(iVar1 + 4) = FUN_10006d00;
    }
    else {
      *(code **)(iVar1 + 4) = FUN_10006d70;
      FUN_10006ba0((int)param_1);
      *(undefined4 *)(iVar1 + 0x40) = 0;
      *(undefined4 *)(iVar1 + 0x44) = 0;
      *(undefined4 *)(iVar1 + 0x4c) = 0;
    }
    *(undefined1 *)(iVar1 + 0x30) = 0;
    *(undefined4 *)(iVar1 + 0x34) = 0;
    return;
  }
  if (param_2 != 2) {
    *(undefined4 *)(*param_1 + 0x14) = 4;
    (**(code **)*param_1)(param_1);
    return;
  }
  *(code **)(iVar1 + 4) = FUN_10007070;
  return;
}



/* ==== FUN_10006ba0 @ 10006ba0 ==== 
 * signature: undefined __cdecl FUN_10006ba0(int param_1)
 * body: 10006ba0-10006cf9
 */

void __cdecl FUN_10006ba0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int local_14;
  int local_10;
  int *local_c;
  int local_8;
  
  iVar1 = *(int *)(param_1 + 0x188);
  iVar2 = *(int *)(param_1 + 0x11c);
  local_8 = 0;
  local_10 = *(int *)(param_1 + 0xcc);
  if (0 < *(int *)(param_1 + 0x24)) {
    local_14 = 0;
    local_c = (int *)(iVar1 + 8);
    do {
      iVar5 = (*(int *)(local_10 + 0x24) * *(int *)(local_10 + 0xc)) / *(int *)(param_1 + 0x11c);
      puVar3 = *(undefined4 **)(*(int *)(iVar1 + 0x38) + local_14);
      puVar9 = *(undefined4 **)(*(int *)(iVar1 + 0x3c) + local_14);
      puVar12 = (undefined4 *)*local_c;
      iVar6 = (iVar2 + 2) * iVar5;
      puVar8 = puVar9;
      puVar10 = puVar3;
      puVar11 = puVar12;
      if (0 < iVar6) {
        do {
          uVar4 = *puVar11;
          *puVar8 = uVar4;
          *puVar10 = uVar4;
          iVar6 = iVar6 + -1;
          puVar8 = puVar8 + 1;
          puVar10 = puVar10 + 1;
          puVar11 = puVar11 + 1;
        } while (iVar6 != 0);
      }
      if (0 < iVar5 * 2) {
        iVar7 = (iVar2 + -2) * iVar5;
        puVar8 = puVar9 + iVar7;
        puVar10 = puVar12 + iVar2 * iVar5;
        iVar6 = iVar5 * 2;
        puVar9 = puVar9 + iVar2 * iVar5;
        puVar12 = puVar12 + iVar7;
        do {
          *puVar8 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar8 = puVar8 + 1;
          *puVar9 = *puVar12;
          iVar6 = iVar6 + -1;
          puVar9 = puVar9 + 1;
          puVar12 = puVar12 + 1;
        } while (iVar6 != 0);
      }
      if (0 < iVar5) {
        puVar9 = puVar3 + -iVar5;
        do {
          iVar5 = iVar5 + -1;
          *puVar9 = *puVar3;
          puVar9 = puVar9 + 1;
        } while (iVar5 != 0);
      }
      local_8 = local_8 + 1;
      local_c = local_c + 1;
      local_14 = local_14 + 4;
      local_10 = local_10 + 0x54;
    } while (local_8 < *(int *)(param_1 + 0x24));
  }
  return;
}



/* ==== FUN_10006d00 @ 10006d00 ==== 
 * signature: undefined __cdecl FUN_10006d00(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10006d00-10006d6c
 */

void __cdecl FUN_10006d00(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar2 = *(int *)(param_1 + 0x188);
  if (*(char *)(iVar2 + 0x30) == '\0') {
    iVar4 = (**(code **)(*(int *)(param_1 + 0x18c) + 0xc))(param_1,iVar2 + 8);
    if (iVar4 == 0) {
      return;
    }
    *(undefined1 *)(iVar2 + 0x30) = 1;
  }
  uVar3 = *(uint *)(param_1 + 0x11c);
  puVar1 = (uint *)(iVar2 + 0x34);
  (**(code **)(*(int *)(param_1 + 400) + 4))(param_1,iVar2 + 8,puVar1,uVar3,param_2,param_3,param_4)
  ;
  if (uVar3 <= *puVar1) {
    *(undefined1 *)(iVar2 + 0x30) = 0;
    *puVar1 = 0;
  }
  return;
}



/* ==== FUN_10006d70 @ 10006d70 ==== 
 * signature: undefined __cdecl FUN_10006d70(int param_1, undefined4 param_2, uint * param_3, uint param_4)
 * body: 10006d70-10006eac
 */

void __cdecl FUN_10006d70(int param_1,undefined4 param_2,uint *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x188);
  if (*(char *)(iVar1 + 0x30) == '\0') {
    iVar2 = (**(code **)(*(int *)(param_1 + 0x18c) + 0xc))
                      (param_1,*(undefined4 *)(iVar1 + 0x38 + *(int *)(iVar1 + 0x40) * 4));
    if (iVar2 == 0) {
      return;
    }
    *(undefined1 *)(iVar1 + 0x30) = 1;
    *(int *)(iVar1 + 0x4c) = *(int *)(iVar1 + 0x4c) + 1;
  }
  iVar2 = *(int *)(iVar1 + 0x44);
  if (iVar2 != 0) {
    if (iVar2 == 1) goto LAB_10006e48;
    if (iVar2 != 2) {
      return;
    }
    (**(code **)(*(int *)(param_1 + 400) + 4))
              (param_1,*(undefined4 *)(iVar1 + 0x38 + *(int *)(iVar1 + 0x40) * 4),iVar1 + 0x34,
               *(undefined4 *)(iVar1 + 0x48),param_2,param_3,param_4);
    if (*(uint *)(iVar1 + 0x34) < *(uint *)(iVar1 + 0x48)) {
      return;
    }
    *(undefined4 *)(iVar1 + 0x44) = 0;
    if (param_4 <= *param_3) {
      return;
    }
  }
  *(undefined4 *)(iVar1 + 0x34) = 0;
  *(int *)(iVar1 + 0x48) = *(int *)(param_1 + 0x11c) + -1;
  if (*(int *)(iVar1 + 0x4c) == *(int *)(param_1 + 0x120)) {
    FUN_10006fd0(param_1);
  }
  *(undefined4 *)(iVar1 + 0x44) = 1;
LAB_10006e48:
  (**(code **)(*(int *)(param_1 + 400) + 4))
            (param_1,*(undefined4 *)(iVar1 + 0x38 + *(int *)(iVar1 + 0x40) * 4),iVar1 + 0x34,
             *(undefined4 *)(iVar1 + 0x48),param_2,param_3,param_4);
  if (*(uint *)(iVar1 + 0x48) <= *(uint *)(iVar1 + 0x34)) {
    if (*(int *)(iVar1 + 0x4c) == 1) {
      FUN_10006eb0(param_1);
    }
    *(uint *)(iVar1 + 0x40) = *(uint *)(iVar1 + 0x40) ^ 1;
    *(undefined1 *)(iVar1 + 0x30) = 0;
    *(int *)(iVar1 + 0x34) = *(int *)(param_1 + 0x11c) + 1;
    *(int *)(iVar1 + 0x48) = *(int *)(param_1 + 0x11c) + 2;
    *(undefined4 *)(iVar1 + 0x44) = 2;
  }
  return;
}



/* ==== FUN_10006eb0 @ 10006eb0 ==== 
 * signature: undefined __cdecl FUN_10006eb0(int param_1)
 * body: 10006eb0-10006fce
 */

void __cdecl FUN_10006eb0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int local_24;
  int local_20;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  int local_4;
  
  iVar1 = *(int *)(param_1 + 0x188);
  iVar2 = *(int *)(param_1 + 0x11c);
  local_4 = 0;
  local_20 = *(int *)(param_1 + 0xcc);
  if (0 < *(int *)(param_1 + 0x24)) {
    local_24 = 0;
    do {
      iVar4 = (*(int *)(local_20 + 0x24) * *(int *)(local_20 + 0xc)) / *(int *)(param_1 + 0x11c);
      local_10 = *(undefined4 **)(*(int *)(iVar1 + 0x38) + local_24);
      puVar9 = *(undefined4 **)(*(int *)(iVar1 + 0x3c) + local_24);
      if (0 < iVar4) {
        iVar5 = (iVar2 + 2) * iVar4;
        iVar6 = (iVar2 + 1) * iVar4;
        local_8 = puVar9 + iVar6;
        puVar10 = local_10 + iVar6;
        puVar7 = local_10 + -iVar4;
        puVar8 = puVar9 + -iVar4;
        local_14 = puVar9 + iVar5;
        local_c = local_10 + iVar5;
        do {
          *puVar7 = *puVar10;
          uVar3 = *local_8;
          puVar10 = puVar10 + 1;
          puVar7 = puVar7 + 1;
          local_8 = local_8 + 1;
          *puVar8 = uVar3;
          *local_c = *local_10;
          iVar4 = iVar4 + -1;
          *local_14 = *puVar9;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
          local_14 = local_14 + 1;
          local_10 = local_10 + 1;
          local_c = local_c + 1;
        } while (iVar4 != 0);
      }
      local_4 = local_4 + 1;
      local_24 = local_24 + 4;
      local_20 = local_20 + 0x54;
    } while (local_4 < *(int *)(param_1 + 0x24));
  }
  return;
}



/* ==== FUN_10006fd0 @ 10006fd0 ==== 
 * signature: undefined __cdecl FUN_10006fd0(int param_1)
 * body: 10006fd0-10007065
 */

void __cdecl FUN_10006fd0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = 0;
  iVar2 = *(int *)(param_1 + 0x188);
  iVar8 = *(int *)(param_1 + 0xcc);
  if (0 < *(int *)(param_1 + 0x24)) {
    do {
      uVar6 = *(int *)(iVar8 + 0x24) * *(int *)(iVar8 + 0xc);
      iVar3 = (int)uVar6 / *(int *)(param_1 + 0x11c);
      uVar4 = *(uint *)(iVar8 + 0x2c) % uVar6;
      if (uVar4 == 0) {
        uVar4 = uVar6;
      }
      if (iVar7 == 0) {
        *(int *)(iVar2 + 0x48) = (int)(uVar4 - 1) / iVar3 + 1;
      }
      if (0 < iVar3 * 2) {
        puVar1 = (undefined4 *)
                 (*(int *)(*(int *)(iVar2 + 0x38 + *(int *)(iVar2 + 0x40) * 4) + iVar7 * 4) +
                 uVar4 * 4);
        iVar3 = iVar3 * 2;
        puVar5 = puVar1;
        do {
          iVar3 = iVar3 + -1;
          *puVar5 = puVar1[-1];
          puVar5 = puVar5 + 1;
        } while (iVar3 != 0);
      }
      iVar7 = iVar7 + 1;
      iVar8 = iVar8 + 0x54;
    } while (iVar7 < *(int *)(param_1 + 0x24));
  }
  return;
}



/* ==== FUN_10007070 @ 10007070 ==== 
 * signature: undefined __cdecl FUN_10007070(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10007070-10007096
 */

void __cdecl FUN_10007070(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  (**(code **)(*(int *)(param_1 + 400) + 4))(param_1,0,0,0,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100070a0 @ 100070a0 ==== 
 * signature: undefined __cdecl FUN_100070a0(int param_1, char param_2)
 * body: 100070a0-100071a1
 */

void __cdecl FUN_100070a0(int param_1,char param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iStack_4;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x74);
  *(undefined4 **)(param_1 + 0x18c) = puVar1;
  *puVar1 = FUN_100071b0;
  puVar1[2] = FUN_10007230;
  puVar1[0x1c] = 0;
  if (param_2 != '\0') {
    iStack_4 = 0;
    if (0 < *(int *)(param_1 + 0x24)) {
      iVar5 = *(int *)(param_1 + 0xcc);
      puVar8 = puVar1 + 0x12;
      do {
        iVar2 = *(int *)(iVar5 + 0xc);
        iVar6 = iVar2;
        if (*(char *)(param_1 + 0xd0) != '\0') {
          iVar6 = iVar2 * 3;
        }
        iVar2 = FUN_10006730(*(int *)(iVar5 + 0x20),iVar2);
        iVar3 = FUN_10006730(*(int *)(iVar5 + 0x1c),*(int *)(iVar5 + 8));
        uVar4 = (**(code **)(*(int *)(param_1 + 4) + 0x14))(param_1,1,1,iVar3,iVar2,iVar6);
        iStack_4 = iStack_4 + 1;
        *puVar8 = uVar4;
        iVar5 = iVar5 + 0x54;
        puVar8 = puVar8 + 1;
      } while (iStack_4 < *(int *)(param_1 + 0x24));
    }
    puVar1[1] = FUN_100074e0;
    puVar1[3] = FUN_10007710;
    puVar1[4] = puVar1 + 0x12;
    return;
  }
  iVar5 = (**(code **)(*(int *)(param_1 + 4) + 4))(param_1,1,0x500);
  piVar7 = puVar1 + 8;
  iVar2 = 10;
  do {
    *piVar7 = iVar5;
    piVar7 = piVar7 + 1;
    iVar5 = iVar5 + 0x80;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar1[1] = FUN_100074d0;
  puVar1[3] = FUN_10007280;
  puVar1[4] = 0;
  return;
}



/* ==== FUN_100071b0 @ 100071b0 ==== 
 * signature: undefined __cdecl FUN_100071b0(int param_1)
 * body: 100071b0-100071c7
 */

void __cdecl FUN_100071b0(int param_1)

{
  *(undefined4 *)(param_1 + 0x88) = 0;
  FUN_100071d0(param_1);
  return;
}



/* ==== FUN_100071d0 @ 100071d0 ==== 
 * signature: undefined __cdecl FUN_100071d0(int param_1)
 * body: 100071d0-10007225
 */

void __cdecl FUN_100071d0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x18c);
  if (1 < *(int *)(param_1 + 0x128)) {
    *(undefined4 *)(iVar1 + 0x1c) = 1;
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(iVar1 + 0x18) = 0;
    return;
  }
  if (*(uint *)(param_1 + 0x88) < *(int *)(param_1 + 0x120) - 1U) {
    *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(*(int *)(param_1 + 300) + 0xc);
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(iVar1 + 0x18) = 0;
    return;
  }
  *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(*(int *)(param_1 + 300) + 0x48);
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  return;
}



/* ==== FUN_10007230 @ 10007230 ==== 
 * signature: undefined __cdecl FUN_10007230(int param_1)
 * body: 10007230-10007271
 */

void __cdecl FUN_10007230(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 0x18c);
  if (*(int *)(iVar1 + 0x10) != 0) {
    if (*(char *)(param_1 + 0x49) != '\0') {
      uVar2 = FUN_100078d0(param_1);
      if ((char)uVar2 != '\0') {
        *(code **)(iVar1 + 0xc) = FUN_100079d0;
        goto LAB_10007265;
      }
    }
    *(code **)(iVar1 + 0xc) = FUN_10007710;
  }
LAB_10007265:
  *(undefined4 *)(param_1 + 0x90) = 0;
  return;
}



/* ==== FUN_10007280 @ 10007280 ==== 
 * signature: undefined4 __cdecl FUN_10007280(int param_1, int * param_2)
 * body: 10007280-100074c0
 */

undefined4 __cdecl FUN_10007280(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_3c;
  uint local_38;
  int iStack_30;
  int iStack_24;
  undefined4 *puStack_20;
  int *piStack_1c;
  int *piStack_18;
  int iStack_14;
  int iStack_4;
  
  iVar1 = *(int *)(param_1 + 0x18c);
  uVar7 = *(int *)(param_1 + 0x13c) - 1;
  local_3c = *(int *)(iVar1 + 0x18);
  iVar2 = *(int *)(param_1 + 0x120);
  if (local_3c < *(int *)(iVar1 + 0x1c)) {
    do {
      local_38 = *(uint *)(iVar1 + 0x14);
      if (local_38 <= uVar7) {
        do {
          FUN_100067c0(*(undefined4 **)(iVar1 + 0x20),*(int *)(param_1 + 0x144) << 7);
          cVar6 = (**(code **)(*(int *)(param_1 + 0x19c) + 4))(param_1,(undefined4 *)(iVar1 + 0x20))
          ;
          if (cVar6 == '\0') {
            *(int *)(iVar1 + 0x18) = local_3c;
            *(uint *)(iVar1 + 0x14) = local_38;
            return 0;
          }
          iVar10 = 0;
          iStack_14 = 0;
          if (0 < *(int *)(param_1 + 0x128)) {
            piStack_18 = (int *)(param_1 + 300);
            piStack_1c = param_2;
            do {
              iVar3 = *piStack_18;
              if (*(char *)(iVar3 + 0x30) == '\0') {
                iVar10 = iVar10 + *(int *)(iVar3 + 0x3c);
              }
              else {
                pcVar4 = *(code **)(*(int *)(param_1 + 0x1a0) + 4 + *(int *)(iVar3 + 4) * 4);
                if (local_38 < uVar7) {
                  iVar8 = *(int *)(iVar3 + 0x34);
                }
                else {
                  iVar8 = *(int *)(iVar3 + 0x44);
                }
                iStack_30 = 0;
                iVar9 = *(int *)(iVar3 + 0x24) * local_3c * 4 + *piStack_1c;
                iVar5 = *(int *)(iVar3 + 0x40);
                if (0 < *(int *)(iVar3 + 0x38)) {
                  do {
                    if (((*(uint *)(param_1 + 0x88) < iVar2 - 1U) ||
                        (local_3c + iStack_30 < *(int *)(iVar3 + 0x48))) && (0 < iVar8)) {
                      puStack_20 = (undefined4 *)(iVar1 + 0x20 + iVar10 * 4);
                      iStack_24 = iVar5 * local_38;
                      iStack_4 = iVar8;
                      do {
                        (*pcVar4)(param_1,iVar3,*puStack_20,iVar9,iStack_24);
                        puStack_20 = puStack_20 + 1;
                        iStack_24 = iStack_24 + *(int *)(iVar3 + 0x24);
                        iStack_4 = iStack_4 + -1;
                      } while (iStack_4 != 0);
                    }
                    iVar10 = iVar10 + *(int *)(iVar3 + 0x34);
                    iStack_30 = iStack_30 + 1;
                    iVar9 = iVar9 + *(int *)(iVar3 + 0x24) * 4;
                  } while (iStack_30 < *(int *)(iVar3 + 0x38));
                }
              }
              piStack_1c = piStack_1c + 1;
              piStack_18 = piStack_18 + 1;
              iStack_14 = iStack_14 + 1;
            } while (iStack_14 < *(int *)(param_1 + 0x128));
          }
          local_38 = local_38 + 1;
        } while (local_38 <= uVar7);
      }
      local_3c = local_3c + 1;
      *(undefined4 *)(iVar1 + 0x14) = 0;
    } while (local_3c < *(int *)(iVar1 + 0x1c));
  }
  uVar7 = *(int *)(param_1 + 0x88) + 1;
  *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 1;
  *(uint *)(param_1 + 0x88) = uVar7;
  if (uVar7 < *(uint *)(param_1 + 0x120)) {
    FUN_100071d0(param_1);
    return 3;
  }
  (**(code **)(*(int *)(param_1 + 0x194) + 0xc))();
  return 4;
}



/* ==== FUN_100074d0 @ 100074d0 ==== 
 * signature: undefined4 __stdcall FUN_100074d0(void)
 * body: 100074d0-100074d2
 */

undefined4 FUN_100074d0(void)

{
  return 0;
}



/* ==== FUN_100074e0 @ 100074e0 ==== 
 * signature: undefined4 __cdecl FUN_100074e0(int param_1)
 * body: 100074e0-10007704
 */

undefined4 __cdecl FUN_100074e0(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int local_34;
  uint local_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int *piStack_20;
  int iStack_1c;
  int local_18;
  int local_10 [4];
  
  iVar1 = *(int *)(param_1 + 0x18c);
  iVar7 = 0;
  if (0 < *(int *)(param_1 + 0x128)) {
    piVar6 = (int *)(param_1 + 300);
    piVar8 = local_10;
    do {
      iVar3 = *piVar6;
      iVar9 = *(int *)(iVar3 + 0xc);
      piVar6 = piVar6 + 1;
      iVar7 = iVar7 + 1;
      iVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x20))
                        (param_1,*(undefined4 *)(iVar1 + 0x48 + *(int *)(iVar3 + 4) * 4),
                         *(int *)(param_1 + 0x88) * iVar9,iVar9,1);
      *piVar8 = iVar3;
      piVar8 = piVar8 + 1;
    } while (iVar7 < *(int *)(param_1 + 0x128));
  }
  local_34 = *(int *)(iVar1 + 0x18);
  if (local_34 < *(int *)(iVar1 + 0x1c)) {
    local_18 = local_34 << 2;
    do {
      local_30 = *(uint *)(iVar1 + 0x14);
      if (local_30 < *(uint *)(param_1 + 0x13c)) {
        do {
          iStack_2c = 0;
          iStack_1c = 0;
          if (0 < *(int *)(param_1 + 0x128)) {
            piStack_20 = local_10;
            piVar6 = (int *)(param_1 + 300);
            do {
              iVar7 = *piVar6;
              iStack_24 = 0;
              iVar3 = *(int *)(iVar7 + 0x34);
              if (0 < *(int *)(iVar7 + 0x38)) {
                piVar8 = (int *)(*piStack_20 + local_18);
                do {
                  iStack_28 = 0;
                  iVar9 = *piVar8 + iVar3 * local_30 * 0x80;
                  if (0 < *(int *)(iVar7 + 0x34)) {
                    piVar5 = (int *)(iVar1 + 0x20 + iStack_2c * 4);
                    do {
                      *piVar5 = iVar9;
                      piVar5 = piVar5 + 1;
                      iVar9 = iVar9 + 0x80;
                      iStack_2c = iStack_2c + 1;
                      iStack_28 = iStack_28 + 1;
                    } while (iStack_28 < *(int *)(iVar7 + 0x34));
                  }
                  piVar8 = piVar8 + 1;
                  iStack_24 = iStack_24 + 1;
                } while (iStack_24 < *(int *)(iVar7 + 0x38));
              }
              piVar6 = piVar6 + 1;
              piStack_20 = piStack_20 + 1;
              iStack_1c = iStack_1c + 1;
            } while (iStack_1c < *(int *)(param_1 + 0x128));
          }
          cVar2 = (**(code **)(*(int *)(param_1 + 0x19c) + 4))(param_1,iVar1 + 0x20);
          if (cVar2 == '\0') {
            *(int *)(iVar1 + 0x18) = local_34;
            *(uint *)(iVar1 + 0x14) = local_30;
            return 0;
          }
          local_30 = local_30 + 1;
        } while (local_30 < *(uint *)(param_1 + 0x13c));
      }
      local_34 = local_34 + 1;
      local_18 = local_18 + 4;
      *(undefined4 *)(iVar1 + 0x14) = 0;
    } while (local_34 < *(int *)(iVar1 + 0x1c));
  }
  uVar4 = *(int *)(param_1 + 0x88) + 1;
  *(uint *)(param_1 + 0x88) = uVar4;
  if (uVar4 < *(uint *)(param_1 + 0x120)) {
    FUN_100071d0(param_1);
    return 3;
  }
  (**(code **)(*(int *)(param_1 + 0x194) + 0xc))(param_1);
  return 4;
}



/* ==== FUN_10007710 @ 10007710 ==== 
 * signature: int __cdecl FUN_10007710(int param_1, int * param_2)
 * body: 10007710-100078c0
 */

int __cdecl FUN_10007710(int param_1,int *param_2)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iStack_24;
  int *piStack_20;
  int *piStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  int iStack_10;
  uint uStack_4;
  
  iVar1 = *(int *)(param_1 + 0x120);
  iVar4 = *(int *)(param_1 + 0x18c);
  while ((*(int *)(param_1 + 0x84) < *(int *)(param_1 + 0x8c) ||
         ((*(int *)(param_1 + 0x8c) == *(int *)(param_1 + 0x84) &&
          (*(uint *)(param_1 + 0x88) <= *(uint *)(param_1 + 0x90)))))) {
    iVar3 = (*(code *)**(undefined4 **)(param_1 + 0x194))(param_1);
    if (iVar3 == 0) {
      return 0;
    }
  }
  iStack_10 = 0;
  iVar3 = *(int *)(param_1 + 0xcc);
  if (0 < *(int *)(param_1 + 0x24)) {
    puStack_14 = (undefined4 *)(iVar4 + 0x48);
    piStack_1c = param_2;
    iStack_18 = 0;
    do {
      if (*(char *)(iVar3 + 0x30) != '\0') {
        piStack_20 = (int *)(**(code **)(*(int *)(param_1 + 4) + 0x20))
                                      (param_1,*puStack_14,
                                       *(int *)(param_1 + 0x90) * *(int *)(iVar3 + 0xc),
                                       *(int *)(iVar3 + 0xc),0);
        if (*(uint *)(param_1 + 0x90) < iVar1 - 1U) {
          uStack_4 = *(uint *)(iVar3 + 0xc);
        }
        else {
          uStack_4 = *(uint *)(iVar3 + 0x20) % *(uint *)(iVar3 + 0xc);
          if (uStack_4 == 0) {
            uStack_4 = *(uint *)(iVar3 + 0xc);
          }
        }
        pcVar2 = *(code **)(*(int *)(param_1 + 0x1a0) + 4 + iStack_18);
        iStack_24 = *piStack_1c;
        if (0 < (int)uStack_4) {
          do {
            iVar5 = 0;
            uVar6 = 0;
            iVar4 = *piStack_20;
            if (*(int *)(iVar3 + 0x1c) != 0) {
              do {
                uVar6 = uVar6 + 1;
                (*pcVar2)(param_1,iVar3,iVar4,iStack_24,iVar5);
                iVar5 = iVar5 + *(int *)(iVar3 + 0x24);
                iVar4 = iVar4 + 0x80;
              } while (uVar6 < *(uint *)(iVar3 + 0x1c));
            }
            piStack_20 = piStack_20 + 1;
            iStack_24 = iStack_24 + *(int *)(iVar3 + 0x24) * 4;
            uStack_4 = uStack_4 - 1;
          } while (uStack_4 != 0);
        }
      }
      iVar3 = iVar3 + 0x54;
      iStack_10 = iStack_10 + 1;
      piStack_1c = piStack_1c + 1;
      iStack_18 = iStack_18 + 4;
      puStack_14 = puStack_14 + 1;
    } while (iStack_10 < *(int *)(param_1 + 0x24));
  }
  uVar6 = *(int *)(param_1 + 0x90) + 1;
  *(uint *)(param_1 + 0x90) = uVar6;
  return 4 - (uint)(uVar6 < *(uint *)(param_1 + 0x120));
}



/* ==== FUN_100078d0 @ 100078d0 ==== 
 * signature: uint __cdecl FUN_100078d0(int param_1)
 * body: 100078d0-100079cf
 */

uint __cdecl FUN_100078d0(int param_1)

{
  uint in_EAX;
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  short *psVar7;
  int *piVar8;
  undefined1 local_9;
  int *local_8;
  int *local_4;
  
  local_9 = 0;
  iVar5 = *(int *)(param_1 + 0x18c);
  if ((*(char *)(param_1 + 0xd0) == '\0') || (*(int *)(param_1 + 0x94) == 0)) {
    return in_EAX & 0xffffff00;
  }
  if (*(int *)(iVar5 + 0x70) == 0) {
    uVar1 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,*(int *)(param_1 + 0x24) * 0x18);
    *(undefined4 *)(iVar5 + 0x70) = uVar1;
  }
  piVar6 = *(int **)(iVar5 + 0x70);
  iVar4 = 0;
  iVar5 = *(int *)(param_1 + 0xcc);
  local_4 = (int *)0x0;
  local_8 = piVar6;
  if (0 < *(int *)(param_1 + 0x24)) {
    do {
      psVar7 = *(short **)(iVar5 + 0x4c);
      if (psVar7 == (short *)0x0) {
        return (uint)piVar6 & 0xffffff00;
      }
      uVar2 = 0;
      do {
        if (*psVar7 == 0) {
          return uVar2 & 0xffffff00;
        }
        psVar7 = psVar7 + 1;
        uVar2 = uVar2 + 1;
      } while ((int)uVar2 < 6);
      piVar6 = (int *)(*(int *)(param_1 + 0x94) + iVar4);
      if (*piVar6 < 0) {
        return uVar2 & 0xffffff00;
      }
      iVar3 = 5;
      piVar8 = local_8;
      do {
        piVar8 = piVar8 + 1;
        piVar6 = piVar6 + 1;
        *piVar8 = *piVar6;
        if (*piVar6 != 0) {
          local_9 = 1;
        }
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      iVar4 = iVar4 + 0x100;
      iVar5 = iVar5 + 0x54;
      local_8 = local_8 + 6;
      piVar6 = (int *)((int)local_4 + 1);
      local_4 = piVar6;
    } while ((int)piVar6 < *(int *)(param_1 + 0x24));
  }
  return CONCAT31((int3)((uint)piVar6 >> 8),local_9);
}



/* ==== FUN_100079d0 @ 100079d0 ==== 
 * signature: int __cdecl FUN_100079d0(int param_1, int * param_2)
 * body: 100079d0-1000804f
 */

int __cdecl FUN_100079d0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  ushort *puVar3;
  code *pcVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  short *psVar20;
  int iStack_100;
  uint uStack_fc;
  int iStack_f8;
  int iStack_f0;
  int iStack_ec;
  int iStack_d4;
  int iStack_d0;
  int iStack_cc;
  short *psStack_c8;
  short *psStack_c4;
  undefined4 *puStack_c0;
  int iStack_bc;
  int iStack_b8;
  uint uStack_b4;
  int iStack_b0;
  undefined4 *puStack_ac;
  int iStack_a4;
  int iStack_a0;
  int *piStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  undefined4 uStack_80;
  short sStack_7c;
  short sStack_70;
  short sStack_6e;
  short sStack_60;
  
  iVar1 = *(int *)(param_1 + 0x18c);
  iVar2 = *(int *)(param_1 + 0x120);
  while( true ) {
    if (((*(int *)(param_1 + 0x8c) < *(int *)(param_1 + 0x84)) ||
        (*(char *)((int)*(undefined4 **)(param_1 + 0x194) + 0x11) != '\0')) ||
       ((*(int *)(param_1 + 0x8c) == *(int *)(param_1 + 0x84) &&
        ((uint)(*(int *)(param_1 + 0x170) == 0) + *(int *)(param_1 + 0x90) <
         *(uint *)(param_1 + 0x88))))) break;
    iVar7 = (*(code *)**(undefined4 **)(param_1 + 0x194))(param_1);
    if (iVar7 == 0) {
      return 0;
    }
  }
  iStack_8c = 0;
  iStack_100 = *(int *)(param_1 + 0xcc);
  if (0 < *(int *)(param_1 + 0x24)) {
    puStack_ac = (undefined4 *)(iVar1 + 0x48);
    piStack_98 = param_2;
    iStack_94 = 0;
    iStack_90 = 0;
    do {
      if (*(char *)(iStack_100 + 0x30) != '\0') {
        uVar13 = *(uint *)(param_1 + 0x90);
        if (uVar13 < iVar2 - 1U) {
          uStack_fc = *(uint *)(iStack_100 + 0xc);
          bVar5 = false;
          uVar8 = uStack_fc * 2;
        }
        else {
          uStack_fc = *(uint *)(iStack_100 + 0x20) % *(uint *)(iStack_100 + 0xc);
          if (uStack_fc == 0) {
            uStack_fc = *(uint *)(iStack_100 + 0xc);
          }
          bVar5 = true;
          uVar8 = uStack_fc;
        }
        if (uVar13 == 0) {
          puStack_c0 = (undefined4 *)
                       (**(code **)(*(int *)(param_1 + 4) + 0x20))(param_1,*puStack_ac,0,uVar8,0);
        }
        else {
          iVar7 = *(int *)(iStack_100 + 0xc);
          iVar7 = (**(code **)(*(int *)(param_1 + 4) + 0x20))
                            (param_1,*puStack_ac,(uVar13 - 1) * iVar7,uVar8 + iVar7,0);
          puStack_c0 = (undefined4 *)(iVar7 + *(int *)(iStack_100 + 0xc) * 4);
        }
        iVar7 = *(int *)(iVar1 + 0x70) + iStack_90;
        puVar3 = *(ushort **)(iStack_100 + 0x4c);
        uVar8 = (uint)*puVar3;
        uVar14 = (uint)puVar3[1];
        uVar15 = (uint)puVar3[2];
        uVar16 = (uint)puVar3[3];
        uVar17 = (uint)puVar3[4];
        uVar18 = (uint)puVar3[5];
        iStack_bc = 0;
        pcVar4 = *(code **)(*(int *)(param_1 + 0x1a0) + 4 + iStack_94);
        iStack_b0 = *piStack_98;
        if (0 < (int)uStack_fc) {
          do {
            psVar20 = (short *)*puStack_c0;
            if ((uVar13 != 0) || (psStack_c8 = psVar20, iStack_bc != 0)) {
              psStack_c8 = (short *)puStack_c0[-1];
            }
            if ((!bVar5) || (psStack_c4 = psVar20, uStack_fc - iStack_bc != 1)) {
              psStack_c4 = (short *)puStack_c0[1];
            }
            iStack_d4 = (int)*psStack_c8;
            iStack_d0 = (int)*psVar20;
            iStack_a0 = 0;
            iStack_cc = (int)*psStack_c4;
            uStack_b4 = 0;
            uVar9 = *(int *)(iStack_100 + 0x1c) - 1;
            iVar12 = iStack_d4;
            iStack_b8 = iStack_d0;
            iStack_a4 = iStack_cc;
            do {
              iVar6 = iStack_d4;
              FUN_100067a0((undefined4 *)psVar20,&uStack_80,1);
              iStack_f8 = iStack_d0;
              iStack_f0 = iStack_d4;
              iStack_ec = iStack_cc;
              if (uStack_b4 < uVar9) {
                iStack_f8 = (int)psVar20[0x40];
                iStack_f0 = (int)psStack_c8[0x40];
                iStack_ec = (int)psStack_c4[0x40];
              }
              iVar19 = *(int *)(iVar7 + 4);
              if ((iVar19 != 0) && (uStack_80._2_2_ == 0)) {
                iVar10 = (iStack_b8 - iStack_f8) * uVar8;
                iVar11 = iVar10 * 0x24;
                if (iVar11 < 0) {
                  iVar11 = (int)(uVar14 * 0x80 + iVar10 * -0x24) / (int)(uVar14 << 8);
                  if ((0 < iVar19) && (iVar19 = 1 << ((byte)iVar19 & 0x1f), iVar19 <= iVar11)) {
                    iVar11 = iVar19 + -1;
                  }
                  iVar11 = -iVar11;
                }
                else {
                  iVar11 = (int)(uVar14 * 0x80 + iVar11) / (int)(uVar14 << 8);
                  if ((0 < iVar19) && (iVar19 = 1 << ((byte)iVar19 & 0x1f), iVar19 <= iVar11)) {
                    iVar11 = iVar19 + -1;
                  }
                }
                uStack_80._2_2_ = (short)iVar11;
              }
              iVar19 = *(int *)(iVar7 + 8);
              if ((iVar19 != 0) && (sStack_70 == 0)) {
                iVar10 = (iStack_d4 - iStack_cc) * uVar8;
                iVar11 = iVar10 * 0x24;
                if (iVar11 < 0) {
                  iVar11 = (int)(uVar15 * 0x80 + iVar10 * -0x24) / (int)(uVar15 << 8);
                  if ((0 < iVar19) && (iVar19 = 1 << ((byte)iVar19 & 0x1f), iVar19 <= iVar11)) {
                    iVar11 = iVar19 + -1;
                  }
                  iVar11 = -iVar11;
                }
                else {
                  iVar11 = (int)(uVar15 * 0x80 + iVar11) / (int)(uVar15 << 8);
                  if ((0 < iVar19) && (iVar19 = 1 << ((byte)iVar19 & 0x1f), iVar19 <= iVar11)) {
                    iVar11 = iVar19 + -1;
                  }
                }
                sStack_70 = (short)iVar11;
              }
              iVar19 = *(int *)(iVar7 + 0xc);
              if ((iVar19 != 0) && (sStack_60 == 0)) {
                iVar10 = (iStack_d4 + iStack_d0 * -2 + iStack_cc) * uVar8;
                iVar11 = iVar10 * 9;
                if (iVar11 < 0) {
                  iVar11 = (int)(uVar16 * 0x80 + iVar10 * -9) / (int)(uVar16 << 8);
                  if ((0 < iVar19) && (iVar19 = 1 << ((byte)iVar19 & 0x1f), iVar19 <= iVar11)) {
                    iVar11 = iVar19 + -1;
                  }
                  iVar11 = -iVar11;
                }
                else {
                  iVar11 = (int)(uVar16 * 0x80 + iVar11) / (int)(uVar16 << 8);
                  if ((0 < iVar19) && (iVar19 = 1 << ((byte)iVar19 & 0x1f), iVar19 <= iVar11)) {
                    iVar11 = iVar19 + -1;
                  }
                }
                sStack_60 = (short)iVar11;
              }
              iVar19 = *(int *)(iVar7 + 0x10);
              if ((iVar19 != 0) && (sStack_6e == 0)) {
                iVar11 = (((iVar12 - iStack_a4) - iStack_f0) + iStack_ec) * uVar8;
                iVar12 = iVar11 * 5;
                if (iVar12 < 0) {
                  iVar12 = (int)(uVar17 * 0x80 + iVar11 * -5) / (int)(uVar17 << 8);
                  if ((0 < iVar19) && (iVar19 = 1 << ((byte)iVar19 & 0x1f), iVar19 <= iVar12)) {
                    iVar12 = iVar19 + -1;
                  }
                  iVar12 = -iVar12;
                }
                else {
                  iVar12 = (int)(uVar17 * 0x80 + iVar12) / (int)(uVar17 << 8);
                  if ((0 < iVar19) && (iVar19 = 1 << ((byte)iVar19 & 0x1f), iVar19 <= iVar12)) {
                    iVar12 = iVar19 + -1;
                  }
                }
                sStack_6e = (short)iVar12;
              }
              iVar12 = *(int *)(iVar7 + 0x14);
              if ((iVar12 != 0) && (sStack_7c == 0)) {
                iVar11 = (iStack_f8 + iStack_d0 * -2 + iStack_b8) * uVar8;
                iVar19 = iVar11 * 9;
                if (iVar19 < 0) {
                  iVar19 = (int)(uVar18 * 0x80 + iVar11 * -9) / (int)(uVar18 << 8);
                  if ((0 < iVar12) && (iVar12 = 1 << ((byte)iVar12 & 0x1f), iVar12 <= iVar19)) {
                    iVar19 = iVar12 + -1;
                  }
                  iVar19 = -iVar19;
                }
                else {
                  iVar19 = (int)(uVar18 * 0x80 + iVar19) / (int)(uVar18 << 8);
                  if ((0 < iVar12) && (iVar12 = 1 << ((byte)iVar12 & 0x1f), iVar12 <= iVar19)) {
                    iVar19 = iVar12 + -1;
                  }
                }
                sStack_7c = (short)iVar19;
              }
              (*pcVar4)(param_1,iStack_100,&uStack_80,iStack_b0,iStack_a0);
              iStack_d4 = iStack_f0;
              iStack_b8 = iStack_d0;
              iStack_d0 = iStack_f8;
              iStack_a4 = iStack_cc;
              iStack_cc = iStack_ec;
              uStack_b4 = uStack_b4 + 1;
              psVar20 = psVar20 + 0x40;
              psStack_c8 = psStack_c8 + 0x40;
              psStack_c4 = psStack_c4 + 0x40;
              iStack_a0 = iStack_a0 + *(int *)(iStack_100 + 0x24);
              iVar12 = iVar6;
            } while (uStack_b4 <= uVar9);
            iStack_bc = iStack_bc + 1;
            puStack_c0 = puStack_c0 + 1;
            iStack_b0 = iStack_b0 + *(int *)(iStack_100 + 0x24) * 4;
          } while (iStack_bc < (int)uStack_fc);
        }
      }
      piStack_98 = piStack_98 + 1;
      iStack_94 = iStack_94 + 4;
      iStack_8c = iStack_8c + 1;
      iStack_90 = iStack_90 + 0x18;
      puStack_ac = puStack_ac + 1;
      iStack_100 = iStack_100 + 0x54;
    } while (iStack_8c < *(int *)(param_1 + 0x24));
  }
  uVar13 = *(int *)(param_1 + 0x90) + 1;
  *(uint *)(param_1 + 0x90) = uVar13;
  return 4 - (uint)(uVar13 < *(uint *)(param_1 + 0x120));
}



/* ==== FUN_10008050 @ 10008050 ==== 
 * signature: byte * __cdecl FUN_10008050(int param_1, int param_2, int * param_3)
 * body: 10008050-1000822b
 */

byte * __cdecl FUN_10008050(int param_1,int param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  char cVar8;
  int iVar9;
  byte *unaff_EBP;
  int iVar10;
  char *pcVar11;
  undefined4 *puVar12;
  int iStack_520;
  int iStack_51c;
  int *piStack_514;
  int iStack_50c;
  char local_508 [256];
  int aiStack_408 [258];
  
  if (*param_3 == 0) {
    iVar3 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x5d4);
    *param_3 = iVar3;
  }
  iVar3 = *param_3;
  iVar10 = 0;
  iVar9 = 1;
  *(int *)(iVar3 + 0xd0) = param_2;
  do {
    bVar1 = *(byte *)(iVar9 + param_2);
    if (bVar1 != 0) {
      pcVar11 = local_508 + iVar10;
      cVar8 = (char)iVar9;
      iVar10 = iVar10 + (uint)bVar1;
      for (uVar5 = (uint)(bVar1 >> 2); uVar5 != 0; uVar5 = uVar5 - 1) {
        *(uint *)pcVar11 = CONCAT22(CONCAT11(cVar8,cVar8),CONCAT11(cVar8,cVar8));
        pcVar11 = pcVar11 + 4;
      }
      for (uVar5 = bVar1 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar11 = cVar8;
        pcVar11 = pcVar11 + 1;
      }
    }
    iVar9 = iVar9 + 1;
  } while (iVar9 < 0x11);
  iVar6 = 0;
  iVar9 = 0;
  local_508[iVar10] = '\0';
  iVar10 = (int)local_508[0];
  while (local_508[iVar6] != '\0') {
    if (local_508[iVar6] == iVar10) {
      piVar4 = aiStack_408 + iVar6 + 1;
      iVar7 = iVar6;
      do {
        *piVar4 = iVar9;
        piVar4 = piVar4 + 1;
        iVar6 = iVar7 + 1;
        iVar9 = iVar9 + 1;
        iVar2 = iVar7 + 1;
        iVar7 = iVar6;
      } while (local_508[iVar2] == iVar10);
    }
    iVar9 = iVar9 * 2;
    iVar10 = iVar10 + 1;
  }
  iVar10 = 0;
  iVar9 = 1;
  piVar4 = (int *)(iVar3 + 0x48);
  do {
    if (*(byte *)(param_2 + iVar9) == 0) {
      *piVar4 = -1;
    }
    else {
      iVar6 = aiStack_408[iVar10 + 1];
      piVar4[0x12] = iVar10;
      piVar4[-0x11] = iVar6;
      iVar10 = iVar10 + (uint)*(byte *)(param_2 + iVar9);
      *piVar4 = aiStack_408[iVar10];
    }
    piVar4 = piVar4 + 1;
    iVar9 = iVar9 + 1;
  } while (iVar9 < 0x11);
  *(undefined4 *)(iVar3 + 0x88) = 0xfffff;
  puVar12 = (undefined4 *)(iVar3 + 0xd4);
  for (iVar9 = 0x100; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar12 = 0;
    puVar12 = puVar12 + 1;
  }
  iStack_520 = 1;
  iStack_51c = 0;
  do {
    iStack_50c = 1;
    if (*(byte *)(iStack_520 + param_2) != 0) {
      piStack_514 = aiStack_408 + iStack_51c + 1;
      iVar9 = 1 << (8U - (char)iStack_520 & 0x1f);
      do {
        iVar10 = *piStack_514 << (8U - (char)iStack_520 & 0x1f);
        if (0 < iVar9) {
          piVar4 = (int *)(iVar3 + 0xd4 + iVar10 * 4);
          iVar6 = iVar9;
          do {
            *piVar4 = iStack_520;
            piVar4 = piVar4 + 1;
            iVar6 = iVar6 + -1;
            *(undefined1 *)(iVar10 + 0x4d4 + iVar3) = *(undefined1 *)(iStack_51c + 0x11 + param_2);
            iVar10 = iVar10 + 1;
          } while (iVar6 != 0);
        }
        iStack_50c = iStack_50c + 1;
        iStack_51c = iStack_51c + 1;
        piStack_514 = piStack_514 + 1;
      } while (iStack_50c <= (int)(uint)*(byte *)(iStack_520 + param_2));
    }
    iStack_520 = iStack_520 + 1;
  } while (iStack_520 < 9);
  return unaff_EBP;
}



/* ==== FUN_10008230 @ 10008230 ==== 
 * signature: undefined4 __cdecl FUN_10008230(undefined4 * param_1, uint param_2, int param_3, int param_4)
 * body: 10008230-1000832c
 */

undefined4 __cdecl FUN_10008230(undefined4 *param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  
  pbVar3 = (byte *)*param_1;
  iVar2 = param_1[1];
  for (; param_3 < 0x19; param_3 = param_3 + 8) {
    if (param_1[2] == 0) {
      if (iVar2 == 0) {
        uVar1 = (**(code **)(*(int *)(param_1[5] + 0x18) + 0xc))(param_1[5]);
        if ((char)uVar1 == '\0') {
          return uVar1 & 0xffffff00;
        }
        pbVar3 = (byte *)**(undefined4 **)(param_1[5] + 0x18);
        iVar2 = (*(undefined4 **)(param_1[5] + 0x18))[1];
      }
      iVar2 = iVar2 + -1;
      uVar1 = (uint)*pbVar3;
      pbVar3 = pbVar3 + 1;
      if (uVar1 == 0xff) {
        do {
          if (iVar2 == 0) {
            uVar1 = (**(code **)(*(int *)(param_1[5] + 0x18) + 0xc))(param_1[5]);
            if ((char)uVar1 == '\0') {
              return uVar1 & 0xffffff00;
            }
            pbVar3 = (byte *)**(undefined4 **)(param_1[5] + 0x18);
            iVar2 = (*(undefined4 **)(param_1[5] + 0x18))[1];
          }
          iVar2 = iVar2 + -1;
          uVar1 = (uint)*pbVar3;
          pbVar3 = pbVar3 + 1;
        } while (uVar1 == 0xff);
        if (uVar1 != 0) {
          param_1[2] = uVar1;
          goto LAB_100082be;
        }
        uVar1 = 0xff;
      }
    }
    else {
LAB_100082be:
      if (param_4 <= param_3) break;
      if (*(char *)param_1[6] == '\0') {
        *(undefined4 *)(*(int *)param_1[5] + 0x14) = 0x6f;
        (**(code **)(*(int *)param_1[5] + 4))((int *)param_1[5],0xffffffff);
        *(undefined1 *)param_1[6] = 1;
      }
      uVar1 = 0;
    }
    param_2 = param_2 << 8 | uVar1;
  }
  *param_1 = pbVar3;
  param_1[1] = iVar2;
  param_1[3] = param_2;
  param_1[4] = param_3;
  return CONCAT31((int3)((uint)param_3 >> 8),1);
}



/* ==== FUN_10008330 @ 10008330 ==== 
 * signature: uint __cdecl FUN_10008330(undefined4 * param_1, uint param_2, int param_3, int param_4, int param_5)
 * body: 10008330-10008443
 */

uint __cdecl FUN_10008330(undefined4 *param_1,uint param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int local_4;
  
  local_4 = param_5;
  if (param_3 < param_5) {
    uVar1 = FUN_10008230(param_1,param_2,param_3,param_5);
    if ((char)uVar1 == '\0') {
      return 0xffffffff;
    }
    param_2 = param_1[3];
    param_3 = param_1[4];
  }
  iVar2 = param_3 - param_5;
  uVar4 = (int)param_2 >> ((byte)iVar2 & 0x1f) & (1 << ((byte)param_5 & 0x1f)) - 1U;
  piVar3 = (int *)(param_4 + 0x44 + param_5 * 4);
  if (*piVar3 < (int)uVar4) {
    do {
      if (iVar2 < 1) {
        uVar1 = FUN_10008230(param_1,param_2,iVar2,1);
        if ((char)uVar1 == '\0') {
          return 0xffffffff;
        }
        param_2 = param_1[3];
        iVar2 = param_1[4];
      }
      iVar2 = iVar2 + -1;
      piVar3 = piVar3 + 1;
      local_4 = local_4 + 1;
      uVar4 = uVar4 * 2 | (int)param_2 >> ((byte)iVar2 & 0x1f) & 1U;
    } while (*piVar3 < (int)uVar4);
  }
  param_1[3] = param_2;
  param_1[4] = iVar2;
  if (local_4 < 0x11) {
    piVar3 = (int *)(param_4 + local_4 * 4);
    return (uint)*(byte *)(((*(int *)(param_4 + 0xd0) + piVar3[0x23]) - *piVar3) + 0x11 + uVar4);
  }
  *(undefined4 *)(*(int *)param_1[5] + 0x14) = 0x70;
  (**(code **)(*(int *)param_1[5] + 4))((int *)param_1[5],0xffffffff);
  return 0;
}



/* ==== FUN_10008450 @ 10008450 ==== 
 * signature: undefined __cdecl FUN_10008450(int param_1)
 * body: 10008450-1000848b
 */

void __cdecl FUN_10008450(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x48);
  *(undefined4 **)(param_1 + 0x19c) = puVar1;
  *puVar1 = FUN_10008490;
  iVar2 = 4;
  puVar1[1] = FUN_100085e0;
  puVar1 = puVar1 + 0xe;
  do {
    *puVar1 = 0;
    iVar2 = iVar2 + -1;
    puVar1[-4] = 0;
    puVar1 = puVar1 + 1;
  } while (iVar2 != 0);
  return;
}



/* ==== FUN_10008490 @ 10008490 ==== 
 * signature: undefined __cdecl FUN_10008490(int * param_1)
 * body: 10008490-100085d0
 */

void __cdecl FUN_10008490(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 *local_c;
  int *local_8;
  int local_4;
  
  iVar1 = param_1[0x67];
  if ((((param_1[0x5c] != 0) || (param_1[0x5d] != 0x3f)) || (param_1[0x5e] != 0)) ||
     (param_1[0x5f] != 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x74;
    (**(code **)(*param_1 + 4))(param_1,0xffffffff);
  }
  local_4 = 0;
  if (0 < param_1[0x4a]) {
    local_c = (undefined4 *)(iVar1 + 0x14);
    local_8 = param_1 + 0x4b;
    do {
      iVar2 = *(int *)(*local_8 + 0x14);
      iVar3 = *(int *)(*local_8 + 0x18);
      if (((iVar2 < 0) || (3 < iVar2)) || (param_1[iVar2 + 0x2a] == 0)) {
        *(undefined4 *)(*param_1 + 0x14) = 0x2f;
        *(int *)(*param_1 + 0x18) = iVar2;
        (**(code **)*param_1)(param_1);
      }
      if (((iVar3 < 0) || (3 < iVar3)) || (param_1[iVar3 + 0x2e] == 0)) {
        *(undefined4 *)(*param_1 + 0x14) = 0x2f;
        *(int *)(*param_1 + 0x18) = iVar3;
        (**(code **)*param_1)(param_1);
      }
      pbVar4 = FUN_10008050((int)param_1,param_1[iVar2 + 0x2a],(int *)(iVar1 + iVar2 * 4 + 0x28));
      FUN_10008050((int)param_1,param_1[(int)(pbVar4 + 0x2e)],
                   (int *)(iVar1 + (int)pbVar4 * 4 + 0x38));
      local_4 = local_4 + 1;
      *local_c = 0;
      local_c = local_c + 1;
      local_8 = local_8 + 1;
    } while (local_4 < param_1[0x4a]);
  }
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 8) = 0;
  *(undefined1 *)(iVar1 + 0x10) = 0;
  *(int *)(iVar1 + 0x24) = param_1[0x41];
  return;
}



/* ==== FUN_100085e0 @ 100085e0 ==== 
 * signature: undefined4 __cdecl FUN_100085e0(int param_1, undefined4 * param_2)
 * body: 100085e0-10008a91
 */

uint __cdecl FUN_100085e0(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  uint local_34;
  int local_30;
  int local_2c;
  int local_28;
  undefined2 *local_24;
  int *local_20;
  undefined4 *local_1c;
  int local_18;
  int *local_14;
  int local_10 [4];
  
  iVar1 = *(int *)(param_1 + 0x19c);
  if (((*(int *)(param_1 + 0x104) != 0) && (*(int *)(iVar1 + 0x24) == 0)) &&
     (uVar3 = FUN_10008aa0(param_1), (char)uVar3 == '\0')) {
    return uVar3 & 0xffffff00;
  }
  local_2c = param_1;
  local_40 = **(undefined4 **)(param_1 + 0x18);
  local_28 = iVar1 + 0x10;
  local_3c = (*(undefined4 **)(param_1 + 0x18))[1];
  local_38 = *(undefined4 *)(param_1 + 0x180);
  local_14 = (int *)(iVar1 + 0x14);
  uVar3 = *(uint *)(iVar1 + 8);
  iVar6 = *(int *)(iVar1 + 0xc);
  local_10[0] = *local_14;
  local_10[1] = *(int *)(iVar1 + 0x18);
  local_10[2] = *(int *)(iVar1 + 0x1c);
  local_10[3] = *(int *)(iVar1 + 0x20);
  local_18 = 0;
  if (0 < *(int *)(param_1 + 0x144)) {
    local_20 = (int *)(param_1 + 0x148);
    local_1c = param_2;
    do {
      local_24 = (undefined2 *)*local_1c;
      iVar10 = *local_20;
      iVar8 = *(int *)(param_1 + 300 + iVar10 * 4);
      iVar9 = *(int *)(iVar1 + 0x28 + *(int *)(iVar8 + 0x14) * 4);
      iVar2 = *(int *)(iVar1 + 0x38 + *(int *)(iVar8 + 0x18) * 4);
      if (iVar6 < 8) {
        uVar3 = FUN_10008230(&local_40,uVar3,iVar6,0);
        if ((char)uVar3 == '\0') {
          return uVar3 & 0xffffff00;
        }
        iVar6 = local_30;
        uVar3 = local_34;
        if (7 < local_30) goto LAB_10008702;
        iVar7 = 1;
LAB_10008734:
        uVar4 = FUN_10008330(&local_40,uVar3,iVar6,iVar9,iVar7);
        iVar6 = local_30;
        uVar3 = local_34;
        if ((int)uVar4 < 0) {
          return uVar4 & 0xffffff00;
        }
      }
      else {
LAB_10008702:
        uVar4 = (int)uVar3 >> ((char)iVar6 - 8U & 0x1f) & 0xff;
        iVar7 = *(int *)(iVar9 + 0xd4 + uVar4 * 4);
        if (iVar7 == 0) {
          iVar7 = 9;
          goto LAB_10008734;
        }
        uVar4 = (uint)*(byte *)(iVar9 + 0x4d4 + uVar4);
        iVar6 = iVar6 - iVar7;
      }
      uVar5 = 0;
      if (uVar4 != 0) {
        if ((iVar6 < (int)uVar4) &&
           (uVar5 = FUN_10008230(&local_40,uVar3,iVar6,uVar4), iVar6 = local_30, uVar3 = local_34,
           (char)uVar5 == '\0')) {
          return uVar5 & 0xffffff00;
        }
        iVar6 = iVar6 - uVar4;
        uVar5 = (int)uVar3 >> ((byte)iVar6 & 0x1f) & (1 << ((byte)uVar4 & 0x1f)) - 1U;
        if ((int)uVar5 < *(int *)(&DAT_10013818 + uVar4 * 4)) {
          uVar5 = *(int *)(&DAT_10013858 + uVar4 * 4) + uVar5;
        }
      }
      if (*(char *)(iVar8 + 0x30) == '\0') {
LAB_100088f5:
        iVar10 = 1;
        do {
          if (iVar6 < 8) {
            uVar3 = FUN_10008230(&local_40,uVar3,iVar6,0);
            if ((char)uVar3 == '\0') {
              return uVar3 & 0xffffff00;
            }
            iVar6 = local_30;
            uVar3 = local_34;
            if (7 < local_30) goto LAB_1000892c;
            iVar8 = 1;
LAB_10008956:
            uVar4 = FUN_10008330(&local_40,uVar3,iVar6,iVar2,iVar8);
            iVar6 = local_30;
            uVar3 = local_34;
            if ((int)uVar4 < 0) {
              return uVar4 & 0xffffff00;
            }
          }
          else {
LAB_1000892c:
            uVar4 = (int)uVar3 >> ((char)iVar6 - 8U & 0x1f) & 0xff;
            iVar8 = *(int *)(iVar2 + 0xd4 + uVar4 * 4);
            if (iVar8 == 0) {
              iVar8 = 9;
              goto LAB_10008956;
            }
            uVar4 = (uint)*(byte *)(iVar2 + 0x4d4 + uVar4);
            iVar6 = iVar6 - iVar8;
          }
          uVar5 = uVar4 & 0xf;
          if (uVar5 == 0) {
            if ((int)uVar4 >> 4 != 0xf) break;
            iVar10 = iVar10 + 0xf;
          }
          else {
            iVar10 = iVar10 + ((int)uVar4 >> 4);
            if ((iVar6 < (int)uVar5) &&
               (uVar4 = FUN_10008230(&local_40,uVar3,iVar6,uVar5), iVar6 = local_30,
               uVar3 = local_34, (char)uVar4 == '\0')) {
              return uVar4 & 0xffffff00;
            }
            iVar6 = iVar6 - uVar5;
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 < 0x40);
      }
      else {
        iVar9 = uVar5 + local_10[iVar10];
        *local_24 = (short)iVar9;
        local_10[iVar10] = iVar9;
        if (*(int *)(iVar8 + 0x24) < 2) goto LAB_100088f5;
        iVar10 = 1;
        do {
          if (iVar6 < 8) {
            uVar3 = FUN_10008230(&local_40,uVar3,iVar6,0);
            if ((char)uVar3 == '\0') {
              return uVar3 & 0xffffff00;
            }
            iVar6 = local_30;
            uVar3 = local_34;
            if (7 < local_30) goto LAB_10008819;
            iVar8 = 1;
LAB_10008843:
            uVar4 = FUN_10008330(&local_40,uVar3,iVar6,iVar2,iVar8);
            iVar6 = local_30;
            uVar3 = local_34;
            if ((int)uVar4 < 0) {
              return uVar4 & 0xffffff00;
            }
          }
          else {
LAB_10008819:
            uVar4 = (int)uVar3 >> ((char)iVar6 - 8U & 0x1f) & 0xff;
            iVar8 = *(int *)(iVar2 + 0xd4 + uVar4 * 4);
            if (iVar8 == 0) {
              iVar8 = 9;
              goto LAB_10008843;
            }
            uVar4 = (uint)*(byte *)(iVar2 + 0x4d4 + uVar4);
            iVar6 = iVar6 - iVar8;
          }
          uVar5 = uVar4 & 0xf;
          if (uVar5 == 0) {
            if ((int)uVar4 >> 4 != 0xf) break;
            iVar10 = iVar10 + 0xf;
          }
          else {
            iVar10 = iVar10 + ((int)uVar4 >> 4);
            if ((iVar6 < (int)uVar5) &&
               (uVar4 = FUN_10008230(&local_40,uVar3,iVar6,uVar5), iVar6 = local_30,
               uVar3 = local_34, (char)uVar4 == '\0')) {
              return uVar4 & 0xffffff00;
            }
            iVar6 = iVar6 - uVar5;
            uVar4 = (int)uVar3 >> ((byte)iVar6 & 0x1f) & (1 << (sbyte)uVar5) - 1U;
            if ((int)uVar4 < *(int *)(&DAT_10013818 + uVar5 * 4)) {
              uVar4 = uVar4 + *(int *)(&DAT_10013858 + uVar5 * 4);
            }
            local_24[*(int *)(&DAT_100136d8 + iVar10 * 4)] = (short)uVar4;
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 < 0x40);
      }
      local_18 = local_18 + 1;
      local_20 = local_20 + 1;
      local_1c = local_1c + 1;
    } while (local_18 < *(int *)(param_1 + 0x144));
  }
  **(undefined4 **)(param_1 + 0x18) = local_40;
  *(undefined4 *)(*(int *)(param_1 + 0x18) + 4) = local_3c;
  *(undefined4 *)(param_1 + 0x180) = local_38;
  *(uint *)(iVar1 + 8) = uVar3;
  *(int *)(iVar1 + 0xc) = iVar6;
  *local_14 = local_10[0];
  local_14[1] = local_10[1];
  local_14[2] = local_10[2];
  local_14[3] = local_10[3];
  *(int *)(iVar1 + 0x24) = *(int *)(iVar1 + 0x24) + -1;
  return CONCAT31((int3)((uint)local_10[3] >> 8),1);
}



/* ==== FUN_10008aa0 @ 10008aa0 ==== 
 * signature: uint __cdecl FUN_10008aa0(int param_1)
 * body: 10008aa0-10008b0e
 */

uint __cdecl FUN_10008aa0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  
  iVar2 = *(int *)(param_1 + 0x19c);
  piVar1 = (int *)(*(int *)(param_1 + 0x198) + 0x58);
  *piVar1 = *piVar1 + ((int)(*(int *)(iVar2 + 0xc) + (*(int *)(iVar2 + 0xc) >> 0x1f & 7U)) >> 3);
  *(undefined4 *)(iVar2 + 0xc) = 0;
  uVar4 = (**(code **)(*(int *)(param_1 + 0x198) + 8))(param_1);
  if ((char)uVar4 == '\0') {
    return uVar4 & 0xffffff00;
  }
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 0x128)) {
    puVar6 = (undefined4 *)(iVar2 + 0x14);
    do {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x128));
  }
  uVar3 = *(undefined4 *)(param_1 + 0x104);
  *(undefined4 *)(iVar2 + 0x24) = uVar3;
  *(undefined1 *)(iVar2 + 0x10) = 0;
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}



/* ==== FUN_10008b10 @ 10008b10 ==== 
 * signature: undefined __cdecl FUN_10008b10(int param_1)
 * body: 10008b10-10008b7d
 */

void __cdecl FUN_10008b10(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = 0;
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x40);
  *(undefined4 **)(param_1 + 0x19c) = puVar1;
  *puVar1 = FUN_10008b80;
  puVar1[0xb] = 0;
  puVar1[0xc] = 0;
  puVar1[0xd] = 0;
  puVar1[0xe] = 0;
  puVar1 = (undefined4 *)
           (*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,*(int *)(param_1 + 0x24) << 8);
  *(undefined4 **)(param_1 + 0x94) = puVar1;
  if (0 < *(int *)(param_1 + 0x24)) {
    do {
      puVar4 = puVar1;
      for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = 0xffffffff;
        puVar4 = puVar4 + 1;
      }
      iVar3 = iVar3 + 1;
      puVar1 = puVar1 + 0x40;
    } while (iVar3 < *(int *)(param_1 + 0x24));
  }
  return;
}



/* ==== FUN_10008b80 @ 10008b80 ==== 
 * signature: undefined __cdecl FUN_10008b80(int * param_1)
 * body: 10008b80-10008e5b
 */

void __cdecl FUN_10008b80(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  bool bVar9;
  int *local_8;
  int local_4;
  
  iVar2 = param_1[0x67];
  bVar9 = param_1[0x5c] != 0;
  bVar4 = false;
  if (bVar9) {
    if ((param_1[0x5d] < param_1[0x5c]) || (0x3f < param_1[0x5d])) {
      bVar4 = true;
    }
    if (param_1[0x4a] == 1) goto LAB_10008bd3;
  }
  else if (param_1[0x5d] == 0) goto LAB_10008bd3;
  bVar4 = true;
LAB_10008bd3:
  if ((param_1[0x5e] != 0) && (param_1[0x5e] - param_1[0x5f] != 1)) {
    bVar4 = true;
  }
  if (0xd < param_1[0x5f]) {
    bVar4 = true;
  }
  if (bVar4) {
    *(undefined4 *)(*param_1 + 0x14) = 0xd;
    *(int *)(*param_1 + 0x18) = param_1[0x5c];
    *(int *)(*param_1 + 0x1c) = param_1[0x5d];
    *(int *)(*param_1 + 0x20) = param_1[0x5e];
    *(int *)(*param_1 + 0x24) = param_1[0x5f];
    (**(code **)*param_1)(param_1);
  }
  local_4 = 0;
  if (0 < param_1[0x4a]) {
    local_8 = param_1 + 0x4b;
    do {
      iVar3 = *(int *)(*local_8 + 4);
      piVar8 = (int *)(iVar3 * 0x100 + param_1[0x25]);
      if ((bVar9) && (*piVar8 < 0)) {
        *(undefined4 *)(*param_1 + 0x14) = 0x6d;
        *(int *)(*param_1 + 0x18) = iVar3;
        *(undefined4 *)(*param_1 + 0x1c) = 0;
        (**(code **)(*param_1 + 4))(param_1,0xffffffff);
      }
      iVar7 = param_1[0x5c];
      if (iVar7 <= param_1[0x5d]) {
        do {
          iVar5 = piVar8[iVar7];
          if (iVar5 < 1) {
            iVar5 = 0;
          }
          if (iVar5 != param_1[0x5e]) {
            *(undefined4 *)(*param_1 + 0x14) = 0x6d;
            *(int *)(*param_1 + 0x18) = iVar3;
            *(int *)(*param_1 + 0x1c) = iVar7;
            (**(code **)(*param_1 + 4))(param_1,0xffffffff);
          }
          piVar8[iVar7] = param_1[0x5f];
          iVar7 = iVar7 + 1;
        } while (iVar7 <= param_1[0x5d]);
      }
      local_8 = local_8 + 1;
      local_4 = local_4 + 1;
    } while (local_4 < param_1[0x4a]);
  }
  if (param_1[0x5e] == 0) {
    if (bVar9) {
      *(code **)(iVar2 + 4) = FUN_10009130;
    }
    else {
      *(code **)(iVar2 + 4) = FUN_10008e60;
    }
  }
  else if (bVar9) {
    *(code **)(iVar2 + 4) = FUN_100094f0;
  }
  else {
    *(code **)(iVar2 + 4) = FUN_100093d0;
  }
  local_4 = 0;
  if (0 < param_1[0x4a]) {
    piVar8 = param_1 + 0x4b;
    puVar6 = (undefined4 *)(iVar2 + 0x18);
    do {
      if (bVar9) {
        iVar3 = *(int *)(*piVar8 + 0x18);
        if (((iVar3 < 0) || (3 < iVar3)) || (param_1[iVar3 + 0x2e] == 0)) {
          *(undefined4 *)(*param_1 + 0x14) = 0x2f;
          *(int *)(*param_1 + 0x18) = iVar3;
          (**(code **)*param_1)(param_1);
        }
        piVar1 = (int *)(iVar2 + 0x2c + iVar3 * 4);
        FUN_10008050((int)param_1,param_1[iVar3 + 0x2e],piVar1);
        *(int *)(iVar2 + 0x3c) = *piVar1;
      }
      else if (param_1[0x5e] == 0) {
        iVar3 = *(int *)(*piVar8 + 0x14);
        if (((iVar3 < 0) || (3 < iVar3)) || (param_1[iVar3 + 0x2a] == 0)) {
          *(undefined4 *)(*param_1 + 0x14) = 0x2f;
          *(int *)(*param_1 + 0x18) = iVar3;
          (**(code **)*param_1)(param_1);
        }
        FUN_10008050((int)param_1,param_1[iVar3 + 0x2a],(int *)(iVar2 + iVar3 * 4 + 0x2c));
      }
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
      piVar8 = piVar8 + 1;
      local_4 = local_4 + 1;
    } while (local_4 < param_1[0x4a]);
  }
  *(undefined4 *)(iVar2 + 0xc) = 0;
  *(undefined4 *)(iVar2 + 8) = 0;
  *(undefined1 *)(iVar2 + 0x10) = 0;
  *(undefined4 *)(iVar2 + 0x14) = 0;
  *(int *)(iVar2 + 0x28) = param_1[0x41];
  return;
}



/* ==== FUN_10008e60 @ 10008e60 ==== 
 * signature: undefined4 __cdecl FUN_10008e60(int param_1, undefined4 * param_2)
 * body: 10008e60-100090a9
 */

uint __cdecl FUN_10008e60(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *local_48;
  undefined4 *local_44;
  int local_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  uint local_2c;
  int local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  short *local_18;
  int local_14 [5];
  
  iVar1 = *(int *)(param_1 + 0x19c);
  local_1c = *(undefined4 *)(param_1 + 0x17c);
  if (((*(int *)(param_1 + 0x104) != 0) && (*(int *)(iVar1 + 0x28) == 0)) &&
     (uVar2 = FUN_100090b0(param_1), (char)uVar2 == '\0')) {
    return uVar2 & 0xffffff00;
  }
  local_24 = param_1;
  local_38 = **(undefined4 **)(param_1 + 0x18);
  local_34 = (*(undefined4 **)(param_1 + 0x18))[1];
  local_20 = iVar1 + 0x10;
  local_30 = *(undefined4 *)(param_1 + 0x180);
  uVar2 = *(uint *)(iVar1 + 8);
  iVar7 = *(int *)(iVar1 + 0xc);
  piVar9 = (int *)(iVar1 + 0x14);
  piVar10 = local_14;
  for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {
    *piVar10 = *piVar9;
    piVar9 = piVar9 + 1;
    piVar10 = piVar10 + 1;
  }
  local_40 = 0;
  if (0 < *(int *)(param_1 + 0x144)) {
    local_48 = (int *)(param_1 + 0x148);
    local_44 = param_2;
    do {
      local_18 = (short *)*local_44;
      iVar5 = *local_48;
      iVar8 = *(int *)(iVar1 + 0x2c + *(int *)(*(int *)(param_1 + 300 + iVar5 * 4) + 0x14) * 4);
      if (iVar7 < 8) {
        uVar2 = FUN_10008230(&local_38,uVar2,iVar7,0);
        if ((char)uVar2 == '\0') {
          return uVar2 & 0xffffff00;
        }
        uVar2 = local_2c;
        iVar7 = local_28;
        if (7 < local_28) goto LAB_10008f6b;
        iVar6 = 1;
LAB_10008f95:
        uVar3 = FUN_10008330(&local_38,uVar2,iVar7,iVar8,iVar6);
        uVar2 = local_2c;
        iVar7 = local_28;
        if ((int)uVar3 < 0) {
          return uVar3 & 0xffffff00;
        }
      }
      else {
LAB_10008f6b:
        uVar3 = (int)uVar2 >> ((char)iVar7 - 8U & 0x1f) & 0xff;
        iVar6 = *(int *)(iVar8 + 0xd4 + uVar3 * 4);
        if (iVar6 == 0) {
          iVar6 = 9;
          goto LAB_10008f95;
        }
        uVar3 = (uint)*(byte *)(uVar3 + 0x4d4 + iVar8);
        iVar7 = iVar7 - iVar6;
      }
      uVar4 = 0;
      if (uVar3 != 0) {
        if ((iVar7 < (int)uVar3) &&
           (uVar4 = FUN_10008230(&local_38,uVar2,iVar7,uVar3), uVar2 = local_2c, iVar7 = local_28,
           (char)uVar4 == '\0')) {
          return uVar4 & 0xffffff00;
        }
        iVar7 = iVar7 - uVar3;
        uVar4 = (1 << ((byte)uVar3 & 0x1f)) - 1U & (int)uVar2 >> ((byte)iVar7 & 0x1f);
        if ((int)uVar4 < *(int *)(&DAT_10013898 + uVar3 * 4)) {
          uVar4 = *(int *)(&DAT_100138d8 + uVar3 * 4) + uVar4;
        }
      }
      local_40 = local_40 + 1;
      local_48 = local_48 + 1;
      iVar8 = uVar4 + local_14[iVar5 + 1];
      local_14[iVar5 + 1] = iVar8;
      local_44 = local_44 + 1;
      *local_18 = (short)iVar8 << ((byte)local_1c & 0x1f);
    } while (local_40 < *(int *)(param_1 + 0x144));
  }
  **(undefined4 **)(param_1 + 0x18) = local_38;
  *(undefined4 *)(*(int *)(param_1 + 0x18) + 4) = local_34;
  *(undefined4 *)(param_1 + 0x180) = local_30;
  *(uint *)(iVar1 + 8) = uVar2;
  *(int *)(iVar1 + 0xc) = iVar7;
  piVar9 = local_14;
  piVar10 = (int *)(iVar1 + 0x14);
  for (iVar7 = 5; iVar7 != 0; iVar7 = iVar7 + -1) {
    *piVar10 = *piVar9;
    piVar9 = piVar9 + 1;
    piVar10 = piVar10 + 1;
  }
  *(int *)(iVar1 + 0x28) = *(int *)(iVar1 + 0x28) + -1;
  return CONCAT31((int3)(uVar2 >> 8),1);
}



/* ==== FUN_100090b0 @ 100090b0 ==== 
 * signature: uint __cdecl FUN_100090b0(int param_1)
 * body: 100090b0-10009122
 */

uint __cdecl FUN_100090b0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  
  iVar2 = *(int *)(param_1 + 0x19c);
  piVar1 = (int *)(*(int *)(param_1 + 0x198) + 0x58);
  *piVar1 = *piVar1 + ((int)(*(int *)(iVar2 + 0xc) + (*(int *)(iVar2 + 0xc) >> 0x1f & 7U)) >> 3);
  *(undefined4 *)(iVar2 + 0xc) = 0;
  uVar4 = (**(code **)(*(int *)(param_1 + 0x198) + 8))(param_1);
  if ((char)uVar4 == '\0') {
    return uVar4 & 0xffffff00;
  }
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0x128)) {
    puVar5 = (undefined4 *)(iVar2 + 0x18);
    do {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(param_1 + 0x128));
  }
  *(undefined4 *)(iVar2 + 0x14) = 0;
  uVar3 = *(undefined4 *)(param_1 + 0x104);
  *(undefined4 *)(iVar2 + 0x28) = uVar3;
  *(undefined1 *)(iVar2 + 0x10) = 0;
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}



/* ==== FUN_10009130 @ 10009130 ==== 
 * signature: uint __cdecl FUN_10009130(int param_1, int * param_2)
 * body: 10009130-100093cd
 */

uint __cdecl FUN_10009130(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte local_34;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  int local_4;
  
  iVar1 = *(int *)(param_1 + 0x19c);
  local_c = *(int *)(param_1 + 0x174);
  local_8 = *(undefined4 *)(param_1 + 0x17c);
  if (((*(int *)(param_1 + 0x104) != 0) && (*(int *)(iVar1 + 0x28) == 0)) &&
     (uVar3 = FUN_100090b0(param_1), (char)uVar3 == '\0')) {
    return uVar3 & 0xffffff00;
  }
  if (*(int *)(iVar1 + 0x14) == 0) {
    local_14 = param_1;
    local_28 = **(undefined4 **)(param_1 + 0x18);
    local_24 = (*(undefined4 **)(param_1 + 0x18))[1];
    local_10 = iVar1 + 0x10;
    local_20 = *(undefined4 *)(param_1 + 0x180);
    uVar3 = *(uint *)(iVar1 + 8);
    iVar6 = *(int *)(iVar1 + 0xc);
    local_4 = *param_2;
    iVar8 = *(int *)(param_1 + 0x170);
    iVar2 = *(int *)(iVar1 + 0x3c);
    local_2c = 0;
    if (iVar8 <= local_c) {
      do {
        if (iVar6 < 8) {
          uVar3 = FUN_10008230(&local_28,uVar3,iVar6,0);
          if ((char)uVar3 == '\0') {
            return uVar3 & 0xffffff00;
          }
          iVar6 = local_18;
          uVar3 = local_1c;
          if (7 < local_18) goto LAB_10009221;
          iVar7 = 1;
LAB_1000924b:
          uVar4 = FUN_10008330(&local_28,uVar3,iVar6,iVar2,iVar7);
          iVar6 = local_18;
          uVar3 = local_1c;
          if ((int)uVar4 < 0) {
            return uVar4 & 0xffffff00;
          }
        }
        else {
LAB_10009221:
          uVar4 = (int)uVar3 >> ((char)iVar6 - 8U & 0x1f) & 0xff;
          iVar7 = *(int *)(iVar2 + 0xd4 + uVar4 * 4);
          if (iVar7 == 0) {
            iVar7 = 9;
            goto LAB_1000924b;
          }
          uVar4 = (uint)*(byte *)(uVar4 + 0x4d4 + iVar2);
          iVar6 = iVar6 - iVar7;
        }
        iVar7 = (int)uVar4 >> 4;
        uVar4 = uVar4 & 0xf;
        if (uVar4 == 0) {
          if (iVar7 != 0xf) {
            local_34 = (byte)iVar7;
            local_2c = 1 << (local_34 & 0x1f);
            if (iVar7 != 0) {
              if ((iVar6 < iVar7) &&
                 (uVar4 = FUN_10008230(&local_28,uVar3,iVar6,iVar7), iVar6 = local_18,
                 uVar3 = local_1c, (char)uVar4 == '\0')) {
                return uVar4 & 0xffffff00;
              }
              iVar6 = iVar6 - iVar7;
              local_2c = local_2c +
                         ((int)uVar3 >> ((byte)iVar6 & 0x1f) & (1 << (local_34 & 0x1f)) - 1U);
            }
            local_2c = local_2c + -1;
            break;
          }
          iVar8 = iVar8 + 0xf;
        }
        else {
          iVar8 = iVar8 + iVar7;
          if ((iVar6 < (int)uVar4) &&
             (uVar5 = FUN_10008230(&local_28,uVar3,iVar6,uVar4), iVar6 = local_18, uVar3 = local_1c,
             (char)uVar5 == '\0')) {
            return uVar5 & 0xffffff00;
          }
          iVar6 = iVar6 - uVar4;
          uVar5 = (int)uVar3 >> ((byte)iVar6 & 0x1f) & (1 << (sbyte)uVar4) - 1U;
          if ((int)uVar5 < *(int *)(&DAT_10013898 + uVar4 * 4)) {
            uVar5 = uVar5 + *(int *)(&DAT_100138d8 + uVar4 * 4);
          }
          *(short *)(local_4 + *(int *)(&DAT_100136d8 + iVar8 * 4) * 2) =
               (short)uVar5 << ((byte)local_8 & 0x1f);
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 <= local_c);
    }
    **(undefined4 **)(param_1 + 0x18) = local_28;
    *(undefined4 *)(*(int *)(param_1 + 0x18) + 4) = local_24;
    *(undefined4 *)(param_1 + 0x180) = local_20;
    *(uint *)(iVar1 + 8) = uVar3;
    *(int *)(iVar1 + 0xc) = iVar6;
  }
  else {
    local_2c = *(int *)(iVar1 + 0x14) + -1;
  }
  *(int *)(iVar1 + 0x14) = local_2c;
  *(int *)(iVar1 + 0x28) = *(int *)(iVar1 + 0x28) + -1;
  return CONCAT31((int3)((uint)local_2c >> 8),1);
}



/* ==== FUN_100093d0 @ 100093d0 ==== 
 * signature: undefined4 __cdecl FUN_100093d0(int param_1, undefined4 * param_2)
 * body: 100093d0-100094e0
 */

uint __cdecl FUN_100093d0(int param_1,undefined4 *param_2)

{
  byte bVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  ushort local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar2 = *(int *)(param_1 + 0x19c);
  bVar1 = *(byte *)(param_1 + 0x17c);
  if (((*(int *)(param_1 + 0x104) != 0) && (*(int *)(iVar2 + 0x28) == 0)) &&
     (uVar4 = FUN_100090b0(param_1), (char)uVar4 == '\0')) {
    return uVar4 & 0xffffff00;
  }
  local_8 = param_1;
  local_1c = **(undefined4 **)(param_1 + 0x18);
  local_18 = (*(undefined4 **)(param_1 + 0x18))[1];
  local_14 = *(undefined4 *)(param_1 + 0x180);
  uVar4 = *(uint *)(iVar2 + 8);
  iVar6 = *(int *)(iVar2 + 0xc);
  local_4 = iVar2 + 0x10;
  iVar7 = 0;
  if (0 < *(int *)(param_1 + 0x144)) {
    do {
      puVar3 = (ushort *)*param_2;
      if ((iVar6 < 1) &&
         (uVar5 = FUN_10008230(&local_1c,uVar4,iVar6,1), iVar6 = local_c, uVar4 = local_10,
         (char)uVar5 == '\0')) {
        return uVar5 & 0xffffff00;
      }
      iVar6 = iVar6 + -1;
      if (((int)uVar4 >> ((byte)iVar6 & 0x1f) & 1U) != 0) {
        local_20 = (ushort)(1 << (bVar1 & 0x1f));
        *puVar3 = *puVar3 | local_20;
      }
      param_2 = param_2 + 1;
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(param_1 + 0x144));
  }
  **(undefined4 **)(param_1 + 0x18) = local_1c;
  *(undefined4 *)(*(int *)(param_1 + 0x18) + 4) = local_18;
  *(undefined4 *)(param_1 + 0x180) = local_14;
  *(uint *)(iVar2 + 8) = uVar4;
  *(int *)(iVar2 + 0xc) = iVar6;
  *(int *)(iVar2 + 0x28) = *(int *)(iVar2 + 0x28) + -1;
  return CONCAT31((int3)((uint)local_14 >> 8),1);
}



/* ==== FUN_100094f0 @ 100094f0 ==== 
 * signature: undefined4 __cdecl FUN_100094f0(int * param_1, int * param_2)
 * body: 100094f0-1000993b
 */

uint __cdecl FUN_100094f0(int *param_1,int *param_2)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int local_14c;
  uint local_144;
  int local_140;
  int local_13c;
  short local_138;
  short local_128;
  int local_124;
  undefined4 local_120;
  undefined4 local_11c;
  int local_118;
  uint local_114;
  int local_110;
  int *local_10c;
  int local_108;
  int *local_104;
  int local_100 [64];
  
  iVar4 = param_1[0x67];
  iVar5 = param_1[0x5d];
  uVar8 = 1 << (*(byte *)(param_1 + 0x5f) & 0x1f);
  uVar9 = -1 << (*(byte *)(param_1 + 0x5f) & 0x1f);
  if (((param_1[0x41] != 0) && (*(int *)(iVar4 + 0x28) == 0)) &&
     (uVar10 = FUN_100090b0((int)param_1), (char)uVar10 == '\0')) {
    return uVar10 & 0xffffff00;
  }
  local_10c = param_1;
  local_120 = *(undefined4 *)param_1[6];
  local_11c = ((undefined4 *)param_1[6])[1];
  local_118 = param_1[0x60];
  uVar10 = *(uint *)(iVar4 + 8);
  iVar14 = *(int *)(iVar4 + 0xc);
  local_108 = iVar4 + 0x10;
  iVar6 = *param_2;
  local_13c = *(int *)(iVar4 + 0x14);
  local_124 = 0;
  local_14c = param_1[0x5c];
  iVar7 = *(int *)(iVar4 + 0x3c);
  local_138 = (short)uVar8;
  local_128 = (short)uVar9;
  if (local_13c == 0) {
    if (local_14c <= iVar5) {
      local_104 = local_100;
      do {
        if (iVar14 < 8) {
          uVar11 = FUN_10008230(&local_120,uVar10,iVar14,0);
          if ((char)uVar11 == '\0') goto LAB_10009908;
          iVar14 = local_110;
          uVar10 = local_114;
          if (7 < local_110) goto LAB_10009626;
          iVar12 = 1;
LAB_1000965c:
          uVar11 = FUN_10008330(&local_120,uVar10,iVar14,iVar7,iVar12);
          iVar14 = local_110;
          uVar10 = local_114;
          local_144 = uVar11;
          if ((int)uVar11 < 0) goto LAB_10009908;
        }
        else {
LAB_10009626:
          uVar11 = (int)uVar10 >> ((char)iVar14 - 8U & 0x1f) & 0xff;
          iVar12 = *(int *)(iVar7 + 0xd4 + uVar11 * 4);
          if (iVar12 == 0) {
            iVar12 = 9;
            goto LAB_1000965c;
          }
          iVar14 = iVar14 - iVar12;
          local_144 = (uint)*(byte *)(iVar7 + 0x4d4 + uVar11);
        }
        local_140 = (int)local_144 >> 4;
        if ((local_144 & 0xf) == 0) {
          local_144 = 0;
          if (local_140 != 0xf) {
            local_13c = 1 << ((byte)local_140 & 0x1f);
            if (local_140 != 0) {
              if ((iVar14 < local_140) &&
                 (uVar11 = FUN_10008230(&local_120,uVar10,iVar14,local_140), iVar14 = local_110,
                 uVar10 = local_114, (char)uVar11 == '\0')) goto LAB_10009908;
              iVar14 = iVar14 - local_140;
              local_13c = local_13c +
                          ((int)uVar10 >> ((byte)iVar14 & 0x1f) &
                          (1 << ((byte)local_140 & 0x1f)) - 1U);
            }
            break;
          }
        }
        else {
          if ((local_144 & 0xf) != 1) {
            *(undefined4 *)(*param_1 + 0x14) = 0x70;
            (**(code **)(*param_1 + 4))(param_1,0xffffffff);
          }
          if ((iVar14 < 1) &&
             (uVar11 = FUN_10008230(&local_120,uVar10,iVar14,1), iVar14 = local_110,
             uVar10 = local_114, (char)uVar11 == '\0')) goto LAB_10009908;
          iVar14 = iVar14 + -1;
          local_144 = uVar8;
          if (((int)uVar10 >> ((byte)iVar14 & 0x1f) & 1U) == 0) {
            local_144 = uVar9;
          }
        }
        piVar13 = (int *)(&DAT_100136d8 + local_14c * 4);
        do {
          psVar1 = (short *)(iVar6 + *piVar13 * 2);
          if (*psVar1 == 0) {
            local_140 = local_140 + -1;
            if (local_140 < 0) break;
          }
          else {
            if ((iVar14 < 1) &&
               (uVar11 = FUN_10008230(&local_120,uVar10,iVar14,1), iVar14 = local_110,
               uVar10 = local_114, (char)uVar11 == '\0')) goto LAB_10009908;
            iVar14 = iVar14 + -1;
            if ((((int)uVar10 >> ((byte)iVar14 & 0x1f) & 1U) != 0) &&
               (sVar2 = *psVar1, (uVar8 & (int)sVar2) == 0)) {
              if (sVar2 < 0) {
                *psVar1 = sVar2 + local_128;
              }
              else {
                *psVar1 = sVar2 + local_138;
              }
            }
          }
          piVar13 = piVar13 + 1;
          local_14c = local_14c + 1;
        } while (local_14c <= iVar5);
        if (local_144 != 0) {
          local_124 = local_124 + 1;
          iVar12 = *(int *)(&DAT_100136d8 + local_14c * 4);
          *local_104 = iVar12;
          *(undefined2 *)(iVar6 + iVar12 * 2) = (undefined2)local_144;
          local_104 = local_104 + 1;
        }
        local_14c = local_14c + 1;
      } while (local_14c <= iVar5);
    }
    if (local_13c == 0) goto LAB_100098c3;
  }
  if (local_14c <= iVar5) {
    piVar13 = (int *)(&DAT_100136d8 + local_14c * 4);
    do {
      psVar1 = (short *)(iVar6 + *piVar13 * 2);
      if (*psVar1 != 0) {
        if ((iVar14 < 1) &&
           (uVar11 = FUN_10008230(&local_120,uVar10,iVar14,1), iVar14 = local_110,
           uVar10 = local_114, (char)uVar11 == '\0')) {
LAB_10009908:
          if (0 < local_124) {
            piVar13 = local_100 + local_124;
            do {
              uVar11 = piVar13[-1];
              piVar13 = piVar13 + -1;
              *(undefined2 *)(iVar6 + uVar11 * 2) = 0;
            } while (piVar13 != local_100);
          }
          return uVar11 & 0xffffff00;
        }
        iVar14 = iVar14 + -1;
        if ((((int)uVar10 >> ((byte)iVar14 & 0x1f) & 1U) != 0) &&
           (sVar2 = *psVar1, (uVar8 & (int)sVar2) == 0)) {
          sVar3 = local_128;
          if (-1 < sVar2) {
            sVar3 = local_138;
          }
          *psVar1 = sVar2 + sVar3;
        }
      }
      piVar13 = piVar13 + 1;
      local_14c = local_14c + 1;
    } while (local_14c <= iVar5);
  }
  local_13c = local_13c + -1;
LAB_100098c3:
  *(undefined4 *)param_1[6] = local_120;
  *(undefined4 *)(param_1[6] + 4) = local_11c;
  param_1[0x60] = local_118;
  *(uint *)(iVar4 + 8) = uVar10;
  *(int *)(iVar4 + 0xc) = iVar14;
  *(int *)(iVar4 + 0x14) = local_13c;
  *(int *)(iVar4 + 0x28) = *(int *)(iVar4 + 0x28) + -1;
  return CONCAT31((int3)((uint)local_118 >> 8),1);
}



/* ==== FUN_10009940 @ 10009940 ==== 
 * signature: undefined __cdecl FUN_10009940(int param_1)
 * body: 10009940-100099ba
 */

void __cdecl FUN_10009940(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iStack_4;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x54);
  *(undefined4 **)(param_1 + 0x1a0) = puVar1;
  *puVar1 = FUN_100099c0;
  iStack_4 = 0;
  if (0 < *(int *)(param_1 + 0x24)) {
    iVar4 = *(int *)(param_1 + 0xcc);
    puVar1 = puVar1 + 0xb;
    do {
      puVar2 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x100);
      *(undefined4 **)(iVar4 + 0x50) = puVar2;
      for (iVar3 = 0x40; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar2 = 0;
        puVar2 = puVar2 + 1;
      }
      iStack_4 = iStack_4 + 1;
      *puVar1 = 0xffffffff;
      iVar4 = iVar4 + 0x54;
      puVar1 = puVar1 + 1;
    } while (iStack_4 < *(int *)(param_1 + 0x24));
  }
  return;
}



/* ==== FUN_100099c0 @ 100099c0 ==== 
 * signature: undefined __cdecl FUN_100099c0(int * param_1)
 * body: 100099c0-10009c1a
 */

void __cdecl FUN_100099c0(int *param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  uint *puVar4;
  double *pdVar5;
  float *pfVar6;
  float *pfVar7;
  int *piVar8;
  int *piVar9;
  short *psVar10;
  double *pdVar11;
  int local_1c;
  int local_18;
  code *local_14;
  int *local_10;
  int local_c;
  
  local_18 = param_1[0x33];
  local_1c = 0;
  local_14 = (code *)0x0;
  local_c = 0;
  if (0 < param_1[9]) {
    local_10 = (int *)(param_1[0x68] + 0x2c);
    do {
      switch(*(undefined4 *)(local_18 + 0x24)) {
      case 1:
        local_14 = FUN_1000ec10;
        local_1c = 0;
        break;
      case 2:
        local_14 = FUN_1000e9c0;
        local_1c = 0;
        break;
      default:
        *(undefined4 *)(*param_1 + 0x14) = 6;
        *(undefined4 *)(*param_1 + 0x18) = *(undefined4 *)(local_18 + 0x24);
        (**(code **)*param_1)(param_1);
        break;
      case 4:
        local_14 = FUN_1000e580;
        local_1c = 0;
        break;
      case 8:
        iVar1 = param_1[0x11];
        if (iVar1 == 0) {
          local_14 = FUN_1000de60;
          local_1c = 0;
        }
        else if (iVar1 == 1) {
          local_14 = FUN_1000d9c0;
          local_1c = 1;
        }
        else if (iVar1 == 2) {
          local_14 = FUN_1000d560;
          local_1c = 2;
        }
        else {
          *(undefined4 *)(*param_1 + 0x14) = 0x2d;
          (**(code **)*param_1)(param_1);
        }
      }
      local_10[-10] = (int)local_14;
      if (((*(char *)(local_18 + 0x30) != '\0') && (*local_10 != local_1c)) &&
         (iVar1 = *(int *)(local_18 + 0x4c), iVar1 != 0)) {
        *local_10 = local_1c;
        if (local_1c == 0) {
          puVar4 = *(uint **)(local_18 + 0x50);
          piVar9 = &DAT_100135d8;
          do {
            iVar2 = *piVar9;
            piVar9 = piVar9 + 1;
            *puVar4 = (uint)*(ushort *)(iVar1 + iVar2 * 2);
            puVar4 = puVar4 + 1;
          } while (piVar9 < &DAT_100136d8);
        }
        else if (local_1c == 1) {
          piVar8 = &DAT_100135d8;
          piVar9 = *(int **)(local_18 + 0x50);
          psVar10 = &DAT_10013918;
          do {
            iVar2 = *piVar8;
            piVar8 = piVar8 + 1;
            *piVar9 = (int)*(short *)(iVar1 + iVar2 * 2) * (int)*psVar10 + 0x800 >> 0xc;
            piVar9 = piVar9 + 1;
            psVar10 = psVar10 + 1;
          } while (piVar8 < &DAT_100136d8);
        }
        else if (local_1c == 2) {
          pdVar5 = (double *)&DAT_10013998;
          piVar9 = &DAT_100135d8;
          pfVar6 = *(float **)(local_18 + 0x50);
          do {
            pfVar7 = pfVar6;
            pdVar11 = (double *)&DAT_10013998;
            while( true ) {
              iVar2 = *piVar9;
              piVar9 = piVar9 + 1;
              pfVar6 = pfVar7 + 1;
              fVar3 = (float)*(ushort *)(iVar1 + iVar2 * 2) * (float)*pdVar11 * (float)*pdVar5;
              if (&UNK_100139d7 < pdVar11 + 1) break;
              *pfVar7 = fVar3;
              pfVar7 = pfVar6;
              pdVar11 = pdVar11 + 1;
            }
            *pfVar7 = fVar3;
            pdVar5 = pdVar5 + 1;
          } while (pdVar5 < &DAT_100139d8);
        }
        else {
          *(undefined4 *)(*param_1 + 0x14) = 0x2d;
          (**(code **)*param_1)(param_1);
        }
      }
      local_c = local_c + 1;
      local_10 = local_10 + 1;
      local_18 = local_18 + 0x54;
    } while (local_c < param_1[9]);
  }
  return;
}



/* ==== FUN_10009c40 @ 10009c40 ==== 
 * signature: undefined __cdecl FUN_10009c40(int param_1, char param_2)
 * body: 10009c40-10009cc9
 */

void __cdecl FUN_10009c40(int param_1,char param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x1c);
  *(undefined4 **)(param_1 + 400) = puVar1;
  *puVar1 = FUN_10009cd0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  if (*(char *)(param_1 + 0x4a) != '\0') {
    iVar2 = *(int *)(param_1 + 0x118);
    puVar1[4] = iVar2;
    if (param_2 != '\0') {
      iVar2 = FUN_10006730(*(int *)(param_1 + 0x60),iVar2);
      uVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x10))
                        (param_1,1,0,*(int *)(param_1 + 0x6c) * *(int *)(param_1 + 0x5c),iVar2);
      puVar1[2] = uVar3;
      return;
    }
    uVar3 = (**(code **)(*(int *)(param_1 + 4) + 8))
                      (param_1,1,*(int *)(param_1 + 0x6c) * *(int *)(param_1 + 0x5c),iVar2);
    puVar1[3] = uVar3;
  }
  return;
}



/* ==== FUN_10009cd0 @ 10009cd0 ==== 
 * signature: undefined __cdecl FUN_10009cd0(int * param_1, int param_2)
 * body: 10009cd0-10009da7
 */

void __cdecl FUN_10009cd0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1[100];
  if (param_2 == 0) {
    if (*(char *)((int)param_1 + 0x4a) == '\0') {
      *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(param_1[0x69] + 4);
      *(undefined4 *)(iVar1 + 0x18) = 0;
      *(undefined4 *)(iVar1 + 0x14) = 0;
      return;
    }
    *(code **)(iVar1 + 4) = FUN_10009db0;
    if (*(int *)(iVar1 + 0xc) == 0) {
      uVar2 = (**(code **)(param_1[1] + 0x1c))
                        (param_1,*(undefined4 *)(iVar1 + 8),0,*(undefined4 *)(iVar1 + 0x10),1);
      *(undefined4 *)(iVar1 + 0xc) = uVar2;
      *(undefined4 *)(iVar1 + 0x18) = 0;
      *(undefined4 *)(iVar1 + 0x14) = 0;
      return;
    }
  }
  else {
    if (param_2 == 2) {
      if (*(int *)(iVar1 + 8) == 0) {
        *(undefined4 *)(*param_1 + 0x14) = 4;
        (**(code **)*param_1)(param_1);
      }
      *(code **)(iVar1 + 4) = FUN_10009ed0;
      *(undefined4 *)(iVar1 + 0x18) = 0;
      *(undefined4 *)(iVar1 + 0x14) = 0;
      return;
    }
    if (param_2 != 3) {
      *(undefined4 *)(*param_1 + 0x14) = 4;
      (**(code **)*param_1)(param_1);
      *(undefined4 *)(iVar1 + 0x18) = 0;
      *(undefined4 *)(iVar1 + 0x14) = 0;
      return;
    }
    if (*(int *)(iVar1 + 8) == 0) {
      *(undefined4 *)(*param_1 + 0x14) = 4;
      (**(code **)*param_1)(param_1);
    }
    *(code **)(iVar1 + 4) = FUN_10009e30;
  }
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  return;
}



/* ==== FUN_10009db0 @ 10009db0 ==== 
 * signature: undefined __cdecl FUN_10009db0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5, int * param_6, int param_7)
 * body: 10009db0-10009e2d
 */

void __cdecl
FUN_10009db0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
            int *param_6,int param_7)

{
  int iVar1;
  uint uVar2;
  int local_4;
  
  iVar1 = *(int *)(param_1 + 400);
  uVar2 = param_7 - *param_6;
  if (*(uint *)(iVar1 + 0x10) < (uint)(param_7 - *param_6)) {
    uVar2 = *(uint *)(iVar1 + 0x10);
  }
  local_4 = 0;
  (**(code **)(*(int *)(param_1 + 0x1a4) + 4))
            (param_1,param_2,param_3,param_4,*(undefined4 *)(iVar1 + 0xc),&local_4,uVar2);
  (**(code **)(*(int *)(param_1 + 0x1ac) + 4))
            (param_1,*(undefined4 *)(iVar1 + 0xc),param_5 + *param_6 * 4,local_4);
  *param_6 = *param_6 + local_4;
  return;
}



/* ==== FUN_10009e30 @ 10009e30 ==== 
 * signature: undefined __cdecl FUN_10009e30(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, int * param_6)
 * body: 10009e30-10009eca
 */

void __cdecl
FUN_10009e30(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,int *param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 400);
  if (*(int *)(iVar1 + 0x18) == 0) {
    uVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x1c))
                      (param_1,*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0x14),
                       *(undefined4 *)(iVar1 + 0x10),1);
    *(undefined4 *)(iVar1 + 0xc) = uVar3;
  }
  uVar2 = *(uint *)(iVar1 + 0x18);
  (**(code **)(*(int *)(param_1 + 0x1a4) + 4))
            (param_1,param_2,param_3,param_4,*(undefined4 *)(iVar1 + 0xc),iVar1 + 0x18,
             *(undefined4 *)(iVar1 + 0x10));
  if (uVar2 < *(uint *)(iVar1 + 0x18)) {
    iVar4 = *(uint *)(iVar1 + 0x18) - uVar2;
    (**(code **)(*(int *)(param_1 + 0x1ac) + 4))(param_1,uVar2 * 4 + *(int *)(iVar1 + 0xc),0,iVar4);
    *param_6 = *param_6 + iVar4;
  }
  if (*(uint *)(iVar1 + 0x10) <= *(uint *)(iVar1 + 0x18)) {
    *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + *(uint *)(iVar1 + 0x10);
    *(undefined4 *)(iVar1 + 0x18) = 0;
  }
  return;
}



/* ==== FUN_10009ed0 @ 10009ed0 ==== 
 * signature: undefined __cdecl FUN_10009ed0(int param_1)
 * body: 10009ed0-10009f63
 */

void __cdecl FUN_10009ed0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int in_stack_00000014;
  int *in_stack_00000018;
  int in_stack_0000001c;
  
  iVar1 = *(int *)(param_1 + 400);
  if (*(int *)(iVar1 + 0x18) == 0) {
    uVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x1c))
                      (param_1,*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0x14),
                       *(undefined4 *)(iVar1 + 0x10),0);
    *(undefined4 *)(iVar1 + 0xc) = uVar2;
  }
  uVar4 = *(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0x18);
  uVar3 = in_stack_0000001c - *in_stack_00000018;
  if (uVar3 < uVar4) {
    uVar4 = uVar3;
  }
  uVar3 = *(int *)(param_1 + 0x60) - *(int *)(iVar1 + 0x14);
  if (uVar3 < uVar4) {
    uVar4 = uVar3;
  }
  (**(code **)(*(int *)(param_1 + 0x1ac) + 4))
            (param_1,*(int *)(iVar1 + 0xc) + *(int *)(iVar1 + 0x18) * 4,
             in_stack_00000014 + *in_stack_00000018 * 4,uVar4);
  *in_stack_00000018 = *in_stack_00000018 + uVar4;
  uVar4 = *(int *)(iVar1 + 0x18) + uVar4;
  *(uint *)(iVar1 + 0x18) = uVar4;
  if (*(uint *)(iVar1 + 0x10) <= uVar4) {
    *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + *(uint *)(iVar1 + 0x10);
    *(undefined4 *)(iVar1 + 0x18) = 0;
  }
  return;
}



/* ==== FUN_10009f70 @ 10009f70 ==== 
 * signature: undefined __cdecl FUN_10009f70(int * param_1)
 * body: 10009f70-1000a17c
 */

void __cdecl FUN_10009f70(int *param_1)

{
  bool bVar1;
  bool bVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int iStack_8;
  
  puVar3 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0xa0);
  param_1[0x69] = (int)puVar3;
  *puVar3 = FUN_1000a180;
  puVar3[1] = FUN_1000a1a0;
  *(undefined1 *)(puVar3 + 2) = 0;
  if ((char)param_1[0x44] != '\0') {
    *(undefined4 *)(*param_1 + 0x14) = 0x15;
    (**(code **)*param_1)(param_1);
  }
  if (((char)param_1[0x12] == '\0') || (param_1[0x47] < 2)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  iStack_8 = 0;
  iVar8 = param_1[0x33];
  if (0 < param_1[9]) {
    puVar9 = puVar3 + 0xd;
    do {
      bVar2 = true;
      iVar4 = (*(int *)(iVar8 + 8) * *(int *)(iVar8 + 0x24)) / param_1[0x47];
      iVar5 = (*(int *)(iVar8 + 0xc) * *(int *)(iVar8 + 0x24)) / param_1[0x47];
      iVar10 = param_1[0x45];
      iVar6 = param_1[0x46];
      puVar9[0xc] = iVar5;
      if (*(char *)(iVar8 + 0x30) == '\0') {
        bVar2 = false;
        *puVar9 = FUN_1000a2a0;
      }
      else if ((iVar10 == iVar4) && (iVar6 == iVar5)) {
        bVar2 = false;
        *puVar9 = FUN_1000a290;
      }
      else if (iVar10 == iVar4 * 2) {
        if (iVar6 == iVar5) {
          if ((bVar1) && (2 < *(uint *)(iVar8 + 0x28))) {
            *puVar9 = FUN_1000a4a0;
          }
          else {
            *puVar9 = FUN_1000a3c0;
          }
        }
        else {
          if ((iVar10 != iVar4 * 2) || (iVar5 * 2 - iVar6 != 0)) goto LAB_1000a0d0;
          if ((bVar1) && (2 < *(uint *)(iVar8 + 0x28))) {
            *puVar9 = FUN_1000a560;
            *(undefined1 *)(puVar3 + 2) = 1;
          }
          else {
            *puVar9 = FUN_1000a420;
          }
        }
      }
      else {
LAB_1000a0d0:
        if ((iVar10 % iVar4 == 0) && (iVar6 % iVar5 == 0)) {
          *puVar9 = FUN_1000a2b0;
          *(char *)((int)puVar3 + iStack_8 + 0x8c) = (char)(iVar10 / iVar4);
          *(char *)((int)puVar3 + iStack_8 + 0x96) = (char)(iVar6 / iVar5);
        }
        else {
          *(undefined4 *)(*param_1 + 0x14) = 0x23;
          (**(code **)*param_1)(param_1);
        }
      }
      if (bVar2) {
        iVar10 = param_1[0x46];
        iVar6 = FUN_10006730(param_1[0x17],param_1[0x45]);
        uVar7 = (**(code **)(param_1[1] + 8))(param_1,1,iVar6,iVar10);
        puVar9[-10] = uVar7;
      }
      puVar9 = puVar9 + 1;
      iVar8 = iVar8 + 0x54;
      iStack_8 = iStack_8 + 1;
    } while (iStack_8 < param_1[9]);
  }
  return;
}



/* ==== FUN_1000a180 @ 1000a180 ==== 
 * signature: undefined __cdecl FUN_1000a180(int param_1)
 * body: 1000a180-1000a199
 */

void __cdecl FUN_1000a180(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1a4);
  *(undefined4 *)(iVar1 + 0x5c) = *(undefined4 *)(param_1 + 0x118);
  *(undefined4 *)(iVar1 + 0x60) = *(undefined4 *)(param_1 + 0x60);
  return;
}



/* ==== FUN_1000a1a0 @ 1000a1a0 ==== 
 * signature: undefined __cdecl FUN_1000a1a0(int param_1, int * param_2, int * param_3, undefined4 param_4, int param_5, int * param_6, int param_7)
 * body: 1000a1a0-1000a288
 */

void __cdecl
FUN_1000a1a0(int param_1,int *param_2,int *param_3,undefined4 param_4,int param_5,int *param_6,
            int param_7)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int local_4;
  
  iVar1 = *(int *)(param_1 + 0x1a4);
  if (*(int *)(param_1 + 0x118) <= *(int *)(iVar1 + 0x5c)) {
    local_4 = 0;
    if (0 < *(int *)(param_1 + 0x24)) {
      iVar3 = *(int *)(param_1 + 0xcc);
      puVar4 = (undefined4 *)(iVar1 + 0x34);
      do {
        (*(code *)*puVar4)(param_1,iVar3,puVar4[0xc] * *param_3 * 4 + *param_2,puVar4 + -10);
        local_4 = local_4 + 1;
        param_2 = param_2 + 1;
        iVar3 = iVar3 + 0x54;
        puVar4 = puVar4 + 1;
      } while (local_4 < *(int *)(param_1 + 0x24));
    }
    *(undefined4 *)(iVar1 + 0x5c) = 0;
  }
  uVar5 = *(int *)(param_1 + 0x118) - *(int *)(iVar1 + 0x5c);
  if (*(uint *)(iVar1 + 0x60) < uVar5) {
    uVar5 = *(uint *)(iVar1 + 0x60);
  }
  uVar2 = param_7 - *param_6;
  if (uVar2 < uVar5) {
    uVar5 = uVar2;
  }
  (**(code **)(*(int *)(param_1 + 0x1a8) + 4))
            (param_1,iVar1 + 0xc,*(int *)(iVar1 + 0x5c),param_5 + *param_6 * 4,uVar5);
  *param_6 = *param_6 + uVar5;
  *(int *)(iVar1 + 0x60) = *(int *)(iVar1 + 0x60) - uVar5;
  iVar3 = *(int *)(iVar1 + 0x5c) + uVar5;
  *(int *)(iVar1 + 0x5c) = iVar3;
  if (*(int *)(param_1 + 0x118) <= iVar3) {
    *param_3 = *param_3 + 1;
  }
  return;
}



/* ==== FUN_1000a290 @ 1000a290 ==== 
 * signature: undefined __cdecl FUN_1000a290(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 1000a290-1000a29a
 */

void __cdecl
FUN_1000a290(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  *param_4 = param_3;
  return;
}



/* ==== FUN_1000a2a0 @ 1000a2a0 ==== 
 * signature: undefined __stdcall FUN_1000a2a0(void)
 * body: 1000a2a0-1000a2aa
 */

void FUN_1000a2a0(void)

{
  undefined4 *in_stack_00000010;
  
  *in_stack_00000010 = 0;
  return;
}



/* ==== FUN_1000a2b0 @ 1000a2b0 ==== 
 * signature: undefined __cdecl FUN_1000a2b0(int param_1, int param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 1000a2b0-1000a3b3
 */

void __cdecl FUN_1000a2b0(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *local_c;
  undefined4 *local_8;
  
  puVar3 = (undefined4 *)*param_4;
  iVar10 = 0;
  iVar4 = *(int *)(param_2 + 4) + *(int *)(param_1 + 0x1a4);
  bVar1 = *(byte *)(iVar4 + 0x8c);
  uVar9 = (uint)bVar1;
  uVar6 = (uint)*(byte *)(iVar4 + 0x96);
  if (0 < *(int *)(param_1 + 0x118)) {
    local_c = param_3;
    local_8 = puVar3;
    do {
      puVar8 = (undefined1 *)*local_c;
      puVar11 = (undefined4 *)*local_8;
      puVar5 = (undefined4 *)(*(int *)(param_1 + 0x5c) + (int)puVar11);
      while (puVar11 < puVar5) {
        uVar2 = *puVar8;
        puVar8 = puVar8 + 1;
        if (uVar9 != 0) {
          puVar12 = puVar11;
          for (uVar7 = (uint)(bVar1 >> 2); uVar7 != 0; uVar7 = uVar7 - 1) {
            *puVar12 = CONCAT22(CONCAT11(uVar2,uVar2),CONCAT11(uVar2,uVar2));
            puVar12 = puVar12 + 1;
          }
          for (uVar7 = uVar9 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
            *(undefined1 *)puVar12 = uVar2;
            puVar12 = (undefined4 *)((int)puVar12 + 1);
          }
          puVar11 = (undefined4 *)((int)puVar11 + uVar9);
        }
      }
      if (1 < uVar6) {
        FUN_10006750((int)puVar3,iVar10,(int)puVar3,iVar10 + 1,uVar6 - 1,*(uint *)(param_1 + 0x5c));
      }
      iVar10 = iVar10 + uVar6;
      local_8 = local_8 + uVar6;
      local_c = local_c + 1;
    } while (iVar10 < *(int *)(param_1 + 0x118));
  }
  return;
}



/* ==== FUN_1000a3c0 @ 1000a3c0 ==== 
 * signature: undefined __cdecl FUN_1000a3c0(int param_1, undefined4 param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 1000a3c0-1000a41e
 */

void __cdecl FUN_1000a3c0(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  int local_4;
  
  local_4 = 0;
  puVar5 = (undefined4 *)*param_4;
  if (0 < *(int *)(param_1 + 0x118)) {
    do {
      puVar2 = (undefined1 *)*param_3;
      puVar3 = (undefined1 *)*puVar5;
      puVar4 = puVar3 + *(int *)(param_1 + 0x5c);
      for (; puVar3 < puVar4; puVar3 = puVar3 + 2) {
        uVar1 = *puVar2;
        puVar2 = puVar2 + 1;
        *puVar3 = uVar1;
        puVar3[1] = uVar1;
      }
      puVar5 = puVar5 + 1;
      param_3 = param_3 + 1;
      local_4 = local_4 + 1;
    } while (local_4 < *(int *)(param_1 + 0x118));
  }
  return;
}



/* ==== FUN_1000a420 @ 1000a420 ==== 
 * signature: undefined __cdecl FUN_1000a420(int param_1, undefined4 param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 1000a420-1000a499
 */

void __cdecl FUN_1000a420(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *local_4;
  
  puVar2 = (undefined4 *)*param_4;
  iVar6 = 0;
  local_4 = puVar2;
  if (0 < *(int *)(param_1 + 0x118)) {
    do {
      puVar3 = (undefined1 *)*param_3;
      puVar4 = (undefined1 *)*local_4;
      puVar5 = puVar4 + *(int *)(param_1 + 0x5c);
      for (; puVar4 < puVar5; puVar4 = puVar4 + 2) {
        uVar1 = *puVar3;
        puVar3 = puVar3 + 1;
        *puVar4 = uVar1;
        puVar4[1] = uVar1;
      }
      param_3 = param_3 + 1;
      iVar7 = iVar6 + 2;
      FUN_10006750((int)puVar2,iVar6,(int)puVar2,iVar6 + 1,1,*(uint *)(param_1 + 0x5c));
      iVar6 = iVar7;
      local_4 = local_4 + 2;
    } while (iVar7 < *(int *)(param_1 + 0x118));
  }
  return;
}



/* ==== FUN_1000a4a0 @ 1000a4a0 ==== 
 * signature: undefined __cdecl FUN_1000a4a0(int param_1, int param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 1000a4a0-1000a55f
 */

void __cdecl FUN_1000a4a0(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  int iVar6;
  int local_4;
  
  puVar4 = (undefined4 *)*param_4;
  local_4 = 0;
  if (0 < *(int *)(param_1 + 0x118)) {
    do {
      pbVar2 = (byte *)*puVar4;
      pbVar5 = (byte *)*param_3 + 1;
      bVar1 = *(byte *)*param_3;
      *pbVar2 = bVar1;
      pbVar2[1] = (byte)((int)((uint)*pbVar5 + (uint)bVar1 * 3 + 2) >> 2);
      for (iVar6 = *(int *)(param_2 + 0x28) + -2; pbVar3 = pbVar2 + 2, iVar6 != 0;
          iVar6 = iVar6 + -1) {
        bVar1 = *pbVar5;
        *pbVar3 = (byte)((int)((uint)pbVar5[-1] + (uint)bVar1 * 3 + 1) >> 2);
        pbVar2[3] = (byte)((int)((uint)pbVar5[1] + (uint)bVar1 * 3 + 2) >> 2);
        pbVar5 = pbVar5 + 1;
        pbVar2 = pbVar3;
      }
      bVar1 = *pbVar5;
      puVar4 = puVar4 + 1;
      param_3 = param_3 + 1;
      local_4 = local_4 + 1;
      *pbVar3 = (byte)((int)((uint)pbVar5[-1] + (uint)bVar1 * 3 + 1) >> 2);
      pbVar2[3] = bVar1;
    } while (local_4 < *(int *)(param_1 + 0x118));
  }
  return;
}



/* ==== FUN_1000a560 @ 1000a560 ==== 
 * signature: undefined __cdecl FUN_1000a560(int param_1, int param_2, undefined4 * param_3, int * param_4)
 * body: 1000a560-1000a6b0
 */

void __cdecl FUN_1000a560(int param_1,int param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  byte *pbVar4;
  byte bVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  int iVar10;
  int iVar11;
  undefined4 *local_14;
  int local_10;
  int *local_c;
  int local_4;
  
  local_4 = 0;
  if (0 < *(int *)(param_1 + 0x118)) {
    local_14 = param_3;
    local_c = (int *)*param_4;
    do {
      local_10 = 0;
      local_4 = local_4 + 2;
      do {
        pbVar6 = (byte *)*local_14;
        if (local_10 == 0) {
          pbVar9 = (byte *)local_14[-1];
        }
        else {
          pbVar9 = (byte *)local_14[1];
        }
        piVar3 = local_c + 1;
        puVar7 = (undefined1 *)*local_c;
        iVar1 = (uint)*pbVar6 * 3 + (uint)*pbVar9;
        pbVar4 = pbVar6 + 2;
        iVar2 = (uint)pbVar6[1] * 3 + (uint)pbVar9[1];
        *puVar7 = (char)(iVar1 * 4 + 8 >> 4);
        puVar7[1] = (char)(iVar1 * 3 + iVar2 + 7 >> 4);
        pbVar6 = pbVar9 + 2;
        for (iVar10 = *(int *)(param_2 + 0x28) + -2; puVar8 = puVar7 + 2, iVar10 != 0;
            iVar10 = iVar10 + -1) {
          bVar5 = *pbVar4;
          pbVar4 = pbVar4 + 1;
          iVar11 = (uint)*pbVar6 + (uint)bVar5 * 3;
          *puVar8 = (char)(iVar1 + iVar2 * 3 + 8 >> 4);
          puVar7[3] = (char)(iVar11 + iVar2 * 3 + 7 >> 4);
          iVar1 = iVar2;
          pbVar6 = pbVar6 + 1;
          iVar2 = iVar11;
          puVar7 = puVar8;
        }
        local_10 = local_10 + 1;
        *puVar8 = (char)(iVar2 * 3 + iVar1 + 8 >> 4);
        puVar7[3] = (char)(iVar2 * 4 + 7 >> 4);
        local_c = piVar3;
      } while (local_10 < 2);
      local_14 = local_14 + 1;
    } while (local_4 < *(int *)(param_1 + 0x118));
  }
  return;
}



/* ==== FUN_1000a6c0 @ 1000a6c0 ==== 
 * signature: undefined __cdecl FUN_1000a6c0(int * param_1)
 * body: 1000a6c0-1000a855
 */

void __cdecl FUN_1000a6c0(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  puVar1 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x18);
  param_1[0x6a] = (int)puVar1;
  *puVar1 = FUN_1000af40;
  switch(param_1[10]) {
  case 1:
    if (param_1[9] != 1) {
LAB_1000a718:
      *(undefined4 *)(*param_1 + 0x14) = 8;
      (**(code **)*param_1)(param_1);
    }
    break;
  case 2:
  case 3:
    if (param_1[9] != 3) goto LAB_1000a718;
    break;
  case 4:
  case 5:
    if (param_1[9] != 4) goto LAB_1000a718;
    break;
  default:
    if (param_1[9] < 1) goto LAB_1000a718;
  }
  piVar4 = param_1 + 9;
  iVar2 = param_1[0xb];
  if (iVar2 == 1) {
    param_1[0x1b] = 1;
    if ((param_1[10] == 1) || (param_1[10] == 3)) {
      puVar1[1] = FUN_1000ac90;
      iVar2 = 1;
      if (1 < *piVar4) {
        iVar3 = 0x54;
        do {
          iVar3 = iVar3 + 0x54;
          iVar2 = iVar2 + 1;
          *(undefined1 *)(param_1[0x33] + -0x24 + iVar3) = 0;
        } while (iVar2 < *piVar4);
      }
      goto LAB_1000a83b;
    }
  }
  else if (iVar2 == 2) {
    param_1[0x1b] = 3;
    iVar2 = param_1[10];
    if (iVar2 == 3) {
      puVar1[1] = FUN_1000a940;
      FUN_1000a870((int)param_1);
      goto LAB_1000a83b;
    }
    if (iVar2 == 5) {
      puVar1[1] = FUN_1000aab0;
      FUN_1000a870((int)param_1);
      goto LAB_1000a83b;
    }
    if (iVar2 == 4) {
      puVar1[1] = FUN_1000ae10;
      FUN_1000a870((int)param_1);
      goto LAB_1000a83b;
    }
    if (iVar2 == 2) {
      puVar1[1] = FUN_1000ac20;
      goto LAB_1000a83b;
    }
    if (iVar2 == 1) {
      puVar1[1] = FUN_1000aa50;
      goto LAB_1000a83b;
    }
  }
  else if (iVar2 == 4) {
    param_1[0x1b] = 4;
    if (param_1[10] == 5) {
      puVar1[1] = FUN_1000acc0;
      FUN_1000a870((int)param_1);
      goto LAB_1000a83b;
    }
    if (param_1[10] == 4) goto LAB_1000a821;
  }
  else if (param_1[10] == iVar2) {
    param_1[0x1b] = *piVar4;
LAB_1000a821:
    puVar1[1] = FUN_1000ac20;
    goto LAB_1000a83b;
  }
  *(undefined4 *)(*param_1 + 0x14) = 0x17;
  (**(code **)*param_1)(param_1);
LAB_1000a83b:
  if (*(char *)((int)param_1 + 0x4a) == '\0') {
    param_1[0x1c] = param_1[0x1b];
    return;
  }
  param_1[0x1c] = 1;
  return;
}



/* ==== FUN_1000a856 @ 1000a856 ==== 
 * signature: undefined __fastcall FUN_1000a856(undefined4 param_1, byte param_2)
 * body: 1000a856-1000a857
 */

void __fastcall FUN_1000a856(undefined4 param_1,byte param_2)

{
  byte bVar1;
  code *pcVar2;
  byte *in_EAX;
  int unaff_EDI;
  
  *in_EAX = *in_EAX + param_2;
  *in_EAX = *in_EAX + param_2;
  bVar1 = *in_EAX;
  *in_EAX = *in_EAX + param_2;
  *(char *)(unaff_EDI + -0x58efeff7) =
       *(char *)(unaff_EDI + -0x58efeff7) + (char)((uint)in_EAX >> 8) + CARRY1(bVar1,param_2);
  *in_EAX = *in_EAX + param_2;
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}



/* ==== FUN_1000a870 @ 1000a870 ==== 
 * signature: undefined __cdecl FUN_1000a870(int param_1)
 * body: 1000a870-1000a93a
 */

void __cdecl FUN_1000a870(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_4;
  
  iVar1 = *(int *)(param_1 + 0x1a8);
  uVar2 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x400);
  *(undefined4 *)(iVar1 + 8) = uVar2;
  uVar2 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x400);
  *(undefined4 *)(iVar1 + 0xc) = uVar2;
  uVar2 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x400);
  *(undefined4 *)(iVar1 + 0x10) = uVar2;
  iVar6 = 0x2c8d00;
  uVar2 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x400);
  iVar7 = 0x5b6900;
  iVar5 = -0xb2f480;
  iVar4 = 0;
  uStack_4 = -0xe25100;
  *(undefined4 *)(iVar1 + 0x14) = uVar2;
  do {
    iVar3 = iVar5 >> 0x10;
    iVar4 = iVar4 + 4;
    iVar5 = iVar5 + 0x166e9;
    *(int *)(*(int *)(iVar1 + 8) + -4 + iVar4) = iVar3;
    *(int *)(*(int *)(iVar1 + 0xc) + -4 + iVar4) = uStack_4 >> 0x10;
    uStack_4 = uStack_4 + 0x1c5a2;
    *(int *)(*(int *)(iVar1 + 0x10) + -4 + iVar4) = iVar7;
    iVar7 = iVar7 + -0xb6d2;
    *(int *)(*(int *)(iVar1 + 0x14) + -4 + iVar4) = iVar6;
    iVar6 = iVar6 + -0x581a;
  } while (iVar4 < 0x3fd);
  return;
}



/* ==== FUN_1000a940 @ 1000a940 ==== 
 * signature: undefined __cdecl FUN_1000a940(int param_1, int * param_2, int param_3, undefined4 * param_4, int param_5)
 * body: 1000a940-1000aa4e
 */

void __cdecl FUN_1000a940(int param_1,int *param_2,int param_3,undefined4 *param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined1 *puVar13;
  uint uVar14;
  int local_28;
  
  iVar1 = *(int *)(param_1 + 0x1a8);
  uVar2 = *(uint *)(param_1 + 0x5c);
  iVar3 = *(int *)(param_1 + 0x124);
  iVar4 = *(int *)(iVar1 + 8);
  iVar5 = *(int *)(iVar1 + 0xc);
  iVar6 = *(int *)(iVar1 + 0x10);
  iVar1 = *(int *)(iVar1 + 0x14);
  param_5 = param_5 + -1;
  if (-1 < param_5) {
    local_28 = param_3 << 2;
    do {
      iVar7 = *(int *)(*param_2 + local_28);
      iVar8 = *(int *)(param_2[1] + local_28);
      uVar14 = 0;
      iVar9 = *(int *)(param_2[2] + local_28);
      puVar13 = (undefined1 *)*param_4;
      if (uVar2 != 0) {
        do {
          uVar10 = (uint)*(byte *)(iVar7 + uVar14);
          uVar11 = (uint)*(byte *)(iVar8 + uVar14);
          uVar14 = uVar14 + 1;
          uVar12 = (uint)*(byte *)(iVar9 + -1 + uVar14);
          *puVar13 = *(undefined1 *)(*(int *)(iVar4 + uVar12 * 4) + iVar3 + uVar10);
          puVar13[1] = *(undefined1 *)
                        ((*(int *)(iVar1 + uVar11 * 4) + *(int *)(iVar6 + uVar12 * 4) >> 0x10) +
                         iVar3 + uVar10);
          puVar13[2] = *(undefined1 *)(*(int *)(iVar5 + uVar11 * 4) + iVar3 + uVar10);
          puVar13 = puVar13 + 3;
        } while (uVar14 < uVar2);
      }
      param_5 = param_5 + -1;
      param_4 = param_4 + 1;
      local_28 = local_28 + 4;
    } while (-1 < param_5);
  }
  return;
}



/* ==== FUN_1000aa50 @ 1000aa50 ==== 
 * signature: undefined __cdecl FUN_1000aa50(int param_1, int * param_2, int param_3, undefined4 * param_4, int param_5)
 * body: 1000aa50-1000aaa5
 */

void __cdecl FUN_1000aa50(int param_1,int *param_2,int param_3,undefined4 *param_4,int param_5)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  
  param_5 = param_5 + -1;
  uVar2 = *(uint *)(param_1 + 0x5c);
  if (-1 < param_5) {
    iVar5 = param_3 << 2;
    do {
      iVar5 = iVar5 + 4;
      uVar6 = 0;
      iVar3 = *(int *)(*param_2 + -4 + iVar5);
      puVar4 = (undefined1 *)*param_4;
      if (uVar2 != 0) {
        do {
          uVar1 = *(undefined1 *)(iVar3 + uVar6);
          uVar6 = uVar6 + 1;
          *puVar4 = uVar1;
          puVar4[1] = uVar1;
          puVar4[2] = uVar1;
          puVar4 = puVar4 + 3;
        } while (uVar6 < uVar2);
      }
      param_5 = param_5 + -1;
      param_4 = param_4 + 1;
    } while (-1 < param_5);
  }
  return;
}



/* ==== FUN_1000aab0 @ 1000aab0 ==== 
 * signature: undefined __cdecl FUN_1000aab0(int param_1, int * param_2, int param_3, undefined4 * param_4, int param_5)
 * body: 1000aab0-1000ac1b
 */

void __cdecl FUN_1000aab0(int param_1,int *param_2,int param_3,undefined4 *param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int local_34;
  
  uVar1 = *(uint *)(param_1 + 0x5c);
  iVar2 = *(int *)(param_1 + 0x1a8);
  iVar3 = *(int *)(param_1 + 0x124);
  iVar4 = *(int *)(iVar2 + 8);
  iVar5 = *(int *)(iVar2 + 0xc);
  iVar6 = *(int *)(iVar2 + 0x10);
  iVar2 = *(int *)(iVar2 + 0x14);
  param_5 = param_5 + -1;
  if (-1 < param_5) {
    local_34 = param_3 << 2;
    do {
      iVar7 = *(int *)(*param_2 + local_34);
      iVar8 = *(int *)(param_2[1] + local_34);
      iVar9 = *(int *)(param_2[2] + local_34);
      uVar16 = 0;
      iVar10 = *(int *)(param_2[3] + local_34);
      pbVar12 = (byte *)*param_4;
      if (uVar1 != 0) {
        do {
          uVar11 = (uint)*(byte *)(iVar7 + uVar16);
          uVar13 = (uint)*(byte *)(iVar8 + uVar16);
          uVar14 = (uint)*(byte *)(iVar9 + uVar16);
          uVar15 = (uint)*(byte *)(iVar10 + uVar16);
          *pbVar12 = *(byte *)(*(int *)(iVar4 + uVar14 * 4) + iVar3 + uVar11);
          pbVar12[1] = *(byte *)((*(int *)(iVar2 + uVar13 * 4) + *(int *)(iVar6 + uVar14 * 4) >>
                                 0x10) + iVar3 + uVar11);
          pbVar12[2] = *(byte *)(*(int *)(iVar5 + uVar13 * 4) + iVar3 + uVar11);
          *pbVar12 = (byte)(((byte)~*pbVar12 * uVar15) / 0xff);
          pbVar12[1] = (byte)(((byte)~pbVar12[1] * uVar15) / 0xff);
          pbVar12[2] = (byte)(((byte)~pbVar12[2] * uVar15) / 0xff);
          uVar16 = uVar16 + 1;
          pbVar12 = pbVar12 + 3;
        } while (uVar16 < uVar1);
      }
      param_5 = param_5 + -1;
      param_4 = param_4 + 1;
      local_34 = local_34 + 4;
    } while (-1 < param_5);
  }
  return;
}



/* ==== FUN_1000ac20 @ 1000ac20 ==== 
 * signature: undefined __cdecl FUN_1000ac20(int param_1, int param_2, int param_3, int * param_4, int param_5)
 * body: 1000ac20-1000ac88
 */

void __cdecl FUN_1000ac20(int param_1,int param_2,int param_3,int *param_4,int param_5)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  
  iVar2 = *(int *)(param_1 + 0x24);
  iVar3 = *(int *)(param_1 + 0x5c);
  param_5 = param_5 + -1;
  if (-1 < param_5) {
    iVar4 = param_3 << 2;
    do {
      iVar7 = 0;
      if (0 < iVar2) {
        do {
          puVar8 = *(undefined1 **)(*(int *)(param_2 + iVar7 * 4) + iVar4);
          puVar5 = (undefined1 *)(*param_4 + iVar7);
          for (iVar6 = iVar3; iVar6 != 0; iVar6 = iVar6 + -1) {
            uVar1 = *puVar8;
            puVar8 = puVar8 + 1;
            *puVar5 = uVar1;
            puVar5 = puVar5 + iVar2;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar2);
      }
      param_4 = param_4 + 1;
      iVar4 = iVar4 + 4;
      param_5 = param_5 + -1;
    } while (-1 < param_5);
  }
  return;
}



/* ==== FUN_1000ac90 @ 1000ac90 ==== 
 * signature: undefined __cdecl FUN_1000ac90(int param_1, int * param_2, int param_3, int param_4, int param_5)
 * body: 1000ac90-1000acb8
 */

void __cdecl FUN_1000ac90(int param_1,int *param_2,int param_3,int param_4,int param_5)

{
  FUN_10006750(*param_2,param_3,param_4,0,param_5,*(uint *)(param_1 + 0x5c));
  return;
}



/* ==== FUN_1000acc0 @ 1000acc0 ==== 
 * signature: undefined __cdecl FUN_1000acc0(int param_1, int * param_2, int param_3, undefined4 * param_4, int param_5)
 * body: 1000acc0-1000ae05
 */

void __cdecl FUN_1000acc0(int param_1,int *param_2,int param_3,undefined4 *param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined1 *puVar15;
  int local_30;
  
  uVar1 = *(uint *)(param_1 + 0x5c);
  iVar2 = *(int *)(param_1 + 0x1a8);
  iVar3 = *(int *)(param_1 + 0x124);
  iVar4 = *(int *)(iVar2 + 8);
  iVar5 = *(int *)(iVar2 + 0xc);
  iVar6 = *(int *)(iVar2 + 0x10);
  iVar2 = *(int *)(iVar2 + 0x14);
  param_5 = param_5 + -1;
  if (-1 < param_5) {
    local_30 = param_3 << 2;
    do {
      iVar7 = *(int *)(*param_2 + local_30);
      iVar8 = *(int *)(param_2[1] + local_30);
      iVar9 = *(int *)(param_2[2] + local_30);
      iVar10 = *(int *)(param_2[3] + local_30);
      uVar12 = 0;
      puVar15 = (undefined1 *)*param_4;
      if (uVar1 != 0) {
        do {
          uVar13 = (uint)*(byte *)(iVar7 + uVar12);
          uVar12 = uVar12 + 1;
          uVar11 = (uint)*(byte *)(iVar8 + -1 + uVar12);
          uVar14 = (uint)*(byte *)(iVar9 + -1 + uVar12);
          *puVar15 = *(undefined1 *)(((iVar3 - *(int *)(iVar4 + uVar14 * 4)) - uVar13) + 0xff);
          puVar15[1] = *(undefined1 *)
                        (((iVar3 - (*(int *)(iVar2 + uVar11 * 4) + *(int *)(iVar6 + uVar14 * 4) >>
                                   0x10)) - uVar13) + 0xff);
          puVar15[2] = *(undefined1 *)(((iVar3 - *(int *)(iVar5 + uVar11 * 4)) - uVar13) + 0xff);
          puVar15[3] = *(undefined1 *)(iVar10 + -1 + uVar12);
          puVar15 = puVar15 + 4;
        } while (uVar12 < uVar1);
      }
      param_5 = param_5 + -1;
      param_4 = param_4 + 1;
      local_30 = local_30 + 4;
    } while (-1 < param_5);
  }
  return;
}



/* ==== FUN_1000ae10 @ 1000ae10 ==== 
 * signature: undefined __cdecl FUN_1000ae10(int param_1, int * param_2, int param_3, undefined4 * param_4, int param_5)
 * body: 1000ae10-1000af39
 */

void __cdecl FUN_1000ae10(int param_1,int *param_2,int param_3,undefined4 *param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  int local_1c;
  
  uVar3 = *(uint *)(param_1 + 0x5c);
  iVar4 = *(int *)(param_1 + 0x124);
  param_5 = param_5 + -1;
  if (-1 < param_5) {
    local_1c = param_3 << 2;
    do {
      iVar5 = *(int *)(*param_2 + local_1c);
      iVar6 = *(int *)(param_2[1] + local_1c);
      iVar7 = *(int *)(param_2[2] + local_1c);
      uVar11 = 0;
      iVar8 = *(int *)(param_2[3] + local_1c);
      pbVar9 = (byte *)*param_4;
      if (uVar3 != 0) {
        do {
          bVar1 = *(byte *)(iVar6 + uVar11);
          bVar2 = *(byte *)(iVar7 + uVar11);
          uVar11 = uVar11 + 1;
          *pbVar9 = *(byte *)((iVar4 - (uint)*(byte *)(iVar5 + -1 + uVar11)) + 0xff);
          pbVar9[1] = *(byte *)((iVar4 - (uint)bVar1) + 0xff);
          pbVar9[2] = *(byte *)((iVar4 - (uint)bVar2) + 0xff);
          uVar10 = (uint)*(byte *)(iVar8 + -1 + uVar11);
          *pbVar9 = (byte)(((byte)~*pbVar9 * uVar10) / 0xff);
          pbVar9[1] = (byte)(((byte)~pbVar9[1] * uVar10) / 0xff);
          pbVar9[2] = (byte)(((byte)~pbVar9[2] * uVar10) / 0xff);
          pbVar9 = pbVar9 + 3;
        } while (uVar11 < uVar3);
      }
      param_5 = param_5 + -1;
      param_4 = param_4 + 1;
      local_1c = local_1c + 4;
    } while (-1 < param_5);
  }
  return;
}



/* ==== FUN_1000af40 @ 1000af40 ==== 
 * signature: undefined __stdcall FUN_1000af40(void)
 * body: 1000af40-1000af40
 */

void FUN_1000af40(void)

{
  return;
}



/* ==== FUN_1000af41 @ 1000af41 ==== 
 * signature: undefined FUN_1000af41(void)
 * body: 1000af41-1000af41
 */

void FUN_1000af41(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000af42 @ 1000af42 ==== 
 * signature: undefined FUN_1000af42(void)
 * body: 1000af42-1000af42
 */

void FUN_1000af42(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000af43 @ 1000af43 ==== 
 * signature: undefined FUN_1000af43(void)
 * body: 1000af43-1000af43
 */

void FUN_1000af43(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000af44 @ 1000af44 ==== 
 * signature: undefined FUN_1000af44(void)
 * body: 1000af44-1000af44
 */

void FUN_1000af44(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000af45 @ 1000af45 ==== 
 * signature: undefined FUN_1000af45(void)
 * body: 1000af45-1000af45
 */

void FUN_1000af45(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000af46 @ 1000af46 ==== 
 * signature: undefined FUN_1000af46(void)
 * body: 1000af46-1000af46
 */

void FUN_1000af46(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000af47 @ 1000af47 ==== 
 * signature: undefined FUN_1000af47(void)
 * body: 1000af47-1000af47
 */

void FUN_1000af47(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000af48 @ 1000af48 ==== 
 * signature: undefined FUN_1000af48(void)
 * body: 1000af48-1000af48
 */

void FUN_1000af48(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000af49 @ 1000af49 ==== 
 * signature: undefined FUN_1000af49(void)
 * body: 1000af49-1000af49
 */

void FUN_1000af49(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000af4a @ 1000af4a ==== 
 * signature: undefined FUN_1000af4a(void)
 * body: 1000af4a-1000af4a
 */

void FUN_1000af4a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000af4b @ 1000af4b ==== 
 * signature: undefined FUN_1000af4b(void)
 * body: 1000af4b-1000af4b
 */

void FUN_1000af4b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000af4c @ 1000af4c ==== 
 * signature: undefined FUN_1000af4c(void)
 * body: 1000af4c-1000af4c
 */

void FUN_1000af4c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000af4d @ 1000af4d ==== 
 * signature: undefined FUN_1000af4d(void)
 * body: 1000af4d-1000af4d
 */

void FUN_1000af4d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000af4e @ 1000af4e ==== 
 * signature: undefined FUN_1000af4e(void)
 * body: 1000af4e-1000af4e
 */

void FUN_1000af4e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000af4f @ 1000af4f ==== 
 * signature: undefined FUN_1000af4f(void)
 * body: 1000af4f-1000af4f
 */

void FUN_1000af4f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000af50 @ 1000af50 ==== 
 * signature: undefined __cdecl FUN_1000af50(int param_1)
 * body: 1000af50-1000afcb
 */

void __cdecl FUN_1000af50(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x30);
  *(undefined4 **)(param_1 + 0x1a4) = puVar1;
  *puVar1 = FUN_1000b0a0;
  *(undefined1 *)(puVar1 + 2) = 0;
  puVar1[10] = *(int *)(param_1 + 0x6c) * *(int *)(param_1 + 0x5c);
  if (*(int *)(param_1 + 0x118) == 2) {
    puVar1[1] = FUN_1000b0c0;
    puVar1[3] = FUN_1000b340;
    uVar2 = (**(code **)(*(int *)(param_1 + 4) + 4))(param_1,1,puVar1[10]);
    puVar1[8] = uVar2;
  }
  else {
    puVar1[1] = FUN_1000b180;
    puVar1[3] = FUN_1000b1c0;
    puVar1[8] = 0;
  }
  FUN_1000afd0(param_1);
  return;
}



/* ==== FUN_1000afd0 @ 1000afd0 ==== 
 * signature: undefined __cdecl FUN_1000afd0(int param_1)
 * body: 1000afd0-1000b09a
 */

void __cdecl FUN_1000afd0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_4;
  
  iVar1 = *(int *)(param_1 + 0x1a4);
  uVar2 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x400);
  *(undefined4 *)(iVar1 + 0x10) = uVar2;
  uVar2 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x400);
  *(undefined4 *)(iVar1 + 0x14) = uVar2;
  uVar2 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x400);
  *(undefined4 *)(iVar1 + 0x18) = uVar2;
  iVar6 = 0x2c8d00;
  uVar2 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x400);
  iVar7 = 0x5b6900;
  iVar5 = -0xb2f480;
  iVar4 = 0;
  uStack_4 = -0xe25100;
  *(undefined4 *)(iVar1 + 0x1c) = uVar2;
  do {
    iVar3 = iVar5 >> 0x10;
    iVar4 = iVar4 + 4;
    iVar5 = iVar5 + 0x166e9;
    *(int *)(*(int *)(iVar1 + 0x10) + -4 + iVar4) = iVar3;
    *(int *)(*(int *)(iVar1 + 0x14) + -4 + iVar4) = uStack_4 >> 0x10;
    uStack_4 = uStack_4 + 0x1c5a2;
    *(int *)(*(int *)(iVar1 + 0x18) + -4 + iVar4) = iVar7;
    iVar7 = iVar7 + -0xb6d2;
    *(int *)(*(int *)(iVar1 + 0x1c) + -4 + iVar4) = iVar6;
    iVar6 = iVar6 + -0x581a;
  } while (iVar4 < 0x3fd);
  return;
}



/* ==== FUN_1000b0a0 @ 1000b0a0 ==== 
 * signature: undefined __cdecl FUN_1000b0a0(int param_1)
 * body: 1000b0a0-1000b0b4
 */

void __cdecl FUN_1000b0a0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1a4);
  *(undefined1 *)(iVar1 + 0x24) = 0;
  *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(param_1 + 0x60);
  return;
}



/* ==== FUN_1000b0c0 @ 1000b0c0 ==== 
 * signature: undefined __cdecl FUN_1000b0c0(int param_1, undefined4 param_2, int * param_3, undefined4 param_4, int param_5, int * param_6, int param_7)
 * body: 1000b0c0-1000b17e
 */

void __cdecl
FUN_1000b0c0(int param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5,int *param_6
            ,int param_7)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar2 = *(int *)(param_1 + 0x1a4);
  if (*(char *)(iVar2 + 0x24) == '\0') {
    uVar4 = 2;
    if (*(uint *)(iVar2 + 0x2c) < 2) {
      uVar4 = *(uint *)(iVar2 + 0x2c);
    }
    uVar3 = param_7 - *param_6;
    if (uVar3 < uVar4) {
      uVar4 = uVar3;
    }
    puVar1 = (undefined4 *)(param_5 + *param_6 * 4);
    local_8 = *puVar1;
    if (uVar4 < 2) {
      local_4 = *(undefined4 *)(iVar2 + 0x20);
      *(undefined1 *)(iVar2 + 0x24) = 1;
    }
    else {
      local_4 = puVar1[1];
    }
    (**(code **)(iVar2 + 0xc))(param_1,param_2,*param_3,&local_8);
  }
  else {
    uVar4 = 1;
    FUN_10006750(iVar2 + 0x20,0,param_5 + *param_6 * 4,0,1,*(uint *)(iVar2 + 0x28));
    *(undefined1 *)(iVar2 + 0x24) = 0;
  }
  *param_6 = *param_6 + uVar4;
  *(int *)(iVar2 + 0x2c) = *(int *)(iVar2 + 0x2c) - uVar4;
  if (*(char *)(iVar2 + 0x24) == '\0') {
    *param_3 = *param_3 + 1;
  }
  return;
}



/* ==== FUN_1000b180 @ 1000b180 ==== 
 * signature: undefined __cdecl FUN_1000b180(int param_1, undefined4 param_2, int * param_3, undefined4 param_4, int param_5, int * param_6)
 * body: 1000b180-1000b1b3
 */

void __cdecl
FUN_1000b180(int param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5,int *param_6
            )

{
  (**(code **)(*(int *)(param_1 + 0x1a4) + 0xc))(param_1,param_2,*param_3,param_5 + *param_6 * 4);
  *param_6 = *param_6 + 1;
  *param_3 = *param_3 + 1;
  return;
}



/* ==== FUN_1000b1c0 @ 1000b1c0 ==== 
 * signature: undefined __cdecl FUN_1000b1c0(int param_1, int * param_2, int param_3, undefined4 * param_4)
 * body: 1000b1c0-1000b330
 */

void __cdecl FUN_1000b1c0(int param_1,int *param_2,int param_3,undefined4 *param_4)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  int iVar12;
  int iVar13;
  undefined1 *puVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  
  iVar4 = *(int *)(param_1 + 0x1a4);
  iVar5 = *(int *)(param_1 + 0x124);
  iVar6 = *(int *)(iVar4 + 0x10);
  iVar7 = *(int *)(iVar4 + 0x14);
  iVar8 = *(int *)(iVar4 + 0x18);
  iVar4 = *(int *)(iVar4 + 0x1c);
  pbVar9 = *(byte **)(*param_2 + param_3 * 4);
  pbVar10 = *(byte **)(param_2[1] + param_3 * 4);
  pbVar11 = *(byte **)(param_2[2] + param_3 * 4);
  puVar14 = (undefined1 *)*param_4;
  for (uVar15 = *(uint *)(param_1 + 0x5c) >> 1; uVar15 != 0; uVar15 = uVar15 - 1) {
    bVar2 = *pbVar10;
    bVar3 = *pbVar11;
    iVar12 = *(int *)(iVar6 + (uint)bVar3 * 4);
    pbVar10 = pbVar10 + 1;
    pbVar11 = pbVar11 + 1;
    iVar17 = *(int *)(iVar4 + (uint)bVar2 * 4) + *(int *)(iVar8 + (uint)bVar3 * 4) >> 0x10;
    iVar13 = *(int *)(iVar7 + (uint)bVar2 * 4);
    pbVar1 = pbVar9 + 1;
    uVar16 = (uint)*pbVar9;
    *puVar14 = *(undefined1 *)(uVar16 + iVar12 + iVar5);
    puVar14[1] = *(undefined1 *)(uVar16 + iVar17 + iVar5);
    pbVar9 = pbVar9 + 2;
    puVar14[2] = *(undefined1 *)(uVar16 + iVar13 + iVar5);
    uVar16 = (uint)*pbVar1;
    puVar14[3] = *(undefined1 *)(iVar12 + uVar16 + iVar5);
    puVar14[4] = *(undefined1 *)(iVar17 + uVar16 + iVar5);
    puVar14[5] = *(undefined1 *)(uVar16 + iVar13 + iVar5);
    puVar14 = puVar14 + 6;
  }
  if ((*(byte *)(param_1 + 0x5c) & 1) != 0) {
    iVar4 = *(int *)(iVar4 + (uint)*pbVar10 * 4);
    iVar8 = *(int *)(iVar8 + (uint)*pbVar11 * 4);
    iVar7 = *(int *)(iVar7 + (uint)*pbVar10 * 4);
    uVar15 = (uint)*pbVar9;
    *puVar14 = *(undefined1 *)(*(int *)(iVar6 + (uint)*pbVar11 * 4) + uVar15 + iVar5);
    puVar14[1] = *(undefined1 *)((iVar4 + iVar8 >> 0x10) + uVar15 + iVar5);
    puVar14[2] = *(undefined1 *)(uVar15 + iVar7 + iVar5);
  }
  return;
}



/* ==== FUN_1000b340 @ 1000b340 ==== 
 * signature: undefined __cdecl FUN_1000b340(int param_1, int * param_2, int param_3, undefined4 * param_4)
 * body: 1000b340-1000b55e
 */

void __cdecl FUN_1000b340(int param_1,int *param_2,int param_3,undefined4 *param_4)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  
  iVar14 = *(int *)(param_1 + 0x1a4);
  iVar3 = *(int *)(param_1 + 0x124);
  iVar4 = *(int *)(iVar14 + 0x14);
  iVar5 = *(int *)(iVar14 + 0x10);
  iVar18 = *(int *)(iVar14 + 0x18);
  iVar14 = *(int *)(iVar14 + 0x1c);
  puVar15 = (undefined4 *)(param_3 * 8 + *param_2);
  pbVar6 = (byte *)*puVar15;
  pbVar7 = (byte *)puVar15[1];
  pbVar8 = *(byte **)(param_2[1] + param_3 * 4);
  pbVar11 = *(byte **)(param_2[2] + param_3 * 4);
  puVar12 = (undefined1 *)*param_4;
  puVar13 = (undefined1 *)param_4[1];
  for (uVar16 = *(uint *)(param_1 + 0x5c) >> 1; uVar16 != 0; uVar16 = uVar16 - 1) {
    bVar2 = *pbVar8;
    pbVar8 = pbVar8 + 1;
    iVar9 = *(int *)(iVar5 + (uint)*pbVar11 * 4);
    iVar10 = *(int *)(iVar4 + (uint)bVar2 * 4);
    iVar19 = *(int *)(iVar18 + (uint)*pbVar11 * 4) + *(int *)(iVar14 + (uint)bVar2 * 4) >> 0x10;
    pbVar1 = pbVar6 + 1;
    uVar17 = (uint)*pbVar6;
    *puVar12 = *(undefined1 *)(iVar9 + uVar17 + iVar3);
    puVar12[1] = *(undefined1 *)(iVar19 + iVar3 + uVar17);
    puVar12[2] = *(undefined1 *)(iVar10 + iVar3 + uVar17);
    pbVar6 = pbVar6 + 2;
    uVar17 = (uint)*pbVar1;
    puVar12[3] = *(undefined1 *)(iVar9 + uVar17 + iVar3);
    puVar12[4] = *(undefined1 *)(iVar19 + iVar3 + uVar17);
    puVar12[5] = *(undefined1 *)(iVar10 + iVar3 + uVar17);
    pbVar1 = pbVar7 + 1;
    uVar17 = (uint)*pbVar7;
    *puVar13 = *(undefined1 *)(iVar9 + uVar17 + iVar3);
    puVar13[1] = *(undefined1 *)(iVar19 + iVar3 + uVar17);
    puVar13[2] = *(undefined1 *)(iVar10 + iVar3 + uVar17);
    pbVar7 = pbVar7 + 2;
    bVar2 = *pbVar1;
    puVar13[3] = *(undefined1 *)(iVar9 + (uint)bVar2 + iVar3);
    iVar9 = iVar3 + (uint)bVar2;
    puVar13[4] = *(undefined1 *)(iVar19 + iVar9);
    puVar13[5] = *(undefined1 *)(iVar10 + iVar9);
    pbVar11 = pbVar11 + 1;
    puVar12 = puVar12 + 6;
    puVar13 = puVar13 + 6;
  }
  if ((*(byte *)(param_1 + 0x5c) & 1) != 0) {
    iVar5 = *(int *)(iVar5 + (uint)*pbVar11 * 4);
    iVar4 = *(int *)(iVar4 + (uint)*pbVar8 * 4);
    iVar18 = *(int *)(iVar18 + (uint)*pbVar11 * 4) + *(int *)(iVar14 + (uint)*pbVar8 * 4) >> 0x10;
    bVar2 = *pbVar6;
    *puVar12 = *(undefined1 *)(iVar5 + (uint)bVar2 + iVar3);
    iVar14 = iVar3 + (uint)bVar2;
    puVar12[1] = *(undefined1 *)(iVar18 + iVar14);
    puVar12[2] = *(undefined1 *)(iVar4 + iVar14);
    iVar14 = iVar3 + (uint)*pbVar7;
    *puVar13 = *(undefined1 *)(iVar5 + (uint)*pbVar7 + iVar3);
    puVar13[1] = *(undefined1 *)(iVar18 + iVar14);
    puVar13[2] = *(undefined1 *)(iVar4 + iVar14);
  }
  return;
}



/* ==== FUN_1000b560 @ 1000b560 ==== 
 * signature: undefined __cdecl FUN_1000b560(int * param_1)
 * body: 1000b560-1000b68a
 */

void __cdecl FUN_1000b560(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x2c);
  param_1[0x6b] = (int)puVar1;
  *puVar1 = FUN_1000b730;
  puVar1[3] = FUN_1000c900;
  puVar1[8] = 0;
  puVar1[10] = 0;
  if (param_1[0x1b] != 3) {
    *(undefined4 *)(*param_1 + 0x14) = 0x2c;
    (**(code **)*param_1)(param_1);
  }
  iVar3 = 0;
  uVar2 = (**(code **)param_1[1])(param_1,1,0x80);
  puVar1[6] = uVar2;
  do {
    iVar3 = iVar3 + 4;
    uVar2 = (**(code **)(param_1[1] + 4))(param_1,1,0x1000);
    *(undefined4 *)(puVar1[6] + -4 + iVar3) = uVar2;
  } while (iVar3 < 0x80);
  *(undefined1 *)(puVar1 + 7) = 1;
  if (*(char *)((int)param_1 + 0x5a) == '\0') {
    puVar1[4] = 0;
  }
  else {
    iVar3 = param_1[0x15];
    if (iVar3 < 8) {
      *(undefined4 *)(*param_1 + 0x14) = 0x35;
      *(undefined4 *)(*param_1 + 0x18) = 8;
      (**(code **)*param_1)(param_1);
    }
    if (0x100 < iVar3) {
      *(undefined4 *)(*param_1 + 0x14) = 0x36;
      *(undefined4 *)(*param_1 + 0x18) = 0x100;
      (**(code **)*param_1)(param_1);
    }
    uVar2 = (**(code **)(param_1[1] + 8))(param_1,1,iVar3,3);
    puVar1[4] = uVar2;
    puVar1[5] = iVar3;
  }
  if (param_1[0x13] != 0) {
    param_1[0x13] = 2;
  }
  if (param_1[0x13] == 2) {
    uVar2 = (**(code **)(param_1[1] + 4))(param_1,1,(param_1[0x17] * 3 + 6) * 2);
    puVar1[8] = uVar2;
    FUN_1000b690((int)param_1);
  }
  return;
}



/* ==== FUN_1000b690 @ 1000b690 ==== 
 * signature: undefined __cdecl FUN_1000b690(int param_1)
 * body: 1000b690-1000b72d
 */

void __cdecl FUN_1000b690(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  
  iVar7 = *(int *)(param_1 + 0x1ac);
  iVar1 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x7fc);
  piVar2 = (int *)(iVar1 + 0x3fc);
  iVar3 = 0x10;
  *(int **)(iVar7 + 0x28) = piVar2;
  iVar7 = 0;
  uVar4 = 0x10;
  piVar5 = piVar2;
  piVar8 = piVar2;
  do {
    *piVar8 = iVar7;
    piVar8 = piVar8 + 1;
    iVar6 = -iVar7;
    iVar7 = iVar7 + 1;
    *piVar5 = iVar6;
    iVar3 = iVar3 + -1;
    piVar5 = piVar5 + -1;
  } while (iVar3 != 0);
  piVar5 = (int *)(iVar1 + 0x43c);
  piVar8 = (int *)(iVar1 + 0x3bc);
  do {
    *piVar5 = iVar7;
    piVar5 = piVar5 + 1;
    uVar4 = uVar4 + 1;
    *piVar8 = -iVar7;
    iVar7 = iVar7 + (~uVar4 & 1);
    piVar8 = piVar8 + -1;
  } while ((int)uVar4 < 0x30);
  if ((int)uVar4 < 0x100) {
    piVar5 = piVar2 + uVar4;
    iVar1 = 0x100 - uVar4;
    piVar8 = piVar2 + -uVar4;
    do {
      *piVar5 = iVar7;
      piVar5 = piVar5 + 1;
      iVar1 = iVar1 + -1;
      *piVar8 = -iVar7;
      piVar8 = piVar8 + -1;
    } while (iVar1 != 0);
  }
  return;
}



/* ==== FUN_1000b730 @ 1000b730 ==== 
 * signature: undefined __cdecl FUN_1000b730(int * param_1, char param_2)
 * body: 1000b730-1000b83e
 */

void __cdecl FUN_1000b730(int *param_1,char param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  
  iVar2 = param_1[0x6b];
  puVar6 = *(undefined4 **)(iVar2 + 0x18);
  if (param_1[0x13] != 0) {
    param_1[0x13] = 2;
  }
  if (param_2 == '\0') {
    iVar5 = param_1[0x13];
    *(code **)(iVar2 + 4) = FUN_1000bdf0;
    if (iVar5 != 2) {
      *(code **)(iVar2 + 4) = FUN_1000b8d0;
    }
    *(code **)(iVar2 + 8) = FUN_1000c8f0;
    iVar5 = param_1[0x1e];
    if (iVar5 < 1) {
      *(undefined4 *)(*param_1 + 0x14) = 0x35;
      *(undefined4 *)(*param_1 + 0x18) = 1;
      (**(code **)*param_1)(param_1);
    }
    if (0x100 < iVar5) {
      *(undefined4 *)(*param_1 + 0x14) = 0x36;
      *(undefined4 *)(*param_1 + 0x18) = 0x100;
      (**(code **)*param_1)(param_1);
    }
    if (param_1[0x13] == 2) {
      uVar1 = (param_1[0x17] * 3 + 6) * 2;
      if (*(int *)(iVar2 + 0x20) == 0) {
        uVar4 = (**(code **)(param_1[1] + 4))(param_1,1,uVar1);
        *(undefined4 *)(iVar2 + 0x20) = uVar4;
      }
      FUN_100067c0(*(undefined4 **)(iVar2 + 0x20),uVar1);
      if (*(int *)(iVar2 + 0x28) == 0) {
        FUN_1000b690((int)param_1);
      }
      *(undefined1 *)(iVar2 + 0x24) = 0;
    }
  }
  else {
    *(code **)(iVar2 + 4) = FUN_1000b840;
    *(code **)(iVar2 + 8) = FUN_1000c130;
    *(undefined1 *)(iVar2 + 0x1c) = 1;
  }
  if (*(char *)(iVar2 + 0x1c) != '\0') {
    iVar5 = 0x20;
    do {
      puVar3 = (undefined4 *)*puVar6;
      puVar6 = puVar6 + 1;
      FUN_100067c0(puVar3,0x1000);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    *(undefined1 *)(iVar2 + 0x1c) = 0;
  }
  return;
}



/* ==== FUN_1000b840 @ 1000b840 ==== 
 * signature: undefined __cdecl FUN_1000b840(int param_1, undefined4 * param_2, undefined4 param_3, int param_4)
 * body: 1000b840-1000b8c6
 */

void __cdecl FUN_1000b840(int param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  short *psVar5;
  int iVar6;
  short sVar7;
  int local_4;
  
  iVar2 = *(int *)(param_1 + 0x5c);
  iVar3 = *(int *)(*(int *)(param_1 + 0x1ac) + 0x18);
  if (0 < param_4) {
    local_4 = param_4;
    do {
      pbVar4 = (byte *)*param_2;
      for (iVar6 = iVar2; iVar6 != 0; iVar6 = iVar6 + -1) {
        psVar5 = (short *)((pbVar4[1] & 0xfffffffc) * 0x10 +
                          *(int *)((*pbVar4 >> 1 & 0xfffffffc) + iVar3) +
                          (pbVar4[2] >> 2 & 0xfffffffe));
        sVar1 = *psVar5;
        sVar7 = sVar1 + 1;
        *psVar5 = sVar7;
        if (sVar7 == 0) {
          *psVar5 = sVar1;
        }
        pbVar4 = pbVar4 + 3;
      }
      param_2 = param_2 + 1;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return;
}



/* ==== FUN_1000b8d0 @ 1000b8d0 ==== 
 * signature: undefined __cdecl FUN_1000b8d0(int param_1, undefined4 * param_2, int * param_3, int param_4)
 * body: 1000b8d0-1000b993
 */

void __cdecl FUN_1000b8d0(int param_1,undefined4 *param_2,int *param_3,int param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  byte *pbVar8;
  short *psVar9;
  int *local_14;
  undefined4 *local_10;
  int local_4;
  
  iVar5 = *(int *)(*(int *)(param_1 + 0x1ac) + 0x18);
  iVar6 = *(int *)(param_1 + 0x5c);
  if (0 < param_4) {
    local_14 = param_3;
    local_10 = param_2;
    local_4 = param_4;
    do {
      pbVar8 = (byte *)*local_10;
      pcVar7 = (char *)*local_14;
      for (iVar3 = iVar6; iVar3 != 0; iVar3 = iVar3 + -1) {
        bVar4 = *pbVar8;
        pbVar1 = pbVar8 + 2;
        pbVar2 = pbVar8 + 1;
        pbVar8 = pbVar8 + 3;
        psVar9 = (short *)(((uint)(*pbVar2 >> 2) * 0x20 + (uint)(*pbVar1 >> 3)) * 2 +
                          *(int *)(iVar5 + (uint)(bVar4 >> 3) * 4));
        if (*psVar9 == 0) {
          FUN_1000b9a0(param_1,(uint)(bVar4 >> 3),(uint)(*pbVar2 >> 2),(uint)(*pbVar1 >> 3));
        }
        *pcVar7 = (char)*psVar9 + -1;
        pcVar7 = pcVar7 + 1;
      }
      local_14 = local_14 + 1;
      local_10 = local_10 + 1;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return;
}



/* ==== FUN_1000b9a0 @ 1000b9a0 ==== 
 * signature: undefined __cdecl FUN_1000b9a0(int param_1, int param_2, int param_3, int param_4)
 * body: 1000b9a0-1000baa5
 */

void __cdecl FUN_1000b9a0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  int local_18c;
  byte local_180 [128];
  undefined1 local_100 [256];
  byte *pbVar9;
  
  iVar6 = *(int *)(*(int *)(param_1 + 0x1ac) + 0x18);
  iVar7 = (param_2 >> 2) * 0x20 + 4;
  iVar1 = (param_3 >> 3) * 0x20 + 2;
  iVar2 = (param_4 >> 2) * 0x20 + 4;
  iVar3 = FUN_1000bab0(param_1,iVar7,iVar1,iVar2,(int)local_100);
  FUN_1000bc90(param_1,iVar7,iVar1,iVar2,iVar3,(int)local_100,local_180);
  pbVar8 = local_180;
  piVar5 = (int *)(iVar6 + (param_2 >> 2) * 0x10);
  local_18c = 4;
  do {
    iVar1 = 8;
    iVar6 = ((param_3 >> 3) * 0x100 + (param_4 >> 2) * 4) * 2;
    do {
      iVar2 = 4;
      psVar4 = (short *)(*piVar5 + iVar6);
      pbVar9 = pbVar8;
      do {
        pbVar8 = pbVar9 + 1;
        iVar2 = iVar2 + -1;
        *psVar4 = *pbVar9 + 1;
        psVar4 = psVar4 + 1;
        pbVar9 = pbVar8;
      } while (iVar2 != 0);
      iVar6 = iVar6 + 0x40;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    piVar5 = piVar5 + 1;
    local_18c = local_18c + -1;
  } while (local_18c != 0);
  return;
}



/* ==== FUN_1000bab0 @ 1000bab0 ==== 
 * signature: undefined __cdecl FUN_1000bab0(int param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 1000bab0-1000bc82
 */

void __cdecl FUN_1000bab0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_410;
  int aiStack_400 [256];
  
  iVar1 = *(int *)(param_1 + 0x78);
  iVar2 = param_2 + 0x18;
  iVar9 = param_3 + 0x1c;
  local_410 = 0x7fffffff;
  iVar3 = param_4 + 0x18;
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      uVar5 = (uint)*(byte *)(**(int **)(param_1 + 0x7c) + iVar4);
      if ((int)uVar5 < param_2) {
        iVar6 = uVar5 - iVar2;
        iVar10 = (uVar5 - param_2) * 2;
        iVar10 = iVar10 * iVar10;
      }
      else {
        if (iVar2 < (int)uVar5) {
          iVar10 = (uVar5 - iVar2) * 2;
          iVar10 = iVar10 * iVar10;
        }
        else {
          iVar10 = 0;
          if ((int)uVar5 <= iVar2 + param_2 >> 1) {
            iVar6 = uVar5 - iVar2;
            goto LAB_1000bb88;
          }
        }
        iVar6 = uVar5 - param_2;
      }
LAB_1000bb88:
      uVar5 = (uint)*(byte *)(*(int *)(*(int *)(param_1 + 0x7c) + 4) + iVar4);
      if ((int)uVar5 < param_3) {
        iVar7 = uVar5 - iVar9;
        iVar8 = (uVar5 - param_3) * 3;
        iVar10 = iVar10 + iVar8 * iVar8;
      }
      else {
        if (iVar9 < (int)uVar5) {
          iVar7 = (uVar5 - iVar9) * 3;
          iVar10 = iVar10 + iVar7 * iVar7;
        }
        else if ((int)uVar5 <= param_3 + iVar9 >> 1) {
          iVar7 = uVar5 - iVar9;
          goto LAB_1000bbde;
        }
        iVar7 = uVar5 - param_3;
      }
LAB_1000bbde:
      uVar5 = (uint)*(byte *)(*(int *)(*(int *)(param_1 + 0x7c) + 8) + iVar4);
      if ((int)uVar5 < param_4) {
        iVar8 = uVar5 - iVar3;
        iVar10 = iVar10 + (uVar5 - param_4) * (uVar5 - param_4);
      }
      else {
        if (iVar3 < (int)uVar5) {
          iVar10 = iVar10 + (uVar5 - iVar3) * (uVar5 - iVar3);
        }
        else if ((int)uVar5 <= param_4 + iVar3 >> 1) {
          iVar8 = uVar5 - iVar3;
          goto LAB_1000bc34;
        }
        iVar8 = uVar5 - param_4;
      }
LAB_1000bc34:
      iVar6 = iVar6 * 2 * iVar6 * 2 + iVar7 * 3 * iVar7 * 3 + iVar8 * iVar8;
      aiStack_400[iVar4] = iVar10;
      if (iVar6 < local_410) {
        local_410 = iVar6;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  iVar2 = 0;
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      if (aiStack_400[iVar3] <= local_410) {
        *(char *)(iVar2 + param_5) = (char)iVar3;
        iVar2 = iVar2 + 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return;
}



/* ==== FUN_1000bc90 @ 1000bc90 ==== 
 * signature: undefined __cdecl FUN_1000bc90(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, byte * param_7)
 * body: 1000bc90-1000bde4
 */

void __cdecl
FUN_1000bc90(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,byte *param_7)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  byte *pbVar10;
  int local_220;
  int local_21c;
  int local_218;
  int local_214;
  int local_208;
  int local_204;
  int local_200 [128];
  
  piVar9 = local_200;
  for (iVar3 = 0x80; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar9 = 0x7fffffff;
    piVar9 = piVar9 + 1;
  }
  local_220 = 0;
  if (0 < param_5) {
    do {
      bVar1 = *(byte *)(local_220 + param_6);
      uVar4 = (uint)bVar1;
      piVar9 = *(int **)(param_1 + 0x7c);
      iVar3 = (param_2 - (uint)*(byte *)(*piVar9 + uVar4)) * 2;
      iVar7 = param_3 - (uint)*(byte *)(piVar9[1] + uVar4);
      iVar2 = iVar7 * 3;
      iVar8 = param_4 - (uint)*(byte *)(piVar9[2] + uVar4);
      local_218 = iVar3 * iVar3 + iVar8 * iVar8 + iVar2 * iVar2;
      piVar9 = local_200;
      local_204 = 3;
      pbVar10 = param_7;
      local_214 = (iVar3 + 8) * 0x20;
      do {
        local_208 = 7;
        local_21c = local_218;
        iVar3 = (iVar7 * 9 + 0x12) * 8;
        do {
          iVar6 = 3;
          iVar2 = local_21c;
          iVar5 = (iVar8 + 4) * 0x10;
          do {
            if (iVar2 < *piVar9) {
              *piVar9 = iVar2;
              *pbVar10 = bVar1;
            }
            iVar2 = iVar2 + iVar5;
            piVar9 = piVar9 + 1;
            iVar5 = iVar5 + 0x80;
            pbVar10 = pbVar10 + 1;
            iVar6 = iVar6 + -1;
          } while (-1 < iVar6);
          local_21c = local_21c + iVar3;
          iVar3 = iVar3 + 0x120;
          local_208 = local_208 + -1;
        } while (-1 < local_208);
        local_218 = local_218 + local_214;
        local_204 = local_204 + -1;
        local_214 = local_214 + 0x200;
      } while (-1 < local_204);
      local_220 = local_220 + 1;
    } while (local_220 < param_5);
  }
  return;
}



/* ==== FUN_1000bdf0 @ 1000bdf0 ==== 
 * signature: undefined __cdecl FUN_1000bdf0(int param_1, undefined4 * param_2, int * param_3, int param_4)
 * body: 1000bdf0-1000c126
 */

void __cdecl FUN_1000bdf0(int param_1,undefined4 *param_2,int *param_3,int param_4)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  ushort *puVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  short *psVar19;
  byte *pbVar20;
  uint local_68;
  int local_64;
  uint local_60;
  undefined1 *local_54;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  uint local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int *local_20;
  undefined4 *local_1c;
  int local_4;
  
  iVar4 = *(int *)(param_1 + 0x1ac);
  iVar5 = *(int *)(iVar4 + 0x18);
  iVar6 = *(int *)(param_1 + 0x5c);
  iVar7 = *(int *)(param_1 + 0x124);
  iVar8 = *(int *)(iVar4 + 0x28);
  piVar9 = *(int **)(param_1 + 0x7c);
  iVar10 = *piVar9;
  iVar11 = piVar9[1];
  iVar12 = piVar9[2];
  if (0 < param_4) {
    local_20 = param_3;
    local_1c = param_2;
    local_4 = param_4;
    do {
      pbVar20 = (byte *)*local_1c;
      local_54 = (undefined1 *)*local_20;
      if (*(char *)(iVar4 + 0x24) == '\0') {
        local_24 = 1;
        local_44 = 3;
        psVar19 = *(short **)(iVar4 + 0x20);
        *(undefined1 *)(iVar4 + 0x24) = 1;
      }
      else {
        local_24 = -1;
        local_44 = -3;
        pbVar20 = pbVar20 + iVar6 * 3 + -3;
        local_54 = local_54 + iVar6 + -1;
        *(undefined1 *)(iVar4 + 0x24) = 0;
        psVar19 = (short *)(*(int *)(iVar4 + 0x20) + 6 + iVar6 * 6);
      }
      iVar15 = 0;
      local_68 = 0;
      local_64 = 0;
      local_28 = 0;
      local_2c = 0;
      local_30 = 0;
      local_38 = 0;
      local_3c = 0;
      local_40 = 0;
      iVar3 = iVar6;
      while( true ) {
        if (iVar3 == 0) break;
        psVar1 = psVar19 + local_44;
        iVar13 = (int)psVar1[1] + local_68;
        local_60 = (uint)*pbVar20;
        local_68 = (uint)pbVar20[1];
        local_34 = (uint)pbVar20[2];
        local_60 = (uint)*(byte *)(*(int *)(iVar8 + (*psVar1 + local_64 + 8 >> 4) * 4) + local_60 +
                                  iVar7);
        uVar16 = (uint)*(byte *)(*(int *)(iVar8 + (iVar13 + 8 >> 4) * 4) + local_68 + iVar7);
        uVar17 = (uint)*(byte *)(*(int *)(iVar8 + (psVar19[local_44 + 2] + iVar15 + 8 >> 4) * 4) +
                                 local_34 + iVar7);
        puVar14 = (ushort *)
                  (*(int *)(((int)(local_60 & 0xfffffff9) >> 1) + iVar5) +
                   ((int)(uVar17 & 0xfffffffb) >> 2) + (uVar16 & 0xfffffffc) * 0x10);
        if (*puVar14 == 0) {
          FUN_1000b9a0(param_1,(int)local_60 >> 3,(int)uVar16 >> 2,(int)uVar17 >> 3);
        }
        iVar15 = *puVar14 - 1;
        pbVar20 = pbVar20 + local_44;
        *local_54 = (char)iVar15;
        iVar13 = local_60 - *(byte *)(iVar15 + iVar10);
        iVar2 = uVar16 - *(byte *)(iVar15 + iVar11);
        iVar18 = uVar17 - *(byte *)(iVar15 + iVar12);
        local_64._0_2_ = (short)iVar13 * 3;
        *psVar19 = (short)local_40 + (short)local_64;
        local_40 = local_30 + iVar13 * 5;
        local_64 = iVar13 * 7;
        local_68._0_2_ = (short)iVar2 * 3;
        psVar19[1] = (short)local_3c + (short)local_68;
        local_3c = iVar2 * 5 + local_2c;
        local_68 = iVar2 * 7;
        psVar19[2] = (short)local_38 + (short)iVar18 * 3;
        local_38 = local_28 + iVar18 * 5;
        iVar15 = iVar18 * 7;
        local_54 = local_54 + local_24;
        iVar3 = iVar3 + -1;
        psVar19 = psVar1;
        local_28 = iVar18;
        local_2c = iVar2;
        local_30 = iVar13;
      }
      local_20 = local_20 + 1;
      local_1c = local_1c + 1;
      local_4 = local_4 + -1;
      *psVar19 = (short)local_40;
      psVar19[1] = (short)local_3c;
      psVar19[2] = (short)local_38;
    } while (local_4 != 0);
  }
  return;
}



/* ==== FUN_1000c130 @ 1000c130 ==== 
 * signature: undefined __cdecl FUN_1000c130(int * param_1)
 * body: 1000c130-1000c153
 */

void __cdecl FUN_1000c130(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[0x6b];
  param_1[0x1f] = *(int *)(iVar1 + 0x10);
  FUN_1000c160(param_1,*(int *)(iVar1 + 0x14));
  *(undefined1 *)(iVar1 + 0x1c) = 1;
  return;
}



/* ==== FUN_1000c160 @ 1000c160 ==== 
 * signature: undefined __cdecl FUN_1000c160(int * param_1, int param_2)
 * body: 1000c160-1000c1ec
 */

void __cdecl FUN_1000c160(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = (int *)(**(code **)param_1[1])(param_1,1,param_2 << 5);
  *piVar1 = 0;
  piVar1[1] = 0x1f;
  piVar1[2] = 0;
  piVar1[3] = 0x3f;
  piVar1[4] = 0;
  piVar1[5] = 0x1f;
  FUN_1000c1f0((int)param_1,piVar1);
  iVar2 = FUN_1000c5c0((int)param_1,(int)piVar1,1,param_2);
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      iVar4 = iVar3 + 1;
      FUN_1000c780((int)param_1,piVar1,iVar3);
      iVar3 = iVar4;
      piVar1 = piVar1 + 8;
    } while (iVar4 < iVar2);
  }
  param_1[0x1e] = iVar2;
  *(undefined4 *)(*param_1 + 0x14) = 0x5d;
  *(int *)(*param_1 + 0x18) = iVar2;
  (**(code **)(*param_1 + 4))(param_1,1);
  return;
}



/* ==== FUN_1000c1f0 @ 1000c1f0 ==== 
 * signature: undefined __cdecl FUN_1000c1f0(int param_1, int * param_2)
 * body: 1000c1f0-1000c5b1
 */

void __cdecl FUN_1000c1f0(int param_1,int *param_2)

{
  short *psVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  short *psVar10;
  int *local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  iVar7 = *(int *)(*(int *)(param_1 + 0x1ac) + 0x18);
  local_18 = *param_2;
  local_c = param_2[1];
  local_14 = param_2[2];
  iVar2 = param_2[3];
  local_10 = param_2[4];
  piVar3 = (int *)param_2[5];
  if (local_18 < local_c) {
    local_20 = (int *)(iVar7 + local_18 * 4);
    local_1c = local_18;
    do {
      if (local_14 <= iVar2) {
        psVar10 = (short *)((local_14 * 0x20 + local_10) * 2 + *local_20);
        iVar8 = local_10;
        psVar1 = psVar10;
        iVar4 = local_14;
        do {
          for (; iVar8 <= (int)piVar3; iVar8 = iVar8 + 1) {
            if (*psVar10 != 0) {
              local_18 = local_1c;
              *param_2 = local_1c;
              goto LAB_1000c2a9;
            }
            psVar10 = psVar10 + 1;
          }
          psVar10 = psVar1 + 0x20;
          iVar4 = iVar4 + 1;
          iVar8 = local_10;
          psVar1 = psVar10;
        } while (iVar4 <= iVar2);
      }
      local_1c = local_1c + 1;
      local_20 = local_20 + 1;
    } while (local_1c <= local_c);
  }
LAB_1000c2a9:
  if (local_18 < local_c) {
    local_20 = (int *)(iVar7 + local_c * 4);
    local_1c = local_c;
    do {
      if (local_14 <= iVar2) {
        psVar10 = (short *)((local_14 * 0x20 + local_10) * 2 + *local_20);
        iVar8 = local_10;
        psVar1 = psVar10;
        iVar4 = local_14;
        do {
          for (; iVar8 <= (int)piVar3; iVar8 = iVar8 + 1) {
            if (*psVar10 != 0) {
              local_c = local_1c;
              param_2[1] = local_1c;
              goto LAB_1000c321;
            }
            psVar10 = psVar10 + 1;
          }
          psVar10 = psVar1 + 0x20;
          iVar4 = iVar4 + 1;
          iVar8 = local_10;
          psVar1 = psVar10;
        } while (iVar4 <= iVar2);
      }
      local_1c = local_1c + -1;
      local_20 = local_20 + -1;
    } while (local_18 <= local_1c);
  }
LAB_1000c321:
  if (local_14 < iVar2) {
    local_20 = (int *)((local_14 * 0x20 + local_10) * 2);
    local_1c = local_14;
    do {
      if (local_18 <= local_c) {
        piVar5 = (int *)(iVar7 + local_18 * 4);
        iVar8 = local_18;
        do {
          psVar10 = (short *)(*piVar5 + (int)local_20);
          for (iVar4 = local_10; iVar4 <= (int)piVar3; iVar4 = iVar4 + 1) {
            if (*psVar10 != 0) {
              local_14 = local_1c;
              param_2[2] = local_1c;
              goto LAB_1000c39a;
            }
            psVar10 = psVar10 + 1;
          }
          piVar5 = piVar5 + 1;
          iVar8 = iVar8 + 1;
        } while (iVar8 <= local_c);
      }
      local_20 = (int *)((int)local_20 + 0x40);
      local_1c = local_1c + 1;
    } while (local_1c <= iVar2);
LAB_1000c39a:
    if (local_14 < iVar2) {
      local_20 = (int *)((iVar2 * 0x20 + local_10) * 2);
      local_1c = iVar2;
      do {
        if (local_18 <= local_c) {
          piVar5 = (int *)(iVar7 + local_18 * 4);
          iVar8 = local_18;
          do {
            psVar10 = (short *)((int)local_20 + *piVar5);
            for (iVar4 = local_10; iVar4 <= (int)piVar3; iVar4 = iVar4 + 1) {
              if (*psVar10 != 0) {
                param_2[3] = local_1c;
                iVar2 = local_1c;
                goto LAB_1000c40c;
              }
              psVar10 = psVar10 + 1;
            }
            piVar5 = piVar5 + 1;
            iVar8 = iVar8 + 1;
          } while (iVar8 <= local_c);
        }
        local_1c = local_1c + -1;
        local_20 = (int *)((int)local_20 + -0x40);
      } while (local_14 <= local_1c);
    }
  }
LAB_1000c40c:
  if (local_10 < (int)piVar3) {
    iVar8 = (local_14 * 0x20 + local_10) * 2;
    local_20 = (int *)local_10;
    do {
      if (local_18 <= local_c) {
        piVar5 = (int *)(iVar7 + local_18 * 4);
        iVar4 = local_18;
        do {
          psVar10 = (short *)(*piVar5 + iVar8);
          for (iVar6 = local_14; iVar6 <= iVar2; iVar6 = iVar6 + 1) {
            if (*psVar10 != 0) {
              local_10 = (int)local_20;
              param_2[4] = (int)local_20;
              goto LAB_1000c483;
            }
            psVar10 = psVar10 + 0x20;
          }
          piVar5 = piVar5 + 1;
          iVar4 = iVar4 + 1;
        } while (iVar4 <= local_c);
      }
      iVar8 = iVar8 + 2;
      local_20 = (int *)((int)local_20 + 1);
    } while ((int)local_20 <= (int)piVar3);
LAB_1000c483:
    if (local_10 < (int)piVar3) {
      iVar8 = (local_14 * 0x20 + (int)piVar3) * 2;
      local_20 = piVar3;
      do {
        if (local_18 <= local_c) {
          piVar5 = (int *)(iVar7 + local_18 * 4);
          iVar4 = local_18;
          do {
            psVar10 = (short *)(*piVar5 + iVar8);
            for (iVar6 = local_14; iVar6 <= iVar2; iVar6 = iVar6 + 1) {
              if (*psVar10 != 0) {
                param_2[5] = (int)local_20;
                piVar3 = local_20;
                goto LAB_1000c4f0;
              }
              psVar10 = psVar10 + 0x20;
            }
            piVar5 = piVar5 + 1;
            iVar4 = iVar4 + 1;
          } while (iVar4 <= local_c);
        }
        iVar8 = iVar8 + -2;
        local_20 = (int *)((int)local_20 + -1);
      } while (local_10 <= (int)local_20);
    }
  }
LAB_1000c4f0:
  iVar6 = (local_c - local_18) * 0x10;
  iVar8 = (iVar2 - local_14) * 0xc;
  iVar4 = ((int)piVar3 - local_10) * 8;
  iVar9 = 0;
  param_2[6] = iVar4 * iVar4 + iVar8 * iVar8 + iVar6 * iVar6;
  if (local_18 <= local_c) {
    local_8 = (int *)(iVar7 + local_18 * 4);
    local_20 = (int *)((local_c - local_18) + 1);
    do {
      if (local_14 <= iVar2) {
        iVar7 = (iVar2 - local_14) + 1;
        psVar10 = (short *)((local_14 * 0x20 + local_10) * 2 + *local_8);
        do {
          if (local_10 <= (int)piVar3) {
            iVar8 = ((int)piVar3 - local_10) + 1;
            psVar1 = psVar10;
            do {
              if (*psVar1 != 0) {
                iVar9 = iVar9 + 1;
              }
              psVar1 = psVar1 + 1;
              iVar8 = iVar8 + -1;
            } while (iVar8 != 0);
          }
          psVar10 = psVar10 + 0x20;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      local_8 = local_8 + 1;
      local_20 = (int *)((int)local_20 + -1);
    } while (local_20 != (int *)0x0);
  }
  param_2[7] = iVar9;
  return;
}



/* ==== FUN_1000c5c0 @ 1000c5c0 ==== 
 * signature: int __cdecl FUN_1000c5c0(int param_1, int param_2, int param_3, int param_4)
 * body: 1000c5c0-1000c714
 */

int __cdecl FUN_1000c5c0(int param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int local_18;
  int local_8;
  
  if (param_3 < param_4) {
    local_8 = param_3 * 2;
    piVar4 = (int *)(param_2 + param_3 * 0x20);
    do {
      if (param_4 < local_8) {
        piVar2 = (int *)FUN_1000c750(param_2,param_3);
      }
      else {
        piVar2 = (int *)FUN_1000c720(param_2,param_3);
      }
      if (piVar2 == (int *)0x0) {
        return param_3;
      }
      piVar4[1] = piVar2[1];
      piVar4[3] = piVar2[3];
      piVar4[5] = piVar2[5];
      *piVar4 = *piVar2;
      piVar4[2] = piVar2[2];
      piVar4[4] = piVar2[4];
      iVar3 = (piVar2[1] - *piVar2) * 0x10;
      local_18 = (piVar2[3] - piVar2[2]) * 0xc;
      cVar1 = iVar3 <= local_18;
      if (!(bool)cVar1) {
        local_18 = iVar3;
      }
      if (local_18 < (piVar2[5] - piVar2[4]) * 8) {
        cVar1 = '\x02';
      }
      if (cVar1 == '\0') {
        iVar3 = (piVar2[1] + *piVar2) / 2;
        piVar2[1] = iVar3;
        *piVar4 = iVar3 + 1;
      }
      else if (cVar1 == '\x01') {
        iVar3 = (piVar2[3] + piVar2[2]) / 2;
        piVar2[3] = iVar3;
        piVar4[2] = iVar3 + 1;
      }
      else if (cVar1 == '\x02') {
        iVar3 = (piVar2[5] + piVar2[4]) / 2;
        piVar2[5] = iVar3;
        piVar4[4] = iVar3 + 1;
      }
      param_3 = param_3 + 1;
      FUN_1000c1f0(param_1,piVar2);
      FUN_1000c1f0(param_1,piVar4);
      local_8 = local_8 + 2;
      piVar4 = piVar4 + 8;
    } while (param_3 < param_4);
  }
  return param_3;
}



/* ==== FUN_1000c720 @ 1000c720 ==== 
 * signature: int __cdecl FUN_1000c720(int param_1, int param_2)
 * body: 1000c720-1000c74e
 */

int __cdecl FUN_1000c720(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = 0;
  if (0 < param_2) {
    do {
      if ((iVar2 < *(int *)(param_1 + 0x1c)) && (0 < *(int *)(param_1 + 0x18))) {
        iVar1 = param_1;
        iVar2 = *(int *)(param_1 + 0x1c);
      }
      param_1 = param_1 + 0x20;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return iVar1;
}



/* ==== FUN_1000c750 @ 1000c750 ==== 
 * signature: int __cdecl FUN_1000c750(int param_1, int param_2)
 * body: 1000c750-1000c775
 */

int __cdecl FUN_1000c750(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = 0;
  if (0 < param_2) {
    do {
      if (iVar2 < *(int *)(param_1 + 0x18)) {
        iVar1 = param_1;
        iVar2 = *(int *)(param_1 + 0x18);
      }
      param_1 = param_1 + 0x20;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return iVar1;
}



/* ==== FUN_1000c780 @ 1000c780 ==== 
 * signature: undefined __cdecl FUN_1000c780(int param_1, int * param_2, int param_3)
 * body: 1000c780-1000c8e3
 */

void __cdecl FUN_1000c780(int param_1,int *param_2,int param_3)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int local_20;
  ushort *local_1c;
  int local_18;
  int *local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar3 = 0;
  iVar4 = 0;
  local_10 = 0;
  local_c = 0;
  iVar7 = param_2[2];
  iVar1 = param_2[4];
  iVar5 = *param_2;
  if (iVar5 <= param_2[1]) {
    local_18 = iVar5 * 8 + 4;
    local_14 = (int *)(*(int *)(*(int *)(param_1 + 0x1ac) + 0x18) + iVar5 * 4);
    local_4 = (param_2[1] - iVar5) + 1;
    do {
      if (iVar7 <= param_2[3]) {
        local_20 = iVar7 * 4 + 2;
        local_1c = (ushort *)((iVar7 * 0x20 + iVar1) * 2 + *local_14);
        local_8 = (param_2[3] - iVar7) + 1;
        do {
          if (iVar1 <= param_2[5]) {
            iVar5 = iVar1 * 8 + 4;
            iVar8 = (param_2[5] - iVar1) + 1;
            puVar2 = local_1c;
            do {
              uVar6 = (uint)*puVar2;
              if (uVar6 != 0) {
                iVar3 = iVar3 + uVar6;
                iVar4 = iVar4 + local_18 * uVar6;
                local_10 = local_10 + local_20 * uVar6;
                local_c = local_c + iVar5 * uVar6;
              }
              iVar5 = iVar5 + 8;
              iVar8 = iVar8 + -1;
              puVar2 = puVar2 + 1;
            } while (iVar8 != 0);
          }
          local_20 = local_20 + 4;
          local_1c = local_1c + 0x20;
          local_8 = local_8 + -1;
        } while (local_8 != 0);
      }
      local_18 = local_18 + 8;
      local_14 = local_14 + 1;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  iVar7 = iVar3 >> 1;
  *(char *)(**(int **)(param_1 + 0x7c) + param_3) = (char)((iVar4 + iVar7) / iVar3);
  *(char *)(*(int *)(*(int *)(param_1 + 0x7c) + 4) + param_3) = (char)((local_10 + iVar7) / iVar3);
  *(char *)(*(int *)(*(int *)(param_1 + 0x7c) + 8) + param_3) = (char)((local_c + iVar7) / iVar3);
  return;
}



/* ==== FUN_1000c8f0 @ 1000c8f0 ==== 
 * signature: undefined __stdcall FUN_1000c8f0(void)
 * body: 1000c8f0-1000c8f0
 */

void FUN_1000c8f0(void)

{
  return;
}



/* ==== FUN_1000c8f1 @ 1000c8f1 ==== 
 * signature: undefined FUN_1000c8f1(void)
 * body: 1000c8f1-1000c8f1
 */

void FUN_1000c8f1(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c8f2 @ 1000c8f2 ==== 
 * signature: undefined FUN_1000c8f2(void)
 * body: 1000c8f2-1000c8f2
 */

void FUN_1000c8f2(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c8f3 @ 1000c8f3 ==== 
 * signature: undefined FUN_1000c8f3(void)
 * body: 1000c8f3-1000c8f3
 */

void FUN_1000c8f3(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c8f4 @ 1000c8f4 ==== 
 * signature: undefined FUN_1000c8f4(void)
 * body: 1000c8f4-1000c8f4
 */

void FUN_1000c8f4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c8f5 @ 1000c8f5 ==== 
 * signature: undefined FUN_1000c8f5(void)
 * body: 1000c8f5-1000c8f5
 */

void FUN_1000c8f5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c8f6 @ 1000c8f6 ==== 
 * signature: undefined FUN_1000c8f6(void)
 * body: 1000c8f6-1000c8f6
 */

void FUN_1000c8f6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c8f7 @ 1000c8f7 ==== 
 * signature: undefined FUN_1000c8f7(void)
 * body: 1000c8f7-1000c8f7
 */

void FUN_1000c8f7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c8f8 @ 1000c8f8 ==== 
 * signature: undefined FUN_1000c8f8(void)
 * body: 1000c8f8-1000c8f8
 */

void FUN_1000c8f8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c8f9 @ 1000c8f9 ==== 
 * signature: undefined FUN_1000c8f9(void)
 * body: 1000c8f9-1000c8f9
 */

void FUN_1000c8f9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c8fa @ 1000c8fa ==== 
 * signature: undefined FUN_1000c8fa(void)
 * body: 1000c8fa-1000c8fa
 */

void FUN_1000c8fa(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c8fb @ 1000c8fb ==== 
 * signature: undefined FUN_1000c8fb(void)
 * body: 1000c8fb-1000c8fb
 */

void FUN_1000c8fb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c8fc @ 1000c8fc ==== 
 * signature: undefined FUN_1000c8fc(void)
 * body: 1000c8fc-1000c8fc
 */

void FUN_1000c8fc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c8fd @ 1000c8fd ==== 
 * signature: undefined FUN_1000c8fd(void)
 * body: 1000c8fd-1000c8fd
 */

void FUN_1000c8fd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c8fe @ 1000c8fe ==== 
 * signature: undefined FUN_1000c8fe(void)
 * body: 1000c8fe-1000c8fe
 */

void FUN_1000c8fe(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c8ff @ 1000c8ff ==== 
 * signature: undefined FUN_1000c8ff(void)
 * body: 1000c8ff-1000c8ff
 */

void FUN_1000c8ff(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c900 @ 1000c900 ==== 
 * signature: undefined __cdecl FUN_1000c900(int param_1)
 * body: 1000c900-1000c90e
 */

void __cdecl FUN_1000c900(int param_1)

{
  *(undefined1 *)(*(int *)(param_1 + 0x1ac) + 0x1c) = 1;
  return;
}



/* ==== FUN_1000c910 @ 1000c910 ==== 
 * signature: undefined __cdecl FUN_1000c910(int * param_1)
 * body: 1000c910-1000c9a6
 */

void __cdecl FUN_1000c910(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x58);
  param_1[0x6b] = (int)puVar1;
  *puVar1 = FUN_1000cde0;
  puVar1[2] = FUN_1000d530;
  puVar1[3] = FUN_1000d540;
  puVar1[0x11] = 0;
  puVar1[0xd] = 0;
  if (4 < param_1[0x1b]) {
    *(undefined4 *)(*param_1 + 0x14) = 0x34;
    *(undefined4 *)(*param_1 + 0x18) = 4;
    (**(code **)*param_1)(param_1);
  }
  if (0x100 < param_1[0x15]) {
    *(undefined4 *)(*param_1 + 0x14) = 0x36;
    *(undefined4 *)(*param_1 + 0x18) = 0x100;
    (**(code **)*param_1)(param_1);
  }
  FUN_1000c9b0(param_1);
  FUN_1000cc20((int)param_1);
  if (param_1[0x13] == 2) {
    FUN_1000cda0((int)param_1);
  }
  return;
}



/* ==== FUN_1000c9b0 @ 1000c9b0 ==== 
 * signature: undefined __cdecl FUN_1000c9b0(int * param_1)
 * body: 1000c9b0-1000cb1b
 */

void __cdecl FUN_1000c9b0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int *piStack_8;
  
  iVar1 = param_1[0x6b];
  piStack_8 = (int *)(iVar1 + 0x20);
  iVar3 = FUN_1000cb20(param_1,piStack_8);
  if (param_1[0x1b] == 3) {
    iVar2 = *param_1;
    *(int *)(iVar2 + 0x18) = iVar3;
    *(int *)(iVar2 + 0x1c) = *piStack_8;
    *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(iVar1 + 0x24);
    *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(iVar1 + 0x28);
    *(undefined4 *)(*param_1 + 0x14) = 0x5b;
  }
  else {
    *(undefined4 *)(*param_1 + 0x14) = 0x5c;
    *(int *)(*param_1 + 0x18) = iVar3;
  }
  (**(code **)(*param_1 + 4))(param_1,1);
  piVar4 = (int *)(**(code **)(param_1[1] + 8))(param_1,1,iVar3,param_1[0x1b]);
  iStack_c = 0;
  piVar9 = piVar4;
  iStack_10 = iVar3;
  if (0 < param_1[0x1b]) {
    do {
      iVar2 = *piStack_8;
      iVar5 = iStack_10 / iVar2;
      iStack_14 = 0;
      if (0 < iVar2) {
        iStack_18 = 0;
        do {
          iVar6 = FUN_1000cc00(param_1,iStack_c,iStack_14,iVar2 + -1);
          for (iVar8 = iStack_18; iVar8 < iVar3; iVar8 = iVar8 + iStack_10) {
            iVar7 = 0;
            if (0 < iVar5) {
              do {
                iVar7 = iVar7 + 1;
                *(char *)(*piVar9 + iVar8 + -1 + iVar7) = (char)iVar6;
              } while (iVar7 < iVar5);
            }
          }
          iStack_18 = iStack_18 + iVar5;
          iStack_14 = iStack_14 + 1;
        } while (iStack_14 < iVar2);
      }
      iStack_c = iStack_c + 1;
      piStack_8 = piStack_8 + 1;
      piVar9 = piVar9 + 1;
      iStack_10 = iVar5;
    } while (iStack_c < param_1[0x1b]);
  }
  *(int **)(iVar1 + 0x10) = piVar4;
  *(int *)(iVar1 + 0x14) = iVar3;
  return;
}



/* ==== FUN_1000cb20 @ 1000cb20 ==== 
 * signature: int __cdecl FUN_1000cb20(int * param_1, int * param_2)
 * body: 1000cb20-1000cbfd
 */

int __cdecl FUN_1000cb20(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int local_8;
  
  iVar1 = param_1[0x1b];
  iVar2 = param_1[0x15];
  iVar7 = 1;
  do {
    iVar5 = iVar7;
    iVar7 = iVar5 + 1;
    iVar6 = iVar7;
    if (1 < iVar1) {
      iVar4 = iVar1 + -1;
      do {
        iVar6 = iVar6 * iVar7;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  } while (iVar6 <= iVar2);
  if (iVar5 < 2) {
    *(undefined4 *)(*param_1 + 0x14) = 0x35;
    *(int *)(*param_1 + 0x18) = iVar6;
    (**(code **)*param_1)(param_1);
  }
  local_8 = 1;
  iVar7 = iVar1;
  piVar8 = param_2;
  if (0 < iVar1) {
    for (; iVar6 = iVar1, iVar7 != 0; iVar7 = iVar7 + -1) {
      *piVar8 = iVar5;
      piVar8 = piVar8 + 1;
    }
    do {
      local_8 = iVar5 * local_8;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  do {
    iVar7 = 0;
    bVar3 = false;
    if (0 < iVar1) {
      do {
        iVar6 = iVar7;
        if (param_1[0xb] == 2) {
          iVar6 = (&DAT_10013ad8)[iVar7];
        }
        iVar5 = (local_8 / param_2[iVar6]) * (param_2[iVar6] + 1);
        if (iVar2 < iVar5) break;
        iVar7 = iVar7 + 1;
        param_2[iVar6] = param_2[iVar6] + 1;
        bVar3 = true;
        local_8 = iVar5;
      } while (iVar7 < iVar1);
    }
    if (!bVar3) {
      return local_8;
    }
  } while( true );
}



/* ==== FUN_1000cc00 @ 1000cc00 ==== 
 * signature: int __cdecl FUN_1000cc00(undefined4 param_1, undefined4 param_2, int param_3, int param_4)
 * body: 1000cc00-1000cc1e
 */

int __cdecl FUN_1000cc00(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  return (param_4 / 2 + param_3 * 0xff) / param_4;
}



/* ==== FUN_1000cc20 @ 1000cc20 ==== 
 * signature: undefined __cdecl FUN_1000cc20(int param_1)
 * body: 1000cc20-1000cd6e
 */

void __cdecl FUN_1000cc20(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_14;
  int iStack_c;
  int iStack_8;
  int *piStack_4;
  
  iVar2 = *(int *)(param_1 + 0x1ac);
  if (*(int *)(param_1 + 0x4c) == 1) {
    local_14 = 0x1fe;
    *(undefined1 *)(iVar2 + 0x1c) = 1;
  }
  else {
    local_14 = 0;
    *(undefined1 *)(iVar2 + 0x1c) = 0;
  }
  uVar4 = (**(code **)(*(int *)(param_1 + 4) + 8))
                    (param_1,1,local_14 + 0x100,*(undefined4 *)(param_1 + 0x6c));
  iVar9 = 0;
  *(undefined4 *)(iVar2 + 0x18) = uVar4;
  iStack_c = *(int *)(iVar2 + 0x14);
  if (0 < *(int *)(param_1 + 0x6c)) {
    piStack_4 = (int *)(iVar2 + 0x20);
    iStack_8 = 0;
    do {
      iVar6 = *piStack_4;
      iStack_c = iStack_c / iVar6;
      if (local_14 != 0) {
        piVar1 = (int *)(*(int *)(iVar2 + 0x18) + iStack_8);
        *piVar1 = *piVar1 + 0xff;
      }
      iVar7 = 0;
      puVar3 = *(undefined1 **)(*(int *)(iVar2 + 0x18) + iStack_8);
      iVar5 = FUN_1000cd70(param_1,iVar9,0,iVar6 + -1);
      for (iVar8 = 0; iVar8 < 0x100; iVar8 = iVar8 + 1) {
        while (iVar5 < iVar8) {
          iVar7 = iVar7 + 1;
          iVar5 = FUN_1000cd70(param_1,iVar9,iVar7,iVar6 + -1);
        }
        puVar3[iVar8] = (char)iVar7 * (char)iStack_c;
      }
      if (local_14 != 0) {
        iVar6 = 1;
        do {
          iVar5 = iVar6 + 1;
          puVar3[-iVar6] = *puVar3;
          puVar3[iVar6 + 0xff] = puVar3[0xff];
          iVar6 = iVar5;
        } while (iVar5 < 0x100);
      }
      iStack_8 = iStack_8 + 4;
      piStack_4 = piStack_4 + 1;
      iVar9 = iVar9 + 1;
    } while (iVar9 < *(int *)(param_1 + 0x6c));
  }
  return;
}



/* ==== FUN_1000cd70 @ 1000cd70 ==== 
 * signature: int __cdecl FUN_1000cd70(undefined4 param_1, undefined4 param_2, int param_3, int param_4)
 * body: 1000cd70-1000cd94
 */

int __cdecl FUN_1000cd70(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  return (param_3 * 0x1fe + 0xff + param_4) / (param_4 * 2);
}



/* ==== FUN_1000cda0 @ 1000cda0 ==== 
 * signature: undefined __cdecl FUN_1000cda0(int param_1)
 * body: 1000cda0-1000cddf
 */

void __cdecl FUN_1000cda0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar1 = *(int *)(param_1 + 0x5c);
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x6c)) {
    puVar4 = (undefined4 *)(*(int *)(param_1 + 0x1ac) + 0x44);
    do {
      iVar3 = iVar3 + 1;
      uVar2 = (**(code **)(*(int *)(param_1 + 4) + 4))(param_1,1,iVar1 * 2 + 4);
      *puVar4 = uVar2;
      puVar4 = puVar4 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x6c));
  }
  return;
}



/* ==== FUN_1000cde0 @ 1000cde0 ==== 
 * signature: undefined __cdecl FUN_1000cde0(int * param_1)
 * body: 1000cde0-1000cec3
 */

void __cdecl FUN_1000cde0(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = param_1[0x6b];
  param_1[0x1f] = *(int *)(iVar1 + 0x10);
  iVar3 = param_1[0x13];
  param_1[0x1e] = *(int *)(iVar1 + 0x14);
  if (iVar3 == 0) {
    if (param_1[0x1b] == 3) {
      *(code **)(iVar1 + 4) = FUN_1000d050;
      return;
    }
    *(code **)(iVar1 + 4) = FUN_1000cfa0;
    return;
  }
  if (iVar3 == 1) {
    iVar3 = param_1[0x1b];
    *(code **)(iVar1 + 4) = FUN_1000d220;
    if (iVar3 != 3) {
      *(code **)(iVar1 + 4) = FUN_1000d100;
    }
    *(undefined4 *)(iVar1 + 0x30) = 0;
    if (*(char *)(iVar1 + 0x1c) == '\0') {
      FUN_1000cc20((int)param_1);
    }
    if (*(int *)(iVar1 + 0x34) == 0) {
      FUN_1000ced0((int)param_1);
      return;
    }
  }
  else {
    if (iVar3 != 2) {
      *(undefined4 *)(*param_1 + 0x14) = 0x2d;
      (**(code **)*param_1)(param_1);
      return;
    }
    *(code **)(iVar1 + 4) = FUN_1000d350;
    *(undefined1 *)(iVar1 + 0x54) = 0;
    piVar4 = (int *)(iVar1 + 0x44);
    if (*piVar4 == 0) {
      FUN_1000cda0((int)param_1);
    }
    iVar1 = param_1[0x17];
    iVar3 = 0;
    if (0 < param_1[0x1b]) {
      do {
        puVar2 = (undefined4 *)*piVar4;
        piVar4 = piVar4 + 1;
        iVar3 = iVar3 + 1;
        FUN_100067c0(puVar2,iVar1 * 2 + 4);
      } while (iVar3 < param_1[0x1b]);
    }
  }
  return;
}



/* ==== FUN_1000ced0 @ 1000ced0 ==== 
 * signature: undefined __cdecl FUN_1000ced0(int param_1)
 * body: 1000ced0-1000cf3b
 */

void __cdecl FUN_1000ced0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  
  iVar7 = 0;
  iVar1 = *(int *)(param_1 + 0x1ac);
  if (0 < *(int *)(param_1 + 0x6c)) {
    piVar2 = (int *)(iVar1 + 0x20);
    piVar5 = piVar2;
    do {
      iVar3 = 0;
      iVar4 = 0;
      piVar6 = piVar2;
      if (0 < iVar7) {
        do {
          if (*piVar6 == *piVar5) {
            iVar3 = *(int *)(iVar1 + 0x34 + iVar4 * 4);
            break;
          }
          iVar4 = iVar4 + 1;
          piVar6 = piVar6 + 1;
        } while (iVar4 < iVar7);
      }
      if (iVar3 == 0) {
        iVar3 = FUN_1000cf40(param_1,*piVar5);
      }
      piVar5[5] = iVar3;
      piVar5 = piVar5 + 1;
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(param_1 + 0x6c));
  }
  return;
}



/* ==== FUN_1000cf40 @ 1000cf40 ==== 
 * signature: int __cdecl FUN_1000cf40(int param_1, int param_2)
 * body: 1000cf40-1000cf9e
 */

int __cdecl FUN_1000cf40(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x400);
  iVar4 = 0;
  do {
    iVar3 = 0;
    do {
      iVar1 = iVar3 + iVar4;
      iVar3 = iVar3 + 1;
      *(int *)(iVar2 + iVar1 * 4) =
           (int)((uint)(byte)(&DAT_100139d8)[iVar1] * -0x1fe + 0xfe01) / ((param_2 + -1) * 0x200);
    } while (iVar3 < 0x10);
    iVar4 = iVar4 + 0x10;
  } while (iVar4 < 0x100);
  return iVar2;
}



/* ==== FUN_1000cfa0 @ 1000cfa0 ==== 
 * signature: undefined __cdecl FUN_1000cfa0(int param_1, undefined4 * param_2, int * param_3, int param_4)
 * body: 1000cfa0-1000d049
 */

void __cdecl FUN_1000cfa0(int param_1,undefined4 *param_2,int *param_3,int param_4)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  byte *pbVar7;
  char cVar8;
  int iVar9;
  int *piVar10;
  int *local_14;
  undefined4 *local_10;
  int local_4;
  
  iVar3 = *(int *)(param_1 + 0x5c);
  piVar4 = *(int **)(*(int *)(param_1 + 0x1ac) + 0x18);
  iVar5 = *(int *)(param_1 + 0x6c);
  if (0 < param_4) {
    local_14 = param_3;
    local_10 = param_2;
    local_4 = param_4;
    do {
      pbVar7 = (byte *)*local_10;
      pcVar6 = (char *)*local_14;
      for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 + -1) {
        cVar8 = '\0';
        iVar9 = iVar5;
        piVar10 = piVar4;
        if (0 < iVar5) {
          do {
            bVar2 = *pbVar7;
            pbVar7 = pbVar7 + 1;
            cVar8 = cVar8 + *(char *)((uint)bVar2 + *piVar10);
            iVar9 = iVar9 + -1;
            piVar10 = piVar10 + 1;
          } while (iVar9 != 0);
        }
        *pcVar6 = cVar8;
        pcVar6 = pcVar6 + 1;
      }
      local_14 = local_14 + 1;
      local_10 = local_10 + 1;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return;
}



/* ==== FUN_1000d050 @ 1000d050 ==== 
 * signature: undefined __cdecl FUN_1000d050(int param_1, undefined4 * param_2, int * param_3, int param_4)
 * body: 1000d050-1000d0fe
 */

void __cdecl FUN_1000d050(int param_1,undefined4 *param_2,int *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  char *pcVar7;
  int iVar8;
  int *local_18;
  undefined4 *local_14;
  int local_4;
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x1ac) + 0x18);
  iVar2 = *(int *)(param_1 + 0x5c);
  iVar3 = *piVar1;
  iVar4 = piVar1[1];
  iVar5 = piVar1[2];
  if (0 < param_4) {
    local_18 = param_3;
    local_14 = param_2;
    local_4 = param_4;
    do {
      pbVar6 = (byte *)*local_14;
      pcVar7 = (char *)*local_18;
      for (iVar8 = iVar2; iVar8 != 0; iVar8 = iVar8 + -1) {
        *pcVar7 = *(char *)((uint)pbVar6[2] + iVar5) +
                  *(char *)((uint)pbVar6[1] + iVar4) + *(char *)((uint)*pbVar6 + iVar3);
        pbVar6 = pbVar6 + 3;
        pcVar7 = pcVar7 + 1;
      }
      local_18 = local_18 + 1;
      local_14 = local_14 + 1;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return;
}



/* ==== FUN_1000d100 @ 1000d100 ==== 
 * signature: undefined __cdecl FUN_1000d100(int param_1, int * param_2, undefined4 * param_3, int param_4)
 * body: 1000d100-1000d21f
 */

void __cdecl FUN_1000d100(int param_1,int *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  byte *pbVar11;
  uint uVar12;
  int local_28;
  undefined4 *local_20;
  int *local_1c;
  int local_18;
  int *local_10;
  int local_4;
  
  iVar4 = *(int *)(param_1 + 0x6c);
  iVar5 = *(int *)(param_1 + 0x1ac);
  uVar6 = *(uint *)(param_1 + 0x5c);
  if (0 < param_4) {
    local_10 = param_2;
    local_20 = param_3;
    local_4 = param_4;
    do {
      FUN_100067c0((undefined4 *)*local_20,uVar6);
      iVar7 = *(int *)(iVar5 + 0x30);
      local_28 = 0;
      if (0 < iVar4) {
        local_1c = (int *)(iVar5 + 0x34);
        local_18 = 0;
        do {
          pbVar11 = (byte *)(*local_10 + local_28);
          iVar8 = *(int *)(*(int *)(iVar5 + 0x18) + local_18);
          iVar9 = *local_1c;
          uVar12 = 0;
          pcVar10 = (char *)*local_20;
          for (uVar2 = uVar6; uVar2 != 0; uVar2 = uVar2 - 1) {
            iVar1 = uVar12 * 4;
            bVar3 = *pbVar11;
            pbVar11 = pbVar11 + iVar4;
            uVar12 = uVar12 + 1 & 0xf;
            *pcVar10 = *pcVar10 +
                       *(char *)(*(int *)(iVar9 + iVar7 * 0x40 + iVar1) + (uint)bVar3 + iVar8);
            pcVar10 = pcVar10 + 1;
          }
          local_1c = local_1c + 1;
          local_18 = local_18 + 4;
          local_28 = local_28 + 1;
        } while (local_28 < iVar4);
      }
      local_10 = local_10 + 1;
      local_20 = local_20 + 1;
      local_4 = local_4 + -1;
      *(uint *)(iVar5 + 0x30) = iVar7 + 1U & 0xf;
    } while (local_4 != 0);
  }
  return;
}



/* ==== FUN_1000d220 @ 1000d220 ==== 
 * signature: undefined __cdecl FUN_1000d220(int param_1, undefined4 * param_2, int * param_3, int param_4)
 * body: 1000d220-1000d341
 */

void __cdecl FUN_1000d220(int param_1,undefined4 *param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  byte *pbVar13;
  char *pcVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int *local_28;
  undefined4 *local_24;
  int local_4;
  
  iVar3 = *(int *)(param_1 + 0x1ac);
  piVar4 = *(int **)(iVar3 + 0x18);
  iVar5 = *piVar4;
  iVar6 = piVar4[1];
  iVar7 = *(int *)(param_1 + 0x5c);
  iVar8 = piVar4[2];
  if (0 < param_4) {
    local_28 = param_3;
    local_24 = param_2;
    local_4 = param_4;
    do {
      iVar9 = *(int *)(iVar3 + 0x30);
      iVar10 = *(int *)(iVar3 + 0x38);
      iVar17 = iVar9 * 0x40;
      iVar11 = *(int *)(iVar3 + 0x34);
      iVar12 = *(int *)(iVar3 + 0x3c);
      uVar15 = 0;
      pbVar13 = (byte *)*local_24;
      pcVar14 = (char *)*local_28;
      for (iVar2 = iVar7; iVar2 != 0; iVar2 = iVar2 + -1) {
        iVar1 = uVar15 * 4;
        uVar16 = uVar15 + 1;
        uVar15 = uVar16 & 0xf;
        *pcVar14 = *(char *)(*(int *)(iVar12 + iVar17 + -4 + uVar16 * 4) + (uint)pbVar13[2] + iVar8)
                   + *(char *)(*(int *)(iVar10 + iVar17 + -4 + uVar16 * 4) + (uint)pbVar13[1] +
                              iVar6) +
                     *(char *)(*(int *)(iVar11 + iVar17 + iVar1) + (uint)*pbVar13 + iVar5);
        pbVar13 = pbVar13 + 3;
        pcVar14 = pcVar14 + 1;
      }
      local_28 = local_28 + 1;
      local_24 = local_24 + 1;
      local_4 = local_4 + -1;
      *(uint *)(iVar3 + 0x30) = iVar9 + 1U & 0xf;
    } while (local_4 != 0);
  }
  return;
}



/* ==== FUN_1000d350 @ 1000d350 ==== 
 * signature: undefined __cdecl FUN_1000d350(int param_1, int * param_2, undefined4 * param_3, int param_4)
 * body: 1000d350-1000d52b
 */

void __cdecl FUN_1000d350(int param_1,int *param_2,undefined4 *param_3,int param_4)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  short sVar10;
  int iVar12;
  uint uVar13;
  int iVar14;
  short *psVar15;
  byte *pbVar16;
  int local_3c;
  int local_38;
  int *local_34;
  int local_30;
  undefined4 *local_2c;
  uint local_28;
  int local_24;
  int local_20;
  int *local_18;
  int local_4;
  int iVar11;
  
  iVar3 = *(int *)(param_1 + 0x1ac);
  iVar4 = *(int *)(param_1 + 0x6c);
  uVar5 = *(uint *)(param_1 + 0x5c);
  iVar6 = *(int *)(param_1 + 0x124);
  if (0 < param_4) {
    local_18 = param_2;
    local_2c = param_3;
    local_4 = param_4;
    do {
      FUN_100067c0((undefined4 *)*local_2c,uVar5);
      local_30 = 0;
      if (0 < iVar4) {
        local_38 = 0;
        local_34 = (int *)(iVar3 + 0x44);
        do {
          pbVar16 = (byte *)(*local_18 + local_30);
          pcVar9 = (char *)*local_2c;
          if (*(char *)(iVar3 + 0x54) == '\0') {
            local_3c = 1;
            psVar15 = (short *)*local_34;
            local_20 = iVar4;
          }
          else {
            pbVar16 = pbVar16 + (uVar5 - 1) * iVar4;
            local_3c = -1;
            pcVar9 = pcVar9 + (uVar5 - 1);
            psVar15 = (short *)(*local_34 + 2 + uVar5 * 2);
            local_20 = -iVar4;
          }
          iVar7 = *(int *)(*(int *)(iVar3 + 0x18) + local_38);
          iVar8 = *(int *)(*(int *)(iVar3 + 0x10) + local_38);
          iVar12 = 0;
          iVar11 = 0;
          sVar10 = 0;
          local_24 = 0;
          for (uVar1 = uVar5; uVar1 != 0; uVar1 = uVar1 - 1) {
            bVar2 = *pbVar16;
            pbVar16 = pbVar16 + local_20;
            uVar13 = (uint)*(byte *)((psVar15[local_3c] + iVar12 + 8 >> 4) + (uint)bVar2 + iVar6);
            bVar2 = *(byte *)(iVar7 + uVar13);
            *pcVar9 = *pcVar9 + bVar2;
            pcVar9 = pcVar9 + local_3c;
            local_28 = (uint)*(byte *)(iVar8 + (uint)bVar2);
            iVar14 = uVar13 - local_28;
            *psVar15 = (short)iVar11 + (short)iVar14 * 3;
            iVar11 = local_24 + iVar14 * 5;
            sVar10 = (short)iVar11;
            iVar12 = iVar14 * 7;
            psVar15 = psVar15 + local_3c;
            local_24 = iVar14;
          }
          local_38 = local_38 + 4;
          *psVar15 = sVar10;
          local_30 = local_30 + 1;
          local_34 = local_34 + 1;
        } while (local_30 < iVar4);
      }
      local_18 = local_18 + 1;
      local_2c = local_2c + 1;
      *(bool *)(iVar3 + 0x54) = *(char *)(iVar3 + 0x54) == '\0';
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return;
}



/* ==== FUN_1000d530 @ 1000d530 ==== 
 * signature: undefined __stdcall FUN_1000d530(void)
 * body: 1000d530-1000d530
 */

void FUN_1000d530(void)

{
  return;
}



/* ==== FUN_1000d531 @ 1000d531 ==== 
 * signature: undefined FUN_1000d531(void)
 * body: 1000d531-1000d531
 */

void FUN_1000d531(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d532 @ 1000d532 ==== 
 * signature: undefined FUN_1000d532(void)
 * body: 1000d532-1000d532
 */

void FUN_1000d532(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d533 @ 1000d533 ==== 
 * signature: undefined FUN_1000d533(void)
 * body: 1000d533-1000d533
 */

void FUN_1000d533(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d534 @ 1000d534 ==== 
 * signature: undefined FUN_1000d534(void)
 * body: 1000d534-1000d534
 */

void FUN_1000d534(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d535 @ 1000d535 ==== 
 * signature: undefined FUN_1000d535(void)
 * body: 1000d535-1000d535
 */

void FUN_1000d535(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d536 @ 1000d536 ==== 
 * signature: undefined FUN_1000d536(void)
 * body: 1000d536-1000d536
 */

void FUN_1000d536(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d537 @ 1000d537 ==== 
 * signature: undefined FUN_1000d537(void)
 * body: 1000d537-1000d537
 */

void FUN_1000d537(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d538 @ 1000d538 ==== 
 * signature: undefined FUN_1000d538(void)
 * body: 1000d538-1000d538
 */

void FUN_1000d538(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d539 @ 1000d539 ==== 
 * signature: undefined FUN_1000d539(void)
 * body: 1000d539-1000d539
 */

void FUN_1000d539(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d53a @ 1000d53a ==== 
 * signature: undefined FUN_1000d53a(void)
 * body: 1000d53a-1000d53a
 */

void FUN_1000d53a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d53b @ 1000d53b ==== 
 * signature: undefined FUN_1000d53b(void)
 * body: 1000d53b-1000d53b
 */

void FUN_1000d53b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d53c @ 1000d53c ==== 
 * signature: undefined FUN_1000d53c(void)
 * body: 1000d53c-1000d53c
 */

void FUN_1000d53c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d53d @ 1000d53d ==== 
 * signature: undefined FUN_1000d53d(void)
 * body: 1000d53d-1000d53d
 */

void FUN_1000d53d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d53e @ 1000d53e ==== 
 * signature: undefined FUN_1000d53e(void)
 * body: 1000d53e-1000d53e
 */

void FUN_1000d53e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d53f @ 1000d53f ==== 
 * signature: undefined FUN_1000d53f(void)
 * body: 1000d53f-1000d53f
 */

void FUN_1000d53f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d540 @ 1000d540 ==== 
 * signature: undefined __cdecl FUN_1000d540(int * param_1)
 * body: 1000d540-1000d555
 */

void __cdecl FUN_1000d540(int *param_1)

{
  *(undefined4 *)(*param_1 + 0x14) = 0x2b;
  (**(code **)*param_1)(param_1);
  return;
}



/* ==== FUN_1000d560 @ 1000d560 ==== 
 * signature: undefined __cdecl FUN_1000d560(int param_1, int param_2, short * param_3, int * param_4, int param_5)
 * body: 1000d560-1000d9b8
 */

void __cdecl FUN_1000d560(int param_1,int param_2,short *param_3,int *param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float *pfVar11;
  int iVar12;
  float *pfVar13;
  undefined1 *puVar14;
  longlong lVar15;
  int local_128;
  int local_10c;
  float local_100 [8];
  float local_e0 [8];
  float local_c0 [8];
  float local_a0 [8];
  float local_80 [8];
  float local_60 [8];
  float local_40 [8];
  float local_20 [8];
  
  iVar12 = *(int *)(param_1 + 0x124) + 0x80;
  local_10c = 8;
  pfVar11 = *(float **)(param_2 + 0x50);
  pfVar13 = local_100;
  do {
    if ((((((param_3[0x38] == 0 && param_3[0x30] == 0) && param_3[0x28] == 0) && param_3[0x20] == 0)
         && param_3[0x18] == 0) && param_3[0x10] == 0) && param_3[8] == 0) {
      fVar1 = (float)(int)*param_3 * *pfVar11;
      *pfVar13 = fVar1;
      pfVar13[8] = fVar1;
      pfVar13[0x10] = fVar1;
      pfVar13[0x18] = fVar1;
      pfVar13[0x20] = fVar1;
      pfVar13[0x28] = fVar1;
      pfVar13[0x30] = fVar1;
      pfVar13[0x38] = fVar1;
    }
    else {
      fVar5 = (float)(int)param_3[0x10] * pfVar11[0x10];
      fVar2 = (float)(int)param_3[0x20] * pfVar11[0x20];
      fVar3 = (float)(int)param_3[0x30] * pfVar11[0x30];
      fVar1 = fVar2 + (float)(int)*param_3 * *pfVar11;
      fVar2 = (float)(int)*param_3 * *pfVar11 - fVar2;
      fVar4 = fVar3 + fVar5;
      fVar3 = (fVar5 - fVar3) * 1.4142135 - fVar4;
      fVar6 = fVar1 + fVar4;
      fVar1 = fVar1 - fVar4;
      fVar5 = fVar2 + fVar3;
      fVar2 = fVar2 - fVar3;
      fVar3 = (float)(int)param_3[8] * pfVar11[8];
      fVar4 = (float)(int)param_3[0x18] * pfVar11[0x18];
      fVar8 = (float)(int)param_3[0x28] * pfVar11[0x28];
      fVar9 = (float)(int)param_3[0x38] * pfVar11[0x38];
      fVar7 = fVar8 + fVar4;
      fVar8 = fVar8 - fVar4;
      fVar4 = fVar9 + fVar3;
      fVar3 = fVar3 - fVar9;
      fVar9 = fVar7 + fVar4;
      fVar10 = (fVar3 + fVar8) * 1.847759;
      fVar8 = (fVar8 * -2.613126 + fVar10) - fVar9;
      fVar4 = (fVar4 - fVar7) * 1.4142135 - fVar8;
      fVar3 = (fVar3 * 1.0823922 - fVar10) + fVar4;
      *pfVar13 = fVar9 + fVar6;
      pfVar13[0x38] = fVar6 - fVar9;
      pfVar13[8] = fVar8 + fVar5;
      pfVar13[0x30] = fVar5 - fVar8;
      pfVar13[0x10] = fVar4 + fVar2;
      pfVar13[0x28] = fVar2 - fVar4;
      pfVar13[0x20] = fVar3 + fVar1;
      pfVar13[0x18] = fVar1 - fVar3;
    }
    pfVar13 = pfVar13 + 1;
    param_3 = param_3 + 1;
    pfVar11 = pfVar11 + 1;
    local_10c = local_10c + -1;
  } while (local_10c != 0);
  local_128 = 8;
  do {
    puVar14 = (undefined1 *)(*param_4 + param_5);
    lVar15 = __ftol();
    param_4 = param_4 + 1;
    *puVar14 = *(undefined1 *)((((int)lVar15 + 4U & 0x1ff8) >> 3) + iVar12);
    lVar15 = __ftol();
    puVar14[7] = *(undefined1 *)((((int)lVar15 + 4U & 0x1ff8) >> 3) + iVar12);
    lVar15 = __ftol();
    puVar14[1] = *(undefined1 *)((((int)lVar15 + 4U & 0x1ff8) >> 3) + iVar12);
    lVar15 = __ftol();
    puVar14[6] = *(undefined1 *)((((int)lVar15 + 4U & 0x1ff8) >> 3) + iVar12);
    lVar15 = __ftol();
    puVar14[2] = *(undefined1 *)((((int)lVar15 + 4U & 0x1ff8) >> 3) + iVar12);
    lVar15 = __ftol();
    puVar14[5] = *(undefined1 *)((((int)lVar15 + 4U & 0x1ff8) >> 3) + iVar12);
    lVar15 = __ftol();
    puVar14[4] = *(undefined1 *)((((int)lVar15 + 4U & 0x1ff8) >> 3) + iVar12);
    lVar15 = __ftol();
    local_128 = local_128 + -1;
    puVar14[3] = *(undefined1 *)((((int)lVar15 + 4U & 0x1ff8) >> 3) + iVar12);
  } while (local_128 != 0);
  return;
}



/* ==== FUN_1000d9c0 @ 1000d9c0 ==== 
 * signature: undefined __cdecl FUN_1000d9c0(int param_1, int param_2, short * param_3, int * param_4, int param_5)
 * body: 1000d9c0-1000de53
 */

void __cdecl FUN_1000d9c0(int param_1,int param_2,short *param_3,int *param_4,int param_5)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  int iVar13;
  undefined1 *puVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint *local_12c;
  short *local_128;
  int *local_110;
  int local_104;
  uint local_100 [8];
  uint local_e0 [8];
  uint local_c0 [8];
  uint local_a0 [8];
  uint local_80 [8];
  uint local_60 [8];
  uint local_40 [8];
  uint local_20 [8];
  
  iVar10 = *(int *)(param_1 + 0x124) + 0x80;
  local_128 = param_3;
  local_12c = *(uint **)(param_2 + 0x50);
  puVar11 = local_100;
  local_104 = 8;
  do {
    if ((((((local_128[0x38] == 0 && local_128[0x30] == 0) && local_128[0x28] == 0) &&
          local_128[0x20] == 0) && local_128[0x18] == 0) && local_128[0x10] == 0) &&
        local_128[8] == 0) {
      uVar9 = (int)*local_128 * *local_12c;
      *puVar11 = uVar9;
      puVar11[8] = uVar9;
      puVar11[0x10] = uVar9;
      puVar11[0x18] = uVar9;
      puVar11[0x20] = uVar9;
      puVar11[0x28] = uVar9;
      puVar11[0x30] = uVar9;
      puVar11[0x38] = uVar9;
    }
    else {
      iVar17 = local_12c[0x10] * (int)local_128[0x10];
      iVar15 = local_12c[0x20] * (int)local_128[0x20];
      iVar21 = (int)*local_128 * *local_12c + iVar15;
      iVar16 = local_12c[0x30] * (int)local_128[0x30];
      iVar15 = (int)*local_128 * *local_12c - iVar15;
      iVar12 = iVar17 + iVar16;
      iVar13 = iVar12 + iVar21;
      iVar21 = iVar21 - iVar12;
      iVar12 = ((iVar17 - iVar16) * 0x16a >> 8) - iVar12;
      iVar16 = iVar12 + iVar15;
      iVar15 = iVar15 - iVar12;
      iVar19 = local_12c[8] * (int)local_128[8];
      iVar12 = local_12c[0x18] * (int)local_128[0x18];
      iVar20 = local_12c[0x28] * (int)local_128[0x28];
      iVar18 = local_12c[0x38] * (int)local_128[0x38];
      iVar17 = iVar12 + iVar20;
      iVar22 = iVar18 + iVar19;
      iVar20 = iVar20 - iVar12;
      iVar19 = iVar19 - iVar18;
      iVar18 = iVar17 + iVar22;
      iVar12 = (iVar20 + iVar19) * 0x1d9 >> 8;
      iVar20 = iVar12 + ((iVar20 * -0x29d >> 8) - iVar18);
      iVar17 = ((iVar22 - iVar17) * 0x16a >> 8) - iVar20;
      iVar12 = ((iVar19 * 0x115 >> 8) - iVar12) + iVar17;
      *puVar11 = iVar13 + iVar18;
      puVar11[0x38] = iVar13 - iVar18;
      puVar11[8] = iVar16 + iVar20;
      puVar11[0x30] = iVar16 - iVar20;
      puVar11[0x10] = iVar15 + iVar17;
      puVar11[0x28] = iVar15 - iVar17;
      puVar11[0x20] = iVar21 + iVar12;
      puVar11[0x18] = iVar21 - iVar12;
    }
    local_128 = local_128 + 1;
    local_12c = local_12c + 1;
    puVar11 = puVar11 + 1;
    local_104 = local_104 + -1;
  } while (local_104 != 0);
  local_104 = 8;
  local_12c = local_100;
  local_110 = param_4;
  do {
    puVar14 = (undefined1 *)(*local_110 + param_5);
    uVar9 = local_12c[5];
    uVar2 = local_12c[1];
    uVar3 = local_12c[6];
    uVar4 = local_12c[2];
    uVar5 = local_12c[4];
    uVar6 = local_12c[3];
    uVar7 = local_12c[7];
    uVar8 = *local_12c;
    if ((((((uVar9 == 0 && uVar2 == 0) && uVar3 == 0) && uVar4 == 0) && uVar6 == 0) && uVar5 == 0)
        && uVar7 == 0) {
      uVar1 = *(undefined1 *)(((uVar8 & 0x7fe0) >> 5) + iVar10);
      *puVar14 = uVar1;
      puVar14[1] = uVar1;
      puVar14[2] = uVar1;
      puVar14[3] = uVar1;
      puVar14[4] = uVar1;
      puVar14[5] = uVar1;
      puVar14[6] = uVar1;
      puVar14[7] = uVar1;
    }
    else {
      iVar15 = uVar3 + uVar4;
      iVar16 = iVar15 + uVar5 + uVar8;
      iVar12 = ((int)((uVar4 - uVar3) * 0x16a) >> 8) - iVar15;
      iVar15 = (uVar5 + uVar8) - iVar15;
      iVar21 = iVar12 + (uVar8 - uVar5);
      iVar12 = (uVar8 - uVar5) - iVar12;
      iVar17 = uVar6 + uVar9 + uVar7 + uVar2;
      iVar18 = (int)(((uVar9 - uVar6) + (uVar2 - uVar7)) * 0x1d9) >> 8;
      iVar20 = iVar18 + (((int)((uVar9 - uVar6) * -0x29d) >> 8) - iVar17);
      iVar13 = ((int)(((uVar7 + uVar2) - (uVar6 + uVar9)) * 0x16a) >> 8) - iVar20;
      iVar18 = (((int)((uVar2 - uVar7) * 0x115) >> 8) - iVar18) + iVar13;
      *puVar14 = *(undefined1 *)(((iVar17 + iVar16 & 0x7fe0U) >> 5) + iVar10);
      puVar14[7] = *(undefined1 *)(((iVar16 - iVar17 & 0x7fe0U) >> 5) + iVar10);
      puVar14[1] = *(undefined1 *)(((iVar21 + iVar20 & 0x7fe0U) >> 5) + iVar10);
      puVar14[6] = *(undefined1 *)(((iVar21 - iVar20 & 0x7fe0U) >> 5) + iVar10);
      puVar14[2] = *(undefined1 *)(((iVar12 + iVar13 & 0x7fe0U) >> 5) + iVar10);
      puVar14[5] = *(undefined1 *)(((iVar12 - iVar13 & 0x7fe0U) >> 5) + iVar10);
      puVar14[4] = *(undefined1 *)(((iVar18 + iVar15 & 0x7fe0U) >> 5) + iVar10);
      puVar14[3] = *(undefined1 *)(((iVar15 - iVar18 & 0x7fe0U) >> 5) + iVar10);
    }
    local_12c = local_12c + 8;
    local_110 = local_110 + 1;
    local_104 = local_104 + -1;
  } while (local_104 != 0);
  return;
}



/* ==== FUN_1000de60 @ 1000de60 ==== 
 * signature: undefined __cdecl FUN_1000de60(int param_1, int param_2, short * param_3, int * param_4, int param_5)
 * body: 1000de60-1000e571
 */

void __cdecl FUN_1000de60(int param_1,int param_2,short *param_3,int *param_4,int param_5)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int *local_138;
  int *local_134;
  short *local_128;
  int *local_11c;
  int local_104;
  int local_100 [16];
  int local_c0 [8];
  int local_a0 [8];
  int local_80 [8];
  int local_60 [8];
  int local_40 [8];
  int local_20 [8];
  
  iVar6 = *(int *)(param_1 + 0x124) + 0x80;
  local_128 = param_3;
  local_134 = *(int **)(param_2 + 0x50);
  local_138 = local_100;
  local_104 = 8;
  do {
    if ((((((local_128[0x38] == 0 && local_128[0x30] == 0) && local_128[0x28] == 0) &&
          local_128[0x20] == 0) && local_128[0x18] == 0) && local_128[0x10] == 0) &&
        local_128[8] == 0) {
      iVar1 = (int)*local_128 * *local_134 * 4;
      *local_138 = iVar1;
      local_138[8] = iVar1;
      local_138[0x10] = iVar1;
      local_138[0x18] = iVar1;
      local_138[0x20] = iVar1;
      local_138[0x28] = iVar1;
      local_138[0x30] = iVar1;
      local_138[0x38] = iVar1;
    }
    else {
      iVar7 = local_134[0x10] * (int)local_128[0x10];
      iVar15 = local_134[0x30] * (int)local_128[0x30];
      iVar1 = (iVar15 + iVar7) * 0x1151;
      iVar15 = iVar15 * -0x3b21 + iVar1;
      iVar1 = iVar1 + iVar7 * 0x187e;
      iVar7 = local_134[0x20] * (int)local_128[0x20];
      iVar4 = (iVar7 + (int)*local_128 * *local_134) * 0x2000;
      iVar14 = ((int)*local_128 * *local_134 - iVar7) * 0x2000;
      iVar11 = iVar4 + iVar1;
      iVar4 = iVar4 - iVar1;
      iVar1 = iVar14 + iVar15;
      iVar14 = iVar14 - iVar15;
      iVar7 = local_134[0x38] * (int)local_128[0x38];
      iVar13 = local_134[0x18] * (int)local_128[0x18];
      iVar15 = local_134[0x28] * (int)local_128[0x28];
      iVar3 = local_134[8] * (int)local_128[8];
      iVar12 = (iVar3 + iVar15 + iVar7 + iVar13) * 0x25a1;
      iVar10 = (iVar3 + iVar7) * -0x1ccd;
      iVar9 = (iVar15 + iVar13) * -0x5203;
      iVar5 = iVar12 + (iVar7 + iVar13) * -0x3ec5;
      iVar12 = (iVar3 + iVar15) * -0xc7c + iVar12;
      iVar7 = iVar10 + iVar5 + iVar7 * 0x98e;
      iVar15 = iVar9 + iVar12 + iVar15 * 0x41b3;
      iVar3 = iVar3 * 0x300b + iVar12 + iVar10;
      iVar12 = iVar5 + iVar9 + iVar13 * 0x6254;
      *local_138 = iVar11 + iVar3 + 0x400 >> 0xb;
      local_138[0x38] = (iVar11 - iVar3) + 0x400 >> 0xb;
      local_138[8] = iVar1 + iVar12 + 0x400 >> 0xb;
      local_138[0x30] = (iVar1 - iVar12) + 0x400 >> 0xb;
      local_138[0x10] = iVar15 + iVar14 + 0x400 >> 0xb;
      local_138[0x28] = (iVar14 - iVar15) + 0x400 >> 0xb;
      local_138[0x18] = iVar7 + iVar4 + 0x400 >> 0xb;
      local_138[0x20] = (iVar4 - iVar7) + 0x400 >> 0xb;
    }
    local_128 = local_128 + 1;
    local_134 = local_134 + 1;
    local_138 = local_138 + 1;
    local_104 = local_104 + -1;
  } while (local_104 != 0);
  local_104 = 8;
  local_138 = local_100;
  local_11c = param_4;
  do {
    puVar8 = (undefined1 *)(*local_11c + param_5);
    iVar1 = local_138[5];
    iVar7 = local_138[6];
    iVar15 = local_138[2];
    iVar12 = local_138[3];
    iVar11 = local_138[4];
    iVar3 = local_138[1];
    iVar9 = local_138[7];
    if ((((((iVar1 == 0 && iVar3 == 0) && iVar7 == 0) && iVar15 == 0) && iVar9 == 0) && iVar12 == 0)
        && iVar11 == 0) {
      uVar2 = *(undefined1 *)(((*local_138 + 0x10U & 0x7fe0) >> 5) + iVar6);
      *puVar8 = uVar2;
      puVar8[1] = uVar2;
      puVar8[2] = uVar2;
      puVar8[3] = uVar2;
      puVar8[4] = uVar2;
      puVar8[5] = uVar2;
      puVar8[6] = uVar2;
      puVar8[7] = uVar2;
    }
    else {
      iVar5 = (iVar7 + iVar15) * 0x1151;
      iVar10 = iVar5 + iVar7 * -0x3b21;
      iVar5 = iVar5 + iVar15 * 0x187e;
      iVar4 = (iVar11 + *local_138) * 0x2000;
      iVar16 = (*local_138 - iVar11) * 0x2000;
      iVar13 = iVar5 + iVar4;
      iVar4 = iVar4 - iVar5;
      iVar7 = iVar16 + iVar10;
      iVar16 = iVar16 - iVar10;
      iVar11 = (iVar3 + iVar1 + iVar9 + iVar12) * 0x25a1;
      iVar14 = (iVar3 + iVar9) * -0x1ccd;
      iVar5 = (iVar1 + iVar12) * -0x5203;
      iVar10 = iVar11 + (iVar9 + iVar12) * -0x3ec5;
      iVar11 = iVar11 + (iVar3 + iVar1) * -0xc7c;
      iVar15 = iVar14 + iVar10 + iVar9 * 0x98e;
      iVar9 = iVar1 * 0x41b3 + iVar5 + iVar11;
      iVar11 = iVar11 + iVar14 + iVar3 * 0x300b;
      iVar1 = iVar10 + iVar5 + iVar12 * 0x6254;
      *puVar8 = *(undefined1 *)(((iVar13 + iVar11 + 0x20000U & 0xffc0000) >> 0x12) + iVar6);
      puVar8[7] = *(undefined1 *)((((iVar13 - iVar11) + 0x20000U & 0xffc0000) >> 0x12) + iVar6);
      puVar8[1] = *(undefined1 *)(((iVar7 + iVar1 + 0x20000U & 0xffc0000) >> 0x12) + iVar6);
      puVar8[6] = *(undefined1 *)((((iVar7 - iVar1) + 0x20000U & 0xffc0000) >> 0x12) + iVar6);
      puVar8[2] = *(undefined1 *)(((iVar9 + iVar16 + 0x20000U & 0xffc0000) >> 0x12) + iVar6);
      puVar8[5] = *(undefined1 *)((((iVar16 - iVar9) + 0x20000U & 0xffc0000) >> 0x12) + iVar6);
      puVar8[3] = *(undefined1 *)(((iVar4 + iVar15 + 0x20000U & 0xffc0000) >> 0x12) + iVar6);
      puVar8[4] = *(undefined1 *)((((iVar4 - iVar15) + 0x20000U & 0xffc0000) >> 0x12) + iVar6);
    }
    local_138 = local_138 + 8;
    local_11c = local_11c + 1;
    local_104 = local_104 + -1;
  } while (local_104 != 0);
  return;
}



/* ==== FUN_1000e580 @ 1000e580 ==== 
 * signature: undefined __cdecl FUN_1000e580(int param_1, int param_2, short * param_3, int * param_4, int param_5)
 * body: 1000e580-1000e9b4
 */

void __cdecl FUN_1000e580(int param_1,int param_2,short *param_3,int *param_4,int param_5)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *local_a0;
  short *local_9c;
  int *local_94;
  int *local_8c;
  int local_84;
  int local_80 [16];
  int local_40 [8];
  int local_20 [8];
  
  iVar6 = *(int *)(param_1 + 0x124) + 0x80;
  local_9c = param_3;
  local_94 = *(int **)(param_2 + 0x50);
  local_a0 = local_80;
  local_8c = (int *)0x8;
  do {
    if (local_8c != (int *)0x4) {
      if (((((local_9c[0x38] == 0 && local_9c[0x30] == 0) && local_9c[0x28] == 0) &&
           local_9c[0x18] == 0) && local_9c[0x10] == 0) && local_9c[8] == 0) {
        iVar2 = (int)*local_9c * *local_94 * 4;
        *local_a0 = iVar2;
        local_a0[8] = iVar2;
        local_a0[0x10] = iVar2;
        local_a0[0x18] = iVar2;
      }
      else {
        iVar7 = (int)*local_9c * *local_94 * 0x4000;
        iVar3 = local_94[0x30] * (int)local_9c[0x30] * -0x187e +
                local_94[0x10] * (int)local_9c[0x10] * 0x3b21;
        iVar2 = iVar7 + iVar3;
        iVar7 = iVar7 - iVar3;
        iVar3 = local_94[0x38] * (int)local_9c[0x38];
        iVar4 = local_94[0x28] * (int)local_9c[0x28];
        iVar8 = local_94[0x18] * (int)local_9c[0x18];
        iVar9 = local_94[8] * (int)local_9c[8];
        iVar10 = iVar3 * -0x6c2 + iVar8 * -0x4587 + iVar9 * 0x21f9 + iVar4 * 0x2e75;
        iVar3 = iVar4 * -0x133e + iVar3 * -0x1050 + iVar9 * 0x5203 + iVar8 * 0x1ccd;
        *local_a0 = iVar2 + iVar3 + 0x800 >> 0xc;
        local_a0[0x18] = (iVar2 - iVar3) + 0x800 >> 0xc;
        local_a0[8] = iVar10 + iVar7 + 0x800 >> 0xc;
        local_a0[0x10] = (iVar7 - iVar10) + 0x800 >> 0xc;
      }
    }
    local_9c = local_9c + 1;
    local_94 = local_94 + 1;
    local_a0 = local_a0 + 1;
    local_8c = (int *)((int)local_8c + -1);
  } while (local_8c != (int *)0x0);
  local_84 = 4;
  local_a0 = local_80;
  local_8c = param_4;
  do {
    puVar5 = (undefined1 *)(*local_8c + param_5);
    iVar2 = local_a0[5];
    iVar3 = local_a0[7];
    iVar4 = local_a0[3];
    iVar7 = local_a0[1];
    if (((((iVar2 == 0 && iVar7 == 0) && local_a0[6] == 0) && local_a0[2] == 0) && iVar3 == 0) &&
        iVar4 == 0) {
      uVar1 = *(undefined1 *)(((*local_a0 + 0x10U & 0x7fe0) >> 5) + iVar6);
      *puVar5 = uVar1;
      puVar5[1] = uVar1;
      puVar5[2] = uVar1;
      puVar5[3] = uVar1;
    }
    else {
      iVar10 = local_a0[6] * -0x187e + local_a0[2] * 0x3b21;
      iVar9 = *local_a0 * 0x4000 + iVar10;
      iVar10 = *local_a0 * 0x4000 - iVar10;
      iVar8 = iVar3 * -0x6c2 + iVar4 * -0x4587 + iVar7 * 0x21f9 + iVar2 * 0x2e75;
      iVar2 = iVar2 * -0x133e + iVar3 * -0x1050 + iVar7 * 0x5203 + iVar4 * 0x1ccd;
      *puVar5 = *(undefined1 *)(((iVar9 + iVar2 + 0x40000U & 0x1ff80000) >> 0x13) + iVar6);
      puVar5[3] = *(undefined1 *)((((iVar9 - iVar2) + 0x40000U & 0x1ff80000) >> 0x13) + iVar6);
      puVar5[1] = *(undefined1 *)(((iVar8 + iVar10 + 0x40000U & 0x1ff80000) >> 0x13) + iVar6);
      puVar5[2] = *(undefined1 *)((((iVar10 - iVar8) + 0x40000U & 0x1ff80000) >> 0x13) + iVar6);
    }
    local_a0 = local_a0 + 8;
    local_8c = local_8c + 1;
    local_84 = local_84 + -1;
  } while (local_84 != 0);
  return;
}



/* ==== FUN_1000e9c0 @ 1000e9c0 ==== 
 * signature: undefined __cdecl FUN_1000e9c0(int param_1, int param_2, short * param_3, int * param_4, int param_5)
 * body: 1000e9c0-1000ec03
 */

void __cdecl FUN_1000e9c0(int param_1,int param_2,short *param_3,int *param_4,int param_5)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 *puVar5;
  int *piVar6;
  int iVar7;
  int *local_50;
  int local_4c;
  int local_48;
  int local_40 [16];
  
  iVar3 = *(int *)(param_1 + 0x124) + 0x80;
  piVar6 = local_40;
  local_48 = 8;
  piVar4 = *(int **)(param_2 + 0x50);
  do {
    if (((local_48 != 6) && (local_48 != 4)) && (local_48 != 2)) {
      if (((param_3[0x38] == 0 && param_3[0x28] == 0) && param_3[0x18] == 0) && param_3[8] == 0) {
        iVar2 = (int)*param_3 * *piVar4 * 4;
        *piVar6 = iVar2;
        piVar6[8] = iVar2;
      }
      else {
        iVar7 = (int)*param_3 * *piVar4 * 0x8000;
        iVar2 = piVar4[0x18] * (int)param_3[0x18] * -0x28ba +
                piVar4[0x38] * (int)param_3[0x38] * -0x1712 +
                piVar4[0x28] * (int)param_3[0x28] * 0x1b37 + piVar4[8] * (int)param_3[8] * 0x73fc;
        *piVar6 = iVar2 + iVar7 + 0x1000 >> 0xd;
        piVar6[8] = (iVar7 - iVar2) + 0x1000 >> 0xd;
      }
    }
    param_3 = param_3 + 1;
    piVar4 = piVar4 + 1;
    piVar6 = piVar6 + 1;
    local_48 = local_48 + -1;
  } while (local_48 != 0);
  local_4c = 2;
  local_50 = param_4;
  piVar6 = (int *)&stack0xffffffa0;
  do {
    piVar4 = piVar6 + 8;
    puVar5 = (undefined1 *)(*local_50 + param_5);
    if (((piVar6[0xd] == 0 && piVar6[9] == 0) && piVar6[0xb] == 0) && piVar6[0xf] == 0) {
      uVar1 = *(undefined1 *)(((*piVar4 + 0x10U & 0x7fe0) >> 5) + iVar3);
      *puVar5 = uVar1;
    }
    else {
      iVar2 = *piVar4;
      iVar7 = piVar6[0xb] * -0x28ba + piVar6[0xf] * -0x1712 + piVar6[9] * 0x73fc +
              piVar6[0xd] * 0x1b37;
      *puVar5 = *(undefined1 *)(((iVar7 + iVar2 * 0x8000 + 0x80000U & 0x3ff00000) >> 0x14) + iVar3);
      uVar1 = *(undefined1 *)((((iVar2 * 0x8000 - iVar7) + 0x80000U & 0x3ff00000) >> 0x14) + iVar3);
    }
    puVar5[1] = uVar1;
    local_50 = local_50 + 1;
    local_4c = local_4c + -1;
    piVar6 = piVar4;
  } while (local_4c != 0);
  return;
}



/* ==== FUN_1000ec10 @ 1000ec10 ==== 
 * signature: undefined __cdecl FUN_1000ec10(int param_1, int param_2, short * param_3, int * param_4, int param_5)
 * body: 1000ec10-1000ec4d
 */

void __cdecl FUN_1000ec10(int param_1,int param_2,short *param_3,int *param_4,int param_5)

{
  *(undefined1 *)(*param_4 + param_5) =
       *(undefined1 *)
        (((**(int **)(param_2 + 0x50) * (int)*param_3 + 4U & 0x1ff8) >> 3) + 0x80 +
        *(int *)(param_1 + 0x124));
  return;
}



/* ==== FUN_1000ec50 @ 1000ec50 ==== 
 * signature: undefined __cdecl FUN_1000ec50(LPVOID param_1)
 * body: 1000ec50-1000ec67
 */

void __cdecl FUN_1000ec50(LPVOID param_1)

{
  if (param_1 != (LPVOID)0x0) {
    HeapFree(DAT_10015dcc,0,param_1);
  }
  return;
}



/* ==== FUN_1000ec70 @ 1000ec70 ==== 
 * signature: undefined __cdecl FUN_1000ec70(SIZE_T param_1)
 * body: 1000ec70-1000ec83
 */

void __cdecl FUN_1000ec70(SIZE_T param_1)

{
  FUN_1000ec90(param_1,DAT_1001521c);
  return;
}



/* ==== FUN_1000ec90 @ 1000ec90 ==== 
 * signature: int __cdecl FUN_1000ec90(SIZE_T param_1, int param_2)
 * body: 1000ec90-1000eccf
 */

int __cdecl FUN_1000ec90(SIZE_T param_1,int param_2)

{
  int iVar1;
  
  if (0xffffffe0 < param_1) {
    return 0;
  }
  if (param_1 == 0) {
    param_1 = 1;
  }
  while( true ) {
    iVar1 = FUN_1000ecd0(param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_2 == 0) break;
    iVar1 = FUN_1000ed80(param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 0;
}



/* ==== FUN_1000ecd0 @ 1000ecd0 ==== 
 * signature: undefined __cdecl FUN_1000ecd0(SIZE_T param_1)
 * body: 1000ecd0-1000ece4
 */

void __cdecl FUN_1000ecd0(SIZE_T param_1)

{
  HeapAlloc(DAT_10015dcc,0,param_1);
  return;
}



/* ==== __setjmp3 @ 1000ece8 ==== 
 * signature: undefined4 __cdecl __setjmp3(undefined4 * param_1, int param_2, int param_3, undefined4 param_4)
 * body: 1000ece8-1000ed62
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



/* ==== FUN_1000ed70 @ 1000ed70 ==== 
 * signature: undefined4 __cdecl FUN_1000ed70(undefined4 param_1)
 * body: 1000ed70-1000ed7f
 */

undefined4 __cdecl FUN_1000ed70(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_10015b80;
  DAT_10015b80 = param_1;
  return uVar1;
}



/* ==== FUN_1000ed80 @ 1000ed80 ==== 
 * signature: undefined4 __cdecl FUN_1000ed80(undefined4 param_1)
 * body: 1000ed80-1000ed9f
 */

undefined4 __cdecl FUN_1000ed80(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_10015b80 != (code *)0x0) {
    iVar1 = (*DAT_10015b80)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}



/* ==== _longjmp @ 1000eda0 ==== 
 * signature: noreturn void __cdecl _longjmp(int * _Buf, int _Value)
 * body: 1000eda0-1000ee17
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
  FUN_1000f1e6();
                    /* WARNING: Could not recover jumptable at 0x1000ee15. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)_Buf[5])();
  return;
}



/* ==== FUN_1000ee18 @ 1000ee18 ==== 
 * signature: undefined __stdcall FUN_1000ee18(void)
 * body: 1000ee18-1000ee18
 */

void FUN_1000ee18(void)

{
  return;
}



/* ==== FUN_1000ee19 @ 1000ee19 ==== 
 * signature: undefined FUN_1000ee19(void)
 * body: 1000ee19-1000ee19
 */

void FUN_1000ee19(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ee1a @ 1000ee1a ==== 
 * signature: undefined FUN_1000ee1a(void)
 * body: 1000ee1a-1000ee1a
 */

void FUN_1000ee1a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ee1b @ 1000ee1b ==== 
 * signature: undefined FUN_1000ee1b(void)
 * body: 1000ee1b-1000ee1b
 */

void FUN_1000ee1b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ee1c @ 1000ee1c ==== 
 * signature: undefined FUN_1000ee1c(void)
 * body: 1000ee1c-1000ee1c
 */

void FUN_1000ee1c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ee1d @ 1000ee1d ==== 
 * signature: undefined FUN_1000ee1d(void)
 * body: 1000ee1d-1000ee1d
 */

void FUN_1000ee1d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ee1e @ 1000ee1e ==== 
 * signature: undefined FUN_1000ee1e(void)
 * body: 1000ee1e-1000ee1e
 */

void FUN_1000ee1e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ee1f @ 1000ee1f ==== 
 * signature: undefined FUN_1000ee1f(void)
 * body: 1000ee1f-1000ee1f
 */

void FUN_1000ee1f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ee20 @ 1000ee20 ==== 
 * signature: undefined4 __stdcall FUN_1000ee20(undefined4 param_1, int param_2)
 * body: 1000ee20-1000ef3d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1000ee20(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_1001523c = GetVersion();
    if (DAT_100151f8 == 0) {
      if (((char)DAT_1001523c == '\x03') && ((DAT_1001523c & 0x80000000) != 0)) {
        FUN_1000fd90(2);
      }
      hModule = GetModuleHandleA("kernel32.dll");
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,"IsTNT");
        if (pFVar1 != (FARPROC)0x0) {
          FUN_1000fd90(1);
        }
      }
    }
    FUN_1000f0e0();
    _DAT_10015248 = DAT_1001523c >> 8 & 0xff;
    _DAT_10015244 = DAT_1001523c & 0xff;
    DAT_100151e4 = DAT_100151e4 + 1;
    DAT_1001523c = DAT_1001523c >> 0x10;
    _DAT_10015240 = _DAT_10015244 * 0x100 + _DAT_10015248;
    DAT_10015dd0 = GetCommandLineA();
    DAT_100151e8 = FUN_1000fbf0();
    if ((DAT_10015dd0 == (LPSTR)0x0) || (DAT_100151e8 == (LPSTR)0x0)) {
      FUN_1000f100();
      return 0;
    }
    FUN_1000f3b0();
    ___initmbctable();
    __setargv();
    FUN_1000f5c0();
    __cinit(unaff_retaddr);
  }
  else if (param_2 == 0) {
    if (0 < DAT_100151e4) {
      DAT_100151e4 = DAT_100151e4 + -1;
      if (DAT_10015274 == 0) {
        FUN_1000f2d0();
      }
      FUN_1000f590();
      FUN_1000f100();
      return 1;
    }
    return 0;
  }
  return 1;
}



/* ==== entry @ 1000ef40 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 1000ef40-1000f008
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_100151e4 = DAT_100151e4 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_100151e4 < 1) {
      return 0;
    }
    DAT_100151e4 = DAT_100151e4 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_10015dd4 != (code *)0x0) {
      iVar2 = (*DAT_10015dd4)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_1000ee20(param_1,param_2);
      goto LAB_1000efb9;
    }
LAB_1000efc7:
    if (iVar1 != 0) goto LAB_1000efd5;
  }
  else {
LAB_1000efb9:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_10002110(param_1);
      goto LAB_1000efc7;
    }
  }
  if (param_2 == 1) {
    FUN_1000f100();
  }
LAB_1000efd5:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_1000ee20(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_10015dd4 != (code *)0x0)) {
      iVar1 = (*DAT_10015dd4)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}



/* ==== __amsg_exit @ 1000f010 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 1000f010-1000f043
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000f044-1000f047
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_100151f4 == 1) || ((DAT_100151f4 == 0 && (DAT_100151f8 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_1000fde0(param_1);
  (*(code *)PTR___exit_100151f0)(0xff);
  return;
}



/* ==== __fpmath @ 1000f050 ==== 
 * signature: void __cdecl __fpmath(int param_1)
 * body: 1000f050-1000f066
 * note: Library Function - Single Match  __fpmath  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __fpmath
   
   Library: Visual Studio 1998 Release */

void __cdecl __fpmath(int param_1)

{
  FUN_1000f080();
  _DAT_10015208 = FUN_10010040();
  __setdefaultprecision();
  return;
}



/* ==== FUN_1000f070 @ 1000f070 ==== 
 * signature: undefined __stdcall FUN_1000f070(void)
 * body: 1000f070-1000f070
 */

void FUN_1000f070(void)

{
  return;
}



/* ==== FUN_1000f080 @ 1000f080 ==== 
 * signature: undefined __stdcall FUN_1000f080(void)
 * body: 1000f080-1000f0b7
 */

void FUN_1000f080(void)

{
  PTR_FUN_1001553c = FUN_10010200;
  PTR_FUN_10015540 = FUN_10010280;
  PTR_FUN_10015544 = FUN_10010190;
  PTR_FUN_10015548 = FUN_10010260;
  PTR_FUN_10015538 = FUN_10010620;
  PTR_FUN_1001554c = FUN_10010620;
  return;
}



/* ==== __ftol @ 1000f0b8 ==== 
 * signature: longlong __stdcall __ftol(void)
 * body: 1000f0b8-1000f0de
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



/* ==== FUN_1000f0e0 @ 1000f0e0 ==== 
 * signature: undefined __stdcall FUN_1000f0e0(void)
 * body: 1000f0e0-1000f0f4
 */

void FUN_1000f0e0(void)

{
  DAT_10015dcc = HeapCreate(1,0x1000,0);
  return;
}



/* ==== FUN_1000f100 @ 1000f100 ==== 
 * signature: undefined __stdcall FUN_1000f100(void)
 * body: 1000f100-1000f10c
 */

void FUN_1000f100(void)

{
  HeapDestroy(DAT_10015dcc);
  return;
}



/* ==== __global_unwind2 @ 1000f110 ==== 
 * signature: undefined __cdecl __global_unwind2(PVOID param_1)
 * body: 1000f110-1000f12f
 * note: Library Function - Single Match  __global_unwind2  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __global_unwind2
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual
   Studio 2003 Release */

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x1000f128,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}



/* ==== FUN_1000f130 @ 1000f130 ==== 
 * signature: undefined4 __cdecl FUN_1000f130(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 1000f130-1000f151
 */

undefined4 __cdecl
FUN_1000f130(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}



/* ==== __local_unwind2 @ 1000f152 ==== 
 * signature: undefined __cdecl __local_unwind2(int param_1, int param_2)
 * body: 1000f152-1000f1b9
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
  pcStack_18 = FUN_1000f130;
  uStack_1c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_1c;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == -1) || (iVar2 == param_2)) break;
    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_14;
    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {
      FUN_1000f1e6();
      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();
    }
  }
  *unaff_FS_OFFSET = uStack_1c;
  return;
}



/* ==== FUN_1000f1ba @ 1000f1ba ==== 
 * signature: undefined FUN_1000f1ba(void)
 * body: 1000f1ba-1000f1dc
 */

undefined4 FUN_1000f1ba(void)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  
  uVar2 = 0;
  iVar1 = *unaff_FS_OFFSET;
  if ((*(code **)(iVar1 + 4) == FUN_1000f130) &&
     (*(int *)(iVar1 + 8) == *(int *)(*(int *)(iVar1 + 0xc) + 0xc))) {
    uVar2 = 1;
  }
  return uVar2;
}



/* ==== FUN_1000f1dd @ 1000f1dd ==== 
 * signature: undefined FUN_1000f1dd(void)
 * body: 1000f1dd-1000f1e5
 */

void __fastcall FUN_1000f1dd(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_10015228 = param_1;
  DAT_10015224 = in_EAX;
  DAT_1001522c = unaff_EBP;
  return;
}



/* ==== FUN_1000f1e6 @ 1000f1e6 ==== 
 * signature: undefined __stdcall FUN_1000f1e6(void)
 * body: 1000f1e6-1000f1fd
 */

void FUN_1000f1e6(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
  DAT_10015228 = *(undefined4 *)(unaff_EBP + 8);
  DAT_10015224 = in_EAX;
  DAT_1001522c = unaff_EBP;
  return;
}



/* ==== __rt_probe_read4@4 @ 1000f200 ==== 
 * signature: undefined4 __stdcall __rt_probe_read4@4(void)
 * body: 1000f200-1000f23b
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



/* ==== FUN_1000f23c @ 1000f23c ==== 
 * signature: bool __stdcall FUN_1000f23c(void)
 * body: 1000f23c-1000f24f
 */

bool FUN_1000f23c(void)

{
  int unaff_EBP;
  
  return *(int *)**(undefined4 **)(unaff_EBP + -0x14) == -0x3ffffffb;
}



/* ==== FUN_1000f250 @ 1000f250 ==== 
 * signature: undefined4 __stdcall FUN_1000f250(void)
 * body: 1000f250-1000f276
 */

undefined4 FUN_1000f250(void)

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



/* ==== __cinit @ 1000f280 ==== 
 * signature: int __cdecl __cinit(int param_1)
 * body: 1000f280-1000f2af
 * note: Library Function - Single Match  __cinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __cinit(int param_1)

{
  int iVar1;
  
  if (PTR___fpmath_1001520c != (undefined *)0x0) {
    (*(code *)PTR___fpmath_1001520c)();
  }
  __initterm((undefined4 *)&DAT_10014008,(undefined4 *)&DAT_1001400c);
  iVar1 = __initterm((undefined4 *)&DAT_10014000,(undefined4 *)&DAT_10014004);
  return iVar1;
}



/* ==== __exit @ 1000f2b0 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 1000f2b0-1000f2c1
 * note: Library Function - Single Match  __exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(int _Code)

{
  FUN_1000f2e0(_Code,1,0);
  return;
}



/* ==== FUN_1000f2d0 @ 1000f2d0 ==== 
 * signature: undefined __stdcall FUN_1000f2d0(void)
 * body: 1000f2d0-1000f2de
 */

void FUN_1000f2d0(void)

{
  FUN_1000f2e0(0,0,1);
  return;
}



/* ==== FUN_1000f2e0 @ 1000f2e0 ==== 
 * signature: undefined __cdecl FUN_1000f2e0(UINT param_1, int param_2, int param_3)
 * body: 1000f2e0-1000f382
 */

void __cdecl FUN_1000f2e0(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  if (DAT_10015278 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_10015274 = 1;
  DAT_10015270 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_10015dc8 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_10015dc4 + -4), DAT_10015dc8 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_10015dc8 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_10014010,(undefined4 *)&DAT_10014014);
  }
  __initterm((undefined4 *)&DAT_10014018,(undefined4 *)&DAT_1001401c);
  if (param_3 == 0) {
    DAT_10015278 = 1;
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  return;
}



/* ==== __initterm @ 1000f390 ==== 
 * signature: undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
 * body: 1000f390-1000f3af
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



/* ==== FUN_1000f3b0 @ 1000f3b0 ==== 
 * signature: undefined __stdcall FUN_1000f3b0(void)
 * body: 1000f3b0-1000f582
 */

void FUN_1000f3b0(void)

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
  
  puVar1 = (undefined4 *)FUN_1000ec70(0x100);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_10015dc0 = 0x20;
  DAT_10015cc0 = puVar1;
  if (puVar1 < puVar1 + 0x40) {
    do {
      *(undefined1 *)(puVar1 + 1) = 0;
      puVar6 = puVar1 + 2;
      *puVar1 = 0xffffffff;
      *(undefined1 *)((int)puVar1 + 5) = 10;
      puVar1 = puVar6;
    } while (puVar6 < DAT_10015cc0 + 0x40);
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
    if ((int)DAT_10015dc0 < (int)UVar7) {
      piVar4 = &DAT_10015cc4;
      do {
        puVar1 = (undefined4 *)FUN_1000ec70(0x100);
        UVar8 = DAT_10015dc0;
        if (puVar1 == (undefined4 *)0x0) break;
        *piVar4 = (int)puVar1;
        DAT_10015dc0 = DAT_10015dc0 + 0x20;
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
      } while ((int)DAT_10015dc0 < (int)UVar7);
    }
    uVar5 = 0;
    if (0 < (int)UVar8) {
      do {
        if (((*(HANDLE *)pbVar3 != (HANDLE)0xffffffff) && ((*pUVar9 & 1) != 0)) &&
           (DVar2 = GetFileType(*(HANDLE *)pbVar3), DVar2 != 0)) {
          puVar1 = (undefined4 *)
                   (*(int *)((int)&DAT_10015cc0 + ((int)(uVar5 & 0xffffffe7) >> 3)) +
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
    piVar4 = DAT_10015cc0 + iVar10 * 2;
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
  SetHandleCount(DAT_10015dc0);
  return;
}



/* ==== FUN_1000f590 @ 1000f590 ==== 
 * signature: undefined __stdcall FUN_1000f590(void)
 * body: 1000f590-1000f5b1
 */

void FUN_1000f590(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_10015cc0;
  do {
    if ((LPVOID)*puVar1 != (LPVOID)0x0) {
      FUN_1000ec50((LPVOID)*puVar1);
    }
    puVar1 = puVar1 + 1;
  } while (puVar1 < &DAT_10015dc0);
  return;
}



/* ==== FUN_1000f5c0 @ 1000f5c0 ==== 
 * signature: undefined __stdcall FUN_1000f5c0(void)
 * body: 1000f5c0-1000f69a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1000f5c0(void)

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
  cVar1 = *DAT_100151e8;
  pcVar6 = DAT_100151e8;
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
  piVar2 = (int *)FUN_1000ec70(iVar7 * 4 + 4);
  _DAT_10015258 = piVar2;
  if (piVar2 == (int *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = *DAT_100151e8;
  pcVar6 = DAT_100151e8;
  do {
    if (cVar1 == '\0') {
      FUN_1000ec50(DAT_100151e8);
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
      iVar7 = FUN_1000ec70(~uVar3);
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



/* ==== __setargv @ 1000f6a0 ==== 
 * signature: int __cdecl __setargv(void)
 * body: 1000f6a0-1000f73a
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
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_10015b88,0x104);
  _DAT_10015268 = &DAT_10015b88;
  pbVar2 = &DAT_10015b88;
  if (*DAT_10015dd0 != 0) {
    pbVar2 = DAT_10015dd0;
  }
  parse_cmdline(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_1000ec70(local_8 * 4 + local_4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  parse_cmdline(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_10015250 = puVar1;
  _DAT_1001524c = local_8 + -1;
  return local_8 + -1;
}



/* ==== parse_cmdline @ 1000f740 ==== 
 * signature: undefined __cdecl parse_cmdline(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 1000f740-1000f911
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
      if (((*(byte *)((int)&DAT_10015288 + *pbVar6 + 1) & 4) != 0) &&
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
      if ((*(byte *)((int)&DAT_10015288 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar6;
          param_3 = param_3 + 1;
        }
        pbVar6 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_1000f7b0;
      param_1 = pbVar6;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_1000f7b0:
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
          if ((*(byte *)((int)&DAT_10015288 + bVar1 + 1) & 4) != 0) {
            pbVar6 = pbVar6 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_5 = *param_5 + 1;
          goto LAB_1000f8e1;
        }
        pbVar4 = param_3;
        if ((*(byte *)((int)&DAT_10015288 + bVar1 + 1) & 4) != 0) {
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
LAB_1000f8e1:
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



/* ==== __setmbcp @ 1000f920 ==== 
 * signature: int __cdecl __setmbcp(int _CodePage)
 * body: 1000f920-1000fafa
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
  int iVar5;
  uint uVar6;
  uint uVar7;
  BYTE *pBVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  int local_18;
  _cpinfo local_14;
  
  CodePage = getSystemCP(_CodePage);
  if (CodePage == DAT_1001538c) {
    return 0;
  }
  if (CodePage == 0) {
    setSBCS();
    return 0;
  }
  local_18 = 0;
  pUVar3 = &DAT_100153b0;
  do {
    if (*pUVar3 == CodePage) {
      uVar6 = 0;
      puVar10 = &DAT_10015288;
      for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      do {
        pbVar9 = &DAT_100153c0 + (local_18 * 6 + uVar6) * 8;
        bVar2 = *pbVar9;
        while ((bVar2 != 0 && (pbVar9[1] != 0))) {
          uVar7 = (uint)*pbVar9;
          if (uVar7 <= pbVar9[1]) {
            bVar2 = (&DAT_100153a8)[uVar6];
            do {
              pbVar1 = (byte *)((int)&DAT_10015288 + uVar7 + 1);
              *pbVar1 = *pbVar1 | bVar2;
              uVar7 = uVar7 + 1;
            } while (uVar7 <= pbVar9[1]);
          }
          pbVar9 = pbVar9 + 2;
          bVar2 = *pbVar9;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < 4);
      DAT_1001538c = CodePage;
      _DAT_10015390 = _CPtoLCID(CodePage);
      DAT_10015398 = *(undefined4 *)(&DAT_100153b4 + local_18 * 0x30);
      DAT_1001539c = *(undefined4 *)(&DAT_100153b8 + local_18 * 0x30);
      DAT_100153a0 = *(undefined4 *)(local_18 * 0x30 + 0x100153bc);
      return 0;
    }
    pUVar3 = pUVar3 + 0xc;
    local_18 = local_18 + 1;
  } while (pUVar3 < &DAT_100154a0);
  BVar4 = GetCPInfo(CodePage,&local_14);
  if (BVar4 == 1) {
    puVar10 = &DAT_10015288;
    for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
    *(undefined1 *)puVar10 = 0;
    if (local_14.MaxCharSize < 2) {
      _DAT_10015390 = 0;
      DAT_1001538c = 0;
    }
    else {
      pBVar8 = local_14.LeadByte;
      while ((local_14.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
        uVar6 = (uint)*pBVar8;
        if (uVar6 <= pBVar8[1]) {
          do {
            pbVar9 = (byte *)((int)&DAT_10015288 + uVar6 + 1);
            *pbVar9 = *pbVar9 | 4;
            uVar6 = uVar6 + 1;
          } while (uVar6 <= pBVar8[1]);
        }
        pBVar8 = pBVar8 + 2;
        local_14.LeadByte[0] = *pBVar8;
      }
      uVar6 = 1;
      do {
        pbVar9 = (byte *)((int)&DAT_10015288 + uVar6 + 1);
        *pbVar9 = *pbVar9 | 8;
        uVar6 = uVar6 + 1;
      } while (uVar6 < 0xff);
      DAT_1001538c = CodePage;
      _DAT_10015390 = _CPtoLCID(CodePage);
    }
    DAT_10015398 = 0;
    DAT_1001539c = 0;
    DAT_100153a0 = 0;
    return 0;
  }
  if (DAT_100153a4 == 0) {
    return -1;
  }
  setSBCS();
  return 0;
}



/* ==== getSystemCP @ 1000fb00 ==== 
 * signature: int __cdecl getSystemCP(int param_1)
 * body: 1000fb00-1000fb4c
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
    DAT_100153a4 = 1;
                    /* WARNING: Could not recover jumptable at 0x1000fb1d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_100153a4 = 1;
                    /* WARNING: Could not recover jumptable at 0x1000fb32. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_10015578;
  }
  DAT_100153a4 = (uint)bVar2;
  return param_1;
}



/* ==== _CPtoLCID @ 1000fb50 ==== 
 * signature: undefined4 __cdecl _CPtoLCID(undefined4 param_1)
 * body: 1000fb50-1000fb87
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



/* ==== setSBCS @ 1000fbb0 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 1000fbb0-1000fbdb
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
  
  puVar2 = &DAT_10015288;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_10015398 = 0;
  DAT_1001538c = 0;
  _DAT_10015390 = 0;
  DAT_1001539c = 0;
  DAT_100153a0 = 0;
  return;
}



/* ==== ___initmbctable @ 1000fbe0 ==== 
 * signature: undefined __stdcall ___initmbctable(void)
 * body: 1000fbe0-1000fbea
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



/* ==== FUN_1000fbf0 @ 1000fbf0 ==== 
 * signature: LPSTR __stdcall FUN_1000fbf0(void)
 * body: 1000fbf0-1000fd80
 */

LPSTR FUN_1000fbf0(void)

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
  if (DAT_100154a4 == 0) {
    pWVar3 = GetEnvironmentStringsW();
    if (pWVar3 == (LPWCH)0x0) {
      local_4 = (LPWCH)GetEnvironmentStrings();
      if (local_4 == (LPWCH)0x0) {
        return (LPSTR)0x0;
      }
      DAT_100154a4 = 2;
    }
    else {
      DAT_100154a4 = 1;
    }
  }
  if (DAT_100154a4 != 1) {
    if (DAT_100154a4 != 2) {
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
    pCVar4 = (LPSTR)FUN_1000ec70((SIZE_T)pcVar7);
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
  if ((cbMultiByte != 0) && (pCVar4 = (LPSTR)FUN_1000ec70(cbMultiByte), pCVar4 != (LPSTR)0x0)) {
    iVar10 = WideCharToMultiByte(0,0,pWVar3,iVar10,pCVar4,cbMultiByte,(LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar10 == 0) {
      FUN_1000ec50(pCVar4);
      pCVar4 = (LPSTR)0x0;
    }
    FreeEnvironmentStringsW(pWVar3);
    return pCVar4;
  }
  FreeEnvironmentStringsW(pWVar3);
  return (LPSTR)0x0;
}



/* ==== FUN_1000fd90 @ 1000fd90 ==== 
 * signature: undefined __cdecl FUN_1000fd90(undefined4 param_1)
 * body: 1000fd90-1000fd99
 */

void __cdecl FUN_1000fd90(undefined4 param_1)

{
  DAT_100151f8 = param_1;
  return;
}



/* ==== __FF_MSGBANNER @ 1000fda0 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 1000fda0-1000fddc
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_100151f4 == 1) || ((DAT_100151f4 == 0 && (DAT_100151f8 == 1)))) {
    FUN_1000fde0(0xfc);
    if (DAT_10015530 != (code *)0x0) {
      (*DAT_10015530)();
    }
    FUN_1000fde0(0xff);
  }
  return;
}



/* ==== FUN_1000fde0 @ 1000fde0 ==== 
 * signature: undefined __cdecl FUN_1000fde0(int param_1)
 * body: 1000fde0-1000ffcc
 */

void __cdecl FUN_1000fde0(int param_1)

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
  piVar2 = &DAT_100154a8;
  do {
    if (*piVar2 == param_1) break;
    piVar2 = piVar2 + 2;
    iVar4 = iVar4 + 1;
  } while (piVar2 < &DAT_10015530);
  if ((&DAT_100154a8)[iVar4 * 2] == param_1) {
    if ((DAT_100151f4 == 1) || ((DAT_100151f4 == 0 && (DAT_100151f8 == 1)))) {
      hFile = *(HANDLE *)(DAT_10015cc0 + 0x10);
      if (hFile == (HANDLE)0xffffffff) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar8 = *(char **)(iVar4 * 8 + 0x100154ac);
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
      pcVar8 = *(char **)(iVar4 * 8 + 0x100154ac);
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



/* ==== __setdefaultprecision @ 1000ffd0 ==== 
 * signature: undefined __stdcall __setdefaultprecision(void)
 * body: 1000ffd0-1000ffe2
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



/* ==== __ms_p5_test_fdiv @ 1000fff0 ==== 
 * signature: undefined1 __stdcall __ms_p5_test_fdiv(void)
 * body: 1000fff0-1001003e
 * note: Library Function - Single Match  __ms_p5_test_fdiv  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ms_p5_test_fdiv
   
   Library: Visual Studio 1998 Release */

undefined1 __ms_p5_test_fdiv(void)

{
  return 0;
}



/* ==== FUN_10010040 @ 10010040 ==== 
 * signature: undefined4 __stdcall FUN_10010040(void)
 * body: 10010040-10010186
 */

undefined4 FUN_10010040(void)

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



/* ==== FUN_10010190 @ 10010190 ==== 
 * signature: undefined __cdecl FUN_10010190(char * param_1)
 * body: 10010190-100101f4
 */

void __cdecl FUN_10010190(char *param_1)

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
      if (DAT_10015590 < 2) {
        uVar3 = *(ushort *)(PTR_DAT_100155a0 + *param_1 * 2) & 4;
      }
      else {
        uVar3 = __isctype((int)*param_1,4);
      }
    } while (uVar3 != 0);
  }
  cVar4 = *param_1;
  *param_1 = DAT_10015594;
  do {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    *param_1 = cVar4;
    bVar5 = cVar4 != '\0';
    cVar4 = cVar1;
  } while (bVar5);
  return;
}



/* ==== FUN_10010200 @ 10010200 ==== 
 * signature: undefined __cdecl FUN_10010200(char * param_1)
 * body: 10010200-10010258
 */

void __cdecl FUN_10010200(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  cVar1 = *param_1;
  while ((cVar1 != '\0' && (*param_1 != DAT_10015594))) {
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
    if (*pcVar3 == DAT_10015594) {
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



/* ==== FUN_10010260 @ 10010260 ==== 
 * signature: bool __cdecl FUN_10010260(double * param_1)
 * body: 10010260-10010276
 */

bool __cdecl FUN_10010260(double *param_1)

{
  return 0.0 <= *param_1;
}



/* ==== FUN_10010280 @ 10010280 ==== 
 * signature: undefined __cdecl FUN_10010280(int param_1, float * param_2, char * param_3)
 * body: 10010280-100102cb
 */

void __cdecl FUN_10010280(int param_1,float *param_2,char *param_3)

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



/* ==== __cftoe @ 100102d0 ==== 
 * signature: errno_t __cdecl __cftoe(double * _Value, char * _Buf, size_t _SizeInBytes, int _Dec, int _Caps)
 * body: 100102d0-10010405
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
  
  _Digits = DAT_10015c8c;
  if (DAT_10015550 == '\0') {
    _Digits = (int *)__fltout();
    __fptostr(_Buf + (uint)(*_Digits == 0x2d) + (uint)(0 < (int)_SizeInBytes),_SizeInBytes + 1,
              (int)_Digits,unaff_EBP);
  }
  else {
    __shift(_Buf + (*DAT_10015c8c == 0x2d),(uint)(0 < (int)_SizeInBytes));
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
    *pcVar2 = DAT_10015594;
  }
  builtin_strncpy(pcVar2 + _SizeInBytes + (DAT_10015550 == '\0'),"e+000",6);
  pcVar2 = pcVar2 + (DAT_10015550 == '\0') + _SizeInBytes;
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



/* ==== __cftof @ 10010410 ==== 
 * signature: errno_t __cdecl __cftof(double * _Value, char * _Buf, size_t _SizeInBytes, int _Dec)
 * body: 10010410-1001050a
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
  
  _Digits = DAT_10015c8c;
  if (DAT_10015550 == '\0') {
    _Digits = (int *)__fltout();
    __fptostr(_Buf + (*_Digits == 0x2d),_Digits[1] + _SizeInBytes,(int)_Digits,unaff_EBP);
  }
  else if (DAT_10015554 == _SizeInBytes) {
    iVar1 = DAT_10015554 + (*DAT_10015c8c == 0x2d);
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
    *pcVar4 = DAT_10015594;
    iVar1 = _Digits[1];
    if (iVar1 < 0) {
      if (DAT_10015550 == '\0') {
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



/* ==== __cftog @ 10010510 ==== 
 * signature: undefined __cdecl __cftog(double * param_1, char * param_2, size_t param_3, int param_4)
 * body: 10010510-100105bf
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
  
  DAT_10015c8c = (int *)__fltout();
  DAT_10015554 = DAT_10015c8c[1] + -1;
  iVar1 = *DAT_10015c8c;
  __fptostr(param_2 + (iVar1 == 0x2d),param_3,(int)DAT_10015c8c,unaff_EBP);
  DAT_10015558 = DAT_10015554 < DAT_10015c8c[1] + -1;
  iVar3 = DAT_10015c8c[1] + -1;
  if ((-5 < iVar3) && (iVar3 < (int)param_3)) {
    bVar5 = DAT_10015554 < DAT_10015c8c[1] + -1;
    pcVar2 = param_2 + (iVar1 == 0x2d);
    DAT_10015554 = iVar3;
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
  DAT_10015554 = iVar3;
  __cftoe_g(param_1,param_2,param_3,param_4);
  return;
}



/* ==== __cftoe_g @ 100105c0 ==== 
 * signature: undefined __cdecl __cftoe_g(double * param_1, char * param_2, size_t param_3, int param_4)
 * body: 100105c0-100105ea
 * note: Library Function - Single Match  __cftoe_g  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftoe_g
   
   Library: Visual Studio 1998 Release */

void __cdecl __cftoe_g(double *param_1,char *param_2,size_t param_3,int param_4)

{
  int unaff_retaddr;
  
  DAT_10015550 = 1;
  __cftoe(param_1,param_2,param_3,param_4,unaff_retaddr);
  DAT_10015550 = 0;
  return;
}



/* ==== __cftof_g @ 100105f0 ==== 
 * signature: undefined __cdecl __cftof_g(double * param_1, char * param_2, size_t param_3)
 * body: 100105f0-10010615
 * note: Library Function - Single Match  __cftof_g  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftof_g
   
   Library: Visual Studio 1998 Release */

void __cdecl __cftof_g(double *param_1,char *param_2,size_t param_3)

{
  int unaff_retaddr;
  
  DAT_10015550 = 1;
  __cftof(param_1,param_2,param_3,unaff_retaddr);
  DAT_10015550 = 0;
  return;
}



/* ==== FUN_10010620 @ 10010620 ==== 
 * signature: undefined __cdecl FUN_10010620(double * param_1, char * param_2, int param_3, size_t param_4, int param_5)
 * body: 10010620-10010684
 */

void __cdecl FUN_10010620(double *param_1,char *param_2,int param_3,size_t param_4,int param_5)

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



/* ==== __shift @ 10010690 ==== 
 * signature: undefined __cdecl __shift(char * param_1, int param_2)
 * body: 10010690-100106ba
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



/* ==== FUN_100106c4 @ 100106c4 ==== 
 * signature: undefined4 __cdecl FUN_100106c4(int param_1, PVOID param_2, undefined4 param_3)
 * body: 100106c4-10010780
 */

undefined4 __cdecl FUN_100106c4(int param_1,PVOID param_2,undefined4 param_3)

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
          FUN_1000f1e6();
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



/* ==== FUN_10010781 @ 10010781 ==== 
 * signature: undefined __stdcall FUN_10010781(int param_1)
 * body: 10010781-1001079b
 */

void FUN_10010781(int param_1)

{
  __local_unwind2(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  return;
}



/* ==== ___crtMessageBoxA @ 100107a0 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 100107a0-10010831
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
  if (DAT_1001557c != (FARPROC)0x0) {
LAB_100107ef:
    if (DAT_10015580 != (FARPROC)0x0) {
      iVar1 = (*DAT_10015580)();
    }
    if ((iVar1 != 0) && (DAT_10015584 != (FARPROC)0x0)) {
      iVar1 = (*DAT_10015584)(iVar1);
    }
    iVar1 = (*DAT_1001557c)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_1001557c = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_1001557c != (FARPROC)0x0) {
      DAT_10015580 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_10015584 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_100107ef;
    }
  }
  return 0;
}



/* ==== _strncpy @ 10010840 ==== 
 * signature: char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
 * body: 10010840-1001093d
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
        goto joined_r0x1001087e;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_100108bb;
        goto LAB_10010929;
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
joined_r0x10010925:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_10010929:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_100108bb;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x10010925;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x10010925;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x10010925;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x1001087e:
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
LAB_100108bb:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}



/* ==== __control87 @ 10010940 ==== 
 * signature: uint __cdecl __control87(uint _NewValue, uint _Mask)
 * body: 10010940-1001097e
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



/* ==== __controlfp @ 10010980 ==== 
 * signature: uint __cdecl __controlfp(uint _NewValue, uint _Mask)
 * body: 10010980-10010997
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



/* ==== __abstract_cw @ 100109a0 ==== 
 * signature: uint __cdecl __abstract_cw(ushort param_1)
 * body: 100109a0-10010a40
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



/* ==== __hw_cw @ 10010a50 ==== 
 * signature: undefined __stdcall __hw_cw(void)
 * body: 10010a50-10010adc
 * note: Library Function - Single Match  __hw_cw  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __hw_cw
   
   Library: Visual Studio 1998 Release */

void __hw_cw(void)

{
  return;
}



/* ==== FUN_10010ae0 @ 10010ae0 ==== 
 * signature: undefined __stdcall FUN_10010ae0(void)
 * body: 10010ae0-10010aea
 */

void FUN_10010ae0(void)

{
  __amsg_exit(2);
  return;
}



/* ==== __isctype @ 10010af0 ==== 
 * signature: int __cdecl __isctype(int _C, int _Type)
 * body: 10010af0-10010b80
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
    return (uint)*(ushort *)(PTR_DAT_100155a0 + _C * 2) & _Type;
  }
  bVar2 = (byte)((uint)_C >> 8);
  if ((PTR_DAT_100155a0[(uint)bVar2 * 2 + 1] & 0x80) == 0) {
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



/* ==== FID_conflict:_tolower @ 10010b90 ==== 
 * signature: int __cdecl FID_conflict:_tolower(int _C)
 * body: 10010b90-10010c74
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
  
  if (DAT_10015568 == 0) {
    if ((0x40 < _C) && (_C < 0x5b)) {
      _C = _C + 0x20;
    }
    return _C;
  }
  if (_C < 0x100) {
    if (DAT_10015590 < 2) {
      uVar1 = *(ushort *)(PTR_DAT_100155a0 + _C * 2) & 1;
    }
    else {
      uVar1 = __isctype(_C,1);
    }
    if (uVar1 == 0) {
      return _C;
    }
  }
  local_4 = (byte)((uint)_C >> 8);
  if ((PTR_DAT_100155a0[(uint)local_4 * 2 + 1] & 0x80) == 0) {
    sVar2 = 1;
    local_3 = 0;
    local_4 = (byte)_C;
  }
  else {
    sVar2 = 2;
    local_2 = 0;
    local_3 = (byte)_C;
  }
  iVar3 = FUN_100115e0(DAT_10015568,0x100,(char *)&local_4,sVar2,local_8,3,0);
  if (iVar3 == 0) {
    return _C;
  }
  if (iVar3 == 1) {
    return (uint)(byte)local_8[0];
  }
  return (uint)(ushort)local_8[0];
}



/* ==== __ZeroTail @ 10010c80 ==== 
 * signature: undefined4 __cdecl __ZeroTail(int param_1, int param_2)
 * body: 10010c80-10010ce3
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



/* ==== __IncMan @ 10010cf0 ==== 
 * signature: undefined __cdecl __IncMan(int param_1, int param_2)
 * body: 10010cf0-10010d52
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



/* ==== __RoundMan @ 10010d60 ==== 
 * signature: undefined4 __cdecl __RoundMan(int param_1, int param_2)
 * body: 10010d60-10010e0b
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



/* ==== __CopyMan @ 10010e10 ==== 
 * signature: undefined __cdecl __CopyMan(undefined4 * param_1, undefined4 * param_2)
 * body: 10010e10-10010e2c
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



/* ==== __FillZeroMan @ 10010e30 ==== 
 * signature: undefined __cdecl __FillZeroMan(undefined4 * param_1)
 * body: 10010e30-10010e3e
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



/* ==== __IsZeroMan @ 10010e40 ==== 
 * signature: undefined4 __cdecl __IsZeroMan(int * param_1)
 * body: 10010e40-10010e5c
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



/* ==== __ShrMan @ 10010e60 ==== 
 * signature: undefined __cdecl __ShrMan(uint * param_1, int param_2)
 * body: 10010e60-10010f0c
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



/* ==== __ld12cvt @ 10010f10 ==== 
 * signature: undefined4 __cdecl __ld12cvt(ushort * param_1, uint * param_2, int * param_3)
 * body: 10010f10-100110da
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



/* ==== FID_conflict:__ld12tod @ 100110e0 ==== 
 * signature: INTRNCVT_STATUS __cdecl FID_conflict:__ld12tod(_LDBL12 * _Ifp, _CRT_DOUBLE * _D)
 * body: 100110e0-100110f7
 * note: Library Function - Multiple Matches With Different Base Names  __ld12tod  __ld12tof  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __ld12tod
    __ld12tof
   
   Library: Visual Studio 1998 Release */

INTRNCVT_STATUS __cdecl FID_conflict___ld12tod(_LDBL12 *_Ifp,_CRT_DOUBLE *_D)

{
  INTRNCVT_STATUS IVar1;
  
  IVar1 = __ld12cvt((ushort *)_Ifp,(uint *)_D,(int *)&DAT_100157b0);
  return IVar1;
}



/* ==== FID_conflict:__ld12tod @ 10011100 ==== 
 * signature: INTRNCVT_STATUS __cdecl FID_conflict:__ld12tod(_LDBL12 * _Ifp, _CRT_DOUBLE * _D)
 * body: 10011100-10011117
 * note: Library Function - Multiple Matches With Different Base Names  __ld12tod  __ld12tof  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __ld12tod
    __ld12tof
   
   Library: Visual Studio 1998 Release */

INTRNCVT_STATUS __cdecl FID_conflict___ld12tod(_LDBL12 *_Ifp,_CRT_DOUBLE *_D)

{
  INTRNCVT_STATUS IVar1;
  
  IVar1 = __ld12cvt((ushort *)_Ifp,(uint *)_D,(int *)&DAT_100157c8);
  return IVar1;
}



/* ==== FID_conflict:__atodbl @ 10011120 ==== 
 * signature: int __cdecl FID_conflict:__atodbl(_CRT_FLOAT * _Result, char * _Str)
 * body: 10011120-10011154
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



/* ==== FID_conflict:__atodbl @ 10011160 ==== 
 * signature: int __cdecl FID_conflict:__atodbl(_CRT_FLOAT * _Result, char * _Str)
 * body: 10011160-10011194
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



/* ==== __fptostr @ 100111a0 ==== 
 * signature: errno_t __cdecl __fptostr(char * _Buf, size_t _SizeInBytes, int _Digits, STRFLT _PtFlt)
 * body: 100111a0-10011220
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



/* ==== __fltout @ 10011230 ==== 
 * signature: undefined * __stdcall __fltout(void)
 * body: 10011230-10011296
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
  _DAT_10015cb8 = _I10_OUTPUT(local_c,local_8,local_4,0x11,0,&DAT_10015c90);
  _DAT_10015cbc = &DAT_10015c94;
  _DAT_10015cb0 = (int)DAT_10015c92;
  _DAT_10015cb4 = (int)DAT_10015c90;
  return &DAT_10015cb0;
}



/* ==== ___dtold @ 100112a0 ==== 
 * signature: undefined __cdecl ___dtold(uint * param_1, uint * param_2)
 * body: 100112a0-1001135b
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



/* ==== FID_conflict:_memcpy @ 10011360 ==== 
 * signature: void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
 * body: 10011360-10011396;100113a8-100113ba;100113bc-100113c8;100113d8-100113fc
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
switchD_10011429_caseD_1:
        *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
        return _Dst;
      case 2:
switchD_10011429_caseD_2:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        return _Dst;
      case 3:
switchD_10011429_caseD_3:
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
        goto switchD_10011429_caseD_1;
      case 2:
        goto switchD_10011429_caseD_2;
      case 3:
        goto switchD_10011429_caseD_3;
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
switchD_10011390_caseD_1:
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      return _Dst;
    case 2:
switchD_10011390_caseD_2:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      return _Dst;
    case 3:
switchD_10011390_caseD_3:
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
      goto switchD_10011390_caseD_1;
    case 2:
      goto switchD_10011390_caseD_2;
    case 3:
      goto switchD_10011390_caseD_3;
    }
  }
  return _Dst;
}



/* ==== FUN_100113c9 @ 100113c9 ==== 
 * signature: undefined FUN_100113c9(void)
 * body: 100113c9-100113d6
 */

undefined4 FUN_100113c9(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_100113fd @ 100113fd ==== 
 * signature: undefined FUN_100113fd(void)
 * body: 100113fd-10011408
 */

undefined4 __fastcall FUN_100113fd(int param_1)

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



/* ==== FUN_10011409 @ 10011409 ==== 
 * signature: undefined FUN_10011409(void)
 * body: 10011409-1001142f;10011440-10011455;10011468-10011475
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_10011409(uint param_1,int param_2)

{
  uint uVar1;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 *puVar2;
  undefined1 *puVar3;
  int unaff_EDI;
  undefined4 *puVar4;
  undefined1 *puVar5;
  
  puVar2 = (undefined4 *)(unaff_ESI + param_1);
  puVar4 = (undefined4 *)(unaff_EDI + param_1);
  if (((uint)puVar4 & 3) == 0) {
    uVar1 = param_1 >> 2;
    while( true ) {
      puVar4 = puVar4 + -1;
      puVar2 = puVar2 + -1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
      *puVar4 = *puVar2;
    }
    switch(param_1 & 3) {
    case 0:
switchD_10011429_caseD_0:
      return *(undefined4 *)(unaff_EBP + 8);
    case 2:
switchD_10011429_caseD_2:
      *(undefined2 *)((int)puVar4 + 2) = *(undefined2 *)((int)puVar2 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
switchD_10011429_caseD_3:
      *(undefined2 *)((int)puVar4 + 2) = *(undefined2 *)((int)puVar2 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar2 + 1);
      return *(undefined4 *)(unaff_EBP + 8);
    }
  }
  else {
    puVar3 = (undefined1 *)((int)puVar2 + -1);
    puVar5 = (undefined1 *)((int)puVar4 + -1);
    if (param_1 < 0xd) {
      for (; param_1 != 0; param_1 = param_1 - 1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + -1;
        puVar5 = puVar5 + -1;
      }
      return *(undefined4 *)(unaff_EBP + 8);
    }
    uVar1 = -param_2 & 3;
    param_1 = param_1 - uVar1;
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + -1;
      puVar5 = puVar5 + -1;
    }
    puVar2 = (undefined4 *)(puVar3 + -3);
    puVar4 = (undefined4 *)(puVar5 + -3);
    for (uVar1 = param_1 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar4 = *puVar2;
      puVar2 = puVar2 + -1;
      puVar4 = puVar4 + -1;
    }
    switch(param_1 & 3) {
    case 0:
      goto switchD_10011429_caseD_0;
    case 2:
      goto switchD_10011429_caseD_2;
    case 3:
      goto switchD_10011429_caseD_3;
    }
  }
  *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar2 + 3);
  goto switchD_10011429_caseD_0;
}



/* ==== FUN_10011456 @ 10011456 ==== 
 * signature: undefined FUN_10011456(void)
 * body: 10011456-10011467
 */

undefined4 FUN_10011456(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined2 *)(unaff_EDI + 2) = *(undefined2 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_10011476 @ 10011476 ==== 
 * signature: undefined FUN_10011476(void)
 * body: 10011476-100114a2;100114a4-100114ad
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_10011476(uint param_1,int param_2)

{
  uint uVar1;
  int unaff_EBP;
  int unaff_ESI;
  undefined1 *puVar2;
  undefined4 *puVar3;
  int unaff_EDI;
  undefined1 *puVar4;
  undefined4 *puVar5;
  
  puVar2 = (undefined1 *)(unaff_ESI + -1);
  puVar4 = (undefined1 *)(unaff_EDI + -1);
  if (0xc < param_1) {
    uVar1 = -param_2 & 3;
    param_1 = param_1 - uVar1;
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar4 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar4 = puVar4 + 1;
    }
    puVar3 = (undefined4 *)(puVar2 + -3);
    puVar5 = (undefined4 *)(puVar4 + -3);
    for (uVar1 = param_1 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    switch(param_1 & 3) {
    case 1:
      *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
      break;
    case 2:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return *(undefined4 *)(unaff_EBP + 8);
    }
    return *(undefined4 *)(unaff_EBP + 8);
  }
  for (; param_1 != 0; param_1 = param_1 - 1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== ___crtGetStringTypeA @ 100114b0 ==== 
 * signature: BOOL __cdecl ___crtGetStringTypeA(_locale_t _Plocinfo, DWORD _DWInfoType, LPCSTR _LpSrcStr, int _CchSrc, LPWORD _LpCharType, int _Code_page, BOOL _BError)
 * body: 100114b0-100115d2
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
  
  iVar3 = DAT_10015870;
  if (DAT_10015870 == 0) {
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
  DAT_10015870 = iVar3;
  if (iVar3 != 2) {
    if (iVar3 == 1) {
      BVar1 = 0;
      lpWideCharStr = (LPCWSTR)0x0;
      if (_LpCharType == (LPWORD)0x0) {
        _LpCharType = DAT_10015578;
      }
      iVar2 = MultiByteToWideChar((UINT)_LpCharType,9,(LPCSTR)_DWInfoType,(int)_LpSrcStr,(LPWSTR)0x0
                                  ,0);
      iVar3 = BVar1;
      if (((iVar2 != 0) && (lpWideCharStr = FUN_10012540(2,iVar2), lpWideCharStr != (LPCWSTR)0x0))
         && (iVar2 = MultiByteToWideChar((UINT)_LpCharType,1,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                                         lpWideCharStr,iVar2), iVar2 != 0)) {
        iVar3 = GetStringTypeW((DWORD)_Plocinfo,lpWideCharStr,iVar2,(LPWORD)_CchSrc);
      }
      FUN_1000ec50(lpWideCharStr);
    }
    return iVar3;
  }
  if (_Code_page == 0) {
    _Code_page = DAT_10015568;
  }
  BVar1 = GetStringTypeA(_Code_page,(DWORD)_Plocinfo,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                         (LPWORD)_CchSrc);
  return BVar1;
}



/* ==== FUN_100115e0 @ 100115e0 ==== 
 * signature: int __cdecl FUN_100115e0(LCID param_1, uint param_2, char * param_3, size_t param_4, LPWSTR param_5, int param_6, UINT param_7)
 * body: 100115e0-1001180a
 */

int __cdecl
FUN_100115e0(LCID param_1,uint param_2,char *param_3,size_t param_4,LPWSTR param_5,int param_6,
            UINT param_7)

{
  int iVar1;
  LPCWSTR lpWideCharStr;
  int iVar2;
  LPCWSTR lpDestStr;
  
  if (DAT_10015878 == 0) {
    iVar1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_10015878 = 1;
    }
    else {
      DAT_10015878 = 2;
    }
  }
  if (0 < (int)param_4) {
    param_4 = _strncnt(param_3,param_4);
  }
  if (DAT_10015878 == 2) {
    iVar1 = LCMapStringA(param_1,param_2,param_3,param_4,(LPSTR)param_5,param_6);
    return iVar1;
  }
  if (DAT_10015878 != 1) {
    return DAT_10015878;
  }
  lpDestStr = (LPCWSTR)0x0;
  if (param_7 == 0) {
    param_7 = DAT_10015578;
  }
  iVar1 = MultiByteToWideChar(param_7,9,param_3,param_4,(LPWSTR)0x0,0);
  if (iVar1 == 0) {
    return 0;
  }
  lpWideCharStr = (LPCWSTR)FUN_1000ec70(iVar1 * 2);
  if (lpWideCharStr == (LPCWSTR)0x0) {
    return 0;
  }
  iVar2 = MultiByteToWideChar(param_7,1,param_3,param_4,lpWideCharStr,iVar1);
  if ((iVar2 != 0) &&
     (iVar2 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,(LPWSTR)0x0,0), iVar2 != 0)) {
    if ((param_2 & 0x400) == 0) {
      lpDestStr = (LPCWSTR)FUN_1000ec70(iVar2 * 2);
      if ((lpDestStr == (LPCWSTR)0x0) ||
         (iVar1 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,lpDestStr,iVar2), iVar1 == 0))
      goto LAB_1001175b;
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
      if (param_6 == 0) goto LAB_100117f2;
      if (param_6 < iVar2) goto LAB_1001175b;
      iVar1 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,param_5,param_6);
    }
    if (iVar1 != 0) {
LAB_100117f2:
      FUN_1000ec50(lpWideCharStr);
      FUN_1000ec50(lpDestStr);
      return iVar2;
    }
  }
LAB_1001175b:
  FUN_1000ec50(lpWideCharStr);
  FUN_1000ec50(lpDestStr);
  return 0;
}



/* ==== _strncnt @ 10011810 ==== 
 * signature: size_t __cdecl _strncnt(char * _String, size_t _Cnt)
 * body: 10011810-1001183b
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
    if (*pcVar2 == '\0') goto LAB_10011835;
    pcVar2 = pcVar2 + 1;
  }
  if (*pcVar2 == '\0') {
LAB_10011835:
    _Cnt = (int)pcVar2 - (int)_String;
  }
  return _Cnt;
}



/* ==== ___addl @ 10011840 ==== 
 * signature: undefined4 __cdecl ___addl(uint param_1, uint param_2, uint * param_3)
 * body: 10011840-10011862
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



/* ==== ___add_12 @ 10011870 ==== 
 * signature: undefined __cdecl ___add_12(uint * param_1, uint * param_2)
 * body: 10011870-100118d5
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



/* ==== ___shl_12 @ 100118e0 ==== 
 * signature: undefined __cdecl ___shl_12(uint * param_1)
 * body: 100118e0-1001191d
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



/* ==== ___shr_12 @ 10011920 ==== 
 * signature: undefined __cdecl ___shr_12(uint * param_1)
 * body: 10011920-10011955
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



/* ==== ___mtold12 @ 10011960 ==== 
 * signature: undefined __cdecl ___mtold12(char * param_1, int param_2, uint * param_3)
 * body: 10011960-10011a47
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



/* ==== ___strgtold12 @ 10011a50 ==== 
 * signature: uint __cdecl ___strgtold12(_LDBL12 * pld12, char * * p_end_ptr, char * str, int mult12, int scale, int decpt, int implicit_E)
 * body: 10011a50-10012076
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
        if (DAT_10015594 == bVar8) {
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
          if (bVar8 != 0x30) goto switchD_10011d00_caseD_2c;
          iVar7 = 1;
        }
        break;
      }
      iVar7 = 3;
      goto LAB_10011f04;
    case 1:
      bVar2 = true;
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 3;
        goto LAB_10011f04;
      }
      if (DAT_10015594 == bVar8) {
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
          goto switchD_10011d00_caseD_2c;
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
        goto LAB_10011f04;
      }
      if (DAT_10015594 == bVar8) {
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
        if (DAT_10015590 < 2) {
          uVar13 = *(ushort *)(PTR_DAT_100155a0 + (uint)bVar8 * 2) & 4;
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
      if (DAT_10015594 == bVar8) {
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
          goto switchD_10011d00_caseD_2c;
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
        if (DAT_10015590 < 2) {
          uVar13 = *(ushort *)(PTR_DAT_100155a0 + (uint)bVar8 * 2) & 4;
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
        goto switchD_10011d00_caseD_2c;
      case 0x44:
      case 0x45:
      case 100:
      case 0x65:
        iVar7 = 6;
      }
      break;
    case 5:
      bVar4 = true;
      if (DAT_10015590 < 2) {
        uVar13 = *(ushort *)(PTR_DAT_100155a0 + (uint)bVar8 * 2) & 4;
      }
      else {
        uVar13 = __isctype((uint)bVar8,4);
      }
      if (uVar13 != 0) {
        iVar7 = 4;
        goto LAB_10011f04;
      }
      iVar7 = 10;
      pbVar11 = local_4c;
      break;
    case 6:
      local_4c = (byte *)(str + -1);
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 9;
        goto LAB_10011f04;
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
        goto LAB_10011f04;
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
        goto LAB_10011f04;
      }
      goto switchD_10011d00_caseD_2c;
    case 9:
      bVar3 = true;
      iVar12 = 0;
      while( true ) {
        if (DAT_10015590 < 2) {
          uVar13 = *(ushort *)(PTR_DAT_100155a0 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) goto LAB_10011e8a;
        iVar12 = (char)bVar8 + -0x30 + iVar12 * 10;
        if (0x1450 < iVar12) break;
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
      }
      iVar12 = 0x1451;
LAB_10011e8a:
      while( true ) {
        if (DAT_10015590 < 2) {
          uVar13 = *(ushort *)(PTR_DAT_100155a0 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) break;
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
      }
switchD_10011d00_caseD_2c:
      iVar7 = 10;
LAB_10011f04:
      pbVar11 = pbVar11 + -1;
      break;
    case 0xb:
      if (implicit_E == 0) goto switchD_10011d00_caseD_2c;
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
      goto LAB_10012002;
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
        goto LAB_10012002;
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
LAB_10012002:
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



/* ==== $I10_OUTPUT @ 100121a0 ==== 
 * signature: undefined4 __cdecl $I10_OUTPUT(int param_1, uint param_2, ushort param_3, int param_4, byte param_5, short * param_6)
 * body: 100121a0-1001253a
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
    FUN_100125a0((int *)&local_28,(int *)&local_18);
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
LAB_10012519:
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
    if (psVar7 < psVar1) goto LAB_10012519;
    goto LAB_100124eb;
  }
  if (psVar7 < psVar1) {
LAB_100124e5:
    *param_6 = *param_6 + 1;
    psVar7 = (short *)((int)psVar7 + 1);
  }
  else {
    do {
      if ((char)*psVar7 != '9') break;
      *(char *)psVar7 = '0';
      psVar7 = (short *)((int)psVar7 + -1);
    } while (psVar1 <= psVar7);
    if (psVar7 < psVar1) goto LAB_100124e5;
  }
  *(char *)psVar7 = (char)*psVar7 + '\x01';
LAB_100124eb:
  cVar3 = ((char)psVar7 - (char)param_6) + -3;
  *(char *)((int)param_6 + 3) = cVar3;
  *(undefined1 *)(cVar3 + 4 + (int)param_6) = 0;
  return local_1c;
}



/* ==== FUN_10012540 @ 10012540 ==== 
 * signature: LPVOID __cdecl FUN_10012540(int param_1, int param_2)
 * body: 10012540-10012591
 */

LPVOID __cdecl FUN_10012540(int param_1,int param_2)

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
      pvVar1 = HeapAlloc(DAT_10015dcc,8,dwBytes);
    }
    else {
      pvVar1 = (LPVOID)0x0;
    }
    if (pvVar1 != (LPVOID)0x0) {
      return pvVar1;
    }
    if (DAT_1001521c == 0) {
      return (LPVOID)0x0;
    }
    iVar2 = FUN_1000ed80(dwBytes);
  } while (iVar2 != 0);
  return (LPVOID)0x0;
}



/* ==== FUN_100125a0 @ 100125a0 ==== 
 * signature: undefined __cdecl FUN_100125a0(int * param_1, int * param_2)
 * body: 100125a0-10012845
 */

void __cdecl FUN_100125a0(int *param_1,int *param_2)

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
    if (0 < (short)local_1a) goto LAB_10012773;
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
LAB_10012773:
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



/* ==== ___multtenpow12 @ 10012850 ==== 
 * signature: undefined __cdecl ___multtenpow12(int * param_1, uint param_2, int param_3)
 * body: 10012850-100128ca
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
  
  puVar4 = &DAT_10015820;
  if (param_2 != 0) {
    if ((int)param_2 < 0) {
      param_2 = -param_2;
      puVar4 = &DAT_10015980;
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
        FUN_100125a0(param_1,(int *)puVar3);
      }
    }
  }
  return;
}



/* ==== KERNEL32.DLL::RtlUnwind @ 100128cc ==== 
 * signature: void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
 * body: 100128cc-100128d1
 * thunk to: KERNEL32.DLL::RtlUnwind
 */

void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x100128cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}


