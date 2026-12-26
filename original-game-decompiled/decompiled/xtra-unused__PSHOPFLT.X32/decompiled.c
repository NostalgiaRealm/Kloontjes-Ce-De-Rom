/* Ghidra 12.1.4 generated C-like pseudocode for PSHOPFLT.X32.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_10001000 @ 10001000 ==== 
 * signature: undefined4 __stdcall FUN_10001000(int param_1)
 * body: 10001000-1000107d
 */

undefined4 FUN_10001000(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001d000;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  iVar1 = FUN_1000a0ec();
  if (iVar1 == 0) {
    uVar2 = FUN_100010c6();
    return uVar2;
  }
  local_8 = 0;
  FUN_10010682((undefined4 *)(param_1 + 0x18),*(undefined4 **)(param_1 + 8));
  local_8 = 0xffffffff;
  FUN_1000a158();
  uVar2 = FUN_100010c6();
  return uVar2;
}



/* ==== FUN_1000107e @ 1000107e ==== 
 * signature: undefined __stdcall FUN_1000107e(void)
 * body: 1000107e-10001092
 */

void FUN_1000107e(void)

{
  int unaff_EBP;
  
  FUN_10009fec(*(int **)(unaff_EBP + -0x14),(undefined4 *)(unaff_EBP + -0x24),
               (undefined4 *)(unaff_EBP + -0x20));
  return;
}



/* ==== thunk_FUN_100010c6 @ 10001093 ==== 
 * signature: undefined __stdcall thunk_FUN_100010c6(void)
 * body: 10001093-10001097
 * thunk to: FUN_100010c6
 */

void thunk_FUN_100010c6(void)

{
  FUN_100010c6();
  return;
}



/* ==== FUN_10001098 @ 10001098 ==== 
 * signature: undefined FUN_10001098(void)
 * body: 10001098-100010c5
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10001098(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x24);
  if (*(int *)(unaff_EBP + -0x1c) == 0) {
    *(undefined4 *)(unaff_EBP + -0x1c) = 0x80040001;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x100010be;
  FUN_1000a158();
  FUN_100010c6();
  return;
}



/* ==== FUN_100010c6 @ 100010c6 ==== 
 * signature: undefined __stdcall FUN_100010c6(void)
 * body: 100010c6-100010d6
 */

void FUN_100010c6(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_100010d7 @ 100010d7 ==== 
 * signature: undefined __stdcall FUN_100010d7(int param_1)
 * body: 100010d7-100010f2
 */

void FUN_100010d7(int param_1)

{
  FUN_100105fb((int *)(param_1 + 0x18));
  return;
}



/* ==== FUN_100010f3 @ 100010f3 ==== 
 * signature: undefined4 __stdcall FUN_100010f3(int param_1, undefined4 * param_2)
 * body: 100010f3-1000122d
 */

undefined4 FUN_100010f3(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  int local_40 [6];
  int local_28;
  undefined1 local_24;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001d010;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffa8;
  local_24 = 0;
  local_28 = *(int *)(param_1 + 4);
  FUN_10014bdc(local_40,0,0x18);
  local_8 = 0;
  iVar1 = (**(code **)(**(int **)(local_28 + 0x18) + 0x20))
                    (*(undefined4 *)(local_28 + 0x18),*(undefined4 *)(local_28 + 0x2c));
  if (iVar1 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  FUN_10011195((undefined4 *)(local_28 + 0x18),iVar1,param_2);
  FUN_10005901((undefined4 *)(local_28 + 0x18),iVar1,local_40,2);
  FUN_10010bff(local_40,(undefined4 *)(local_28 + 0x18),iVar1);
  FUN_10005901((undefined4 *)(local_28 + 0x18),iVar1,local_40,3);
  local_24 = 1;
  FUN_10010844(local_40,(undefined4 *)(local_28 + 0x18),iVar1);
  (**(code **)(**(int **)(local_28 + 0x18) + 0x24))
            (*(undefined4 *)(local_28 + 0x18),*(undefined4 *)(local_28 + 0x2c));
  *unaff_FS_OFFSET = local_14;
  return 0;
}



/* ==== FUN_1000122e @ 1000122e ==== 
 * signature: undefined __stdcall FUN_1000122e(void)
 * body: 1000122e-10001242
 */

void FUN_1000122e(void)

{
  int unaff_EBP;
  
  FUN_10009fec(*(int **)(unaff_EBP + -0x14),(undefined4 *)(unaff_EBP + -0x48),
               (undefined4 *)(unaff_EBP + -0x44));
  return;
}



/* ==== thunk_FUN_100013ea @ 10001243 ==== 
 * signature: undefined thunk_FUN_100013ea(void)
 * body: 10001243-10001247
 * thunk to: FUN_100013ea
 */

void thunk_FUN_100013ea(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10001248 @ 10001248 ==== 
 * signature: undefined FUN_10001248(void)
 * body: 10001248-100013e9
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_10001248(void)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *puVar4;
  
  puVar3 = *(undefined1 **)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x40) != 0) {
    if (*(char *)(unaff_EBP + -0x20) == '\x01') {
      if (*(int *)(unaff_EBP + -0x3c) != 0) {
        if (*(int *)(*(int *)(*(int *)(unaff_EBP + -0x40) + 0x40) + 0x4c) != 0) {
          *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x3c);
          *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x18);
          pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x24) + 0x18) + 0x24);
          puVar4 = (undefined4 *)(puVar3 + -0xc);
          puVar3 = puVar3 + -0xc;
          *puVar4 = 0x10001293;
          (*pcVar1)();
        }
        *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + -0x40) + 0x40) + 0x4c) = 0;
        *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + -0x40) + 0x40) + 0x50) = 0;
        *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x3c);
        *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x18);
        pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x24) + 0x18) + 0x14);
        puVar5 = (undefined4 *)(puVar3 + -0xc);
        puVar3 = puVar3 + -0xc;
        *puVar5 = 0x100012c3;
        (*pcVar1)();
      }
      if (*(int *)(unaff_EBP + -0x38) != 0) {
        if (*(int *)(*(int *)(*(int *)(unaff_EBP + -0x40) + 0x40) + 0x54) != 0) {
          *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x38);
          *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x18);
          pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x24) + 0x18) + 0x24);
          puVar6 = (undefined4 *)(puVar3 + -0xc);
          puVar3 = puVar3 + -0xc;
          *puVar6 = 0x100012f3;
          (*pcVar1)();
        }
        *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + -0x40) + 0x40) + 0x54) = 0;
        *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + -0x40) + 0x40) + 0x58) = 0;
        *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x38);
        *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x18);
        pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x24) + 0x18) + 0x14);
        puVar7 = (undefined4 *)(puVar3 + -0xc);
        puVar3 = puVar3 + -0xc;
        *puVar7 = 0x10001323;
        (*pcVar1)();
      }
      if (*(int *)(unaff_EBP + -0x34) != 0) {
        if (*(int *)(*(int *)(*(int *)(unaff_EBP + -0x40) + 0x40) + 0x68) != 0) {
          *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x34);
          *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x18);
          pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x24) + 0x18) + 0x24);
          puVar8 = (undefined4 *)(puVar3 + -0xc);
          puVar3 = puVar3 + -0xc;
          *puVar8 = 0x10001353;
          (*pcVar1)();
        }
        *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + -0x40) + 0x40) + 0x68) = 0;
        *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + -0x40) + 0x40) + 0x6c) = 0;
        *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x34);
        *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x18);
        pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x24) + 0x18) + 0x14);
        puVar9 = (undefined4 *)(puVar3 + -0xc);
        puVar3 = puVar3 + -0xc;
        *puVar9 = 0x10001383;
        (*pcVar1)();
      }
      *(undefined4 *)(puVar3 + -4) = 5;
      *(int *)(puVar3 + -8) = unaff_EBP + -0x3c;
      *(undefined4 *)(puVar3 + -0xc) = *(undefined4 *)(unaff_EBP + -0x40);
      *(int *)(puVar3 + -0x10) = *(int *)(unaff_EBP + -0x24) + 0x18;
      *(undefined4 *)(puVar3 + -0x14) = 0x10001399;
      FUN_10005901(*(undefined4 **)(puVar3 + -0x10),*(int *)(puVar3 + -0xc),
                   *(undefined4 *)(puVar3 + -8),*(undefined4 *)(puVar3 + -4));
    }
    *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x2c);
    *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x18);
    pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x24) + 0x18) + 0x24);
    puVar10 = (undefined4 *)(puVar3 + -0xc);
    puVar3 = puVar3 + -0xc;
    *puVar10 = 0x100013b5;
    (*pcVar1)();
  }
  *(int *)(puVar3 + -4) = *(int *)(unaff_EBP + -0x24) + 0x18;
  *(undefined4 *)(puVar3 + -8) = 0x100013c1;
  FUN_100104d1(*(undefined4 **)(puVar3 + -4));
  *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x48);
  if (*(int *)(unaff_EBP + -0x1c) == 0) {
    *(undefined4 *)(unaff_EBP + -0x1c) = 0x80040001;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar2 = *(undefined4 *)(unaff_EBP + -0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar2;
}



/* ==== FUN_100013ea @ 100013ea ==== 
 * signature: undefined FUN_100013ea(void)
 * body: 100013ea-100013fa
 */

void FUN_100013ea(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_100013fb @ 100013fb ==== 
 * signature: undefined4 __stdcall FUN_100013fb(int param_1, undefined4 param_2, undefined1 * param_3)
 * body: 100013fb-1000163e
 */

undefined4 FUN_100013fb(int param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  int local_34 [6];
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001d020;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffa0;
  iVar1 = *(int *)(param_1 + 4);
  FUN_10014bdc(local_34,0,0x18);
  local_8 = 0;
  iVar3 = (**(code **)(**(int **)(iVar1 + 0x18) + 0x20))
                    (*(undefined4 *)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 0x2c));
  if (iVar3 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  if ((((*(short *)(*(int *)(iVar3 + 0x40) + 0x34) < *(short *)(*(int *)(iVar3 + 0x40) + 0x38)) &&
       (*(short *)(*(int *)(iVar3 + 0x40) + 0x36) < *(short *)(*(int *)(iVar3 + 0x40) + 0x3a))) ||
      ((*(short *)(*(int *)(iVar3 + 0x40) + 0x40) < *(short *)(*(int *)(iVar3 + 0x40) + 0x44) &&
       (*(short *)(*(int *)(iVar3 + 0x40) + 0x42) < *(short *)(*(int *)(iVar3 + 0x40) + 0x46))))) ||
     ((*(short *)(*(int *)(iVar3 + 0x40) + 0x60) < *(short *)(*(int *)(iVar3 + 0x40) + 100) &&
      (*(short *)(*(int *)(iVar3 + 0x40) + 0x62) < *(short *)(*(int *)(iVar3 + 0x40) + 0x66))))) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (bVar2) {
    *param_3 = 1;
    iVar3 = (**(code **)(**(int **)(iVar1 + 0x20) + 0x18))
                      (*(undefined4 *)(iVar1 + 0x20),*(undefined4 *)(iVar1 + 0x30),
                       *(undefined4 *)(iVar1 + 0x38),*(undefined4 *)(iVar1 + 0x3c),
                       *(undefined4 *)(iVar1 + 0x40),*(undefined4 *)(iVar1 + 0x44),
                       *(undefined4 *)(iVar1 + 0x48),*(undefined4 *)(iVar1 + 0x4c),
                       *(undefined4 *)(iVar1 + 0x34));
    if (iVar3 != 0) {
      FUN_10009fc0(iVar3,0);
    }
  }
  else {
    FUN_10010bff(local_34,(undefined4 *)(iVar1 + 0x18),iVar3);
    FUN_10005901((undefined4 *)(iVar1 + 0x18),iVar3,local_34,4);
    FUN_10010844(local_34,(undefined4 *)(iVar1 + 0x18),iVar3);
    *param_3 = 0;
  }
  (**(code **)(**(int **)(iVar1 + 0x18) + 0x24))
            (*(undefined4 *)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 0x2c));
  *unaff_FS_OFFSET = local_14;
  return 0;
}



/* ==== FUN_1000163f @ 1000163f ==== 
 * signature: undefined __stdcall FUN_1000163f(void)
 * body: 1000163f-10001653
 */

void FUN_1000163f(void)

{
  int unaff_EBP;
  
  FUN_10009fec(*(int **)(unaff_EBP + -0x14),(undefined4 *)(unaff_EBP + -0x48),
               (undefined4 *)(unaff_EBP + -0x44));
  return;
}



/* ==== thunk_FUN_100017c5 @ 10001654 ==== 
 * signature: undefined thunk_FUN_100017c5(void)
 * body: 10001654-10001658
 * thunk to: FUN_100017c5
 */

void thunk_FUN_100017c5(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10001659 @ 10001659 ==== 
 * signature: undefined FUN_10001659(void)
 * body: 10001659-100017c4
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_10001659(void)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *puVar4;
  
  puVar3 = *(undefined1 **)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x40) != 0) {
    if (*(int *)(unaff_EBP + -0x30) != 0) {
      if (*(int *)(*(int *)(*(int *)(unaff_EBP + -0x40) + 0x40) + 0x4c) != 0) {
        *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x30);
        *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x3c) + 0x18);
        pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x3c) + 0x18) + 0x24);
        puVar4 = (undefined4 *)(puVar3 + -0xc);
        puVar3 = puVar3 + -0xc;
        *puVar4 = 0x10001696;
        (*pcVar1)();
      }
      *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + -0x40) + 0x40) + 0x4c) = 0;
      *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + -0x40) + 0x40) + 0x50) = 0;
      *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x30);
      *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x3c) + 0x18);
      pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x3c) + 0x18) + 0x14);
      puVar5 = (undefined4 *)(puVar3 + -0xc);
      puVar3 = puVar3 + -0xc;
      *puVar5 = 0x100016c6;
      (*pcVar1)();
    }
    if (*(int *)(unaff_EBP + -0x2c) != 0) {
      if (*(int *)(*(int *)(*(int *)(unaff_EBP + -0x40) + 0x40) + 0x54) != 0) {
        *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x2c);
        *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x3c) + 0x18);
        pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x3c) + 0x18) + 0x24);
        puVar6 = (undefined4 *)(puVar3 + -0xc);
        puVar3 = puVar3 + -0xc;
        *puVar6 = 0x100016f6;
        (*pcVar1)();
      }
      *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + -0x40) + 0x40) + 0x54) = 0;
      *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + -0x40) + 0x40) + 0x58) = 0;
      *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x2c);
      *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x3c) + 0x18);
      pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x3c) + 0x18) + 0x14);
      puVar7 = (undefined4 *)(puVar3 + -0xc);
      puVar3 = puVar3 + -0xc;
      *puVar7 = 0x10001726;
      (*pcVar1)();
    }
    if (*(int *)(unaff_EBP + -0x28) != 0) {
      if (*(int *)(*(int *)(*(int *)(unaff_EBP + -0x40) + 0x40) + 0x68) != 0) {
        *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x28);
        *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x3c) + 0x18);
        pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x3c) + 0x18) + 0x24);
        puVar8 = (undefined4 *)(puVar3 + -0xc);
        puVar3 = puVar3 + -0xc;
        *puVar8 = 0x10001756;
        (*pcVar1)();
      }
      *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + -0x40) + 0x40) + 0x68) = 0;
      *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + -0x40) + 0x40) + 0x6c) = 0;
      *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x28);
      *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x3c) + 0x18);
      pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x3c) + 0x18) + 0x14);
      puVar9 = (undefined4 *)(puVar3 + -0xc);
      puVar3 = puVar3 + -0xc;
      *puVar9 = 0x10001786;
      (*pcVar1)();
    }
    *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + -0x3c) + 0x2c);
    *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x3c) + 0x18);
    pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x3c) + 0x18) + 0x24);
    *(undefined4 *)(puVar3 + -0xc) = 0x1000179f;
    (*pcVar1)();
  }
  *(undefined4 *)(unaff_EBP + -0x34) = *(undefined4 *)(unaff_EBP + -0x48);
  if (*(int *)(unaff_EBP + -0x34) == 0) {
    *(undefined4 *)(unaff_EBP + -0x34) = 0x80040001;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar2 = *(undefined4 *)(unaff_EBP + -0x34);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar2;
}



/* ==== FUN_100017c5 @ 100017c5 ==== 
 * signature: undefined FUN_100017c5(void)
 * body: 100017c5-100017d5
 */

void FUN_100017c5(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_100017d6 @ 100017d6 ==== 
 * signature: undefined4 __stdcall FUN_100017d6(int param_1)
 * body: 100017d6-1000189f
 */

undefined4 FUN_100017d6(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_3c [6];
  int local_24;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001d030;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffac;
  local_24 = *(int *)(param_1 + 4);
  FUN_10014bdc(local_3c,0,0x18);
  local_8 = 0;
  iVar1 = (**(code **)(**(int **)(local_24 + 0x18) + 0x20))
                    (*(undefined4 *)(local_24 + 0x18),*(undefined4 *)(local_24 + 0x2c));
  if (iVar1 != 0) {
    FUN_10005901((undefined4 *)(local_24 + 0x18),iVar1,local_3c,5);
    FUN_10002adf(*(undefined4 **)(iVar1 + 0x40));
    (**(code **)(**(int **)(local_24 + 0x18) + 0x24))
              (*(undefined4 *)(local_24 + 0x18),*(undefined4 *)(local_24 + 0x2c));
  }
  local_8 = 0xffffffff;
  uVar2 = FUN_100104d1((undefined4 *)(local_24 + 0x18));
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}



/* ==== FUN_100018a0 @ 100018a0 ==== 
 * signature: undefined __stdcall FUN_100018a0(void)
 * body: 100018a0-100018b4
 */

void FUN_100018a0(void)

{
  int unaff_EBP;
  
  FUN_10009fec(*(int **)(unaff_EBP + -0x14),(undefined4 *)(unaff_EBP + -0x44),
               (undefined4 *)(unaff_EBP + -0x40));
  return;
}



/* ==== thunk_FUN_100018de @ 100018b5 ==== 
 * signature: undefined thunk_FUN_100018de(void)
 * body: 100018b5-100018b9
 * thunk to: FUN_100018de
 */

void thunk_FUN_100018de(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_100018ba @ 100018ba ==== 
 * signature: undefined FUN_100018ba(void)
 * body: 100018ba-100018dd
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_100018ba(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(int *)(iVar1 + -4) = *(int *)(unaff_EBP + -0x20) + 0x18;
  *(undefined4 *)(iVar1 + -8) = 0x100018d0;
  uVar2 = FUN_100104d1(*(undefined4 **)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -0x1c) = uVar2;
  uVar2 = *(undefined4 *)(unaff_EBP + -0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar2;
}



/* ==== FUN_100018de @ 100018de ==== 
 * signature: undefined FUN_100018de(void)
 * body: 100018de-100018ee
 */

void FUN_100018de(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_100018ef @ 100018ef ==== 
 * signature: undefined4 __stdcall FUN_100018ef(int * param_1)
 * body: 100018ef-10001aed
 */

undefined4 FUN_100018ef(int *param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  short *psVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_40 [6];
  int local_28;
  undefined4 local_24;
  undefined4 *local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001d040;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff98;
  local_20 = (undefined4 *)0x0;
  iVar2 = FUN_1000a0ec();
  if (iVar2 != 0) {
    local_28 = param_1[1];
    FUN_10014bdc(local_40,0,0x18);
    local_8 = 0;
    psVar4 = (short *)(**(code **)(**(int **)(local_28 + 0x18) + 0x20))
                                (*(undefined4 *)(local_28 + 0x18),*(undefined4 *)(local_28 + 0x2c));
    if (psVar4 == (short *)0x0) {
      FUN_10009fc0(0xffffff94,0);
    }
    sVar1 = *psVar4;
    (**(code **)(**(int **)(local_28 + 0x18) + 0x24))
              (*(undefined4 *)(local_28 + 0x18),*(undefined4 *)(local_28 + 0x2c));
    if ((sVar1 == 0) && (iVar2 = (**(code **)(*param_1 + 0xc))(param_1), iVar2 != 0)) {
      FUN_10009fc0(iVar2,0);
    }
    local_20 = FUN_10003491();
    iVar2 = (**(code **)(**(int **)(local_28 + 0x18) + 0x20))
                      (*(undefined4 *)(local_28 + 0x18),*(undefined4 *)(local_28 + 0x2c));
    if (iVar2 == 0) {
      FUN_10009fc0(0xffffff94,0);
    }
    uVar3 = *(undefined4 *)(iVar2 + 0x40);
    *(undefined4 **)(iVar2 + 0x40) = local_20;
    FUN_10005901((undefined4 *)(local_28 + 0x18),iVar2,local_40,0);
    *(undefined4 *)(iVar2 + 0x40) = uVar3;
    FUN_10002adf(*(undefined4 **)(iVar2 + 0x40));
    (**(code **)(**(int **)(local_28 + 0x18) + 0x24))
              (*(undefined4 *)(local_28 + 0x18),*(undefined4 *)(local_28 + 0x2c));
    FUN_100033c0(local_20);
    local_20 = (undefined4 *)0x0;
    if (sVar1 == 0) {
      (**(code **)(*param_1 + 0x1c))(param_1);
    }
    local_24 = 0;
    local_8 = 0xffffffff;
    FUN_1000a158();
    uVar3 = FUN_10001ba8();
    return uVar3;
  }
  uVar3 = FUN_10001ba8();
  return uVar3;
}



/* ==== FUN_10001aee @ 10001aee ==== 
 * signature: undefined __stdcall FUN_10001aee(void)
 * body: 10001aee-10001b02
 */

void FUN_10001aee(void)

{
  int unaff_EBP;
  
  FUN_10009fec(*(int **)(unaff_EBP + -0x14),(undefined4 *)(unaff_EBP + -0x54),
               (undefined4 *)(unaff_EBP + -0x50));
  return;
}



/* ==== thunk_FUN_10001ba8 @ 10001b03 ==== 
 * signature: undefined __stdcall thunk_FUN_10001ba8(void)
 * body: 10001b03-10001b07
 * thunk to: FUN_10001ba8
 */

void thunk_FUN_10001ba8(void)

{
  FUN_10001ba8();
  return;
}



/* ==== FUN_10001b08 @ 10001b08 ==== 
 * signature: undefined FUN_10001b08(void)
 * body: 10001b08-10001ba7
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10001b08(void)

{
  code *pcVar1;
  undefined1 *puVar2;
  undefined4 *puVar4;
  int unaff_EBP;
  undefined4 *puVar3;
  
  puVar2 = *(undefined1 **)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x44) != 0) {
    if (*(int *)(unaff_EBP + -0x40) != 0) {
      *(undefined4 *)(*(int *)(unaff_EBP + -0x44) + 0x40) = *(undefined4 *)(unaff_EBP + -0x40);
    }
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x2c);
    *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x18);
    pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x24) + 0x18) + 0x24);
    puVar3 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar3 = 0x10001b41;
    (*pcVar1)();
  }
  if (*(int *)(unaff_EBP + -0x1c) != 0) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x1c);
    *(undefined4 *)(puVar2 + -8) = 0x10001b54;
    FUN_100033c0(*(undefined4 **)(puVar2 + -4));
  }
  if ((*(short *)(unaff_EBP + -0x4c) == 0) && (*(char *)(unaff_EBP + -0x48) == '\x01')) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + 8);
    pcVar1 = *(code **)(**(int **)(unaff_EBP + 8) + 0x1c);
    puVar4 = (undefined4 *)(puVar2 + -8);
    puVar2 = puVar2 + -8;
    *puVar4 = 0x10001b7d;
    (*pcVar1)();
  }
  *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x54);
  if (*(int *)(unaff_EBP + -0x20) == 0) {
    *(undefined4 *)(unaff_EBP + -0x20) = 0x80040001;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(puVar2 + -4) = 0x10001ba0;
  FUN_1000a158();
  FUN_10001ba8();
  return;
}



/* ==== FUN_10001ba8 @ 10001ba8 ==== 
 * signature: undefined __stdcall FUN_10001ba8(void)
 * body: 10001ba8-10001bb8
 */

void FUN_10001ba8(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10001bb9 @ 10001bb9 ==== 
 * signature: undefined4 __stdcall FUN_10001bb9(undefined4 * param_1, undefined4 * param_2)
 * body: 10001bb9-10001e22
 */

undefined4 FUN_10001bb9(undefined4 *param_1,undefined4 *param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  short *psVar4;
  int iVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_48 [6];
  int *local_30;
  int local_2c;
  int *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001d050;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff90;
  local_30 = (int *)0x0;
  local_28 = (int *)0x0;
  local_2c = param_1[1];
  iVar2 = FUN_1000a0ec();
  if (iVar2 == 0) {
    uVar3 = FUN_10001ed2();
    return uVar3;
  }
  FUN_10014bdc(local_48,0,0x18);
  local_8 = 0;
  iVar2 = (**(code **)*param_1)(param_1,&DAT_1001d4d0,&local_30);
  if (iVar2 != 0) {
    FUN_10009fc0(iVar2,0);
  }
  psVar4 = (short *)(**(code **)(**(int **)(local_2c + 0x18) + 0x20))
                              (*(undefined4 *)(local_2c + 0x18),*(undefined4 *)(local_2c + 0x2c));
  if (psVar4 == (short *)0x0) {
    FUN_10009fc0(0xffffff94,0);
  }
  sVar1 = *psVar4;
  (**(code **)(**(int **)(local_2c + 0x18) + 0x24))
            (*(undefined4 *)(local_2c + 0x18),*(undefined4 *)(local_2c + 0x2c));
  if (sVar1 == 0) {
    iVar2 = (**(code **)(*local_30 + 0xc))(local_30);
    if (iVar2 != 0) {
      FUN_10009fc0(iVar2,0);
    }
  }
  iVar2 = (**(code **)(**(int **)(local_2c + 0x18) + 0x20))
                    (*(undefined4 *)(local_2c + 0x18),*(undefined4 *)(local_2c + 0x2c));
  if (iVar2 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  if (param_2 != (undefined4 *)0x0) {
    iVar5 = (**(code **)*param_2)(param_2,&DAT_1001d4b0,&local_28);
    if (iVar5 != 0) {
      FUN_10009fc0(iVar5,0);
    }
    FUN_1000281a(local_28,*(int *)(iVar2 + 0x40),&local_24);
    (**(code **)(*local_28 + 8))(local_28);
    local_28 = (int *)0x0;
  }
  FUN_10005901((undefined4 *)(local_2c + 0x18),iVar2,local_48,1);
  *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(*(int *)(iVar2 + 0x40) + 0xc);
  FUN_10002adf(*(undefined4 **)(iVar2 + 0x40));
  (**(code **)(**(int **)(local_2c + 0x18) + 0x24))
            (*(undefined4 *)(local_2c + 0x18),*(undefined4 *)(local_2c + 0x2c));
  if (sVar1 == 0) {
    (**(code **)(*local_30 + 0x1c))(local_30);
  }
  (**(code **)(*local_30 + 8))(local_30);
  local_30 = (int *)0x0;
  local_20 = 0;
  local_8 = 0xffffffff;
  FUN_1000a158();
  uVar3 = FUN_10001ed2();
  return uVar3;
}



/* ==== FUN_10001e23 @ 10001e23 ==== 
 * signature: undefined __stdcall FUN_10001e23(void)
 * body: 10001e23-10001e37
 */

void FUN_10001e23(void)

{
  int unaff_EBP;
  
  FUN_10009fec(*(int **)(unaff_EBP + -0x14),(undefined4 *)(unaff_EBP + -0x54),
               (undefined4 *)(unaff_EBP + -0x50));
  return;
}



/* ==== thunk_FUN_10001ed2 @ 10001e38 ==== 
 * signature: undefined __stdcall thunk_FUN_10001ed2(void)
 * body: 10001e38-10001e3c
 * thunk to: FUN_10001ed2
 */

void thunk_FUN_10001ed2(void)

{
  FUN_10001ed2();
  return;
}



/* ==== FUN_10001e3d @ 10001e3d ==== 
 * signature: undefined FUN_10001e3d(void)
 * body: 10001e3d-10001ed1
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10001e3d(void)

{
  code *pcVar1;
  undefined1 *puVar2;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int unaff_EBP;
  undefined4 *puVar3;
  
  puVar2 = *(undefined1 **)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x48) != 0) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x2c);
    *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x18);
    pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x28) + 0x18) + 0x24);
    puVar3 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar3 = 0x10001e63;
    (*pcVar1)();
  }
  if (*(int *)(unaff_EBP + -0x24) != 0) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x24);
    pcVar1 = *(code **)(**(int **)(unaff_EBP + -0x24) + 8);
    puVar4 = (undefined4 *)(puVar2 + -8);
    puVar2 = puVar2 + -8;
    *puVar4 = 0x10001e79;
    (*pcVar1)();
  }
  if (*(int *)(unaff_EBP + -0x2c) != 0) {
    if (*(short *)(unaff_EBP + -0x4c) == 0) {
      *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x2c);
      pcVar1 = *(code **)(**(int **)(unaff_EBP + -0x2c) + 0x1c);
      puVar5 = (undefined4 *)(puVar2 + -8);
      puVar2 = puVar2 + -8;
      *puVar5 = 0x10001e9b;
      (*pcVar1)();
    }
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x2c);
    pcVar1 = *(code **)(**(int **)(unaff_EBP + -0x2c) + 8);
    puVar6 = (undefined4 *)(puVar2 + -8);
    puVar2 = puVar2 + -8;
    *puVar6 = 0x10001ea7;
    (*pcVar1)();
  }
  *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x54);
  if (*(int *)(unaff_EBP + -0x1c) == 0) {
    *(undefined4 *)(unaff_EBP + -0x1c) = 0x80040001;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(puVar2 + -4) = 0x10001eca;
  FUN_1000a158();
  FUN_10001ed2();
  return;
}



/* ==== FUN_10001ed2 @ 10001ed2 ==== 
 * signature: undefined __stdcall FUN_10001ed2(void)
 * body: 10001ed2-10001ee2
 */

void FUN_10001ed2(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10001ef0 @ 10001ef0 ==== 
 * signature: undefined4 __cdecl FUN_10001ef0(int param_1)
 * body: 10001ef0-10001f2c
 */

undefined4 __cdecl FUN_10001ef0(int param_1)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = FUN_10014c20((uint *)(param_1 + 0x14c));
  if (iVar1 == 0) {
    local_8 = 0x8004000b;
  }
  return local_8;
}



/* ==== FUN_10001f2d @ 10001f2d ==== 
 * signature: undefined __cdecl FUN_10001f2d(int * param_1, HMODULE param_2, uint param_3, int param_4)
 * body: 10001f2d-1000206f
 */

void __cdecl FUN_10001f2d(int *param_1,HMODULE param_2,uint param_3,int param_4)

{
  HRSRC hResInfo;
  HGLOBAL hResData;
  LPVOID pvVar1;
  undefined4 *unaff_FS_OFFSET;
  CHAR local_11c [256];
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d060;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xfffffec0;
  local_8 = 0;
  FUN_1000342e(param_1,4,local_11c,0x100);
  hResInfo = FindResourceA(param_2,(LPCSTR)(param_3 & 0xffff),local_11c);
  hResData = LoadResource(param_2,hResInfo);
  if (hResData == (HGLOBAL)0x0) {
    FUN_10009fc0(0xffffff94,0);
  }
  pvVar1 = LockResource(hResData);
  if (pvVar1 == (LPVOID)0x0) {
    FUN_10009fc0(0xffffff94,0);
  }
  *(uint *)(param_4 + 4) = param_3;
  FUN_100031e1((int)pvVar1,param_4);
  FreeResource(hResData);
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_10002070 @ 10002070 ==== 
 * signature: undefined __stdcall FUN_10002070(void)
 * body: 10002070-1000208a
 */

void FUN_10002070(void)

{
  int unaff_EBP;
  
  FUN_10009fec(*(int **)(unaff_EBP + -0x14),(undefined4 *)(unaff_EBP + -0x128),
               (undefined4 *)(unaff_EBP + -0x124));
  return;
}



/* ==== thunk_FUN_100020de @ 1000208b ==== 
 * signature: undefined thunk_FUN_100020de(void)
 * body: 1000208b-1000208f
 * thunk to: FUN_100020de
 */

void thunk_FUN_100020de(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10002090 @ 10002090 ==== 
 * signature: undefined FUN_10002090(void)
 * body: 10002090-100020dd
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10002090(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  puVar1 = *(undefined1 **)(unaff_EBP + -0x18);
  puVar2 = puVar1;
  if (*(int *)(unaff_EBP + -0x11c) != 0) {
    *(undefined4 *)(puVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x11c);
    puVar2 = puVar1 + -8;
    *(undefined4 *)(puVar1 + -8) = 0x100020c1;
    FreeResource(*(HGLOBAL *)(puVar1 + -4));
  }
  *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x124);
  *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + -0x128);
  *(undefined4 *)(puVar2 + -0xc) = 0x100020d4;
  FUN_10009fc0(*(undefined4 *)(puVar2 + -8),*(undefined4 *)(puVar2 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_100020de @ 100020de ==== 
 * signature: undefined FUN_100020de(void)
 * body: 100020de-100020eb
 */

void FUN_100020de(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_100020ec @ 100020ec ==== 
 * signature: undefined __cdecl FUN_100020ec(int * param_1, HMODULE param_2, uint param_3, int param_4)
 * body: 100020ec-10002117
 */

void __cdecl FUN_100020ec(int *param_1,HMODULE param_2,uint param_3,int param_4)

{
  *(uint *)(param_4 + 4) = param_3;
  FUN_10002118(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10002118 @ 10002118 ==== 
 * signature: undefined __cdecl FUN_10002118(int * param_1, HMODULE param_2, uint param_3, int param_4)
 * body: 10002118-100022f0
 */

void __cdecl FUN_10002118(int *param_1,HMODULE param_2,uint param_3,int param_4)

{
  HRSRC hResInfo;
  LPVOID pvVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  uint uVar3;
  uint local_124 [64];
  uint local_24;
  HGLOBAL local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d070;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xfffffebc;
  local_20 = (HGLOBAL)0x0;
  local_8 = 0;
  FUN_1000342e(param_1,5,(LPSTR)local_124,0x100);
  hResInfo = FindResourceA(param_2,(LPCSTR)(param_3 & 0xffff),(LPCSTR)local_124);
  local_20 = LoadResource(param_2,hResInfo);
  if (local_20 == (HGLOBAL)0x0) {
    FUN_10009fc0(0xffffff94,0);
  }
  pvVar1 = LockResource(local_20);
  if (pvVar1 == (LPVOID)0x0) {
    FUN_10009fc0(0xffffff94,0);
  }
  iVar2 = FUN_10014c20((uint *)((int)pvVar1 + 2));
  FID_conflict__memcpy((void *)(param_4 + 8),(void *)((int)pvVar1 + 2 + iVar2 + 1),0x10);
  FreeResource(local_20);
  local_20 = (HGLOBAL)0x0;
  FUN_1000342e(param_1,7,(LPSTR)local_124,0x100);
  uVar3 = 10;
  iVar2 = FUN_10014c20(local_124);
  FUN_1001a4be(param_3,(char *)((int)local_124 + iVar2),uVar3);
  local_24 = FUN_10014c20(local_124);
  if (0xff < local_24) {
    local_24 = 0xff;
  }
  FUN_10014c70((char *)(param_4 + 0x14c),(char *)local_124,local_24);
  *(undefined1 *)(local_24 + 0x14c + param_4) = 0;
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_100022f1 @ 100022f1 ==== 
 * signature: undefined __stdcall FUN_100022f1(void)
 * body: 100022f1-1000230b
 */

void FUN_100022f1(void)

{
  int unaff_EBP;
  
  FUN_10009fec(*(int **)(unaff_EBP + -0x14),(undefined4 *)(unaff_EBP + -300),
               (undefined4 *)(unaff_EBP + -0x128));
  return;
}



/* ==== thunk_FUN_10002356 @ 1000230c ==== 
 * signature: undefined thunk_FUN_10002356(void)
 * body: 1000230c-10002310
 * thunk to: FUN_10002356
 */

void thunk_FUN_10002356(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10002311 @ 10002311 ==== 
 * signature: undefined FUN_10002311(void)
 * body: 10002311-10002355
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10002311(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  puVar1 = *(undefined1 **)(unaff_EBP + -0x18);
  puVar2 = puVar1;
  if (*(int *)(unaff_EBP + -0x1c) != 0) {
    *(undefined4 *)(puVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x1c);
    puVar2 = puVar1 + -8;
    *(undefined4 *)(puVar1 + -8) = 0x10002339;
    FreeResource(*(HGLOBAL *)(puVar1 + -4));
  }
  *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x128);
  *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + -300);
  *(undefined4 *)(puVar2 + -0xc) = 0x1000234c;
  FUN_10009fc0(*(undefined4 *)(puVar2 + -8),*(undefined4 *)(puVar2 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10002356 @ 10002356 ==== 
 * signature: undefined FUN_10002356(void)
 * body: 10002356-10002363
 */

void FUN_10002356(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10002364 @ 10002364 ==== 
 * signature: undefined4 __stdcall FUN_10002364(int param_1, int * param_2)
 * body: 10002364-100025ba
 */

undefined4 FUN_10002364(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  uint local_134 [65];
  int local_30;
  uint local_2c;
  HMODULE local_28;
  int local_24;
  undefined4 local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d080;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xfffffea0;
  local_20 = 0;
  local_28 = (HMODULE)0x0;
  local_24 = *(int *)(param_1 + 4);
  local_8 = 0;
  iVar1 = (**(code **)(*param_2 + 0x14))(param_2,8,local_134,0x10c,s_PshopFilterInitData_1001e000);
  if (iVar1 != 0) {
    FUN_10009fc0(iVar1,0);
  }
  iVar1 = (**(code **)(**(int **)(local_24 + 0x18) + 0x20))
                    (*(undefined4 *)(local_24 + 0x18),*(undefined4 *)(local_24 + 0x2c));
  if (iVar1 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  iVar2 = FUN_10014c20(local_134);
  if (iVar2 < 0x104) {
    FUN_10014de8((uint *)(iVar1 + 0x48),local_134);
  }
  else {
    FUN_10014c70((char *)(iVar1 + 0x48),(char *)local_134,0x103);
    *(undefined1 *)(iVar1 + 0x14b) = 0;
  }
  local_28 = LoadLibraryA((LPCSTR)local_134);
  if (local_28 == (HMODULE)0x0) {
    FUN_10009fc0(0xffffff94,0);
  }
  if (local_30 == 0x5069504c) {
    FUN_10001f2d(*(int **)(local_24 + 8),local_28,local_2c,iVar1);
  }
  else {
    FUN_100020ec(*(int **)(local_24 + 8),local_28,local_2c,iVar1);
  }
  iVar1 = FUN_10001ef0(iVar1);
  if (iVar1 != 0) {
    FUN_10009fc0(iVar1,0);
  }
  (**(code **)(**(int **)(local_24 + 0x18) + 0x24))
            (*(undefined4 *)(local_24 + 0x18),*(undefined4 *)(local_24 + 0x2c));
  FreeLibrary(local_28);
  *unaff_FS_OFFSET = local_14;
  return 0;
}



/* ==== FUN_100025bb @ 100025bb ==== 
 * signature: undefined __stdcall FUN_100025bb(void)
 * body: 100025bb-100025d5
 */

void FUN_100025bb(void)

{
  int unaff_EBP;
  
  FUN_10009fec(*(int **)(unaff_EBP + -0x14),(undefined4 *)(unaff_EBP + -0x13c),
               (undefined4 *)(unaff_EBP + -0x138));
  return;
}



/* ==== thunk_FUN_10002641 @ 100025d6 ==== 
 * signature: undefined thunk_FUN_10002641(void)
 * body: 100025d6-100025da
 * thunk to: FUN_10002641
 */

void thunk_FUN_10002641(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_100025db @ 100025db ==== 
 * signature: undefined FUN_100025db(void)
 * body: 100025db-10002640
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_100025db(void)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *puVar4;
  
  puVar3 = *(undefined1 **)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x134) != 0) {
    *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + -0x20) + 0x2c);
    *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x20) + 0x18);
    pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x20) + 0x18) + 0x24);
    puVar4 = (undefined4 *)(puVar3 + -0xc);
    puVar3 = puVar3 + -0xc;
    *puVar4 = 0x10002604;
    (*pcVar1)();
  }
  if (*(int *)(unaff_EBP + -0x24) != 0) {
    *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x24);
    *(undefined4 *)(puVar3 + -8) = 0x10002618;
    FreeLibrary(*(HMODULE *)(puVar3 + -4));
  }
  *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x13c);
  if (*(int *)(unaff_EBP + -0x1c) == 0) {
    *(undefined4 *)(unaff_EBP + -0x1c) = 0x80040001;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar2 = *(undefined4 *)(unaff_EBP + -0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar2;
}



/* ==== FUN_10002641 @ 10002641 ==== 
 * signature: undefined FUN_10002641(void)
 * body: 10002641-10002651
 */

void FUN_10002641(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10002660 @ 10002660 ==== 
 * signature: char __cdecl FUN_10002660(uint * param_1, int param_2, ushort * param_3)
 * body: 10002660-10002819
 */

char __cdecl FUN_10002660(uint *param_1,int param_2,ushort *param_3)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  undefined4 local_114;
  char local_110 [256];
  int local_10;
  char *local_c;
  char local_8;
  
  local_8 = '\0';
  if (param_2 == 0) {
    local_8 = '\0';
  }
  else {
    puVar3 = param_3;
    local_c = (char *)(**(code **)(*(int *)param_3 + 0x20))(param_3,param_2);
    local_114 = FUN_10014c20(param_1);
    for (local_10 = 0; local_10 < local_114; local_10 = local_10 + 1) {
      uVar1 = _Widen(*(char *)(local_10 + (int)param_1),puVar3);
      local_110[local_10] = (char)uVar1;
    }
    local_110[local_114] = '\0';
    if ((local_114 < 1) || (local_110[local_114 + -1] != -0x37)) {
      if ((2 < local_114) &&
         (((local_110[local_114 + -1] == '.' && (local_110[local_114 + -2] == '.')) &&
          (local_110[local_114 + -3] == '.')))) {
        local_110[local_114 + -3] = '\0';
        local_114 = local_114 + -3;
      }
    }
    else {
      local_110[local_114 + -1] = '\0';
      local_114 = local_114 + -1;
    }
    while ((local_8 != '\x01' && (*local_c != '\0'))) {
      iVar2 = _strcmp(local_c,local_110);
      if (iVar2 == 0) {
        local_8 = '\x01';
      }
      if (local_8 == '\0') {
        for (; *local_c != '\0'; local_c = local_c + 1) {
        }
        local_c = local_c + 1;
      }
    }
    (**(code **)(*(int *)param_3 + 0x24))(param_3,param_2);
  }
  return local_8;
}



/* ==== FUN_1000281a @ 1000281a ==== 
 * signature: undefined __cdecl FUN_1000281a(int * param_1, int param_2, undefined4 * param_3)
 * body: 1000281a-10002a7b;10002a86-10002a9f;10002ab4-10002ade
 */

void __cdecl FUN_1000281a(int *param_1,int param_2,undefined4 *param_3)

{
  undefined4 local_128;
  undefined2 local_124;
  undefined2 local_120;
  short local_11c;
  short local_118;
  undefined2 local_114;
  short local_112;
  undefined2 local_110;
  
  local_128 = 2;
  (**(code **)(*param_1 + 0x1c))(param_1,&local_128);
  *(undefined2 *)(param_2 + 0x12) = local_124;
  *(undefined2 *)(param_2 + 0x10) = local_120;
  *(undefined2 *)(param_2 + 0x42) = 0;
  *(undefined2 *)(param_2 + 0x36) = *(undefined2 *)(param_2 + 0x42);
  *(undefined2 *)(param_2 + 0x18) = *(undefined2 *)(param_2 + 0x36);
  *(undefined2 *)(param_2 + 0x40) = 0;
  *(undefined2 *)(param_2 + 0x34) = *(undefined2 *)(param_2 + 0x40);
  *(undefined2 *)(param_2 + 0x16) = *(undefined2 *)(param_2 + 0x34);
  *(undefined2 *)(param_2 + 0x46) = *(undefined2 *)(param_2 + 0x12);
  *(undefined2 *)(param_2 + 0x3a) = *(undefined2 *)(param_2 + 0x46);
  *(undefined2 *)(param_2 + 0x1c) = *(undefined2 *)(param_2 + 0x3a);
  *(undefined2 *)(param_2 + 0x44) = *(undefined2 *)(param_2 + 0x10);
  *(undefined2 *)(param_2 + 0x38) = *(undefined2 *)(param_2 + 0x44);
  *(undefined2 *)(param_2 + 0x1a) = *(undefined2 *)(param_2 + 0x38);
  *param_3 = 0;
  switch(local_114) {
  case 0:
  case 1:
    if (local_112 == 1) {
      *(undefined2 *)(param_2 + 0x80) = 0;
    }
    else {
      *(undefined2 *)(param_2 + 0x80) = 1;
    }
    *(undefined2 *)(param_2 + 0x14) = 1;
    *(undefined2 *)(param_2 + 0x48) = 0;
    *(undefined2 *)(param_2 + 0x3c) = *(undefined2 *)(param_2 + 0x48);
    *(undefined2 *)(param_2 + 0x4a) = 0;
    *(undefined2 *)(param_2 + 0x3e) = *(undefined2 *)(param_2 + 0x4a);
    break;
  case 2:
    *param_3 = 1;
    *(undefined2 *)(param_2 + 0x80) = 3;
    *(undefined2 *)(param_2 + 0x14) = 3;
    *(undefined2 *)(param_2 + 0x48) = 0;
    *(undefined2 *)(param_2 + 0x3c) = *(undefined2 *)(param_2 + 0x48);
    *(short *)(param_2 + 0x4a) = *(short *)(param_2 + 0x14) + -1;
    *(undefined2 *)(param_2 + 0x3e) = *(undefined2 *)(param_2 + 0x4a);
    break;
  case 3:
    *(undefined2 *)(param_2 + 0x80) = 3;
    *(undefined2 *)(param_2 + 0x14) = local_110;
    *(undefined2 *)(param_2 + 0x48) = 0;
    *(undefined2 *)(param_2 + 0x3c) = *(undefined2 *)(param_2 + 0x48);
    *(short *)(param_2 + 0x4a) = *(short *)(param_2 + 0x14) + -1;
    *(undefined2 *)(param_2 + 0x3e) = *(undefined2 *)(param_2 + 0x4a);
    break;
  case 4:
    *(undefined2 *)(param_2 + 0x80) = 4;
    *(undefined2 *)(param_2 + 0x14) = local_110;
    *(undefined2 *)(param_2 + 0x48) = 0;
    *(undefined2 *)(param_2 + 0x3c) = *(undefined2 *)(param_2 + 0x48);
    *(short *)(param_2 + 0x4a) = *(short *)(param_2 + 0x14) + -1;
    *(undefined2 *)(param_2 + 0x3e) = *(undefined2 *)(param_2 + 0x4a);
  }
  *(int *)(param_2 + 0x84) = (int)local_11c << 0x10;
  *(int *)(param_2 + 0x88) = (int)local_118 << 0x10;
  return;
}



/* ==== FUN_10002adf @ 10002adf ==== 
 * signature: undefined __cdecl FUN_10002adf(undefined4 * param_1)
 * body: 10002adf-10002dfc
 */

void __cdecl FUN_10002adf(undefined4 *param_1)

{
  *param_1 = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  *(undefined2 *)(param_1 + 5) = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)((int)param_1 + 0x16) = 0;
  *(undefined2 *)(param_1 + 7) = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 0;
  param_1[0xc] = 0;
  *(undefined2 *)((int)param_1 + 0x36) = 0;
  *(undefined2 *)(param_1 + 0xd) = 0;
  *(undefined2 *)((int)param_1 + 0x3a) = 0;
  *(undefined2 *)(param_1 + 0xe) = 0;
  *(undefined2 *)(param_1 + 0xf) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x3e) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x42) = 0;
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined2 *)((int)param_1 + 0x46) = 0;
  *(undefined2 *)(param_1 + 0x11) = 0;
  *(undefined2 *)(param_1 + 0x12) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x4a) = 0xffff;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  *(undefined1 *)(param_1 + 0x17) = 0;
  *(undefined1 *)((int)param_1 + 0x5d) = 0;
  *(undefined1 *)((int)param_1 + 0x5e) = 1;
  *(undefined2 *)((int)param_1 + 0x62) = 0;
  *(undefined2 *)(param_1 + 0x18) = 0;
  *(undefined2 *)((int)param_1 + 0x66) = 0;
  *(undefined2 *)(param_1 + 0x19) = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1e] = 0x3842494d;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  *(undefined2 *)(param_1 + 0x23) = 0;
  *(undefined2 *)((int)param_1 + 0x8e) = 0;
  *(undefined2 *)(param_1 + 0x24) = 0;
  *(undefined2 *)(param_1 + 0x24) = 0;
  param_1[0x25] = 0;
  *(undefined1 *)(param_1 + 0x35) = 0;
  *(undefined1 *)((int)param_1 + 0xd5) = 0;
  *(undefined2 *)((int)param_1 + 0xd6) = 0;
  *(undefined2 *)(param_1 + 0x36) = 0;
  *(undefined2 *)((int)param_1 + 0xda) = 0;
  param_1[0x37] = 0;
  *(undefined1 *)(param_1 + 0x39) = 0;
  *(undefined1 *)((int)param_1 + 0xe5) = 0;
  *(undefined1 *)(param_1 + 0x3b) = 0;
  *(undefined1 *)((int)param_1 + 0xed) = 0;
  *(undefined2 *)((int)param_1 + 0xee) = 0xfffe;
  *(undefined2 *)(param_1 + 0x3c) = 0xfffe;
  *(undefined2 *)((int)param_1 + 0xf2) = 0xfffe;
  *(undefined1 *)(param_1 + 0x3d) = 0;
  *(undefined1 *)((int)param_1 + 0xf5) = 0;
  param_1[0x3e] = 1;
  param_1[0x3f] = 1;
  *(undefined2 *)(param_1 + 0x51) = 0;
  *(undefined2 *)((int)param_1 + 0x146) = 0;
  *(undefined2 *)(param_1 + 0x52) = 0;
  *(undefined2 *)((int)param_1 + 0x14a) = 0;
  *(undefined2 *)(param_1 + 0x53) = 0;
  *(undefined2 *)((int)param_1 + 0x14e) = 0;
  *(undefined2 *)(param_1 + 0x54) = 0;
  *(undefined2 *)((int)param_1 + 0x152) = 0;
  *(undefined2 *)(param_1 + 0x55) = 0;
  *(undefined2 *)((int)param_1 + 0x156) = 0;
  *(undefined2 *)(param_1 + 0x56) = 0;
  *(undefined2 *)((int)param_1 + 0x15a) = 0;
  *(undefined2 *)(param_1 + 0x57) = 0;
  *(undefined2 *)((int)param_1 + 0x15e) = 0;
  *(undefined2 *)(param_1 + 0x58) = 0;
  *(undefined2 *)((int)param_1 + 0x162) = 0;
  return;
}



/* ==== FUN_10002dfd @ 10002dfd ==== 
 * signature: undefined __cdecl FUN_10002dfd(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 10002dfd-10003186;10003191-100031aa;100031d3-100031e0
 */

void __cdecl
FUN_10002dfd(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7)

{
  undefined4 uVar1;
  double dVar2;
  undefined2 *puVar3;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_70;
  undefined4 uStack_6c;
  int local_c;
  int local_8;
  
  local_8 = 0;
  for (local_c = 0; local_c < param_2; local_c = local_c + 4) {
    puVar3 = (undefined2 *)(local_c + param_1);
    switch(*puVar3) {
    case 0:
      FID_conflict__memcpy
                ((void *)(local_8 + param_5),(void *)(local_8 + param_3),(int)(short)puVar3[1]);
      local_8 = local_8 + (short)puVar3[1];
      break;
    case 1:
      *(char *)(local_8 + param_5) =
           (char)((((int)*(char *)(local_8 + param_4) - (int)*(char *)(local_8 + param_3)) * param_6
                  ) / param_7) + *(char *)(local_8 + param_3);
      local_8 = local_8 + 1;
      break;
    case 2:
      *(short *)(local_8 + param_5) =
           (short)((((int)*(short *)(local_8 + param_4) - (int)*(short *)(local_8 + param_3)) *
                   param_6) / param_7) + *(short *)(local_8 + param_3);
      local_8 = local_8 + 2;
      break;
    case 3:
      *(int *)(local_8 + param_5) =
           *(int *)(local_8 + param_3) +
           ((*(int *)(local_8 + param_4) - *(int *)(local_8 + param_3)) * param_6) / param_7;
      local_8 = local_8 + 4;
      break;
    case 4:
      *(byte *)(local_8 + param_5) =
           (char)((int)(((uint)*(byte *)(local_8 + param_4) - (uint)*(byte *)(local_8 + param_3)) *
                       param_6) / param_7) + *(byte *)(local_8 + param_3);
      local_8 = local_8 + 1;
      break;
    case 5:
      *(ushort *)(local_8 + param_5) =
           (short)((int)(((uint)*(ushort *)(local_8 + param_4) -
                         (uint)*(ushort *)(local_8 + param_3)) * param_6) / param_7) +
           *(ushort *)(local_8 + param_3);
      local_8 = local_8 + 2;
      break;
    case 6:
      *(int *)(local_8 + param_5) =
           *(int *)(local_8 + param_3) +
           ((*(int *)(local_8 + param_4) - *(int *)(local_8 + param_3)) * param_6) / param_7;
      local_8 = local_8 + 4;
      break;
    case 7:
      uVar1 = *(undefined4 *)(local_8 + 4 + param_3);
      dVar2 = (((double)CONCAT44(*(undefined4 *)(local_8 + 4 + param_3),
                                 *(undefined4 *)(local_8 + param_3)) -
               (double)CONCAT44(uVar1,*(undefined4 *)(local_8 + param_3))) * (double)param_6) /
              (double)param_7 + (double)CONCAT44(uVar1,*(undefined4 *)(local_8 + param_3));
      uStack_6c = (undefined4)((ulonglong)dVar2 >> 0x20);
      *(undefined4 *)(local_8 + 4 + param_5) = uStack_6c;
      local_70 = SUB84(dVar2,0);
      *(undefined4 *)(local_8 + param_5) = local_70;
      local_8 = local_8 + 8;
      break;
    case 8:
      uVar1 = *(undefined4 *)(local_8 + 4 + param_3);
      dVar2 = (((double)CONCAT44(*(undefined4 *)(local_8 + 4 + param_3),
                                 *(undefined4 *)(local_8 + param_3)) -
               (double)CONCAT44(uVar1,*(undefined4 *)(local_8 + param_3))) * (double)param_6) /
              (double)param_7 + (double)CONCAT44(uVar1,*(undefined4 *)(local_8 + param_3));
      uStack_84 = (undefined4)((ulonglong)dVar2 >> 0x20);
      *(undefined4 *)(local_8 + 4 + param_5) = uStack_84;
      local_88 = SUB84(dVar2,0);
      *(undefined4 *)(local_8 + param_5) = local_88;
      local_8 = local_8 + 8;
      break;
    case 9:
      *(float *)(local_8 + param_5) =
           ((*(float *)(local_8 + param_3) - *(float *)(local_8 + param_3)) * (float)param_6) /
           (float)param_7 + *(float *)(local_8 + param_3);
      local_8 = local_8 + 4;
    }
  }
  return;
}



/* ==== FUN_100031e1 @ 100031e1 ==== 
 * signature: undefined __cdecl FUN_100031e1(int param_1, int param_2)
 * body: 100031e1-10003325;10003330-100033b1
 */

void __cdecl FUN_100031e1(int param_1,int param_2)

{
  uint *_Src;
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  short local_28;
  undefined1 local_1c [4];
  int local_18;
  size_t local_10;
  int local_c;
  uint *local_8;
  
  iVar3 = *(int *)(param_1 + 6);
  local_8 = (uint *)(param_1 + 10);
  for (local_c = 0; local_c < iVar3; local_c = local_c + 1) {
    FID_conflict__memcpy(local_1c,local_8,0x10);
    _Src = (uint *)((int)local_8 + 0x10);
    if (local_18 < 0x6d6f6466) {
      if (local_18 == 0x6d6f6465) {
        bVar1 = *(byte *)((int)local_8 + 0x11);
        bVar2 = *(byte *)_Src;
        for (local_28 = 0; local_8 = _Src, local_28 < 0x10; local_28 = local_28 + 1) {
          if (((int)(short)((ushort)bVar2 * 0x100 + (ushort)bVar1) &
              1 << (0xf - (byte)local_28 & 0x1f)) != 0) {
            *(ushort *)(param_2 + 0x12) =
                 *(ushort *)(param_2 + 0x12) | (ushort)(1 << ((byte)local_28 & 0x1f));
          }
        }
      }
      else {
        local_8 = _Src;
        if (local_18 == 0x66696369) {
          FID_conflict__memcpy((void *)(param_2 + 0x24),_Src,local_10);
        }
      }
    }
    else if (local_18 == 0x76657273) {
      uVar4 = *_Src;
      *(short *)(param_2 + 8) = (short)(uVar4 >> 0x10);
      *(short *)(param_2 + 10) = (short)uVar4;
      local_8 = _Src;
    }
    else {
      local_8 = _Src;
      if (local_18 == 0x77783836) {
        FUN_10014de8((uint *)(param_2 + 0x14c),_Src);
      }
    }
    local_8 = (uint *)((int)local_8 + local_10);
    uVar4 = (int)local_10 >> 0x1f;
    if (((local_10 ^ uVar4) - uVar4 & 3 ^ uVar4) != uVar4) {
      local_8 = (uint *)((int)local_8 + (4 - (((local_10 ^ uVar4) - uVar4 & 3 ^ uVar4) - uVar4)));
    }
  }
  return;
}



/* ==== FUN_100033c0 @ 100033c0 ==== 
 * signature: undefined __cdecl FUN_100033c0(undefined4 * param_1)
 * body: 100033c0-1000342d
 */

void __cdecl FUN_100033c0(undefined4 *param_1)

{
  LPCVOID pMem;
  HGLOBAL pvVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    pMem = (LPCVOID)*param_1;
    if (pMem != (LPCVOID)0x0) {
      pvVar1 = GlobalHandle(pMem);
      GlobalUnlock(pvVar1);
      pvVar1 = GlobalHandle(pMem);
      GlobalFree(pvVar1);
    }
    pvVar1 = GlobalHandle(param_1);
    GlobalUnlock(pvVar1);
    pvVar1 = GlobalHandle(param_1);
    GlobalFree(pvVar1);
  }
  return;
}



/* ==== FUN_1000342e @ 1000342e ==== 
 * signature: undefined __cdecl FUN_1000342e(int * param_1, UINT param_2, LPSTR param_3, int param_4)
 * body: 1000342e-10003490
 */

void __cdecl FUN_1000342e(int *param_1,UINT param_2,LPSTR param_3,int param_4)

{
  HINSTANCE hInstance;
  undefined4 local_8;
  
  *param_3 = '\0';
  hInstance = (HINSTANCE)(**(code **)(*param_1 + 0x14))(param_1,DAT_1001e4e0,&local_8);
  if (hInstance != (HINSTANCE)0x0) {
    LoadStringA(hInstance,param_2,param_3,param_4);
    (**(code **)(*param_1 + 0x18))(param_1,DAT_1001e4e0,local_8);
  }
  return;
}



/* ==== FUN_10003491 @ 10003491 ==== 
 * signature: undefined4 * __stdcall FUN_10003491(void)
 * body: 10003491-1000354c
 */

undefined4 * FUN_10003491(void)

{
  undefined4 *puVar1;
  HGLOBAL pvVar2;
  undefined4 *puVar3;
  LPVOID pvVar4;
  HWND pHVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d090;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_8 = 0;
  pvVar2 = GlobalAlloc(0x40,0x100);
  puVar3 = GlobalLock(pvVar2);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_10009fc0(0xffffff94,0);
  }
  pvVar2 = GlobalAlloc(0x40,4);
  pvVar4 = GlobalLock(pvVar2);
  *puVar3 = pvVar4;
  if (pvVar4 == (LPVOID)0x0) {
    FUN_10009fc0(0xffffff94,0);
  }
  puVar1 = (undefined4 *)*puVar3;
  pHVar5 = GetActiveWindow();
  *puVar1 = pHVar5;
  *unaff_FS_OFFSET = local_14;
  return puVar3;
}



/* ==== FUN_1000354d @ 1000354d ==== 
 * signature: undefined __stdcall FUN_1000354d(void)
 * body: 1000354d-10003561
 */

void FUN_1000354d(void)

{
  int unaff_EBP;
  
  FUN_10009fec(*(int **)(unaff_EBP + -0x14),(undefined4 *)(unaff_EBP + -0x24),
               (undefined4 *)(unaff_EBP + -0x20));
  return;
}



/* ==== thunk_FUN_10003595 @ 10003562 ==== 
 * signature: undefined thunk_FUN_10003595(void)
 * body: 10003562-10003566
 * thunk to: FUN_10003595
 */

void thunk_FUN_10003595(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10003567 @ 10003567 ==== 
 * signature: undefined FUN_10003567(void)
 * body: 10003567-10003594
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_10003567(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x1c);
  *(undefined4 *)(iVar1 + -8) = 0x10003573;
  FUN_100033c0(*(undefined4 **)(iVar1 + -4));
  *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x20);
  *(undefined4 *)(iVar1 + -8) = *(undefined4 *)(unaff_EBP + -0x24);
  *(undefined4 *)(iVar1 + -0xc) = 0x10003583;
  FUN_10009fc0(*(undefined4 *)(iVar1 + -8),*(undefined4 *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar2 = *(undefined4 *)(unaff_EBP + -0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar2;
}



/* ==== FUN_10003595 @ 10003595 ==== 
 * signature: undefined FUN_10003595(void)
 * body: 10003595-100035a3
 */

void FUN_10003595(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== _Widen @ 100035a4 ==== 
 * signature: ushort __cdecl _Widen(char param_1, ushort * param_2)
 * body: 100035a4-100035c0
 * note: Library Function - Single Match  unsigned short __cdecl _Widen(char,unsigned short *)  Library: Visual Studio 1998 Debug
 */

/* Library Function - Single Match
    unsigned short __cdecl _Widen(char,unsigned short *)
   
   Library: Visual Studio 1998 Debug */

ushort __cdecl _Widen(char param_1,ushort *param_2)

{
  uint uVar1;
  
  uVar1 = FUN_10014f3f((int)param_1);
  return (ushort)uVar1;
}



/* ==== FUN_100035d0 @ 100035d0 ==== 
 * signature: undefined __cdecl FUN_100035d0(undefined2 * param_1)
 * body: 100035d0-100036d7
 */

void __cdecl FUN_100035d0(undefined2 *param_1)

{
  HGLOBAL pvVar1;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    if (*(int *)(*(int *)(param_1 + 0x20) + 0xbc) != 0) {
      pvVar1 = GlobalHandle(*(LPCVOID *)(*(int *)(param_1 + 0x20) + 0xbc));
      GlobalUnlock(pvVar1);
      pvVar1 = GlobalHandle(*(LPCVOID *)(*(int *)(param_1 + 0x20) + 0xbc));
      GlobalFree(pvVar1);
      *(undefined4 *)(*(int *)(param_1 + 0x20) + 0xbc) = 0;
    }
    *(undefined4 *)(param_1 + 0xe) = *(undefined4 *)(*(int *)(param_1 + 0x20) + 0xc);
    FUN_10005d02((int)param_1);
    pvVar1 = GlobalHandle(*(LPCVOID *)(param_1 + 0x20));
    GlobalUnlock(pvVar1);
    pvVar1 = GlobalHandle(*(LPCVOID *)(param_1 + 0x20));
    GlobalFree(pvVar1);
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  if (*(int *)(param_1 + 0x126) != 0) {
    FreeLibrary(*(HMODULE *)(param_1 + 0x126));
    *(undefined4 *)(param_1 + 0x126) = 0;
  }
  *param_1 = 0;
  return;
}



/* ==== FUN_100036d8 @ 100036d8 ==== 
 * signature: undefined4 __cdecl FUN_100036d8(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 100036d8-100036fa
 */

undefined4 __cdecl
FUN_100036d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  *param_4 = param_3;
  return 0;
}



/* ==== FUN_100036fb @ 100036fb ==== 
 * signature: HGLOBAL __cdecl FUN_100036fb(int param_1, int * param_2)
 * body: 100036fb-100039ea;100039f0-10003a09;10003a32-10003a98
 */

HGLOBAL __cdecl FUN_100036fb(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  uint local_134;
  undefined2 *local_130;
  SIZE_T local_12c;
  HRSRC local_128;
  HMODULE local_124;
  CHAR local_120 [256];
  HGLOBAL local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d0a0;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xfffffeb0;
  local_20 = (HGLOBAL)0x0;
  local_124 = (HMODULE)0x0;
  local_130 = (undefined2 *)0x0;
  *param_2 = 0;
  local_8 = 0;
  iVar1 = (**(code **)(**(int **)(param_1 + 0x18) + 0x20))
                    (*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x2c));
  if (iVar1 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  local_124 = LoadLibraryA((LPCSTR)(iVar1 + 0x48));
  if (local_124 == (HMODULE)0x0) {
    FUN_10009fc0(0x80040006,0);
  }
  FUN_1000342e(*(int **)(param_1 + 8),0xb,local_120,0x100);
  local_128 = FindResourceA(local_124,(LPCSTR)(uint)*(ushort *)(iVar1 + 4),local_120);
  if (local_128 == (HRSRC)0x0) {
    local_134 = 0;
    EnumResourceNamesA(local_124,local_120,FUN_100036d8,(LONG_PTR)&local_134);
    if (local_134 != 0) {
      local_128 = FindResourceA(local_124,(LPCSTR)(local_134 & 0xffff),local_120);
    }
  }
  if (local_128 == (HRSRC)0x0) {
    FUN_10009fc0(0xffffff94,0);
  }
  local_20 = LoadResource(local_124,local_128);
  if (local_20 == (HGLOBAL)0x0) {
    FUN_10009fc0(0xffffff94,0);
  }
  *param_2 = 0;
  local_12c = GlobalSize(local_20);
  local_130 = LockResource(local_20);
  if (local_130 == (undefined2 *)0x0) {
    FUN_10009fc0(0xffffff94,0);
  }
  for (; 0 < (int)local_12c; local_12c = local_12c - 4) {
    switch(*local_130) {
    case 0:
      *param_2 = *param_2 + (int)(short)local_130[1];
      break;
    case 1:
      *param_2 = *param_2 + 1;
      break;
    case 2:
      *param_2 = *param_2 + 2;
      break;
    case 3:
      *param_2 = *param_2 + 4;
      break;
    case 4:
      *param_2 = *param_2 + 1;
      break;
    case 5:
      *param_2 = *param_2 + 2;
      break;
    case 6:
      *param_2 = *param_2 + 4;
      break;
    case 7:
      *param_2 = *param_2 + 8;
      break;
    case 8:
      *param_2 = *param_2 + 8;
      break;
    case 9:
      *param_2 = *param_2 + 4;
      break;
    default:
      local_12c = 0xffffffff;
    }
    local_130 = local_130 + 2;
  }
  local_130 = (undefined2 *)0x0;
  FreeLibrary(local_124);
  local_124 = (HMODULE)0x0;
  (**(code **)(**(int **)(param_1 + 0x18) + 0x24))
            (*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x2c));
  *unaff_FS_OFFSET = local_14;
  return local_20;
}



/* ==== FUN_10003a99 @ 10003a99 ==== 
 * signature: undefined __stdcall FUN_10003a99(void)
 * body: 10003a99-10003ab3
 */

void FUN_10003a99(void)

{
  int unaff_EBP;
  
  FUN_10009fec(*(int **)(unaff_EBP + -0x14),(undefined4 *)(unaff_EBP + -0x13c),
               (undefined4 *)(unaff_EBP + -0x138));
  return;
}



/* ==== thunk_FUN_10003b46 @ 10003ab4 ==== 
 * signature: undefined thunk_FUN_10003b46(void)
 * body: 10003ab4-10003ab8
 * thunk to: FUN_10003b46
 */

void thunk_FUN_10003b46(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10003ab9 @ 10003ab9 ==== 
 * signature: undefined FUN_10003ab9(void)
 * body: 10003ab9-10003b45
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_10003ab9(void)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  puVar5 = *(undefined1 **)(unaff_EBP + -0x18);
  puVar3 = puVar5;
  if (*(int *)(unaff_EBP + -0x120) != 0) {
    *(undefined4 *)(puVar5 + -4) = *(undefined4 *)(unaff_EBP + -0x120);
    puVar3 = puVar5 + -8;
    *(undefined4 *)(puVar5 + -8) = 0x10003ad6;
    FreeLibrary(*(HMODULE *)(puVar5 + -4));
  }
  if (*(int *)(unaff_EBP + -0x134) != 0) {
    *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x2c);
    *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x18);
    pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + 8) + 0x18) + 0x24);
    puVar4 = (undefined4 *)(puVar3 + -0xc);
    puVar3 = puVar3 + -0xc;
    *puVar4 = 0x10003afc;
    (*pcVar1)();
  }
  puVar5 = puVar3;
  if (*(int *)(unaff_EBP + -0x1c) != 0) {
    *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x1c);
    puVar5 = puVar3 + -8;
    *(undefined4 *)(puVar3 + -8) = 0x10003b21;
    FreeResource(*(HGLOBAL *)(puVar3 + -4));
  }
  *(undefined4 *)(puVar5 + -4) = *(undefined4 *)(unaff_EBP + -0x138);
  *(undefined4 *)(puVar5 + -8) = *(undefined4 *)(unaff_EBP + -0x13c);
  *(undefined4 *)(puVar5 + -0xc) = 0x10003b34;
  FUN_10009fc0(*(undefined4 *)(puVar5 + -8),*(undefined4 *)(puVar5 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar2 = *(undefined4 *)(unaff_EBP + -0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar2;
}



/* ==== FUN_10003b46 @ 10003b46 ==== 
 * signature: undefined FUN_10003b46(void)
 * body: 10003b46-10003b54
 */

void FUN_10003b46(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10003b55 @ 10003b55 ==== 
 * signature: int __cdecl FUN_10003b55(int param_1)
 * body: 10003b55-10003bdf
 */

int __cdecl FUN_10003b55(int param_1)

{
  undefined4 *unaff_FS_OFFSET;
  int local_24;
  HGLOBAL local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d0b0;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffc8;
  local_20 = (HGLOBAL)0x0;
  local_24 = 0;
  local_8 = 0;
  local_20 = FUN_100036fb(param_1,&local_24);
  if (local_20 == (HGLOBAL)0x0) {
    FUN_10009fc0(0xffffff94,0);
  }
  FreeResource(local_20);
  *unaff_FS_OFFSET = local_14;
  return local_24;
}



/* ==== FUN_10003be0 @ 10003be0 ==== 
 * signature: undefined __stdcall FUN_10003be0(void)
 * body: 10003be0-10003bf4
 */

void FUN_10003be0(void)

{
  int unaff_EBP;
  
  FUN_10009fec(*(int **)(unaff_EBP + -0x14),(undefined4 *)(unaff_EBP + -0x28),
               (undefined4 *)(unaff_EBP + -0x24));
  return;
}



/* ==== thunk_FUN_10003c30 @ 10003bf5 ==== 
 * signature: undefined thunk_FUN_10003c30(void)
 * body: 10003bf5-10003bf9
 * thunk to: FUN_10003c30
 */

void thunk_FUN_10003c30(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10003bfa @ 10003bfa ==== 
 * signature: undefined FUN_10003bfa(void)
 * body: 10003bfa-10003c2f
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_10003bfa(void)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  puVar1 = *(undefined1 **)(unaff_EBP + -0x18);
  puVar3 = puVar1;
  if (*(int *)(unaff_EBP + -0x1c) != 0) {
    *(undefined4 *)(puVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x1c);
    puVar3 = puVar1 + -8;
    *(undefined4 *)(puVar1 + -8) = 0x10003c11;
    FreeResource(*(HGLOBAL *)(puVar1 + -4));
  }
  *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x24);
  *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(unaff_EBP + -0x28);
  *(undefined4 *)(puVar3 + -0xc) = 0x10003c1e;
  FUN_10009fc0(*(undefined4 *)(puVar3 + -8),*(undefined4 *)(puVar3 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar2 = *(undefined4 *)(unaff_EBP + -0x20);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar2;
}



/* ==== FUN_10003c30 @ 10003c30 ==== 
 * signature: undefined FUN_10003c30(void)
 * body: 10003c30-10003c3e
 */

void FUN_10003c30(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10003c3f @ 10003c3f ==== 
 * signature: undefined __cdecl FUN_10003c3f(undefined2 * param_1)
 * body: 10003c3f-10003d77
 */

void __cdecl FUN_10003c3f(undefined2 *param_1)

{
  undefined4 *puVar1;
  HMODULE pHVar2;
  FARPROC pFVar3;
  HGLOBAL pvVar4;
  LPVOID pvVar5;
  HWND pHVar6;
  
  pHVar2 = LoadLibraryA((LPCSTR)(param_1 + 0x24));
  *(HMODULE *)(param_1 + 0x126) = pHVar2;
  if (*(int *)(param_1 + 0x126) == 0) {
    FUN_10009fc0(0x80040006,0);
  }
  pFVar3 = GetProcAddress(*(HMODULE *)(param_1 + 0x126),(LPCSTR)(param_1 + 0xa6));
  if (pFVar3 == (FARPROC)0x0) {
    FUN_10009fc0(0xffffff94,0);
  }
  *(FARPROC *)(param_1 + 0x10) = pFVar3;
  pvVar4 = GlobalAlloc(0x40,0x1c4);
  pvVar5 = GlobalLock(pvVar4);
  *(LPVOID *)(param_1 + 0x20) = pvVar5;
  if (*(int *)(param_1 + 0x20) == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  FUN_10002adf(*(undefined4 **)(param_1 + 0x20));
  pvVar4 = GlobalAlloc(0x40,4);
  pvVar5 = GlobalLock(pvVar4);
  *(LPVOID *)(*(int *)(param_1 + 0x20) + 0xbc) = pvVar5;
  if (*(int *)(*(int *)(param_1 + 0x20) + 0xbc) == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x20) + 0xbc);
  pHVar6 = GetActiveWindow();
  *puVar1 = pHVar6;
  FUN_100059ad((int)param_1);
  *(undefined4 *)(*(int *)(param_1 + 0x20) + 0xc) = *(undefined4 *)(param_1 + 0xe);
  *param_1 = 1;
  return;
}



/* ==== FUN_10003d78 @ 10003d78 ==== 
 * signature: undefined4 __stdcall FUN_10003d78(int param_1)
 * body: 10003d78-10003e51
 */

/* WARNING: Removing unreachable block (ram,0x10003ece) */

undefined4 FUN_10003d78(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001d0c0;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  iVar1 = FUN_1000a0ec();
  if (iVar1 != 0) {
    iVar1 = *(int *)(param_1 + 4);
    *(undefined1 *)(iVar1 + 0x2a) = 1;
    local_8 = 0;
    puVar3 = (undefined2 *)
             (**(code **)(**(int **)(iVar1 + 0x18) + 0x20))
                       (*(undefined4 *)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 0x2c));
    if (puVar3 == (undefined2 *)0x0) {
      FUN_10009fc0(0xffffff94,0);
    }
    FUN_10003c3f(puVar3);
    (**(code **)(**(int **)(iVar1 + 0x18) + 0x24))
              (*(undefined4 *)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 0x2c));
    local_8 = 0xffffffff;
    uVar2 = FUN_10003ee2();
    return uVar2;
  }
  uVar2 = FUN_10003ee2();
  return uVar2;
}



/* ==== FUN_10003e52 @ 10003e52 ==== 
 * signature: undefined __stdcall FUN_10003e52(void)
 * body: 10003e52-10003e66
 */

void FUN_10003e52(void)

{
  int unaff_EBP;
  
  FUN_10009fec(*(int **)(unaff_EBP + -0x14),(undefined4 *)(unaff_EBP + -0x30),
               (undefined4 *)(unaff_EBP + -0x2c));
  return;
}



/* ==== thunk_FUN_10003ee2 @ 10003e67 ==== 
 * signature: undefined __stdcall thunk_FUN_10003ee2(void)
 * body: 10003e67-10003e6b
 * thunk to: FUN_10003ee2
 */

void thunk_FUN_10003ee2(void)

{
  FUN_10003ee2();
  return;
}



/* ==== FUN_10003e6c @ 10003e6c ==== 
 * signature: undefined FUN_10003e6c(void)
 * body: 10003e6c-10003ee1
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10003e6c(void)

{
  code *pcVar1;
  undefined1 *puVar2;
  int unaff_EBP;
  undefined4 *puVar3;
  
  puVar2 = *(undefined1 **)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x28) != 0) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x28);
    *(undefined4 *)(puVar2 + -8) = 0x10003e82;
    FUN_100035d0(*(undefined2 **)(puVar2 + -4));
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + -0x20) + 0x2c);
    *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x20) + 0x18);
    pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x20) + 0x18) + 0x24);
    puVar3 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar3 = 0x10003e9e;
    (*pcVar1)();
  }
  *(undefined1 *)(unaff_EBP + -0x24) = 1;
  *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x30);
  if (*(int *)(unaff_EBP + -0x1c) == 0) {
    *(undefined4 *)(unaff_EBP + -0x1c) = 0x80040001;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  if (*(char *)(unaff_EBP + -0x24) == '\x01') {
    *(undefined1 *)(*(int *)(unaff_EBP + -0x20) + 0x2a) = 0;
    *(undefined4 *)(puVar2 + -4) = 0x10003eda;
    FUN_1000a158();
  }
  FUN_10003ee2();
  return;
}



/* ==== FUN_10003ee2 @ 10003ee2 ==== 
 * signature: undefined __stdcall FUN_10003ee2(void)
 * body: 10003ee2-10003ef2
 */

void FUN_10003ee2(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10003ef3 @ 10003ef3 ==== 
 * signature: undefined4 __stdcall FUN_10003ef3(int param_1)
 * body: 10003ef3-10003f8b
 */

undefined4 FUN_10003ef3(int param_1)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 local_8;
  
  iVar1 = *(int *)(param_1 + 4);
  puVar2 = (undefined2 *)
           (**(code **)(**(int **)(iVar1 + 0x18) + 0x20))
                     (*(undefined4 *)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 0x2c));
  if (puVar2 != (undefined2 *)0x0) {
    FUN_100035d0(puVar2);
    (**(code **)(**(int **)(iVar1 + 0x18) + 0x24))
              (*(undefined4 *)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 0x2c));
    local_8 = 0;
  }
  if (*(char *)(iVar1 + 0x2a) != '\0') {
    *(undefined1 *)(iVar1 + 0x2a) = 0;
    FUN_1000a158();
  }
  return local_8;
}



/* ==== FUN_10003f8c @ 10003f8c ==== 
 * signature: undefined4 __stdcall FUN_10003f8c(int param_1, undefined4 * param_2)
 * body: 10003f8c-1000413a
 */

undefined4 FUN_10003f8c(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  void *_Dst;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001d0d0;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  iVar2 = FUN_1000a0ec();
  if (iVar2 == 0) {
    uVar3 = FUN_100041ef();
    return uVar3;
  }
  iVar2 = *(int *)(param_1 + 4);
  local_8 = 0;
  iVar4 = (**(code **)(**(int **)(iVar2 + 0x18) + 0x20))
                    (*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x2c));
  if (iVar4 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  puVar1 = *(undefined4 **)(iVar4 + 0x1c);
  if (puVar1 == (undefined4 *)0x0) {
    *param_2 = 0;
  }
  else {
    if (*(int *)(iVar4 + 0x44) == 0) {
      iVar5 = FUN_10003b55(iVar2);
      *(int *)(iVar4 + 0x44) = iVar5;
    }
    iVar5 = (**(code **)(**(int **)(iVar2 + 0x18) + 0xc))
                      (*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar4 + 0x44));
    if (iVar5 == 0) {
      FUN_10009fc0(0xffffff94,0);
    }
    _Dst = (void *)(**(code **)(**(int **)(iVar2 + 0x18) + 0x20))
                             (*(undefined4 *)(iVar2 + 0x18),iVar5);
    if (_Dst == (void *)0x0) {
      FUN_10009fc0(0xffffff94,0);
    }
    FID_conflict__memcpy(_Dst,(void *)*puVar1,*(size_t *)(iVar4 + 0x44));
    (**(code **)(**(int **)(iVar2 + 0x18) + 0x24))(*(undefined4 *)(iVar2 + 0x18),iVar5);
  }
  (**(code **)(**(int **)(iVar2 + 0x18) + 0x24))
            (*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x2c));
  local_8 = 0xffffffff;
  FUN_1000a158();
  uVar3 = FUN_100041ef();
  return uVar3;
}



/* ==== FUN_1000413b @ 1000413b ==== 
 * signature: undefined __stdcall FUN_1000413b(void)
 * body: 1000413b-1000414f
 */

void FUN_1000413b(void)

{
  int unaff_EBP;
  
  FUN_10009fec(*(int **)(unaff_EBP + -0x14),(undefined4 *)(unaff_EBP + -0x38),
               (undefined4 *)(unaff_EBP + -0x34));
  return;
}



/* ==== thunk_FUN_100041ef @ 10004150 ==== 
 * signature: undefined __stdcall thunk_FUN_100041ef(void)
 * body: 10004150-10004154
 * thunk to: FUN_100041ef
 */

void thunk_FUN_100041ef(void)

{
  FUN_100041ef();
  return;
}



/* ==== FUN_10004155 @ 10004155 ==== 
 * signature: undefined FUN_10004155(void)
 * body: 10004155-100041ee
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10004155(void)

{
  code *pcVar1;
  undefined1 *puVar2;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int unaff_EBP;
  undefined4 *puVar3;
  
  puVar2 = *(undefined1 **)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x30) != 0) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x2c);
    *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x18);
    pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x28) + 0x18) + 0x24);
    puVar3 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar3 = 0x1000417b;
    (*pcVar1)();
  }
  if (*(int *)(unaff_EBP + -0x1c) != 0) {
    if (*(int *)(unaff_EBP + -0x20) != 0) {
      *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x1c);
      *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x18);
      pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x28) + 0x18) + 0x24);
      puVar4 = (undefined4 *)(puVar2 + -0xc);
      puVar2 = puVar2 + -0xc;
      *puVar4 = 0x100041a5;
      (*pcVar1)();
    }
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x1c);
    *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x18);
    pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x28) + 0x18) + 0x14);
    puVar5 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar5 = 0x100041bb;
    (*pcVar1)();
    **(undefined4 **)(unaff_EBP + 0xc) = 0;
  }
  *(undefined4 *)(unaff_EBP + -0x24) = *(undefined4 *)(unaff_EBP + -0x38);
  if (*(int *)(unaff_EBP + -0x24) == 0) {
    *(undefined4 *)(unaff_EBP + -0x24) = 0x80040001;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(puVar2 + -4) = 0x100041e7;
  FUN_1000a158();
  FUN_100041ef();
  return;
}



/* ==== FUN_100041ef @ 100041ef ==== 
 * signature: undefined __stdcall FUN_100041ef(void)
 * body: 100041ef-100041ff
 */

void FUN_100041ef(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10004200 @ 10004200 ==== 
 * signature: undefined4 __stdcall FUN_10004200(int param_1, undefined4 param_2)
 * body: 10004200-10004356
 */

undefined4 FUN_10004200(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  size_t _Size;
  int iVar5;
  void *_Src;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001d0e0;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  iVar2 = FUN_1000a0ec();
  if (iVar2 == 0) {
    uVar3 = FUN_100043e2();
    return uVar3;
  }
  iVar2 = *(int *)(param_1 + 4);
  local_8 = 0;
  iVar4 = (**(code **)(**(int **)(iVar2 + 0x18) + 0x20))
                    (*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x2c));
  puVar1 = *(undefined4 **)(iVar4 + 0x1c);
  _Size = (**(code **)(**(int **)(iVar2 + 0x18) + 0x18))(*(undefined4 *)(iVar2 + 0x18),param_2);
  if (*(int *)(iVar4 + 0x44) == 0) {
    iVar5 = FUN_10003b55(iVar2);
    *(int *)(iVar4 + 0x44) = iVar5;
  }
  _Src = (void *)(**(code **)(**(int **)(iVar2 + 0x18) + 0x20))
                           (*(undefined4 *)(iVar2 + 0x18),param_2);
  if (_Src == (void *)0x0) {
    FUN_10009fc0(0xffffff94,0);
  }
  FID_conflict__memcpy((void *)*puVar1,_Src,_Size);
  (**(code **)(**(int **)(iVar2 + 0x18) + 0x24))(*(undefined4 *)(iVar2 + 0x18),param_2);
  (**(code **)(**(int **)(iVar2 + 0x18) + 0x24))
            (*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x2c));
  local_8 = 0xffffffff;
  FUN_1000a158();
  uVar3 = FUN_100043e2();
  return uVar3;
}



/* ==== FUN_10004357 @ 10004357 ==== 
 * signature: undefined __stdcall FUN_10004357(void)
 * body: 10004357-1000436b
 */

void FUN_10004357(void)

{
  int unaff_EBP;
  
  FUN_10009fec(*(int **)(unaff_EBP + -0x14),(undefined4 *)(unaff_EBP + -0x38),
               (undefined4 *)(unaff_EBP + -0x34));
  return;
}



/* ==== thunk_FUN_100043e2 @ 1000436c ==== 
 * signature: undefined __stdcall thunk_FUN_100043e2(void)
 * body: 1000436c-10004370
 * thunk to: FUN_100043e2
 */

void thunk_FUN_100043e2(void)

{
  FUN_100043e2();
  return;
}



/* ==== FUN_10004371 @ 10004371 ==== 
 * signature: undefined FUN_10004371(void)
 * body: 10004371-100043e1
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10004371(void)

{
  code *pcVar1;
  undefined1 *puVar2;
  undefined4 *puVar4;
  int unaff_EBP;
  undefined4 *puVar3;
  
  puVar2 = *(undefined1 **)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x24) != 0) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + 0xc);
    *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x18);
    pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x28) + 0x18) + 0x24);
    puVar3 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar3 = 0x10004394;
    (*pcVar1)();
  }
  if (*(int *)(unaff_EBP + -0x30) != 0) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x2c);
    *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x18);
    pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x28) + 0x18) + 0x24);
    puVar4 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar4 = 0x100043b7;
    (*pcVar1)();
  }
  *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x38);
  if (*(int *)(unaff_EBP + -0x20) == 0) {
    *(undefined4 *)(unaff_EBP + -0x20) = 0x80040001;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(puVar2 + -4) = 0x100043da;
  FUN_1000a158();
  FUN_100043e2();
  return;
}



/* ==== FUN_100043e2 @ 100043e2 ==== 
 * signature: undefined __stdcall FUN_100043e2(void)
 * body: 100043e2-100043f2
 */

void FUN_100043e2(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_100043f3 @ 100043f3 ==== 
 * signature: undefined4 __stdcall FUN_100043f3(int * param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5)
 * body: 100043f3-100046a3
 */

undefined4 FUN_100043f3(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  HGLOBAL hMem;
  SIZE_T SVar3;
  LPVOID pvVar4;
  size_t _Size;
  void *_Src;
  int iVar5;
  undefined4 *unaff_FS_OFFSET;
  int local_30;
  int local_2c;
  undefined4 local_28;
  void *local_24;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001d0f0;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff94;
  local_20 = 0;
  local_24 = (void *)0x0;
  iVar1 = FUN_1000a0ec();
  if (iVar1 == 0) {
    uVar2 = FUN_1000478e();
    return uVar2;
  }
  local_2c = param_1[1];
  local_8 = 0;
  hMem = FUN_100036fb(local_2c,&local_30);
  if (hMem == (HGLOBAL)0x0) {
    FUN_10009fc0(0xffffff94,0);
  }
  SVar3 = GlobalSize(hMem);
  pvVar4 = LockResource(hMem);
  _Size = (**(code **)(**(int **)(local_2c + 0x18) + 0x18))
                    (*(undefined4 *)(local_2c + 0x18),param_2);
  iVar1 = (**(code **)(**(int **)(local_2c + 0x18) + 0xc))(*(undefined4 *)(local_2c + 0x18),_Size);
  if (iVar1 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  _Src = (void *)(**(code **)(**(int **)(local_2c + 0x18) + 0x20))
                           (*(undefined4 *)(local_2c + 0x18),param_2);
  if (_Src == (void *)0x0) {
    FUN_10009fc0(0xffffff94,0);
  }
  local_20 = (**(code **)(**(int **)(local_2c + 0x18) + 0x20))
                       (*(undefined4 *)(local_2c + 0x18),param_3);
  if (local_20 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  local_24 = (void *)(**(code **)(**(int **)(local_2c + 0x18) + 0x20))
                               (*(undefined4 *)(local_2c + 0x18),iVar1);
  if (local_24 == (void *)0x0) {
    FUN_10009fc0(0xffffff94,0);
  }
  FID_conflict__memcpy(local_24,_Src,_Size);
  FUN_10002dfd((int)pvVar4,SVar3,(int)_Src,local_20,(int)local_24,param_4,param_5);
  (**(code **)(**(int **)(local_2c + 0x18) + 0x24))(*(undefined4 *)(local_2c + 0x18),param_2);
  (**(code **)(**(int **)(local_2c + 0x18) + 0x24))(*(undefined4 *)(local_2c + 0x18),param_3);
  local_20 = 0;
  (**(code **)(**(int **)(local_2c + 0x18) + 0x24))(*(undefined4 *)(local_2c + 0x18),iVar1);
  local_24 = (void *)0x0;
  FreeResource(hMem);
  iVar5 = (**(code **)(*param_1 + 0x14))(param_1,iVar1);
  if (iVar5 != 0) {
    FUN_10009fc0(iVar5,0);
  }
  (**(code **)(**(int **)(local_2c + 0x18) + 0x14))(*(undefined4 *)(local_2c + 0x18),iVar1);
  local_28 = 0;
  local_8 = 0xffffffff;
  FUN_1000a158();
  uVar2 = FUN_1000478e();
  return uVar2;
}



/* ==== FUN_100046a4 @ 100046a4 ==== 
 * signature: undefined __stdcall FUN_100046a4(void)
 * body: 100046a4-100046b8
 */

void FUN_100046a4(void)

{
  int unaff_EBP;
  
  FUN_10009fec(*(int **)(unaff_EBP + -0x14),(undefined4 *)(unaff_EBP + -0x4c),
               (undefined4 *)(unaff_EBP + -0x48));
  return;
}



/* ==== thunk_FUN_1000478e @ 100046b9 ==== 
 * signature: undefined __stdcall thunk_FUN_1000478e(void)
 * body: 100046b9-100046bd
 * thunk to: FUN_1000478e
 */

void thunk_FUN_1000478e(void)

{
  FUN_1000478e();
  return;
}



/* ==== FUN_100046be @ 100046be ==== 
 * signature: undefined FUN_100046be(void)
 * body: 100046be-1000478d
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_100046be(void)

{
  undefined1 *puVar1;
  code *pcVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int unaff_EBP;
  
  puVar1 = *(undefined1 **)(unaff_EBP + -0x18);
  puVar3 = puVar1;
  if (*(int *)(unaff_EBP + -0x30) != 0) {
    *(undefined4 *)(puVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x30);
    puVar3 = puVar1 + -8;
    *(undefined4 *)(puVar1 + -8) = 0x100046e3;
    FreeResource(*(HGLOBAL *)(puVar1 + -4));
  }
  if (*(int *)(unaff_EBP + -0x38) != 0) {
    if (*(int *)(unaff_EBP + -0x20) != 0) {
      *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x38);
      *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x18);
      pcVar2 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x28) + 0x18) + 0x24);
      puVar4 = (undefined4 *)(puVar3 + -0xc);
      puVar3 = puVar3 + -0xc;
      *puVar4 = 0x1000470d;
      (*pcVar2)();
    }
    *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x38);
    *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x18);
    pcVar2 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x28) + 0x18) + 0x14);
    puVar5 = (undefined4 *)(puVar3 + -0xc);
    puVar3 = puVar3 + -0xc;
    *puVar5 = 0x10004723;
    (*pcVar2)();
  }
  if (*(int *)(unaff_EBP + -0x40) != 0) {
    *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + 0xc);
    *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x18);
    pcVar2 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x28) + 0x18) + 0x24);
    puVar6 = (undefined4 *)(puVar3 + -0xc);
    puVar3 = puVar3 + -0xc;
    *puVar6 = 0x10004743;
    (*pcVar2)();
  }
  if (*(int *)(unaff_EBP + -0x1c) != 0) {
    *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + 0x10);
    *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x18);
    pcVar2 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x28) + 0x18) + 0x24);
    puVar7 = (undefined4 *)(puVar3 + -0xc);
    puVar3 = puVar3 + -0xc;
    *puVar7 = 0x10004763;
    (*pcVar2)();
  }
  *(undefined4 *)(unaff_EBP + -0x24) = *(undefined4 *)(unaff_EBP + -0x4c);
  if (*(int *)(unaff_EBP + -0x24) == 0) {
    *(undefined4 *)(unaff_EBP + -0x24) = 0x80040001;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(puVar3 + -4) = 0x10004786;
  FUN_1000a158();
  FUN_1000478e();
  return;
}



/* ==== FUN_1000478e @ 1000478e ==== 
 * signature: undefined __stdcall FUN_1000478e(void)
 * body: 1000478e-1000479e
 */

void FUN_1000478e(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_100047a0 @ 100047a0 ==== 
 * signature: LPVOID __cdecl FUN_100047a0(int param_1, int * param_2)
 * body: 100047a0-10004df6;10004dfc-10004e1d;10004e3b-10004e47
 */

LPVOID __cdecl FUN_100047a0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  HGLOBAL pvVar5;
  int iVar6;
  uint uVar7;
  int local_5c;
  undefined1 local_48 [8];
  int local_40;
  uint local_3c;
  SIZE_T local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  LPVOID local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  short local_c [4];
  
  local_24 = (LPVOID)0x0;
  local_20 = *(int *)(param_1 + 4);
  local_1c = *(int *)(param_1 + 8);
  local_18 = *(undefined4 *)(param_1 + 0xc);
  local_14 = *(undefined4 *)(param_1 + 0x10);
  switch(*(undefined4 *)(param_1 + 0x14)) {
  case 1:
    local_3c = param_2[3] - param_2[1];
    uVar7 = (int)local_3c >> 0x1f;
    if (((local_3c ^ uVar7) - uVar7 & 3 ^ uVar7) != uVar7) {
      local_3c = local_3c + (4 - (((local_3c ^ uVar7) - uVar7 & 3 ^ uVar7) - uVar7));
    }
    local_38 = (param_2[2] - *param_2) * local_3c;
    pvVar5 = GlobalAlloc(0x40,local_38);
    local_24 = GlobalLock(pvVar5);
    if (local_24 == (LPVOID)0x0) {
      FUN_10009fc0(0xffffff94,0);
    }
    for (local_5c = *param_2; local_5c < param_2[2]; local_5c = local_5c + 1) {
      iVar6 = *param_2;
      iVar1 = *(int *)(param_1 + 0x18);
      iVar2 = *(int *)(param_1 + 0x24);
      for (local_30 = param_2[1]; local_30 < param_2[3]; local_30 = local_30 + 1) {
        *(undefined1 *)(local_3c * (local_5c - iVar6) + (local_30 - param_2[1]) + (int)local_24) =
             *(undefined1 *)
              (*(int *)(param_1 + 0x1c) * (local_30 - local_1c) +
              iVar1 * (local_5c - local_20) + iVar2);
      }
    }
    break;
  default:
    FUN_10009fc0(0xffff8a6c,0);
    break;
  case 3:
    local_3c = (param_2[3] - param_2[1]) * 3;
    uVar7 = (int)local_3c >> 0x1f;
    if (((local_3c ^ uVar7) - uVar7 & 3 ^ uVar7) != uVar7) {
      local_3c = local_3c + (4 - (((local_3c ^ uVar7) - uVar7 & 3 ^ uVar7) - uVar7));
    }
    local_38 = (param_2[2] - *param_2) * local_3c;
    pvVar5 = GlobalAlloc(0x40,local_38);
    local_24 = GlobalLock(pvVar5);
    if (local_24 == (LPVOID)0x0) {
      FUN_10009fc0(0xffffff94,0);
    }
    for (local_5c = *param_2; local_5c < param_2[2]; local_5c = local_5c + 1) {
      iVar2 = local_5c - *param_2;
      iVar6 = *(int *)(param_1 + 0x18);
      iVar1 = *(int *)(param_1 + 0x24);
      for (local_30 = param_2[1]; local_30 < param_2[3]; local_30 = local_30 + 1) {
        iVar3 = local_30 - param_2[1];
        puVar4 = (undefined1 *)
                 (*(int *)(param_1 + 0x1c) * (local_30 - local_1c) +
                 iVar6 * (local_5c - local_20) + iVar1);
        *(undefined1 *)(iVar3 * 3 + local_3c * iVar2 + (int)local_24) =
             puVar4[*(int *)(param_1 + 0x20) * 2];
        *(undefined1 *)(iVar3 * 3 + local_3c * iVar2 + 1 + (int)local_24) =
             puVar4[*(int *)(param_1 + 0x20)];
        *(undefined1 *)(iVar3 * 3 + local_3c * iVar2 + 2 + (int)local_24) = *puVar4;
      }
    }
    break;
  case 4:
    local_3c = (param_2[3] - param_2[1]) * 3;
    uVar7 = (int)local_3c >> 0x1f;
    if (((local_3c ^ uVar7) - uVar7 & 3 ^ uVar7) != uVar7) {
      local_3c = local_3c + (4 - (((local_3c ^ uVar7) - uVar7 & 3 ^ uVar7) - uVar7));
    }
    local_38 = (param_2[2] - *param_2) * local_3c;
    pvVar5 = GlobalAlloc(0x40,local_38);
    local_24 = GlobalLock(pvVar5);
    if (local_24 == (LPVOID)0x0) {
      FUN_10009fc0(0xffffff94,0);
    }
    for (local_5c = *param_2; local_5c < param_2[2]; local_5c = local_5c + 1) {
      local_28 = local_5c - *param_2;
      local_2c = *(int *)(param_1 + 0x18) * (local_5c - local_20) + *(int *)(param_1 + 0x24);
      for (local_30 = param_2[1]; local_30 < param_2[3]; local_30 = local_30 + 1) {
        local_34 = local_30 - local_1c;
        iVar6 = local_30 - param_2[1];
        local_40 = *(int *)(param_1 + 0x1c) * local_34 + local_2c;
        for (local_10 = 0; local_10 < 4; local_10 = local_10 + 1) {
          local_c[local_10] = (short)*(char *)(*(int *)(param_1 + 0x20) * local_10 + local_40);
        }
        FUN_1000ada2(2,0,local_c,local_48);
        for (local_10 = 0; local_10 < 3; local_10 = local_10 + 1) {
          *(undefined1 *)(iVar6 * 3 + local_3c * local_28 + local_10 + (int)local_24) =
               local_48[local_10 * 2];
        }
      }
    }
    break;
  case 9:
    local_3c = (param_2[3] - param_2[1]) * 3;
    uVar7 = (int)local_3c >> 0x1f;
    if (((local_3c ^ uVar7) - uVar7 & 3 ^ uVar7) != uVar7) {
      local_3c = local_3c + (4 - (((local_3c ^ uVar7) - uVar7 & 3 ^ uVar7) - uVar7));
    }
    local_38 = (param_2[2] - *param_2) * local_3c;
    pvVar5 = GlobalAlloc(0x40,local_38);
    local_24 = GlobalLock(pvVar5);
    if (local_24 == (LPVOID)0x0) {
      FUN_10009fc0(0xffffff94,0);
    }
    for (local_5c = *param_2; local_5c < param_2[2]; local_5c = local_5c + 1) {
      local_28 = local_5c - *param_2;
      local_2c = *(int *)(param_1 + 0x18) * (local_5c - local_20) + *(int *)(param_1 + 0x24);
      for (local_30 = param_2[1]; local_30 < param_2[3]; local_30 = local_30 + 1) {
        local_34 = local_30 - local_1c;
        iVar6 = local_30 - param_2[1];
        local_40 = *(int *)(param_1 + 0x1c) * local_34 + local_2c;
        for (local_10 = 0; local_10 < 3; local_10 = local_10 + 1) {
          local_c[local_10] = (short)*(char *)(*(int *)(param_1 + 0x20) * local_10 + local_40);
        }
        FUN_1000ada2(3,0,local_c,local_48);
        for (local_10 = 0; local_10 < 3; local_10 = local_10 + 1) {
          *(undefined1 *)(iVar6 * 3 + local_3c * local_28 + local_10 + (int)local_24) =
               local_48[local_10 * 2];
        }
      }
    }
  }
  return local_24;
}



/* ==== FUN_10004e48 @ 10004e48 ==== 
 * signature: undefined __cdecl FUN_10004e48(LPCVOID param_1)
 * body: 10004e48-10004e74
 */

void __cdecl FUN_10004e48(LPCVOID param_1)

{
  HGLOBAL pvVar1;
  
  pvVar1 = GlobalHandle(param_1);
  GlobalUnlock(pvVar1);
  pvVar1 = GlobalHandle(param_1);
  GlobalFree(pvVar1);
  return;
}



/* ==== FUN_10004e75 @ 10004e75 ==== 
 * signature: undefined4 __cdecl FUN_10004e75(int param_1)
 * body: 10004e75-10004fa8
 */

uint __cdecl FUN_10004e75(int param_1)

{
  uint uVar1;
  BOOL BVar2;
  tagCHOOSECOLORA local_78;
  short local_54;
  undefined1 local_50;
  undefined1 local_4c;
  undefined1 local_48;
  COLORREF local_44 [16];
  
  for (local_54 = 0; local_54 < 0x10; local_54 = local_54 + 1) {
    local_44[local_54] = 0xffffff;
  }
  if (*(short *)(param_1 + 6) == 0) {
    local_4c = (undefined1)((ushort)*(undefined2 *)(param_1 + 0x14) >> 8);
    local_50 = (undefined1)((ushort)*(undefined2 *)(param_1 + 0x16) >> 8);
    local_48 = (undefined1)((ushort)*(undefined2 *)(param_1 + 0x18) >> 8);
    local_78.rgbResult = (COLORREF)CONCAT12(local_48,CONCAT11(local_50,local_4c));
    local_78.lStructSize = 0x24;
    local_78.hwndOwner = GetActiveWindow();
    local_78.hInstance = (HWND)0x0;
    local_78.lpCustColors = local_44;
    local_78.Flags = 3;
    local_78.lCustData = 0;
    local_78.lpfnHook = (LPCCHOOKPROC)0x0;
    local_78.lpTemplateName = (LPCSTR)0x0;
    BVar2 = ChooseColorA(&local_78);
    if (BVar2 == 1) {
      *(ushort *)(param_1 + 0x14) = (ushort)(byte)local_78.rgbResult << 8;
      *(ushort *)(param_1 + 0x16) = (ushort)(byte)(local_78.rgbResult >> 8) << 8;
      *(short *)(param_1 + 0x18) = (short)((local_78.rgbResult >> 0x10 & 0xff) << 8);
      *(undefined2 *)(param_1 + 8) = 0;
      uVar1 = param_1 & 0xffff0000;
    }
    else {
      uVar1 = CONCAT22((short)((uint)BVar2 >> 0x10),0x8a6c);
    }
  }
  else {
    uVar1 = CONCAT22(*(short *)(param_1 + 6) >> 0xf,0x8a6c);
  }
  return uVar1;
}



/* ==== FUN_10004fa9 @ 10004fa9 ==== 
 * signature: undefined4 __cdecl FUN_10004fa9(int param_1)
 * body: 10004fa9-1000501e
 */

int __cdecl FUN_10004fa9(int param_1)

{
  int iVar1;
  ushort uVar2;
  
  iVar1 = FUN_1000ada2((int)*(short *)(param_1 + 6),(int)*(short *)(param_1 + 8),param_1 + 0x14,
                       param_1 + 0x14);
  *(undefined1 *)(param_1 + 10) = 1;
  uVar2 = (ushort)((uint)param_1 >> 0x10);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0xb) = 1;
    iVar1 = (uint)uVar2 << 0x10;
  }
  else {
    *(undefined1 *)(param_1 + 0xb) = 0;
    iVar1 = CONCAT22(uVar2,0x8a6c);
  }
  return iVar1;
}



/* ==== FUN_1000501f @ 1000501f ==== 
 * signature: int * __cdecl FUN_1000501f(SIZE_T param_1)
 * body: 1000501f-10005043
 */

int * __cdecl FUN_1000501f(SIZE_T param_1)

{
  int *piVar1;
  
  piVar1 = FUN_10005e90(param_1);
  return piVar1;
}



/* ==== FUN_10005044 @ 10005044 ==== 
 * signature: undefined __cdecl FUN_10005044(int * param_1)
 * body: 10005044-1000505a
 */

void __cdecl FUN_10005044(int *param_1)

{
  FUN_10005fd0(param_1);
  return;
}



/* ==== FUN_1000505b @ 1000505b ==== 
 * signature: undefined4 __cdecl FUN_1000505b(int param_1)
 * body: 1000505b-1000507f
 */

undefined4 __cdecl FUN_1000505b(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10005f2c(param_1);
  return uVar1;
}



/* ==== FUN_10005080 @ 10005080 ==== 
 * signature: undefined4 __cdecl FUN_10005080(undefined4 * param_1, SIZE_T param_2)
 * body: 10005080-100050c3
 */

undefined4 __cdecl FUN_10005080(undefined4 *param_1,SIZE_T param_2)

{
  bool bVar1;
  short sVar2;
  undefined3 extraout_var;
  undefined2 local_8;
  
  bVar1 = FUN_10005f51(param_1,param_2);
  sVar2 = (short)CONCAT31(extraout_var,bVar1);
  if (sVar2 == 1) {
    local_8 = 0;
  }
  else {
    local_8 = 0xff94;
  }
  return CONCAT22(sVar2 >> 0xf,local_8);
}



/* ==== FUN_100050c4 @ 100050c4 ==== 
 * signature: undefined4 __cdecl FUN_100050c4(undefined4 * param_1)
 * body: 100050c4-100050ef
 */

undefined4 __cdecl FUN_100050c4(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10006042(param_1);
  return uVar1;
}



/* ==== FUN_100050f0 @ 100050f0 ==== 
 * signature: undefined __cdecl FUN_100050f0(int param_1)
 * body: 100050f0-10005106
 */

void __cdecl FUN_100050f0(int param_1)

{
  FUN_1000606f(param_1);
  return;
}



/* ==== FUN_10005107 @ 10005107 ==== 
 * signature: undefined __stdcall FUN_10005107(void)
 * body: 10005107-10005111
 */

void FUN_10005107(void)

{
  return;
}



/* ==== FUN_10005112 @ 10005112 ==== 
 * signature: undefined2 __cdecl FUN_10005112(undefined4 param_1, int * param_2)
 * body: 10005112-10005171
 */

undefined2 __cdecl FUN_10005112(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined2 local_c;
  
  iVar1 = (**(code **)(**(int **)(DAT_1001e014 + 4) + 0x10))
                    (*(undefined4 *)(DAT_1001e014 + 4),param_1);
  if (iVar1 == 0) {
    *param_2 = 0;
    local_c = 0xff94;
  }
  else {
    *param_2 = iVar1;
    local_c = 0;
  }
  return local_c;
}



/* ==== FUN_10005172 @ 10005172 ==== 
 * signature: undefined4 __cdecl FUN_10005172(undefined4 param_1)
 * body: 10005172-100051ab
 */

undefined4 __cdecl FUN_10005172(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(**(int **)(DAT_1001e014 + 4) + 0x20))
                    (*(undefined4 *)(DAT_1001e014 + 4),param_1);
  return uVar1;
}



/* ==== FUN_100051ac @ 100051ac ==== 
 * signature: undefined __cdecl FUN_100051ac(undefined4 param_1)
 * body: 100051ac-100051d0
 */

void __cdecl FUN_100051ac(undefined4 param_1)

{
  (**(code **)(**(int **)(DAT_1001e014 + 4) + 0x24))(*(undefined4 *)(DAT_1001e014 + 4),param_1);
  return;
}



/* ==== FUN_100051d1 @ 100051d1 ==== 
 * signature: undefined __cdecl FUN_100051d1(undefined4 param_1)
 * body: 100051d1-100051f5
 */

void __cdecl FUN_100051d1(undefined4 param_1)

{
  (**(code **)(**(int **)(DAT_1001e014 + 4) + 0x14))(*(undefined4 *)(DAT_1001e014 + 4),param_1);
  return;
}



/* ==== FUN_100051f6 @ 100051f6 ==== 
 * signature: int __stdcall FUN_100051f6(void)
 * body: 100051f6-10005235
 */

int FUN_100051f6(void)

{
  undefined4 local_8;
  
  local_8 = (**(code **)(**(int **)(DAT_1001e014 + 4) + 0x28))(*(undefined4 *)(DAT_1001e014 + 4));
  if (local_8 == -1) {
    local_8 = 500000;
  }
  return local_8;
}



/* ==== FUN_10005236 @ 10005236 ==== 
 * signature: undefined2 __stdcall FUN_10005236(void)
 * body: 10005236-10005248
 */

undefined2 FUN_10005236(void)

{
  return 0;
}



/* ==== FUN_10005249 @ 10005249 ==== 
 * signature: undefined4 __stdcall FUN_10005249(void)
 * body: 10005249-1000525a
 */

undefined4 FUN_10005249(void)

{
  return 0;
}



/* ==== FUN_1000525b @ 1000525b ==== 
 * signature: undefined __stdcall FUN_1000525b(void)
 * body: 1000525b-10005265
 */

void FUN_1000525b(void)

{
  return;
}



/* ==== FUN_10005266 @ 10005266 ==== 
 * signature: undefined2 __stdcall FUN_10005266(void)
 * body: 10005266-10005279
 */

undefined2 FUN_10005266(void)

{
  return 0xff94;
}



/* ==== FUN_1000527a @ 1000527a ==== 
 * signature: uint __cdecl FUN_1000527a(int * param_1, int * param_2, short * param_3, int param_4, short param_5)
 * body: 1000527a-100052b6
 */

uint __cdecl FUN_1000527a(int *param_1,int *param_2,short *param_3,int param_4,short param_5)

{
  uint uVar1;
  
  uVar1 = FUN_10012c00(param_1,param_2,param_3,param_4,param_5);
  return uVar1;
}



/* ==== FUN_100052b7 @ 100052b7 ==== 
 * signature: uint __cdecl FUN_100052b7(int * param_1, int * param_2, short * param_3, int param_4, short param_5)
 * body: 100052b7-100052f3
 */

uint __cdecl FUN_100052b7(int *param_1,int *param_2,short *param_3,int param_4,short param_5)

{
  uint uVar1;
  
  uVar1 = FUN_10012e43(param_1,param_2,param_3,param_4,param_5);
  return uVar1;
}



/* ==== FUN_100052f4 @ 100052f4 ==== 
 * signature: undefined2 __stdcall FUN_100052f4(void)
 * body: 100052f4-10005310
 */

undefined2 FUN_100052f4(void)

{
  return 0;
}



/* ==== FUN_10005311 @ 10005311 ==== 
 * signature: undefined2 __stdcall FUN_10005311(void)
 * body: 10005311-1000532d
 */

undefined2 FUN_10005311(void)

{
  return 0;
}



/* ==== FUN_1000532e @ 1000532e ==== 
 * signature: undefined1 __stdcall FUN_1000532e(void)
 * body: 1000532e-1000536a
 */

undefined1 FUN_1000532e(void)

{
  int *piVar1;
  undefined1 local_8;
  
  local_8 = 0;
  piVar1 = (int *)*DAT_1001e014;
  if (piVar1 != (int *)0x0) {
    local_8 = (**(code **)(*piVar1 + 0x1c))(piVar1);
  }
  return local_8;
}



/* ==== FUN_1000536b @ 1000536b ==== 
 * signature: undefined __cdecl FUN_1000536b(undefined4 param_1, undefined4 param_2)
 * body: 1000536b-100053a0
 */

void __cdecl FUN_1000536b(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = (int *)*DAT_1001e014;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x18))(piVar1,param_1,param_2);
  }
  return;
}



/* ==== FUN_100053a1 @ 100053a1 ==== 
 * signature: undefined __stdcall FUN_100053a1(void)
 * body: 100053a1-100053ab
 */

void FUN_100053a1(void)

{
  return;
}



/* ==== FUN_100053ac @ 100053ac ==== 
 * signature: undefined4 __cdecl FUN_100053ac(int param_1, int * param_2, int param_3, int param_4, HDC param_5)
 * body: 100053ac-10005586;1000558c-100055ad;100055c7-1000564f
 */

undefined4 __cdecl FUN_100053ac(int param_1,int *param_2,int param_3,int param_4,HDC param_5)

{
  undefined4 uVar1;
  DWORD h;
  DWORD w;
  LPVOID lpvBits;
  HGLOBAL pvVar2;
  undefined4 *unaff_FS_OFFSET;
  BITMAPINFO *local_3c;
  int local_34;
  BITMAPINFO *local_2c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001d100;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_2c = (BITMAPINFO *)0x0;
  if (*(int *)(param_1 + 0x24) != 0) {
    local_8 = 0;
    h = param_2[2] - *param_2;
    w = param_2[3] - param_2[1];
    switch(*(undefined4 *)(param_1 + 0x14)) {
    case 1:
      pvVar2 = GlobalAlloc(0x40,0x428);
      local_3c = GlobalLock(pvVar2);
      if (local_3c == (BITMAPINFO *)0x0) {
        FUN_10009fc0(0xffffff94,0);
      }
      for (local_34 = 0; local_34 < 0x100; local_34 = local_34 + 1) {
        local_3c->bmiColors[local_34].rgbRed = (BYTE)local_34;
        local_3c->bmiColors[local_34].rgbGreen = (BYTE)local_34;
        local_3c->bmiColors[local_34].rgbBlue = (BYTE)local_34;
        local_3c->bmiColors[local_34].rgbReserved = '\0';
      }
      (local_3c->bmiHeader).biSize = 0x28;
      (local_3c->bmiHeader).biWidth = w;
      (local_3c->bmiHeader).biHeight = h;
      (local_3c->bmiHeader).biPlanes = 1;
      (local_3c->bmiHeader).biBitCount = 8;
      (local_3c->bmiHeader).biCompression = 0;
      local_2c = local_3c;
      break;
    default:
      FUN_10009fc0(0xffff8a6c,0);
      break;
    case 3:
    case 4:
    case 9:
      pvVar2 = GlobalAlloc(0x40,0x2c);
      local_3c = GlobalLock(pvVar2);
      if (local_3c == (BITMAPINFO *)0x0) {
        FUN_10009fc0(0xffffff94,0);
      }
      (local_3c->bmiHeader).biSize = 0x28;
      (local_3c->bmiHeader).biWidth = w;
      (local_3c->bmiHeader).biHeight = -h;
      (local_3c->bmiHeader).biPlanes = 1;
      (local_3c->bmiHeader).biBitCount = 0x18;
      (local_3c->bmiHeader).biCompression = 0;
      local_2c = local_3c;
    }
    lpvBits = FUN_100047a0(param_1,param_2);
    SetDIBitsToDevice(param_5,param_4,param_3,w,h,0,0,0,h,lpvBits,local_3c,0);
    FUN_10004e48(lpvBits);
    pvVar2 = GlobalHandle(local_2c);
    GlobalUnlock(pvVar2);
    pvVar2 = GlobalHandle(local_2c);
    GlobalFree(pvVar2);
    local_8 = 0xffffffff;
    uVar1 = FUN_100056d8();
    return uVar1;
  }
  uVar1 = FUN_100056d8();
  return uVar1;
}



/* ==== FUN_10005650 @ 10005650 ==== 
 * signature: undefined __stdcall FUN_10005650(void)
 * body: 10005650-10005664
 */

void FUN_10005650(void)

{
  int unaff_EBP;
  
  FUN_10009fec(*(int **)(unaff_EBP + -0x14),(undefined4 *)(unaff_EBP + -0x40),
               (undefined4 *)(unaff_EBP + -0x3c));
  return;
}



/* ==== thunk_FUN_100056d8 @ 10005665 ==== 
 * signature: undefined __stdcall thunk_FUN_100056d8(void)
 * body: 10005665-10005669
 * thunk to: FUN_100056d8
 */

void thunk_FUN_100056d8(void)

{
  FUN_100056d8();
  return;
}



/* ==== FUN_1000566a @ 1000566a ==== 
 * signature: undefined FUN_1000566a(void)
 * body: 1000566a-100056d7
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1000566a(void)

{
  int iVar1;
  HGLOBAL pvVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x34) != 0) {
    *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x34);
    *(undefined4 *)(iVar1 + -8) = 0x10005680;
    FUN_10004e48(*(LPCVOID *)(iVar1 + -4));
  }
  if (*(int *)(unaff_EBP + -0x28) != 0) {
    *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x28);
    puVar3 = (undefined1 *)(iVar1 + -8);
    *(undefined4 *)(iVar1 + -8) = 0x10005697;
    pvVar2 = GlobalHandle(*(LPCVOID *)(iVar1 + -4));
    *(HGLOBAL *)(puVar3 + -4) = pvVar2;
    puVar4 = puVar3 + -8;
    *(undefined4 *)(puVar3 + -8) = 0x1000569e;
    GlobalUnlock(*(HGLOBAL *)(puVar3 + -4));
    *(undefined4 *)(puVar4 + -4) = *(undefined4 *)(unaff_EBP + -0x28);
    puVar5 = puVar4 + -8;
    *(undefined4 *)(puVar4 + -8) = 0x100056a8;
    pvVar2 = GlobalHandle(*(LPCVOID *)(puVar4 + -4));
    *(HGLOBAL *)(puVar5 + -4) = pvVar2;
    *(undefined4 *)(puVar5 + -8) = 0x100056af;
    GlobalFree(*(HGLOBAL *)(puVar5 + -4));
  }
  *(short *)(unaff_EBP + -0x1c) = (short)*(undefined4 *)(unaff_EBP + -0x40);
  if (*(short *)(unaff_EBP + -0x1c) == 0) {
    *(undefined2 *)(unaff_EBP + -0x1c) = 0x8a6c;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_100056d8();
  return;
}



/* ==== FUN_100056d8 @ 100056d8 ==== 
 * signature: undefined __stdcall FUN_100056d8(void)
 * body: 100056d8-100056e6
 */

void FUN_100056d8(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_100056e7 @ 100056e7 ==== 
 * signature: undefined4 __stdcall FUN_100056e7(void)
 * body: 100056e7-10005775
 */

int FUN_100056e7(void)

{
  ushort extraout_var;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d110;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_8 = 0;
  FUN_10010844(*(undefined4 **)(DAT_1001e014 + 8),*(undefined4 **)(DAT_1001e014 + 0xc),
               *(int *)(DAT_1001e014 + 0x10));
  FUN_10010bff(*(int **)(DAT_1001e014 + 8),*(undefined4 **)(DAT_1001e014 + 0xc),
               *(int *)(DAT_1001e014 + 0x10));
  *unaff_FS_OFFSET = local_14;
  return (uint)extraout_var << 0x10;
}



/* ==== FUN_10005776 @ 10005776 ==== 
 * signature: undefined __stdcall FUN_10005776(void)
 * body: 10005776-1000578a
 */

void FUN_10005776(void)

{
  int unaff_EBP;
  
  FUN_10009fec(*(int **)(unaff_EBP + -0x14),(undefined4 *)(unaff_EBP + -0x24),
               (undefined4 *)(unaff_EBP + -0x20));
  return;
}



/* ==== thunk_FUN_100057bc @ 1000578b ==== 
 * signature: undefined thunk_FUN_100057bc(void)
 * body: 1000578b-1000578f
 * thunk to: FUN_100057bc
 */

void thunk_FUN_100057bc(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10005790 @ 10005790 ==== 
 * signature: undefined FUN_10005790(void)
 * body: 10005790-100057bb
 */

undefined4 FUN_10005790(void)

{
  short sVar1;
  undefined2 uVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(short *)(unaff_EBP + -0x1c) = (short)*(undefined4 *)(unaff_EBP + -0x24);
  sVar1 = *(short *)(unaff_EBP + -0x1c);
  if (sVar1 == 0) {
    *(undefined2 *)(unaff_EBP + -0x1c) = 0x8a6c;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar2 = *(undefined2 *)(unaff_EBP + -0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return CONCAT22(sVar1 >> 0xf,uVar2);
}



/* ==== FUN_100057bc @ 100057bc ==== 
 * signature: undefined FUN_100057bc(void)
 * body: 100057bc-100057ca
 */

void FUN_100057bc(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_100057cb @ 100057cb ==== 
 * signature: undefined2 __cdecl FUN_100057cb(int param_1)
 * body: 100057cb-10005881;10005887-100058ab
 */

undefined2 __cdecl FUN_100057cb(int param_1)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined2 local_20;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d120;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_8 = 0;
  if (((*(int *)(param_1 + 0xc) != 0) || (*(int *)(param_1 + 0x10) != 0)) ||
     (*(int *)(param_1 + 0x1c) != 0)) {
    FUN_10009fc0(0xffff8a6c,0);
  }
  if (*(short *)(param_1 + 4) == 0) {
    uVar1 = FUN_10004e75(param_1);
    local_20 = (undefined2)uVar1;
  }
  else if (*(short *)(param_1 + 4) == 1) {
    uVar1 = FUN_10004fa9(param_1);
    local_20 = (undefined2)uVar1;
  }
  else {
    local_20 = 0x8a6c;
  }
  *unaff_FS_OFFSET = local_14;
  return local_20;
}



/* ==== FUN_100058ac @ 100058ac ==== 
 * signature: undefined __stdcall FUN_100058ac(void)
 * body: 100058ac-100058c0
 */

void FUN_100058ac(void)

{
  int unaff_EBP;
  
  FUN_10009fec(*(int **)(unaff_EBP + -0x14),(undefined4 *)(unaff_EBP + -0x24),
               (undefined4 *)(unaff_EBP + -0x20));
  return;
}



/* ==== thunk_FUN_100058f2 @ 100058c1 ==== 
 * signature: undefined thunk_FUN_100058f2(void)
 * body: 100058c1-100058c5
 * thunk to: FUN_100058f2
 */

void thunk_FUN_100058f2(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_100058c6 @ 100058c6 ==== 
 * signature: undefined FUN_100058c6(void)
 * body: 100058c6-100058f1
 */

undefined4 FUN_100058c6(void)

{
  short sVar1;
  undefined2 uVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(short *)(unaff_EBP + -0x1c) = (short)*(undefined4 *)(unaff_EBP + -0x24);
  sVar1 = *(short *)(unaff_EBP + -0x1c);
  if (sVar1 == 0) {
    *(undefined2 *)(unaff_EBP + -0x1c) = 0x8a6c;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar2 = *(undefined2 *)(unaff_EBP + -0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return CONCAT22(sVar1 >> 0xf,uVar2);
}



/* ==== FUN_100058f2 @ 100058f2 ==== 
 * signature: undefined FUN_100058f2(void)
 * body: 100058f2-10005900
 */

void FUN_100058f2(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10005901 @ 10005901 ==== 
 * signature: undefined __cdecl FUN_10005901(undefined4 * param_1, int param_2, undefined4 param_3, undefined4 param_4)
 * body: 10005901-100059ac
 */

void __cdecl FUN_10005901(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  short local_20 [2];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;
  int local_8;
  
  local_14 = *param_1;
  local_18 = param_1[1];
  local_10 = param_3;
  local_c = param_1;
  local_8 = param_2;
  DAT_1001e014 = &local_18;
  local_1c = *(undefined4 *)(param_2 + 0x18);
  (**(code **)(param_2 + 0x20))(param_4,*(undefined4 *)(param_2 + 0x40),&local_1c,local_20);
  *(undefined4 *)(param_2 + 0x18) = local_1c;
  DAT_1001e014 = (undefined4 *)0x0;
  if (local_20[0] != 0) {
    if (local_20[0] < 1) {
      FUN_10009fc0((int)local_20[0],0);
    }
    else {
      FUN_10009fc0(0x800455f1,0);
    }
  }
  return;
}



/* ==== FUN_100059ad @ 100059ad ==== 
 * signature: undefined __cdecl FUN_100059ad(int param_1)
 * body: 100059ad-10005d01
 */

void __cdecl FUN_100059ad(int param_1)

{
  int iVar1;
  HGLOBAL pvVar2;
  LPVOID pvVar3;
  
  iVar1 = *(int *)(param_1 + 0x40);
  pvVar2 = GlobalAlloc(0x40,0x18);
  pvVar3 = GlobalLock(pvVar2);
  *(LPVOID *)(iVar1 + 0xc0) = pvVar3;
  if (*(int *)(iVar1 + 0xc0) == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  pvVar2 = GlobalAlloc(0x40,0x20);
  pvVar3 = GlobalLock(pvVar2);
  *(LPVOID *)(iVar1 + 0xd0) = pvVar3;
  if (*(int *)(iVar1 + 0xd0) == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  pvVar2 = GlobalAlloc(0x40,0x14);
  pvVar3 = GlobalLock(pvVar2);
  *(LPVOID *)(iVar1 + 0xc4) = pvVar3;
  if (*(int *)(iVar1 + 0xc4) == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  pvVar2 = GlobalAlloc(0x40,0xc);
  pvVar3 = GlobalLock(pvVar2);
  *(LPVOID *)(iVar1 + 0x13c) = pvVar3;
  if (*(int *)(iVar1 + 0x13c) == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  pvVar2 = GlobalAlloc(0x40,0xc);
  pvVar3 = GlobalLock(pvVar2);
  *(LPVOID *)(iVar1 + 0x140) = pvVar3;
  if (*(int *)(iVar1 + 0x140) == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  **(undefined2 **)(iVar1 + 0xd0) = 1;
  *(undefined2 *)(*(int *)(iVar1 + 0xd0) + 2) = 7;
  **(undefined2 **)(iVar1 + 0xc0) = 2;
  *(undefined2 *)(*(int *)(iVar1 + 0xc0) + 2) = 5;
  **(undefined2 **)(iVar1 + 0xc4) = 3;
  *(undefined2 *)(*(int *)(iVar1 + 0xc4) + 2) = 4;
  **(undefined2 **)(iVar1 + 0x13c) = 1;
  *(undefined2 *)(*(int *)(iVar1 + 0x13c) + 2) = 2;
  **(undefined2 **)(iVar1 + 0x140) = 1;
  *(undefined2 *)(*(int *)(iVar1 + 0x140) + 2) = 2;
  *(code **)(*(int *)(iVar1 + 0xd0) + 4) = FUN_1000501f;
  *(code **)(*(int *)(iVar1 + 0xd0) + 8) = FUN_10005044;
  *(code **)(*(int *)(iVar1 + 0xd0) + 0xc) = FUN_1000505b;
  *(code **)(*(int *)(iVar1 + 0xd0) + 0x10) = FUN_10005080;
  *(code **)(*(int *)(iVar1 + 0xd0) + 0x14) = FUN_100050c4;
  *(code **)(*(int *)(iVar1 + 0xd0) + 0x18) = FUN_100050f0;
  *(code **)(*(int *)(iVar1 + 0xd0) + 0x1c) = FUN_10005107;
  *(code **)(*(int *)(iVar1 + 0xc0) + 4) = FUN_10005112;
  *(code **)(*(int *)(iVar1 + 0xc0) + 8) = FUN_10005172;
  *(code **)(*(int *)(iVar1 + 0xc0) + 0xc) = FUN_100051ac;
  *(code **)(*(int *)(iVar1 + 0xc0) + 0x10) = FUN_100051d1;
  *(code **)(*(int *)(iVar1 + 0xc0) + 0x14) = FUN_100051f6;
  *(code **)(*(int *)(iVar1 + 0xc4) + 4) = FUN_10005236;
  *(code **)(*(int *)(iVar1 + 0xc4) + 8) = FUN_10005249;
  *(code **)(*(int *)(iVar1 + 0xc4) + 0xc) = FUN_1000525b;
  *(code **)(*(int *)(iVar1 + 0xc4) + 0x10) = FUN_10005266;
  *(code **)(*(int *)(iVar1 + 0x13c) + 4) = FUN_1000527a;
  *(code **)(*(int *)(iVar1 + 0x13c) + 8) = FUN_100052b7;
  *(code **)(*(int *)(iVar1 + 0x140) + 4) = FUN_100052f4;
  *(code **)(*(int *)(iVar1 + 0x140) + 8) = FUN_10005311;
  *(code **)(iVar1 + 4) = FUN_1000532e;
  *(code **)(iVar1 + 8) = FUN_1000536b;
  *(code **)(iVar1 + 0x7c) = FUN_100053a1;
  *(code **)(iVar1 + 0xcc) = FUN_100053ac;
  *(undefined4 *)(iVar1 + 200) = 0;
  *(code **)(iVar1 + 0xe0) = FUN_100056e7;
  *(code **)(iVar1 + 0xe8) = FUN_100052f4;
  *(code **)(iVar1 + 0x100) = FUN_100057cb;
  return;
}



/* ==== FUN_10005d02 @ 10005d02 ==== 
 * signature: undefined __cdecl FUN_10005d02(int param_1)
 * body: 10005d02-10005e8f
 */

void __cdecl FUN_10005d02(int param_1)

{
  int iVar1;
  HGLOBAL pvVar2;
  
  iVar1 = *(int *)(param_1 + 0x40);
  if (*(int *)(iVar1 + 0xd0) != 0) {
    pvVar2 = GlobalHandle(*(LPCVOID *)(iVar1 + 0xd0));
    GlobalUnlock(pvVar2);
    pvVar2 = GlobalHandle(*(LPCVOID *)(iVar1 + 0xd0));
    GlobalFree(pvVar2);
    *(undefined4 *)(iVar1 + 0xd0) = 0;
  }
  if (*(int *)(iVar1 + 0xc0) != 0) {
    pvVar2 = GlobalHandle(*(LPCVOID *)(iVar1 + 0xc0));
    GlobalUnlock(pvVar2);
    pvVar2 = GlobalHandle(*(LPCVOID *)(iVar1 + 0xc0));
    GlobalFree(pvVar2);
    *(undefined4 *)(iVar1 + 0xc0) = 0;
  }
  if (*(int *)(iVar1 + 0xc4) != 0) {
    pvVar2 = GlobalHandle(*(LPCVOID *)(iVar1 + 0xc4));
    GlobalUnlock(pvVar2);
    pvVar2 = GlobalHandle(*(LPCVOID *)(iVar1 + 0xc4));
    GlobalFree(pvVar2);
    *(undefined4 *)(iVar1 + 0xc4) = 0;
  }
  if (*(int *)(iVar1 + 0x13c) != 0) {
    pvVar2 = GlobalHandle(*(LPCVOID *)(iVar1 + 0x13c));
    GlobalUnlock(pvVar2);
    pvVar2 = GlobalHandle(*(LPCVOID *)(iVar1 + 0x13c));
    GlobalFree(pvVar2);
    *(undefined4 *)(iVar1 + 0x13c) = 0;
  }
  if (*(int *)(iVar1 + 0x140) != 0) {
    pvVar2 = GlobalHandle(*(LPCVOID *)(iVar1 + 0x140));
    GlobalUnlock(pvVar2);
    pvVar2 = GlobalHandle(*(LPCVOID *)(iVar1 + 0x140));
    GlobalFree(pvVar2);
    *(undefined4 *)(iVar1 + 0x140) = 0;
  }
  return;
}



/* ==== FUN_10005e90 @ 10005e90 ==== 
 * signature: int * __cdecl FUN_10005e90(SIZE_T param_1)
 * body: 10005e90-10005f2b
 */

int * __cdecl FUN_10005e90(SIZE_T param_1)

{
  HGLOBAL pvVar1;
  LPVOID pvVar2;
  int *local_8;
  
  pvVar1 = GlobalAlloc(0x40,0x15);
  local_8 = GlobalLock(pvVar1);
  if (local_8 != (int *)0x0) {
    pvVar1 = GlobalAlloc(0x40,param_1);
    pvVar2 = GlobalLock(pvVar1);
    *local_8 = (int)pvVar2;
    if (*local_8 == 0) {
      pvVar1 = GlobalHandle(local_8);
      GlobalUnlock(pvVar1);
      pvVar1 = GlobalHandle(local_8);
      GlobalFree(pvVar1);
      local_8 = (int *)0x0;
    }
    else {
      local_8[2] = param_1;
      *(undefined1 *)(local_8 + 5) = 0;
    }
  }
  return local_8;
}



/* ==== FUN_10005f2c @ 10005f2c ==== 
 * signature: undefined4 __cdecl FUN_10005f2c(int param_1)
 * body: 10005f2c-10005f50
 */

undefined4 __cdecl FUN_10005f2c(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



/* ==== FUN_10005f51 @ 10005f51 ==== 
 * signature: bool __cdecl FUN_10005f51(undefined4 * param_1, SIZE_T param_2)
 * body: 10005f51-10005fcf
 */

bool __cdecl FUN_10005f51(undefined4 *param_1,SIZE_T param_2)

{
  HGLOBAL pvVar1;
  LPVOID pvVar2;
  SIZE_T dwBytes;
  UINT uFlags;
  
  pvVar1 = GlobalHandle((LPCVOID)*param_1);
  GlobalUnlock(pvVar1);
  uFlags = 0x40;
  dwBytes = param_2;
  pvVar1 = GlobalHandle((LPCVOID)*param_1);
  pvVar1 = GlobalReAlloc(pvVar1,dwBytes,uFlags);
  pvVar2 = GlobalLock(pvVar1);
  if (pvVar2 != (LPVOID)0x0) {
    *param_1 = pvVar2;
    param_1[2] = param_2;
  }
  return pvVar2 != (LPVOID)0x0;
}



/* ==== FUN_10005fd0 @ 10005fd0 ==== 
 * signature: undefined __cdecl FUN_10005fd0(int * param_1)
 * body: 10005fd0-10006041
 */

void __cdecl FUN_10005fd0(int *param_1)

{
  HGLOBAL pvVar1;
  
  if (param_1 != (int *)0x0) {
    if (*param_1 != 0) {
      pvVar1 = GlobalHandle((LPCVOID)*param_1);
      GlobalUnlock(pvVar1);
      pvVar1 = GlobalHandle((LPCVOID)*param_1);
      GlobalFree(pvVar1);
    }
    pvVar1 = GlobalHandle(param_1);
    GlobalUnlock(pvVar1);
    pvVar1 = GlobalHandle(param_1);
    GlobalFree(pvVar1);
  }
  return;
}



/* ==== FUN_10006042 @ 10006042 ==== 
 * signature: undefined4 __cdecl FUN_10006042(undefined4 * param_1)
 * body: 10006042-1000606e
 */

undefined4 __cdecl FUN_10006042(undefined4 *param_1)

{
  *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 2;
  return *param_1;
}



/* ==== FUN_1000606f @ 1000606f ==== 
 * signature: undefined __cdecl FUN_1000606f(int param_1)
 * body: 1000606f-10006091
 */

void __cdecl FUN_1000606f(int param_1)

{
  *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) ^ 2;
  return;
}



/* ==== FUN_10006092 @ 10006092 ==== 
 * signature: SIZE_T __stdcall FUN_10006092(void)
 * body: 10006092-100060be
 */

SIZE_T FUN_10006092(void)

{
  _MEMORYSTATUS local_28;
  
  local_28.dwLength = 0x20;
  GlobalMemoryStatus(&local_28);
  return local_28.dwAvailVirtual;
}



/* ==== FUN_100060bf @ 100060bf ==== 
 * signature: size_t __cdecl FUN_100060bf(undefined4 * param_1, undefined4 param_2, void * param_3, size_t param_4)
 * body: 100060bf-100061db;100061e1-100061f7;1000620c-10006218
 */

size_t __cdecl FUN_100060bf(undefined4 *param_1,undefined4 param_2,void *param_3,size_t param_4)

{
  LPVOID _Src;
  size_t local_c;
  
  if (((param_1 == (undefined4 *)0x0) || (param_3 == (void *)0x0)) || (param_4 == 0)) {
    local_c = 0;
  }
  else {
    local_c = FUN_1000670b(param_1,param_2);
    if ((int)param_4 <= (int)local_c) {
      local_c = param_4;
    }
    switch(param_2) {
    case 1:
      _Src = GlobalLock(param_1);
      FID_conflict__memcpy(param_3,_Src,local_c);
      GlobalUnlock(param_1);
      break;
    case 2:
      FID_conflict__memcpy(param_3,(void *)*param_1,local_c);
      break;
    case 3:
      FID_conflict__memcpy(param_3,(void *)*param_1,local_c);
      break;
    case 4:
      FID_conflict__memcpy(param_3,(void *)*param_1,local_c);
      break;
    case 5:
      FID_conflict__memcpy(param_3,param_1,local_c);
      break;
    default:
      local_c = 0;
    }
  }
  return local_c;
}



/* ==== FUN_10006219 @ 10006219 ==== 
 * signature: int * __cdecl FUN_10006219(void * param_1, SIZE_T param_2, undefined4 param_3)
 * body: 10006219-100064aa;100064b0-100064c6;100064db-100064e7
 */

int * __cdecl FUN_10006219(void *param_1,SIZE_T param_2,undefined4 param_3)

{
  void *_Dst;
  LPVOID pvVar1;
  HGLOBAL pvVar2;
  int *local_18;
  int *local_14;
  int *local_10;
  int *local_8;
  
  if ((param_1 == (void *)0x0) || (param_2 == 0)) {
    local_8 = (int *)0x0;
  }
  else {
    switch(param_3) {
    case 1:
      local_8 = GlobalAlloc(0x40,param_2);
      if (local_8 != (int *)0x0) {
        pvVar1 = GlobalLock(local_8);
        if (pvVar1 == (LPVOID)0x0) {
          GlobalFree(local_8);
          local_10 = (int *)0x0;
          local_8 = local_10;
        }
        else {
          FID_conflict__memcpy(pvVar1,param_1,param_2);
          GlobalUnlock(local_8);
        }
      }
      break;
    case 2:
      local_8 = FUN_10005e90(param_2);
      if (local_8 != (int *)0x0) {
        _Dst = (void *)FUN_10006042(local_8);
        if (_Dst == (void *)0x0) {
          FUN_10005fd0(local_8);
          local_8 = (int *)0x0;
        }
        else {
          FID_conflict__memcpy(_Dst,param_1,param_2);
          FUN_1000606f((int)local_8);
        }
      }
      break;
    case 3:
      pvVar2 = GlobalAlloc(0x40,0x400);
      local_8 = GlobalLock(pvVar2);
      if (local_8 != (int *)0x0) {
        pvVar2 = GlobalAlloc(0x40,param_2);
        pvVar1 = GlobalLock(pvVar2);
        if (pvVar1 == (LPVOID)0x0) {
          pvVar2 = GlobalHandle(local_8);
          GlobalUnlock(pvVar2);
          pvVar2 = GlobalHandle(local_8);
          GlobalFree(pvVar2);
          local_14 = (int *)0x0;
          local_8 = local_14;
        }
        else {
          *local_8 = (int)pvVar1;
          FID_conflict__memcpy(pvVar1,param_1,param_2);
        }
      }
      break;
    case 4:
      pvVar2 = GlobalAlloc(0x40,8);
      local_8 = GlobalLock(pvVar2);
      if (local_8 != (int *)0x0) {
        pvVar2 = GlobalAlloc(0x40,param_2);
        pvVar1 = GlobalLock(pvVar2);
        if (pvVar1 == (LPVOID)0x0) {
          pvVar2 = GlobalHandle(local_8);
          GlobalUnlock(pvVar2);
          pvVar2 = GlobalHandle(local_8);
          GlobalFree(pvVar2);
          local_18 = (int *)0x0;
          local_8 = local_18;
        }
        else {
          *local_8 = (int)pvVar1;
          local_8[1] = 0x464f544f;
          FID_conflict__memcpy(pvVar1,param_1,param_2);
        }
      }
      break;
    case 5:
      pvVar2 = GlobalAlloc(0x40,param_2);
      local_8 = GlobalLock(pvVar2);
      if (local_8 != (int *)0x0) {
        FID_conflict__memcpy(local_8,param_1,param_2);
      }
      break;
    default:
      local_8 = (int *)0x0;
    }
  }
  return local_8;
}



/* ==== FUN_100064e8 @ 100064e8 ==== 
 * signature: undefined4 __cdecl FUN_100064e8(undefined4 * param_1)
 * body: 100064e8-100065c4
 */

undefined4 __cdecl FUN_100064e8(undefined4 *param_1)

{
  SIZE_T SVar1;
  HGLOBAL pvVar2;
  SIZE_T SVar3;
  undefined4 local_8;
  
  local_8 = 0;
  SVar1 = GlobalSize(param_1);
  if (SVar1 == 0) {
    pvVar2 = GlobalHandle(param_1);
    SVar1 = GlobalSize(pvVar2);
    if ((0 < (int)SVar1) && (local_8 = 5, 4 < (int)SVar1)) {
      pvVar2 = GlobalHandle((LPCVOID)*param_1);
      SVar3 = GlobalSize(pvVar2);
      if (0 < (int)SVar3) {
        local_8 = 3;
        if ((SVar1 == 0x15) && (param_1[2] == SVar3)) {
          local_8 = 2;
        }
        else if ((SVar1 == 8) && (param_1[1] == 0x464f544f)) {
          local_8 = 4;
        }
      }
    }
  }
  else {
    local_8 = 1;
  }
  return local_8;
}



/* ==== FUN_100065c5 @ 100065c5 ==== 
 * signature: undefined __cdecl FUN_100065c5(int * param_1, undefined4 param_2)
 * body: 100065c5-100066d0;100066db-100066f1;10006706-1000670a
 */

void __cdecl FUN_100065c5(int *param_1,undefined4 param_2)

{
  LPCVOID pvVar1;
  HGLOBAL pvVar2;
  
  if (param_1 != (int *)0x0) {
    switch(param_2) {
    case 1:
      GlobalFree(param_1);
      break;
    case 2:
      FUN_10005fd0(param_1);
      break;
    case 3:
      pvVar1 = (LPCVOID)*param_1;
      pvVar2 = GlobalHandle(pvVar1);
      GlobalUnlock(pvVar2);
      pvVar2 = GlobalHandle(pvVar1);
      GlobalFree(pvVar2);
      pvVar2 = GlobalHandle(param_1);
      GlobalUnlock(pvVar2);
      pvVar2 = GlobalHandle(param_1);
      GlobalFree(pvVar2);
      break;
    case 4:
      pvVar1 = (LPCVOID)*param_1;
      pvVar2 = GlobalHandle(pvVar1);
      GlobalUnlock(pvVar2);
      pvVar2 = GlobalHandle(pvVar1);
      GlobalFree(pvVar2);
      pvVar2 = GlobalHandle(param_1);
      GlobalUnlock(pvVar2);
      pvVar2 = GlobalHandle(param_1);
      GlobalFree(pvVar2);
      break;
    case 5:
      pvVar2 = GlobalHandle(param_1);
      GlobalUnlock(pvVar2);
      pvVar2 = GlobalHandle(param_1);
      GlobalFree(pvVar2);
    }
  }
  return;
}



/* ==== FUN_1000670b @ 1000670b ==== 
 * signature: SIZE_T __cdecl FUN_1000670b(undefined4 * param_1, undefined4 param_2)
 * body: 1000670b-100067bc;100067c2-100067d8;100067ed-100067f9
 */

SIZE_T __cdecl FUN_1000670b(undefined4 *param_1,undefined4 param_2)

{
  HGLOBAL pvVar1;
  SIZE_T local_8;
  
  if (param_1 == (undefined4 *)0x0) {
    local_8 = 0;
  }
  else {
    switch(param_2) {
    case 1:
      local_8 = GlobalSize(param_1);
      break;
    case 2:
      local_8 = FUN_10005f2c((int)param_1);
      break;
    case 3:
      pvVar1 = GlobalHandle((LPCVOID)*param_1);
      local_8 = GlobalSize(pvVar1);
      break;
    case 4:
      pvVar1 = GlobalHandle((LPCVOID)*param_1);
      local_8 = GlobalSize(pvVar1);
      break;
    case 5:
      pvVar1 = GlobalHandle(param_1);
      local_8 = GlobalSize(pvVar1);
      break;
    default:
      local_8 = 0;
    }
  }
  return local_8;
}



/* ==== FUN_10006800 @ 10006800 ==== 
 * signature: DWORD __stdcall FUN_10006800(void)
 * body: 10006800-10006844
 */

DWORD FUN_10006800(void)

{
  BOOL BVar1;
  _OSVERSIONINFOA local_98;
  
  local_98.dwOSVersionInfoSize = 0x94;
  BVar1 = GetVersionExA(&local_98);
  if (BVar1 == 0) {
    local_98.dwPlatformId = 2;
  }
  return local_98.dwPlatformId;
}



/* ==== FUN_10006845 @ 10006845 ==== 
 * signature: undefined4 __stdcall FUN_10006845(undefined4 * param_1, int param_2)
 * body: 10006845-100068a5;100068b0-100068e0
 */

undefined4 FUN_10006845(undefined4 *param_1,int param_2)

{
  undefined2 uVar1;
  
  if (param_2 == 1) {
    MstrmndCbk32TestConnect();
  }
  else if (param_2 == 2) {
    uVar1 = MstrmndCbk32TestCancelPressed((int *)*param_1);
    *(undefined2 *)(param_1 + 1) = uVar1;
  }
  else if (param_2 == 3) {
    MstrmndCbk32SetProgress((int *)*param_1,param_1[1],param_1[2]);
  }
  return 0;
}



/* ==== FUN_100068e1 @ 100068e1 ==== 
 * signature: undefined __cdecl FUN_100068e1(undefined4 param_1, undefined4 param_2)
 * body: 100068e1-100068fb
 */

void __cdecl FUN_100068e1(undefined4 param_1,undefined4 param_2)

{
  (*DAT_1001e018)(param_1,param_2,0);
  return;
}



/* ==== MstrmndCbk32SetProgress @ 100068fc ==== 
 * signature: undefined __stdcall MstrmndCbk32SetProgress(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 100068fc-1000692f
 */

void MstrmndCbk32SetProgress(int *param_1,undefined4 param_2,undefined4 param_3)

{
                    /* 0x68fc  6  MstrmndCbk32SetProgress */
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x18))(param_1,param_2,param_3);
  }
  return;
}



/* ==== MstrmndCbk32TestConnect @ 10006930 ==== 
 * signature: undefined __stdcall MstrmndCbk32TestConnect(void)
 * body: 10006930-1000693c
 */

void MstrmndCbk32TestConnect(void)

{
                    /* 0x6930  8  MstrmndCbk32TestConnect */
  return;
}



/* ==== MstrmndCbk32TestCancelPressed @ 1000693d ==== 
 * signature: undefined2 __stdcall MstrmndCbk32TestCancelPressed(int * param_1)
 * body: 1000693d-10006980
 */

undefined2 MstrmndCbk32TestCancelPressed(int *param_1)

{
  undefined2 local_8;
  
                    /* 0x693d  7  MstrmndCbk32TestCancelPressed */
  if (param_1 == (int *)0x0) {
    local_8 = 0;
  }
  else {
    local_8 = (**(code **)(*param_1 + 0x1c))(param_1);
  }
  return local_8;
}



/* ==== FUN_10006981 @ 10006981 ==== 
 * signature: undefined __cdecl FUN_10006981(HMODULE param_1)
 * body: 10006981-10006d27
 */

void __cdecl FUN_10006981(HMODULE param_1)

{
  DWORD DVar1;
  int iVar2;
  FARPROC pFVar3;
  undefined4 local_40c;
  int local_308;
  CHAR local_304 [256];
  CHAR local_204 [256];
  CHAR local_104 [256];
  
  DAT_1001e018 = 0;
  DAT_1001e020 = (HMODULE)0x0;
  DAT_1001b248 = FUN_10006800();
  DVar1 = GetModuleFileNameA(param_1,local_204,0x100);
  if ((DVar1 != 0) && (DVar1 = GetModuleFileNameA(param_1,(LPSTR)&local_40c,0x100), DVar1 != 0)) {
    iVar2 = FUN_10014c20(&local_40c);
    for (local_308 = iVar2 + -1; 0 < local_308; local_308 = local_308 + -1) {
      if (*(char *)((int)&local_40c + local_308) == '\\') {
        *(undefined1 *)((int)&local_40c + local_308 + 1) = 0;
        break;
      }
    }
    if (DAT_1001b248 == 0) {
      LoadStringA(param_1,0xc,(LPSTR)((int)&local_40c + local_308 + 1),0x100 - (local_308 + 1));
      iVar2 = LoadStringA(param_1,0xd,local_304,0x100);
      if ((((iVar2 != 0) && (iVar2 = LoadStringA(param_1,0xe,local_104,0x100), iVar2 != 0)) &&
          (DAT_1001e01c = LoadLibraryA(local_304), DAT_1001e01c != (HMODULE)0x0)) &&
         ((pFVar3 = GetProcAddress(DAT_1001e01c,local_104), pFVar3 != (FARPROC)0x0 &&
          (iVar2 = (*pFVar3)(param_1,&local_40c,2,3,&DAT_1001e018,FUN_10006845,0), iVar2 == 0)))) {
        DAT_1001e018 = 0;
      }
    }
    else if (DAT_1001b248 == 1) {
      FUN_10014bdc(&DAT_1001b250,0,0x48);
      LoadStringA(param_1,0x12,(LPSTR)((int)&local_40c + local_308 + 1),0x100 - (local_308 + 1));
      DAT_1001e020 = LoadLibraryA((LPCSTR)&local_40c);
      if (DAT_1001e020 != (HMODULE)0x0) {
        DAT_1001b250 = GetProcAddress(DAT_1001e020,(LPCSTR)0xa);
        DAT_1001b254 = GetProcAddress(DAT_1001e020,(LPCSTR)0xb);
        DAT_1001b258 = GetProcAddress(DAT_1001e020,(LPCSTR)0xc);
        DAT_1001b25c = GetProcAddress(DAT_1001e020,(LPCSTR)0xd);
        DAT_1001b260 = GetProcAddress(DAT_1001e020,(LPCSTR)0xe);
        DAT_1001b264 = GetProcAddress(DAT_1001e020,(LPCSTR)0xf);
        DAT_1001b268 = GetProcAddress(DAT_1001e020,(LPCSTR)0x10);
        DAT_1001b26c = GetProcAddress(DAT_1001e020,(LPCSTR)0x11);
        DAT_1001b270 = GetProcAddress(DAT_1001e020,(LPCSTR)0x12);
        DAT_1001b274 = GetProcAddress(DAT_1001e020,(LPCSTR)0x13);
        DAT_1001b278 = GetProcAddress(DAT_1001e020,(LPCSTR)0x14);
        DAT_1001b27c = GetProcAddress(DAT_1001e020,(LPCSTR)0x15);
        DAT_1001b280 = GetProcAddress(DAT_1001e020,(LPCSTR)0x16);
        DAT_1001b284 = GetProcAddress(DAT_1001e020,(LPCSTR)0x17);
        DAT_1001b288 = GetProcAddress(DAT_1001e020,(LPCSTR)0x18);
        DAT_1001b28c = GetProcAddress(DAT_1001e020,(LPCSTR)0x19);
        DAT_1001b290 = GetProcAddress(DAT_1001e020,(LPCSTR)0x1a);
        DAT_1001b294 = GetProcAddress(DAT_1001e020,(LPCSTR)0x1b);
      }
    }
  }
  return;
}



/* ==== FUN_10006d28 @ 10006d28 ==== 
 * signature: undefined __cdecl FUN_10006d28(HINSTANCE param_1)
 * body: 10006d28-10006e06
 */

void __cdecl FUN_10006d28(HINSTANCE param_1)

{
  int iVar1;
  FARPROC pFVar2;
  CHAR local_104 [256];
  
  if ((DAT_1001b248 == 0) && (DAT_1001e018 != 0)) {
    iVar1 = LoadStringA(param_1,0xf,local_104,0x100);
    if (iVar1 != 0) {
      pFVar2 = GetProcAddress(DAT_1001e01c,local_104);
      if (pFVar2 != (FARPROC)0x0) {
        (*pFVar2)(param_1);
      }
      DAT_1001e018 = 0;
      FreeLibrary(DAT_1001e01c);
      DAT_1001e01c = (HMODULE)0x0;
    }
  }
  else if ((DAT_1001b248 == 1) && (DAT_1001e020 != (HMODULE)0x0)) {
    FreeLibrary(DAT_1001e020);
    DAT_1001e020 = (HMODULE)0x0;
  }
  return;
}



/* ==== FUN_10006e07 @ 10006e07 ==== 
 * signature: bool __stdcall FUN_10006e07(void)
 * body: 10006e07-10006e82
 */

bool FUN_10006e07(void)

{
  bool local_8;
  
  local_8 = false;
  if (DAT_1001b248 == 0) {
    local_8 = DAT_1001e018 != 0;
  }
  else if (DAT_1001b248 == 1) {
    if (DAT_1001e020 == 0) {
      local_8 = false;
    }
    else {
      local_8 = true;
    }
  }
  return local_8;
}



/* ==== FUN_10006e83 @ 10006e83 ==== 
 * signature: undefined2 __cdecl FUN_10006e83(int param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 10006e83-10006f80
 */

undefined2 __cdecl
FUN_10006e83(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  undefined4 local_2c;
  undefined2 local_28;
  undefined4 local_26;
  undefined4 local_22;
  undefined4 local_1e;
  undefined4 local_1a;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  undefined2 local_a;
  undefined2 local_8;
  
  local_8 = 0;
  if ((DAT_1001b248 == 0) && (DAT_1001e018 != 0)) {
    local_28 = (undefined2)param_3;
    local_26 = *(undefined4 *)(param_2 + 0x40);
    local_22 = *(undefined4 *)(param_1 + 4);
    local_1e = *(undefined4 *)(param_2 + 0x20);
    local_1a = *(undefined4 *)(param_2 + 0x18);
    local_16 = param_4;
    local_12 = param_5;
    local_e = param_6;
    local_a = 0;
    FUN_100068e1(&local_28,0xb);
    *(undefined4 *)(param_2 + 0x18) = local_1a;
    local_8 = local_a;
  }
  else if ((DAT_1001b248 == 1) && (DAT_1001e020 != 0)) {
    local_2c = *(undefined4 *)(param_2 + 0x18);
    local_8 = (*DAT_1001b278)(*(undefined4 *)(param_2 + 0x40),*(undefined4 *)(param_1 + 4),
                              *(undefined4 *)(param_2 + 0x20),&local_2c,param_3,param_4,param_5,
                              param_6);
    *(undefined4 *)(param_2 + 0x18) = local_2c;
  }
  return local_8;
}



/* ==== FUN_10006f81 @ 10006f81 ==== 
 * signature: undefined4 __cdecl FUN_10006f81(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10006f81-1000701b
 */

undefined4 __cdecl
FUN_10006f81(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((DAT_1001b248 == 0) && (DAT_1001e018 != 0)) {
    local_1c = param_1;
    local_18 = param_2;
    local_14 = param_3;
    local_10 = param_4;
    local_c = 0;
    FUN_100068e1(&local_1c,0xe);
    local_8 = local_c;
  }
  else if ((DAT_1001b248 == 1) && (DAT_1001e020 != 0)) {
    local_8 = (*DAT_1001b27c)(param_1,param_2,param_4,param_3);
  }
  return local_8;
}



/* ==== FUN_1000701c @ 1000701c ==== 
 * signature: undefined4 __cdecl FUN_1000701c(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000701c-100070ac
 */

undefined4 __cdecl FUN_1000701c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((DAT_1001b248 == 0) && (DAT_1001e018 != 0)) {
    local_18 = param_1;
    local_14 = param_2;
    local_10 = param_3;
    local_c = 0;
    FUN_100068e1(&local_18,0xf);
    local_8 = local_c;
  }
  else if ((DAT_1001b248 == 1) && (DAT_1001e020 != 0)) {
    local_8 = (*DAT_1001b280)(param_1,param_2,param_3);
  }
  return local_8;
}



/* ==== FUN_100070ad @ 100070ad ==== 
 * signature: undefined4 __cdecl FUN_100070ad(undefined4 param_1)
 * body: 100070ad-10007129
 */

undefined4 __cdecl FUN_100070ad(undefined4 param_1)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((DAT_1001b248 == 0) && (DAT_1001e018 != 0)) {
    local_10 = param_1;
    local_c = 0;
    FUN_100068e1(&local_10,0xc);
    local_8 = local_c;
  }
  else if ((DAT_1001b248 == 1) && (DAT_1001e020 != 0)) {
    local_8 = (*DAT_1001b284)(param_1);
  }
  return local_8;
}



/* ==== FUN_1000712a @ 1000712a ==== 
 * signature: undefined __cdecl FUN_1000712a(undefined4 param_1, undefined4 param_2)
 * body: 1000712a-10007198
 */

void __cdecl FUN_1000712a(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_c;
  undefined4 local_8;
  
  if ((DAT_1001b248 == 0) && (DAT_1001e018 != 0)) {
    local_c = param_1;
    local_8 = param_2;
    FUN_100068e1(&local_c,0xd);
  }
  else if ((DAT_1001b248 == 1) && (DAT_1001e020 != 0)) {
    (*DAT_1001b288)(param_1,param_2);
  }
  return;
}



/* ==== FUN_10007199 @ 10007199 ==== 
 * signature: uint __cdecl FUN_10007199(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 10007199-1000722e
 */

uint __cdecl FUN_10007199(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  local_8 = 0;
  if ((DAT_1001b248 == 0) && (DAT_1001e018 != 0)) {
    local_18 = param_1;
    local_14 = param_2;
    local_10 = param_3;
    FUN_100068e1(&local_18,3);
    local_8 = local_c;
  }
  else if ((DAT_1001b248 == 1) && (DAT_1001e020 != 0)) {
    local_8 = (*DAT_1001b260)(param_1,param_2,param_3);
    local_8 = local_8 & 0xffff;
  }
  return local_8;
}



/* ==== FUN_1000722f @ 1000722f ==== 
 * signature: undefined __cdecl FUN_1000722f(undefined4 param_1)
 * body: 1000722f-10007293
 */

void __cdecl FUN_1000722f(undefined4 param_1)

{
  undefined4 local_8;
  
  if ((DAT_1001b248 == 0) && (DAT_1001e018 != 0)) {
    local_8 = param_1;
    FUN_100068e1(&local_8,5);
  }
  else if ((DAT_1001b248 == 1) && (DAT_1001e020 != 0)) {
    (*DAT_1001b25c)(param_1);
  }
  return;
}



/* ==== FUN_10007294 @ 10007294 ==== 
 * signature: undefined __cdecl FUN_10007294(undefined4 param_1)
 * body: 10007294-100072f8
 */

void __cdecl FUN_10007294(undefined4 param_1)

{
  undefined4 local_8;
  
  if ((DAT_1001b248 == 0) && (DAT_1001e018 != 0)) {
    local_8 = param_1;
    FUN_100068e1(&local_8,6);
  }
  else if ((DAT_1001b248 == 1) && (DAT_1001e020 != 0)) {
    (*DAT_1001b264)(param_1);
  }
  return;
}



/* ==== FUN_100072f9 @ 100072f9 ==== 
 * signature: undefined __cdecl FUN_100072f9(undefined4 param_1)
 * body: 100072f9-1000735d
 */

void __cdecl FUN_100072f9(undefined4 param_1)

{
  undefined4 local_8;
  
  if ((DAT_1001b248 == 0) && (DAT_1001e018 != 0)) {
    local_8 = param_1;
    FUN_100068e1(&local_8,2);
  }
  else if ((DAT_1001b248 == 1) && (DAT_1001e020 != 0)) {
    (*DAT_1001b254)(param_1);
  }
  return;
}



/* ==== FUN_1000735e @ 1000735e ==== 
 * signature: undefined4 __cdecl FUN_1000735e(undefined4 param_1, undefined4 param_2)
 * body: 1000735e-100073e4
 */

undefined4 __cdecl FUN_1000735e(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((DAT_1001b248 == 0) && (DAT_1001e018 != 0)) {
    local_10 = param_1;
    local_c = param_2;
    local_8 = 0;
    FUN_100068e1(&local_10,4);
    local_14 = local_8;
  }
  else if ((DAT_1001b248 == 1) && (DAT_1001e020 != 0)) {
    local_14 = (*DAT_1001b258)(param_1,param_2);
  }
  return local_14;
}



/* ==== FUN_100073e5 @ 100073e5 ==== 
 * signature: undefined4 __cdecl FUN_100073e5(undefined4 param_1, undefined4 param_2)
 * body: 100073e5-1000746b
 */

undefined4 __cdecl FUN_100073e5(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((DAT_1001b248 == 0) && (DAT_1001e018 != 0)) {
    local_14 = param_1;
    local_10 = param_2;
    local_c = 0;
    FUN_100068e1(&local_14,0x10);
    local_8 = local_c;
  }
  else if ((DAT_1001b248 == 1) && (DAT_1001e020 != 0)) {
    local_8 = (*DAT_1001b28c)(param_1,param_2);
  }
  return local_8;
}



/* ==== FUN_1000746c @ 1000746c ==== 
 * signature: undefined4 __cdecl FUN_1000746c(undefined4 param_1)
 * body: 1000746c-100074e8
 */

undefined4 __cdecl FUN_1000746c(undefined4 param_1)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((DAT_1001b248 == 0) && (DAT_1001e018 != 0)) {
    local_10 = param_1;
    local_c = 0;
    FUN_100068e1(&local_10,10);
    local_8 = local_c;
  }
  else if ((DAT_1001b248 == 1) && (DAT_1001e020 != 0)) {
    local_8 = (*DAT_1001b268)(param_1);
  }
  return local_8;
}



/* ==== FUN_100074e9 @ 100074e9 ==== 
 * signature: uint __cdecl FUN_100074e9(undefined4 param_1)
 * body: 100074e9-10007571
 */

uint __cdecl FUN_100074e9(undefined4 param_1)

{
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  local_8 = 0;
  if ((DAT_1001b248 == 0) && (DAT_1001e018 != 0)) {
    local_10 = param_1;
    local_c = 0;
    FUN_100068e1(&local_10,1);
    local_8 = local_c;
  }
  else if ((DAT_1001b248 == 1) && (DAT_1001e020 != 0)) {
    local_8 = (*DAT_1001b250)(param_1);
    local_8 = local_8 & 0xffff;
  }
  return local_8;
}



/* ==== FUN_10007572 @ 10007572 ==== 
 * signature: uint __cdecl FUN_10007572(undefined4 param_1, undefined4 param_2)
 * body: 10007572-10007604
 */

uint __cdecl FUN_10007572(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  local_8 = 0;
  if ((DAT_1001b248 == 0) && (DAT_1001e018 != 0)) {
    local_14 = param_1;
    local_10 = param_2;
    local_c = 0;
    FUN_100068e1(&local_14,7);
    local_8 = local_c;
  }
  else if ((DAT_1001b248 == 1) && (DAT_1001e020 != 0)) {
    local_8 = (*DAT_1001b26c)(param_1,param_2);
    local_8 = local_8 & 0xffff;
  }
  return local_8;
}



/* ==== FUN_10007605 @ 10007605 ==== 
 * signature: undefined4 __cdecl FUN_10007605(undefined4 param_1)
 * body: 10007605-10007688
 */

undefined4 __cdecl FUN_10007605(undefined4 param_1)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  if ((DAT_1001b248 == 0) && (DAT_1001e018 != 0)) {
    local_10 = param_1;
    local_c = 0;
    FUN_100068e1(&local_10,8);
    local_8 = local_c;
  }
  else if ((DAT_1001b248 == 1) && (DAT_1001e020 != 0)) {
    local_8 = (*DAT_1001b270)(param_1);
  }
  return local_8;
}



/* ==== FUN_10007689 @ 10007689 ==== 
 * signature: undefined __cdecl FUN_10007689(undefined4 param_1)
 * body: 10007689-100076ed
 */

void __cdecl FUN_10007689(undefined4 param_1)

{
  undefined4 local_8;
  
  if ((DAT_1001b248 == 0) && (DAT_1001e018 != 0)) {
    local_8 = param_1;
    FUN_100068e1(&local_8,9);
  }
  else if ((DAT_1001b248 == 1) && (DAT_1001e020 != 0)) {
    (*DAT_1001b274)(param_1);
  }
  return;
}



/* ==== FUN_100076ee @ 100076ee ==== 
 * signature: undefined __cdecl FUN_100076ee(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 100076ee-10007766
 */

void __cdecl FUN_100076ee(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((DAT_1001b248 == 0) && (DAT_1001e018 != 0)) {
    local_10 = param_1;
    local_c = param_2;
    local_8 = param_3;
    FUN_100068e1(&local_10,0x11);
  }
  else if ((DAT_1001b248 == 1) && (DAT_1001e020 != 0)) {
    (*DAT_1001b290)(param_1,param_2,param_3);
  }
  return;
}



/* ==== FUN_10007767 @ 10007767 ==== 
 * signature: undefined __cdecl FUN_10007767(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 10007767-100077df
 */

void __cdecl FUN_10007767(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((DAT_1001b248 == 0) && (DAT_1001e018 != 0)) {
    local_10 = param_1;
    local_c = param_2;
    local_8 = param_3;
    FUN_100068e1(&local_10,0x12);
  }
  else if ((DAT_1001b248 == 1) && (DAT_1001e020 != 0)) {
    (*DAT_1001b294)(param_1,param_2,param_3);
  }
  return;
}



/* ==== FUN_100077e0 @ 100077e0 ==== 
 * signature: undefined __cdecl FUN_100077e0(int param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 100077e0-10007852
 */

void __cdecl
FUN_100077e0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  short sVar1;
  
  sVar1 = FUN_10006e83(param_1,param_2,param_3,param_4,param_5,param_6);
  if (sVar1 != 0) {
    if (sVar1 < 1) {
      FUN_10009fc0((int)sVar1,0);
    }
    else {
      FUN_10009fc0(0x800455f1,0);
    }
  }
  return;
}



/* ==== FUN_10007853 @ 10007853 ==== 
 * signature: uint __cdecl FUN_10007853(int param_1, int * param_2)
 * body: 10007853-10007afe;10007b04-10007b1d;10007b46-10007bb9
 */

uint __cdecl FUN_10007853(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined2 *local_130;
  int local_12c;
  CHAR local_120 [256];
  uint local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d130;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xfffffeb4;
  local_8 = 0;
  iVar1 = (**(code **)(**(int **)(param_1 + 0x18) + 0x20))
                    (*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x2c));
  if (iVar1 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  uVar2 = FUN_100074e9(iVar1 + 0x48);
  if (uVar2 == 0) {
    FUN_10009fc0(0x80040006,0);
  }
  FUN_1000342e(*(int **)(param_1 + 8),0xb,local_120,0x100);
  local_20 = FUN_10007199(uVar2,*(undefined4 *)(iVar1 + 4),local_120);
  if (local_20 == 0) {
    local_20 = FUN_10007199(uVar2,1,local_120);
  }
  if (local_20 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  uVar3 = FUN_10007572(uVar2,local_20);
  if (uVar3 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  *param_2 = 0;
  local_12c = FUN_1000746c(uVar3);
  local_130 = (undefined2 *)FUN_10007605(uVar3);
  if (local_130 == (undefined2 *)0x0) {
    FUN_10009fc0(0xffffff94,0);
  }
  for (; 0 < local_12c; local_12c = local_12c + -4) {
    switch(*local_130) {
    case 0:
      *param_2 = *param_2 + (int)(short)local_130[1];
      break;
    case 1:
      *param_2 = *param_2 + 1;
      break;
    case 2:
      *param_2 = *param_2 + 2;
      break;
    case 3:
      *param_2 = *param_2 + 4;
      break;
    case 4:
      *param_2 = *param_2 + 1;
      break;
    case 5:
      *param_2 = *param_2 + 2;
      break;
    case 6:
      *param_2 = *param_2 + 4;
      break;
    case 7:
      *param_2 = *param_2 + 8;
      break;
    case 8:
      *param_2 = *param_2 + 8;
      break;
    case 9:
      *param_2 = *param_2 + 4;
      break;
    default:
      local_12c = -1;
    }
    local_130 = local_130 + 2;
  }
  FUN_10007689(uVar3);
  FUN_100072f9(uVar2);
  (**(code **)(**(int **)(param_1 + 0x18) + 0x24))
            (*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x2c));
  *unaff_FS_OFFSET = local_14;
  return uVar3;
}



/* ==== FUN_10007bba @ 10007bba ==== 
 * signature: undefined __stdcall FUN_10007bba(void)
 * body: 10007bba-10007bd4
 */

void FUN_10007bba(void)

{
  int unaff_EBP;
  
  FUN_10009fec(*(int **)(unaff_EBP + -0x14),(undefined4 *)(unaff_EBP + -0x138),
               (undefined4 *)(unaff_EBP + -0x134));
  return;
}



/* ==== thunk_FUN_10007c7f @ 10007bd5 ==== 
 * signature: undefined thunk_FUN_10007c7f(void)
 * body: 10007bd5-10007bd9
 * thunk to: FUN_10007c7f
 */

void thunk_FUN_10007c7f(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10007bda @ 10007bda ==== 
 * signature: undefined FUN_10007bda(void)
 * body: 10007bda-10007c7e
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_10007bda(void)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *puVar4;
  
  puVar3 = *(undefined1 **)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x120) != 0) {
    *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x120);
    *(undefined4 *)(puVar3 + -8) = 0x10007bf6;
    FUN_100072f9(*(undefined4 *)(puVar3 + -4));
  }
  if (*(int *)(unaff_EBP + -0x130) != 0) {
    *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x2c);
    *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x18);
    pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + 8) + 0x18) + 0x24);
    puVar4 = (undefined4 *)(puVar3 + -0xc);
    puVar3 = puVar3 + -0xc;
    *puVar4 = 0x10007c1f;
    (*pcVar1)();
  }
  if (*(int *)(unaff_EBP + -0x124) != 0) {
    if (*(int *)(unaff_EBP + -300) != 0) {
      *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x124);
      *(undefined4 *)(puVar3 + -8) = 0x10007c45;
      FUN_10007689(*(undefined4 *)(puVar3 + -4));
    }
    *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x124);
    *(undefined4 *)(puVar3 + -8) = 0x10007c54;
    FUN_10007294(*(undefined4 *)(puVar3 + -4));
  }
  *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x134);
  *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(unaff_EBP + -0x138);
  *(undefined4 *)(puVar3 + -0xc) = 0x10007c6a;
  FUN_10009fc0(*(undefined4 *)(puVar3 + -8),*(undefined4 *)(puVar3 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar2 = *(undefined4 *)(unaff_EBP + -0x124);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar2;
}



/* ==== FUN_10007c7f @ 10007c7f ==== 
 * signature: undefined FUN_10007c7f(void)
 * body: 10007c7f-10007c8d
 */

void FUN_10007c7f(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10007c8e @ 10007c8e ==== 
 * signature: int __cdecl FUN_10007c8e(int param_1)
 * body: 10007c8e-10007d1a
 */

int __cdecl FUN_10007c8e(int param_1)

{
  undefined4 *unaff_FS_OFFSET;
  int local_24;
  uint local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d140;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffc8;
  local_20 = 0;
  local_24 = 0;
  local_8 = 0;
  local_20 = FUN_10007853(param_1,&local_24);
  if (local_20 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  FUN_10007294(local_20);
  *unaff_FS_OFFSET = local_14;
  return local_24;
}



/* ==== FUN_10007d1b @ 10007d1b ==== 
 * signature: undefined __stdcall FUN_10007d1b(void)
 * body: 10007d1b-10007d2f
 */

void FUN_10007d1b(void)

{
  int unaff_EBP;
  
  FUN_10009fec(*(int **)(unaff_EBP + -0x14),(undefined4 *)(unaff_EBP + -0x28),
               (undefined4 *)(unaff_EBP + -0x24));
  return;
}



/* ==== thunk_FUN_10007d6d @ 10007d30 ==== 
 * signature: undefined thunk_FUN_10007d6d(void)
 * body: 10007d30-10007d34
 * thunk to: FUN_10007d6d
 */

void thunk_FUN_10007d6d(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10007d35 @ 10007d35 ==== 
 * signature: undefined FUN_10007d35(void)
 * body: 10007d35-10007d6c
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_10007d35(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x1c) != 0) {
    *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x1c);
    *(undefined4 *)(iVar1 + -8) = 0x10007d4b;
    FUN_10007294(*(undefined4 *)(iVar1 + -4));
  }
  *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x24);
  *(undefined4 *)(iVar1 + -8) = *(undefined4 *)(unaff_EBP + -0x28);
  *(undefined4 *)(iVar1 + -0xc) = 0x10007d5b;
  FUN_10009fc0(*(undefined4 *)(iVar1 + -8),*(undefined4 *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar2 = *(undefined4 *)(unaff_EBP + -0x20);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar2;
}



/* ==== FUN_10007d6d @ 10007d6d ==== 
 * signature: undefined FUN_10007d6d(void)
 * body: 10007d6d-10007d7b
 */

void FUN_10007d6d(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10007d7c @ 10007d7c ==== 
 * signature: undefined __cdecl FUN_10007d7c(int * param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 10007d7c-10007ec9
 */

void __cdecl FUN_10007d7c(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  CHAR local_11c [256];
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d150;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xfffffec0;
  local_8 = 0;
  FUN_1000342e(param_1,4,local_11c,0x100);
  uVar1 = FUN_10007199(param_2,param_3,local_11c);
  uVar1 = FUN_10007572(param_2,uVar1);
  if (uVar1 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  iVar2 = FUN_10007605(uVar1);
  if (iVar2 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  *(undefined4 *)(param_4 + 4) = param_3;
  FUN_100031e1(iVar2,param_4);
  FUN_10007689(uVar1);
  FUN_10007294(uVar1);
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_10007eca @ 10007eca ==== 
 * signature: undefined __stdcall FUN_10007eca(void)
 * body: 10007eca-10007ee4
 */

void FUN_10007eca(void)

{
  int unaff_EBP;
  
  FUN_10009fec(*(int **)(unaff_EBP + -0x14),(undefined4 *)(unaff_EBP + -0x128),
               (undefined4 *)(unaff_EBP + -0x124));
  return;
}



/* ==== thunk_FUN_10007f42 @ 10007ee5 ==== 
 * signature: undefined thunk_FUN_10007f42(void)
 * body: 10007ee5-10007ee9
 * thunk to: FUN_10007f42
 */

void thunk_FUN_10007f42(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10007eea @ 10007eea ==== 
 * signature: undefined FUN_10007eea(void)
 * body: 10007eea-10007f41
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10007eea(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x11c) != 0) {
    if (*(int *)(unaff_EBP + -0x120) != 0) {
      *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x11c);
      *(undefined4 *)(iVar1 + -8) = 0x10007f13;
      FUN_10007689(*(undefined4 *)(iVar1 + -4));
    }
    *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x11c);
    *(undefined4 *)(iVar1 + -8) = 0x10007f22;
    FUN_10007294(*(undefined4 *)(iVar1 + -4));
  }
  *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x124);
  *(undefined4 *)(iVar1 + -8) = *(undefined4 *)(unaff_EBP + -0x128);
  *(undefined4 *)(iVar1 + -0xc) = 0x10007f38;
  FUN_10009fc0(*(undefined4 *)(iVar1 + -8),*(undefined4 *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10007f42 @ 10007f42 ==== 
 * signature: undefined FUN_10007f42(void)
 * body: 10007f42-10007f4f
 */

void FUN_10007f42(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10007f50 @ 10007f50 ==== 
 * signature: undefined __cdecl FUN_10007f50(int * param_1, undefined4 param_2, uint param_3, int param_4)
 * body: 10007f50-1000817a
 */

void __cdecl FUN_10007f50(int *param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *unaff_FS_OFFSET;
  uint local_12c [64];
  int local_2c;
  size_t local_28;
  uint local_24;
  uint local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d160;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xfffffeb4;
  local_20 = 0;
  local_8 = 0;
  FUN_1000342e(param_1,5,(LPSTR)local_12c,0x100);
  uVar2 = FUN_10007199(param_2,param_3,local_12c);
  local_20 = FUN_10007572(param_2,uVar2);
  if (local_20 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  iVar3 = FUN_10007605(local_20);
  if (iVar3 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  iVar4 = FUN_1000746c(local_20);
  puVar1 = (uint *)(iVar3 + 2);
  local_2c = iVar4;
  iVar3 = FUN_10014c20(puVar1);
  local_24 = (iVar4 - iVar3) - 3;
  if (0 < (int)local_24) {
    iVar3 = FUN_10014c20(puVar1);
    if (0x10 < local_24) {
      local_28 = 0x10;
    }
    FID_conflict__memcpy((void *)(param_4 + 8),(void *)((int)puVar1 + iVar3 + 1),local_28);
  }
  FUN_10007689(local_20);
  FUN_10007294(local_20);
  local_20 = 0;
  FUN_1000342e(param_1,7,(LPSTR)local_12c,0x100);
  uVar2 = 10;
  iVar3 = FUN_10014c20(local_12c);
  FUN_1001a4be(param_3,(char *)((int)local_12c + iVar3),uVar2);
  local_28 = FUN_10014c20(local_12c);
  if (0xff < local_28) {
    local_28 = 0xff;
  }
  FUN_10014c70((char *)(param_4 + 0x14c),(char *)local_12c,local_28);
  *(undefined1 *)(local_28 + 0x14c + param_4) = 0;
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_1000817b @ 1000817b ==== 
 * signature: undefined __stdcall FUN_1000817b(void)
 * body: 1000817b-10008195
 */

void FUN_1000817b(void)

{
  int unaff_EBP;
  
  FUN_10009fec(*(int **)(unaff_EBP + -0x14),(undefined4 *)(unaff_EBP + -0x134),
               (undefined4 *)(unaff_EBP + -0x130));
  return;
}



/* ==== thunk_FUN_100081ea @ 10008196 ==== 
 * signature: undefined thunk_FUN_100081ea(void)
 * body: 10008196-1000819a
 * thunk to: FUN_100081ea
 */

void thunk_FUN_100081ea(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_1000819b @ 1000819b ==== 
 * signature: undefined FUN_1000819b(void)
 * body: 1000819b-100081e9
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1000819b(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x1c) != 0) {
    if (*(int *)(unaff_EBP + -300) != 0) {
      *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x1c);
      *(undefined4 *)(iVar1 + -8) = 0x100081be;
      FUN_10007689(*(undefined4 *)(iVar1 + -4));
    }
    *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x1c);
    *(undefined4 *)(iVar1 + -8) = 0x100081ca;
    FUN_10007294(*(undefined4 *)(iVar1 + -4));
  }
  *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x130);
  *(undefined4 *)(iVar1 + -8) = *(undefined4 *)(unaff_EBP + -0x134);
  *(undefined4 *)(iVar1 + -0xc) = 0x100081e0;
  FUN_10009fc0(*(undefined4 *)(iVar1 + -8),*(undefined4 *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_100081ea @ 100081ea ==== 
 * signature: undefined FUN_100081ea(void)
 * body: 100081ea-100081f7
 */

void FUN_100081ea(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_100081f8 @ 100081f8 ==== 
 * signature: undefined __cdecl FUN_100081f8(undefined2 * param_1)
 * body: 100081f8-100082d2
 */

void __cdecl FUN_100081f8(undefined2 *param_1)

{
  uint uVar1;
  int iVar2;
  HGLOBAL hMem;
  LPVOID pvVar3;
  
  uVar1 = FUN_100074e9(param_1 + 0x24);
  *(uint *)(param_1 + 0x126) = uVar1;
  if (*(int *)(param_1 + 0x126) == 0) {
    FUN_10009fc0(0x80040006,0);
  }
  iVar2 = FUN_1000735e(*(undefined4 *)(param_1 + 0x126),param_1 + 0xa6);
  if (iVar2 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  *(int *)(param_1 + 0x10) = iVar2;
  hMem = GlobalAlloc(0x40,0x1c4);
  pvVar3 = GlobalLock(hMem);
  *(LPVOID *)(param_1 + 0x20) = pvVar3;
  if (*(int *)(param_1 + 0x20) == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  FUN_10002adf(*(undefined4 **)(param_1 + 0x20));
  *(undefined4 *)(*(int *)(param_1 + 0x20) + 0xc) = *(undefined4 *)(param_1 + 0xe);
  *param_1 = 1;
  return;
}



/* ==== FUN_100082d3 @ 100082d3 ==== 
 * signature: undefined __cdecl FUN_100082d3(undefined2 * param_1)
 * body: 100082d3-10008388
 */

void __cdecl FUN_100082d3(undefined2 *param_1)

{
  HGLOBAL pvVar1;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    *(undefined4 *)(param_1 + 0xe) = *(undefined4 *)(*(int *)(param_1 + 0x20) + 0xc);
    pvVar1 = GlobalHandle(*(LPCVOID *)(param_1 + 0x20));
    GlobalUnlock(pvVar1);
    pvVar1 = GlobalHandle(*(LPCVOID *)(param_1 + 0x20));
    GlobalFree(pvVar1);
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_1000722f(*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  if (*(int *)(param_1 + 0x126) != 0) {
    FUN_100072f9(*(undefined4 *)(param_1 + 0x126));
    *(undefined4 *)(param_1 + 0x126) = 0;
  }
  *param_1 = 0;
  return;
}



/* ==== FUN_10008389 @ 10008389 ==== 
 * signature: undefined4 __stdcall FUN_10008389(int param_1)
 * body: 10008389-100083e8
 */

undefined4 FUN_10008389(int param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d170;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_8 = 0;
  FUN_10010682((undefined4 *)(param_1 + 0x18),*(undefined4 **)(param_1 + 8));
  *unaff_FS_OFFSET = local_14;
  return 0;
}



/* ==== FUN_100083e9 @ 100083e9 ==== 
 * signature: undefined __stdcall FUN_100083e9(void)
 * body: 100083e9-100083fd
 */

void FUN_100083e9(void)

{
  int unaff_EBP;
  
  FUN_10009fec(*(int **)(unaff_EBP + -0x14),(undefined4 *)(unaff_EBP + -0x24),
               (undefined4 *)(unaff_EBP + -0x20));
  return;
}



/* ==== thunk_FUN_1000842c @ 100083fe ==== 
 * signature: undefined thunk_FUN_1000842c(void)
 * body: 100083fe-10008402
 * thunk to: FUN_1000842c
 */

void thunk_FUN_1000842c(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10008403 @ 10008403 ==== 
 * signature: undefined FUN_10008403(void)
 * body: 10008403-1000842b
 */

undefined4 FUN_10008403(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x24);
  if (*(int *)(unaff_EBP + -0x1c) == 0) {
    *(undefined4 *)(unaff_EBP + -0x1c) = 0x80040001;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar1 = *(undefined4 *)(unaff_EBP + -0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar1;
}



/* ==== FUN_1000842c @ 1000842c ==== 
 * signature: undefined FUN_1000842c(void)
 * body: 1000842c-1000843c
 */

void FUN_1000842c(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_1000843d @ 1000843d ==== 
 * signature: undefined __stdcall FUN_1000843d(int param_1)
 * body: 1000843d-10008458
 */

void FUN_1000843d(int param_1)

{
  FUN_100105fb((int *)(param_1 + 0x18));
  return;
}



/* ==== FUN_10008459 @ 10008459 ==== 
 * signature: undefined4 __stdcall FUN_10008459(int param_1)
 * body: 10008459-10008532
 */

/* WARNING: Removing unreachable block (ram,0x100085af) */

undefined4 FUN_10008459(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001d180;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  iVar1 = FUN_1000a0ec();
  if (iVar1 != 0) {
    iVar1 = *(int *)(param_1 + 4);
    *(undefined1 *)(iVar1 + 0x2a) = 1;
    local_8 = 0;
    puVar3 = (undefined2 *)
             (**(code **)(**(int **)(iVar1 + 0x18) + 0x20))
                       (*(undefined4 *)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 0x2c));
    if (puVar3 == (undefined2 *)0x0) {
      FUN_10009fc0(0xffffff94,0);
    }
    FUN_100081f8(puVar3);
    (**(code **)(**(int **)(iVar1 + 0x18) + 0x24))
              (*(undefined4 *)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 0x2c));
    local_8 = 0xffffffff;
    uVar2 = FUN_100085c3();
    return uVar2;
  }
  uVar2 = FUN_100085c3();
  return uVar2;
}



/* ==== FUN_10008533 @ 10008533 ==== 
 * signature: undefined __stdcall FUN_10008533(void)
 * body: 10008533-10008547
 */

void FUN_10008533(void)

{
  int unaff_EBP;
  
  FUN_10009fec(*(int **)(unaff_EBP + -0x14),(undefined4 *)(unaff_EBP + -0x30),
               (undefined4 *)(unaff_EBP + -0x2c));
  return;
}



/* ==== thunk_FUN_100085c3 @ 10008548 ==== 
 * signature: undefined __stdcall thunk_FUN_100085c3(void)
 * body: 10008548-1000854c
 * thunk to: FUN_100085c3
 */

void thunk_FUN_100085c3(void)

{
  FUN_100085c3();
  return;
}



/* ==== FUN_1000854d @ 1000854d ==== 
 * signature: undefined FUN_1000854d(void)
 * body: 1000854d-100085c2
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1000854d(void)

{
  code *pcVar1;
  undefined1 *puVar2;
  int unaff_EBP;
  undefined4 *puVar3;
  
  puVar2 = *(undefined1 **)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x28) != 0) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x28);
    *(undefined4 *)(puVar2 + -8) = 0x10008563;
    FUN_100082d3(*(undefined2 **)(puVar2 + -4));
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + -0x20) + 0x2c);
    *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x20) + 0x18);
    pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x20) + 0x18) + 0x24);
    puVar3 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar3 = 0x1000857f;
    (*pcVar1)();
  }
  *(undefined1 *)(unaff_EBP + -0x24) = 1;
  *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x30);
  if (*(int *)(unaff_EBP + -0x1c) == 0) {
    *(undefined4 *)(unaff_EBP + -0x1c) = 0x80040001;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  if (*(char *)(unaff_EBP + -0x24) == '\x01') {
    *(undefined1 *)(*(int *)(unaff_EBP + -0x20) + 0x2a) = 0;
    *(undefined4 *)(puVar2 + -4) = 0x100085bb;
    FUN_1000a158();
  }
  FUN_100085c3();
  return;
}



/* ==== FUN_100085c3 @ 100085c3 ==== 
 * signature: undefined __stdcall FUN_100085c3(void)
 * body: 100085c3-100085d3
 */

void FUN_100085c3(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_100085d4 @ 100085d4 ==== 
 * signature: undefined4 __stdcall FUN_100085d4(int param_1, undefined4 * param_2)
 * body: 100085d4-10008794
 */

undefined4 FUN_100085d4(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_4c;
  int local_48;
  int local_44;
  int local_40;
  undefined4 local_30;
  int local_2c;
  undefined1 local_28;
  undefined4 local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001d190;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff9c;
  local_28 = 0;
  local_2c = *(int *)(param_1 + 4);
  FUN_10014bdc(&local_48,0,0x18);
  local_8 = 0;
  iVar1 = (**(code **)(**(int **)(local_2c + 0x18) + 0x20))
                    (*(undefined4 *)(local_2c + 0x18),*(undefined4 *)(local_2c + 0x2c));
  if (iVar1 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  FUN_10011195((undefined4 *)(local_2c + 0x18),iVar1,param_2);
  FUN_100077e0(local_2c + 0x18,iVar1,2,0,0,0);
  FUN_10010bff(&local_48,(undefined4 *)(local_2c + 0x18),iVar1);
  local_20 = 0;
  local_30 = 0;
  local_4c = 0;
  if (local_48 != 0) {
    local_4c = (**(code **)(**(int **)(local_2c + 0x18) + 0x18))
                         (*(undefined4 *)(local_2c + 0x18),local_48);
  }
  if (local_44 != 0) {
    local_30 = (**(code **)(**(int **)(local_2c + 0x18) + 0x18))
                         (*(undefined4 *)(local_2c + 0x18),local_44);
  }
  if (local_40 != 0) {
    local_20 = (**(code **)(**(int **)(local_2c + 0x18) + 0x18))
                         (*(undefined4 *)(local_2c + 0x18),local_40);
  }
  FUN_100077e0(local_2c + 0x18,iVar1,3,local_4c,local_30,local_20);
  local_28 = 1;
  FUN_10010844(&local_48,(undefined4 *)(local_2c + 0x18),iVar1);
  (**(code **)(**(int **)(local_2c + 0x18) + 0x24))
            (*(undefined4 *)(local_2c + 0x18),*(undefined4 *)(local_2c + 0x2c));
  *unaff_FS_OFFSET = local_14;
  return 0;
}



/* ==== FUN_10008795 @ 10008795 ==== 
 * signature: undefined __stdcall FUN_10008795(void)
 * body: 10008795-100087a9
 */

void FUN_10008795(void)

{
  int unaff_EBP;
  
  FUN_10009fec(*(int **)(unaff_EBP + -0x14),(undefined4 *)(unaff_EBP + -0x54),
               (undefined4 *)(unaff_EBP + -0x50));
  return;
}



/* ==== thunk_FUN_10008953 @ 100087aa ==== 
 * signature: undefined thunk_FUN_10008953(void)
 * body: 100087aa-100087ae
 * thunk to: FUN_10008953
 */

void thunk_FUN_10008953(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_100087af @ 100087af ==== 
 * signature: undefined FUN_100087af(void)
 * body: 100087af-10008952
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_100087af(void)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *puVar4;
  
  puVar3 = *(undefined1 **)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x4c) != 0) {
    if (*(char *)(unaff_EBP + -0x24) == '\x01') {
      if (*(int *)(unaff_EBP + -0x44) != 0) {
        if (*(int *)(*(int *)(*(int *)(unaff_EBP + -0x4c) + 0x40) + 0x4c) != 0) {
          *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x44);
          *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x18);
          pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x28) + 0x18) + 0x24);
          puVar4 = (undefined4 *)(puVar3 + -0xc);
          puVar3 = puVar3 + -0xc;
          *puVar4 = 0x100087fa;
          (*pcVar1)();
        }
        *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + -0x4c) + 0x40) + 0x4c) = 0;
        *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + -0x4c) + 0x40) + 0x50) = 0;
        *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x44);
        *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x18);
        pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x28) + 0x18) + 0x14);
        puVar5 = (undefined4 *)(puVar3 + -0xc);
        puVar3 = puVar3 + -0xc;
        *puVar5 = 0x1000882a;
        (*pcVar1)();
      }
      if (*(int *)(unaff_EBP + -0x40) != 0) {
        if (*(int *)(*(int *)(*(int *)(unaff_EBP + -0x4c) + 0x40) + 0x54) != 0) {
          *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x40);
          *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x18);
          pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x28) + 0x18) + 0x24);
          puVar6 = (undefined4 *)(puVar3 + -0xc);
          puVar3 = puVar3 + -0xc;
          *puVar6 = 0x1000885a;
          (*pcVar1)();
        }
        *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + -0x4c) + 0x40) + 0x54) = 0;
        *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + -0x4c) + 0x40) + 0x58) = 0;
        *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x40);
        *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x18);
        pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x28) + 0x18) + 0x14);
        puVar7 = (undefined4 *)(puVar3 + -0xc);
        puVar3 = puVar3 + -0xc;
        *puVar7 = 0x1000888a;
        (*pcVar1)();
      }
      if (*(int *)(unaff_EBP + -0x3c) != 0) {
        if (*(int *)(*(int *)(*(int *)(unaff_EBP + -0x4c) + 0x40) + 0x68) != 0) {
          *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x3c);
          *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x18);
          pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x28) + 0x18) + 0x24);
          puVar8 = (undefined4 *)(puVar3 + -0xc);
          puVar3 = puVar3 + -0xc;
          *puVar8 = 0x100088ba;
          (*pcVar1)();
        }
        *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + -0x4c) + 0x40) + 0x68) = 0;
        *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + -0x4c) + 0x40) + 0x6c) = 0;
        *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x3c);
        *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x18);
        pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x28) + 0x18) + 0x14);
        puVar9 = (undefined4 *)(puVar3 + -0xc);
        puVar3 = puVar3 + -0xc;
        *puVar9 = 0x100088ea;
        (*pcVar1)();
      }
      *(undefined4 *)(puVar3 + -4) = 0;
      *(undefined4 *)(puVar3 + -8) = 0;
      *(undefined4 *)(puVar3 + -0xc) = 0;
      *(undefined4 *)(puVar3 + -0x10) = 5;
      *(undefined4 *)(puVar3 + -0x14) = *(undefined4 *)(unaff_EBP + -0x4c);
      *(int *)(puVar3 + -0x18) = *(int *)(unaff_EBP + -0x28) + 0x18;
      *(undefined4 *)(puVar3 + -0x1c) = 0x10008902;
      FUN_100077e0(*(int *)(puVar3 + -0x18),*(int *)(puVar3 + -0x14),*(undefined4 *)(puVar3 + -0x10)
                   ,*(undefined4 *)(puVar3 + -0xc),*(undefined4 *)(puVar3 + -8),
                   *(undefined4 *)(puVar3 + -4));
    }
    *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x2c);
    *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x18);
    pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x28) + 0x18) + 0x24);
    puVar10 = (undefined4 *)(puVar3 + -0xc);
    puVar3 = puVar3 + -0xc;
    *puVar10 = 0x1000891e;
    (*pcVar1)();
  }
  *(int *)(puVar3 + -4) = *(int *)(unaff_EBP + -0x28) + 0x18;
  *(undefined4 *)(puVar3 + -8) = 0x1000892a;
  FUN_100104d1(*(undefined4 **)(puVar3 + -4));
  *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x54);
  if (*(int *)(unaff_EBP + -0x20) == 0) {
    *(undefined4 *)(unaff_EBP + -0x20) = 0x80040001;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar2 = *(undefined4 *)(unaff_EBP + -0x20);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar2;
}



/* ==== FUN_10008953 @ 10008953 ==== 
 * signature: undefined FUN_10008953(void)
 * body: 10008953-10008963
 */

void FUN_10008953(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10008964 @ 10008964 ==== 
 * signature: undefined4 __stdcall FUN_10008964(int param_1, undefined4 param_2, undefined1 * param_3)
 * body: 10008964-10008c2b
 */

undefined4 FUN_10008964(int param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_38;
  int local_34;
  int local_30;
  int local_2c;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001d1a0;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff94;
  iVar1 = *(int *)(param_1 + 4);
  FUN_10014bdc(&local_34,0,0x18);
  local_8 = 0;
  iVar3 = (**(code **)(**(int **)(iVar1 + 0x18) + 0x20))
                    (*(undefined4 *)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 0x2c));
  if (iVar3 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  if ((((*(short *)(*(int *)(iVar3 + 0x40) + 0x34) < *(short *)(*(int *)(iVar3 + 0x40) + 0x38)) &&
       (*(short *)(*(int *)(iVar3 + 0x40) + 0x36) < *(short *)(*(int *)(iVar3 + 0x40) + 0x3a))) ||
      ((*(short *)(*(int *)(iVar3 + 0x40) + 0x40) < *(short *)(*(int *)(iVar3 + 0x40) + 0x44) &&
       (*(short *)(*(int *)(iVar3 + 0x40) + 0x42) < *(short *)(*(int *)(iVar3 + 0x40) + 0x46))))) ||
     ((*(short *)(*(int *)(iVar3 + 0x40) + 0x60) < *(short *)(*(int *)(iVar3 + 0x40) + 100) &&
      (*(short *)(*(int *)(iVar3 + 0x40) + 0x62) < *(short *)(*(int *)(iVar3 + 0x40) + 0x66))))) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (bVar2) {
    *param_3 = 1;
    iVar3 = (**(code **)(**(int **)(iVar1 + 0x20) + 0x18))
                      (*(undefined4 *)(iVar1 + 0x20),*(undefined4 *)(iVar1 + 0x30),
                       *(undefined4 *)(iVar1 + 0x38),*(undefined4 *)(iVar1 + 0x3c),
                       *(undefined4 *)(iVar1 + 0x40),*(undefined4 *)(iVar1 + 0x44),
                       *(undefined4 *)(iVar1 + 0x48),*(undefined4 *)(iVar1 + 0x4c),
                       *(undefined4 *)(iVar1 + 0x34));
    if (iVar3 != 0) {
      FUN_10009fc0(iVar3,0);
    }
  }
  else {
    FUN_10010bff(&local_34,(undefined4 *)(iVar1 + 0x18),iVar3);
    local_38 = 0;
    local_48 = 0;
    local_4c = 0;
    if (local_34 != 0) {
      local_4c = (**(code **)(**(int **)(iVar1 + 0x18) + 0x18))
                           (*(undefined4 *)(iVar1 + 0x18),local_34);
    }
    if (local_30 != 0) {
      local_48 = (**(code **)(**(int **)(iVar1 + 0x18) + 0x18))
                           (*(undefined4 *)(iVar1 + 0x18),local_30);
    }
    if (local_2c != 0) {
      local_38 = (**(code **)(**(int **)(iVar1 + 0x18) + 0x18))
                           (*(undefined4 *)(iVar1 + 0x18),local_2c);
    }
    FUN_100077e0(iVar1 + 0x18,iVar3,4,local_4c,local_48,local_38);
    FUN_10010844(&local_34,(undefined4 *)(iVar1 + 0x18),iVar3);
    *param_3 = 0;
  }
  (**(code **)(**(int **)(iVar1 + 0x18) + 0x24))
            (*(undefined4 *)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 0x2c));
  *unaff_FS_OFFSET = local_14;
  return 0;
}



/* ==== FUN_10008c2c @ 10008c2c ==== 
 * signature: undefined __stdcall FUN_10008c2c(void)
 * body: 10008c2c-10008c40
 */

void FUN_10008c2c(void)

{
  int unaff_EBP;
  
  FUN_10009fec(*(int **)(unaff_EBP + -0x14),(undefined4 *)(unaff_EBP + -0x54),
               (undefined4 *)(unaff_EBP + -0x50));
  return;
}



/* ==== thunk_FUN_10008db2 @ 10008c41 ==== 
 * signature: undefined thunk_FUN_10008db2(void)
 * body: 10008c41-10008c45
 * thunk to: FUN_10008db2
 */

void thunk_FUN_10008db2(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10008c46 @ 10008c46 ==== 
 * signature: undefined FUN_10008c46(void)
 * body: 10008c46-10008db1
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_10008c46(void)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *puVar4;
  
  puVar3 = *(undefined1 **)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x4c) != 0) {
    if (*(int *)(unaff_EBP + -0x30) != 0) {
      if (*(int *)(*(int *)(*(int *)(unaff_EBP + -0x4c) + 0x40) + 0x4c) != 0) {
        *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x30);
        *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x40) + 0x18);
        pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x40) + 0x18) + 0x24);
        puVar4 = (undefined4 *)(puVar3 + -0xc);
        puVar3 = puVar3 + -0xc;
        *puVar4 = 0x10008c83;
        (*pcVar1)();
      }
      *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + -0x4c) + 0x40) + 0x4c) = 0;
      *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + -0x4c) + 0x40) + 0x50) = 0;
      *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x30);
      *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x40) + 0x18);
      pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x40) + 0x18) + 0x14);
      puVar5 = (undefined4 *)(puVar3 + -0xc);
      puVar3 = puVar3 + -0xc;
      *puVar5 = 0x10008cb3;
      (*pcVar1)();
    }
    if (*(int *)(unaff_EBP + -0x2c) != 0) {
      if (*(int *)(*(int *)(*(int *)(unaff_EBP + -0x4c) + 0x40) + 0x54) != 0) {
        *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x2c);
        *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x40) + 0x18);
        pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x40) + 0x18) + 0x24);
        puVar6 = (undefined4 *)(puVar3 + -0xc);
        puVar3 = puVar3 + -0xc;
        *puVar6 = 0x10008ce3;
        (*pcVar1)();
      }
      *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + -0x4c) + 0x40) + 0x54) = 0;
      *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + -0x4c) + 0x40) + 0x58) = 0;
      *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x2c);
      *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x40) + 0x18);
      pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x40) + 0x18) + 0x14);
      puVar7 = (undefined4 *)(puVar3 + -0xc);
      puVar3 = puVar3 + -0xc;
      *puVar7 = 0x10008d13;
      (*pcVar1)();
    }
    if (*(int *)(unaff_EBP + -0x28) != 0) {
      if (*(int *)(*(int *)(*(int *)(unaff_EBP + -0x4c) + 0x40) + 0x68) != 0) {
        *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x28);
        *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x40) + 0x18);
        pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x40) + 0x18) + 0x24);
        puVar8 = (undefined4 *)(puVar3 + -0xc);
        puVar3 = puVar3 + -0xc;
        *puVar8 = 0x10008d43;
        (*pcVar1)();
      }
      *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + -0x4c) + 0x40) + 0x68) = 0;
      *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + -0x4c) + 0x40) + 0x6c) = 0;
      *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x28);
      *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x40) + 0x18);
      pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x40) + 0x18) + 0x14);
      puVar9 = (undefined4 *)(puVar3 + -0xc);
      puVar3 = puVar3 + -0xc;
      *puVar9 = 0x10008d73;
      (*pcVar1)();
    }
    *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + -0x40) + 0x2c);
    *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x40) + 0x18);
    pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x40) + 0x18) + 0x24);
    *(undefined4 *)(puVar3 + -0xc) = 0x10008d8c;
    (*pcVar1)();
  }
  *(undefined4 *)(unaff_EBP + -0x38) = *(undefined4 *)(unaff_EBP + -0x54);
  if (*(int *)(unaff_EBP + -0x38) == 0) {
    *(undefined4 *)(unaff_EBP + -0x38) = 0x80040001;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar2 = *(undefined4 *)(unaff_EBP + -0x38);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar2;
}



/* ==== FUN_10008db2 @ 10008db2 ==== 
 * signature: undefined FUN_10008db2(void)
 * body: 10008db2-10008dc2
 */

void FUN_10008db2(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10008dc3 @ 10008dc3 ==== 
 * signature: undefined4 __stdcall FUN_10008dc3(int param_1)
 * body: 10008dc3-10008e8e
 */

undefined4 FUN_10008dc3(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_3c [6];
  int local_24;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001d1b0;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffac;
  local_24 = *(int *)(param_1 + 4);
  FUN_10014bdc(local_3c,0,0x18);
  local_8 = 0;
  iVar1 = (**(code **)(**(int **)(local_24 + 0x18) + 0x20))
                    (*(undefined4 *)(local_24 + 0x18),*(undefined4 *)(local_24 + 0x2c));
  if (iVar1 != 0) {
    FUN_100077e0(local_24 + 0x18,iVar1,5,0,0,0);
    FUN_10002adf(*(undefined4 **)(iVar1 + 0x40));
    (**(code **)(**(int **)(local_24 + 0x18) + 0x24))
              (*(undefined4 *)(local_24 + 0x18),*(undefined4 *)(local_24 + 0x2c));
  }
  local_8 = 0xffffffff;
  uVar2 = FUN_100104d1((undefined4 *)(local_24 + 0x18));
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}



/* ==== FUN_10008e8f @ 10008e8f ==== 
 * signature: undefined __stdcall FUN_10008e8f(void)
 * body: 10008e8f-10008ea3
 */

void FUN_10008e8f(void)

{
  int unaff_EBP;
  
  FUN_10009fec(*(int **)(unaff_EBP + -0x14),(undefined4 *)(unaff_EBP + -0x44),
               (undefined4 *)(unaff_EBP + -0x40));
  return;
}



/* ==== thunk_FUN_10008ecd @ 10008ea4 ==== 
 * signature: undefined thunk_FUN_10008ecd(void)
 * body: 10008ea4-10008ea8
 * thunk to: FUN_10008ecd
 */

void thunk_FUN_10008ecd(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10008ea9 @ 10008ea9 ==== 
 * signature: undefined FUN_10008ea9(void)
 * body: 10008ea9-10008ecc
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_10008ea9(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(int *)(iVar1 + -4) = *(int *)(unaff_EBP + -0x20) + 0x18;
  *(undefined4 *)(iVar1 + -8) = 0x10008ebf;
  uVar2 = FUN_100104d1(*(undefined4 **)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -0x1c) = uVar2;
  uVar2 = *(undefined4 *)(unaff_EBP + -0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar2;
}



/* ==== FUN_10008ecd @ 10008ecd ==== 
 * signature: undefined FUN_10008ecd(void)
 * body: 10008ecd-10008edd
 */

void FUN_10008ecd(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10008ede @ 10008ede ==== 
 * signature: undefined4 __stdcall FUN_10008ede(int param_1)
 * body: 10008ede-10008f76
 */

undefined4 FUN_10008ede(int param_1)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 local_8;
  
  iVar1 = *(int *)(param_1 + 4);
  puVar2 = (undefined2 *)
           (**(code **)(**(int **)(iVar1 + 0x18) + 0x20))
                     (*(undefined4 *)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 0x2c));
  if (puVar2 != (undefined2 *)0x0) {
    FUN_100082d3(puVar2);
    (**(code **)(**(int **)(iVar1 + 0x18) + 0x24))
              (*(undefined4 *)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 0x2c));
    local_8 = 0;
  }
  if (*(char *)(iVar1 + 0x2a) != '\0') {
    *(undefined1 *)(iVar1 + 0x2a) = 0;
    FUN_1000a158();
  }
  return local_8;
}



/* ==== FUN_10008f77 @ 10008f77 ==== 
 * signature: undefined4 __stdcall FUN_10008f77(int * param_1)
 * body: 10008f77-10009120
 */

undefined4 FUN_10008f77(int *param_1)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  short *psVar5;
  int iVar6;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001d1c0;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  bVar2 = false;
  iVar3 = FUN_1000a0ec();
  if (iVar3 == 0) {
    uVar4 = FUN_100091b1();
    return uVar4;
  }
  iVar3 = param_1[1];
  local_8 = 0;
  psVar5 = (short *)(**(code **)(**(int **)(iVar3 + 0x18) + 0x20))
                              (*(undefined4 *)(iVar3 + 0x18),*(undefined4 *)(iVar3 + 0x2c));
  if (psVar5 == (short *)0x0) {
    FUN_10009fc0(0xffffff94,0);
  }
  sVar1 = *psVar5;
  (**(code **)(**(int **)(iVar3 + 0x18) + 0x24))
            (*(undefined4 *)(iVar3 + 0x18),*(undefined4 *)(iVar3 + 0x2c));
  if (sVar1 == 0) {
    iVar6 = (**(code **)(*param_1 + 0xc))(param_1);
    if (iVar6 != 0) {
      FUN_10009fc0(iVar6,0);
    }
    bVar2 = true;
  }
  iVar6 = (**(code **)(**(int **)(iVar3 + 0x18) + 0x20))
                    (*(undefined4 *)(iVar3 + 0x18),*(undefined4 *)(iVar3 + 0x2c));
  if (iVar6 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  FUN_100077e0(iVar3 + 0x18,iVar6,0,0,0,0);
  (**(code **)(**(int **)(iVar3 + 0x18) + 0x24))
            (*(undefined4 *)(iVar3 + 0x18),*(undefined4 *)(iVar3 + 0x2c));
  if ((sVar1 == 0) && (bVar2)) {
    (**(code **)(*param_1 + 0x1c))(param_1);
  }
  local_8 = 0xffffffff;
  FUN_1000a158();
  uVar4 = FUN_100091b1();
  return uVar4;
}



/* ==== FUN_10009121 @ 10009121 ==== 
 * signature: undefined __stdcall FUN_10009121(void)
 * body: 10009121-10009135
 */

void FUN_10009121(void)

{
  int unaff_EBP;
  
  FUN_10009fec(*(int **)(unaff_EBP + -0x14),(undefined4 *)(unaff_EBP + -0x34),
               (undefined4 *)(unaff_EBP + -0x30));
  return;
}



/* ==== thunk_FUN_100091b1 @ 10009136 ==== 
 * signature: undefined __stdcall thunk_FUN_100091b1(void)
 * body: 10009136-1000913a
 * thunk to: FUN_100091b1
 */

void thunk_FUN_100091b1(void)

{
  FUN_100091b1();
  return;
}



/* ==== FUN_1000913b @ 1000913b ==== 
 * signature: undefined FUN_1000913b(void)
 * body: 1000913b-100091b0
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1000913b(void)

{
  code *pcVar1;
  undefined1 *puVar2;
  undefined4 *puVar4;
  int unaff_EBP;
  undefined4 *puVar3;
  
  puVar2 = *(undefined1 **)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x24) != 0) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + -0x20) + 0x2c);
    *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x20) + 0x18);
    pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x20) + 0x18) + 0x24);
    puVar3 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar3 = 0x10009161;
    (*pcVar1)();
  }
  if ((*(short *)(unaff_EBP + -0x2c) == 0) && (*(short *)(unaff_EBP + -0x28) == 1)) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + 8);
    pcVar1 = *(code **)(**(int **)(unaff_EBP + 8) + 0x1c);
    puVar4 = (undefined4 *)(puVar2 + -8);
    puVar2 = puVar2 + -8;
    *puVar4 = 0x10009186;
    (*pcVar1)();
  }
  *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x34);
  if (*(int *)(unaff_EBP + -0x1c) == 0) {
    *(undefined4 *)(unaff_EBP + -0x1c) = 0x80040001;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(puVar2 + -4) = 0x100091a9;
  FUN_1000a158();
  FUN_100091b1();
  return;
}



/* ==== FUN_100091b1 @ 100091b1 ==== 
 * signature: undefined __stdcall FUN_100091b1(void)
 * body: 100091b1-100091c1
 */

void FUN_100091b1(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_100091c2 @ 100091c2 ==== 
 * signature: undefined4 __stdcall FUN_100091c2(undefined4 * param_1, undefined4 * param_2)
 * body: 100091c2-1000941d
 */

undefined4 FUN_100091c2(undefined4 *param_1,undefined4 *param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  short *psVar4;
  int iVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_30;
  int *local_2c;
  int local_28;
  int *local_24;
  undefined4 local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001d1d0;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffa8;
  local_2c = (int *)0x0;
  local_24 = (int *)0x0;
  iVar2 = FUN_1000a0ec();
  if (iVar2 == 0) {
    uVar3 = FUN_100094cd();
    return uVar3;
  }
  local_28 = param_1[1];
  local_8 = 0;
  iVar2 = (**(code **)*param_1)(param_1,&DAT_1001d4d0,&local_2c);
  if (iVar2 != 0) {
    FUN_10009fc0(iVar2,0);
  }
  psVar4 = (short *)(**(code **)(**(int **)(local_28 + 0x18) + 0x20))
                              (*(undefined4 *)(local_28 + 0x18),*(undefined4 *)(local_28 + 0x2c));
  if (psVar4 == (short *)0x0) {
    FUN_10009fc0(0xffffff94,0);
  }
  sVar1 = *psVar4;
  (**(code **)(**(int **)(local_28 + 0x18) + 0x24))
            (*(undefined4 *)(local_28 + 0x18),*(undefined4 *)(local_28 + 0x2c));
  if (sVar1 == 0) {
    iVar2 = (**(code **)(*local_2c + 0xc))(local_2c);
    if (iVar2 != 0) {
      FUN_10009fc0(iVar2,0);
    }
  }
  iVar2 = (**(code **)(**(int **)(local_28 + 0x18) + 0x20))
                    (*(undefined4 *)(local_28 + 0x18),*(undefined4 *)(local_28 + 0x2c));
  if (iVar2 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  if (param_2 != (undefined4 *)0x0) {
    iVar5 = (**(code **)*param_2)(param_2,&DAT_1001d4b0,&local_24);
    if (iVar5 != 0) {
      FUN_10009fc0(iVar5,0);
    }
    FUN_1000281a(local_24,*(int *)(iVar2 + 0x40),&local_30);
    (**(code **)(*local_24 + 8))(local_24);
    local_24 = (int *)0x0;
  }
  FUN_100077e0(local_28 + 0x18,iVar2,1,0,0,0);
  *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(*(int *)(iVar2 + 0x40) + 0xc);
  FUN_10002adf(*(undefined4 **)(iVar2 + 0x40));
  (**(code **)(**(int **)(local_28 + 0x18) + 0x24))
            (*(undefined4 *)(local_28 + 0x18),*(undefined4 *)(local_28 + 0x2c));
  if (sVar1 == 0) {
    (**(code **)(*local_2c + 0x1c))(local_2c);
  }
  (**(code **)(*local_2c + 8))(local_2c);
  local_2c = (int *)0x0;
  local_20 = 0;
  local_8 = 0xffffffff;
  FUN_1000a158();
  uVar3 = FUN_100094cd();
  return uVar3;
}



/* ==== FUN_1000941e @ 1000941e ==== 
 * signature: undefined __stdcall FUN_1000941e(void)
 * body: 1000941e-10009432
 */

void FUN_1000941e(void)

{
  int unaff_EBP;
  
  FUN_10009fec(*(int **)(unaff_EBP + -0x14),(undefined4 *)(unaff_EBP + -0x3c),
               (undefined4 *)(unaff_EBP + -0x38));
  return;
}



/* ==== thunk_FUN_100094cd @ 10009433 ==== 
 * signature: undefined __stdcall thunk_FUN_100094cd(void)
 * body: 10009433-10009437
 * thunk to: FUN_100094cd
 */

void thunk_FUN_100094cd(void)

{
  FUN_100094cd();
  return;
}



/* ==== FUN_10009438 @ 10009438 ==== 
 * signature: undefined FUN_10009438(void)
 * body: 10009438-100094cc
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10009438(void)

{
  code *pcVar1;
  undefined1 *puVar2;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int unaff_EBP;
  undefined4 *puVar3;
  
  puVar2 = *(undefined1 **)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x30) != 0) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x2c);
    *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x18);
    pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x24) + 0x18) + 0x24);
    puVar3 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar3 = 0x1000945e;
    (*pcVar1)();
  }
  if (*(int *)(unaff_EBP + -0x20) != 0) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x20);
    pcVar1 = *(code **)(**(int **)(unaff_EBP + -0x20) + 8);
    puVar4 = (undefined4 *)(puVar2 + -8);
    puVar2 = puVar2 + -8;
    *puVar4 = 0x10009474;
    (*pcVar1)();
  }
  if (*(int *)(unaff_EBP + -0x28) != 0) {
    if (*(short *)(unaff_EBP + -0x34) == 0) {
      *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x28);
      pcVar1 = *(code **)(**(int **)(unaff_EBP + -0x28) + 0x1c);
      puVar5 = (undefined4 *)(puVar2 + -8);
      puVar2 = puVar2 + -8;
      *puVar5 = 0x10009496;
      (*pcVar1)();
    }
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x28);
    pcVar1 = *(code **)(**(int **)(unaff_EBP + -0x28) + 8);
    puVar6 = (undefined4 *)(puVar2 + -8);
    puVar2 = puVar2 + -8;
    *puVar6 = 0x100094a2;
    (*pcVar1)();
  }
  *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x3c);
  if (*(int *)(unaff_EBP + -0x1c) == 0) {
    *(undefined4 *)(unaff_EBP + -0x1c) = 0x80040001;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(puVar2 + -4) = 0x100094c5;
  FUN_1000a158();
  FUN_100094cd();
  return;
}



/* ==== FUN_100094cd @ 100094cd ==== 
 * signature: undefined __stdcall FUN_100094cd(void)
 * body: 100094cd-100094dd
 */

void FUN_100094cd(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_100094de @ 100094de ==== 
 * signature: undefined4 __stdcall FUN_100094de(int param_1, int * param_2)
 * body: 100094de-10009692
 */

undefined4 FUN_100094de(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001d1e0;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  iVar2 = FUN_1000a0ec();
  if (iVar2 == 0) {
    uVar3 = FUN_10009747();
    return uVar3;
  }
  iVar2 = *(int *)(param_1 + 4);
  local_8 = 0;
  iVar4 = (**(code **)(**(int **)(iVar2 + 0x18) + 0x20))
                    (*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x2c));
  if (iVar4 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  iVar1 = *(int *)(iVar4 + 0x1c);
  if (iVar1 == 0) {
    *param_2 = 0;
  }
  else {
    if (*(int *)(iVar4 + 0x44) == 0) {
      iVar5 = FUN_10007c8e(iVar2);
      *(int *)(iVar4 + 0x44) = iVar5;
    }
    iVar5 = (**(code **)(**(int **)(iVar2 + 0x18) + 0xc))
                      (*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar4 + 0x44));
    if (iVar5 == 0) {
      FUN_10009fc0(0xffffff94,0);
    }
    iVar6 = (**(code **)(**(int **)(iVar2 + 0x18) + 0x20))(*(undefined4 *)(iVar2 + 0x18),iVar5);
    if (iVar6 == 0) {
      FUN_10009fc0(0xffffff94,0);
    }
    FUN_10007767(iVar6,iVar1,*(undefined4 *)(iVar4 + 0x44));
    (**(code **)(**(int **)(iVar2 + 0x18) + 0x24))(*(undefined4 *)(iVar2 + 0x18),iVar5);
    *param_2 = iVar5;
  }
  (**(code **)(**(int **)(iVar2 + 0x18) + 0x24))
            (*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x2c));
  local_8 = 0xffffffff;
  FUN_1000a158();
  uVar3 = FUN_10009747();
  return uVar3;
}



/* ==== FUN_10009693 @ 10009693 ==== 
 * signature: undefined __stdcall FUN_10009693(void)
 * body: 10009693-100096a7
 */

void FUN_10009693(void)

{
  int unaff_EBP;
  
  FUN_10009fec(*(int **)(unaff_EBP + -0x14),(undefined4 *)(unaff_EBP + -0x38),
               (undefined4 *)(unaff_EBP + -0x34));
  return;
}



/* ==== thunk_FUN_10009747 @ 100096a8 ==== 
 * signature: undefined __stdcall thunk_FUN_10009747(void)
 * body: 100096a8-100096ac
 * thunk to: FUN_10009747
 */

void thunk_FUN_10009747(void)

{
  FUN_10009747();
  return;
}



/* ==== FUN_100096ad @ 100096ad ==== 
 * signature: undefined FUN_100096ad(void)
 * body: 100096ad-10009746
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_100096ad(void)

{
  code *pcVar1;
  undefined1 *puVar2;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int unaff_EBP;
  undefined4 *puVar3;
  
  puVar2 = *(undefined1 **)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x30) != 0) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x2c);
    *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x18);
    pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x28) + 0x18) + 0x24);
    puVar3 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar3 = 0x100096d3;
    (*pcVar1)();
  }
  if (*(int *)(unaff_EBP + -0x1c) != 0) {
    if (*(int *)(unaff_EBP + -0x20) != 0) {
      *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x1c);
      *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x18);
      pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x28) + 0x18) + 0x24);
      puVar4 = (undefined4 *)(puVar2 + -0xc);
      puVar2 = puVar2 + -0xc;
      *puVar4 = 0x100096fd;
      (*pcVar1)();
    }
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x1c);
    *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x18);
    pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x28) + 0x18) + 0x14);
    puVar5 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar5 = 0x10009713;
    (*pcVar1)();
    **(undefined4 **)(unaff_EBP + 0xc) = 0;
  }
  *(undefined4 *)(unaff_EBP + -0x24) = *(undefined4 *)(unaff_EBP + -0x38);
  if (*(int *)(unaff_EBP + -0x24) == 0) {
    *(undefined4 *)(unaff_EBP + -0x24) = 0x80040001;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(puVar2 + -4) = 0x1000973f;
  FUN_1000a158();
  FUN_10009747();
  return;
}



/* ==== FUN_10009747 @ 10009747 ==== 
 * signature: undefined __stdcall FUN_10009747(void)
 * body: 10009747-10009757
 */

void FUN_10009747(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10009758 @ 10009758 ==== 
 * signature: undefined4 __stdcall FUN_10009758(int param_1, undefined4 param_2)
 * body: 10009758-100098ac
 */

undefined4 FUN_10009758(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001d1f0;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  iVar1 = FUN_1000a0ec();
  if (iVar1 == 0) {
    uVar2 = FUN_10009938();
    return uVar2;
  }
  iVar1 = *(int *)(param_1 + 4);
  local_8 = 0;
  iVar3 = (**(code **)(**(int **)(iVar1 + 0x18) + 0x20))
                    (*(undefined4 *)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 0x2c));
  uVar2 = *(undefined4 *)(iVar3 + 0x1c);
  uVar4 = (**(code **)(**(int **)(iVar1 + 0x18) + 0x18))(*(undefined4 *)(iVar1 + 0x18),param_2);
  if (*(int *)(iVar3 + 0x44) == 0) {
    iVar5 = FUN_10007c8e(iVar1);
    *(int *)(iVar3 + 0x44) = iVar5;
  }
  iVar3 = (**(code **)(**(int **)(iVar1 + 0x18) + 0x20))(*(undefined4 *)(iVar1 + 0x18),param_2);
  if (iVar3 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  FUN_100076ee(uVar2,iVar3,uVar4);
  (**(code **)(**(int **)(iVar1 + 0x18) + 0x24))(*(undefined4 *)(iVar1 + 0x18),param_2);
  (**(code **)(**(int **)(iVar1 + 0x18) + 0x24))
            (*(undefined4 *)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 0x2c));
  local_8 = 0xffffffff;
  FUN_1000a158();
  uVar2 = FUN_10009938();
  return uVar2;
}



/* ==== FUN_100098ad @ 100098ad ==== 
 * signature: undefined __stdcall FUN_100098ad(void)
 * body: 100098ad-100098c1
 */

void FUN_100098ad(void)

{
  int unaff_EBP;
  
  FUN_10009fec(*(int **)(unaff_EBP + -0x14),(undefined4 *)(unaff_EBP + -0x3c),
               (undefined4 *)(unaff_EBP + -0x38));
  return;
}



/* ==== thunk_FUN_10009938 @ 100098c2 ==== 
 * signature: undefined __stdcall thunk_FUN_10009938(void)
 * body: 100098c2-100098c6
 * thunk to: FUN_10009938
 */

void thunk_FUN_10009938(void)

{
  FUN_10009938();
  return;
}



/* ==== FUN_100098c7 @ 100098c7 ==== 
 * signature: undefined FUN_100098c7(void)
 * body: 100098c7-10009937
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_100098c7(void)

{
  code *pcVar1;
  undefined1 *puVar2;
  undefined4 *puVar4;
  int unaff_EBP;
  undefined4 *puVar3;
  
  puVar2 = *(undefined1 **)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x24) != 0) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + 0xc);
    *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x18);
    pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x28) + 0x18) + 0x24);
    puVar3 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar3 = 0x100098ea;
    (*pcVar1)();
  }
  if (*(int *)(unaff_EBP + -0x34) != 0) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x2c);
    *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x18);
    pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x28) + 0x18) + 0x24);
    puVar4 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar4 = 0x1000990d;
    (*pcVar1)();
  }
  *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x3c);
  if (*(int *)(unaff_EBP + -0x20) == 0) {
    *(undefined4 *)(unaff_EBP + -0x20) = 0x80040001;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(puVar2 + -4) = 0x10009930;
  FUN_1000a158();
  FUN_10009938();
  return;
}



/* ==== FUN_10009938 @ 10009938 ==== 
 * signature: undefined __stdcall FUN_10009938(void)
 * body: 10009938-10009948
 */

void FUN_10009938(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10009949 @ 10009949 ==== 
 * signature: undefined4 __stdcall FUN_10009949(int * param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5)
 * body: 10009949-10009bf3
 */

undefined4 FUN_10009949(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *unaff_FS_OFFSET;
  int local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001d200;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff94;
  local_20 = 0;
  local_24 = 0;
  iVar1 = FUN_1000a0ec();
  if (iVar1 == 0) {
    uVar2 = FUN_10009ce8();
    return uVar2;
  }
  local_2c = param_1[1];
  local_8 = 0;
  uVar3 = FUN_10007853(local_2c,&local_30);
  if (uVar3 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  iVar1 = FUN_1000746c(uVar3);
  iVar4 = FUN_10007605(uVar3);
  uVar2 = (**(code **)(**(int **)(local_2c + 0x18) + 0x18))
                    (*(undefined4 *)(local_2c + 0x18),param_2);
  iVar5 = (**(code **)(**(int **)(local_2c + 0x18) + 0xc))(*(undefined4 *)(local_2c + 0x18),uVar2);
  if (iVar5 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  iVar6 = (**(code **)(**(int **)(local_2c + 0x18) + 0x20))
                    (*(undefined4 *)(local_2c + 0x18),param_2);
  if (iVar6 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  local_20 = (**(code **)(**(int **)(local_2c + 0x18) + 0x20))
                       (*(undefined4 *)(local_2c + 0x18),param_3);
  if (local_20 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  local_24 = (**(code **)(**(int **)(local_2c + 0x18) + 0x20))
                       (*(undefined4 *)(local_2c + 0x18),iVar5);
  if (local_24 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  FUN_10002dfd(iVar4,iVar1,iVar6,local_20,local_24,param_4,param_5);
  (**(code **)(**(int **)(local_2c + 0x18) + 0x24))(*(undefined4 *)(local_2c + 0x18),param_2);
  (**(code **)(**(int **)(local_2c + 0x18) + 0x24))(*(undefined4 *)(local_2c + 0x18),param_3);
  local_20 = 0;
  (**(code **)(**(int **)(local_2c + 0x18) + 0x24))(*(undefined4 *)(local_2c + 0x18),iVar5);
  local_24 = 0;
  FUN_10007689(uVar3);
  FUN_10007294(uVar3);
  iVar1 = (**(code **)(*param_1 + 0x14))(param_1,iVar5);
  if (iVar1 != 0) {
    FUN_10009fc0(iVar1,0);
  }
  (**(code **)(**(int **)(local_2c + 0x18) + 0x14))(*(undefined4 *)(local_2c + 0x18),iVar5);
  local_28 = 0;
  local_8 = 0xffffffff;
  FUN_1000a158();
  uVar2 = FUN_10009ce8();
  return uVar2;
}



/* ==== FUN_10009bf4 @ 10009bf4 ==== 
 * signature: undefined __stdcall FUN_10009bf4(void)
 * body: 10009bf4-10009c08
 */

void FUN_10009bf4(void)

{
  int unaff_EBP;
  
  FUN_10009fec(*(int **)(unaff_EBP + -0x14),(undefined4 *)(unaff_EBP + -0x4c),
               (undefined4 *)(unaff_EBP + -0x48));
  return;
}



/* ==== thunk_FUN_10009ce8 @ 10009c09 ==== 
 * signature: undefined __stdcall thunk_FUN_10009ce8(void)
 * body: 10009c09-10009c0d
 * thunk to: FUN_10009ce8
 */

void thunk_FUN_10009ce8(void)

{
  FUN_10009ce8();
  return;
}



/* ==== FUN_10009c0e @ 10009c0e ==== 
 * signature: undefined FUN_10009c0e(void)
 * body: 10009c0e-10009ce7
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10009c0e(void)

{
  code *pcVar1;
  undefined1 *puVar2;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int unaff_EBP;
  undefined4 *puVar3;
  
  puVar2 = *(undefined1 **)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x30) != 0) {
    if (*(int *)(unaff_EBP + -0x44) != 0) {
      *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x30);
      *(undefined4 *)(puVar2 + -8) = 0x10009c2e;
      FUN_10007689(*(undefined4 *)(puVar2 + -4));
    }
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x30);
    *(undefined4 *)(puVar2 + -8) = 0x10009c3a;
    FUN_10007294(*(undefined4 *)(puVar2 + -4));
  }
  if (*(int *)(unaff_EBP + -0x38) != 0) {
    if (*(int *)(unaff_EBP + -0x20) != 0) {
      *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x38);
      *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x18);
      pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x28) + 0x18) + 0x24);
      puVar3 = (undefined4 *)(puVar2 + -0xc);
      puVar2 = puVar2 + -0xc;
      *puVar3 = 0x10009c67;
      (*pcVar1)();
    }
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x38);
    *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x18);
    pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x28) + 0x18) + 0x14);
    puVar4 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar4 = 0x10009c7d;
    (*pcVar1)();
  }
  if (*(int *)(unaff_EBP + -0x40) != 0) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + 0xc);
    *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x18);
    pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x28) + 0x18) + 0x24);
    puVar5 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar5 = 0x10009c9d;
    (*pcVar1)();
  }
  if (*(int *)(unaff_EBP + -0x1c) != 0) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + 0x10);
    *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x18);
    pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x28) + 0x18) + 0x24);
    puVar6 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar6 = 0x10009cbd;
    (*pcVar1)();
  }
  *(undefined4 *)(unaff_EBP + -0x24) = *(undefined4 *)(unaff_EBP + -0x4c);
  if (*(int *)(unaff_EBP + -0x24) == 0) {
    *(undefined4 *)(unaff_EBP + -0x24) = 0x80040001;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(puVar2 + -4) = 0x10009ce0;
  FUN_1000a158();
  FUN_10009ce8();
  return;
}



/* ==== FUN_10009ce8 @ 10009ce8 ==== 
 * signature: undefined __stdcall FUN_10009ce8(void)
 * body: 10009ce8-10009cf8
 */

void FUN_10009ce8(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10009cf9 @ 10009cf9 ==== 
 * signature: undefined4 __stdcall FUN_10009cf9(int param_1, int * param_2)
 * body: 10009cf9-10009f14
 */

undefined4 FUN_10009cf9(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  uint local_138 [65];
  int local_34;
  uint local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  uint local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001d210;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xfffffea8;
  iVar1 = FUN_1000a0ec();
  if (iVar1 == 0) {
    uVar2 = FUN_10009fa2();
    return uVar2;
  }
  local_28 = *(int *)(param_1 + 4);
  local_8 = 0;
  iVar1 = (**(code **)(**(int **)(local_28 + 0x18) + 0x20))
                    (*(undefined4 *)(local_28 + 0x18),*(undefined4 *)(local_28 + 0x2c));
  if (iVar1 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  iVar3 = (**(code **)(*param_2 + 0x14))(param_2,8,local_138,0x10c,s_PshopFilterInitData_1001e024);
  if (iVar3 != 0) {
    FUN_10009fc0(iVar3,0);
  }
  local_2c = FUN_10014c20(local_138);
  if (local_2c < 0x104) {
    FUN_10014de8((uint *)(iVar1 + 0x48),local_138);
  }
  else {
    FUN_10014c70((char *)(iVar1 + 0x48),(char *)local_138,0x103);
    *(undefined1 *)(iVar1 + 0x14b) = 0;
  }
  local_20 = FUN_100074e9(local_138);
  if (local_20 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  if (local_34 == 0x5069504c) {
    FUN_10007d7c(*(int **)(local_28 + 8),local_20,local_30,iVar1);
  }
  else {
    FUN_10007f50(*(int **)(local_28 + 8),local_20,local_30,iVar1);
  }
  (**(code **)(**(int **)(local_28 + 0x18) + 0x24))
            (*(undefined4 *)(local_28 + 0x18),*(undefined4 *)(local_28 + 0x2c));
  FUN_100072f9(local_20);
  local_20 = 0;
  local_24 = 0;
  local_8 = 0xffffffff;
  FUN_1000a158();
  uVar2 = FUN_10009fa2();
  return uVar2;
}



/* ==== FUN_10009f15 @ 10009f15 ==== 
 * signature: undefined __stdcall FUN_10009f15(void)
 * body: 10009f15-10009f2f
 */

void FUN_10009f15(void)

{
  int unaff_EBP;
  
  FUN_10009fec(*(int **)(unaff_EBP + -0x14),(undefined4 *)(unaff_EBP + -0x144),
               (undefined4 *)(unaff_EBP + -0x140));
  return;
}



/* ==== thunk_FUN_10009fa2 @ 10009f30 ==== 
 * signature: undefined __stdcall thunk_FUN_10009fa2(void)
 * body: 10009f30-10009f34
 * thunk to: FUN_10009fa2
 */

void thunk_FUN_10009fa2(void)

{
  FUN_10009fa2();
  return;
}



/* ==== FUN_10009f35 @ 10009f35 ==== 
 * signature: undefined FUN_10009f35(void)
 * body: 10009f35-10009fa1
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10009f35(void)

{
  code *pcVar1;
  undefined1 *puVar2;
  int unaff_EBP;
  undefined4 *puVar3;
  
  puVar2 = *(undefined1 **)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x1c) != 0) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x1c);
    *(undefined4 *)(puVar2 + -8) = 0x10009f4b;
    FUN_100072f9(*(undefined4 *)(puVar2 + -4));
  }
  if (*(int *)(unaff_EBP + -0x13c) != 0) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x2c);
    *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x18);
    pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x24) + 0x18) + 0x24);
    puVar3 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar3 = 0x10009f74;
    (*pcVar1)();
  }
  *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x144);
  if (*(int *)(unaff_EBP + -0x20) == 0) {
    *(undefined4 *)(unaff_EBP + -0x20) = 0x80040001;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(puVar2 + -4) = 0x10009f9a;
  FUN_1000a158();
  FUN_10009fa2();
  return;
}



/* ==== FUN_10009fa2 @ 10009fa2 ==== 
 * signature: undefined __stdcall FUN_10009fa2(void)
 * body: 10009fa2-10009fb2
 */

void FUN_10009fa2(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10009fc0 @ 10009fc0 ==== 
 * signature: undefined __cdecl FUN_10009fc0(undefined4 param_1, undefined4 param_2)
 * body: 10009fc0-10009feb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_10009fc0(undefined4 param_1,undefined4 param_2)

{
  _DAT_1001b000 = param_1;
  _DAT_1001b004 = param_2;
  RaiseException(1,0,2,(ULONG_PTR *)&DAT_1001b000);
  return;
}



/* ==== FUN_10009fec @ 10009fec ==== 
 * signature: undefined4 __cdecl FUN_10009fec(int * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 10009fec-1000a077;1000a07d-1000a0ba
 */

undefined4 __cdecl FUN_10009fec(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 local_8;
  
  if (*(int *)*param_1 == 1) {
    *param_2 = 0;
    *param_3 = 0;
    if (1 < *(uint *)(*param_1 + 0x10)) {
      *param_2 = *(undefined4 *)(*param_1 + 0x14);
      *param_3 = *(undefined4 *)(*param_1 + 0x18);
    }
    local_8 = 1;
  }
  else {
    if ((*(uint *)*param_1 < 0xc000008d) || (0xc0000093 < *(uint *)*param_1)) {
      local_8 = 0;
    }
    else {
      local_8 = 0xffffffff;
    }
    *param_2 = 0x74d1;
    *param_3 = 0;
  }
  return local_8;
}



/* ==== FUN_1000a0c0 @ 1000a0c0 ==== 
 * signature: undefined __stdcall FUN_1000a0c0(void)
 * body: 1000a0c0-1000a0d5
 */

void FUN_1000a0c0(void)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_1001b230);
  return;
}



/* ==== FUN_1000a0d6 @ 1000a0d6 ==== 
 * signature: undefined __stdcall FUN_1000a0d6(void)
 * body: 1000a0d6-1000a0eb
 */

void FUN_1000a0d6(void)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_1001b230);
  return;
}



/* ==== FUN_1000a0ec @ 1000a0ec ==== 
 * signature: undefined4 __stdcall FUN_1000a0ec(void)
 * body: 1000a0ec-1000a157
 */

undefined4 FUN_1000a0ec(void)

{
  DWORD DVar1;
  undefined4 local_8;
  
  local_8 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001b230);
  DVar1 = GetCurrentThreadId();
  if ((DVar1 == DAT_1001e03c) || (DAT_1001e03c == 0)) {
    DAT_1001e040 = DAT_1001e040 + 1;
    local_8 = 1;
    DAT_1001e03c = DVar1;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001b230);
  return local_8;
}



/* ==== FUN_1000a158 @ 1000a158 ==== 
 * signature: undefined __stdcall FUN_1000a158(void)
 * body: 1000a158-1000a19b
 */

void FUN_1000a158(void)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001b230);
  if ((0 < DAT_1001e040) && (DAT_1001e040 = DAT_1001e040 + -1, DAT_1001e040 == 0)) {
    DAT_1001e03c = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001b230);
  return;
}



/* ==== FUN_1000a1a0 @ 1000a1a0 ==== 
 * signature: undefined4 __cdecl FUN_1000a1a0(ushort * param_1, short * param_2)
 * body: 1000a1a0-1000a2f6
 */

undefined4 __cdecl FUN_1000a1a0(ushort *param_1,short *param_2)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  uVar3 = param_1[3];
  if (uVar3 == 0) {
    *param_2 = -1 - *param_1;
    param_2[1] = -1 - uVar1;
    param_2[2] = -1 - uVar2;
  }
  else {
    uVar4 = (uint)*param_1 + (uint)uVar3;
    uVar5 = (uint)uVar3 + (uint)uVar1;
    uVar6 = (uint)uVar3 + (uint)uVar2;
    if (uVar4 < 0xffff) {
      *param_2 = -1 - (short)uVar4;
    }
    else {
      *param_2 = 0;
    }
    if (uVar5 < 0xffff) {
      param_2[1] = -1 - (short)uVar5;
    }
    else {
      param_2[1] = 0;
    }
    if (uVar6 < 0xffff) {
      param_2[2] = -1 - (short)uVar6;
    }
    else {
      param_2[2] = 0;
    }
  }
  return 0;
}



/* ==== FUN_1000a2f7 @ 1000a2f7 ==== 
 * signature: float10 __cdecl FUN_1000a2f7(ushort param_1)
 * body: 1000a2f7-1000a324
 */

float10 __cdecl FUN_1000a2f7(ushort param_1)

{
  return (float10)param_1 / (float10)65535.0;
}



/* ==== FUN_1000a325 @ 1000a325 ==== 
 * signature: longlong __stdcall FUN_1000a325(void)
 * body: 1000a325-1000a378
 */

longlong FUN_1000a325(void)

{
  longlong lVar1;
  
  lVar1 = __ftol();
  return lVar1;
}



/* ==== FUN_1000a379 @ 1000a379 ==== 
 * signature: undefined4 __cdecl FUN_1000a379(undefined2 * param_1, undefined2 * param_2)
 * body: 1000a379-1000a3bd
 */

undefined4 __cdecl FUN_1000a379(undefined2 *param_1,undefined2 *param_2)

{
  param_2[2] = *param_1;
  param_2[1] = param_2[2];
  *param_2 = param_2[1];
  return 0;
}



/* ==== FUN_1000a3be @ 1000a3be ==== 
 * signature: float10 __cdecl FUN_1000a3be(float param_1, float param_2, float param_3)
 * body: 1000a3be-1000a433;1000a439-1000a454;1000a45a-1000a48c;1000a492-1000a49e
 */

float10 __cdecl FUN_1000a3be(float param_1,float param_2,float param_3)

{
  float10 fVar1;
  
  if (param_3 <= 1.0) {
    if (param_3 < 0.0) {
      param_3 = param_3 + 1.0;
    }
  }
  else {
    param_3 = param_3 - 1.0;
  }
  if (0.16666667 <= param_3) {
    if (0.5 <= param_3) {
      if (0.6666667 <= param_3) {
        fVar1 = (float10)param_1;
      }
      else {
        fVar1 = (((float10)0.6666666666666666 - (float10)param_3) *
                ((float10)param_2 - (float10)param_1)) / (float10)0.16666666666666666 +
                (float10)param_1;
      }
    }
    else {
      fVar1 = (float10)param_2;
    }
  }
  else {
    fVar1 = (((float10)param_2 - (float10)param_1) * (float10)param_3) /
            (float10)0.16666666666666666 + (float10)param_1;
  }
  return fVar1;
}



/* ==== FUN_1000a49f @ 1000a49f ==== 
 * signature: ulonglong __cdecl FUN_1000a49f(ushort * param_1, undefined2 * param_2)
 * body: 1000a49f-1000a5ee
 */

ulonglong __cdecl FUN_1000a49f(ushort *param_1,undefined2 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  longlong lVar5;
  ulonglong uVar6;
  float local_18;
  
  fVar4 = FUN_1000a2f7(*param_1);
  fVar1 = (float)fVar4;
  fVar4 = FUN_1000a2f7(param_1[1]);
  fVar2 = (float)fVar4;
  fVar4 = FUN_1000a2f7(param_1[2]);
  fVar3 = (float)fVar4;
  if ((float10)0.5 <= fVar4) {
    local_18 = (fVar2 + fVar3) - fVar2 * fVar3;
  }
  else {
    local_18 = (fVar2 + 1.0) * fVar3;
  }
  fVar3 = fVar3 * 2.0 - local_18;
  if (fVar2 != 0.0) {
    FUN_1000a3be(fVar3,local_18,fVar1 + 0.33333334);
    FUN_1000a3be(fVar3,local_18,fVar1);
    FUN_1000a3be(fVar3,local_18,fVar1 - 0.33333334);
  }
  lVar5 = FUN_1000a325();
  *param_2 = (short)lVar5;
  lVar5 = FUN_1000a325();
  param_2[1] = (short)lVar5;
  uVar6 = FUN_1000a325();
  param_2[2] = (short)uVar6;
  return uVar6 & 0xffffffff00000000;
}



/* ==== FUN_1000a5ef @ 1000a5ef ==== 
 * signature: ulonglong __cdecl FUN_1000a5ef(ushort * param_1, undefined2 * param_2)
 * body: 1000a5ef-1000a73c;1000a742-1000a755;1000a76e-1000a7c8
 */

ulonglong __cdecl FUN_1000a5ef(ushort *param_1,undefined2 *param_2)

{
  float10 fVar1;
  float10 fVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  fVar1 = FUN_1000a2f7(*param_1);
  fVar2 = FUN_1000a2f7(param_1[1]);
  FUN_1000a2f7(param_1[2]);
  if ((float)fVar2 != 0.0) {
    FUN_1001508f(SUB84((double)((float)fVar1 * 6.0),0),
                 (uint)((ulonglong)(double)((float)fVar1 * 6.0) >> 0x20));
    lVar3 = __ftol();
    switch((int)lVar3) {
    case 0:
      break;
    case 1:
      break;
    case 2:
      break;
    case 3:
      break;
    case 4:
      break;
    case 5:
    }
  }
  lVar3 = FUN_1000a325();
  *param_2 = (short)lVar3;
  lVar3 = FUN_1000a325();
  param_2[1] = (short)lVar3;
  uVar4 = FUN_1000a325();
  param_2[2] = (short)uVar4;
  return uVar4 & 0xffffffff00000000;
}



/* ==== FUN_1000a7c9 @ 1000a7c9 ==== 
 * signature: undefined4 __stdcall FUN_1000a7c9(void)
 * body: 1000a7c9-1000a7dd
 */

undefined4 FUN_1000a7c9(void)

{
  return 1;
}



/* ==== FUN_1000a7de @ 1000a7de ==== 
 * signature: undefined4 __cdecl FUN_1000a7de(short * param_1, short * param_2)
 * body: 1000a7de-1000a8d1
 */

undefined4 __cdecl FUN_1000a7de(short *param_1,short *param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  
  sVar1 = *param_1;
  sVar2 = param_1[1];
  sVar3 = param_1[2];
  if ((sVar2 == sVar1) && (sVar3 == sVar2)) {
    param_2[2] = 0;
    param_2[1] = param_2[2];
    *param_2 = param_2[1];
    param_2[3] = -1 - sVar1;
  }
  else {
    *param_2 = -1 - sVar1;
    param_2[1] = -1 - sVar2;
    param_2[2] = -1 - sVar3;
    param_2[3] = 0;
  }
  return 0;
}



/* ==== FUN_1000a8d2 @ 1000a8d2 ==== 
 * signature: ulonglong __cdecl FUN_1000a8d2(ushort * param_1, undefined2 * param_2)
 * body: 1000a8d2-1000a951
 */

ulonglong __cdecl FUN_1000a8d2(ushort *param_1,undefined2 *param_2)

{
  ulonglong uVar1;
  
  FUN_1000a2f7(*param_1);
  FUN_1000a2f7(param_1[1]);
  FUN_1000a2f7(param_1[2]);
  uVar1 = FUN_1000a325();
  *param_2 = (short)uVar1;
  return uVar1 & 0xffffffff00000000;
}



/* ==== FUN_1000a952 @ 1000a952 ==== 
 * signature: ulonglong __cdecl FUN_1000a952(ushort * param_1, undefined2 * param_2)
 * body: 1000a952-1000ab4a
 */

/* WARNING: Removing unreachable block (ram,0x1000aa90) */
/* WARNING: Removing unreachable block (ram,0x1000aab8) */
/* WARNING: Removing unreachable block (ram,0x1000aac9) */
/* WARNING: Removing unreachable block (ram,0x1000aaa1) */

ulonglong __cdecl FUN_1000a952(ushort *param_1,undefined2 *param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  
  FUN_1000a2f7(*param_1);
  FUN_1000a2f7(param_1[1]);
  FUN_1000a2f7(param_1[2]);
  lVar1 = FUN_1000a325();
  *param_2 = (short)lVar1;
  lVar1 = FUN_1000a325();
  param_2[1] = (short)lVar1;
  uVar2 = FUN_1000a325();
  param_2[2] = (short)uVar2;
  return uVar2 & 0xffffffff00000000;
}



/* ==== FUN_1000ab4b @ 1000ab4b ==== 
 * signature: ulonglong __cdecl FUN_1000ab4b(ushort * param_1, undefined2 * param_2)
 * body: 1000ab4b-1000ad28
 */

/* WARNING: Removing unreachable block (ram,0x1000ac62) */
/* WARNING: Removing unreachable block (ram,0x1000ac8a) */
/* WARNING: Removing unreachable block (ram,0x1000ac9b) */
/* WARNING: Removing unreachable block (ram,0x1000ac73) */

ulonglong __cdecl FUN_1000ab4b(ushort *param_1,undefined2 *param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  
  FUN_1000a2f7(*param_1);
  FUN_1000a2f7(param_1[1]);
  FUN_1000a2f7(param_1[2]);
  lVar1 = FUN_1000a325();
  *param_2 = (short)lVar1;
  lVar1 = FUN_1000a325();
  param_2[1] = (short)lVar1;
  uVar2 = FUN_1000a325();
  param_2[2] = (short)uVar2;
  return uVar2 & 0xffffffff00000000;
}



/* ==== FUN_1000ad29 @ 1000ad29 ==== 
 * signature: undefined4 __stdcall FUN_1000ad29(void)
 * body: 1000ad29-1000ad3d
 */

undefined4 FUN_1000ad29(void)

{
  return 1;
}



/* ==== FUN_1000ad3e @ 1000ad3e ==== 
 * signature: undefined4 __cdecl FUN_1000ad3e(undefined2 * param_1, undefined2 * param_2)
 * body: 1000ad3e-1000ad77
 */

undefined4 __cdecl FUN_1000ad3e(undefined2 *param_1,undefined2 *param_2)

{
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  param_2[2] = param_1[2];
  return 0;
}



/* ==== FUN_1000ad78 @ 1000ad78 ==== 
 * signature: undefined4 __stdcall FUN_1000ad78(void)
 * body: 1000ad78-1000ad8c
 */

undefined4 FUN_1000ad78(void)

{
  return 1;
}



/* ==== FUN_1000ad8d @ 1000ad8d ==== 
 * signature: undefined4 __stdcall FUN_1000ad8d(void)
 * body: 1000ad8d-1000ada1
 */

undefined4 FUN_1000ad8d(void)

{
  return 1;
}



/* ==== FUN_1000ada2 @ 1000ada2 ==== 
 * signature: undefined4 __cdecl FUN_1000ada2(int param_1, int param_2, undefined4 param_3, undefined4 param_4)
 * body: 1000ada2-1000aeb0
 */

undefined4 __cdecl FUN_1000ada2(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  code *local_44 [4];
  code *local_34;
  code *local_30;
  code *local_2c;
  code *local_28 [4];
  code *local_18;
  code *local_14;
  code *local_10;
  undefined1 local_c [8];
  
  local_28[0] = FUN_1000ad3e;
  local_28[1] = FUN_1000a5ef;
  local_28[2] = FUN_1000a1a0;
  local_28[3] = FUN_1000a7c9;
  local_18 = FUN_1000a379;
  local_14 = FUN_1000a49f;
  local_10 = FUN_1000ad8d;
  local_44[0] = FUN_1000ad3e;
  local_44[1] = FUN_1000ab4b;
  local_44[2] = FUN_1000a7de;
  local_44[3] = FUN_1000ad29;
  local_34 = FUN_1000a8d2;
  local_30 = FUN_1000a952;
  local_2c = FUN_1000ad78;
  if ((((param_1 < 0) || (6 < param_1)) || (param_2 < 0)) || (6 < param_2)) {
    uVar1 = 1;
  }
  else {
    iVar2 = (*local_28[param_1])(param_3,local_c);
    iVar3 = (*local_44[param_2])(local_c,param_4);
    if ((iVar2 == 1) || (iVar3 == 1)) {
      uVar1 = 1;
    }
    else if ((iVar2 == 2) || (iVar3 == 2)) {
      uVar1 = 2;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}



/* ==== FUN_1000aec0 @ 1000aec0 ==== 
 * signature: undefined1 __cdecl FUN_1000aec0(int * param_1, undefined4 * param_2)
 * body: 1000aec0-1000b782
 */

undefined1 __cdecl FUN_1000aec0(int *param_1,undefined4 *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined3 extraout_var;
  undefined4 *unaff_FS_OFFSET;
  uint local_544 [64];
  uint local_444 [64];
  undefined1 local_344 [256];
  undefined1 local_244 [268];
  undefined1 local_138 [4];
  int local_134;
  undefined1 local_130 [4];
  int local_12c;
  int *local_128;
  int local_124;
  undefined1 local_120;
  uint local_11c [64];
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d2a0;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xfffffa58;
  local_128 = (int *)0x0;
  local_130[0] = 0;
  local_8 = 0;
  local_138[0] = 0;
  local_134 = (**(code **)(*param_1 + 0x14))
                        (param_1,3,&local_124,4,s_NumberOfPhotoshopFilters_1001e044);
  if (local_134 == 0) {
    local_120 = 1;
    local_134 = 0;
    for (local_12c = 1; local_12c <= local_124; local_12c = local_12c + 1) {
      FUN_10015179((undefined1 *)local_444,&DAT_1001e060);
      FUN_10014de8(local_11c,(uint *)s_IMoaPixelFilter_Name_1001e064);
      FUN_10014de4(local_11c,local_444);
      iVar3 = (**(code **)(*param_1 + 0x14))(param_1,9,local_544,0x100,local_11c);
      if (iVar3 != 0) {
        FUN_10009fc0(iVar3,0);
      }
      cVar1 = FUN_10002660(local_544,param_2[3],(ushort *)param_2[4]);
      if (cVar1 != '\x01') {
        FUN_10014de8(local_11c,(uint *)s_IMoaPixelFilter_Category_1001e07c);
        FUN_10014de4(local_11c,local_444);
        iVar3 = (**(code **)(*param_1 + 0x14))(param_1,9,local_344,0x100,local_11c);
        if (iVar3 != 0) {
          FUN_10009fc0(iVar3,0);
        }
        FUN_10014de8(local_11c,(uint *)s_PshopFilterInitData_1001e098);
        FUN_10014de4(local_11c,local_444);
        iVar3 = (**(code **)(*param_1 + 0x14))(param_1,8,local_244,0x10c,local_11c);
        if (iVar3 != 0) {
          FUN_10009fc0(iVar3,0);
        }
        FUN_10014de8(local_11c,(uint *)s_IMoaPixelFilter_CanTween_1001e0ac);
        FUN_10014de4(local_11c,local_444);
        iVar3 = (**(code **)(*param_1 + 0x14))(param_1,6,local_130,1,local_11c);
        if (iVar3 != 0) {
          FUN_10009fc0(iVar3,0);
        }
        iVar3 = (**(code **)(*(int *)*param_2 + 0x1c))
                          (*param_2,param_2[1],&DAT_1001d500,&DAT_1001d4d0,&local_128);
        if (iVar3 != 0) {
          FUN_10009fc0(iVar3,0);
        }
        iVar3 = (**(code **)(*local_128 + 0x18))
                          (local_128,8,local_244,0x10c,s_PshopFilterInitData_1001e0c8);
        if (iVar3 != 0) {
          FUN_10009fc0(iVar3,0);
        }
        iVar3 = (**(code **)(*local_128 + 0x18))
                          (local_128,9,local_544,0,s_IMoaPixelFilter_Name_1001e0dc);
        if (iVar3 != 0) {
          FUN_10009fc0(iVar3,0);
        }
        iVar3 = (**(code **)(*local_128 + 0x18))
                          (local_128,9,local_344,0,s_IMoaPixelFilter_Category_1001e0f4);
        if (iVar3 != 0) {
          FUN_10009fc0(iVar3,0);
        }
        iVar3 = (**(code **)(*local_128 + 0x18))
                          (local_128,6,local_130,1,s_IMoaPixelFilter_CanTween_1001e110);
        if (iVar3 != 0) {
          FUN_10009fc0(iVar3,0);
        }
        local_138[0] = 0;
        iVar3 = (**(code **)(*local_128 + 0x18))
                          (local_128,6,local_138,1,s_IMoaPixelFilter_IsMoaNative_1001e12c);
        if (iVar3 != 0) {
          FUN_10009fc0(iVar3,0);
        }
      }
    }
  }
  else {
    iVar3 = (**(code **)(*param_1 + 0x14))
                      (param_1,3,&local_124,4,s_NumberOfThunkedPhotoshopFilters_1001e148);
    if ((iVar3 == 0) && (bVar2 = FUN_10006e07(), CONCAT31(extraout_var,bVar2) != 0)) {
      local_120 = 1;
      for (local_12c = 1; local_12c <= local_124; local_12c = local_12c + 1) {
        FUN_10014de8(local_444,(uint *)s__Thunked__1001e168);
        FUN_10015179((undefined1 *)local_444,&DAT_1001e174);
        FUN_10014de8(local_11c,(uint *)s_IMoaPixelFilter_Name_1001e178);
        FUN_10014de4(local_11c,local_444);
        iVar3 = (**(code **)(*param_1 + 0x14))(param_1,9,local_544,0x100,local_11c);
        if (iVar3 != 0) {
          FUN_10009fc0(iVar3,0);
        }
        cVar1 = FUN_10002660(local_544,param_2[3],(ushort *)param_2[4]);
        if (cVar1 != '\x01') {
          FUN_10014de8(local_11c,(uint *)s_IMoaPixelFilter_Category_1001e190);
          FUN_10014de4(local_11c,local_444);
          iVar3 = (**(code **)(*param_1 + 0x14))(param_1,9,local_344,0x100,local_11c);
          if (iVar3 != 0) {
            FUN_10009fc0(iVar3,0);
          }
          FUN_10014de8(local_11c,(uint *)s_PshopFilterInitData_1001e1ac);
          FUN_10014de4(local_11c,local_444);
          iVar3 = (**(code **)(*param_1 + 0x14))(param_1,8,local_244,0x10c,local_11c);
          if (iVar3 != 0) {
            FUN_10009fc0(iVar3,0);
          }
          FUN_10014de8(local_11c,(uint *)s_IMoaPixelFilter_CanTween_1001e1c0);
          FUN_10014de4(local_11c,local_444);
          iVar3 = (**(code **)(*param_1 + 0x14))(param_1,6,local_130,1,local_11c);
          if (iVar3 != 0) {
            FUN_10009fc0(iVar3,0);
          }
          iVar3 = (**(code **)(*(int *)*param_2 + 0x1c))
                            (*param_2,param_2[1],&DAT_1001d510,&DAT_1001d4d0,&local_128);
          if (iVar3 != 0) {
            FUN_10009fc0(iVar3,0);
          }
          iVar3 = (**(code **)(*local_128 + 0x18))
                            (local_128,8,local_244,0x10c,s_PshopFilterInitData_1001e1dc);
          if (iVar3 != 0) {
            FUN_10009fc0(iVar3,0);
          }
          iVar3 = (**(code **)(*local_128 + 0x18))
                            (local_128,9,local_544,0,s_IMoaPixelFilter_Name_1001e1f0);
          if (iVar3 != 0) {
            FUN_10009fc0(iVar3,0);
          }
          iVar3 = (**(code **)(*local_128 + 0x18))
                            (local_128,9,local_344,0,s_IMoaPixelFilter_Category_1001e208);
          if (iVar3 != 0) {
            FUN_10009fc0(iVar3,0);
          }
          iVar3 = (**(code **)(*local_128 + 0x18))
                            (local_128,6,local_130,1,s_IMoaPixelFilter_CanTween_1001e224);
          if (iVar3 != 0) {
            FUN_10009fc0(iVar3,0);
          }
          local_138[0] = 0;
          iVar3 = (**(code **)(*local_128 + 0x18))
                            (local_128,6,local_138,1,s_IMoaPixelFilter_IsMoaNative_1001e240);
          if (iVar3 != 0) {
            FUN_10009fc0(iVar3,0);
          }
        }
      }
    }
    else {
      local_120 = 0;
    }
  }
  *unaff_FS_OFFSET = local_14;
  return local_120;
}



/* ==== FUN_1000b783 @ 1000b783 ==== 
 * signature: undefined __stdcall FUN_1000b783(void)
 * body: 1000b783-1000b79d
 */

void FUN_1000b783(void)

{
  int unaff_EBP;
  
  FUN_10009fec(*(int **)(unaff_EBP + -0x14),(undefined4 *)(unaff_EBP + -0x548),
               (undefined4 *)(unaff_EBP + -0x544));
  return;
}



/* ==== thunk_FUN_1000b7b8 @ 1000b79e ==== 
 * signature: undefined thunk_FUN_1000b7b8(void)
 * body: 1000b79e-1000b7a2
 * thunk to: FUN_1000b7b8
 */

void thunk_FUN_1000b7b8(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_1000b7a3 @ 1000b7a3 ==== 
 * signature: undefined FUN_1000b7a3(void)
 * body: 1000b7a3-1000b7b7
 */

undefined1 FUN_1000b7a3(void)

{
  undefined1 uVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar1 = *(undefined1 *)(unaff_EBP + -0x11c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar1;
}



/* ==== FUN_1000b7b8 @ 1000b7b8 ==== 
 * signature: undefined FUN_1000b7b8(void)
 * body: 1000b7b8-1000b7c6
 */

void FUN_1000b7b8(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_1000b7c7 @ 1000b7c7 ==== 
 * signature: undefined __cdecl FUN_1000b7c7(int * param_1, LPCSTR param_2, int param_3)
 * body: 1000b7c7-1000b9a4
 */

void __cdecl FUN_1000b7c7(int *param_1,LPCSTR param_2,int param_3)

{
  HMODULE hModule;
  undefined4 *unaff_FS_OFFSET;
  LPCSTR local_568;
  int local_564;
  int local_560;
  int *local_55c;
  undefined4 local_558;
  undefined4 local_348;
  undefined1 local_344;
  int local_33c [2];
  undefined4 local_334;
  CHAR local_330 [516];
  undefined1 local_12c;
  undefined4 local_128;
  undefined4 local_24;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001d2b0;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xfffff974;
  local_128 = 0;
  local_24 = 0;
  local_334 = 0;
  local_12c = 0;
  local_344 = 0;
  local_33c[0] = 0;
  local_348 = 0;
  hModule = LoadLibraryExA(param_2,(HANDLE)0x0,2);
  if (hModule != (HMODULE)0x0) {
    local_8 = 0;
    local_568 = param_2;
    local_564 = param_3;
    local_560 = 0;
    local_55c = param_1;
    local_558 = 0x5069504c;
    FUN_1000342e(*(int **)(param_3 + 8),4,local_330,0x100);
    EnumResourceNamesA(hModule,local_330,FUN_1000cef5,(LONG_PTR)&local_568);
    local_33c[0] = local_560;
    if (local_560 == 0) {
      FUN_1000342e(*(int **)(param_3 + 8),6,local_330,0x100);
      local_568 = param_2;
      local_564 = param_3;
      local_560 = 0;
      local_55c = param_1;
      local_558 = 0x3842464d;
      EnumResourceNamesA(hModule,local_330,FUN_1000cef5,(LONG_PTR)&local_568);
    }
    local_33c[0] = local_560;
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 0x18))(param_1,3,local_33c,4,s_NumberOfPhotoshopFilters_1001e25c);
    }
    local_8 = 0xffffffff;
    FreeLibrary(hModule);
  }
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_1000b9a5 @ 1000b9a5 ==== 
 * signature: undefined __stdcall FUN_1000b9a5(void)
 * body: 1000b9a5-1000b9bf
 */

void FUN_1000b9a5(void)

{
  int unaff_EBP;
  
  FUN_10009fec(*(int **)(unaff_EBP + -0x14),(undefined4 *)(unaff_EBP + -0x67c),
               (undefined4 *)(unaff_EBP + -0x678));
  return;
}



/* ==== thunk_FUN_1000ba43 @ 1000b9c0 ==== 
 * signature: undefined thunk_FUN_1000ba43(void)
 * body: 1000b9c0-1000b9c4
 * thunk to: FUN_1000ba43
 */

void thunk_FUN_1000ba43(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_1000b9c5 @ 1000b9c5 ==== 
 * signature: undefined FUN_1000b9c5(void)
 * body: 1000b9c5-1000ba42
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1000b9c5(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  puVar2 = *(undefined1 **)(unaff_EBP + -0x18);
  puVar1 = puVar2;
  if (*(int *)(unaff_EBP + -0x20) != 0) {
    if (*(int *)(unaff_EBP + -0x330) != 0) {
      *(undefined4 *)(unaff_EBP + -0x330) = 0;
    }
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x20);
    puVar1 = puVar2 + -8;
    *(undefined4 *)(puVar2 + -8) = 0x1000b9f7;
    FreeResource(*(HGLOBAL *)(puVar2 + -4));
  }
  puVar2 = puVar1;
  if (*(int *)(unaff_EBP + -0x674) != 0) {
    if (*(int *)(unaff_EBP + -0x670) != 0) {
      *(undefined4 *)(unaff_EBP + -0x670) = 0;
    }
    *(undefined4 *)(puVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x674);
    puVar2 = puVar1 + -8;
    *(undefined4 *)(puVar1 + -8) = 0x1000ba2f;
    FreeResource(*(HGLOBAL *)(puVar1 + -4));
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x66c);
  *(code **)(puVar2 + -8) = FUN_1000ba43;
  FreeLibrary(*(HMODULE *)(puVar2 + -4));
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_1000ba43 @ 1000ba43 ==== 
 * signature: undefined FUN_1000ba43(void)
 * body: 1000ba43-1000ba50
 */

void FUN_1000ba43(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_1000ba51 @ 1000ba51 ==== 
 * signature: undefined __cdecl FUN_1000ba51(int * param_1, uint * param_2, undefined4 * param_3)
 * body: 1000ba51-1000c1d5
 */

void __cdecl FUN_1000ba51(int *param_1,uint *param_2,undefined4 *param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  uint local_868 [64];
  uint local_768 [64];
  undefined4 local_668;
  uint local_660;
  int local_65c;
  uint local_658 [64];
  uint local_558;
  CHAR local_554 [256];
  uint local_454 [65];
  undefined4 local_350;
  int local_34c;
  CHAR local_348 [256];
  undefined1 local_248 [4];
  int local_244;
  int local_240;
  uint local_23c;
  uint local_238;
  uint local_234 [64];
  undefined1 local_134 [4];
  int *local_130;
  uint local_12c;
  CHAR local_128 [256];
  int local_28;
  uint local_24;
  uint *local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001d2c0;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xfffff764;
  local_130 = (int *)0x0;
  local_24 = 0;
  local_240 = 0;
  local_660 = 0;
  local_65c = 0;
  local_134[0] = 0;
  local_248[0] = 0;
  local_28 = 0;
  local_12c = FUN_100074e9(param_2);
  if (local_12c != 0) {
    FUN_1000342e((int *)param_3[2],6,local_348,0x100);
    local_668 = 0;
    local_8 = 0;
    local_244 = 1;
    while( true ) {
      local_238 = FUN_10007199(local_12c,local_244,local_348);
      if (local_238 == 0) break;
      local_28 = local_28 + 1;
      FUN_10014de8(local_454,param_2);
      local_350 = 0x3842464d;
      local_34c = local_244;
      local_24 = FUN_10007572(local_12c,local_238);
      if (local_24 == 0) {
        FUN_10009fc0(0xffffff94,0);
      }
      local_240 = FUN_10007605(local_24);
      if (local_240 == 0) {
        FUN_10009fc0(0xffffff94,0);
      }
      local_20 = (uint *)(local_240 + 2);
      local_23c = FUN_10014c20(local_20);
      if (0xff < local_23c) {
        local_23c = 0xff;
      }
      FUN_10014c70((char *)local_658,(char *)local_20,local_23c);
      *(undefined1 *)((int)local_658 + local_23c) = 0;
      FUN_10007689(local_24);
      local_240 = 0;
      local_24 = 0;
      FUN_1000342e((int *)param_3[2],5,local_554,0x100);
      uVar2 = FUN_10007199(local_12c,local_244,local_554);
      local_660 = FUN_10007572(local_12c,uVar2);
      if (local_660 == 0) {
        FUN_10009fc0(0xffffff94,0);
      }
      local_65c = FUN_10007605(local_660);
      if (local_65c == 0) {
        FUN_10009fc0(0xffffff94,0);
      }
      local_20 = (uint *)(local_65c + 2);
      local_23c = FUN_10014c20(local_20);
      if (0xff < local_23c) {
        local_23c = 0xff;
      }
      FUN_10014c70((char *)local_234,(char *)local_20,local_23c);
      *(undefined1 *)((int)local_234 + local_23c) = 0;
      FUN_10007689(local_660);
      local_65c = 0;
      local_660 = 0;
      iVar3 = FUN_10014c20(local_234);
      if (iVar3 == 0) {
        FUN_1000342e((int *)param_3[2],1,(LPSTR)local_234,0x100);
      }
      FUN_1000342e((int *)param_3[2],0xb,local_128,0x100);
      local_558 = FUN_10007199(local_12c,local_244,local_128);
      if (local_558 == 0) {
        local_558 = FUN_10007199(local_12c,1,local_128);
        if (local_558 == 0) {
          local_134[0] = 0;
        }
        else {
          local_134[0] = 1;
        }
      }
      else {
        local_134[0] = 1;
      }
      if (param_1 != (int *)0x0) {
        FUN_10014de8(local_868,(uint *)s__Thunked__1001e278);
        FUN_10015179((undefined1 *)local_868,&DAT_1001e284);
        FUN_10014de8(local_768,(uint *)s_IMoaPixelFilter_Name_1001e288);
        FUN_10014de4(local_768,local_868);
        (**(code **)(*param_1 + 0x18))(param_1,9,local_658,0,local_768);
        FUN_10014de8(local_768,(uint *)s_IMoaPixelFilter_Category_1001e2a0);
        FUN_10014de4(local_768,local_868);
        (**(code **)(*param_1 + 0x18))(param_1,9,local_234,0,local_768);
        FUN_10014de8(local_768,(uint *)s_IMoaPixelFilter_CanTween_1001e2bc);
        FUN_10014de4(local_768,local_868);
        (**(code **)(*param_1 + 0x18))(param_1,6,local_134,0,local_768);
        FUN_10014de8(local_768,(uint *)s_PshopFilterInitData_1001e2d8);
        FUN_10014de4(local_768,local_868);
        (**(code **)(*param_1 + 0x18))(param_1,8,local_454,0x10c,local_768);
      }
      cVar1 = FUN_10002660(local_658,param_3[3],(ushort *)param_3[4]);
      if (cVar1 == '\0') {
        iVar3 = (**(code **)(*(int *)*param_3 + 0x1c))
                          (*param_3,param_3[1],&DAT_1001d510,&DAT_1001d4d0,&local_130);
        if (iVar3 != 0) {
          FUN_10009fc0(iVar3,0);
        }
        iVar3 = (**(code **)(*local_130 + 0x18))
                          (local_130,8,local_454,0x10c,s_PshopFilterInitData_1001e2ec);
        if (iVar3 != 0) {
          FUN_10009fc0(iVar3,0);
        }
        iVar3 = (**(code **)(*local_130 + 0x18))
                          (local_130,9,local_658,0,s_IMoaPixelFilter_Name_1001e300);
        if (iVar3 != 0) {
          FUN_10009fc0(iVar3,0);
        }
        iVar3 = (**(code **)(*local_130 + 0x18))
                          (local_130,9,local_234,0,s_IMoaPixelFilter_Category_1001e318);
        if (iVar3 != 0) {
          FUN_10009fc0(iVar3,0);
        }
        iVar3 = (**(code **)(*local_130 + 0x18))
                          (local_130,6,local_134,1,s_IMoaPixelFilter_CanTween_1001e334);
        if (iVar3 != 0) {
          FUN_10009fc0(iVar3,0);
        }
        local_248[0] = 0;
        iVar3 = (**(code **)(*local_130 + 0x18))
                          (local_130,6,local_248,1,s_IMoaPixelFilter_IsMoaNative_1001e350);
        if (iVar3 != 0) {
          FUN_10009fc0(iVar3,0);
        }
      }
      local_244 = local_244 + 1;
    }
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 0x18))
                (param_1,3,&local_28,4,s_NumberOfThunkedPhotoshopFilters_1001e36c);
    }
    local_8 = 0xffffffff;
    FUN_100072f9(local_12c);
  }
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_1000c1d6 @ 1000c1d6 ==== 
 * signature: undefined __stdcall FUN_1000c1d6(void)
 * body: 1000c1d6-1000c1f0
 */

void FUN_1000c1d6(void)

{
  int unaff_EBP;
  
  FUN_10009fec(*(int **)(unaff_EBP + -0x14),(undefined4 *)(unaff_EBP + -0x664),
               (undefined4 *)(unaff_EBP + -0x660));
  return;
}



/* ==== thunk_FUN_1000c258 @ 1000c1f1 ==== 
 * signature: undefined thunk_FUN_1000c258(void)
 * body: 1000c1f1-1000c1f5
 * thunk to: FUN_1000c258
 */

void thunk_FUN_1000c258(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_1000c1f6 @ 1000c1f6 ==== 
 * signature: undefined FUN_1000c1f6(void)
 * body: 1000c1f6-1000c257
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1000c1f6(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x23c) != 0) {
    *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x20);
    *(undefined4 *)(iVar1 + -8) = 0x1000c20f;
    FUN_10007689(*(undefined4 *)(iVar1 + -4));
    *(undefined4 *)(unaff_EBP + -0x23c) = 0;
  }
  if (*(int *)(unaff_EBP + -0x658) != 0) {
    *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x65c);
    *(undefined4 *)(iVar1 + -8) = 0x1000c235;
    FUN_10007689(*(undefined4 *)(iVar1 + -4));
    *(undefined4 *)(unaff_EBP + -0x658) = 0;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x128);
  *(undefined4 *)(iVar1 + -8) = 0x1000c255;
  FUN_100072f9(*(undefined4 *)(iVar1 + -4));
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_1000c258 @ 1000c258 ==== 
 * signature: undefined FUN_1000c258(void)
 * body: 1000c258-1000c265
 */

void FUN_1000c258(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_1000c266 @ 1000c266 ==== 
 * signature: undefined __cdecl FUN_1000c266(uint * param_1, undefined4 * param_2, int param_3)
 * body: 1000c266-1000c52c
 */

void __cdecl FUN_1000c266(uint *param_1,undefined4 *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  DWORD DVar3;
  uint uVar4;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  BOOL BVar5;
  uint local_558 [65];
  uint local_454 [65];
  _WIN32_FIND_DATAA local_350;
  undefined4 local_210;
  uint local_20c [65];
  uint local_108 [65];
  
  if (param_3 < 1) {
    FUN_10014de8(local_20c,param_1);
    iVar2 = FUN_10014c20(local_20c);
    if (*(char *)((int)local_20c + iVar2 + -1) != '\\') {
      FUN_10014de4(local_20c,(uint *)&DAT_1001e38c);
    }
    local_350.dwFileAttributes = 0x90;
    FUN_10014de8(local_108,local_20c);
    FUN_10014de4(local_108,(uint *)&DAT_1001e390);
    local_210 = FindFirstFileA((LPCSTR)local_108,&local_350);
    if (local_210 != (HANDLE)0xffffffff) {
      do {
        FUN_10014de8(local_454,local_20c);
        FUN_10014de4(local_454,(uint *)local_350.cFileName);
        bVar1 = FUN_1000c9d1(local_454);
        if (bVar1) {
          iVar2 = FUN_1000da8b((LPCSTR)local_454,local_558);
          if (-1 < iVar2) {
            DVar3 = GetFileAttributesA((LPCSTR)local_558);
            if ((DVar3 & 0x10) != 0) {
              FUN_1000c266(local_558,param_2,param_3);
            }
            uVar4 = FUN_1000c888(local_558);
            if ((uVar4 & 0xff) != 0) {
              uVar4 = FUN_1000de66(local_558);
              if ((uVar4 & 0xff) == 0) {
                bVar1 = FUN_10006e07();
                if (CONCAT31(extraout_var,bVar1) != 0) {
                  FUN_1000ba51((int *)0x0,local_558,param_2);
                }
              }
              else {
                FUN_1000b7c7((int *)0x0,(LPCSTR)local_558,(int)param_2);
              }
            }
          }
        }
        else {
          if ((((local_350.dwFileAttributes & 0x10) != 0) &&
              (iVar2 = _strcmp(local_350.cFileName,&DAT_1001e394), iVar2 != 0)) &&
             (iVar2 = _strcmp(local_350.cFileName,&DAT_1001e398), iVar2 != 0)) {
            FUN_1000c266(local_454,param_2,param_3 + 1);
          }
          uVar4 = FUN_1000c888((uint *)local_350.cFileName);
          if ((uVar4 & 0xff) != 0) {
            uVar4 = FUN_1000de66(local_454);
            if ((uVar4 & 0xff) == 0) {
              bVar1 = FUN_10006e07();
              if (CONCAT31(extraout_var_00,bVar1) != 0) {
                FUN_1000ba51((int *)0x0,local_454,param_2);
              }
            }
            else {
              FUN_1000b7c7((int *)0x0,(LPCSTR)local_454,(int)param_2);
            }
          }
        }
        BVar5 = FindNextFileA(local_210,&local_350);
      } while (BVar5 != 0);
      FindClose(local_210);
    }
  }
  return;
}



/* ==== FUN_1000c52d @ 1000c52d ==== 
 * signature: undefined4 __cdecl FUN_1000c52d(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 1000c52d-1000c54f
 */

undefined4 __cdecl
FUN_1000c52d(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  *param_4 = param_3;
  return 0;
}



/* ==== FUN_1000c550 @ 1000c550 ==== 
 * signature: undefined1 __cdecl FUN_1000c550(HMODULE param_1, HRSRC param_2, void * param_3, int param_4, void * param_5, int param_6)
 * body: 1000c550-1000c726;1000c731-1000c7af
 */

undefined1 __cdecl
FUN_1000c550(HMODULE param_1,HRSRC param_2,void *param_3,int param_4,void *param_5,int param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int local_38;
  int local_34;
  uint local_30;
  short local_2c [2];
  int local_28;
  LPVOID local_24;
  int local_20;
  char local_1c;
  HGLOBAL local_18;
  int local_14;
  uint local_10;
  bool local_c;
  size_t local_8;
  
  local_34 = 0;
  local_c = false;
  local_1c = '\0';
  local_18 = LoadResource(param_1,param_2);
  if (local_18 != (HGLOBAL)0x0) {
    local_24 = LockResource(local_18);
    FID_conflict__memcpy(local_2c,local_24,2);
    local_14 = 2;
    if (local_2c[0] == 3) {
      iVar2 = FUN_10014c20((uint *)((int)local_24 + 2));
      local_14 = local_14 + iVar2 + 1;
    }
    local_14 = local_14 + 4;
    FID_conflict__memcpy(&local_28,(void *)(local_14 + (int)local_24),4);
    local_14 = local_14 + 4;
    for (; (local_1c == '\0' && (local_34 < local_28)); local_34 = local_34 + 1) {
      local_14 = local_14 + 4;
      FID_conflict__memcpy(&local_20,(void *)(local_14 + (int)local_24),4);
      local_14 = local_14 + 8;
      FID_conflict__memcpy(&local_10,(void *)(local_14 + (int)local_24),4);
      iVar2 = local_14 + 4;
      if (local_20 == 0x63617467) {
        local_30 = (uint)*(char *)(iVar2 + (int)local_24);
        local_8 = local_30;
        if (param_6 - 1U < local_30) {
          local_8 = param_6 - 1;
        }
        iVar1 = local_14 + 5;
        local_14 = iVar2;
        FID_conflict__memcpy(param_5,(void *)((int)local_24 + iVar1),local_8);
        *(undefined1 *)(local_8 + (int)param_5) = 0;
        iVar2 = local_14;
      }
      else if (local_20 == 0x6b696e64) {
        local_14 = iVar2;
        FID_conflict__memcpy(&local_38,(void *)(iVar2 + (int)local_24),4);
        if (local_38 != 0x3842464d) {
          local_1c = '\x01';
        }
        local_c = local_38 == 0x3842464d;
        iVar2 = local_14;
      }
      else if (local_20 == 0x6e616d65) {
        local_30 = (uint)*(char *)(iVar2 + (int)local_24);
        local_8 = local_30;
        if (param_4 - 1U < local_30) {
          local_8 = param_4 - 1;
        }
        iVar1 = local_14 + 5;
        local_14 = iVar2;
        FID_conflict__memcpy(param_3,(void *)((int)local_24 + iVar1),local_8);
        *(undefined1 *)(local_8 + (int)param_3) = 0;
        iVar2 = local_14;
      }
      local_14 = iVar2;
      local_14 = local_14 + local_10;
      uVar3 = (int)local_10 >> 0x1f;
      if (((local_10 ^ uVar3) - uVar3 & 3 ^ uVar3) != uVar3) {
        local_14 = local_14 + (4 - (((local_10 ^ uVar3) - uVar3 & 3 ^ uVar3) - uVar3));
      }
    }
    FreeResource(local_18);
  }
  return local_c;
}



/* ==== FUN_1000c7b0 @ 1000c7b0 ==== 
 * signature: bool __cdecl FUN_1000c7b0(LPSTR param_1, DWORD param_2, int * param_3, char param_4)
 * body: 1000c7b0-1000c887
 */

bool __cdecl FUN_1000c7b0(LPSTR param_1,DWORD param_2,int *param_3,char param_4)

{
  DWORD DVar1;
  CHAR local_30c [260];
  CHAR local_208 [256];
  CHAR local_108 [256];
  CHAR local_8 [4];
  
  local_8[0] = '\0';
  if (param_4 == '\x01') {
    FUN_1000342e(param_3,0x10,local_108,0x100);
  }
  else {
    FUN_1000342e(param_3,8,local_108,0x100);
  }
  FUN_1000342e(param_3,9,local_208,0x100);
  FUN_1000342e(param_3,10,local_30c,0x100);
  DVar1 = GetPrivateProfileStringA(local_208,local_30c,local_8,param_1,param_2,local_108);
  return DVar1 != 0;
}



/* ==== FUN_1000c888 @ 1000c888 ==== 
 * signature: undefined4 __cdecl FUN_1000c888(uint * param_1)
 * body: 1000c888-1000c9d0
 */

uint __cdecl FUN_1000c888(uint *param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  ushort *unaff_EDI;
  uint local_10 [2];
  uint local_8;
  
  iVar2 = FUN_10014c20(param_1);
  FUN_10014de8(local_10,(uint *)(iVar2 + -4 + (int)param_1));
  for (local_8 = 0; local_8 < 5; local_8 = local_8 + 1) {
    uVar1 = _Widen(*(char *)((int)local_10 + local_8),unaff_EDI);
    *(char *)((int)local_10 + local_8) = (char)uVar1;
  }
  iVar2 = _strcmp((char *)local_10,&DAT_1001e39c);
  if (iVar2 == 0) {
    uVar3 = 1;
  }
  else {
    iVar2 = _strcmp((char *)local_10,&DAT_1001e3a4);
    if (iVar2 == 0) {
      uVar3 = 1;
    }
    else {
      iVar2 = _strcmp((char *)local_10,&DAT_1001e3ac);
      if (iVar2 == 0) {
        uVar3 = 1;
      }
      else {
        iVar2 = _strcmp((char *)local_10,&DAT_1001e3b4);
        if (iVar2 == 0) {
          uVar3 = 1;
        }
        else {
          iVar2 = _strcmp((char *)local_10,&DAT_1001e3bc);
          if (iVar2 == 0) {
            uVar3 = 1;
          }
          else {
            iVar2 = _strcmp((char *)local_10,&DAT_1001e3c4);
            if (iVar2 == 0) {
              uVar3 = 1;
            }
            else {
              uVar3 = _strcmp((char *)local_10,&DAT_1001e3cc);
              if (uVar3 == 0) {
                uVar3 = 1;
              }
              else {
                uVar3 = uVar3 & 0xffffff00;
              }
            }
          }
        }
      }
    }
  }
  return uVar3;
}



/* ==== FUN_1000c9d1 @ 1000c9d1 ==== 
 * signature: bool __cdecl FUN_1000c9d1(uint * param_1)
 * body: 1000c9d1-1000ca0e;1000ca14-1000ca1f
 */

bool __cdecl FUN_1000c9d1(uint *param_1)

{
  int iVar1;
  
  iVar1 = FUN_10014c20(param_1);
  iVar1 = _strcmp((char *)(iVar1 + -4 + (int)param_1),&DAT_1001e3d4);
  return iVar1 == 0;
}



/* ==== FUN_1000ca20 @ 1000ca20 ==== 
 * signature: int __cdecl FUN_1000ca20(int * param_1, ushort * param_2)
 * body: 1000ca20-1000ce43
 */

int __cdecl FUN_1000ca20(int *param_1,ushort *param_2)

{
  ushort uVar1;
  DWORD DVar2;
  int iVar3;
  int iVar4;
  HFILE hFile;
  undefined4 *unaff_FS_OFFSET;
  ushort *puVar5;
  int local_140;
  uint *local_134;
  int local_130;
  undefined4 local_12c;
  uint local_128 [65];
  uint *local_24;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001d2d0;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xfffffea4;
  local_24 = (uint *)0x0;
  DVar2 = GetModuleFileNameA(DAT_1001e4e0,(LPSTR)local_128,0x104);
  if (DVar2 == 0) {
    iVar3 = FUN_1000cee6();
    return iVar3;
  }
  local_130 = FUN_10014c20(local_128);
  do {
    iVar3 = local_130;
    local_130 = iVar3 + -1;
    if (local_130 < 1) goto LAB_1000caeb;
  } while (*(char *)((int)local_128 + iVar3 + -1) != '\\');
  *(undefined1 *)((int)local_128 + iVar3) = 0;
LAB_1000caeb:
  iVar3 = FUN_10014c20(local_128);
  iVar3 = 0x104 - iVar3;
  iVar4 = FUN_10014c20(local_128);
  FUN_1000342e(param_1,0x11,(LPSTR)((int)local_128 + iVar4),iVar3);
  hFile = _lopen((LPCSTR)local_128,0);
  if (hFile != -1) {
    local_8 = 0;
    local_12c = _llseek(hFile,0,2);
    _llseek(hFile,0,0);
    iVar3 = (**(code **)(*(int *)param_2 + 0x10))(param_2,local_12c + 1);
    if (iVar3 == 0) {
      FUN_10009fc0(0xffffff94,0);
    }
    puVar5 = param_2;
    local_24 = (uint *)(**(code **)(*(int *)param_2 + 0x20))(param_2,iVar3);
    _lread(hFile,local_24,local_12c);
    *(undefined1 *)(local_12c + (int)local_24) = 0;
    for (local_130 = 0; local_130 < (int)local_12c; local_130 = local_130 + 1) {
      if ((*(char *)(local_130 + (int)local_24) == '\r') &&
         (*(char *)(local_130 + 1 + (int)local_24) == '\n')) {
        *(undefined1 *)(local_130 + (int)local_24) = 0;
        FID_conflict__memcpy
                  ((void *)(local_130 + 1 + (int)local_24),(void *)(local_130 + 2 + (int)local_24),
                   (local_12c - local_130) - 2);
        local_12c = local_12c - 1;
      }
      else {
        uVar1 = _Widen(*(char *)(local_130 + (int)local_24),puVar5);
        *(char *)(local_130 + (int)local_24) = (char)uVar1;
      }
    }
    local_130 = 0;
    local_140 = 0;
    for (local_134 = local_24; (char)*local_134 != '\0';
        local_134 = (uint *)((int)local_134 + local_20 + 1)) {
      iVar4 = FUN_10014c20(local_134);
      local_130 = local_130 + iVar4;
      local_20 = iVar4;
      if ((((2 < iVar4) && (*(char *)(iVar4 + -1 + (int)local_134) == '.')) &&
          (*(char *)(iVar4 + -2 + (int)local_134) == '.')) &&
         (*(char *)(iVar4 + -3 + (int)local_134) == '.')) {
        local_20 = iVar4 + -3;
      }
      if (local_20 != iVar4) {
        local_140 = local_140 + 1;
        *(undefined1 *)(local_20 + (int)local_134) = 0;
        FID_conflict__memcpy
                  ((void *)((int)local_134 + local_20 + 1),(void *)((int)local_134 + iVar4 + 1),
                   local_12c - local_130);
        FUN_10014bdc((undefined4 *)(local_12c + local_140 * -3 + (int)local_24),0,3);
      }
    }
    (**(code **)(*(int *)param_2 + 0x24))(param_2,iVar3);
    local_24 = (uint *)0x0;
    _lclose(hFile);
    local_8 = 0xffffffff;
    iVar3 = FUN_1000cee6();
    return iVar3;
  }
  iVar3 = FUN_1000cee6();
  return iVar3;
}



/* ==== FUN_1000ce44 @ 1000ce44 ==== 
 * signature: undefined __stdcall FUN_1000ce44(void)
 * body: 1000ce44-1000ce5e
 */

void FUN_1000ce44(void)

{
  int unaff_EBP;
  
  FUN_10009fec(*(int **)(unaff_EBP + -0x14),(undefined4 *)(unaff_EBP + -0x148),
               (undefined4 *)(unaff_EBP + -0x144));
  return;
}



/* ==== thunk_FUN_1000cee6 @ 1000ce5f ==== 
 * signature: undefined __stdcall thunk_FUN_1000cee6(void)
 * body: 1000ce5f-1000ce63
 * thunk to: FUN_1000cee6
 */

void thunk_FUN_1000cee6(void)

{
  FUN_1000cee6();
  return;
}



/* ==== FUN_1000ce64 @ 1000ce64 ==== 
 * signature: undefined FUN_1000ce64(void)
 * body: 1000ce64-1000cee5
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1000ce64(void)

{
  code *pcVar1;
  undefined1 *puVar2;
  undefined4 *puVar4;
  undefined1 *puVar5;
  int unaff_EBP;
  undefined4 *puVar3;
  
  puVar2 = *(undefined1 **)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x134) != 0) {
    if (*(int *)(unaff_EBP + -0x20) != 0) {
      *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x134);
      *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + 0xc);
      pcVar1 = *(code **)(**(int **)(unaff_EBP + 0xc) + 0x24);
      puVar3 = (undefined4 *)(puVar2 + -0xc);
      puVar2 = puVar2 + -0xc;
      *puVar3 = 0x1000ce91;
      (*pcVar1)();
    }
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x134);
    *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + 0xc);
    pcVar1 = *(code **)(**(int **)(unaff_EBP + 0xc) + 0x14);
    puVar4 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar4 = 0x1000cea4;
    (*pcVar1)();
  }
  puVar5 = puVar2;
  if (*(int *)(unaff_EBP + -0x140) != 0) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x140);
    puVar5 = puVar2 + -8;
    *(undefined4 *)(puVar2 + -8) = 0x1000cebe;
    _lclose(*(HFILE *)(puVar2 + -4));
  }
  *(undefined4 *)(puVar5 + -4) = *(undefined4 *)(unaff_EBP + -0x144);
  *(undefined4 *)(puVar5 + -8) = *(undefined4 *)(unaff_EBP + -0x148);
  *(undefined4 *)(puVar5 + -0xc) = 0x1000ced1;
  FUN_10009fc0(*(undefined4 *)(puVar5 + -8),*(undefined4 *)(puVar5 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1000cee6();
  return;
}



/* ==== FUN_1000cee6 @ 1000cee6 ==== 
 * signature: undefined __stdcall FUN_1000cee6(void)
 * body: 1000cee6-1000cef4
 */

void FUN_1000cee6(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_1000cef5 @ 1000cef5 ==== 
 * signature: undefined4 __cdecl FUN_1000cef5(HMODULE param_1, LPCSTR param_2, LPCSTR param_3, undefined4 * param_4)
 * body: 1000cef5-1000d6c5
 */

undefined4 __cdecl FUN_1000cef5(HMODULE param_1,LPCSTR param_2,LPCSTR param_3,undefined4 *param_4)

{
  char cVar1;
  undefined4 uVar2;
  HRSRC hResInfo;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  uint local_770 [64];
  uint local_670 [64];
  undefined4 local_570;
  HGLOBAL local_568;
  LPVOID local_564;
  undefined4 *local_560;
  uint local_55c [64];
  HRSRC local_45c;
  CHAR local_458 [256];
  uint local_358 [65];
  undefined4 local_254;
  LPCSTR local_250;
  int local_24c;
  undefined1 local_248 [4];
  undefined4 *local_244;
  LPVOID local_240;
  char local_23c;
  uint local_238;
  uint local_234 [64];
  undefined1 local_134 [4];
  HRSRC local_130;
  int *local_12c;
  CHAR local_128 [256];
  LPCSTR local_28;
  HGLOBAL local_24;
  uint *local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001d2e0;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xfffff85c;
  local_12c = (int *)0x0;
  local_24 = (HGLOBAL)0x0;
  local_568 = (HGLOBAL)0x0;
  local_240 = (LPVOID)0x0;
  local_564 = (LPVOID)0x0;
  local_244 = param_4;
  local_560 = (undefined4 *)param_4[1];
  local_130 = FindResourceA(param_1,param_3,param_2);
  if (local_130 == (HRSRC)0x0) {
    uVar2 = FUN_1000d74d();
    return uVar2;
  }
  local_570 = 0;
  local_8 = 0;
  local_28 = param_3;
  if (local_244[4] == 0x5069504c) {
    local_23c = FUN_1000c550(param_1,local_130,local_55c,0x100,local_234,0x100);
  }
  else if (local_244[4] == 0x3842464d) {
    local_23c = '\x01';
    local_24 = LoadResource(param_1,local_130);
    if (local_24 == (HGLOBAL)0x0) {
      FUN_10009fc0(0xffffff94,0);
    }
    local_240 = LockResource(local_24);
    if (local_240 == (LPVOID)0x0) {
      FUN_10009fc0(0xffffff94,0);
    }
    local_20 = (uint *)((int)local_240 + 2);
    local_238 = FUN_10014c20(local_20);
    if (0xff < local_238) {
      local_238 = 0xff;
    }
    FUN_10014c70((char *)local_55c,(char *)local_20,local_238);
    *(undefined1 *)((int)local_55c + local_238) = 0;
    local_240 = (LPVOID)0x0;
    FreeResource(local_24);
    local_24 = (HGLOBAL)0x0;
    FUN_1000342e((int *)local_560[2],5,local_458,0x100);
    hResInfo = FindResourceA(param_1,param_3,local_458);
    local_568 = LoadResource(param_1,hResInfo);
    if (local_568 == (HGLOBAL)0x0) {
      FUN_10009fc0(0xffffff94,0);
    }
    local_564 = LockResource(local_568);
    if (local_564 == (LPVOID)0x0) {
      FUN_10009fc0(0xffffff94,0);
    }
    local_20 = (uint *)((int)local_564 + 2);
    local_238 = FUN_10014c20(local_20);
    if (0xff < local_238) {
      local_238 = 0xff;
    }
    FUN_10014c70((char *)local_234,(char *)local_20,local_238);
    *(undefined1 *)((int)local_234 + local_238) = 0;
    local_564 = (LPVOID)0x0;
    FreeResource(local_568);
    local_568 = (HGLOBAL)0x0;
  }
  if (local_23c == '\x01') {
    FUN_10014de8(local_358,(uint *)*local_244);
    local_254 = local_244[4];
    local_250 = local_28;
    iVar3 = FUN_10014c20(local_234);
    if (iVar3 == 0) {
      FUN_1000342e((int *)local_560[2],1,(LPSTR)local_234,0x100);
    }
    FUN_1000342e(*(int **)(local_244[1] + 8),0xb,local_128,0x100);
    local_45c = FindResourceA(param_1,(LPCSTR)((uint)local_28 & 0xffff),local_128);
    if (local_45c == (HRSRC)0x0) {
      local_24c = 0;
      EnumResourceNamesA(param_1,local_128,FUN_1000c52d,(LONG_PTR)&local_24c);
      if (local_24c == 0) {
        local_134[0] = 0;
      }
      else {
        local_134[0] = 1;
      }
    }
    else {
      local_134[0] = 1;
    }
    local_244[2] = local_244[2] + 1;
    if (local_244[3] != 0) {
      FUN_10015179((undefined1 *)local_670,&DAT_1001e3dc);
      FUN_10014de8(local_770,(uint *)s_IMoaPixelFilter_Name_1001e3e0);
      FUN_10014de4(local_770,local_670);
      (**(code **)(*(int *)local_244[3] + 0x18))(local_244[3],9,local_55c,0,local_770);
      FUN_10014de8(local_770,(uint *)s_IMoaPixelFilter_Category_1001e3f8);
      FUN_10014de4(local_770,local_670);
      (**(code **)(*(int *)local_244[3] + 0x18))(local_244[3],9,local_234,0,local_770);
      FUN_10014de8(local_770,(uint *)s_IMoaPixelFilter_CanTween_1001e414);
      FUN_10014de4(local_770,local_670);
      (**(code **)(*(int *)local_244[3] + 0x18))(local_244[3],6,local_134,1,local_770);
      FUN_10014de8(local_770,(uint *)s_PshopFilterInitData_1001e430);
      FUN_10014de4(local_770,local_670);
      (**(code **)(*(int *)local_244[3] + 0x18))(local_244[3],8,local_358,0x10c,local_770);
    }
    cVar1 = FUN_10002660(local_55c,local_560[3],(ushort *)local_560[4]);
    if (cVar1 == '\0') {
      iVar3 = (**(code **)(*(int *)*local_560 + 0x1c))
                        (*local_560,local_560[1],&DAT_1001d500,&DAT_1001d4d0,&local_12c);
      if (iVar3 != 0) {
        FUN_10009fc0(iVar3,0);
      }
      iVar3 = (**(code **)(*local_12c + 0x18))
                        (local_12c,8,local_358,0x10c,s_PshopFilterInitData_1001e444);
      if (iVar3 != 0) {
        FUN_10009fc0(iVar3,0);
      }
      iVar3 = (**(code **)(*local_12c + 0x18))
                        (local_12c,9,local_55c,0,s_IMoaPixelFilter_Name_1001e458);
      if (iVar3 != 0) {
        FUN_10009fc0(iVar3,0);
      }
      iVar3 = (**(code **)(*local_12c + 0x18))
                        (local_12c,9,local_234,0,s_IMoaPixelFilter_Category_1001e470);
      if (iVar3 != 0) {
        FUN_10009fc0(iVar3,0);
      }
      iVar3 = (**(code **)(*local_12c + 0x18))
                        (local_12c,6,local_134,1,s_IMoaPixelFilter_CanTween_1001e48c);
      if (iVar3 != 0) {
        FUN_10009fc0(iVar3,0);
      }
      local_248[0] = 0;
      iVar3 = (**(code **)(*local_12c + 0x18))
                        (local_12c,6,local_248,1,s_IMoaPixelFilter_IsMoaNative_1001e4a8);
      if (iVar3 != 0) {
        FUN_10009fc0(iVar3,0);
      }
    }
  }
  local_8 = 0xffffffff;
  uVar2 = FUN_1000d74d();
  return uVar2;
}



/* ==== FUN_1000d6c6 @ 1000d6c6 ==== 
 * signature: undefined __stdcall FUN_1000d6c6(void)
 * body: 1000d6c6-1000d6e0
 */

void FUN_1000d6c6(void)

{
  int unaff_EBP;
  
  FUN_10009fec(*(int **)(unaff_EBP + -0x14),(undefined4 *)(unaff_EBP + -0x56c),
               (undefined4 *)(unaff_EBP + -0x568));
  return;
}



/* ==== thunk_FUN_1000d74d @ 1000d6e1 ==== 
 * signature: undefined __stdcall thunk_FUN_1000d74d(void)
 * body: 1000d6e1-1000d6e5
 * thunk to: FUN_1000d74d
 */

void thunk_FUN_1000d74d(void)

{
  FUN_1000d74d();
  return;
}



/* ==== FUN_1000d6e6 @ 1000d6e6 ==== 
 * signature: undefined FUN_1000d6e6(void)
 * body: 1000d6e6-1000d74c
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1000d6e6(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int unaff_EBP;
  
  puVar1 = *(undefined1 **)(unaff_EBP + -0x18);
  puVar2 = puVar1;
  if (*(int *)(unaff_EBP + -0x20) != 0) {
    *(undefined4 *)(puVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x20);
    puVar2 = puVar1 + -8;
    *(undefined4 *)(puVar1 + -8) = 0x1000d70e;
    FreeResource(*(HGLOBAL *)(puVar1 + -4));
  }
  if (*(int *)(unaff_EBP + -0x564) != 0) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x564);
    *(undefined4 *)(puVar2 + -8) = 0x1000d73c;
    FreeResource(*(HGLOBAL *)(puVar2 + -4));
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1000d74d();
  return;
}



/* ==== FUN_1000d74d @ 1000d74d ==== 
 * signature: undefined __stdcall FUN_1000d74d(void)
 * body: 1000d74d-1000d75b
 */

void FUN_1000d74d(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_1000d75c @ 1000d75c ==== 
 * signature: undefined4 __stdcall FUN_1000d75c(int * param_1, uint * param_2)
 * body: 1000d75c-1000d9f5
 */

undefined4 FUN_1000d75c(int *param_1,uint *param_2)

{
  undefined1 *puVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined3 extraout_var;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *in_stack_00000018;
  int local_12c;
  undefined4 local_128;
  undefined4 local_24;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001d2f0;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xfffffeb4;
  local_24 = 0;
  if (param_2 == (uint *)0x0) {
    local_1c = &stack0xfffffeb4;
    uVar4 = FUN_1000da7a();
    return uVar4;
  }
  if ((in_stack_00000018[0x46] == 0) || (puVar1 = &stack0xfffffeb4, in_stack_00000018[0x88] == 0)) {
    FUN_10014de8(&local_128,param_2);
    local_20 = FUN_10014c20(&local_128);
    for (local_12c = 0; local_12c < local_20; local_12c = local_12c + 1) {
      uVar5 = FUN_10014f3f((int)*(char *)((int)&local_128 + local_12c));
      *(char *)((int)&local_128 + local_12c) = (char)uVar5;
    }
    for (local_12c = local_20; 0 < local_12c; local_12c = local_12c + -1) {
      if (*(char *)((int)&local_128 + local_12c) == '\\') {
        *(undefined1 *)((int)&local_128 + local_12c + 1) = 0;
        break;
      }
    }
    puVar1 = local_1c;
    if (local_12c != 0) {
      if (in_stack_00000018[0x46] == 0) {
        iVar6 = _strcmp((char *)&local_128,(char *)(in_stack_00000018 + 5));
        if (iVar6 == 0) {
          in_stack_00000018[0x46] = 1;
        }
      }
      puVar1 = local_1c;
      if (in_stack_00000018[0x88] == 0) {
        iVar6 = _strcmp((char *)&local_128,(char *)(in_stack_00000018 + 0x47));
        puVar1 = local_1c;
        if (iVar6 == 0) {
          in_stack_00000018[0x88] = 1;
        }
      }
    }
  }
  local_1c = puVar1;
  uVar5 = FUN_1000c888(param_2);
  if ((uVar5 & 0xff) == 0) {
    uVar4 = FUN_1000da7a();
    return uVar4;
  }
  local_8 = 0;
  cVar2 = FUN_1000aec0(param_1,in_stack_00000018);
  if (cVar2 == '\0') {
    uVar5 = FUN_1000de66(param_2);
    if ((uVar5 & 0xff) == 0) {
      bVar3 = FUN_10006e07();
      if (CONCAT31(extraout_var,bVar3) != 0) {
        FUN_1000ba51(param_1,param_2,in_stack_00000018);
      }
    }
    else {
      FUN_1000b7c7(param_1,(LPCSTR)param_2,(int)in_stack_00000018);
    }
  }
  local_8 = 0xffffffff;
  uVar4 = FUN_1000da7a();
  return uVar4;
}



/* ==== FUN_1000d9f6 @ 1000d9f6 ==== 
 * signature: undefined __stdcall FUN_1000d9f6(void)
 * body: 1000d9f6-1000da10
 */

void FUN_1000d9f6(void)

{
  int unaff_EBP;
  
  FUN_10009fec(*(int **)(unaff_EBP + -0x14),(undefined4 *)(unaff_EBP + -0x138),
               (undefined4 *)(unaff_EBP + -0x134));
  return;
}



/* ==== thunk_FUN_1000da7a @ 1000da11 ==== 
 * signature: undefined __stdcall thunk_FUN_1000da7a(void)
 * body: 1000da11-1000da15
 * thunk to: FUN_1000da7a
 */

void thunk_FUN_1000da7a(void)

{
  FUN_1000da7a();
  return;
}



/* ==== FUN_1000da16 @ 1000da16 ==== 
 * signature: undefined FUN_1000da16(void)
 * body: 1000da16-1000da43
 */

void FUN_1000da16(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x13c) = *(undefined4 *)(unaff_EBP + -0x138);
  if ((*(int *)(unaff_EBP + -0x13c) == -0x7ffbfffe) || (*(int *)(unaff_EBP + -0x13c) == -0x6c)) {
    *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x138);
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x20) = 0;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1000da7a();
  return;
}



/* ==== thunk_FUN_1000da6b @ 1000da44 ==== 
 * signature: undefined thunk_FUN_1000da6b(void)
 * body: 1000da44-1000da48
 * thunk to: FUN_1000da6b
 */

void thunk_FUN_1000da6b(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1000da7a();
  return;
}



/* ==== FUN_1000da49 @ 1000da49 ==== 
 * signature: undefined FUN_1000da49(void)
 * body: 1000da49-1000da6a
 */

void FUN_1000da49(void)

{
  int unaff_EBP;
  
  if ((*(int *)(unaff_EBP + -0x13c) == -0x7ffbfffe) || (*(int *)(unaff_EBP + -0x13c) == -0x6c)) {
    *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x138);
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x20) = 0;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1000da7a();
  return;
}



/* ==== FUN_1000da6b @ 1000da6b ==== 
 * signature: undefined FUN_1000da6b(void)
 * body: 1000da6b-1000da79
 */

void FUN_1000da6b(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1000da7a();
  return;
}



/* ==== FUN_1000da7a @ 1000da7a ==== 
 * signature: undefined __stdcall FUN_1000da7a(void)
 * body: 1000da7a-1000da8a
 */

void FUN_1000da7a(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_1000da8b @ 1000da8b ==== 
 * signature: undefined4 __cdecl FUN_1000da8b(LPCSTR param_1, uint * param_2)
 * body: 1000da8b-1000dd64
 */

undefined4 __cdecl FUN_1000da8b(LPCSTR param_1,uint *param_2)

{
  HRESULT HVar1;
  int iVar2;
  HWND pHVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uVar4;
  undefined1 local_474 [320];
  int *local_334;
  int *local_330;
  WCHAR local_32c [262];
  uint local_120 [65];
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d300;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xfffffb64;
  local_334 = (int *)0x0;
  local_330 = (int *)0x0;
  local_8 = 0;
  *(undefined1 *)param_2 = 0;
  HVar1 = CoCreateInstance((IID *)&DAT_1001d580,(LPUNKNOWN)0x0,1,(IID *)&DAT_1001d760,&local_334);
  if (HVar1 < 0) {
    HVar1 = CoCreateInstance((IID *)&DAT_1001d580,(LPUNKNOWN)0x0,1,(IID *)&DAT_1001d760,&local_334);
    if (HVar1 != 0) {
      FUN_10009fc0(HVar1,0);
    }
  }
  iVar2 = (**(code **)*local_334)(local_334,&DAT_1001d8b0,&local_330);
  if (iVar2 < 0) {
    iVar2 = (**(code **)*local_334)(local_334,&DAT_1001d8b0,&local_330);
    if (iVar2 != 0) {
      FUN_10009fc0(iVar2,0);
    }
  }
  MultiByteToWideChar(0,0,param_1,-1,local_32c,0x104);
  iVar2 = (**(code **)(*local_330 + 0x14))(local_330,local_32c,0);
  if (iVar2 < 0) {
    iVar2 = (**(code **)(*local_330 + 0x14))(local_330,local_32c,0);
    if (iVar2 != 0) {
      FUN_10009fc0(iVar2,0);
    }
  }
  uVar4 = 3;
  pHVar3 = GetActiveWindow();
  iVar2 = (**(code **)(*local_334 + 0x4c))(local_334,pHVar3,uVar4);
  if (iVar2 < 0) {
    uVar4 = 3;
    pHVar3 = GetActiveWindow();
    iVar2 = (**(code **)(*local_334 + 0x4c))(local_334,pHVar3,uVar4);
    if (iVar2 != 0) {
      FUN_10009fc0(iVar2,0);
    }
  }
  iVar2 = (**(code **)(*local_334 + 0xc))(local_334,local_120,0x104,local_474,2);
  if (iVar2 < 0) {
    iVar2 = (**(code **)(*local_334 + 0xc))(local_334,local_120,0x104,local_474,2);
    if (iVar2 != 0) {
      FUN_10009fc0(iVar2,0);
    }
  }
  FUN_10014de8(param_2,local_120);
  (**(code **)(*local_330 + 8))(local_330);
  local_330 = (int *)0x0;
  (**(code **)(*local_334 + 8))(local_334);
  *unaff_FS_OFFSET = local_14;
  return 0;
}



/* ==== FUN_1000dd65 @ 1000dd65 ==== 
 * signature: undefined __stdcall FUN_1000dd65(void)
 * body: 1000dd65-1000dd7f
 */

void FUN_1000dd65(void)

{
  int unaff_EBP;
  
  FUN_10009fec(*(int **)(unaff_EBP + -0x14),(undefined4 *)(unaff_EBP + -0x478),
               (undefined4 *)(unaff_EBP + -0x474));
  return;
}



/* ==== thunk_FUN_1000de01 @ 1000dd80 ==== 
 * signature: undefined thunk_FUN_1000de01(void)
 * body: 1000dd80-1000dd84
 * thunk to: FUN_1000de01
 */

void thunk_FUN_1000de01(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_1000dd85 @ 1000dd85 ==== 
 * signature: undefined FUN_1000dd85(void)
 * body: 1000dd85-1000de00
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_1000dd85(void)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *puVar4;
  
  puVar3 = *(undefined1 **)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x32c) != 0) {
    *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x32c);
    pcVar1 = *(code **)(**(int **)(unaff_EBP + -0x32c) + 8);
    puVar4 = (undefined4 *)(puVar3 + -8);
    puVar3 = puVar3 + -8;
    *puVar4 = 0x1000dda7;
    (*pcVar1)();
  }
  if (*(int *)(unaff_EBP + -0x330) != 0) {
    *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x330);
    pcVar1 = *(code **)(**(int **)(unaff_EBP + -0x330) + 8);
    *(undefined4 *)(puVar3 + -8) = 0x1000ddc6;
    (*pcVar1)();
  }
  **(undefined1 **)(unaff_EBP + 0xc) = 0;
  *(undefined4 *)(unaff_EBP + -0x120) = *(undefined4 *)(unaff_EBP + -0x478);
  if (-1 < *(int *)(unaff_EBP + -0x120)) {
    *(undefined4 *)(unaff_EBP + -0x120) = 0x80070057;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar2 = *(undefined4 *)(unaff_EBP + -0x120);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar2;
}



/* ==== FUN_1000de01 @ 1000de01 ==== 
 * signature: undefined FUN_1000de01(void)
 * body: 1000de01-1000de0f
 */

void FUN_1000de01(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_1000de10 @ 1000de10 ==== 
 * signature: undefined1 __stdcall FUN_1000de10(void)
 * body: 1000de10-1000de65
 */

undefined1 FUN_1000de10(void)

{
  int *local_10;
  HRESULT local_c;
  undefined1 local_8;
  
  local_10 = (int *)0x0;
  local_8 = 0;
  local_c = CoCreateInstance((IID *)&DAT_1001d580,(LPUNKNOWN)0x0,1,(IID *)&DAT_1001d760,&local_10);
  if (-1 < local_c) {
    (**(code **)(*local_10 + 8))(local_10);
    local_8 = 1;
  }
  return local_8;
}



/* ==== FUN_1000de66 @ 1000de66 ==== 
 * signature: undefined4 __cdecl FUN_1000de66(undefined4 param_1)
 * body: 1000de66-1000deb5;1000debb-1000dec6
 */

uint __cdecl FUN_1000de66(undefined4 param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  uint uVar2;
  
  bVar1 = FUN_10006e07();
  if (CONCAT31(extraout_var,bVar1) == 0) {
    uVar2 = CONCAT31(extraout_var,1);
  }
  else {
    uVar2 = FUN_100074e9(param_1);
    if (uVar2 == 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = FUN_100072f9(uVar2);
      uVar2 = uVar2 & 0xffffff00;
    }
  }
  return uVar2;
}



/* ==== FUN_1000dec7 @ 1000dec7 ==== 
 * signature: undefined4 __stdcall FUN_1000dec7(void)
 * body: 1000dec7-1000dee4
 */

undefined4 FUN_1000dec7(void)

{
  return 0;
}



/* ==== FUN_1000dee5 @ 1000dee5 ==== 
 * signature: undefined __stdcall FUN_1000dee5(void)
 * body: 1000dee5-1000def1
 */

void FUN_1000dee5(void)

{
  return;
}



/* ==== FUN_1000def2 @ 1000def2 ==== 
 * signature: undefined4 __stdcall FUN_1000def2(int param_1, int * param_2, undefined4 param_3)
 * body: 1000def2-1000e360
 */

undefined4 FUN_1000def2(int param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 *unaff_FS_OFFSET;
  ushort *local_480;
  int *local_47c;
  undefined4 local_478;
  int *local_474;
  int local_470;
  undefined4 local_46c;
  undefined4 local_468;
  undefined4 local_364;
  undefined4 local_360;
  int local_25c;
  char local_258;
  int local_254;
  uint local_250 [66];
  int local_148;
  undefined1 local_144;
  char local_140;
  char local_13c;
  int local_138;
  HRESULT local_134;
  int *local_130;
  undefined4 local_12c;
  UINT local_128;
  uint local_124 [66];
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001d310;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xfffffb64;
  local_480 = (ushort *)0x0;
  local_130 = *(int **)(*(int *)(param_1 + 4) + 8);
  local_12c = 0;
  local_254 = 0;
  local_140 = '\0';
  local_144 = 0;
  local_128 = SetErrorMode(1);
  iVar2 = FUN_1000a0ec();
  if (iVar2 == 0) goto LAB_1000e416;
  local_8 = 0;
  local_134 = CoInitialize((LPVOID)0x0);
  if ((local_134 == 0) || (local_134 == 1)) {
    local_140 = '\x01';
  }
  iVar2 = (**(code **)*local_130)(local_130,&DAT_1001d420,&local_480);
  if (iVar2 != 0) {
    FUN_10009fc0(iVar2,0);
  }
  local_254 = FUN_1000ca20(local_130,local_480);
  local_13c = FUN_1000c7b0((LPSTR)local_250,0x105,local_130,'\0');
  local_258 = FUN_1000c7b0((LPSTR)local_124,0x105,local_130,'\x01');
  local_47c = param_2;
  local_478 = param_3;
  local_474 = local_130;
  local_470 = local_254;
  local_46c = local_480;
  local_468._0_1_ = 0;
  if (local_13c != '\0') {
    local_138 = FUN_10014c20(local_250);
    for (local_148 = 0; local_148 < local_138; local_148 = local_148 + 1) {
      uVar3 = FUN_10014f3f((int)*(char *)((int)local_250 + local_148));
      *(char *)((int)local_250 + local_148) = (char)uVar3;
    }
    FUN_10014de8(&local_468,local_250);
    if (*(char *)((int)&local_46c + local_138 + 3) != '\\') {
      *(undefined1 *)((int)&local_468 + local_138) = 0x5c;
      *(undefined1 *)((int)&local_468 + local_138 + 1) = 0;
    }
  }
  local_364 = 0;
  local_360._0_1_ = 0;
  if (local_258 != '\0') {
    local_138 = FUN_10014c20(local_124);
    for (local_148 = 0; local_148 < local_138; local_148 = local_148 + 1) {
      uVar3 = FUN_10014f3f((int)*(char *)((int)local_124 + local_148));
      *(char *)((int)local_124 + local_148) = (char)uVar3;
    }
    FUN_10014de8(&local_360,local_124);
    if (*(char *)((int)&local_364 + local_138 + 3) != '\\') {
      *(undefined1 *)((int)&local_360 + local_138) = 0x5c;
      *(undefined1 *)((int)&local_360 + local_138 + 1) = 0;
    }
  }
  local_25c = 0;
  (**(code **)(*param_2 + 0xc))(param_2,FUN_1000d75c,&local_47c);
  if (local_140 == '\0') {
LAB_1000e26f:
    if ((local_13c == '\x01') && (local_364 == 0)) {
      FUN_1000c266(local_250,&local_47c,0);
    }
    if ((local_258 == '\x01') && (local_25c == 0)) {
      FUN_1000c266(local_124,&local_47c,0);
    }
  }
  else {
    cVar1 = FUN_1000de10();
    if (cVar1 == '\0') goto LAB_1000e26f;
  }
  (**(code **)(*param_2 + 0x18))(param_2,param_3);
  if (local_254 != 0) {
    (**(code **)(*(int *)local_480 + 0x14))(local_480,local_254);
    local_254 = 0;
  }
  (**(code **)(*(int *)local_480 + 8))(local_480);
  local_480 = (ushort *)0x0;
  if (local_140 == '\x01') {
    CoUninitialize();
    local_140 = '\0';
  }
  local_8 = 0xffffffff;
  FUN_1000a158();
LAB_1000e416:
  SetErrorMode(local_128);
  *unaff_FS_OFFSET = local_14;
  return local_12c;
}



/* ==== FUN_1000e361 @ 1000e361 ==== 
 * signature: undefined __stdcall FUN_1000e361(void)
 * body: 1000e361-1000e37b
 */

void FUN_1000e361(void)

{
  int unaff_EBP;
  
  FUN_10009fec(*(int **)(unaff_EBP + -0x14),(undefined4 *)(unaff_EBP + -0x488),
               (undefined4 *)(unaff_EBP + -0x484));
  return;
}



/* ==== thunk_FUN_1000e42e @ 1000e37c ==== 
 * signature: undefined thunk_FUN_1000e42e(void)
 * body: 1000e37c-1000e380
 * thunk to: FUN_1000e42e
 */

void thunk_FUN_1000e42e(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_1000e381 @ 1000e381 ==== 
 * signature: undefined FUN_1000e381(void)
 * body: 1000e381-1000e42d
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_1000e381(void)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *puVar4;
  
  puVar3 = *(undefined1 **)(unaff_EBP + -0x18);
  if (*(char *)(unaff_EBP + -0x13c) == '\x01') {
    puVar4 = (undefined4 *)(puVar3 + -4);
    puVar3 = puVar3 + -4;
    *puVar4 = 0x1000e39b;
    CoUninitialize();
    *(undefined1 *)(unaff_EBP + -0x13c) = 0;
  }
  if (*(int *)(unaff_EBP + -0x47c) != 0) {
    if (*(int *)(unaff_EBP + -0x250) != 0) {
      *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x250);
      *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(unaff_EBP + -0x47c);
      pcVar1 = *(code **)(**(int **)(unaff_EBP + -0x47c) + 0x14);
      puVar5 = (undefined4 *)(puVar3 + -0xc);
      puVar3 = puVar3 + -0xc;
      *puVar5 = 0x1000e3d5;
      (*pcVar1)();
    }
    *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x47c);
    pcVar1 = *(code **)(**(int **)(unaff_EBP + -0x47c) + 8);
    puVar6 = (undefined4 *)(puVar3 + -8);
    puVar3 = puVar3 + -8;
    *puVar6 = 0x1000e3e7;
    (*pcVar1)();
  }
  *(undefined4 *)(unaff_EBP + -0x128) = *(undefined4 *)(unaff_EBP + -0x488);
  if (*(int *)(unaff_EBP + -0x128) == 0) {
    *(undefined4 *)(unaff_EBP + -0x128) = 0x80040001;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(puVar3 + -4) = 0x1000e416;
  FUN_1000a158();
  *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x124);
  *(undefined4 *)(puVar3 + -8) = 0x1000e423;
  SetErrorMode(*(UINT *)(puVar3 + -4));
  uVar2 = *(undefined4 *)(unaff_EBP + -0x128);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar2;
}



/* ==== FUN_1000e42e @ 1000e42e ==== 
 * signature: undefined FUN_1000e42e(void)
 * body: 1000e42e-1000e43e
 */

void FUN_1000e42e(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_1000e440 @ 1000e440 ==== 
 * signature: undefined __cdecl FUN_1000e440(int param_1)
 * body: 1000e440-1000e55a
 */

void __cdecl FUN_1000e440(int param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x40);
  sVar1 = *(short *)(param_1 + 8);
  sVar2 = *(short *)(param_1 + 0x12);
  if ((*(short *)(iVar3 + 0x80) == 4) &&
     ((sVar1 < 3 || ((sVar1 == 3 && (*(short *)(param_1 + 10) < 1)))))) {
    FUN_10009fc0(0x800455f0,0);
  }
  if ((sVar1 < 4) && ((*(short *)(iVar3 + 0x80) == 5 || (*(short *)(iVar3 + 0x80) == 6)))) {
    FUN_10009fc0(0x800455f0,0);
  }
  if ((sVar2 != 0) && (((int)sVar2 & 1 << (*(byte *)(iVar3 + 0x80) & 0x1f)) == 0)) {
    FUN_10009fc0(0x800455f0,0);
  }
  if (*(short *)(iVar3 + 0x80) == 0) {
    FUN_10009fc0(0x800455f0,0);
  }
  return;
}



/* ==== FUN_1000e55b @ 1000e55b ==== 
 * signature: undefined __cdecl FUN_1000e55b(int * param_1, int * param_2, int param_3, short * param_4, int param_5, int param_6, int param_7, byte param_8)
 * body: 1000e55b-1000e62b;1000e636-1000e816
 */

void __cdecl
FUN_1000e55b(int *param_1,int *param_2,int param_3,short *param_4,int param_5,int param_6,
            int param_7,byte param_8)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  int local_174;
  int local_16c;
  int local_168;
  undefined4 local_164 [5];
  short local_150;
  char local_14a;
  byte local_40;
  char local_3c;
  int local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  int local_28;
  byte local_24;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d320;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xfffffe74;
  local_2c = 0;
  local_8 = 0;
  local_164[0] = 2;
  (**(code **)(*param_1 + 0x1c))(param_1,local_164);
  if (local_14a == '\0') {
    FUN_10009fc0(0xffffff94,0);
  }
  if (local_150 == 3) {
    local_174 = 2;
    local_34 = 3;
  }
  else {
    if (local_150 != 4) goto FUN_1000e88e;
    local_174 = 3;
    local_34 = 4;
  }
  (**(code **)(*param_1 + 0x14))
            (param_1,(int)param_4[1],(int)*param_4,(int)param_4[3],(int)param_4[2],local_34,local_34
             ,&local_28,&local_2c);
  if (local_2c == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  iVar1 = (**(code **)(*param_2 + 0x20))(param_2,local_2c);
  if (param_6 < local_174) {
    local_174 = param_6;
  }
  local_20 = param_3;
  for (local_16c = (int)*param_4; local_16c < param_4[2]; local_16c = local_16c + 1) {
    local_38 = local_20;
    for (local_168 = (int)param_4[1]; local_168 < param_4[3]; local_168 = local_168 + 1) {
      local_24 = *(byte *)(((local_16c - *param_4) * local_28 - (int)param_4[1]) + local_168 + iVar1
                          );
      for (local_30 = param_5; local_30 <= local_174; local_30 = local_30 + 1) {
        local_40 = *(byte *)((local_30 - param_5) + local_38);
        local_3c = (char)((int)((uint)local_40 - (uint)param_8) / (int)(uint)local_24) + param_8;
        *(char *)((local_30 - param_5) + local_38) = local_3c;
      }
      local_38 = local_38 + (param_6 - param_5) + 1;
    }
    local_20 = local_20 + param_7;
  }
  (**(code **)(*param_2 + 0x24))(param_2,local_2c);
  (**(code **)(*param_2 + 0x14))(param_2,local_2c);
FUN_1000e88e:
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_1000e817 @ 1000e817 ==== 
 * signature: undefined __stdcall FUN_1000e817(void)
 * body: 1000e817-1000e831
 */

void FUN_1000e817(void)

{
  int unaff_EBP;
  
  FUN_10009fec(*(int **)(unaff_EBP + -0x14),(undefined4 *)(unaff_EBP + -0x178),
               (undefined4 *)(unaff_EBP + -0x174));
  return;
}



/* ==== thunk_FUN_1000e88e @ 1000e832 ==== 
 * signature: undefined thunk_FUN_1000e88e(void)
 * body: 1000e832-1000e836
 * thunk to: FUN_1000e88e
 */

void thunk_FUN_1000e88e(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_1000e837 @ 1000e837 ==== 
 * signature: undefined FUN_1000e837(void)
 * body: 1000e837-1000e88d
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1000e837(void)

{
  code *pcVar1;
  undefined1 *puVar2;
  undefined4 *puVar4;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *puVar3;
  
  puVar2 = *(undefined1 **)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x28) != 0) {
    if (*(int *)(unaff_EBP + -0x16c) != 0) {
      *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x28);
      *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + 0xc);
      pcVar1 = *(code **)(**(int **)(unaff_EBP + 0xc) + 0x24);
      puVar3 = (undefined4 *)(puVar2 + -0xc);
      puVar2 = puVar2 + -0xc;
      *puVar3 = 0x1000e861;
      (*pcVar1)();
    }
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x28);
    *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + 0xc);
    pcVar1 = *(code **)(**(int **)(unaff_EBP + 0xc) + 0x14);
    puVar4 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar4 = 0x1000e871;
    (*pcVar1)();
  }
  *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x174);
  *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + -0x178);
  *(undefined4 *)(puVar2 + -0xc) = 0x1000e884;
  FUN_10009fc0(*(undefined4 *)(puVar2 + -8),*(undefined4 *)(puVar2 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_1000e88e @ 1000e88e ==== 
 * signature: undefined FUN_1000e88e(void)
 * body: 1000e88e-1000e89b
 */

void FUN_1000e88e(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_1000e89c @ 1000e89c ==== 
 * signature: undefined4 __cdecl FUN_1000e89c(int param_1)
 * body: 1000e89c-1000e8ec;1000e8f7-1000e91c
 */

undefined4 __cdecl FUN_1000e89c(int param_1)

{
  int iVar1;
  bool local_8;
  
  local_8 = false;
  iVar1 = (int)*(short *)(param_1 + 0x80);
  if (iVar1 == 3) {
    iVar1 = (int)*(short *)(param_1 + 0x14);
    local_8 = 3 < iVar1;
  }
  else if (iVar1 == 4) {
    iVar1 = (int)*(short *)(param_1 + 0x14);
    local_8 = 4 < iVar1;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),local_8);
}



/* ==== FUN_1000e91d @ 1000e91d ==== 
 * signature: undefined4 __cdecl FUN_1000e91d(int * param_1, short * param_2)
 * body: 1000e91d-1000e99d
 */

undefined4 __cdecl FUN_1000e91d(int *param_1,short *param_2)

{
  undefined4 local_8;
  
  local_8 = 0;
  if (((param_1 != (int *)0x0) && (*param_2 < param_2[2])) && (param_2[1] < param_2[3])) {
    (**(code **)(*param_1 + 0xc))
              (param_1,(int)param_2[1],(int)*param_2,(int)param_2[3],(int)param_2[2],&local_8);
  }
  return local_8;
}



/* ==== FUN_1000e99e @ 1000e99e ==== 
 * signature: undefined __cdecl FUN_1000e99e(short * param_1, uint param_2, uint param_3, undefined4 * param_4, int * param_5, int * param_6)
 * body: 1000e99e-1000ebfd
 */

void __cdecl
FUN_1000e99e(short *param_1,uint param_2,uint param_3,undefined4 *param_4,int *param_5,int *param_6)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  int local_48;
  short local_44;
  int local_34;
  short local_30;
  int local_2c;
  uint local_28;
  int local_20;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d330;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_8 = 0;
  iVar1 = ((param_3 + 1) - param_2) * ((int)param_1[3] - (int)param_1[1]);
  *param_6 = iVar1;
  iVar1 = (**(code **)(*(int *)*param_4 + 0xc))(*param_4,((int)param_1[2] - (int)*param_1) * iVar1);
  if (iVar1 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  local_20 = (**(code **)(*(int *)*param_4 + 0x20))(*param_4,iVar1);
  if (local_20 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  local_48 = (**(code **)(*(int *)*param_4 + 0x20))(*param_4,param_4[6]);
  if (local_48 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  local_48 = ((int)*param_1 - param_4[9]) * param_4[7] + local_48;
  for (local_44 = *param_1; local_44 < param_1[2]; local_44 = local_44 + 1) {
    local_34 = local_20;
    local_2c = ((int)param_1[1] - param_4[8]) * ((param_4[0xd] + 1) - param_4[0xc]) + local_48;
    for (local_30 = param_1[1]; local_30 < param_1[3]; local_30 = local_30 + 1) {
      for (local_28 = param_2; local_28 <= param_3; local_28 = local_28 + 1) {
        *(undefined1 *)((local_28 - param_2) + local_34) = *(undefined1 *)(local_28 + local_2c);
      }
      local_34 = local_34 + ((param_3 + 1) - param_2);
      local_2c = local_2c + ((param_4[0xd] + 1) - param_4[0xc]);
    }
    local_20 = local_20 + *param_6;
    local_48 = local_48 + param_4[7];
  }
  (**(code **)(*(int *)*param_4 + 0x24))(*param_4,iVar1);
  (**(code **)(*(int *)*param_4 + 0x24))(*param_4,param_4[6]);
  *param_5 = iVar1;
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_1000ebfe @ 1000ebfe ==== 
 * signature: undefined __stdcall FUN_1000ebfe(void)
 * body: 1000ebfe-1000ec12
 */

void FUN_1000ebfe(void)

{
  int unaff_EBP;
  
  FUN_10009fec(*(int **)(unaff_EBP + -0x14),(undefined4 *)(unaff_EBP + -0x4c),
               (undefined4 *)(unaff_EBP + -0x48));
  return;
}



/* ==== thunk_FUN_1000ec98 @ 1000ec13 ==== 
 * signature: undefined thunk_FUN_1000ec98(void)
 * body: 1000ec13-1000ec17
 * thunk to: FUN_1000ec98
 */

void thunk_FUN_1000ec98(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_1000ec18 @ 1000ec18 ==== 
 * signature: undefined FUN_1000ec18(void)
 * body: 1000ec18-1000ec97
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1000ec18(void)

{
  code *pcVar1;
  undefined1 *puVar2;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *puVar3;
  
  puVar2 = *(undefined1 **)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x34) != 0) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + 0x14) + 0x18);
    *(undefined4 *)(puVar2 + -8) = **(undefined4 **)(unaff_EBP + 0x14);
    pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 0x14) + 0x24);
    puVar3 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar3 = 0x1000ec3c;
    (*pcVar1)();
  }
  if (*(int *)(unaff_EBP + -0x38) != 0) {
    if (*(int *)(unaff_EBP + -0x20) != 0) {
      *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x38);
      *(undefined4 *)(puVar2 + -8) = **(undefined4 **)(unaff_EBP + 0x14);
      pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 0x14) + 0x24);
      puVar4 = (undefined4 *)(puVar2 + -0xc);
      puVar2 = puVar2 + -0xc;
      *puVar4 = 0x1000ec64;
      (*pcVar1)();
    }
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x38);
    *(undefined4 *)(puVar2 + -8) = **(undefined4 **)(unaff_EBP + 0x14);
    pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 0x14) + 0x14);
    puVar5 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar5 = 0x1000ec78;
    (*pcVar1)();
  }
  **(undefined4 **)(unaff_EBP + 0x18) = 0;
  *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x48);
  *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + -0x4c);
  *(undefined4 *)(puVar2 + -0xc) = 0x1000ec8e;
  FUN_10009fc0(*(undefined4 *)(puVar2 + -8),*(undefined4 *)(puVar2 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_1000ec98 @ 1000ec98 ==== 
 * signature: undefined FUN_1000ec98(void)
 * body: 1000ec98-1000eca5
 */

void FUN_1000ec98(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_1000eca6 @ 1000eca6 ==== 
 * signature: undefined __cdecl FUN_1000eca6(int param_1)
 * body: 1000eca6-1000ed8d
 */

void __cdecl FUN_1000eca6(int param_1)

{
  int iVar1;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  short local_110;
  
  local_128 = 2;
  (**(code **)(**(int **)(param_1 + 8) + 0x1c))(*(undefined4 *)(param_1 + 8),&local_128);
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x2c) = local_120;
  *(undefined4 *)(param_1 + 0x28) = local_124;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(int *)(param_1 + 0x34) = local_110 + -1;
  iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x14))
                    (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x20),
                     *(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28),
                     *(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30),
                     *(undefined4 *)(param_1 + 0x34),param_1 + 0x1c,param_1 + 0x18);
  if (iVar1 != 0) {
    FUN_10009fc0(iVar1,0);
  }
  return;
}



/* ==== FUN_1000ed8e @ 1000ed8e ==== 
 * signature: undefined __cdecl FUN_1000ed8e(undefined4 * param_1, int param_2, short * param_3, int param_4)
 * body: 1000ed8e-1000ef62
 */

void __cdecl FUN_1000ed8e(undefined4 *param_1,int param_2,short *param_3,int param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int local_30;
  short local_2c;
  int local_24;
  int local_1c;
  short local_14;
  short local_10;
  int local_8;
  
  if (param_1[0xe] == 0) {
    local_1c = (**(code **)(*(int *)*param_1 + 0x20))(*param_1,param_1[6]);
    local_30 = (**(code **)(*(int *)*param_1 + 0x20))(*param_1,*(undefined4 *)(param_2 + 4));
    sVar1 = *(short *)(param_2 + 0x16);
    sVar2 = *(short *)(param_2 + 0x14);
    sVar3 = ((short)param_1[0xd] + 1) - (short)param_1[0xc];
    local_1c = ((int)*param_3 - param_1[9]) * param_1[7] + local_1c;
    for (local_2c = *param_3; local_2c < param_3[2]; local_2c = local_2c + 1) {
      local_8 = local_30;
      local_24 = ((int)param_3[1] - param_1[8]) * (int)sVar3 + local_1c;
      for (local_10 = param_3[1]; local_10 < param_3[3]; local_10 = local_10 + 1) {
        for (local_14 = *(short *)(param_2 + 0x14); local_14 <= *(short *)(param_2 + 0x16);
            local_14 = local_14 + 1) {
          *(undefined1 *)(((int)local_14 - param_1[0xc]) + local_24) =
               *(undefined1 *)(((int)local_14 - (int)*(short *)(param_2 + 0x14)) + local_8);
        }
        local_8 = local_8 + (short)((sVar1 + 1) - sVar2);
        local_24 = local_24 + sVar3;
      }
      local_30 = local_30 + param_4;
      local_1c = local_1c + param_1[7];
    }
    (**(code **)(*(int *)*param_1 + 0x24))(*param_1,param_1[6]);
    (**(code **)(*(int *)*param_1 + 0x24))(*param_1,*(undefined4 *)(param_2 + 4));
  }
  else {
    FUN_1001466d(param_1,*(undefined4 *)(param_2 + 4),param_3,(int)*(short *)(param_2 + 0x14),
                 (int)*(short *)(param_2 + 0x16),param_4);
  }
  return;
}



/* ==== FUN_1000ef63 @ 1000ef63 ==== 
 * signature: undefined __cdecl FUN_1000ef63(int param_1)
 * body: 1000ef63-1000efd1
 */

void __cdecl FUN_1000ef63(int param_1)

{
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < 7; local_8 = local_8 + 1) {
    *(undefined1 *)(param_1 + 0x24 + local_8 * 4) = 1;
    *(undefined1 *)(param_1 + 0x25 + local_8 * 4) = 1;
    *(undefined1 *)(param_1 + 0x26 + local_8 * 4) = 0;
    *(byte *)(param_1 + 0x26 + local_8 * 4) = *(byte *)(param_1 + 0x26 + local_8 * 4) | 1;
    *(undefined1 *)(param_1 + 0x27 + local_8 * 4) = 0;
  }
  return;
}



/* ==== FUN_1000efd2 @ 1000efd2 ==== 
 * signature: undefined __cdecl FUN_1000efd2(int param_1, short * param_2, int param_3, int param_4, int param_5)
 * body: 1000efd2-1000f0be
 */

void __cdecl FUN_1000efd2(int param_1,short *param_2,int param_3,int param_4,int param_5)

{
  short local_20;
  short local_1c;
  short local_18;
  int local_14;
  short local_10;
  int local_8;
  
  local_8 = param_1;
  local_20 = (short)param_4;
  if (3 < local_20) {
    local_20 = 3;
  }
  for (local_1c = *param_2; local_1c < param_2[2]; local_1c = local_1c + 1) {
    local_14 = local_8;
    for (local_18 = param_2[1]; local_18 < param_2[3]; local_18 = local_18 + 1) {
      for (local_10 = (short)param_3; local_10 <= local_20; local_10 = local_10 + 1) {
        *(char *)((local_10 - param_3) + local_14) = -1 - *(char *)((local_10 - param_3) + local_14)
        ;
      }
      local_14 = local_14 + (param_4 - param_3) + 1;
    }
    local_8 = local_8 + param_5;
  }
  return;
}



/* ==== FUN_1000f0bf @ 1000f0bf ==== 
 * signature: undefined __cdecl FUN_1000f0bf(int * param_1, int * param_2, int * param_3, undefined4 param_4, short * param_5, int param_6, int param_7, int param_8)
 * body: 1000f0bf-1000f40b
 */

void __cdecl
FUN_1000f0bf(int *param_1,int *param_2,int *param_3,undefined4 param_4,short *param_5,int param_6,
            int param_7,int param_8)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  short local_64;
  undefined4 local_5c;
  byte *local_58;
  byte *local_54;
  byte local_50;
  int local_4c;
  byte local_48;
  int local_44;
  byte *local_40;
  byte *local_3c;
  int local_38;
  short local_34;
  byte *local_30;
  byte *local_2c;
  byte local_28;
  byte *local_24;
  byte *local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d340;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff80;
  local_5c = 0;
  local_4c = 0;
  local_40 = (byte *)0x0;
  local_58 = (byte *)0x0;
  local_24 = (byte *)0x0;
  local_8 = 0;
  if ((*param_5 < param_5[2]) && (param_5[1] < param_5[3])) {
    iVar1 = (**(code **)(*param_1 + 0xc))
                      (param_1,(int)param_5[1],(int)*param_5,(int)param_5[3],(int)param_5[2],
                       &local_4c);
    if (iVar1 != 0) {
      FUN_10009fc0(iVar1,0);
    }
    if (local_4c != 0) {
      iVar1 = (**(code **)(*param_2 + 0x14))
                        (param_2,(int)param_5[1],(int)*param_5,(int)param_5[3],(int)param_5[2],
                         param_6,param_7,&local_44,&local_5c);
      if (iVar1 != 0) {
        FUN_10009fc0(iVar1,0);
      }
      local_58 = (byte *)(**(code **)(*param_3 + 0x20))(param_3,param_4);
      if (local_58 == (byte *)0x0) {
        FUN_10009fc0(0xffffff94,0);
      }
      local_40 = (byte *)(**(code **)(*param_3 + 0x20))(param_3,local_5c);
      if (local_40 == (byte *)0x0) {
        FUN_10009fc0(0xffffff94,0);
      }
      local_24 = (byte *)(**(code **)(*param_3 + 0x20))(param_3,local_4c);
      if (local_24 == (byte *)0x0) {
        FUN_10009fc0(0xffffff94,0);
      }
      local_30 = local_24;
      local_3c = local_58;
      local_20 = local_40;
      for (local_64 = *param_5; local_64 < param_5[2]; local_64 = local_64 + 1) {
        local_2c = local_3c;
        local_54 = local_20;
        for (local_34 = param_5[1]; local_34 < param_5[3]; local_34 = local_34 + 1) {
          for (local_38 = param_6; local_38 <= param_7; local_38 = local_38 + 1) {
            local_48 = *local_54;
            local_28 = *local_2c;
            local_50 = (char)((int)((0xff - (uint)*local_30) * (uint)local_48) / 0xff) +
                       (char)(((uint)*local_30 * (uint)local_28) / 0xff);
            *local_2c = local_50;
            local_2c = local_2c + 1;
            local_54 = local_54 + 1;
          }
          local_30 = local_30 + 1;
        }
        local_3c = local_3c + param_8;
        local_20 = local_20 + local_44;
      }
      (**(code **)(*param_3 + 0x24))(param_3,param_4);
      local_58 = (byte *)0x0;
      (**(code **)(*param_3 + 0x24))(param_3,local_5c);
      local_40 = (byte *)0x0;
      (**(code **)(*param_3 + 0x24))(param_3,local_4c);
      local_24 = (byte *)0x0;
      (**(code **)(*param_3 + 0x14))(param_3,local_4c);
      local_4c = 0;
      (**(code **)(*param_3 + 0x14))(param_3,local_5c);
    }
  }
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_1000f40c @ 1000f40c ==== 
 * signature: undefined __stdcall FUN_1000f40c(void)
 * body: 1000f40c-1000f420
 */

void FUN_1000f40c(void)

{
  int unaff_EBP;
  
  FUN_10009fec(*(int **)(unaff_EBP + -0x14),(undefined4 *)(unaff_EBP + -0x68),
               (undefined4 *)(unaff_EBP + -100));
  return;
}



/* ==== thunk_FUN_1000f4c2 @ 1000f421 ==== 
 * signature: undefined thunk_FUN_1000f4c2(void)
 * body: 1000f421-1000f425
 * thunk to: FUN_1000f4c2
 */

void thunk_FUN_1000f4c2(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_1000f426 @ 1000f426 ==== 
 * signature: undefined FUN_1000f426(void)
 * body: 1000f426-1000f4c1
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1000f426(void)

{
  code *pcVar1;
  undefined1 *puVar2;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *puVar3;
  
  puVar2 = *(undefined1 **)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x58) != 0) {
    if (*(int *)(unaff_EBP + -0x3c) != 0) {
      *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x58);
      *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + 0x10);
      pcVar1 = *(code **)(**(int **)(unaff_EBP + 0x10) + 0x24);
      puVar3 = (undefined4 *)(puVar2 + -0xc);
      puVar2 = puVar2 + -0xc;
      *puVar3 = 0x1000f44d;
      (*pcVar1)();
    }
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x58);
    *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + 0x10);
    pcVar1 = *(code **)(**(int **)(unaff_EBP + 0x10) + 0x14);
    puVar4 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar4 = 0x1000f45d;
    (*pcVar1)();
  }
  if (*(int *)(unaff_EBP + -0x48) != 0) {
    if (*(int *)(unaff_EBP + -0x20) != 0) {
      *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x48);
      *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + 0x10);
      pcVar1 = *(code **)(**(int **)(unaff_EBP + 0x10) + 0x24);
      puVar5 = (undefined4 *)(puVar2 + -0xc);
      puVar2 = puVar2 + -0xc;
      *puVar5 = 0x1000f481;
      (*pcVar1)();
    }
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x48);
    *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + 0x10);
    pcVar1 = *(code **)(**(int **)(unaff_EBP + 0x10) + 0x14);
    puVar6 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar6 = 0x1000f491;
    (*pcVar1)();
  }
  if (*(int *)(unaff_EBP + -0x54) != 0) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + 0x14);
    *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + 0x10);
    pcVar1 = *(code **)(**(int **)(unaff_EBP + 0x10) + 0x24);
    puVar7 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar7 = 0x1000f4ab;
    (*pcVar1)();
  }
  *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -100);
  *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + -0x68);
  *(undefined4 *)(puVar2 + -0xc) = 0x1000f4b8;
  FUN_10009fc0(*(undefined4 *)(puVar2 + -8),*(undefined4 *)(puVar2 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_1000f4c2 @ 1000f4c2 ==== 
 * signature: undefined FUN_1000f4c2(void)
 * body: 1000f4c2-1000f4cf
 */

void FUN_1000f4c2(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_1000f4d0 @ 1000f4d0 ==== 
 * signature: undefined __cdecl FUN_1000f4d0(int * param_1, int * param_2, int param_3, short * param_4, int param_5, int param_6, int param_7, byte param_8)
 * body: 1000f4d0-1000f5a0;1000f5ab-1000f7cb
 */

void __cdecl
FUN_1000f4d0(int *param_1,int *param_2,int param_3,short *param_4,int param_5,int param_6,
            int param_7,byte param_8)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  int local_180;
  int local_174;
  int local_170;
  undefined4 local_168 [5];
  short local_154;
  char local_14e;
  uint local_44;
  int local_40;
  undefined4 local_3c;
  byte local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  byte local_24;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d350;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xfffffe68;
  local_30 = 0;
  local_8 = 0;
  local_168[0] = 2;
  (**(code **)(*param_1 + 0x1c))(param_1,local_168);
  if (local_14e == '\0') {
    FUN_10009fc0(0xffffff94,0);
  }
  if (local_154 == 3) {
    local_180 = 2;
    local_3c = 3;
  }
  else {
    if (local_154 != 4) goto FUN_1000f843;
    local_180 = 3;
    local_3c = 4;
  }
  (**(code **)(*param_1 + 0x14))
            (param_1,(int)param_4[1],(int)*param_4,(int)param_4[3],(int)param_4[2],local_3c,local_3c
             ,&local_28,&local_30);
  if (local_30 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  iVar1 = (**(code **)(*param_2 + 0x20))(param_2,local_30);
  if (param_6 < local_180) {
    local_180 = param_6;
  }
  local_2c = (param_6 - param_5) + 1;
  local_20 = param_3;
  for (local_174 = (int)*param_4; local_174 < param_4[2]; local_174 = local_174 + 1) {
    local_40 = local_20;
    for (local_170 = (int)param_4[1]; local_170 <= param_4[3]; local_170 = local_170 + 1) {
      local_24 = *(byte *)(((local_174 - *param_4) * local_28 - (int)param_4[1]) + local_170 + iVar1
                          );
      for (local_34 = param_5; local_34 <= local_180; local_34 = local_34 + 1) {
        local_38 = *(byte *)((local_34 - param_5) + local_40);
        local_44 = ((uint)local_24 * (uint)local_38 + 0x80) / 0xff;
        *(char *)((local_34 - param_5) + local_40) =
             (char)(((0xff - (uint)local_24) * (uint)param_8 + 0x80) / 0xff) + (char)local_44;
      }
      local_40 = local_40 + local_2c;
    }
    local_20 = local_20 + param_7;
  }
  (**(code **)(*param_2 + 0x24))(param_2,local_30);
  (**(code **)(*param_2 + 0x14))(param_2,local_30);
FUN_1000f843:
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_1000f7cc @ 1000f7cc ==== 
 * signature: undefined __stdcall FUN_1000f7cc(void)
 * body: 1000f7cc-1000f7e6
 */

void FUN_1000f7cc(void)

{
  int unaff_EBP;
  
  FUN_10009fec(*(int **)(unaff_EBP + -0x14),(undefined4 *)(unaff_EBP + -0x184),
               (undefined4 *)(unaff_EBP + -0x180));
  return;
}



/* ==== thunk_FUN_1000f843 @ 1000f7e7 ==== 
 * signature: undefined thunk_FUN_1000f843(void)
 * body: 1000f7e7-1000f7eb
 * thunk to: FUN_1000f843
 */

void thunk_FUN_1000f843(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_1000f7ec @ 1000f7ec ==== 
 * signature: undefined FUN_1000f7ec(void)
 * body: 1000f7ec-1000f842
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1000f7ec(void)

{
  code *pcVar1;
  undefined1 *puVar2;
  undefined4 *puVar4;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *puVar3;
  
  puVar2 = *(undefined1 **)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x2c) != 0) {
    if (*(int *)(unaff_EBP + -0x174) != 0) {
      *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x2c);
      *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + 0xc);
      pcVar1 = *(code **)(**(int **)(unaff_EBP + 0xc) + 0x24);
      puVar3 = (undefined4 *)(puVar2 + -0xc);
      puVar2 = puVar2 + -0xc;
      *puVar3 = 0x1000f816;
      (*pcVar1)();
    }
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x2c);
    *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + 0xc);
    pcVar1 = *(code **)(**(int **)(unaff_EBP + 0xc) + 0x14);
    puVar4 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar4 = 0x1000f826;
    (*pcVar1)();
  }
  *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x180);
  *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + -0x184);
  *(undefined4 *)(puVar2 + -0xc) = 0x1000f839;
  FUN_10009fc0(*(undefined4 *)(puVar2 + -8),*(undefined4 *)(puVar2 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_1000f843 @ 1000f843 ==== 
 * signature: undefined FUN_1000f843(void)
 * body: 1000f843-1000f850
 */

void FUN_1000f843(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_1000f851 @ 1000f851 ==== 
 * signature: undefined __cdecl FUN_1000f851(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 1000f851-1000f89f;1000f8b4-1000f8b8
 */

void __cdecl FUN_1000f851(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (*(int *)(*(int *)(param_3 + 0x40) + 0x54) == 0) {
    switchD_1000fb0d::default();
    return;
  }
  FUN_1000fb00();
  return;
}



/* ==== switchD_1000fb0d::caseD_0 @ 1000f8a0 ==== 
 * signature: undefined __stdcall caseD_0(void)
 * body: 1000f8a0-1000f8b3
 */

void switchD_1000fb0d::caseD_0(void)

{
  FUN_10009fc0(0xffff8a6c,0);
  default();
  return;
}



/* ==== switchD_1000fb0d::default @ 1000f8b9 ==== 
 * signature: undefined __stdcall default(void)
 * body: 1000f8b9-1000f8bd
 * thunk to: switchD_1000fb0d::default
 */

void switchD_1000fb0d::default(void)

{
  return;
}



/* ==== FUN_1000fb00 @ 1000fb00 ==== 
 * signature: undefined __stdcall FUN_1000fb00(void)
 * body: 1000f8be-1000faf5;1000fb00-1000fb13
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

void FUN_1000fb00(void)

{
  char cVar1;
  int unaff_EBP;
  
  cVar1 = (char)unaff_EBP;
  switch(*(undefined4 *)(unaff_EBP + -0x18)) {
  case 0:
    FUN_10009fc0(0xffff8a6c,0);
    switchD_1000fb0d::default();
    return;
  case 1:
    switchD_1000fb0d::default();
    return;
  case 2:
  case 3:
  case 4:
    break;
  case 5:
    switchD_1000fb0d::default();
    return;
  case 6:
    *(undefined1 *)(unaff_EBP + -1) = 0;
    *(undefined1 *)(unaff_EBP + -2) = *(undefined1 *)(unaff_EBP + -1);
    *(undefined1 *)(unaff_EBP + -3) = *(undefined1 *)(unaff_EBP + -2);
    *(undefined1 *)(unaff_EBP + -4) = *(undefined1 *)(unaff_EBP + -3);
    FUN_100101a1(*(int **)(unaff_EBP + 8),*(int **)(unaff_EBP + 0xc),
                 *(int *)(*(int *)(unaff_EBP + -0xc) + 0x54),
                 (short *)(*(int *)(unaff_EBP + -0xc) + 0x40),
                 (int)*(short *)(*(int *)(unaff_EBP + -0xc) + 0x48),
                 (int)*(short *)(*(int *)(unaff_EBP + -0xc) + 0x4a),
                 *(int *)(*(int *)(unaff_EBP + -0xc) + 0x58),cVar1 + -4);
    switchD_1000fb0d::default();
    return;
  case 7:
    *(undefined1 *)(unaff_EBP + -1) = 0x80;
    *(undefined1 *)(unaff_EBP + -2) = *(undefined1 *)(unaff_EBP + -1);
    *(undefined1 *)(unaff_EBP + -3) = *(undefined1 *)(unaff_EBP + -2);
    *(undefined1 *)(unaff_EBP + -4) = *(undefined1 *)(unaff_EBP + -3);
    FUN_100101a1(*(int **)(unaff_EBP + 8),*(int **)(unaff_EBP + 0xc),
                 *(int *)(*(int *)(unaff_EBP + -0xc) + 0x54),
                 (short *)(*(int *)(unaff_EBP + -0xc) + 0x40),
                 (int)*(short *)(*(int *)(unaff_EBP + -0xc) + 0x48),
                 (int)*(short *)(*(int *)(unaff_EBP + -0xc) + 0x4a),
                 *(int *)(*(int *)(unaff_EBP + -0xc) + 0x58),cVar1 + -4);
    switchD_1000fb0d::default();
    return;
  case 8:
    *(undefined1 *)(unaff_EBP + -1) = 0xff;
    *(undefined1 *)(unaff_EBP + -2) = *(undefined1 *)(unaff_EBP + -1);
    *(undefined1 *)(unaff_EBP + -3) = *(undefined1 *)(unaff_EBP + -2);
    *(undefined1 *)(unaff_EBP + -4) = *(undefined1 *)(unaff_EBP + -3);
    FUN_100101a1(*(int **)(unaff_EBP + 8),*(int **)(unaff_EBP + 0xc),
                 *(int *)(*(int *)(unaff_EBP + -0xc) + 0x54),
                 (short *)(*(int *)(unaff_EBP + -0xc) + 0x40),
                 (int)*(short *)(*(int *)(unaff_EBP + -0xc) + 0x48),
                 (int)*(short *)(*(int *)(unaff_EBP + -0xc) + 0x4a),
                 *(int *)(*(int *)(unaff_EBP + -0xc) + 0x58),cVar1 + -4);
    switchD_1000fb0d::default();
    return;
  case 9:
    switchD_1000fb0d::default();
    return;
  case 10:
    *(undefined1 *)(unaff_EBP + -4) = *(undefined1 *)(*(int *)(unaff_EBP + -0xc) + 0x70);
    *(undefined1 *)(unaff_EBP + -3) = *(undefined1 *)(*(int *)(unaff_EBP + -0xc) + 0x71);
    *(undefined1 *)(unaff_EBP + -2) = *(undefined1 *)(*(int *)(unaff_EBP + -0xc) + 0x72);
    *(undefined1 *)(unaff_EBP + -1) = *(undefined1 *)(*(int *)(unaff_EBP + -0xc) + 0x73);
    FUN_100101a1(*(int **)(unaff_EBP + 8),*(int **)(unaff_EBP + 0xc),
                 *(int *)(*(int *)(unaff_EBP + -0xc) + 0x54),
                 (short *)(*(int *)(unaff_EBP + -0xc) + 0x40),
                 (int)*(short *)(*(int *)(unaff_EBP + -0xc) + 0x48),
                 (int)*(short *)(*(int *)(unaff_EBP + -0xc) + 0x4a),
                 *(int *)(*(int *)(unaff_EBP + -0xc) + 0x58),cVar1 + -4);
    switchD_1000fb0d::default();
    return;
  case 0xb:
    *(undefined1 *)(unaff_EBP + -4) = *(undefined1 *)(*(int *)(unaff_EBP + -0xc) + 0x74);
    *(undefined1 *)(unaff_EBP + -3) = *(undefined1 *)(*(int *)(unaff_EBP + -0xc) + 0x75);
    *(undefined1 *)(unaff_EBP + -2) = *(undefined1 *)(*(int *)(unaff_EBP + -0xc) + 0x76);
    *(undefined1 *)(unaff_EBP + -1) = *(undefined1 *)(*(int *)(unaff_EBP + -0xc) + 0x77);
    FUN_100101a1(*(int **)(unaff_EBP + 8),*(int **)(unaff_EBP + 0xc),
                 *(int *)(*(int *)(unaff_EBP + -0xc) + 0x54),
                 (short *)(*(int *)(unaff_EBP + -0xc) + 0x40),
                 (int)*(short *)(*(int *)(unaff_EBP + -0xc) + 0x48),
                 (int)*(short *)(*(int *)(unaff_EBP + -0xc) + 0x4a),
                 *(int *)(*(int *)(unaff_EBP + -0xc) + 0x58),cVar1 + -4);
    switchD_1000fb0d::default();
    return;
  default:
    return;
  }
  if (*(short *)(unaff_EBP + -0x10) == 2) {
    *(undefined1 *)(unaff_EBP + -0x14) = 0;
  }
  else if (*(short *)(unaff_EBP + -0x10) == 3) {
    *(undefined1 *)(unaff_EBP + -0x14) = 0x80;
  }
  else {
    *(undefined1 *)(unaff_EBP + -0x14) = 0xff;
  }
  FUN_1000e55b(*(int **)(unaff_EBP + 8),*(int **)(unaff_EBP + 0xc),
               *(int *)(*(int *)(unaff_EBP + -0xc) + 0x54),
               (short *)(*(int *)(unaff_EBP + -0xc) + 0x40),
               (int)*(short *)(*(int *)(unaff_EBP + -0xc) + 0x48),
               (int)*(short *)(*(int *)(unaff_EBP + -0xc) + 0x4a),
               *(int *)(*(int *)(unaff_EBP + -0xc) + 0x58),*(byte *)(unaff_EBP + -0x14));
  switchD_1000fb0d::default();
  return;
}



/* ==== switchD_1000fb0d::default @ 1000fb44 ==== 
 * signature: undefined __stdcall default(void)
 * body: 1000fb44-1000fb48
 */

void switchD_1000fb0d::default(void)

{
  return;
}



/* ==== FUN_1000fb49 @ 1000fb49 ==== 
 * signature: undefined __cdecl FUN_1000fb49(void)
 * body: 1000fb49-1000fb88;1000fb9d-1000fba1
 */

void __cdecl FUN_1000fb49(void)

{
  FUN_100100cd();
  return;
}



/* ==== switchD_100100da::caseD_0 @ 1000fb89 ==== 
 * signature: undefined __stdcall caseD_0(void)
 * body: 1000fb89-1000fb9c
 */

void switchD_100100da::caseD_0(void)

{
  FUN_10009fc0(0xffff8a6c,0);
  default();
  return;
}



/* ==== switchD_100100da::default @ 1000fba2 ==== 
 * signature: undefined __stdcall default(void)
 * body: 1000fba2-1000fba6
 * thunk to: switchD_100100da::default
 */

void switchD_100100da::default(void)

{
  return;
}



/* ==== FUN_100100cd @ 100100cd ==== 
 * signature: undefined __stdcall FUN_100100cd(void)
 * body: 1000fba7-100100c2;100100cd-100100e0
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

void FUN_100100cd(void)

{
  char cVar1;
  int unaff_EBP;
  
  cVar1 = (char)unaff_EBP;
  switch(*(undefined4 *)(unaff_EBP + -0x14)) {
  case 0:
    FUN_10009fc0(0xffff8a6c,0);
    switchD_100100da::default();
    return;
  case 1:
    switchD_100100da::default();
    return;
  case 2:
    if (*(int *)(*(int *)(unaff_EBP + -0xc) + 0x4c) != 0) {
      FUN_1000f4d0(*(int **)(unaff_EBP + 8),*(int **)(unaff_EBP + 0xc),
                   *(int *)(*(int *)(unaff_EBP + -0xc) + 0x4c),
                   (short *)(*(int *)(unaff_EBP + -0xc) + 0x34),
                   (int)*(short *)(*(int *)(unaff_EBP + -0xc) + 0x3c),
                   (int)*(short *)(*(int *)(unaff_EBP + -0xc) + 0x3e),
                   *(int *)(*(int *)(unaff_EBP + -0xc) + 0x50),0);
    }
    if (*(int *)(*(int *)(unaff_EBP + -0xc) + 0x54) != 0) {
      FUN_1000f4d0(*(int **)(unaff_EBP + 8),*(int **)(unaff_EBP + 0xc),
                   *(int *)(*(int *)(unaff_EBP + -0xc) + 0x54),
                   (short *)(*(int *)(unaff_EBP + -0xc) + 0x40),
                   (int)*(short *)(*(int *)(unaff_EBP + -0xc) + 0x48),
                   (int)*(short *)(*(int *)(unaff_EBP + -0xc) + 0x4a),
                   *(int *)(*(int *)(unaff_EBP + -0xc) + 0x58),0);
    }
    switchD_100100da::default();
    return;
  case 3:
    if (*(int *)(*(int *)(unaff_EBP + -0xc) + 0x4c) != 0) {
      FUN_1000f4d0(*(int **)(unaff_EBP + 8),*(int **)(unaff_EBP + 0xc),
                   *(int *)(*(int *)(unaff_EBP + -0xc) + 0x4c),
                   (short *)(*(int *)(unaff_EBP + -0xc) + 0x34),
                   (int)*(short *)(*(int *)(unaff_EBP + -0xc) + 0x3c),
                   (int)*(short *)(*(int *)(unaff_EBP + -0xc) + 0x3e),
                   *(int *)(*(int *)(unaff_EBP + -0xc) + 0x50),0x80);
    }
    if (*(int *)(*(int *)(unaff_EBP + -0xc) + 0x54) != 0) {
      FUN_1000f4d0(*(int **)(unaff_EBP + 8),*(int **)(unaff_EBP + 0xc),
                   *(int *)(*(int *)(unaff_EBP + -0xc) + 0x54),
                   (short *)(*(int *)(unaff_EBP + -0xc) + 0x40),
                   (int)*(short *)(*(int *)(unaff_EBP + -0xc) + 0x48),
                   (int)*(short *)(*(int *)(unaff_EBP + -0xc) + 0x4a),
                   *(int *)(*(int *)(unaff_EBP + -0xc) + 0x58),0x80);
    }
    switchD_100100da::default();
    return;
  case 4:
    if (*(int *)(*(int *)(unaff_EBP + -0xc) + 0x4c) != 0) {
      FUN_1000f4d0(*(int **)(unaff_EBP + 8),*(int **)(unaff_EBP + 0xc),
                   *(int *)(*(int *)(unaff_EBP + -0xc) + 0x4c),
                   (short *)(*(int *)(unaff_EBP + -0xc) + 0x34),
                   (int)*(short *)(*(int *)(unaff_EBP + -0xc) + 0x3c),
                   (int)*(short *)(*(int *)(unaff_EBP + -0xc) + 0x3e),
                   *(int *)(*(int *)(unaff_EBP + -0xc) + 0x50),0xff);
    }
    if (*(int *)(*(int *)(unaff_EBP + -0xc) + 0x54) != 0) {
      FUN_1000f4d0(*(int **)(unaff_EBP + 8),*(int **)(unaff_EBP + 0xc),
                   *(int *)(*(int *)(unaff_EBP + -0xc) + 0x54),
                   (short *)(*(int *)(unaff_EBP + -0xc) + 0x40),
                   (int)*(short *)(*(int *)(unaff_EBP + -0xc) + 0x48),
                   (int)*(short *)(*(int *)(unaff_EBP + -0xc) + 0x4a),
                   *(int *)(*(int *)(unaff_EBP + -0xc) + 0x58),0xff);
    }
    switchD_100100da::default();
    return;
  case 5:
    switchD_100100da::default();
    return;
  case 6:
    *(undefined1 *)(unaff_EBP + -1) = 0;
    *(undefined1 *)(unaff_EBP + -2) = *(undefined1 *)(unaff_EBP + -1);
    *(undefined1 *)(unaff_EBP + -3) = *(undefined1 *)(unaff_EBP + -2);
    *(undefined1 *)(unaff_EBP + -4) = *(undefined1 *)(unaff_EBP + -3);
    if (*(int *)(*(int *)(unaff_EBP + -0xc) + 0x4c) != 0) {
      FUN_100101a1(*(int **)(unaff_EBP + 8),*(int **)(unaff_EBP + 0xc),
                   *(int *)(*(int *)(unaff_EBP + -0xc) + 0x4c),
                   (short *)(*(int *)(unaff_EBP + -0xc) + 0x34),
                   (int)*(short *)(*(int *)(unaff_EBP + -0xc) + 0x3c),
                   (int)*(short *)(*(int *)(unaff_EBP + -0xc) + 0x3e),
                   *(int *)(*(int *)(unaff_EBP + -0xc) + 0x50),cVar1 + -4);
    }
    if (*(int *)(*(int *)(unaff_EBP + -0xc) + 0x54) != 0) {
      FUN_100101a1(*(int **)(unaff_EBP + 8),*(int **)(unaff_EBP + 0xc),
                   *(int *)(*(int *)(unaff_EBP + -0xc) + 0x54),
                   (short *)(*(int *)(unaff_EBP + -0xc) + 0x40),
                   (int)*(short *)(*(int *)(unaff_EBP + -0xc) + 0x48),
                   (int)*(short *)(*(int *)(unaff_EBP + -0xc) + 0x4a),
                   *(int *)(*(int *)(unaff_EBP + -0xc) + 0x58),cVar1 + -4);
    }
    switchD_100100da::default();
    return;
  case 7:
    *(undefined1 *)(unaff_EBP + -1) = 0x80;
    *(undefined1 *)(unaff_EBP + -2) = *(undefined1 *)(unaff_EBP + -1);
    *(undefined1 *)(unaff_EBP + -3) = *(undefined1 *)(unaff_EBP + -2);
    *(undefined1 *)(unaff_EBP + -4) = *(undefined1 *)(unaff_EBP + -3);
    if (*(int *)(*(int *)(unaff_EBP + -0xc) + 0x4c) != 0) {
      FUN_100101a1(*(int **)(unaff_EBP + 8),*(int **)(unaff_EBP + 0xc),
                   *(int *)(*(int *)(unaff_EBP + -0xc) + 0x4c),
                   (short *)(*(int *)(unaff_EBP + -0xc) + 0x34),
                   (int)*(short *)(*(int *)(unaff_EBP + -0xc) + 0x3c),
                   (int)*(short *)(*(int *)(unaff_EBP + -0xc) + 0x3e),
                   *(int *)(*(int *)(unaff_EBP + -0xc) + 0x50),cVar1 + -4);
    }
    if (*(int *)(*(int *)(unaff_EBP + -0xc) + 0x54) != 0) {
      FUN_100101a1(*(int **)(unaff_EBP + 8),*(int **)(unaff_EBP + 0xc),
                   *(int *)(*(int *)(unaff_EBP + -0xc) + 0x54),
                   (short *)(*(int *)(unaff_EBP + -0xc) + 0x40),
                   (int)*(short *)(*(int *)(unaff_EBP + -0xc) + 0x48),
                   (int)*(short *)(*(int *)(unaff_EBP + -0xc) + 0x4a),
                   *(int *)(*(int *)(unaff_EBP + -0xc) + 0x58),cVar1 + -4);
    }
    break;
  case 8:
    *(undefined1 *)(unaff_EBP + -1) = 0xff;
    *(undefined1 *)(unaff_EBP + -2) = *(undefined1 *)(unaff_EBP + -1);
    *(undefined1 *)(unaff_EBP + -3) = *(undefined1 *)(unaff_EBP + -2);
    *(undefined1 *)(unaff_EBP + -4) = *(undefined1 *)(unaff_EBP + -3);
    if (*(int *)(*(int *)(unaff_EBP + -0xc) + 0x4c) != 0) {
      FUN_100101a1(*(int **)(unaff_EBP + 8),*(int **)(unaff_EBP + 0xc),
                   *(int *)(*(int *)(unaff_EBP + -0xc) + 0x4c),
                   (short *)(*(int *)(unaff_EBP + -0xc) + 0x34),
                   (int)*(short *)(*(int *)(unaff_EBP + -0xc) + 0x3c),
                   (int)*(short *)(*(int *)(unaff_EBP + -0xc) + 0x3e),
                   *(int *)(*(int *)(unaff_EBP + -0xc) + 0x50),cVar1 + -4);
    }
    if (*(int *)(*(int *)(unaff_EBP + -0xc) + 0x54) != 0) {
      FUN_100101a1(*(int **)(unaff_EBP + 8),*(int **)(unaff_EBP + 0xc),
                   *(int *)(*(int *)(unaff_EBP + -0xc) + 0x54),
                   (short *)(*(int *)(unaff_EBP + -0xc) + 0x40),
                   (int)*(short *)(*(int *)(unaff_EBP + -0xc) + 0x48),
                   (int)*(short *)(*(int *)(unaff_EBP + -0xc) + 0x4a),
                   *(int *)(*(int *)(unaff_EBP + -0xc) + 0x58),cVar1 + -4);
    }
    switchD_100100da::default();
    return;
  case 9:
    switchD_100100da::default();
    return;
  case 10:
    *(undefined1 *)(unaff_EBP + -4) = *(undefined1 *)(*(int *)(unaff_EBP + -0xc) + 0x70);
    *(undefined1 *)(unaff_EBP + -3) = *(undefined1 *)(*(int *)(unaff_EBP + -0xc) + 0x71);
    *(undefined1 *)(unaff_EBP + -2) = *(undefined1 *)(*(int *)(unaff_EBP + -0xc) + 0x72);
    *(undefined1 *)(unaff_EBP + -1) = *(undefined1 *)(*(int *)(unaff_EBP + -0xc) + 0x73);
    if (*(int *)(*(int *)(unaff_EBP + -0xc) + 0x4c) != 0) {
      FUN_100101a1(*(int **)(unaff_EBP + 8),*(int **)(unaff_EBP + 0xc),
                   *(int *)(*(int *)(unaff_EBP + -0xc) + 0x4c),
                   (short *)(*(int *)(unaff_EBP + -0xc) + 0x34),
                   (int)*(short *)(*(int *)(unaff_EBP + -0xc) + 0x3c),
                   (int)*(short *)(*(int *)(unaff_EBP + -0xc) + 0x3e),
                   *(int *)(*(int *)(unaff_EBP + -0xc) + 0x50),cVar1 + -4);
    }
    if (*(int *)(*(int *)(unaff_EBP + -0xc) + 0x54) != 0) {
      FUN_100101a1(*(int **)(unaff_EBP + 8),*(int **)(unaff_EBP + 0xc),
                   *(int *)(*(int *)(unaff_EBP + -0xc) + 0x54),
                   (short *)(*(int *)(unaff_EBP + -0xc) + 0x40),
                   (int)*(short *)(*(int *)(unaff_EBP + -0xc) + 0x48),
                   (int)*(short *)(*(int *)(unaff_EBP + -0xc) + 0x4a),
                   *(int *)(*(int *)(unaff_EBP + -0xc) + 0x58),cVar1 + -4);
    }
    switchD_100100da::default();
    return;
  case 0xb:
    *(undefined1 *)(unaff_EBP + -4) = *(undefined1 *)(*(int *)(unaff_EBP + -0xc) + 0x74);
    *(undefined1 *)(unaff_EBP + -3) = *(undefined1 *)(*(int *)(unaff_EBP + -0xc) + 0x75);
    *(undefined1 *)(unaff_EBP + -2) = *(undefined1 *)(*(int *)(unaff_EBP + -0xc) + 0x76);
    *(undefined1 *)(unaff_EBP + -1) = *(undefined1 *)(*(int *)(unaff_EBP + -0xc) + 0x77);
    if (*(int *)(*(int *)(unaff_EBP + -0xc) + 0x4c) != 0) {
      FUN_100101a1(*(int **)(unaff_EBP + 8),*(int **)(unaff_EBP + 0xc),
                   *(int *)(*(int *)(unaff_EBP + -0xc) + 0x4c),
                   (short *)(*(int *)(unaff_EBP + -0xc) + 0x34),
                   (int)*(short *)(*(int *)(unaff_EBP + -0xc) + 0x3c),
                   (int)*(short *)(*(int *)(unaff_EBP + -0xc) + 0x3e),
                   *(int *)(*(int *)(unaff_EBP + -0xc) + 0x50),cVar1 + -4);
    }
    if (*(int *)(*(int *)(unaff_EBP + -0xc) + 0x54) != 0) {
      FUN_100101a1(*(int **)(unaff_EBP + 8),*(int **)(unaff_EBP + 0xc),
                   *(int *)(*(int *)(unaff_EBP + -0xc) + 0x54),
                   (short *)(*(int *)(unaff_EBP + -0xc) + 0x40),
                   (int)*(short *)(*(int *)(unaff_EBP + -0xc) + 0x48),
                   (int)*(short *)(*(int *)(unaff_EBP + -0xc) + 0x4a),
                   *(int *)(*(int *)(unaff_EBP + -0xc) + 0x58),cVar1 + -4);
    }
    switchD_100100da::default();
    return;
  default:
    return;
  }
  switchD_100100da::default();
  return;
}



/* ==== switchD_100100da::default @ 10010111 ==== 
 * signature: undefined __stdcall default(void)
 * body: 10010111-10010115
 */

void switchD_100100da::default(void)

{
  return;
}



/* ==== FUN_10010116 @ 10010116 ==== 
 * signature: undefined __cdecl FUN_10010116(int param_1)
 * body: 10010116-100101a0
 */

void __cdecl FUN_10010116(int param_1)

{
  uint uVar1;
  undefined2 local_8;
  
  if (*(char *)(param_1 + 0x5d) == '\x01') {
    uVar1 = FUN_1000e89c(param_1);
    if ((uVar1 & 0xff) == 1) {
      local_8 = 5;
    }
    else {
      local_8 = 2;
    }
  }
  else {
    uVar1 = FUN_1000e89c(param_1);
    if ((uVar1 & 0xff) == 1) {
      local_8 = 4;
    }
    else {
      local_8 = 1;
    }
  }
  *(undefined2 *)(param_1 + 0xd8) = local_8;
  return;
}



/* ==== FUN_100101a1 @ 100101a1 ==== 
 * signature: undefined __cdecl FUN_100101a1(int * param_1, int * param_2, int param_3, short * param_4, int param_5, int param_6, int param_7, char param_8)
 * body: 100101a1-10010271;1001027c-1001044b
 */

void __cdecl
FUN_100101a1(int *param_1,int *param_2,int param_3,short *param_4,int param_5,int param_6,
            int param_7,char param_8)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  int local_170;
  int local_168;
  int local_164;
  undefined4 local_160 [5];
  short local_14c;
  char local_146;
  int local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  char local_24;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d360;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xfffffe78;
  local_30 = 0;
  local_8 = 0;
  local_160[0] = 2;
  (**(code **)(*param_1 + 0x1c))(param_1,local_160);
  if (local_146 == '\0') {
    FUN_10009fc0(0xffffff94,0);
  }
  if (local_14c == 3) {
    local_170 = 2;
    local_38 = 3;
  }
  else {
    if (local_14c != 4) goto FUN_100104c3;
    local_170 = 3;
    local_38 = 4;
  }
  (**(code **)(*param_1 + 0x14))
            (param_1,(int)param_4[1],(int)*param_4,(int)param_4[3],(int)param_4[2],local_38,local_38
             ,&local_28,&local_30);
  if (local_30 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  iVar1 = (**(code **)(*param_2 + 0x20))(param_2,local_30);
  if (param_6 < local_170) {
    local_170 = param_6;
  }
  local_2c = (param_6 - param_5) + 1;
  local_20 = param_3;
  for (local_168 = (int)*param_4; local_168 < param_4[2]; local_168 = local_168 + 1) {
    local_3c = local_20;
    for (local_164 = (int)param_4[1]; local_164 < param_4[3]; local_164 = local_164 + 1) {
      local_24 = *(char *)(((local_168 - *param_4) * local_28 - (int)param_4[1]) + local_164 + iVar1
                          );
      if (local_24 == -1) {
        for (local_34 = param_5; local_34 <= local_170; local_34 = local_34 + 1) {
          *(char *)((local_34 - param_5) + local_3c) = (char)(local_34 << 2) + param_8;
        }
      }
      local_3c = local_3c + local_2c;
    }
    local_20 = local_20 + param_7;
  }
  (**(code **)(*param_2 + 0x24))(param_2,local_30);
  (**(code **)(*param_2 + 0x14))(param_2,local_30);
FUN_100104c3:
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_1001044c @ 1001044c ==== 
 * signature: undefined __stdcall FUN_1001044c(void)
 * body: 1001044c-10010466
 */

void FUN_1001044c(void)

{
  int unaff_EBP;
  
  FUN_10009fec(*(int **)(unaff_EBP + -0x14),(undefined4 *)(unaff_EBP + -0x174),
               (undefined4 *)(unaff_EBP + -0x170));
  return;
}



/* ==== thunk_FUN_100104c3 @ 10010467 ==== 
 * signature: undefined thunk_FUN_100104c3(void)
 * body: 10010467-1001046b
 * thunk to: FUN_100104c3
 */

void thunk_FUN_100104c3(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_1001046c @ 1001046c ==== 
 * signature: undefined FUN_1001046c(void)
 * body: 1001046c-100104c2
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1001046c(void)

{
  code *pcVar1;
  undefined1 *puVar2;
  undefined4 *puVar4;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *puVar3;
  
  puVar2 = *(undefined1 **)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x2c) != 0) {
    if (*(int *)(unaff_EBP + -0x168) != 0) {
      *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x2c);
      *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + 0xc);
      pcVar1 = *(code **)(**(int **)(unaff_EBP + 0xc) + 0x24);
      puVar3 = (undefined4 *)(puVar2 + -0xc);
      puVar2 = puVar2 + -0xc;
      *puVar3 = 0x10010496;
      (*pcVar1)();
    }
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x2c);
    *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + 0xc);
    pcVar1 = *(code **)(**(int **)(unaff_EBP + 0xc) + 0x14);
    puVar4 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar4 = 0x100104a6;
    (*pcVar1)();
  }
  *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x170);
  *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + -0x174);
  *(undefined4 *)(puVar2 + -0xc) = 0x100104b9;
  FUN_10009fc0(*(undefined4 *)(puVar2 + -8),*(undefined4 *)(puVar2 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_100104c3 @ 100104c3 ==== 
 * signature: undefined FUN_100104c3(void)
 * body: 100104c3-100104d0
 */

void FUN_100104c3(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_100104d1 @ 100104d1 ==== 
 * signature: undefined4 __cdecl FUN_100104d1(undefined4 * param_1)
 * body: 100104d1-100105fa
 */

undefined4 __cdecl FUN_100104d1(undefined4 *param_1)

{
  undefined4 local_8;
  
  local_8 = 0;
  if (*(char *)(param_1 + 4) == '\x01') {
    local_8 = (**(code **)(*(int *)param_1[2] + 0x10))(param_1[2]);
    *(undefined1 *)(param_1 + 4) = 0;
  }
  if (*(char *)((int)param_1 + 0x11) == '\x01') {
    if (param_1[1] != 0) {
      (**(code **)(*(int *)param_1[1] + 0x20))(param_1[1]);
    }
    *(undefined1 *)((int)param_1 + 0x11) = 0;
  }
  if (param_1[6] != 0) {
    (**(code **)(*(int *)*param_1 + 0x14))(*param_1,param_1[6]);
    param_1[6] = 0;
  }
  if (param_1[0xe] != 0) {
    FUN_100149ce(param_1);
    param_1[0xe] = 0;
  }
  if (param_1[3] != 0) {
    (**(code **)(*(int *)param_1[3] + 8))(param_1[3]);
    param_1[3] = 0;
  }
  if (param_1[2] != 0) {
    (**(code **)(*(int *)param_1[2] + 8))(param_1[2]);
    param_1[2] = 0;
  }
  return local_8;
}



/* ==== FUN_100105fb @ 100105fb ==== 
 * signature: undefined __cdecl FUN_100105fb(int * param_1)
 * body: 100105fb-10010681
 */

void __cdecl FUN_100105fb(int *param_1)

{
  if (param_1[1] != 0) {
    (**(code **)(*(int *)param_1[1] + 8))(param_1[1]);
    param_1[1] = 0;
  }
  if (*param_1 != 0) {
    if (param_1[5] != 0) {
      (**(code **)(*(int *)*param_1 + 0x14))(*param_1,param_1[5]);
      param_1[5] = 0;
    }
    (**(code **)(*(int *)*param_1 + 8))(*param_1);
    *param_1 = 0;
  }
  return;
}



/* ==== FUN_10010682 @ 10010682 ==== 
 * signature: undefined __cdecl FUN_10010682(undefined4 * param_1, undefined4 * param_2)
 * body: 10010682-100107b2
 */

void __cdecl FUN_10010682(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d370;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  *param_1 = 0;
  param_1[5] = 0;
  local_8 = 0;
  iVar1 = (**(code **)*param_2)(param_2,&DAT_1001d420,param_1);
  if (iVar1 != 0) {
    FUN_10009fc0(iVar1,0);
  }
  (**(code **)*param_2)(param_2,&DAT_1001d480,param_1 + 1);
  uVar2 = (**(code **)(*(int *)*param_1 + 0x10))(*param_1,0x250);
  param_1[5] = uVar2;
  if (param_1[5] == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  iVar1 = (**(code **)(*(int *)*param_1 + 0x20))(*param_1,param_1[5]);
  if (iVar1 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  FUN_1000ef63(iVar1);
  (**(code **)(*(int *)*param_1 + 0x24))(*param_1,param_1[5]);
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_100107b3 @ 100107b3 ==== 
 * signature: undefined __stdcall FUN_100107b3(void)
 * body: 100107b3-100107c7
 */

void FUN_100107b3(void)

{
  int unaff_EBP;
  
  FUN_10009fec(*(int **)(unaff_EBP + -0x14),(undefined4 *)(unaff_EBP + -0x24),
               (undefined4 *)(unaff_EBP + -0x20));
  return;
}



/* ==== thunk_FUN_10010836 @ 100107c8 ==== 
 * signature: undefined thunk_FUN_10010836(void)
 * body: 100107c8-100107cc
 * thunk to: FUN_10010836
 */

void thunk_FUN_10010836(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_100107cd @ 100107cd ==== 
 * signature: undefined FUN_100107cd(void)
 * body: 100107cd-10010835
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_100107cd(void)

{
  code *pcVar1;
  undefined1 *puVar2;
  undefined4 *puVar4;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *puVar3;
  
  puVar2 = *(undefined1 **)(unaff_EBP + -0x18);
  if (*(int *)(*(int *)(unaff_EBP + 8) + 0x14) != 0) {
    if (*(int *)(unaff_EBP + -0x1c) != 0) {
      *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x14);
      *(undefined4 *)(puVar2 + -8) = **(undefined4 **)(unaff_EBP + 8);
      pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 8) + 0x24);
      puVar3 = (undefined4 *)(puVar2 + -0xc);
      puVar2 = puVar2 + -0xc;
      *puVar3 = 0x100107fe;
      (*pcVar1)();
    }
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x14);
    *(undefined4 *)(puVar2 + -8) = **(undefined4 **)(unaff_EBP + 8);
    pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 8) + 0x14);
    puVar4 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar4 = 0x10010815;
    (*pcVar1)();
    *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x14) = 0;
  }
  *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x20);
  *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + -0x24);
  *(undefined4 *)(puVar2 + -0xc) = 0x1001082c;
  FUN_10009fc0(*(undefined4 *)(puVar2 + -8),*(undefined4 *)(puVar2 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10010836 @ 10010836 ==== 
 * signature: undefined FUN_10010836(void)
 * body: 10010836-10010843
 */

void FUN_10010836(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10010844 @ 10010844 ==== 
 * signature: undefined __cdecl FUN_10010844(undefined4 * param_1, undefined4 * param_2, int param_3)
 * body: 10010844-10010aac
 */

void __cdecl FUN_10010844(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined1 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d380;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffc0;
  local_20 = *(int *)(param_3 + 0x40);
  local_2c = param_1[3];
  local_28 = param_1[4];
  local_24 = *(int *)(local_20 + 0x58);
  local_8 = 0;
  puVar1 = &stack0xffffffc0;
  if (*(int *)(local_20 + 0x68) != 0) {
    (**(code **)(*(int *)*param_2 + 0x24))(*param_2,param_1[2]);
    (**(code **)(*(int *)*param_2 + 0x14))(*param_2,param_1[2]);
    param_1[2] = 0;
    *(undefined4 *)(local_20 + 0x68) = 0;
    *(undefined4 *)(local_20 + 0x6c) = 0;
    puVar1 = local_1c;
  }
  local_1c = puVar1;
  if (*(int *)(local_20 + 0x4c) != 0) {
    (**(code **)(*(int *)*param_2 + 0x24))(*param_2,*param_1);
    (**(code **)(*(int *)*param_2 + 0x14))(*param_2,*param_1);
    *param_1 = 0;
    *(undefined4 *)(local_20 + 0x4c) = 0;
    *(undefined4 *)(local_20 + 0x50) = 0;
    *(undefined4 *)(local_20 + 300) = 0;
    *(undefined4 *)(local_20 + 0x130) = 0;
  }
  if (param_1[1] != 0) {
    FUN_1000f851(param_2[2],*param_2,param_3);
    if (*(short *)(local_20 + 0x80) == 4) {
      FUN_1000efd2(*(int *)(local_20 + 0x54),(short *)&local_2c,(int)*(short *)(param_1 + 5),
                   (int)*(short *)((int)param_1 + 0x16),local_24);
    }
    (**(code **)(*(int *)*param_2 + 0x24))(*param_2,param_1[1]);
    *(undefined4 *)(local_20 + 0x54) = 0;
    *(undefined4 *)(local_20 + 0x58) = 0;
    *(undefined4 *)(local_20 + 0x134) = 0;
    *(undefined4 *)(local_20 + 0x138) = 0;
    if ((param_2[3] != 0) && (*(char *)(local_20 + 0x5e) == '\x01')) {
      FUN_1000f0bf((int *)param_2[3],(int *)param_2[2],(int *)*param_2,param_1[1],(short *)&local_2c
                   ,(int)*(short *)(param_1 + 5),(int)*(short *)((int)param_1 + 0x16),local_24);
    }
    FUN_1000ed8e(param_2,(int)param_1,(short *)&local_2c,local_24);
    (**(code **)(*(int *)*param_2 + 0x14))(*param_2,param_1[1]);
    param_1[1] = 0;
  }
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_10010aad @ 10010aad ==== 
 * signature: undefined __stdcall FUN_10010aad(void)
 * body: 10010aad-10010ac1
 */

void FUN_10010aad(void)

{
  int unaff_EBP;
  
  FUN_10009fec(*(int **)(unaff_EBP + -0x14),(undefined4 *)(unaff_EBP + -0x30),
               (undefined4 *)(unaff_EBP + -0x2c));
  return;
}



/* ==== thunk_FUN_10010bf1 @ 10010ac2 ==== 
 * signature: undefined thunk_FUN_10010bf1(void)
 * body: 10010ac2-10010ac6
 * thunk to: FUN_10010bf1
 */

void thunk_FUN_10010bf1(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10010ac7 @ 10010ac7 ==== 
 * signature: undefined FUN_10010ac7(void)
 * body: 10010ac7-10010bf0
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10010ac7(void)

{
  code *pcVar1;
  undefined1 *puVar2;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *puVar3;
  
  puVar2 = *(undefined1 **)(unaff_EBP + -0x18);
  if (*(int *)(*(int *)(unaff_EBP + 8) + 8) != 0) {
    if (*(int *)(*(int *)(unaff_EBP + -0x1c) + 0x68) != 0) {
      *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + 8) + 8);
      *(undefined4 *)(puVar2 + -8) = **(undefined4 **)(unaff_EBP + 0xc);
      pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 0xc) + 0x24);
      puVar3 = (undefined4 *)(puVar2 + -0xc);
      puVar2 = puVar2 + -0xc;
      *puVar3 = 0x10010afb;
      (*pcVar1)();
    }
    *(undefined4 *)(*(int *)(unaff_EBP + -0x1c) + 0x68) = 0;
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + 8) + 8);
    *(undefined4 *)(puVar2 + -8) = **(undefined4 **)(unaff_EBP + 0xc);
    pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 0xc) + 0x14);
    puVar4 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar4 = 0x10010b1c;
    (*pcVar1)();
    *(undefined4 *)(*(int *)(unaff_EBP + 8) + 8) = 0;
  }
  if (**(int **)(unaff_EBP + 8) != 0) {
    if (*(int *)(*(int *)(unaff_EBP + -0x1c) + 0x4c) != 0) {
      *(undefined4 *)(puVar2 + -4) = **(undefined4 **)(unaff_EBP + 8);
      *(undefined4 *)(puVar2 + -8) = **(undefined4 **)(unaff_EBP + 0xc);
      pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 0xc) + 0x24);
      puVar5 = (undefined4 *)(puVar2 + -0xc);
      puVar2 = puVar2 + -0xc;
      *puVar5 = 0x10010b55;
      (*pcVar1)();
    }
    *(undefined4 *)(*(int *)(unaff_EBP + -0x1c) + 0x4c) = 0;
    *(undefined4 *)(puVar2 + -4) = **(undefined4 **)(unaff_EBP + 8);
    *(undefined4 *)(puVar2 + -8) = **(undefined4 **)(unaff_EBP + 0xc);
    pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 0xc) + 0x14);
    puVar6 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar6 = 0x10010b75;
    (*pcVar1)();
    **(undefined4 **)(unaff_EBP + 8) = 0;
  }
  if (*(int *)(*(int *)(unaff_EBP + 8) + 4) != 0) {
    if (*(int *)(*(int *)(unaff_EBP + -0x1c) + 0x54) != 0) {
      *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + 8) + 4);
      *(undefined4 *)(puVar2 + -8) = **(undefined4 **)(unaff_EBP + 0xc);
      pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 0xc) + 0x24);
      puVar7 = (undefined4 *)(puVar2 + -0xc);
      puVar2 = puVar2 + -0xc;
      *puVar7 = 0x10010baf;
      (*pcVar1)();
    }
    *(undefined4 *)(*(int *)(unaff_EBP + -0x1c) + 0x54) = 0;
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + 8) + 4);
    *(undefined4 *)(puVar2 + -8) = **(undefined4 **)(unaff_EBP + 0xc);
    pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 0xc) + 0x14);
    puVar8 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar8 = 0x10010bd0;
    (*pcVar1)();
    *(undefined4 *)(*(int *)(unaff_EBP + 8) + 4) = 0;
  }
  *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x2c);
  *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + -0x30);
  *(undefined4 *)(puVar2 + -0xc) = 0x10010be7;
  FUN_10009fc0(*(undefined4 *)(puVar2 + -8),*(undefined4 *)(puVar2 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10010bf1 @ 10010bf1 ==== 
 * signature: undefined FUN_10010bf1(void)
 * body: 10010bf1-10010bfe
 */

void FUN_10010bf1(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10010bff @ 10010bff ==== 
 * signature: undefined __cdecl FUN_10010bff(int * param_1, undefined4 * param_2, int param_3)
 * body: 10010bff-1001105a
 */

void __cdecl FUN_10010bff(int *param_1,undefined4 *param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  int local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  undefined4 local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d390;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffa8;
  local_28 = 0;
  local_3c = 0;
  local_30 = 0;
  local_20 = 0;
  local_38 = 0;
  local_2c = 0;
  local_24 = *(int *)(param_3 + 0x40);
  if (((*(short *)(local_24 + 0x34) < *(short *)(local_24 + 0x38)) &&
      (*(short *)(local_24 + 0x36) < *(short *)(local_24 + 0x3a))) ||
     ((*(short *)(local_24 + 0x40) < *(short *)(local_24 + 0x44) &&
      (*(short *)(local_24 + 0x42) < *(short *)(local_24 + 0x46))))) {
    local_8 = 0;
    if ((*(short *)(local_24 + 0x3c) < 0) || (*(short *)(local_24 + 0x3e) < 0)) {
      *(undefined2 *)(local_24 + 0x3c) = *(undefined2 *)(local_24 + 0x48);
      *(undefined2 *)(local_24 + 0x3e) = *(undefined2 *)(local_24 + 0x4a);
    }
    iVar2 = *(int *)(local_24 + 0x44);
    param_1[3] = *(int *)(local_24 + 0x40);
    param_1[4] = iVar2;
    *(undefined2 *)(param_1 + 5) = *(undefined2 *)(local_24 + 0x48);
    *(undefined2 *)((int)param_1 + 0x16) = *(undefined2 *)(local_24 + 0x4a);
    puVar1 = &stack0xffffffa8;
    if ((*(short *)(local_24 + 0x34) < *(short *)(local_24 + 0x38)) &&
       (puVar1 = &stack0xffffffa8, *(short *)(local_24 + 0x36) < *(short *)(local_24 + 0x3a))) {
      if (param_2[0xe] == 0) {
        local_1c = &stack0xffffffa8;
        iVar2 = (**(code **)(*(int *)param_2[2] + 0x14))
                          (param_2[2],(int)*(short *)(local_24 + 0x36),
                           (int)*(short *)(local_24 + 0x34),(int)*(short *)(local_24 + 0x3a),
                           (int)*(short *)(local_24 + 0x38),(int)*(short *)(local_24 + 0x3c),
                           (int)*(short *)(local_24 + 0x3e),&local_34,&local_28);
        if (iVar2 != 0) {
          FUN_10009fc0(iVar2,0);
        }
      }
      else {
        local_28 = FUN_10013d4f(param_2,(short *)(local_24 + 0x34),(int)*(short *)(local_24 + 0x3c),
                                (int)*(short *)(local_24 + 0x3e),&local_34);
      }
      local_38 = (**(code **)(*(int *)*param_2 + 0x20))(*param_2,local_28);
      *(undefined4 *)(local_24 + 0x4c) = local_38;
      *(int *)(local_24 + 0x50) = local_34;
      *(int *)(local_24 + 300) =
           ((int)*(short *)(local_24 + 0x3e) - (int)*(short *)(local_24 + 0x3c)) + 1;
      *(undefined4 *)(local_24 + 0x138) = 1;
      puVar1 = local_1c;
    }
    local_1c = puVar1;
    if ((*(short *)(local_24 + 0x40) < *(short *)(local_24 + 0x44)) &&
       (*(short *)(local_24 + 0x42) < *(short *)(local_24 + 0x46))) {
      if (param_2[0xe] == 0) {
        FUN_1000e99e((short *)(local_24 + 0x40),(int)*(short *)(local_24 + 0x48),
                     (int)*(short *)(local_24 + 0x4a),param_2,&local_3c,&local_34);
      }
      else {
        FUN_100140d7((short *)(local_24 + 0x40),(int)*(short *)(local_24 + 0x48),
                     (int)*(short *)(local_24 + 0x4a),param_2,&local_3c,&local_34);
      }
      local_2c = (**(code **)(*(int *)*param_2 + 0x20))(*param_2,local_3c);
      *(undefined4 *)(local_24 + 0x54) = local_2c;
      *(int *)(local_24 + 0x58) = local_34;
      *(int *)(local_24 + 0x134) =
           ((int)*(short *)(local_24 + 0x4a) - (int)*(short *)(local_24 + 0x48)) + 1;
      *(undefined4 *)(local_24 + 0x138) = 1;
    }
    local_30 = FUN_1000e91d((int *)param_2[3],(short *)(*(int *)(param_3 + 0x40) + 0x60));
    if (local_30 != 0) {
      local_20 = (**(code **)(*(int *)*param_2 + 0x20))(*param_2,local_30);
      *(undefined4 *)(local_24 + 0x68) = local_20;
      *(int *)(local_24 + 0x6c) =
           (int)*(short *)(local_24 + 0x66) - (int)*(short *)(local_24 + 0x62);
    }
    if (*(short *)(local_24 + 0x80) == 4) {
      if (*(int *)(local_24 + 0x4c) != 0) {
        FUN_1000efd2(*(int *)(local_24 + 0x4c),(short *)(local_24 + 0x34),
                     (int)*(short *)(local_24 + 0x3c),(int)*(short *)(local_24 + 0x3e),
                     *(int *)(local_24 + 0x50));
      }
      if (*(int *)(local_24 + 0x54) != 0) {
        FUN_1000efd2(*(int *)(local_24 + 0x54),(short *)(local_24 + 0x40),
                     (int)*(short *)(local_24 + 0x48),(int)*(short *)(local_24 + 0x4a),
                     *(int *)(local_24 + 0x58));
      }
    }
    FUN_1000fb49();
    *param_1 = local_28;
    param_1[1] = local_3c;
    param_1[2] = local_30;
  }
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_1001105b @ 1001105b ==== 
 * signature: undefined __stdcall FUN_1001105b(void)
 * body: 1001105b-1001106f
 */

void FUN_1001105b(void)

{
  int unaff_EBP;
  
  FUN_10009fec(*(int **)(unaff_EBP + -0x14),(undefined4 *)(unaff_EBP + -0x40),
               (undefined4 *)(unaff_EBP + -0x3c));
  return;
}



/* ==== thunk_FUN_10011187 @ 10011070 ==== 
 * signature: undefined thunk_FUN_10011187(void)
 * body: 10011070-10011074
 * thunk to: FUN_10011187
 */

void thunk_FUN_10011187(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10011075 @ 10011075 ==== 
 * signature: undefined FUN_10011075(void)
 * body: 10011075-10011186
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10011075(void)

{
  code *pcVar1;
  undefined1 *puVar2;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *puVar3;
  
  puVar2 = *(undefined1 **)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x2c) != 0) {
    if (*(int *)(unaff_EBP + -0x1c) != 0) {
      *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x2c);
      *(undefined4 *)(puVar2 + -8) = **(undefined4 **)(unaff_EBP + 0xc);
      pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 0xc) + 0x24);
      puVar3 = (undefined4 *)(puVar2 + -0xc);
      puVar2 = puVar2 + -0xc;
      *puVar3 = 0x100110a0;
      (*pcVar1)();
    }
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x2c);
    *(undefined4 *)(puVar2 + -8) = **(undefined4 **)(unaff_EBP + 0xc);
    pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 0xc) + 0x14);
    puVar4 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar4 = 0x100110b4;
    (*pcVar1)();
  }
  if (*(int *)(unaff_EBP + -0x24) != 0) {
    if (*(int *)(unaff_EBP + -0x34) != 0) {
      *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x24);
      *(undefined4 *)(puVar2 + -8) = **(undefined4 **)(unaff_EBP + 0xc);
      pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 0xc) + 0x24);
      puVar5 = (undefined4 *)(puVar2 + -0xc);
      puVar2 = puVar2 + -0xc;
      *puVar5 = 0x100110dc;
      (*pcVar1)();
    }
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x24);
    *(undefined4 *)(puVar2 + -8) = **(undefined4 **)(unaff_EBP + 0xc);
    pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 0xc) + 0x14);
    puVar6 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar6 = 0x100110f0;
    (*pcVar1)();
  }
  if (*(int *)(unaff_EBP + -0x38) != 0) {
    if (*(int *)(unaff_EBP + -0x28) != 0) {
      *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x38);
      *(undefined4 *)(puVar2 + -8) = **(undefined4 **)(unaff_EBP + 0xc);
      pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 0xc) + 0x24);
      puVar7 = (undefined4 *)(puVar2 + -0xc);
      puVar2 = puVar2 + -0xc;
      *puVar7 = 0x10011118;
      (*pcVar1)();
    }
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x38);
    *(undefined4 *)(puVar2 + -8) = **(undefined4 **)(unaff_EBP + 0xc);
    pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 0xc) + 0x14);
    puVar8 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar8 = 0x1001112c;
    (*pcVar1)();
  }
  *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + 0x10) + 0x40) + 0x4c) = 0;
  *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + 0x10) + 0x40) + 0x54) = 0;
  *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + 0x10) + 0x40) + 0x68) = 0;
  **(undefined4 **)(unaff_EBP + 8) = 0;
  *(undefined4 *)(*(int *)(unaff_EBP + 8) + 4) = 0;
  *(undefined4 *)(*(int *)(unaff_EBP + 8) + 8) = 0;
  *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x3c);
  *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + -0x40);
  *(undefined4 *)(puVar2 + -0xc) = 0x1001117d;
  FUN_10009fc0(*(undefined4 *)(puVar2 + -8),*(undefined4 *)(puVar2 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10011187 @ 10011187 ==== 
 * signature: undefined FUN_10011187(void)
 * body: 10011187-10011194
 */

void FUN_10011187(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10011195 @ 10011195 ==== 
 * signature: undefined __cdecl FUN_10011195(undefined4 * param_1, int param_2, undefined4 * param_3)
 * body: 10011195-100114ea
 */

void __cdecl FUN_10011195(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  short local_4c;
  byte local_48 [4];
  short local_44;
  byte local_40 [4];
  int local_3c;
  int local_38;
  undefined4 local_34;
  byte local_2c [8];
  int local_24;
  byte local_20 [4];
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d3a0;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffa8;
  local_34 = 0;
  local_8 = 0;
  local_38 = (**(code **)*param_3)(param_3,&DAT_1001d4b0,param_1 + 2);
  if (local_38 != 0) {
    FUN_10009fc0(local_38,0);
  }
  iVar1 = (**(code **)*param_3)(param_3,&DAT_1001d4c0,param_1 + 3);
  local_2c[4] = iVar1 == 0;
  local_2c[3] = 0;
  local_2c[2] = 0;
  local_2c[1] = 0;
  local_2c[0] = 0;
  local_20[3] = 0;
  local_20[2] = 0;
  local_20[1] = 0;
  local_20[0] = 0;
  local_3c = (**(code **)(*(int *)param_1[2] + 0xc))(param_1[2],local_2c,local_20);
  if (local_3c != 0) {
    FUN_10009fc0(local_3c,0);
  }
  *(undefined1 *)(param_1 + 4) = 1;
  FUN_1000281a((int *)param_1[2],*(int *)(param_2 + 0x40),&local_24);
  if (*(short *)(*(int *)(param_2 + 0x40) + 0x80) == 0) {
    FUN_10009fc0(0x800455f0,0);
  }
  if (local_24 != 0) {
    FUN_10014401(param_1,local_2c[0],(int)local_48,local_20[0],(int)local_40);
    for (local_44 = 0; local_44 < 4; local_44 = local_44 + 1) {
      local_2c[local_44] = local_48[local_44];
      local_20[local_44] = local_40[local_44];
    }
  }
  FUN_1000eca6((int)param_1);
  if ((param_1[1] != 0) &&
     (iVar1 = (**(code **)(*(int *)param_1[1] + 0xc))(param_1[1],1), iVar1 == 0)) {
    *(undefined1 *)((int)param_1 + 0x11) = 1;
  }
  FUN_1000e440(param_2);
  uVar2 = (**(code **)(*(int *)*param_1 + 0x28))(*param_1);
  *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x2c) = uVar2;
  if (*(int *)(*(int *)(param_2 + 0x40) + 0x2c) == -1) {
    *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x2c) = 500000;
  }
  *(byte *)(*(int *)(param_2 + 0x40) + 0x5d) = local_2c[4];
  for (local_4c = 0; local_4c < 4; local_4c = local_4c + 1) {
    *(byte *)(local_4c + 0x70 + *(int *)(param_2 + 0x40)) = local_20[local_4c];
    *(byte *)(local_4c + 0x74 + *(int *)(param_2 + 0x40)) = local_2c[local_4c];
  }
  if ((*(short *)(*(int *)(param_2 + 0x40) + 0x80) == 3) ||
     (*(short *)(*(int *)(param_2 + 0x40) + 0x80) == 1)) {
    *(ushort *)(*(int *)(param_2 + 0x40) + 0x24) = CONCAT11(local_2c[0],local_2c[0]);
    *(ushort *)(*(int *)(param_2 + 0x40) + 0x26) = CONCAT11(local_2c[1],local_2c[1]);
    *(ushort *)(*(int *)(param_2 + 0x40) + 0x28) = CONCAT11(local_2c[2],local_2c[2]);
    *(ushort *)(*(int *)(param_2 + 0x40) + 0x1e) = CONCAT11(local_20[0],local_20[0]);
    *(ushort *)(*(int *)(param_2 + 0x40) + 0x20) = CONCAT11(local_20[1],local_20[1]);
    *(ushort *)(*(int *)(param_2 + 0x40) + 0x22) = CONCAT11(local_20[2],local_20[2]);
  }
  FUN_10010116(*(int *)(param_2 + 0x40));
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_100114eb @ 100114eb ==== 
 * signature: undefined __stdcall FUN_100114eb(void)
 * body: 100114eb-100114ff
 */

void FUN_100114eb(void)

{
  int unaff_EBP;
  
  FUN_10009fec(*(int **)(unaff_EBP + -0x14),(undefined4 *)(unaff_EBP + -0x30),
               (undefined4 *)(unaff_EBP + -0x2c));
  return;
}



/* ==== thunk_FUN_1001152b @ 10011500 ==== 
 * signature: undefined thunk_FUN_1001152b(void)
 * body: 10011500-10011504
 * thunk to: FUN_1001152b
 */

void thunk_FUN_1001152b(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10011505 @ 10011505 ==== 
 * signature: undefined FUN_10011505(void)
 * body: 10011505-1001152a
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10011505(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + 8);
  *(undefined4 *)(iVar1 + -8) = 0x10011511;
  FUN_100104d1(*(undefined4 **)(iVar1 + -4));
  *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x2c);
  *(undefined4 *)(iVar1 + -8) = *(undefined4 *)(unaff_EBP + -0x30);
  *(undefined4 *)(iVar1 + -0xc) = 0x10011521;
  FUN_10009fc0(*(undefined4 *)(iVar1 + -8),*(undefined4 *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_1001152b @ 1001152b ==== 
 * signature: undefined FUN_1001152b(void)
 * body: 1001152b-10011538
 */

void FUN_1001152b(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10011540 @ 10011540 ==== 
 * signature: undefined __stdcall FUN_10011540(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10011540-1001156a
 */

void FUN_10011540(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 *)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_1001156b @ 1001156b ==== 
 * signature: undefined4 __stdcall FUN_1001156b(int param_1)
 * body: 1001156b-1001159a
 */

undefined4 FUN_1001156b(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(undefined4 *)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return *(undefined4 *)(param_1 + 8);
}



/* ==== FUN_1001159b @ 1001159b ==== 
 * signature: int __stdcall FUN_1001159b(int param_1)
 * body: 1001159b-10011611
 */

int FUN_1001159b(int param_1)

{
  int iVar1;
  int *piVar2;
  
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
  iVar1 = *(int *)(param_1 + 8);
  piVar2 = *(int **)(param_1 + 4);
  if (iVar1 == 0) {
    FUN_10012b23();
    (**(code **)(*(int *)piVar2[3] + 0x10))(piVar2[3],param_1);
    DAT_1001e4e4 = DAT_1001e4e4 + -1;
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  (**(code **)(*piVar2 + 8))(piVar2);
  return iVar1;
}



/* ==== FUN_10011612 @ 10011612 ==== 
 * signature: int __stdcall FUN_10011612(int * param_1, undefined4 * param_2)
 * body: 10011612-10011692
 */

int FUN_10011612(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int *local_c;
  int local_8;
  
  local_8 = 0;
  piVar2 = &local_8;
  puVar1 = FUN_10011693();
  local_c = FUN_10012434(param_1,0xc,FUN_10012b0f,puVar1,piVar2);
  if (local_c == (int *)0x0) {
    local_8 = -0x7ffbfffe;
  }
  else if (local_8 != 0) {
    (**(code **)(*local_c + 8))(local_c);
    local_c = (int *)0x0;
  }
  *param_2 = local_c;
  return local_8;
}



/* ==== FUN_10011693 @ 10011693 ==== 
 * signature: undefined4 * __stdcall FUN_10011693(void)
 * body: 10011693-10011706
 */

undefined4 * FUN_10011693(void)

{
  if (DAT_1001e4c4 == '\0') {
    DAT_1001e4c4 = '\x01';
    DAT_1001b220 = FUN_10011540;
    DAT_1001b224 = FUN_1001156b;
    DAT_1001b228 = FUN_1001159b;
    DAT_1001b22c = FUN_1000def2;
  }
  return &DAT_1001b220;
}



/* ==== FUN_10011707 @ 10011707 ==== 
 * signature: undefined __stdcall FUN_10011707(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10011707-10011731
 */

void FUN_10011707(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 *)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10011732 @ 10011732 ==== 
 * signature: undefined4 __stdcall FUN_10011732(int param_1)
 * body: 10011732-10011761
 */

undefined4 FUN_10011732(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(undefined4 *)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return *(undefined4 *)(param_1 + 8);
}



/* ==== FUN_10011762 @ 10011762 ==== 
 * signature: int __stdcall FUN_10011762(int param_1)
 * body: 10011762-100117d8
 */

int FUN_10011762(int param_1)

{
  int iVar1;
  int *piVar2;
  
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
  iVar1 = *(int *)(param_1 + 8);
  piVar2 = *(int **)(param_1 + 4);
  if (iVar1 == 0) {
    FUN_10012b44();
    (**(code **)(*(int *)piVar2[3] + 0x10))(piVar2[3],param_1);
    DAT_1001e4e4 = DAT_1001e4e4 + -1;
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  (**(code **)(*piVar2 + 8))(piVar2);
  return iVar1;
}



/* ==== FUN_100117d9 @ 100117d9 ==== 
 * signature: int __stdcall FUN_100117d9(int * param_1, undefined4 * param_2)
 * body: 100117d9-10011859
 */

int FUN_100117d9(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int *local_c;
  int local_8;
  
  local_8 = 0;
  piVar2 = &local_8;
  puVar1 = FUN_1001185a();
  local_c = FUN_10012434(param_1,0xc,FUN_10012b30,puVar1,piVar2);
  if (local_c == (int *)0x0) {
    local_8 = -0x7ffbfffe;
  }
  else if (local_8 != 0) {
    (**(code **)(*local_c + 8))(local_c);
    local_c = (int *)0x0;
  }
  *param_2 = local_c;
  return local_8;
}



/* ==== FUN_1001185a @ 1001185a ==== 
 * signature: undefined4 * __stdcall FUN_1001185a(void)
 * body: 1001185a-1001190e
 */

undefined4 * FUN_1001185a(void)

{
  if (DAT_1001e4c8 == '\0') {
    DAT_1001e4c8 = '\x01';
    DAT_1001b1f0 = FUN_10011707;
    DAT_1001b1f4 = FUN_10011732;
    DAT_1001b1f8 = FUN_10011762;
    DAT_1001b1fc = FUN_10003d78;
    DAT_1001b200 = FUN_100010f3;
    DAT_1001b204 = FUN_100013fb;
    DAT_1001b208 = FUN_100017d6;
    DAT_1001b20c = FUN_10003ef3;
    DAT_1001b210 = FUN_100018ef;
  }
  return &DAT_1001b1f0;
}



/* ==== FUN_1001190f @ 1001190f ==== 
 * signature: undefined __stdcall FUN_1001190f(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 1001190f-10011939
 */

void FUN_1001190f(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 *)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_1001193a @ 1001193a ==== 
 * signature: undefined4 __stdcall FUN_1001193a(int param_1)
 * body: 1001193a-10011969
 */

undefined4 FUN_1001193a(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(undefined4 *)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return *(undefined4 *)(param_1 + 8);
}



/* ==== FUN_1001196a @ 1001196a ==== 
 * signature: int __stdcall FUN_1001196a(int param_1)
 * body: 1001196a-100119e0
 */

int FUN_1001196a(int param_1)

{
  int iVar1;
  int *piVar2;
  
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
  iVar1 = *(int *)(param_1 + 8);
  piVar2 = *(int **)(param_1 + 4);
  if (iVar1 == 0) {
    FUN_10012b65();
    (**(code **)(*(int *)piVar2[3] + 0x10))(piVar2[3],param_1);
    DAT_1001e4e4 = DAT_1001e4e4 + -1;
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  (**(code **)(*piVar2 + 8))(piVar2);
  return iVar1;
}



/* ==== FUN_100119e1 @ 100119e1 ==== 
 * signature: int __stdcall FUN_100119e1(int * param_1, undefined4 * param_2)
 * body: 100119e1-10011a61
 */

int FUN_100119e1(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int *local_c;
  int local_8;
  
  local_8 = 0;
  piVar2 = &local_8;
  puVar1 = FUN_10011a62();
  local_c = FUN_10012434(param_1,0xc,FUN_10012b51,puVar1,piVar2);
  if (local_c == (int *)0x0) {
    local_8 = -0x7ffbfffe;
  }
  else if (local_8 != 0) {
    (**(code **)(*local_c + 8))(local_c);
    local_c = (int *)0x0;
  }
  *param_2 = local_c;
  return local_8;
}



/* ==== FUN_10011a62 @ 10011a62 ==== 
 * signature: undefined4 * __stdcall FUN_10011a62(void)
 * body: 10011a62-10011afc
 */

undefined4 * FUN_10011a62(void)

{
  if (DAT_1001e4cc == '\0') {
    DAT_1001e4cc = '\x01';
    DAT_1001b1a0 = FUN_1001190f;
    DAT_1001b1a4 = FUN_1001193a;
    DAT_1001b1a8 = FUN_1001196a;
    DAT_1001b1ac = FUN_10001bb9;
    DAT_1001b1b0 = FUN_10003f8c;
    DAT_1001b1b4 = FUN_10004200;
    DAT_1001b1b8 = FUN_100043f3;
  }
  return &DAT_1001b1a0;
}



/* ==== FUN_10011afd @ 10011afd ==== 
 * signature: undefined __stdcall FUN_10011afd(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10011afd-10011b27
 */

void FUN_10011afd(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 *)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10011b28 @ 10011b28 ==== 
 * signature: undefined4 __stdcall FUN_10011b28(int param_1)
 * body: 10011b28-10011b57
 */

undefined4 FUN_10011b28(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(undefined4 *)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return *(undefined4 *)(param_1 + 8);
}



/* ==== FUN_10011b58 @ 10011b58 ==== 
 * signature: int __stdcall FUN_10011b58(int param_1)
 * body: 10011b58-10011bce
 */

int FUN_10011b58(int param_1)

{
  int iVar1;
  int *piVar2;
  
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
  iVar1 = *(int *)(param_1 + 8);
  piVar2 = *(int **)(param_1 + 4);
  if (iVar1 == 0) {
    FUN_10012b86();
    (**(code **)(*(int *)piVar2[3] + 0x10))(piVar2[3],param_1);
    DAT_1001e4e4 = DAT_1001e4e4 + -1;
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  (**(code **)(*piVar2 + 8))(piVar2);
  return iVar1;
}



/* ==== FUN_10011bcf @ 10011bcf ==== 
 * signature: int __stdcall FUN_10011bcf(int * param_1, undefined4 * param_2)
 * body: 10011bcf-10011c4f
 */

int FUN_10011bcf(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int *local_c;
  int local_8;
  
  local_8 = 0;
  piVar2 = &local_8;
  puVar1 = FUN_10011c50();
  local_c = FUN_10012434(param_1,0xc,FUN_10012b72,puVar1,piVar2);
  if (local_c == (int *)0x0) {
    local_8 = -0x7ffbfffe;
  }
  else if (local_8 != 0) {
    (**(code **)(*local_c + 8))(local_c);
    local_c = (int *)0x0;
  }
  *param_2 = local_c;
  return local_8;
}



/* ==== FUN_10011c50 @ 10011c50 ==== 
 * signature: undefined4 * __stdcall FUN_10011c50(void)
 * body: 10011c50-10011cc3
 */

undefined4 * FUN_10011c50(void)

{
  if (DAT_1001e4d0 == '\0') {
    DAT_1001e4d0 = '\x01';
    DAT_1001b160 = FUN_10011afd;
    DAT_1001b164 = FUN_10011b28;
    DAT_1001b168 = FUN_10011b58;
    DAT_1001b16c = FUN_10002364;
  }
  return &DAT_1001b160;
}



/* ==== FUN_10011cc4 @ 10011cc4 ==== 
 * signature: undefined __stdcall FUN_10011cc4(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10011cc4-10011cee
 */

void FUN_10011cc4(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 *)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10011cef @ 10011cef ==== 
 * signature: undefined4 __stdcall FUN_10011cef(int param_1)
 * body: 10011cef-10011d1e
 */

undefined4 FUN_10011cef(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(undefined4 *)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return *(undefined4 *)(param_1 + 8);
}



/* ==== FUN_10011d1f @ 10011d1f ==== 
 * signature: int __stdcall FUN_10011d1f(int param_1)
 * body: 10011d1f-10011d95
 */

int FUN_10011d1f(int param_1)

{
  int iVar1;
  int *piVar2;
  
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
  iVar1 = *(int *)(param_1 + 8);
  piVar2 = *(int **)(param_1 + 4);
  if (iVar1 == 0) {
    FUN_10012ba7();
    (**(code **)(*(int *)piVar2[3] + 0x10))(piVar2[3],param_1);
    DAT_1001e4e4 = DAT_1001e4e4 + -1;
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  (**(code **)(*piVar2 + 8))(piVar2);
  return iVar1;
}



/* ==== FUN_10011d96 @ 10011d96 ==== 
 * signature: int __stdcall FUN_10011d96(int * param_1, undefined4 * param_2)
 * body: 10011d96-10011e16
 */

int FUN_10011d96(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int *local_c;
  int local_8;
  
  local_8 = 0;
  piVar2 = &local_8;
  puVar1 = FUN_10011e17();
  local_c = FUN_10012434(param_1,0xc,FUN_10012b93,puVar1,piVar2);
  if (local_c == (int *)0x0) {
    local_8 = -0x7ffbfffe;
  }
  else if (local_8 != 0) {
    (**(code **)(*local_c + 8))(local_c);
    local_c = (int *)0x0;
  }
  *param_2 = local_c;
  return local_8;
}



/* ==== FUN_10011e17 @ 10011e17 ==== 
 * signature: undefined4 * __stdcall FUN_10011e17(void)
 * body: 10011e17-10011ecb
 */

undefined4 * FUN_10011e17(void)

{
  if (DAT_1001e4d4 == '\0') {
    DAT_1001e4d4 = '\x01';
    DAT_1001b170 = FUN_10011cc4;
    DAT_1001b174 = FUN_10011cef;
    DAT_1001b178 = FUN_10011d1f;
    DAT_1001b17c = FUN_10008459;
    DAT_1001b180 = FUN_100085d4;
    DAT_1001b184 = FUN_10008964;
    DAT_1001b188 = FUN_10008dc3;
    DAT_1001b18c = FUN_10008ede;
    DAT_1001b190 = FUN_10008f77;
  }
  return &DAT_1001b170;
}



/* ==== FUN_10011ecc @ 10011ecc ==== 
 * signature: undefined __stdcall FUN_10011ecc(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10011ecc-10011ef6
 */

void FUN_10011ecc(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 *)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10011ef7 @ 10011ef7 ==== 
 * signature: undefined4 __stdcall FUN_10011ef7(int param_1)
 * body: 10011ef7-10011f26
 */

undefined4 FUN_10011ef7(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(undefined4 *)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return *(undefined4 *)(param_1 + 8);
}



/* ==== FUN_10011f27 @ 10011f27 ==== 
 * signature: int __stdcall FUN_10011f27(int param_1)
 * body: 10011f27-10011f9d
 */

int FUN_10011f27(int param_1)

{
  int iVar1;
  int *piVar2;
  
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
  iVar1 = *(int *)(param_1 + 8);
  piVar2 = *(int **)(param_1 + 4);
  if (iVar1 == 0) {
    FUN_10012bc8();
    (**(code **)(*(int *)piVar2[3] + 0x10))(piVar2[3],param_1);
    DAT_1001e4e4 = DAT_1001e4e4 + -1;
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  (**(code **)(*piVar2 + 8))(piVar2);
  return iVar1;
}



/* ==== FUN_10011f9e @ 10011f9e ==== 
 * signature: int __stdcall FUN_10011f9e(int * param_1, undefined4 * param_2)
 * body: 10011f9e-1001201e
 */

int FUN_10011f9e(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int *local_c;
  int local_8;
  
  local_8 = 0;
  piVar2 = &local_8;
  puVar1 = FUN_1001201f();
  local_c = FUN_10012434(param_1,0xc,FUN_10012bb4,puVar1,piVar2);
  if (local_c == (int *)0x0) {
    local_8 = -0x7ffbfffe;
  }
  else if (local_8 != 0) {
    (**(code **)(*local_c + 8))(local_c);
    local_c = (int *)0x0;
  }
  *param_2 = local_c;
  return local_8;
}



/* ==== FUN_1001201f @ 1001201f ==== 
 * signature: undefined4 * __stdcall FUN_1001201f(void)
 * body: 1001201f-100120b9
 */

undefined4 * FUN_1001201f(void)

{
  if (DAT_1001e4d8 == '\0') {
    DAT_1001e4d8 = '\x01';
    DAT_1001b1d0 = FUN_10011ecc;
    DAT_1001b1d4 = FUN_10011ef7;
    DAT_1001b1d8 = FUN_10011f27;
    DAT_1001b1dc = FUN_100091c2;
    DAT_1001b1e0 = FUN_100094de;
    DAT_1001b1e4 = FUN_10009758;
    DAT_1001b1e8 = FUN_10009949;
  }
  return &DAT_1001b1d0;
}



/* ==== FUN_100120ba @ 100120ba ==== 
 * signature: undefined __stdcall FUN_100120ba(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100120ba-100120e4
 */

void FUN_100120ba(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 *)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_100120e5 @ 100120e5 ==== 
 * signature: undefined4 __stdcall FUN_100120e5(int param_1)
 * body: 100120e5-10012114
 */

undefined4 FUN_100120e5(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(undefined4 *)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return *(undefined4 *)(param_1 + 8);
}



/* ==== FUN_10012115 @ 10012115 ==== 
 * signature: int __stdcall FUN_10012115(int param_1)
 * body: 10012115-1001218b
 */

int FUN_10012115(int param_1)

{
  int iVar1;
  int *piVar2;
  
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
  iVar1 = *(int *)(param_1 + 8);
  piVar2 = *(int **)(param_1 + 4);
  if (iVar1 == 0) {
    FUN_10012be9();
    (**(code **)(*(int *)piVar2[3] + 0x10))(piVar2[3],param_1);
    DAT_1001e4e4 = DAT_1001e4e4 + -1;
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  (**(code **)(*piVar2 + 8))(piVar2);
  return iVar1;
}



/* ==== FUN_1001218c @ 1001218c ==== 
 * signature: int __stdcall FUN_1001218c(int * param_1, undefined4 * param_2)
 * body: 1001218c-1001220c
 */

int FUN_1001218c(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int *local_c;
  int local_8;
  
  local_8 = 0;
  piVar2 = &local_8;
  puVar1 = FUN_1001220d();
  local_c = FUN_10012434(param_1,0xc,FUN_10012bd5,puVar1,piVar2);
  if (local_c == (int *)0x0) {
    local_8 = -0x7ffbfffe;
  }
  else if (local_8 != 0) {
    (**(code **)(*local_c + 8))(local_c);
    local_c = (int *)0x0;
  }
  *param_2 = local_c;
  return local_8;
}



/* ==== FUN_1001220d @ 1001220d ==== 
 * signature: undefined4 * __stdcall FUN_1001220d(void)
 * body: 1001220d-10012280
 */

undefined4 * FUN_1001220d(void)

{
  if (DAT_1001e4dc == '\0') {
    DAT_1001e4dc = '\x01';
    DAT_1001b1c0 = FUN_100120ba;
    DAT_1001b1c4 = FUN_100120e5;
    DAT_1001b1c8 = FUN_10012115;
    DAT_1001b1cc = FUN_10009cf9;
  }
  return &DAT_1001b1c0;
}



/* ==== FUN_10012281 @ 10012281 ==== 
 * signature: undefined4 __stdcall FUN_10012281(HMODULE param_1, int param_2)
 * body: 10012281-100122c8;100122d3-100122fc
 */

undefined4 FUN_10012281(HMODULE param_1,int param_2)

{
  DAT_1001e4e0 = param_1;
  if (param_2 == 0) {
    FUN_10006d28(param_1);
    FUN_1000a0d6();
  }
  else if (param_2 == 1) {
    FUN_1000a0c0();
    FUN_10006981(param_1);
  }
  return 1;
}



/* ==== FUN_100122fd @ 100122fd ==== 
 * signature: undefined4 __stdcall FUN_100122fd(int * param_1, int * param_2)
 * body: 100122fd-10012360
 */

undefined4 FUN_100122fd(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if ((((*param_2 == *param_1) && (param_2[1] == param_1[1])) && (param_2[2] == param_1[2])) &&
     (param_2[3] == param_1[3])) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_10012361 @ 10012361 ==== 
 * signature: undefined __cdecl FUN_10012361(LPCSTR param_1)
 * body: 10012361-100123b7
 */

void __cdecl FUN_10012361(LPCSTR param_1)

{
  HWND hWnd;
  CHAR *lpText;
  char *lpCaption;
  UINT uType;
  CHAR local_104 [256];
  
  wvsprintfA(local_104,param_1,&stack0x00000008);
  uType = 0;
  lpCaption = s_MOA_DEBUG_1001e4e8;
  lpText = local_104;
  hWnd = GetActiveWindow();
  MessageBoxA(hWnd,lpText,lpCaption,uType);
  return;
}



/* ==== FUN_100123b8 @ 100123b8 ==== 
 * signature: undefined __cdecl FUN_100123b8(undefined4 * param_1, int param_2)
 * body: 100123b8-100123fe
 */

void __cdecl FUN_100123b8(undefined4 *param_1,int param_2)

{
  int local_c;
  undefined4 *local_8;
  
  local_8 = param_1;
  for (local_c = (int)(param_2 + (param_2 >> 0x1f & 3U)) >> 2; local_c != 0; local_c = local_c + -1)
  {
    *local_8 = 0x50ff8001;
    local_8 = local_8 + 1;
  }
  return;
}



/* ==== FUN_100123ff @ 100123ff ==== 
 * signature: undefined4 __cdecl FUN_100123ff(int * param_1)
 * body: 100123ff-10012433
 */

undefined4 __cdecl FUN_100123ff(int *param_1)

{
  undefined4 uVar1;
  
  if ((param_1 == (int *)0x0) || (*param_1 == 0x50ff8001)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_10012434 @ 10012434 ==== 
 * signature: undefined4 * __cdecl FUN_10012434(int * param_1, undefined4 param_2, undefined * param_3, undefined4 param_4, undefined4 * param_5)
 * body: 10012434-100124c9
 */

undefined4 * __cdecl
FUN_10012434(int *param_1,undefined4 param_2,undefined *param_3,undefined4 param_4,
            undefined4 *param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)(**(code **)(*(int *)param_1[3] + 0xc))((int *)param_1[3],param_2);
  if (puVar1 == (undefined4 *)0x0) {
    *param_5 = 0x80040002;
  }
  else {
    *puVar1 = param_4;
    puVar1[1] = param_1;
    puVar1[2] = 1;
    (**(code **)(*param_1 + 4))(param_1);
    (**(code **)(*param_1 + 4))(param_1);
    DAT_1001e4e4 = DAT_1001e4e4 + 1;
    uVar2 = (*(code *)param_3)(puVar1);
    *param_5 = uVar2;
  }
  return puVar1;
}



/* ==== FUN_100124ca @ 100124ca ==== 
 * signature: int __cdecl FUN_100124ca(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 100124ca-100127c2
 */

int __cdecl FUN_100124ca(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int local_8;
  
  local_8 = 0;
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_100122fd(param_1,(int *)&DAT_1001d4f0), iVar1 != 0)) {
    if (param_2 == (undefined *)0x0) {
      local_8 = 0;
    }
    else {
      local_8 = (*(code *)param_2)(&DAT_1001d4f0,1,0x18,FUN_1000dec7,FUN_1000dee5,param_4);
    }
    if (local_8 != 0) {
      return local_8;
    }
    if ((param_3 != (undefined *)0x0) &&
       (local_8 = (*(code *)param_3)(&DAT_1001d4f0,1,&DAT_1001d450,1,FUN_10011612,param_4),
       local_8 != 0)) {
      return local_8;
    }
  }
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_100122fd(param_1,(int *)&DAT_1001d500), iVar1 != 0)) {
    if (param_2 == (undefined *)0x0) {
      local_8 = 0;
    }
    else {
      local_8 = (*(code *)param_2)(&DAT_1001d500,1,0x5c,FUN_10001000,FUN_100010d7,param_4);
    }
    if (local_8 != 0) {
      return local_8;
    }
    if (param_3 != (undefined *)0x0) {
      iVar1 = (*(code *)param_3)(&DAT_1001d500,1,&DAT_1001d4d0,1,FUN_100117d9,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_1001d500,1,&DAT_1001d4e0,1,FUN_100119e1,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      local_8 = (*(code *)param_3)(&DAT_1001d500,1,&DAT_1001d460,1,FUN_10011bcf,param_4);
      if (local_8 != 0) {
        return local_8;
      }
    }
  }
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_100122fd(param_1,(int *)&DAT_1001d510), iVar1 != 0)) {
    if (param_2 == (undefined *)0x0) {
      local_8 = 0;
    }
    else {
      local_8 = (*(code *)param_2)(&DAT_1001d510,1,0x5c,FUN_10008389,FUN_1000843d,param_4);
    }
    if ((((local_8 == 0) && (param_3 != (undefined *)0x0)) &&
        (local_8 = (*(code *)param_3)(&DAT_1001d510,1,&DAT_1001d4d0,1,FUN_10011d96,param_4),
        local_8 == 0)) &&
       (local_8 = (*(code *)param_3)(&DAT_1001d510,1,&DAT_1001d4e0,1,FUN_10011f9e,param_4),
       local_8 == 0)) {
      local_8 = (*(code *)param_3)(&DAT_1001d510,1,&DAT_1001d460,1,FUN_1001218c,param_4);
    }
  }
  return local_8;
}



/* ==== DllGetClassObject @ 100127c3 ==== 
 * signature: HRESULT __stdcall DllGetClassObject(IID * rclsid, IID * riid, LPVOID * ppv)
 * body: 100127c3-100127d9
 */

HRESULT DllGetClassObject(IID *rclsid,IID *riid,LPVOID *ppv)

{
                    /* 0x127c3  4  DllGetClassObject */
  return -0x7ffbfffb;
}



/* ==== DllCanUnloadNow @ 100127da ==== 
 * signature: HRESULT __stdcall DllCanUnloadNow(void)
 * body: 100127da-10012802
 */

HRESULT DllCanUnloadNow(void)

{
  HRESULT HVar1;
  
                    /* 0x127da  1  DllCanUnloadNow */
  if (DAT_1001e4e4 == 0) {
    HVar1 = 0;
  }
  else {
    HVar1 = -0x7ffbfffd;
  }
  return HVar1;
}



/* ==== FUN_10012803 @ 10012803 ==== 
 * signature: undefined4 __stdcall FUN_10012803(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 10012803-10012840
 */

undefined4
FUN_10012803(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  *(undefined4 *)*param_6 = param_3;
  *(undefined4 *)param_6[1] = param_4;
  *(undefined4 *)param_6[2] = param_5;
  *(undefined1 *)(param_6 + 3) = 1;
  return 1;
}



/* ==== DllGetClassForm @ 10012841 ==== 
 * signature: undefined4 __stdcall DllGetClassForm(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10012841-1001289b
 */

undefined4 DllGetClassForm(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  char local_8;
  
                    /* 0x12841  2  DllGetClassForm */
  local_14 = param_2;
  local_10 = param_3;
  local_c = param_4;
  local_8 = '\0';
  FUN_100124ca(param_1,FUN_10012803,(undefined *)0x0,&local_14);
  if (local_8 == '\0') {
    uVar1 = 0x80040005;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_1001289c @ 1001289c ==== 
 * signature: bool __stdcall FUN_1001289c(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 1001289c-100128d9
 */

bool FUN_1001289c(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 *param_6)

{
  int iVar1;
  
  iVar1 = FUN_100122fd(param_3,(int *)*param_6);
  if (iVar1 != 0) {
    param_6[1] = param_5;
  }
  return iVar1 != 0;
}



/* ==== DllGetInterface @ 100128da ==== 
 * signature: undefined4 __stdcall DllGetInterface(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4)
 * body: 100128da-10012931
 */

undefined4 DllGetInterface(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_c;
  code *local_8;
  
                    /* 0x128da  5  DllGetInterface */
  local_c = param_3;
  local_8 = (code *)0x0;
  FUN_100124ca(param_2,(undefined *)0x0,FUN_1001289c,&local_c);
  if (local_8 == (code *)0x0) {
    uVar1 = 0x80040004;
  }
  else {
    uVar1 = (*local_8)(param_1,param_4);
  }
  return uVar1;
}



/* ==== FUN_10012932 @ 10012932 ==== 
 * signature: undefined4 __stdcall FUN_10012932(undefined4 * param_1, undefined4 param_2)
 * body: 10012932-100129ba
 */

undefined4 FUN_10012932(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *in_stack_00000018;
  
  *in_stack_00000018 = *in_stack_00000018 + 1;
  if (in_stack_00000018[1] != 0) {
    puVar1 = (undefined4 *)in_stack_00000018[1];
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



/* ==== FUN_100129bb @ 100129bb ==== 
 * signature: undefined4 __stdcall FUN_100129bb(undefined4 * param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5, int * param_6)
 * body: 100129bb-10012a40
 */

undefined4
FUN_100129bb(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5,int *param_6)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_6 = *param_6 + 1;
  if (param_6[1] != 0) {
    puVar1 = (undefined4 *)param_6[1];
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



/* ==== DllGetClassInfo @ 10012a41 ==== 
 * signature: undefined4 __stdcall DllGetClassInfo(int * param_1, int * param_2)
 * body: 10012a41-10012b0e
 */

undefined4 DllGetClassInfo(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_c;
  undefined4 *local_8;
  
                    /* 0x12a41  3  DllGetClassInfo */
  local_c = 0;
  local_8 = (undefined4 *)0x0;
  FUN_100124ca((int *)0x0,FUN_10012932,FUN_100129bb,&local_c);
  iVar1 = (**(code **)(*param_1 + 0xc))(param_1,(local_c * 5 + 5) * 8);
  *param_2 = iVar1;
  if (*param_2 == 0) {
    uVar2 = 0x80040002;
  }
  else {
    local_8 = (undefined4 *)*param_2;
    FUN_100124ca((int *)0x0,FUN_10012932,FUN_100129bb,&local_c);
    *local_8 = 0;
    local_8[1] = 0;
    local_8[2] = 0;
    local_8[3] = 0;
    local_8[5] = 0;
    local_8[6] = 0;
    local_8[7] = 0;
    local_8[8] = 0;
    uVar2 = 0;
  }
  return uVar2;
}



/* ==== FUN_10012b0f @ 10012b0f ==== 
 * signature: undefined4 __stdcall FUN_10012b0f(void)
 * body: 10012b0f-10012b22
 */

undefined4 FUN_10012b0f(void)

{
  return 0;
}



/* ==== FUN_10012b23 @ 10012b23 ==== 
 * signature: undefined __stdcall FUN_10012b23(void)
 * body: 10012b23-10012b2f
 */

void FUN_10012b23(void)

{
  return;
}



/* ==== FUN_10012b30 @ 10012b30 ==== 
 * signature: undefined4 __stdcall FUN_10012b30(void)
 * body: 10012b30-10012b43
 */

undefined4 FUN_10012b30(void)

{
  return 0;
}



/* ==== FUN_10012b44 @ 10012b44 ==== 
 * signature: undefined __stdcall FUN_10012b44(void)
 * body: 10012b44-10012b50
 */

void FUN_10012b44(void)

{
  return;
}



/* ==== FUN_10012b51 @ 10012b51 ==== 
 * signature: undefined4 __stdcall FUN_10012b51(void)
 * body: 10012b51-10012b64
 */

undefined4 FUN_10012b51(void)

{
  return 0;
}



/* ==== FUN_10012b65 @ 10012b65 ==== 
 * signature: undefined __stdcall FUN_10012b65(void)
 * body: 10012b65-10012b71
 */

void FUN_10012b65(void)

{
  return;
}



/* ==== FUN_10012b72 @ 10012b72 ==== 
 * signature: undefined4 __stdcall FUN_10012b72(void)
 * body: 10012b72-10012b85
 */

undefined4 FUN_10012b72(void)

{
  return 0;
}



/* ==== FUN_10012b86 @ 10012b86 ==== 
 * signature: undefined __stdcall FUN_10012b86(void)
 * body: 10012b86-10012b92
 */

void FUN_10012b86(void)

{
  return;
}



/* ==== FUN_10012b93 @ 10012b93 ==== 
 * signature: undefined4 __stdcall FUN_10012b93(void)
 * body: 10012b93-10012ba6
 */

undefined4 FUN_10012b93(void)

{
  return 0;
}



/* ==== FUN_10012ba7 @ 10012ba7 ==== 
 * signature: undefined __stdcall FUN_10012ba7(void)
 * body: 10012ba7-10012bb3
 */

void FUN_10012ba7(void)

{
  return;
}



/* ==== FUN_10012bb4 @ 10012bb4 ==== 
 * signature: undefined4 __stdcall FUN_10012bb4(void)
 * body: 10012bb4-10012bc7
 */

undefined4 FUN_10012bb4(void)

{
  return 0;
}



/* ==== FUN_10012bc8 @ 10012bc8 ==== 
 * signature: undefined __stdcall FUN_10012bc8(void)
 * body: 10012bc8-10012bd4
 */

void FUN_10012bc8(void)

{
  return;
}



/* ==== FUN_10012bd5 @ 10012bd5 ==== 
 * signature: undefined4 __stdcall FUN_10012bd5(void)
 * body: 10012bd5-10012be8
 */

undefined4 FUN_10012bd5(void)

{
  return 0;
}



/* ==== FUN_10012be9 @ 10012be9 ==== 
 * signature: undefined __stdcall FUN_10012be9(void)
 * body: 10012be9-10012bf5
 */

void FUN_10012be9(void)

{
  return;
}



/* ==== FUN_10012c00 @ 10012c00 ==== 
 * signature: int __cdecl FUN_10012c00(int * param_1, int * param_2, short * param_3, int param_4, short param_5)
 * body: 10012c00-10012e42
 */

int __cdecl FUN_10012c00(int *param_1,int *param_2,short *param_3,int param_4,short param_5)

{
  char *pcVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  short local_18;
  short local_c;
  short local_8;
  
  for (local_18 = *param_3; local_18 < param_3[2]; local_18 = local_18 + 1) {
    for (local_c = param_3[1]; local_c < param_3[3]; local_c = local_c + 1) {
      uVar3 = *(uint *)(param_4 +
                       ((((int)param_3[3] - (int)param_3[1]) * ((int)local_18 - (int)*param_3) -
                        (int)param_3[1]) + (int)local_c) * 4);
      if (((((uint)(int)*(short *)((int)param_1 + 6) <= uVar3 >> 0x10) &&
           (uVar3 >> 0x10 <= (uint)(int)*(short *)((int)param_1 + 10))) &&
          ((short)param_1[1] <= local_18)) && (local_18 <= (short)param_1[2])) {
        pcVar1 = (char *)(*param_2 + ((int)local_18 - (int)*param_3) * param_2[3] +
                         ((int)local_c - (int)param_3[1]) * param_2[4]);
        if (param_5 == 0) {
          local_8 = (short)(uVar3 >> 0x10);
          if (0xefff < (uVar3 & 0xffff)) {
            local_8 = local_8 + 1;
          }
          *pcVar1 = *(char *)(((int)local_18 - (int)(short)param_1[1]) * param_1[3] +
                              ((int)local_8 - (int)*(short *)((int)param_1 + 6)) * param_1[4] +
                             *param_1);
        }
        else {
          bVar2 = *(byte *)(((int)local_18 - (int)(short)param_1[1]) * param_1[3] + *param_1 +
                           ((uVar3 >> 0x10) - (int)*(short *)((int)param_1 + 6)) * param_1[4]);
          iVar4 = ((uint)*(byte *)(((int)local_18 - (int)(short)param_1[1]) * param_1[3] + *param_1
                                  + (((uVar3 >> 0x10) + 1) - (int)*(short *)((int)param_1 + 6)) *
                                    param_1[4]) - (uint)bVar2) * (uVar3 & 0xffff);
          *pcVar1 = (char)(iVar4 + (iVar4 >> 0x1f & 0xffffU) >> 0x10) + bVar2;
        }
      }
    }
  }
  return (uint)(ushort)(param_3[2] >> 0xf) << 0x10;
}



/* ==== FUN_10012e43 @ 10012e43 ==== 
 * signature: int __cdecl FUN_10012e43(int * param_1, int * param_2, short * param_3, int param_4, short param_5)
 * body: 10012e43-1001321f
 */

int __cdecl FUN_10012e43(int *param_1,int *param_2,short *param_3,int param_4,short param_5)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  char local_34;
  char local_30;
  short local_20;
  short local_10;
  short local_c;
  short local_8;
  
  for (local_20 = *param_3; local_20 < param_3[2]; local_20 = local_20 + 1) {
    for (local_10 = param_3[1]; local_10 < param_3[3]; local_10 = local_10 + 1) {
      uVar2 = *(uint *)(param_4 +
                       ((((int)param_3[3] - (int)param_3[1]) * ((int)local_20 - (int)*param_3) -
                        (int)param_3[1]) + (int)local_10) * 8);
      uVar3 = *(uint *)(param_4 + 4 +
                       ((((int)param_3[3] - (int)param_3[1]) * ((int)local_20 - (int)*param_3) -
                        (int)param_3[1]) + (int)local_10) * 8);
      if (((((uint)(int)*(short *)((int)param_1 + 6) <= uVar3 >> 0x10) &&
           (uVar3 >> 0x10 <= (uint)(int)*(short *)((int)param_1 + 10))) &&
          ((uint)(int)(short)param_1[1] <= uVar2 >> 0x10)) &&
         (uVar2 >> 0x10 <= (uint)(int)(short)param_1[2])) {
        pcVar1 = (char *)(*param_2 + ((int)local_20 - (int)*param_3) * param_2[3] +
                         ((int)local_10 - (int)param_3[1]) * param_2[4]);
        if (param_5 == 0) {
          local_8 = (short)(uVar3 >> 0x10);
          if (0xefff < (uVar3 & 0xffff)) {
            local_8 = local_8 + 1;
          }
          local_c = (short)(uVar2 >> 0x10);
          if (0xefff < (uVar2 & 0xffff)) {
            local_c = local_c + 1;
          }
          *pcVar1 = *(char *)(((int)local_c - (int)(short)param_1[1]) * param_1[3] +
                              ((int)local_8 - (int)*(short *)((int)param_1 + 6)) * param_1[4] +
                             *param_1);
        }
        else {
          iVar4 = (0x10000 - (uVar3 & 0xffff)) *
                  (uint)*(byte *)(((uVar2 >> 0x10) - (int)(short)param_1[1]) * param_1[3] +
                                  ((uVar3 >> 0x10) - (int)*(short *)((int)param_1 + 6)) * param_1[4]
                                 + *param_1);
          iVar4 = (0x10000 - (uVar2 & 0xffff)) *
                  (((int)((uint)*(byte *)((((uVar3 >> 0x10) + 1) - (int)*(short *)((int)param_1 + 6)
                                          ) * param_1[4] +
                                          ((uVar2 >> 0x10) - (int)(short)param_1[1]) * param_1[3] +
                                         *param_1) * (uVar3 & 0xffff)) >> 0x10) +
                  ((int)(iVar4 + (iVar4 >> 0x1f & 0xffffU)) >> 0x10));
          iVar5 = (uint)*(byte *)((((uVar2 >> 0x10) + 1) - (int)(short)param_1[1]) * param_1[3] +
                                  ((uVar3 >> 0x10) - (int)*(short *)((int)param_1 + 6)) * param_1[4]
                                 + *param_1) * (0x10000 - (uVar3 & 0xffff));
          iVar5 = (uVar2 & 0xffff) *
                  (((int)((uint)*(byte *)((((uVar2 >> 0x10) + 1) - (int)(short)param_1[1]) *
                                          param_1[3] +
                                          (((uVar3 >> 0x10) + 1) - (int)*(short *)((int)param_1 + 6)
                                          ) * param_1[4] + *param_1) * (uVar3 & 0xffff)) >> 0x10) +
                  ((int)(iVar5 + (iVar5 >> 0x1f & 0xffffU)) >> 0x10));
          local_30 = (char)(iVar4 + (iVar4 >> 0x1f & 0xffffU) >> 0x10);
          local_34 = (char)(iVar5 + (iVar5 >> 0x1f & 0xffffU) >> 0x10);
          *pcVar1 = local_30 + local_34;
        }
      }
    }
  }
  return (uint)(ushort)(param_3[2] >> 0xf) << 0x10;
}



/* ==== FUN_10013220 @ 10013220 ==== 
 * signature: undefined __cdecl FUN_10013220(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 10013220-10013439
 */

void __cdecl FUN_10013220(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 uVar5;
  undefined4 *unaff_FS_OFFSET;
  short local_48;
  int local_44;
  undefined1 *local_40;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d520;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_8 = 0;
  iVar1 = (**(code **)(*param_1 + 0x10))(param_1,0x3400);
  if (iVar1 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  iVar2 = (**(code **)(*param_1 + 0x10))(param_1,0x10000);
  if (iVar2 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  iVar3 = (**(code **)(*param_1 + 0x20))(param_1,param_2);
  local_40 = (undefined1 *)(**(code **)(*param_1 + 0x20))(param_1,param_3);
  local_44 = (**(code **)(*param_1 + 0x20))(param_1,iVar2);
  pbVar4 = (byte *)(**(code **)(*param_1 + 0x20))(param_1,iVar1);
  FUN_10013ba5(local_44,pbVar4,iVar3,0x100);
  do {
    uVar5 = FUN_10013ac7(local_44,(char *)pbVar4,0x100);
  } while (0 < (short)uVar5);
  for (local_48 = -0x8000; local_48 != 0; local_48 = local_48 + -1) {
    *local_40 = *(undefined1 *)(local_44 + 1);
    local_40 = local_40 + 1;
    local_44 = local_44 + 2;
  }
  (**(code **)(*param_1 + 0x24))(param_1,param_2);
  (**(code **)(*param_1 + 0x24))(param_1,param_3);
  (**(code **)(*param_1 + 0x24))(param_1,iVar2);
  (**(code **)(*param_1 + 0x14))(param_1,iVar2);
  (**(code **)(*param_1 + 0x24))(param_1,iVar1);
  (**(code **)(*param_1 + 0x14))(param_1,iVar1);
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_1001343a @ 1001343a ==== 
 * signature: undefined __stdcall FUN_1001343a(void)
 * body: 1001343a-1001344e
 */

void FUN_1001343a(void)

{
  int unaff_EBP;
  
  FUN_10009fec(*(int **)(unaff_EBP + -0x14),(undefined4 *)(unaff_EBP + -0x38),
               (undefined4 *)(unaff_EBP + -0x34));
  return;
}



/* ==== thunk_FUN_1001350a @ 1001344f ==== 
 * signature: undefined thunk_FUN_1001350a(void)
 * body: 1001344f-10013453
 * thunk to: FUN_1001350a
 */

void thunk_FUN_1001350a(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10013454 @ 10013454 ==== 
 * signature: undefined FUN_10013454(void)
 * body: 10013454-10013509
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10013454(void)

{
  code *pcVar1;
  undefined1 *puVar2;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *puVar3;
  
  puVar2 = *(undefined1 **)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x2c) != 0) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + 0xc);
    *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + 8);
    pcVar1 = *(code **)(**(int **)(unaff_EBP + 8) + 0x24);
    puVar3 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar3 = 0x10013471;
    (*pcVar1)();
  }
  if (*(int *)(unaff_EBP + -0x24) != 0) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + 0x10);
    *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + 8);
    pcVar1 = *(code **)(**(int **)(unaff_EBP + 8) + 0x24);
    puVar4 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar4 = 0x1001348b;
    (*pcVar1)();
  }
  if (*(int *)(unaff_EBP + -0x20) != 0) {
    if (*(int *)(unaff_EBP + -0x28) != 0) {
      *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x20);
      *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + 8);
      pcVar1 = *(code **)(**(int **)(unaff_EBP + 8) + 0x24);
      puVar5 = (undefined4 *)(puVar2 + -0xc);
      puVar2 = puVar2 + -0xc;
      *puVar5 = 0x100134af;
      (*pcVar1)();
    }
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x20);
    *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + 8);
    pcVar1 = *(code **)(**(int **)(unaff_EBP + 8) + 0x14);
    puVar6 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar6 = 0x100134bf;
    (*pcVar1)();
  }
  if (*(int *)(unaff_EBP + -0x30) != 0) {
    if (*(int *)(unaff_EBP + -0x1c) != 0) {
      *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x30);
      *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + 8);
      pcVar1 = *(code **)(**(int **)(unaff_EBP + 8) + 0x24);
      puVar7 = (undefined4 *)(puVar2 + -0xc);
      puVar2 = puVar2 + -0xc;
      *puVar7 = 0x100134e3;
      (*pcVar1)();
    }
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x30);
    *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + 8);
    pcVar1 = *(code **)(**(int **)(unaff_EBP + 8) + 0x14);
    puVar8 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar8 = 0x100134f3;
    (*pcVar1)();
  }
  *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x34);
  *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + -0x38);
  *(undefined4 *)(puVar2 + -0xc) = 0x10013500;
  FUN_10009fc0(*(undefined4 *)(puVar2 + -8),*(undefined4 *)(puVar2 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_1001350a @ 1001350a ==== 
 * signature: undefined FUN_1001350a(void)
 * body: 1001350a-10013517
 */

void FUN_1001350a(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10013518 @ 10013518 ==== 
 * signature: undefined __cdecl FUN_10013518(undefined4 * param_1)
 * body: 10013518-10013549
 */

void __cdecl FUN_10013518(undefined4 *param_1)

{
  if (*(char *)(param_1 + 1) == '\0') {
    *param_1 = 1;
  }
  else {
    *(char *)(param_1 + 1) = *(char *)(param_1 + 1) + -1;
  }
  return;
}



/* ==== FUN_1001354a @ 1001354a ==== 
 * signature: undefined __cdecl FUN_1001354a(undefined4 * param_1)
 * body: 1001354a-1001357c
 */

void __cdecl FUN_1001354a(undefined4 *param_1)

{
  if (*(char *)(param_1 + 1) == '\x1f') {
    *param_1 = 1;
  }
  else {
    *(char *)(param_1 + 1) = *(char *)(param_1 + 1) + '\x01';
  }
  return;
}



/* ==== FUN_1001357d @ 1001357d ==== 
 * signature: undefined __cdecl FUN_1001357d(int * param_1, int * param_2, undefined4 param_3)
 * body: 1001357d-10013689
 */

void __cdecl FUN_1001357d(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 local_308 [256];
  undefined1 local_208 [256];
  short local_108;
  undefined1 local_104 [256];
  
  iVar1 = (**(code **)(*param_1 + 0x20))(param_1,local_208,local_308,local_104);
  if (iVar1 != 0) {
    FUN_10009fc0(iVar1,0);
  }
  iVar1 = (**(code **)(*param_2 + 0x20))(param_2,param_3);
  for (local_108 = 0; local_108 < 0x100; local_108 = local_108 + 1) {
    *(undefined1 *)(local_108 * 3 + iVar1) = local_208[local_108];
    *(undefined1 *)(local_108 * 3 + 1 + iVar1) = local_308[local_108];
    *(undefined1 *)(local_108 * 3 + 2 + iVar1) = local_104[local_108];
  }
  (**(code **)(*param_2 + 0x24))(param_2,param_3);
  return;
}



/* ==== FUN_1001368a @ 1001368a ==== 
 * signature: char __cdecl FUN_1001368a(int param_1, char * param_2)
 * body: 1001368a-100139f2
 */

char __cdecl FUN_1001368a(int param_1,char *param_2)

{
  bool bVar1;
  char cVar2;
  
  if (param_2[1] == '\0') {
    cVar2 = '\0';
  }
  else {
    bVar1 = false;
    if (*(int *)(param_2 + 4) != 0) {
      FUN_10013518((undefined4 *)(param_2 + 4));
    }
    if (*(int *)(param_2 + 0xc) != 0) {
      FUN_1001354a((undefined4 *)(param_2 + 0xc));
    }
    if (*(int *)(param_2 + 0x14) != 0) {
      FUN_10013518((undefined4 *)(param_2 + 0x14));
    }
    if (*(int *)(param_2 + 0x1c) != 0) {
      FUN_1001354a((undefined4 *)(param_2 + 0x1c));
    }
    if (*(int *)(param_2 + 0x24) != 0) {
      FUN_10013518((undefined4 *)(param_2 + 0x24));
    }
    if (*(int *)(param_2 + 0x2c) != 0) {
      FUN_1001354a((undefined4 *)(param_2 + 0x2c));
    }
    if (*(int *)(param_2 + 4) != 0) {
      cVar2 = FUN_100139f3(param_1,param_2[8],param_2[8],param_2[0x18],param_2[0x20],param_2[0x28],
                           param_2[0x30],*param_2);
      if (cVar2 == '\0') {
        param_2[4] = '\0';
        param_2[5] = '\0';
        param_2[6] = '\0';
        param_2[7] = '\0';
      }
      else {
        bVar1 = true;
      }
    }
    if (*(int *)(param_2 + 0xc) != 0) {
      cVar2 = FUN_100139f3(param_1,param_2[0x10],param_2[0x10],param_2[0x18],param_2[0x20],
                           param_2[0x28],param_2[0x30],*param_2);
      if (cVar2 == '\0') {
        param_2[0xc] = '\0';
        param_2[0xd] = '\0';
        param_2[0xe] = '\0';
        param_2[0xf] = '\0';
      }
      else {
        bVar1 = true;
      }
    }
    if (*(int *)(param_2 + 0x14) != 0) {
      cVar2 = FUN_100139f3(param_1,param_2[8],param_2[0x10],param_2[0x18],param_2[0x18],
                           param_2[0x28],param_2[0x30],*param_2);
      if (cVar2 == '\0') {
        param_2[0x14] = '\0';
        param_2[0x15] = '\0';
        param_2[0x16] = '\0';
        param_2[0x17] = '\0';
      }
      else {
        bVar1 = true;
      }
    }
    if (*(int *)(param_2 + 0x1c) != 0) {
      cVar2 = FUN_100139f3(param_1,param_2[8],param_2[0x10],param_2[0x20],param_2[0x20],
                           param_2[0x28],param_2[0x30],*param_2);
      if (cVar2 == '\0') {
        param_2[0x1c] = '\0';
        param_2[0x1d] = '\0';
        param_2[0x1e] = '\0';
        param_2[0x1f] = '\0';
      }
      else {
        bVar1 = true;
      }
    }
    if (*(int *)(param_2 + 0x24) != 0) {
      cVar2 = FUN_100139f3(param_1,param_2[8],param_2[0x10],param_2[0x18],param_2[0x20],
                           param_2[0x28],param_2[0x28],*param_2);
      if (cVar2 == '\0') {
        param_2[0x24] = '\0';
        param_2[0x25] = '\0';
        param_2[0x26] = '\0';
        param_2[0x27] = '\0';
      }
      else {
        bVar1 = true;
      }
    }
    if (*(int *)(param_2 + 0x2c) != 0) {
      cVar2 = FUN_100139f3(param_1,param_2[8],param_2[0x10],param_2[0x18],param_2[0x20],
                           param_2[0x30],param_2[0x30],*param_2);
      if (cVar2 == '\0') {
        param_2[0x2c] = '\0';
        param_2[0x2d] = '\0';
        param_2[0x2e] = '\0';
        param_2[0x2f] = '\0';
      }
      else {
        bVar1 = true;
      }
    }
    if (!bVar1) {
      param_2[1] = '\0';
    }
    cVar2 = param_2[1];
  }
  return cVar2;
}



/* ==== FUN_100139f3 @ 100139f3 ==== 
 * signature: undefined1 __cdecl FUN_100139f3(int param_1, byte param_2, byte param_3, byte param_4, byte param_5, byte param_6, byte param_7, char param_8)
 * body: 100139f3-10013ac6
 */

undefined1 __cdecl
FUN_100139f3(int param_1,byte param_2,byte param_3,byte param_4,byte param_5,byte param_6,
            byte param_7,char param_8)

{
  char *pcVar1;
  byte local_18;
  undefined1 local_14;
  byte local_10;
  byte local_8;
  
  local_14 = 0;
  for (local_18 = param_2; local_18 <= param_3; local_18 = local_18 + 1) {
    for (local_8 = param_4; local_8 <= param_5; local_8 = local_8 + 1) {
      for (local_10 = param_6; local_10 <= param_7; local_10 = local_10 + 1) {
        pcVar1 = (char *)(((local_18 & 0x3f) << 10 | (uint)local_8 << 5 | (uint)local_10) * 2 +
                         param_1);
        if (*pcVar1 == '\0') {
          pcVar1[1] = param_8;
          *pcVar1 = -1;
          local_14 = 1;
        }
      }
    }
  }
  return local_14;
}



/* ==== FUN_10013ac7 @ 10013ac7 ==== 
 * signature: undefined4 __cdecl FUN_10013ac7(int param_1, char * param_2, short param_3)
 * body: 10013ac7-10013b3f
 */

undefined4 __cdecl FUN_10013ac7(int param_1,char *param_2,short param_3)

{
  char cVar1;
  short local_c;
  short local_8;
  
  local_8 = 0;
  for (local_c = 0; local_c < param_3; local_c = local_c + 1) {
    if (param_2[1] != '\0') {
      cVar1 = FUN_1001368a(param_1,param_2);
      if (cVar1 != '\0') {
        local_8 = local_8 + 1;
      }
    }
    param_2 = param_2 + 0x34;
  }
  return CONCAT22(local_c >> 0xf,local_8);
}



/* ==== FUN_10013b40 @ 10013b40 ==== 
 * signature: undefined4 __cdecl FUN_10013b40(int param_1, byte param_2, byte param_3, byte param_4, byte param_5)
 * body: 10013b40-10013ba4
 */

undefined4 __cdecl FUN_10013b40(int param_1,byte param_2,byte param_3,byte param_4,byte param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  pbVar1 = (byte *)(((uint)param_3 << 5 | (param_2 & 0x3f) << 10 | (uint)param_4) * 2 + param_1);
  pbVar2 = (byte *)(uint)*pbVar1;
  pbVar3 = pbVar2;
  if (pbVar2 == (byte *)0x0) {
    pbVar1[1] = param_5;
    *pbVar1 = 0xff;
    pbVar3 = pbVar1;
  }
  return CONCAT31((int3)((uint)pbVar3 >> 8),pbVar2 == (byte *)0x0);
}



/* ==== FUN_10013ba5 @ 10013ba5 ==== 
 * signature: undefined __cdecl FUN_10013ba5(int param_1, byte * param_2, int param_3, ushort param_4)
 * body: 10013ba5-10013d4e
 */

void __cdecl FUN_10013ba5(int param_1,byte *param_2,int param_3,ushort param_4)

{
  ushort uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte local_8;
  
  for (uVar1 = 0; uVar1 < param_4; uVar1 = uVar1 + 1) {
    bVar2 = *(byte *)((uint)uVar1 * 3 + param_3) >> 3;
    bVar3 = *(byte *)((uint)uVar1 * 3 + 1 + param_3) >> 3;
    bVar4 = *(byte *)((uint)uVar1 * 3 + 2 + param_3) >> 3;
    FUN_10014bdc((undefined4 *)param_2,0,0x34);
    local_8 = (byte)uVar1;
    *param_2 = local_8;
    param_2[1] = 1;
    FUN_10013b40(param_1,bVar2,bVar3,bVar4,local_8);
    param_2[4] = 1;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    param_2[8] = bVar2;
    param_2[0xc] = 1;
    param_2[0xd] = 0;
    param_2[0xe] = 0;
    param_2[0xf] = 0;
    param_2[0x10] = bVar2;
    param_2[0x14] = 1;
    param_2[0x15] = 0;
    param_2[0x16] = 0;
    param_2[0x17] = 0;
    param_2[0x18] = bVar3;
    param_2[0x1c] = 1;
    param_2[0x1d] = 0;
    param_2[0x1e] = 0;
    param_2[0x1f] = 0;
    param_2[0x20] = bVar3;
    param_2[0x24] = 1;
    param_2[0x25] = 0;
    param_2[0x26] = 0;
    param_2[0x27] = 0;
    param_2[0x28] = bVar4;
    param_2[0x2c] = 1;
    param_2[0x2d] = 0;
    param_2[0x2e] = 0;
    param_2[0x2f] = 0;
    param_2[0x30] = bVar4;
    param_2 = param_2 + 0x34;
  }
  return;
}



/* ==== FUN_10013d4f @ 10013d4f ==== 
 * signature: int __cdecl FUN_10013d4f(undefined4 * param_1, short * param_2, uint param_3, uint param_4, int * param_5)
 * body: 10013d4f-10013ff2
 */

int __cdecl FUN_10013d4f(undefined4 *param_1,short *param_2,uint param_3,uint param_4,int *param_5)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  byte *local_44;
  byte *local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  byte local_2c;
  int local_28;
  byte *local_24;
  uint local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d530;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff88;
  local_28 = 0;
  local_5c = 0;
  local_30 = 0;
  local_44 = (byte *)0x0;
  local_54 = 0;
  local_8 = 0;
  local_4c = (param_4 + 1) - param_3;
  local_3c = ((int)param_2[3] - (int)param_2[1]) * local_4c;
  *param_5 = local_3c;
  local_3c = ((int)param_2[2] - (int)*param_2) * local_3c;
  local_28 = (**(code **)(*(int *)*param_1 + 0x10))(*param_1,local_3c);
  if (local_28 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  iVar1 = (**(code **)(*(int *)param_1[2] + 0x14))
                    (param_1[2],(int)param_2[1],(int)*param_2,(int)param_2[3],(int)param_2[2],0,0,
                     &local_48,&local_5c);
  if (iVar1 != 0) {
    FUN_10009fc0(iVar1,0);
  }
  local_54 = (**(code **)(*(int *)*param_1 + 0x20))(*param_1,param_1[0xf]);
  local_30 = (**(code **)(*(int *)*param_1 + 0x20))(*param_1,local_28);
  local_44 = (byte *)(**(code **)(*(int *)*param_1 + 0x20))(*param_1,local_5c);
  local_50 = local_30;
  local_24 = local_44;
  for (local_58 = (int)*param_2; local_58 < param_2[2]; local_58 = local_58 + 1) {
    local_38 = local_50;
    local_40 = local_24;
    for (local_34 = (int)param_2[1]; local_34 < param_2[3]; local_34 = local_34 + 1) {
      local_2c = *local_40;
      for (local_20 = param_3; local_20 <= param_4; local_20 = local_20 + 1) {
        *(undefined1 *)(local_20 + local_38) =
             *(undefined1 *)((uint)local_2c * 3 + local_20 + local_54);
      }
      local_38 = local_38 + local_4c;
      local_40 = local_40 + 1;
    }
    local_50 = local_50 + *param_5;
    local_24 = local_24 + local_48;
  }
  (**(code **)(*(int *)*param_1 + 0x24))(*param_1,param_1[0xf]);
  local_54 = 0;
  (**(code **)(*(int *)*param_1 + 0x24))(*param_1,local_28);
  local_30 = 0;
  (**(code **)(*(int *)*param_1 + 0x24))(*param_1,local_5c);
  local_44 = (byte *)0x0;
  (**(code **)(*(int *)*param_1 + 0x14))(*param_1,local_5c);
  *unaff_FS_OFFSET = local_14;
  return local_28;
}



/* ==== FUN_10013ff3 @ 10013ff3 ==== 
 * signature: undefined __stdcall FUN_10013ff3(void)
 * body: 10013ff3-10014007
 */

void FUN_10013ff3(void)

{
  int unaff_EBP;
  
  FUN_10009fec(*(int **)(unaff_EBP + -0x14),(undefined4 *)(unaff_EBP + -0x60),
               (undefined4 *)(unaff_EBP + -0x5c));
  return;
}



/* ==== thunk_FUN_100140c8 @ 10014008 ==== 
 * signature: undefined thunk_FUN_100140c8(void)
 * body: 10014008-1001400c
 * thunk to: FUN_100140c8
 */

void thunk_FUN_100140c8(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_1001400d @ 1001400d ==== 
 * signature: undefined FUN_1001400d(void)
 * body: 1001400d-100140c7
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_1001400d(void)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *puVar4;
  
  puVar3 = *(undefined1 **)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x50) != 0) {
    *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x3c);
    *(undefined4 *)(puVar3 + -8) = **(undefined4 **)(unaff_EBP + 8);
    pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 8) + 0x24);
    puVar4 = (undefined4 *)(puVar3 + -0xc);
    puVar3 = puVar3 + -0xc;
    *puVar4 = 0x10014031;
    (*pcVar1)();
  }
  if (*(int *)(unaff_EBP + -0x24) != 0) {
    if (*(int *)(unaff_EBP + -0x2c) != 0) {
      *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x24);
      *(undefined4 *)(puVar3 + -8) = **(undefined4 **)(unaff_EBP + 8);
      pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 8) + 0x24);
      puVar5 = (undefined4 *)(puVar3 + -0xc);
      puVar3 = puVar3 + -0xc;
      *puVar5 = 0x10014059;
      (*pcVar1)();
    }
    *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x24);
    *(undefined4 *)(puVar3 + -8) = **(undefined4 **)(unaff_EBP + 8);
    pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 8) + 0x14);
    puVar6 = (undefined4 *)(puVar3 + -0xc);
    puVar3 = puVar3 + -0xc;
    *puVar6 = 0x1001406d;
    (*pcVar1)();
  }
  if (*(int *)(unaff_EBP + -0x58) != 0) {
    if (*(int *)(unaff_EBP + -0x40) != 0) {
      *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x58);
      *(undefined4 *)(puVar3 + -8) = **(undefined4 **)(unaff_EBP + 8);
      pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 8) + 0x24);
      puVar7 = (undefined4 *)(puVar3 + -0xc);
      puVar3 = puVar3 + -0xc;
      *puVar7 = 0x10014095;
      (*pcVar1)();
    }
    *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x58);
    *(undefined4 *)(puVar3 + -8) = **(undefined4 **)(unaff_EBP + 8);
    pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 8) + 0x14);
    puVar8 = (undefined4 *)(puVar3 + -0xc);
    puVar3 = puVar3 + -0xc;
    *puVar8 = 0x100140a9;
    (*pcVar1)();
  }
  *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x5c);
  *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(unaff_EBP + -0x60);
  *(undefined4 *)(puVar3 + -0xc) = 0x100140b6;
  FUN_10009fc0(*(undefined4 *)(puVar3 + -8),*(undefined4 *)(puVar3 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar2 = *(undefined4 *)(unaff_EBP + -0x24);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar2;
}



/* ==== FUN_100140c8 @ 100140c8 ==== 
 * signature: undefined FUN_100140c8(void)
 * body: 100140c8-100140d6
 */

void FUN_100140c8(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_100140d7 @ 100140d7 ==== 
 * signature: undefined __cdecl FUN_100140d7(short * param_1, uint param_2, uint param_3, undefined4 * param_4, int * param_5, int * param_6)
 * body: 100140d7-10014337
 */

void __cdecl
FUN_100140d7(short *param_1,uint param_2,uint param_3,undefined4 *param_4,int *param_5,int *param_6)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *unaff_FS_OFFSET;
  int local_58;
  int local_50;
  byte *local_40;
  int local_38;
  int local_34;
  int local_24;
  uint local_20;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d540;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_8 = 0;
  iVar3 = (param_3 + 1) - param_2;
  iVar4 = ((int)param_1[3] - (int)param_1[1]) * iVar3;
  *param_6 = iVar4;
  iVar2 = param_4[7];
  iVar4 = (**(code **)(*(int *)*param_4 + 0x10))(*param_4,((int)param_1[2] - (int)*param_1) * iVar4)
  ;
  if (iVar4 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  iVar5 = (**(code **)(*(int *)*param_4 + 0x20))(*param_4,param_4[0xf]);
  local_50 = (**(code **)(*(int *)*param_4 + 0x20))(*param_4,iVar4);
  local_24 = (**(code **)(*(int *)*param_4 + 0x20))(*param_4,param_4[6]);
  local_24 = ((int)*param_1 - param_4[9]) * param_4[7] + local_24;
  for (local_58 = (int)*param_1; local_58 < param_1[2]; local_58 = local_58 + 1) {
    local_38 = local_50;
    local_40 = (byte *)(((int)param_1[1] - param_4[8]) + local_24);
    for (local_34 = (int)param_1[1]; local_34 < param_1[3]; local_34 = local_34 + 1) {
      bVar1 = *local_40;
      for (local_20 = param_2; local_20 <= param_3; local_20 = local_20 + 1) {
        *(undefined1 *)(local_20 + local_38) = *(undefined1 *)((uint)bVar1 * 3 + local_20 + iVar5);
      }
      local_38 = local_38 + iVar3;
      local_40 = local_40 + 1;
    }
    local_50 = local_50 + *param_6;
    local_24 = local_24 + iVar2;
  }
  (**(code **)(*(int *)*param_4 + 0x24))(*param_4,param_4[0xf]);
  (**(code **)(*(int *)*param_4 + 0x24))(*param_4,iVar4);
  (**(code **)(*(int *)*param_4 + 0x24))(*param_4,param_4[6]);
  *param_5 = iVar4;
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_10014338 @ 10014338 ==== 
 * signature: undefined __stdcall FUN_10014338(void)
 * body: 10014338-1001434c
 */

void FUN_10014338(void)

{
  int unaff_EBP;
  
  FUN_10009fec(*(int **)(unaff_EBP + -0x14),(undefined4 *)(unaff_EBP + -0x5c),
               (undefined4 *)(unaff_EBP + -0x58));
  return;
}



/* ==== thunk_FUN_100143f3 @ 1001434d ==== 
 * signature: undefined thunk_FUN_100143f3(void)
 * body: 1001434d-10014351
 * thunk to: FUN_100143f3
 */

void thunk_FUN_100143f3(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10014352 @ 10014352 ==== 
 * signature: undefined FUN_10014352(void)
 * body: 10014352-100143f2
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10014352(void)

{
  code *pcVar1;
  undefined1 *puVar2;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *puVar3;
  
  puVar2 = *(undefined1 **)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x50) != 0) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + 0x14) + 0x3c);
    *(undefined4 *)(puVar2 + -8) = **(undefined4 **)(unaff_EBP + 0x14);
    pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 0x14) + 0x24);
    puVar3 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar3 = 0x10014376;
    (*pcVar1)();
  }
  if (*(int *)(unaff_EBP + -0x24) != 0) {
    if (*(int *)(unaff_EBP + -0x2c) != 0) {
      *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x24);
      *(undefined4 *)(puVar2 + -8) = **(undefined4 **)(unaff_EBP + 0x14);
      pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 0x14) + 0x24);
      puVar4 = (undefined4 *)(puVar2 + -0xc);
      puVar2 = puVar2 + -0xc;
      *puVar4 = 0x1001439e;
      (*pcVar1)();
    }
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x24);
    *(undefined4 *)(puVar2 + -8) = **(undefined4 **)(unaff_EBP + 0x14);
    pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 0x14) + 0x14);
    puVar5 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar5 = 0x100143b2;
    (*pcVar1)();
  }
  if (*(int *)(unaff_EBP + -0x40) != 0) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + 0x14) + 0x18);
    *(undefined4 *)(puVar2 + -8) = **(undefined4 **)(unaff_EBP + 0x14);
    pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 0x14) + 0x24);
    puVar6 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar6 = 0x100143d3;
    (*pcVar1)();
  }
  **(undefined4 **)(unaff_EBP + 0x18) = 0;
  *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x58);
  *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + -0x5c);
  *(undefined4 *)(puVar2 + -0xc) = 0x100143e9;
  FUN_10009fc0(*(undefined4 *)(puVar2 + -8),*(undefined4 *)(puVar2 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_100143f3 @ 100143f3 ==== 
 * signature: undefined FUN_100143f3(void)
 * body: 100143f3-10014400
 */

void FUN_100143f3(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10014401 @ 10014401 ==== 
 * signature: undefined __cdecl FUN_10014401(undefined4 * param_1, byte param_2, int param_3, byte param_4, int param_5)
 * body: 10014401-100145ad
 */

void __cdecl FUN_10014401(undefined4 *param_1,byte param_2,int param_3,byte param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  short local_20;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d550;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  param_1[0xe] = 1;
  local_8 = 0;
  uVar1 = (**(code **)(*(int *)*param_1 + 0x10))(*param_1,0x300);
  param_1[0xf] = uVar1;
  if (param_1[0xf] == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  FUN_1001357d((int *)param_1[2],(int *)*param_1,param_1[0xf]);
  iVar2 = (**(code **)(*(int *)*param_1 + 0x20))(*param_1,param_1[0xf]);
  if (iVar2 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  for (local_20 = 0; local_20 < 3; local_20 = local_20 + 1) {
    *(undefined1 *)(local_20 + param_3) = *(undefined1 *)((uint)param_2 * 3 + (int)local_20 + iVar2)
    ;
    *(undefined1 *)(local_20 + param_5) = *(undefined1 *)((uint)param_4 * 3 + (int)local_20 + iVar2)
    ;
  }
  *(undefined1 *)(param_3 + 3) = 0;
  *(undefined1 *)(param_5 + 3) = 0;
  (**(code **)(*(int *)*param_1 + 0x24))(*param_1,param_1[0xf]);
  uVar1 = (**(code **)(*(int *)*param_1 + 0x10))(*param_1,0x8000);
  param_1[0x10] = uVar1;
  if (param_1[0x10] == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  FUN_10013220((int *)*param_1,param_1[0xf],param_1[0x10]);
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_100145ae @ 100145ae ==== 
 * signature: undefined __stdcall FUN_100145ae(void)
 * body: 100145ae-100145c2
 */

void FUN_100145ae(void)

{
  int unaff_EBP;
  
  FUN_10009fec(*(int **)(unaff_EBP + -0x14),(undefined4 *)(unaff_EBP + -0x28),
               (undefined4 *)(unaff_EBP + -0x24));
  return;
}



/* ==== thunk_FUN_1001465f @ 100145c3 ==== 
 * signature: undefined thunk_FUN_1001465f(void)
 * body: 100145c3-100145c7
 * thunk to: FUN_1001465f
 */

void thunk_FUN_1001465f(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_100145c8 @ 100145c8 ==== 
 * signature: undefined FUN_100145c8(void)
 * body: 100145c8-1001465e
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_100145c8(void)

{
  code *pcVar1;
  undefined1 *puVar2;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *puVar3;
  
  puVar2 = *(undefined1 **)(unaff_EBP + -0x18);
  if (*(int *)(*(int *)(unaff_EBP + 8) + 0x3c) != 0) {
    if (*(int *)(unaff_EBP + -0x20) != 0) {
      *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x3c);
      *(undefined4 *)(puVar2 + -8) = **(undefined4 **)(unaff_EBP + 8);
      pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 8) + 0x24);
      puVar3 = (undefined4 *)(puVar2 + -0xc);
      puVar2 = puVar2 + -0xc;
      *puVar3 = 0x100145f9;
      (*pcVar1)();
    }
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x3c);
    *(undefined4 *)(puVar2 + -8) = **(undefined4 **)(unaff_EBP + 8);
    pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 8) + 0x14);
    puVar4 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar4 = 0x10014610;
    (*pcVar1)();
    *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x3c) = 0;
  }
  if (*(int *)(*(int *)(unaff_EBP + 8) + 0x40) != 0) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x40);
    *(undefined4 *)(puVar2 + -8) = **(undefined4 **)(unaff_EBP + 8);
    pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 8) + 0x14);
    puVar5 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar5 = 0x1001463e;
    (*pcVar1)();
    *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x40) = 0;
  }
  *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x24);
  *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + -0x28);
  *(undefined4 *)(puVar2 + -0xc) = 0x10014655;
  FUN_10009fc0(*(undefined4 *)(puVar2 + -8),*(undefined4 *)(puVar2 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_1001465f @ 1001465f ==== 
 * signature: undefined FUN_1001465f(void)
 * body: 1001465f-1001466c
 */

void FUN_1001465f(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_1001466d @ 1001466d ==== 
 * signature: undefined __cdecl FUN_1001466d(undefined4 * param_1, undefined4 param_2, short * param_3, uint param_4, uint param_5, int param_6)
 * body: 1001466d-1001490a
 */

void __cdecl
FUN_1001466d(undefined4 *param_1,undefined4 param_2,short *param_3,uint param_4,uint param_5,
            int param_6)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  int local_54;
  int local_4c;
  byte *local_40;
  byte local_3c [4];
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  byte local_28;
  int local_24;
  uint local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d560;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff94;
  local_2c = 0;
  local_34 = 0;
  local_8 = 0;
  local_2c = (**(code **)(*(int *)*param_1 + 0x20))(*param_1,param_2);
  iVar1 = (**(code **)(*(int *)*param_1 + 0x20))(*param_1,param_1[6]);
  iVar2 = (**(code **)(*(int *)*param_1 + 0x20))(*param_1,param_1[0xf]);
  local_34 = (**(code **)(*(int *)*param_1 + 0x20))(*param_1,param_1[0x10]);
  local_4c = local_2c;
  local_24 = ((int)*param_3 - param_1[9]) * param_1[7] + iVar1;
  for (local_54 = (int)*param_3; local_54 < param_3[2]; local_54 = local_54 + 1) {
    local_38 = local_4c;
    local_40 = (byte *)(((int)param_3[1] - param_1[8]) + local_24);
    for (local_30 = (int)param_3[1]; local_30 < param_3[3]; local_30 = local_30 + 1) {
      local_3c[0] = *(byte *)((uint)*local_40 * 3 + iVar2);
      local_3c[1] = *(byte *)((uint)*local_40 * 3 + 1 + iVar2);
      local_3c[2] = *(byte *)((uint)*local_40 * 3 + 2 + iVar2);
      for (local_20 = param_4; local_20 <= param_5; local_20 = local_20 + 1) {
        local_3c[local_20] = *(byte *)((local_20 - param_4) + local_38);
      }
      local_28 = *(byte *)((short)((local_3c[0] & 0xf8) << 7 | (local_3c[1] & 0xf8) << 2 |
                                  (ushort)((int)(local_3c[2] & 0xf8) >> 3)) + local_34);
      *local_40 = local_28;
      local_40 = local_40 + 1;
      local_38 = local_38 + ((param_5 + 1) - param_4);
    }
    local_4c = local_4c + param_6;
    local_24 = local_24 + param_1[7];
  }
  (**(code **)(*(int *)*param_1 + 0x24))(*param_1,param_1[0x10]);
  local_34 = 0;
  (**(code **)(*(int *)*param_1 + 0x24))(*param_1,param_1[6]);
  (**(code **)(*(int *)*param_1 + 0x24))(*param_1,param_1[0xf]);
  (**(code **)(*(int *)*param_1 + 0x24))(*param_1,param_2);
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_1001490b @ 1001490b ==== 
 * signature: undefined __stdcall FUN_1001490b(void)
 * body: 1001490b-1001491f
 */

void FUN_1001490b(void)

{
  int unaff_EBP;
  
  FUN_10009fec(*(int **)(unaff_EBP + -0x14),(undefined4 *)(unaff_EBP + -0x5c),
               (undefined4 *)(unaff_EBP + -0x58));
  return;
}



/* ==== thunk_FUN_100149c0 @ 10014920 ==== 
 * signature: undefined thunk_FUN_100149c0(void)
 * body: 10014920-10014924
 * thunk to: FUN_100149c0
 */

void thunk_FUN_100149c0(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10014925 @ 10014925 ==== 
 * signature: undefined FUN_10014925(void)
 * body: 10014925-100149bf
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10014925(void)

{
  code *pcVar1;
  undefined1 *puVar2;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *puVar3;
  
  puVar2 = *(undefined1 **)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x4c) != 0) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x3c);
    *(undefined4 *)(puVar2 + -8) = **(undefined4 **)(unaff_EBP + 8);
    pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 8) + 0x24);
    puVar3 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar3 = 0x10014949;
    (*pcVar1)();
  }
  if (*(int *)(unaff_EBP + -0x28) != 0) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + 0xc);
    *(undefined4 *)(puVar2 + -8) = **(undefined4 **)(unaff_EBP + 8);
    pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 8) + 0x24);
    puVar4 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar4 = 0x10014967;
    (*pcVar1)();
  }
  if (*(int *)(unaff_EBP + -0x30) != 0) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x40);
    *(undefined4 *)(puVar2 + -8) = **(undefined4 **)(unaff_EBP + 8);
    pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 8) + 0x24);
    puVar5 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar5 = 0x10014988;
    (*pcVar1)();
  }
  if (*(int *)(unaff_EBP + -0x40) != 0) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x18);
    *(undefined4 *)(puVar2 + -8) = **(undefined4 **)(unaff_EBP + 8);
    pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 8) + 0x24);
    puVar6 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar6 = 0x100149a9;
    (*pcVar1)();
  }
  *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x58);
  *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + -0x5c);
  *(undefined4 *)(puVar2 + -0xc) = 0x100149b6;
  FUN_10009fc0(*(undefined4 *)(puVar2 + -8),*(undefined4 *)(puVar2 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_100149c0 @ 100149c0 ==== 
 * signature: undefined FUN_100149c0(void)
 * body: 100149c0-100149cd
 */

void FUN_100149c0(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_100149ce @ 100149ce ==== 
 * signature: undefined __cdecl FUN_100149ce(undefined4 * param_1)
 * body: 100149ce-10014a3e
 */

void __cdecl FUN_100149ce(undefined4 *param_1)

{
  if (param_1[0xf] != 0) {
    (**(code **)(*(int *)*param_1 + 0x14))(*param_1,param_1[0xf]);
    param_1[0xf] = 0;
  }
  if (param_1[0x10] != 0) {
    (**(code **)(*(int *)*param_1 + 0x14))(*param_1,param_1[0x10]);
    param_1[0x10] = 0;
  }
  param_1[0xe] = 0;
  return;
}



/* ==== COMDLG32.DLL::ChooseColorA @ 10014a40 ==== 
 * signature: BOOL __stdcall ChooseColorA(LPCHOOSECOLORA param_1)
 * body: 10014a40-10014a45
 * thunk to: COMDLG32.DLL::ChooseColorA
 */

BOOL ChooseColorA(LPCHOOSECOLORA param_1)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10014a40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ChooseColorA(param_1);
  return BVar1;
}



/* ==== __global_unwind2 @ 10014a48 ==== 
 * signature: undefined __cdecl __global_unwind2(PVOID param_1)
 * body: 10014a48-10014a67
 * note: Library Function - Single Match  __global_unwind2  Library: Visual Studio
 */

/* Library Function - Single Match
    __global_unwind2
   
   Library: Visual Studio */

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x10014a60,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}



/* ==== FUN_10014a68 @ 10014a68 ==== 
 * signature: undefined4 __cdecl FUN_10014a68(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 10014a68-10014a89
 */

undefined4 __cdecl
FUN_10014a68(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}



/* ==== FUN_10014a8a @ 10014a8a ==== 
 * signature: undefined __cdecl FUN_10014a8a(int param_1, int param_2)
 * body: 10014a8a-10014ae3
 */

void __cdecl FUN_10014a8a(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined4 local_14;
  int iStack_10;
  
  iStack_10 = param_1;
  pcStack_18 = FUN_10014a68;
  uStack_1c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_1c;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == -1) || (iVar2 == param_2)) break;
    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_14;
    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {
      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();
    }
  }
  *unaff_FS_OFFSET = uStack_1c;
  return;
}



/* ==== FUN_10014ae4 @ 10014ae4 ==== 
 * signature: undefined4 __stdcall FUN_10014ae4(void)
 * body: 10014ae4-10014b06
 */

undefined4 FUN_10014ae4(void)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  
  uVar2 = 0;
  iVar1 = *unaff_FS_OFFSET;
  if ((*(code **)(iVar1 + 4) == FUN_10014a68) &&
     (*(int *)(iVar1 + 8) == *(int *)(*(int *)(iVar1 + 0xc) + 0xc))) {
    uVar2 = 1;
  }
  return uVar2;
}



/* ==== FUN_10014b07 @ 10014b07 ==== 
 * signature: undefined FUN_10014b07(void)
 * body: 10014b07-10014b07
 */

void FUN_10014b07(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10014b08 @ 10014b08 ==== 
 * signature: undefined FUN_10014b08(void)
 * body: 10014b08-10014b0f
 */

undefined4 __fastcall
FUN_10014b08(undefined4 param_1,undefined4 param_2,int param_3,PVOID param_4,undefined4 param_5)

{
  byte *in_EAX;
  int iVar1;
  undefined1 *puVar2;
  byte *unaff_ESI;
  int iVar3;
  undefined1 *puVar4;
  int iStack_c;
  undefined4 uStack_8;
  
  *unaff_ESI = *unaff_ESI ^ (byte)((uint)param_2 >> 8) ^ *in_EAX;
  puVar4 = &stack0xfffffffc;
  puVar2 = &stack0xfffffffc;
  if ((*(uint *)(param_3 + 4) & 6) == 0) {
    iStack_c = param_3;
    uStack_8 = param_5;
    *(int **)((int)param_4 + -4) = &iStack_c;
    iVar1 = *(int *)((int)param_4 + 8);
    for (iVar3 = *(int *)((int)param_4 + 0xc); iVar3 != -1; iVar3 = *(int *)(iVar1 + iVar3 * 0xc)) {
      if (*(int *)(iVar1 + 4 + iVar3 * 0xc) != 0) {
        iVar1 = (**(code **)(iVar1 + 4 + iVar3 * 0xc))(puVar2,iVar3,puVar4);
        param_4 = *(PVOID *)(puVar2 + 0xc);
        if (iVar1 != 0) {
          if (iVar1 < 0) {
            return 0;
          }
          iVar1 = *(int *)((int)param_4 + 8);
          __global_unwind2(param_4);
          puVar2 = (undefined1 *)((int)param_4 + 0x10);
          FUN_10014a8a((int)param_4,iVar3);
          *(undefined4 *)((int)param_4 + 0xc) = *(undefined4 *)(iVar1 + iVar3 * 0xc);
          (**(code **)(iVar1 + 8 + iVar3 * 0xc))();
        }
      }
      iVar1 = *(int *)((int)param_4 + 8);
    }
  }
  else {
    FUN_10014a8a((int)param_4,-1);
  }
  return 1;
}



/* ==== FUN_10014b10 @ 10014b10 ==== 
 * signature: undefined4 __cdecl FUN_10014b10(int param_1, PVOID param_2, undefined4 param_3)
 * body: 10014b10-10014bbd
 */

undefined4 __cdecl FUN_10014b10(int param_1,PVOID param_2,undefined4 param_3)

{
  int iVar1;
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
          FUN_10014a8a((int)param_2,iVar3);
          *(undefined4 *)((int)param_2 + 0xc) = *(undefined4 *)(iVar1 + iVar3 * 0xc);
          (**(code **)(iVar1 + 8 + iVar3 * 0xc))();
        }
      }
      iVar1 = *(int *)((int)param_2 + 8);
    }
  }
  else {
    FUN_10014a8a((int)param_2,-1);
  }
  return 1;
}



/* ==== FUN_10014bbe @ 10014bbe ==== 
 * signature: undefined __stdcall FUN_10014bbe(int param_1)
 * body: 10014bbe-10014bd8
 */

void FUN_10014bbe(int param_1)

{
  FUN_10014a8a(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  return;
}



/* ==== FUN_10014bdc @ 10014bdc ==== 
 * signature: undefined4 * __cdecl FUN_10014bdc(undefined4 * param_1, undefined1 param_2, uint param_3)
 * body: 10014bdc-10014c1d
 */

undefined4 * __cdecl FUN_10014bdc(undefined4 *param_1,undefined1 param_2,uint param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  
  if (param_3 == 0) {
    return param_1;
  }
  uVar1 = -(int)param_1 & 3;
  puVar2 = param_1;
  if (uVar1 != 0) {
    if (param_3 < uVar1) goto LAB_10014c13;
    param_3 = param_3 - uVar1;
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *(undefined1 *)puVar2 = param_2;
      puVar2 = (undefined4 *)((int)puVar2 + 1);
    }
  }
  for (uVar1 = param_3 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar2 = CONCAT22(CONCAT11(param_2,param_2),CONCAT11(param_2,param_2));
    puVar2 = puVar2 + 1;
  }
LAB_10014c13:
  for (uVar1 = param_3 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
    *(undefined1 *)puVar2 = param_2;
    puVar2 = (undefined4 *)((int)puVar2 + 1);
  }
  return param_1;
}



/* ==== FUN_10014c20 @ 10014c20 ==== 
 * signature: int __cdecl FUN_10014c20(uint * param_1)
 * body: 10014c20-10014c6c
 */

int __cdecl FUN_10014c20(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar2 = param_1;
  if (((uint)param_1 & 1) != 0) {
    puVar3 = param_1;
    if ((char)*param_1 == '\0') goto LAB_10014c68;
    puVar2 = (uint *)((int)param_1 + 1);
  }
  if (((uint)puVar2 & 2) != 0) {
    puVar3 = puVar2;
    if (((char)*puVar2 == '\0') || (puVar3 = (uint *)((int)puVar2 + 1), *(char *)puVar3 == '\0'))
    goto LAB_10014c68;
    puVar2 = (uint *)((int)puVar2 + 2);
  }
  do {
    puVar3 = puVar2;
    uVar1 = *puVar3;
    if ((char)uVar1 == '\0') goto LAB_10014c68;
    if ((char)(uVar1 >> 8) == '\0') goto LAB_10014c67;
    if ((uVar1 & 0xff0000) == 0) goto LAB_10014c66;
    puVar2 = puVar3 + 1;
  } while ((uVar1 & 0xff000000) != 0);
  puVar3 = (uint *)((int)puVar3 + 1);
LAB_10014c66:
  puVar3 = (uint *)((int)puVar3 + 1);
LAB_10014c67:
  puVar3 = (uint *)((int)puVar3 + 1);
LAB_10014c68:
  return (int)puVar3 - (int)param_1;
}



/* ==== FUN_10014c70 @ 10014c70 ==== 
 * signature: char * __cdecl FUN_10014c70(char * param_1, char * param_2, int param_3)
 * body: 10014c70-10014c93
 */

char * __cdecl FUN_10014c70(char *param_1,char *param_2,int param_3)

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



/* ==== FID_conflict:_memcpy @ 10014c94 ==== 
 * signature: void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
 * body: 10014c94-10014cca;10014cdc-10014cee;10014cf0-10014cfc;10014d0c-10014d30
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
switchD_10014d5d_caseD_1:
        *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
        return _Dst;
      case 2:
switchD_10014d5d_caseD_2:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        return _Dst;
      case 3:
switchD_10014d5d_caseD_3:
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
        goto switchD_10014d5d_caseD_1;
      case 2:
        goto switchD_10014d5d_caseD_2;
      case 3:
        goto switchD_10014d5d_caseD_3;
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
switchD_10014cc4_caseD_1:
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      return _Dst;
    case 2:
switchD_10014cc4_caseD_2:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      return _Dst;
    case 3:
switchD_10014cc4_caseD_3:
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
      goto switchD_10014cc4_caseD_1;
    case 2:
      goto switchD_10014cc4_caseD_2;
    case 3:
      goto switchD_10014cc4_caseD_3;
    }
  }
  return _Dst;
}



/* ==== FUN_10014cfd @ 10014cfd ==== 
 * signature: undefined4 __stdcall FUN_10014cfd(void)
 * body: 10014cfd-10014d0a
 */

undefined4 FUN_10014cfd(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_10014d31 @ 10014d31 ==== 
 * signature: undefined4 __fastcall FUN_10014d31(int param_1)
 * body: 10014d31-10014d3c
 */

undefined4 __fastcall FUN_10014d31(int param_1)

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



/* ==== FUN_10014d3d @ 10014d3d ==== 
 * signature: undefined4 __fastcall FUN_10014d3d(uint param_1, int param_2)
 * body: 10014d3d-10014d63;10014d74-10014d89;10014d9c-10014da9
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_10014d3d(uint param_1,int param_2)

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
switchD_10014d5d_caseD_0:
      return *(undefined4 *)(unaff_EBP + 8);
    case 2:
switchD_10014d5d_caseD_2:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
switchD_10014d5d_caseD_3:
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
      goto switchD_10014d5d_caseD_0;
    case 2:
      goto switchD_10014d5d_caseD_2;
    case 3:
      goto switchD_10014d5d_caseD_3;
    }
  }
  *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
  goto switchD_10014d5d_caseD_0;
}



/* ==== FUN_10014d8a @ 10014d8a ==== 
 * signature: undefined4 __stdcall FUN_10014d8a(void)
 * body: 10014d8a-10014d9b
 */

undefined4 FUN_10014d8a(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined2 *)(unaff_EDI + 2) = *(undefined2 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_10014daa @ 10014daa ==== 
 * signature: undefined4 __fastcall FUN_10014daa(uint param_1, int param_2)
 * body: 10014daa-10014dd6;10014dd8-10014de1
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_10014daa(uint param_1,int param_2)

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



/* ==== FUN_10014de4 @ 10014de4 ==== 
 * signature: uint * __cdecl FUN_10014de4(uint * param_1, uint * param_2)
 * body: 10014de4-10014de6
 */

uint * __cdecl FUN_10014de4(uint *param_1,uint *param_2)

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
      if (((uint)param_2 & 2) == 0) goto LAB_10014e08;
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
LAB_10014e08:
  do {
    uVar3 = *param_2;
    if ((char)uVar3 == '\0') {
LAB_10014e70:
      *(char *)puVar5 = (char)uVar3;
      return param_1;
    }
    if ((char)(uVar3 >> 8) == '\0') {
LAB_10014e68:
      *(char *)puVar5 = (char)uVar3;
      uVar3 = uVar3 >> 8 & 0xff;
      puVar5 = (uint *)((int)puVar5 + 1);
      goto LAB_10014e70;
    }
    if ((uVar3 & 0xff0000) == 0) {
      *(char *)puVar5 = (char)uVar3;
      uVar3 = uVar3 >> 8;
      puVar5 = (uint *)((int)puVar5 + 1);
      goto LAB_10014e68;
    }
    *puVar5 = uVar3;
    if ((uVar3 & 0xff000000) == 0) {
      return param_1;
    }
    param_2 = param_2 + 1;
    puVar5 = puVar5 + 1;
  } while( true );
}



/* ==== FUN_10014de8 @ 10014de8 ==== 
 * signature: uint * __cdecl FUN_10014de8(uint * param_1, uint * param_2)
 * body: 10014de8-10014e29
 */

/* WARNING: Removing unreachable block (ram,0x10014df4) */
/* WARNING: Removing unreachable block (ram,0x10014df9) */
/* WARNING: Removing unreachable block (ram,0x10014dfb) */

uint * __cdecl FUN_10014de8(uint *param_1,uint *param_2)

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
      if (((uint)param_2 & 2) == 0) goto LAB_10014e08;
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
LAB_10014e08:
  do {
    uVar3 = *param_2;
    if ((char)uVar3 == '\0') {
LAB_10014e70:
      *(char *)puVar4 = (char)uVar3;
      return param_1;
    }
    if ((char)(uVar3 >> 8) == '\0') {
LAB_10014e68:
      *(char *)puVar4 = (char)uVar3;
      uVar3 = uVar3 >> 8 & 0xff;
      puVar4 = (uint *)((int)puVar4 + 1);
      goto LAB_10014e70;
    }
    if ((uVar3 & 0xff0000) == 0) {
      *(char *)puVar4 = (char)uVar3;
      uVar3 = uVar3 >> 8;
      puVar4 = (uint *)((int)puVar4 + 1);
      goto LAB_10014e68;
    }
    *puVar4 = uVar3;
    if ((uVar3 & 0xff000000) == 0) {
      return param_1;
    }
    param_2 = param_2 + 1;
    puVar4 = puVar4 + 1;
  } while( true );
}



/* ==== FUN_10014e2a @ 10014e2a ==== 
 * signature: undefined4 __fastcall FUN_10014e2a(uint * param_1)
 * body: 10014e2a-10014e5d
 */

undefined4 __fastcall FUN_10014e2a(uint *param_1)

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
    if (((uint)param_1 & 2) == 0) goto LAB_10014e08;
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
LAB_10014e08:
  do {
    uVar3 = *param_1;
    if ((char)uVar3 == '\0') {
LAB_10014e70:
      *(char *)unaff_EDI = (char)uVar3;
      return unaff_retaddr;
    }
    if ((char)(uVar3 >> 8) == '\0') {
LAB_10014e68:
      *(char *)unaff_EDI = (char)uVar3;
      uVar3 = uVar3 >> 8 & 0xff;
      unaff_EDI = (uint *)((int)unaff_EDI + 1);
      goto LAB_10014e70;
    }
    if ((uVar3 & 0xff0000) == 0) {
      *(char *)unaff_EDI = (char)uVar3;
      uVar3 = uVar3 >> 8;
      unaff_EDI = (uint *)((int)unaff_EDI + 1);
      goto LAB_10014e68;
    }
    *unaff_EDI = uVar3;
    if ((uVar3 & 0xff000000) == 0) {
      return unaff_retaddr;
    }
    param_1 = param_1 + 1;
    unaff_EDI = unaff_EDI + 1;
  } while( true );
}



/* ==== FUN_10014e5e @ 10014e5e ==== 
 * signature: undefined4 __stdcall FUN_10014e5e(void)
 * body: 10014e5e-10014e74
 */

undefined4 FUN_10014e5e(void)

{
  undefined4 in_EAX;
  undefined1 *unaff_EDI;
  undefined4 unaff_retaddr;
  
  *unaff_EDI = (char)in_EAX;
  unaff_EDI[1] = (char)((uint)in_EAX >> 8);
  unaff_EDI[2] = (char)((uint)in_EAX >> 0x10);
  return unaff_retaddr;
}



/* ==== _strcmp @ 10014e78 ==== 
 * signature: int __cdecl _strcmp(char * _Str1, char * _Str2)
 * body: 10014e78-10014eba;10014ebc-10014ec1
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
      if (bVar4 != *_Str2) goto LAB_10014ebc;
      _Str2 = _Str2 + 1;
      if (bVar4 == 0) {
        return 0;
      }
      if (((uint)_Str1 & 2) == 0) goto LAB_10014e88;
    }
    uVar1 = *(undefined2 *)_Str1;
    _Str1 = _Str1 + 2;
    bVar4 = (byte)uVar1;
    bVar5 = bVar4 < (byte)*_Str2;
    if (bVar4 != *_Str2) goto LAB_10014ebc;
    if (bVar4 == 0) {
      return 0;
    }
    bVar4 = (byte)((ushort)uVar1 >> 8);
    bVar5 = bVar4 < (byte)_Str2[1];
    if (bVar4 != _Str2[1]) goto LAB_10014ebc;
    if (bVar4 == 0) {
      return 0;
    }
    _Str2 = _Str2 + 2;
  }
LAB_10014e88:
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
LAB_10014ebc:
  return (uint)bVar5 * -2 + 1;
}



/* ==== FUN_10014ec2 @ 10014ec2 ==== 
 * signature: int __fastcall FUN_10014ec2(byte * param_1, byte * param_2)
 * body: 10014ec2-10014efb
 */

int __fastcall FUN_10014ec2(byte *param_1,byte *param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  
  if (((uint)param_2 & 1) == 0) {
LAB_10014ee0:
    uVar1 = *(undefined2 *)param_2;
    param_2 = param_2 + 2;
    bVar4 = (byte)uVar1;
    bVar5 = bVar4 < *param_1;
    if (bVar4 != *param_1) goto LAB_10014ebc;
    if (bVar4 == 0) {
      return 0;
    }
    bVar4 = (byte)((ushort)uVar1 >> 8);
    bVar5 = bVar4 < param_1[1];
    if (bVar4 != param_1[1]) goto LAB_10014ebc;
    if (bVar4 == 0) {
      return 0;
    }
    param_1 = param_1 + 2;
  }
  else {
    bVar4 = *param_2;
    param_2 = param_2 + 1;
    bVar5 = bVar4 < *param_1;
    if (bVar4 != *param_1) goto LAB_10014ebc;
    param_1 = param_1 + 1;
    if (bVar4 == 0) {
      return 0;
    }
    if (((uint)param_2 & 2) != 0) goto LAB_10014ee0;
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
LAB_10014ebc:
  return (uint)bVar5 * -2 + 1;
}



/* ==== FUN_10014efc @ 10014efc ==== 
 * signature: undefined __stdcall FUN_10014efc(void)
 * body: 10014efc-10014f05
 */

void FUN_10014efc(void)

{
  FUN_10014f07();
  FUN_100154e7();
  return;
}



/* ==== FUN_10014f06 @ 10014f06 ==== 
 * signature: undefined __stdcall FUN_10014f06(void)
 * body: 10014f06-10014f06
 */

void FUN_10014f06(void)

{
  return;
}



/* ==== FUN_10014f07 @ 10014f07 ==== 
 * signature: undefined __stdcall FUN_10014f07(void)
 * body: 10014f07-10014f3e
 */

void FUN_10014f07(void)

{
  PTR_FUN_1001e524 = FUN_1001555f;
  PTR_FUN_1001e528 = FUN_100155d3;
  PTR_FUN_1001e52c = FUN_100154fa;
  PTR_FUN_1001e530 = FUN_100155be;
  PTR_FUN_1001e520 = FUN_10015921;
  PTR_FUN_1001e534 = FUN_10015921;
  return;
}



/* ==== FUN_10014f3f @ 10014f3f ==== 
 * signature: uint __cdecl FUN_10014f3f(uint param_1)
 * body: 10014f3f-10015064
 */

uint __cdecl FUN_10014f3f(uint param_1)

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
  
  FUN_10015a17(0x15);
  if (DAT_1001eaa0 == 0) {
    if (DAT_1001ecc4 < 2) {
      uVar2 = *(ushort *)(PTR_DAT_1001eab8 + param_1 * 2) & 1;
    }
    else {
      uVar1 = FUN_10015cc9(param_1,1);
      uVar2 = CONCAT22(extraout_var,uVar1);
    }
    if (uVar2 != 0) {
      param_1 = param_1 + 0x20;
    }
    FUN_10015a7f(0x15);
  }
  else {
    if ((int)param_1 < 0x100) {
      if (DAT_1001ecc4 < 2) {
        uVar2 = *(ushort *)(PTR_DAT_1001eab8 + param_1 * 2) & 1;
      }
      else {
        uVar1 = FUN_10015cc9(param_1,1);
        uVar2 = CONCAT22(extraout_var_00,uVar1);
      }
      if (uVar2 == 0) {
        FUN_10015a7f(0x15);
        return param_1;
      }
    }
    local_8 = (byte)(param_1 >> 8);
    if ((PTR_DAT_1001eab8[(uint)local_8 * 2 + 1] & 0x80) == 0) {
      iVar3 = 1;
      local_7 = 0;
      local_8 = (byte)param_1;
    }
    else {
      iVar3 = 2;
      local_6 = 0;
      local_7 = (byte)param_1;
    }
    iVar3 = FUN_10015a95(DAT_1001eaa0,0x100,(LPCSTR)&local_8,iVar3,(LPSTR)local_c,3,0);
    if (iVar3 == 0) {
      FUN_10015a7f(0x15);
    }
    else {
      FUN_10015a7f(0x15);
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



/* ==== __ftol @ 10015068 ==== 
 * signature: longlong __stdcall __ftol(void)
 * body: 10015068-1001508e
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



/* ==== FUN_1001508f @ 1001508f ==== 
 * signature: float10 __cdecl FUN_1001508f(uint param_1, uint param_2)
 * body: 1001508f-10015178
 */

float10 __cdecl FUN_1001508f(uint param_1,uint param_2)

{
  double dVar1;
  uint uVar2;
  int iVar3;
  float10 fVar4;
  uint uVar5;
  
  uVar2 = FUN_100164d5();
  if ((param_2._2_2_ & 0x7ff0) == 0x7ff0) {
    iVar3 = FUN_100165a9(param_1,param_2);
    dVar1 = (double)CONCAT44(DAT_1001ee94,DAT_1001ee90);
    if (0 < iVar3) {
      if (iVar3 < 3) {
        uVar5 = 8;
        goto LAB_1001516c;
      }
      if (iVar3 == 3) {
        fVar4 = FUN_10015d44(0xb,param_1,param_2);
        return fVar4;
      }
    }
    dVar1 = (double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1)) + 1.0;
    uVar5 = 8;
  }
  else {
    fVar4 = FUN_1001655f((double)CONCAT44(param_2,param_1));
    dVar1 = (double)fVar4;
    if (fVar4 == (float10)(double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1))) {
      FUN_100164d5();
      return (float10)dVar1;
    }
    if ((uVar2 & 0x20) != 0) {
      FUN_100164d5();
      return (float10)dVar1;
    }
    uVar5 = 0x10;
  }
LAB_1001516c:
  fVar4 = FUN_10015d92(uVar5,0xb,param_1,param_2,SUB84(dVar1,0),(int)((ulonglong)dVar1 >> 0x20),
                       uVar2);
  return fVar4;
}



/* ==== FUN_10015179 @ 10015179 ==== 
 * signature: int __cdecl FUN_10015179(undefined1 * param_1, char * param_2)
 * body: 10015179-100151d1
 */

int __cdecl FUN_10015179(undefined1 *param_1,char *param_2)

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
  iVar1 = FUN_100167e8((int *)&local_24,param_2,(undefined4 *)&stack0x0000000c);
  local_20 = local_20 + -1;
  if (local_20 < 0) {
    FUN_100166dc(0,(int *)&local_24);
  }
  else {
    *local_24 = 0;
  }
  return iVar1;
}



/* ==== FID_conflict:_memcpy @ 100151d4 ==== 
 * signature: void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
 * body: 100151d4-1001520a;1001521c-1001522e;10015230-1001523c;1001524c-10015270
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
switchD_1001529d_caseD_1:
        *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
        return _Dst;
      case 2:
switchD_1001529d_caseD_2:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        return _Dst;
      case 3:
switchD_1001529d_caseD_3:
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
        goto switchD_1001529d_caseD_1;
      case 2:
        goto switchD_1001529d_caseD_2;
      case 3:
        goto switchD_1001529d_caseD_3;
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
switchD_10015204_caseD_1:
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      return _Dst;
    case 2:
switchD_10015204_caseD_2:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      return _Dst;
    case 3:
switchD_10015204_caseD_3:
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
      goto switchD_10015204_caseD_1;
    case 2:
      goto switchD_10015204_caseD_2;
    case 3:
      goto switchD_10015204_caseD_3;
    }
  }
  return _Dst;
}



/* ==== FUN_1001523d @ 1001523d ==== 
 * signature: undefined4 __stdcall FUN_1001523d(void)
 * body: 1001523d-1001524a
 */

undefined4 FUN_1001523d(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_10015271 @ 10015271 ==== 
 * signature: undefined4 __fastcall FUN_10015271(int param_1)
 * body: 10015271-1001527c
 */

undefined4 __fastcall FUN_10015271(int param_1)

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



/* ==== FUN_1001527d @ 1001527d ==== 
 * signature: undefined4 __fastcall FUN_1001527d(uint param_1, int param_2)
 * body: 1001527d-100152a3;100152b4-100152c9;100152dc-100152e9
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_1001527d(uint param_1,int param_2)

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
switchD_1001529d_caseD_0:
      return *(undefined4 *)(unaff_EBP + 8);
    case 2:
switchD_1001529d_caseD_2:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
switchD_1001529d_caseD_3:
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
      goto switchD_1001529d_caseD_0;
    case 2:
      goto switchD_1001529d_caseD_2;
    case 3:
      goto switchD_1001529d_caseD_3;
    }
  }
  *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
  goto switchD_1001529d_caseD_0;
}



/* ==== FUN_100152ca @ 100152ca ==== 
 * signature: undefined4 __stdcall FUN_100152ca(void)
 * body: 100152ca-100152db
 */

undefined4 FUN_100152ca(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined2 *)(unaff_EDI + 2) = *(undefined2 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_100152ea @ 100152ea ==== 
 * signature: undefined4 __fastcall FUN_100152ea(uint param_1, int param_2)
 * body: 100152ea-10015316;10015318-10015321
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_100152ea(uint param_1,int param_2)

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



/* ==== FUN_10015322 @ 10015322 ==== 
 * signature: undefined4 __stdcall FUN_10015322(undefined4 param_1, int param_2)
 * body: 10015322-100153f9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10015322(undefined4 param_1,int param_2)

{
  DWORD DVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    FUN_100173a5();
    DAT_1001e510 = DAT_1001e510 + 1;
    DVar1 = GetVersion();
    _DAT_1001eee0 = DVar1 >> 8 & 0xff;
    DAT_1001eedc = DVar1 & 0xff;
    _DAT_1001eed4 = DVar1 >> 0x10;
    _DAT_1001eed8 = DAT_1001eedc * 0x100 + _DAT_1001eee0;
    iVar2 = FUN_1001721f();
    if (iVar2 == 0) {
      FUN_100173cc();
      return 0;
    }
    FUN_10017a65();
    DAT_1001c5b8 = GetCommandLineA();
    DAT_1001e514 = GetEnvironmentStrings();
    FUN_10017a5a();
    FUN_10017577();
    FUN_100174ac();
    __cinit(unaff_retaddr);
  }
  else if (param_2 == 0) {
    if (DAT_1001e510 < 1) {
      return 0;
    }
    DAT_1001e510 = DAT_1001e510 + -1;
    if (DAT_1001ef0c == 0) {
      FUN_1001714f();
    }
    FUN_10017280();
    FUN_100173cc();
  }
  else if (param_2 == 3) {
    __freeptd((_ptiddata)0x0);
  }
  return 1;
}



/* ==== entry @ 100153fa ==== 
 * signature: int __stdcall entry(HMODULE param_1, int param_2, undefined4 param_3)
 * body: 100153fa-100154c6
 */

int entry(HMODULE param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_1001e510 = DAT_1001e510 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_1001e510 < 1) {
      return 0;
    }
    DAT_1001e510 = DAT_1001e510 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_1001c5bc != (code *)0x0) {
      iVar2 = (*DAT_1001c5bc)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_10015322(param_1,param_2);
      goto LAB_10015446;
    }
LAB_10015458:
    if (iVar1 != 0) goto LAB_1001546b;
  }
  else {
LAB_10015446:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_10012281(param_1,param_2);
      goto LAB_10015458;
    }
  }
  if (param_2 == 1) {
    FUN_10017280();
    FUN_100173cc();
  }
LAB_1001546b:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_10015322(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_1001c5bc != (code *)0x0)) {
      iVar1 = (*DAT_1001c5bc)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}



/* ==== FUN_100154c7 @ 100154c7 ==== 
 * signature: undefined __cdecl FUN_100154c7(int param_1)
 * body: 100154c7-100154e6
 */

void __cdecl FUN_100154c7(int param_1)

{
  FUN_10017b57();
  FUN_10017b7d(param_1);
  (*(code *)PTR_FUN_1001e51c)(0xff);
  return;
}



/* ==== FUN_100154e7 @ 100154e7 ==== 
 * signature: undefined __stdcall FUN_100154e7(void)
 * body: 100154e7-100154f9
 */

void FUN_100154e7(void)

{
  FUN_10017c14(0x10000,0x30000);
  return;
}



/* ==== FUN_100154fa @ 100154fa ==== 
 * signature: undefined __cdecl FUN_100154fa(char * param_1)
 * body: 100154fa-1001555e
 */

void __cdecl FUN_100154fa(char *param_1)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  undefined2 extraout_var;
  char cVar4;
  bool bVar5;
  
  uVar3 = FUN_10014f3f((int)*param_1);
  if (uVar3 != 0x65) {
    do {
      param_1 = param_1 + 1;
      if (DAT_1001ecc4 < 2) {
        uVar3 = *(ushort *)(PTR_DAT_1001eab8 + *param_1 * 2) & 4;
      }
      else {
        uVar2 = FUN_10015cc9((int)*param_1,4);
        uVar3 = CONCAT22(extraout_var,uVar2);
      }
    } while (uVar3 != 0);
  }
  cVar4 = *param_1;
  *param_1 = *PTR_DAT_1001eccc;
  do {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    *param_1 = cVar4;
    bVar5 = cVar4 != '\0';
    cVar4 = cVar1;
  } while (bVar5);
  return;
}



/* ==== FUN_1001555f @ 1001555f ==== 
 * signature: undefined __cdecl FUN_1001555f(char * param_1)
 * body: 1001555f-100155bd
 */

void __cdecl FUN_1001555f(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  if (*param_1 != '\0') {
    do {
      if (*param_1 == *PTR_DAT_1001eccc) break;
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
    if (*PTR_DAT_1001eccc == *pcVar3) {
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



/* ==== FUN_100155be @ 100155be ==== 
 * signature: bool __cdecl FUN_100155be(double * param_1)
 * body: 100155be-100155d2
 */

bool __cdecl FUN_100155be(double *param_1)

{
  return 0.0 <= *param_1;
}



/* ==== FUN_100155d3 @ 100155d3 ==== 
 * signature: undefined __cdecl FUN_100155d3(int param_1, uint * param_2, byte * param_3)
 * body: 100155d3-10015615
 */

void __cdecl FUN_100155d3(int param_1,uint *param_2,byte *param_3)

{
  uint local_10;
  uint local_c;
  uint local_8;
  
  if (param_1 == 0) {
    FUN_1001819f(&local_8,param_3);
    *param_2 = local_8;
  }
  else {
    FUN_1001816e(&local_10,param_3);
    *param_2 = local_10;
    param_2[1] = local_c;
  }
  return;
}



/* ==== FUN_10015616 @ 10015616 ==== 
 * signature: undefined1 * __cdecl FUN_10015616(undefined1 * param_1, int param_2, int param_3, int * param_4, char param_5)
 * body: 10015616-100156f2
 */

undefined1 * __cdecl
FUN_10015616(undefined1 *param_1,int param_2,int param_3,int *param_4,char param_5)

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
    *puVar2 = *PTR_DAT_1001eccc;
  }
  puVar3 = (undefined4 *)(puVar2 + (uint)(param_5 == '\0') + param_2);
  *puVar3 = DAT_1001e538;
  *(undefined2 *)(puVar3 + 1) = DAT_1001e53c;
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



/* ==== FUN_100156f3 @ 100156f3 ==== 
 * signature: undefined1 * __cdecl FUN_100156f3(undefined4 * param_1, undefined1 * param_2, int param_3, int param_4)
 * body: 100156f3-10015760
 */

undefined1 * __cdecl FUN_100156f3(undefined4 *param_1,undefined1 *param_2,int param_3,int param_4)

{
  char local_2c [24];
  int local_14 [4];
  
  FUN_1001824e(*param_1,param_1[1],local_14,local_2c);
  FUN_100181d0(param_2 + (uint)(0 < param_3) + (uint)(local_14[0] == 0x2d),param_3 + 1,(int)local_14
              );
  FUN_10015616(param_2,param_3,param_4,local_14,'\0');
  return param_2;
}



/* ==== FUN_10015761 @ 10015761 ==== 
 * signature: char * __cdecl FUN_10015761(char * param_1, uint param_2, int * param_3, char param_4)
 * body: 10015761-1001581e
 */

char * __cdecl FUN_10015761(char *param_1,uint param_2,int *param_3,char param_4)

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
    *pcVar5 = *PTR_DAT_1001eccc;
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



/* ==== FUN_1001581f @ 1001581f ==== 
 * signature: char * __cdecl FUN_1001581f(undefined4 * param_1, char * param_2, uint param_3)
 * body: 1001581f-1001587e
 */

char * __cdecl FUN_1001581f(undefined4 *param_1,char *param_2,uint param_3)

{
  char local_2c [24];
  int local_14;
  int local_10;
  
  FUN_1001824e(*param_1,param_1[1],&local_14,local_2c);
  FUN_100181d0(param_2 + (local_14 == 0x2d),local_10 + param_3,(int)&local_14);
  FUN_10015761(param_2,param_3,&local_14,'\0');
  return param_2;
}



/* ==== FUN_1001587f @ 1001587f ==== 
 * signature: undefined __cdecl FUN_1001587f(undefined4 * param_1, char * param_2, uint param_3, int param_4)
 * body: 1001587f-10015920
 */

void __cdecl FUN_1001587f(undefined4 *param_1,char *param_2,uint param_3,int param_4)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  int local_28;
  int local_24;
  char local_18 [24];
  
  FUN_1001824e(*param_1,param_1[1],&local_28,local_18);
  iVar3 = local_24 + -1;
  FUN_100181d0(param_2 + (local_28 == 0x2d),param_3,(int)&local_28);
  local_24 = local_24 + -1;
  if ((local_24 < -4) || ((int)param_3 <= local_24)) {
    FUN_10015616(param_2,param_3,param_4,&local_28,'\x01');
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
    FUN_10015761(param_2,param_3,&local_28,'\x01');
  }
  return;
}



/* ==== FUN_10015921 @ 10015921 ==== 
 * signature: undefined __cdecl FUN_10015921(undefined4 * param_1, char * param_2, int param_3, uint param_4, int param_5)
 * body: 10015921-10015971
 */

void __cdecl FUN_10015921(undefined4 *param_1,char *param_2,int param_3,uint param_4,int param_5)

{
  if ((param_3 == 0x65) || (param_3 == 0x45)) {
    FUN_100156f3(param_1,param_2,param_4,param_5);
  }
  else if (param_3 == 0x66) {
    FUN_1001581f(param_1,param_2,param_4);
  }
  else {
    FUN_1001587f(param_1,param_2,param_4,param_5);
  }
  return;
}



/* ==== __shift @ 10015972 ==== 
 * signature: undefined __cdecl __shift(char * param_1, int param_2)
 * body: 10015972-1001599c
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



/* ==== FUN_1001599d @ 1001599d ==== 
 * signature: undefined __stdcall FUN_1001599d(void)
 * body: 1001599d-100159bd
 */

void FUN_1001599d(void)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001e584);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001e574);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001e564);
  return;
}



/* ==== FUN_100159be @ 100159be ==== 
 * signature: undefined __stdcall FUN_100159be(void)
 * body: 100159be-10015a16
 */

void FUN_100159be(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  
  iVar1 = 0;
  do {
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_1001e540)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       (iVar1 != 9)) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_1001837e((&DAT_1001e540)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x142);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001e564);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001e574);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001e584);
  return;
}



/* ==== FUN_10015a17 @ 10015a17 ==== 
 * signature: undefined __cdecl FUN_10015a17(int param_1)
 * body: 10015a17-10015a7e
 */

void __cdecl FUN_10015a17(int param_1)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  piVar1 = &DAT_1001e540 + param_1;
  if (*piVar1 == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)FUN_10018407(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      FUN_100154c7(0x11);
    }
    FUN_10015a17(0x11);
    if (*piVar1 == 0) {
      *piVar1 = (int)lpCriticalSection;
      InitializeCriticalSection(lpCriticalSection);
    }
    else {
      FUN_1001837e((int)lpCriticalSection);
    }
    FUN_10015a7f(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)*piVar1);
  return;
}



/* ==== FUN_10015a7f @ 10015a7f ==== 
 * signature: undefined __cdecl FUN_10015a7f(int param_1)
 * body: 10015a7f-10015a94
 */

void __cdecl FUN_10015a7f(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_1001e540)[param_1]);
  return;
}



/* ==== FUN_10015a95 @ 10015a95 ==== 
 * signature: int __cdecl FUN_10015a95(undefined4 param_1, uint param_2, LPCSTR param_3, int param_4, LPSTR param_5, int param_6, UINT param_7)
 * body: 10015a95-10015cc8
 */

int __cdecl
FUN_10015a95(undefined4 param_1,uint param_2,LPCSTR param_3,int param_4,LPSTR param_5,int param_6,
            UINT param_7)

{
  HMODULE hModule;
  int iVar1;
  LPWSTR lpWideCharStr;
  int iVar2;
  LPCWSTR lpWideCharStr_00;
  int iStack_8;
  
  if (DAT_1001ea54 == 0) {
    hModule = GetModuleHandleA(s_kernel32_dll_1001ea60);
    if (hModule == (HMODULE)0x0) {
      return 0;
    }
    DAT_1001ea5c = GetProcAddress(hModule,s_LCMapStringW_1001ea70);
    if ((DAT_1001ea5c == (FARPROC)0x0) ||
       (iVar1 = (*DAT_1001ea5c)(0,0x100,&DAT_1001ea80,1,0,0), iVar1 == 0)) {
      DAT_1001ea58 = GetProcAddress(hModule,s_LCMapStringA_1001ea84);
      if (DAT_1001ea58 == (FARPROC)0x0) {
        return 0;
      }
      iVar1 = (*DAT_1001ea58)(0,0x100,&DAT_1001ea94,1,0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_1001ea54 = 2;
    }
    else {
      DAT_1001ea54 = 1;
    }
  }
  if (DAT_1001ea54 == 2) {
    iVar1 = (*DAT_1001ea58)(param_1,param_2,param_3,param_4,param_5,param_6);
    return iVar1;
  }
  if (DAT_1001ea54 != 1) {
    return DAT_1001ea54;
  }
  lpWideCharStr_00 = (LPCWSTR)0x0;
  if (param_7 == 0) {
    param_7 = DAT_1001eab0;
  }
  iVar1 = MultiByteToWideChar(param_7,DAT_1001fa04 | 1,param_3,param_4,(LPWSTR)0x0,0);
  if (iVar1 == 0) {
    return 0;
  }
  lpWideCharStr = (LPWSTR)FUN_10018407(iVar1 * 2);
  if (lpWideCharStr == (LPWSTR)0x0) {
    return 0;
  }
  iVar2 = MultiByteToWideChar(param_7,1,param_3,param_4,lpWideCharStr,iVar1);
  if ((iVar2 != 0) &&
     (iStack_8 = (*DAT_1001ea5c)(param_1,param_2,lpWideCharStr,iVar1,0,0), iStack_8 != 0)) {
    if ((param_2 & 0x400) == 0) {
      lpWideCharStr_00 = (LPCWSTR)FUN_10018407(iStack_8 * 2);
      if ((lpWideCharStr_00 == (LPCWSTR)0x0) ||
         (iVar1 = (*DAT_1001ea5c)(param_1,param_2,lpWideCharStr,iVar1,lpWideCharStr_00,iStack_8),
         iVar1 == 0)) goto LAB_10015c15;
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
      if (param_6 == 0) goto LAB_10015cae;
      if (param_6 < iStack_8) goto LAB_10015c15;
      iVar1 = (*DAT_1001ea5c)(param_1,param_2,lpWideCharStr,iVar1,param_5,param_6);
    }
    if (iVar1 != 0) {
LAB_10015cae:
      FUN_1001837e((int)lpWideCharStr);
      FUN_1001837e((int)lpWideCharStr_00);
      return iStack_8;
    }
  }
LAB_10015c15:
  FUN_1001837e((int)lpWideCharStr);
  FUN_1001837e((int)lpWideCharStr_00);
  return 0;
}



/* ==== FUN_10015cc9 @ 10015cc9 ==== 
 * signature: ushort __cdecl FUN_10015cc9(int param_1, ushort param_2)
 * body: 10015cc9-10015d43
 */

ushort __cdecl FUN_10015cc9(int param_1,ushort param_2)

{
  int iVar1;
  byte local_c;
  byte local_b;
  undefined1 local_a;
  ushort local_6;
  
  if (param_1 + 1U < 0x101) {
    local_6 = *(ushort *)(PTR_DAT_1001eab8 + param_1 * 2);
  }
  else {
    local_c = (byte)((uint)param_1 >> 8);
    if ((PTR_DAT_1001eab8[(uint)local_c * 2 + 1] & 0x80) == 0) {
      iVar1 = 1;
      local_b = 0;
      local_c = (byte)param_1;
    }
    else {
      iVar1 = 2;
      local_a = 0;
      local_b = (byte)param_1;
    }
    iVar1 = FUN_10018570(1,(LPCSTR)&local_c,iVar1,&local_6,0,0);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return local_6 & param_2;
}



/* ==== FUN_10015d44 @ 10015d44 ==== 
 * signature: float10 __cdecl FUN_10015d44(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10015d44-10015d91
 */

float10 __cdecl FUN_10015d44(int param_1,undefined4 param_2,undefined4 param_3)

{
  DWORD *pDVar1;
  float10 fVar2;
  
  if (DAT_1001fbc8 == 0) {
    fVar2 = FUN_10016393(1,param_1);
  }
  else {
    pDVar1 = FUN_10018741();
    *pDVar1 = 0x21;
    FUN_100164d5();
    fVar2 = (float10)(double)CONCAT44(param_3,param_2);
  }
  return fVar2;
}



/* ==== FUN_10015d92 @ 10015d92 ==== 
 * signature: float10 __cdecl FUN_10015d92(uint param_1, int param_2, uint param_3, undefined4 param_4, uint param_5, undefined4 param_6, uint param_7)
 * body: 10015d92-10015e28
 */

float10 __cdecl
FUN_10015d92(uint param_1,int param_2,uint param_3,undefined4 param_4,uint param_5,
            undefined4 param_6,uint param_7)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  float10 fVar3;
  uint local_5c [14];
  byte local_24;
  
  bVar1 = FUN_1001613b(param_1,(double *)&param_5,param_7);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    local_24 = local_24 & 0xfe;
    FUN_10015e29(local_5c,&param_7,param_1,param_2,&param_3,&param_5);
  }
  iVar2 = FUN_1001647c(param_1);
  if ((DAT_1001fbc8 == 0) && (iVar2 != 0)) {
    fVar3 = FUN_10016393(iVar2,param_2);
  }
  else {
    FUN_10016427(iVar2);
    FUN_100164d5();
    fVar3 = (float10)(double)CONCAT44(param_6,param_5);
  }
  return fVar3;
}



/* ==== FUN_10015e29 @ 10015e29 ==== 
 * signature: undefined __cdecl FUN_10015e29(uint * param_1, uint * param_2, uint param_3, int param_4, uint * param_5, uint * param_6)
 * body: 10015e29-1001613a
 */

void __cdecl
FUN_10015e29(uint *param_1,uint *param_2,uint param_3,int param_4,uint *param_5,uint *param_6)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  DWORD local_8;
  
  puVar1 = param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if ((param_3 & 0x10) != 0) {
    local_8 = 0xc000008f;
    *(byte *)(param_1 + 1) = (byte)param_1[1] | 1;
  }
  if ((param_3 & 2) != 0) {
    local_8 = 0xc0000093;
    *(byte *)(param_1 + 1) = (byte)param_1[1] | 2;
  }
  if ((param_3 & 1) != 0) {
    local_8 = 0xc0000091;
    *(byte *)(param_1 + 1) = (byte)param_1[1] | 4;
  }
  if ((param_3 & 4) != 0) {
    local_8 = 0xc000008e;
    *(byte *)(param_1 + 1) = (byte)param_1[1] | 8;
  }
  if ((param_3 & 8) != 0) {
    local_8 = 0xc0000090;
    *(byte *)(param_1 + 1) = (byte)param_1[1] | 0x10;
  }
  uVar3 = param_1[2];
  param_1[2] = ((~*param_2 & 1) << 4 ^ uVar3) & 0x10 ^ uVar3;
  uVar3 = param_1[2];
  param_1[2] = ((uint)((*param_2 & 4) == 0) << 3 ^ uVar3) & 8 ^ uVar3;
  uVar3 = param_1[2];
  param_1[2] = ((uint)((*param_2 & 8) == 0) << 2 ^ uVar3) & 4 ^ uVar3;
  uVar3 = param_1[2];
  param_1[2] = ((uint)((*param_2 & 0x10) == 0) * 2 ^ uVar3) & 2 ^ uVar3;
  uVar3 = param_1[2];
  param_1[2] = ((*param_2 & 0x20) == 0 ^ uVar3) & 1 ^ uVar3;
  uVar3 = FUN_100164b2();
  puVar2 = param_6;
  if ((uVar3 & 1) != 0) {
    *(byte *)(param_1 + 3) = (byte)param_1[3] | 0x10;
  }
  if ((uVar3 & 4) != 0) {
    *(byte *)(param_1 + 3) = (byte)param_1[3] | 8;
  }
  if ((uVar3 & 8) != 0) {
    *(byte *)(param_1 + 3) = (byte)param_1[3] | 4;
  }
  if ((uVar3 & 0x10) != 0) {
    *(byte *)(param_1 + 3) = (byte)param_1[3] | 2;
  }
  if ((uVar3 & 0x20) != 0) {
    *(byte *)(param_1 + 3) = (byte)param_1[3] | 1;
  }
  uVar3 = *puVar1 & 0xc00;
  if (uVar3 == 0) {
    *(byte *)param_1 = (byte)*param_1 & 0xfc;
  }
  else if (uVar3 == 0x400) {
    *param_1 = *param_1 & 0xfffffffd | 1;
  }
  else if (uVar3 == 0x800) {
    *param_1 = *param_1 & 0xfffffffe | 2;
  }
  else if (uVar3 == 0xc00) {
    *(byte *)param_1 = (byte)*param_1 | 3;
  }
  uVar3 = *puVar1 & 0x300;
  if (uVar3 == 0) {
    *param_1 = *param_1 & 0xffffffeb | 8;
  }
  else if (uVar3 == 0x200) {
    *param_1 = *param_1 & 0xffffffe7 | 4;
  }
  else if (uVar3 == 0x300) {
    *(byte *)param_1 = (byte)*param_1 & 0xe3;
  }
  *param_1 = (param_4 << 5 ^ *param_1) & 0x1ffe0 ^ *param_1;
  *(byte *)(param_1 + 8) = (byte)param_1[8] | 1;
  param_1[8] = param_1[8] & 0xffffffe3 | 2;
  param_1[5] = param_5[1];
  param_1[4] = *param_5;
  *(byte *)(param_1 + 0x14) = (byte)param_1[0x14] | 1;
  param_1[0x14] = param_1[0x14] & 0xffffffe3 | 2;
  param_1[0x11] = param_6[1];
  param_1[0x10] = *param_6;
  FUN_100164c3();
  RaiseException(local_8,0,1,(ULONG_PTR *)&param_1);
  puVar4 = param_1 + 2;
  if ((*puVar4 & 0x10) != 0) {
    *(byte *)puVar1 = (byte)*puVar1 & 0xfe;
  }
  if ((*puVar4 & 8) != 0) {
    *(byte *)puVar1 = (byte)*puVar1 & 0xfb;
  }
  if ((*puVar4 & 4) != 0) {
    *(byte *)puVar1 = (byte)*puVar1 & 0xf7;
  }
  if ((*puVar4 & 2) != 0) {
    *(byte *)puVar1 = (byte)*puVar1 & 0xef;
  }
  if ((*puVar4 & 1) != 0) {
    *(byte *)puVar1 = (byte)*puVar1 & 0xdf;
  }
  uVar3 = *param_1 & 3;
  if (uVar3 == 0) {
    *(byte *)((int)puVar1 + 1) = *(byte *)((int)puVar1 + 1) & 0xf3;
  }
  else if (uVar3 == 1) {
    *puVar1 = *puVar1 & 0xfffff7ff | 0x400;
  }
  else if (uVar3 == 2) {
    *puVar1 = *puVar1 & 0xfffffbff | 0x800;
  }
  else if (uVar3 == 3) {
    *(byte *)((int)puVar1 + 1) = *(byte *)((int)puVar1 + 1) | 0xc;
  }
  uVar3 = (*param_1 & 0x1c) >> 2;
  if (uVar3 == 0) {
    *puVar1 = *puVar1 & 0xfffff3ff | 0x300;
  }
  else if (uVar3 == 1) {
    *puVar1 = *puVar1 & 0xfffff3ff | 0x200;
  }
  else if (uVar3 == 2) {
    *(byte *)((int)puVar1 + 1) = *(byte *)((int)puVar1 + 1) & 0xf3;
  }
  puVar2[1] = param_1[0x11];
  *puVar2 = param_1[0x10];
  return;
}



/* ==== FUN_1001613b @ 1001613b ==== 
 * signature: bool __cdecl FUN_1001613b(uint param_1, double * param_2, uint param_3)
 * body: 1001613b-10016392
 */

bool __cdecl FUN_1001613b(uint param_1,double *param_2,uint param_3)

{
  double dVar1;
  undefined4 uVar2;
  uint uVar3;
  bool bVar4;
  float10 fVar5;
  int local_c;
  undefined8 local_8;
  
  uVar3 = param_1 & 0x1f;
  if (((param_1 & 8) != 0) && ((param_3 & 1) != 0)) {
    uVar3 = param_1 & 0x17;
    FUN_10016505();
    goto LAB_10016368;
  }
  if (((param_1 & 4) != 0) && ((param_3 & 4) != 0)) {
    uVar3 = param_1 & 0x1b;
    FUN_10016505();
    goto LAB_10016368;
  }
  if (((param_1 & 1) == 0) || ((param_3 & 8) == 0)) {
    if (((param_1 & 2) != 0) && ((param_3 & 0x10) != 0)) {
      bVar4 = (param_1 & 0x10) != 0;
      if (((ulonglong)*param_2 & 0x7fffffff00000000) == 0 && *(int *)param_2 == 0) {
        bVar4 = true;
      }
      else {
        fVar5 = FUN_1001660e(*(uint *)param_2,*(uint *)((int)param_2 + 4),&local_c);
        local_c = local_c + -0x600;
        if (local_c < -0x432) {
          bVar4 = true;
          local_8 = 0.0;
        }
        else {
          local_8 = (double)(ulonglong)(SUB87((double)fVar5,0) & 0xfffffffffffff | 0x10000000000000)
          ;
          if (local_c < -0x3fd) {
            local_c = -0x3fd - local_c;
            do {
              if ((((ulonglong)local_8 & 1) != 0) && (!bVar4)) {
                bVar4 = true;
              }
              uVar3 = (uint)local_8 >> 1;
              if (((ulonglong)local_8 & 0x100000000) != 0) {
                local_8._3_1_ = (byte)((ulonglong)local_8 >> 0x18) >> 1;
                local_8._0_3_ = (undefined3)uVar3;
                local_8._0_4_ = CONCAT13(local_8._3_1_,(undefined3)local_8) | 0x80000000;
                uVar3 = (uint)local_8;
              }
              local_8._0_4_ = uVar3;
              local_8 = (double)CONCAT44(local_8._4_4_ >> 1,(uint)local_8);
              local_c = local_c + -1;
            } while (local_c != 0);
          }
          if ((double)fVar5 < 0.0) {
            local_8 = -local_8;
          }
        }
        *(uint *)((int)param_2 + 4) = local_8._4_4_;
        *(uint *)param_2 = (uint)local_8;
      }
      if (bVar4) {
        FUN_10016505();
      }
      uVar3 = param_1 & 0x1d;
    }
    goto LAB_10016368;
  }
  FUN_10016505();
  uVar3 = param_3 & 0xc00;
  if (uVar3 == 0) {
    if (*param_2 <= 0.0) {
      dVar1 = (double)CONCAT44(DAT_1001ee8c,DAT_1001ee88);
LAB_10016263:
      *param_2 = -dVar1;
    }
    else {
      *(undefined4 *)((int)param_2 + 4) = DAT_1001ee8c;
      *(undefined4 *)param_2 = DAT_1001ee88;
    }
  }
  else if (uVar3 == 0x400) {
    if (*param_2 <= 0.0) {
      dVar1 = (double)CONCAT44(DAT_1001ee8c,DAT_1001ee88);
      goto LAB_10016263;
    }
    *(undefined4 *)((int)param_2 + 4) = DAT_1001ee9c;
    *(undefined4 *)param_2 = DAT_1001ee98;
  }
  else {
    if (uVar3 == 0x800) {
      if (*param_2 <= 0.0) {
LAB_1001625d:
        dVar1 = (double)CONCAT44(DAT_1001ee9c,DAT_1001ee98);
        goto LAB_10016263;
      }
      *(undefined4 *)((int)param_2 + 4) = DAT_1001ee8c;
      uVar2 = DAT_1001ee88;
    }
    else {
      if (uVar3 != 0xc00) goto LAB_10016267;
      if (*param_2 <= 0.0) goto LAB_1001625d;
      *(undefined4 *)((int)param_2 + 4) = DAT_1001ee9c;
      uVar2 = DAT_1001ee98;
    }
    *(undefined4 *)param_2 = uVar2;
  }
LAB_10016267:
  uVar3 = param_1 & 0x1e;
LAB_10016368:
  if (((param_1 & 0x10) != 0) && ((param_3 & 0x20) != 0)) {
    uVar3 = uVar3 & 0xffffffef;
    FUN_10016505();
  }
  return uVar3 == 0;
}



/* ==== FUN_10016393 @ 10016393 ==== 
 * signature: float10 __cdecl FUN_10016393(int param_1, int param_2)
 * body: 10016393-10016426
 */

float10 __cdecl FUN_10016393(int param_1,int param_2)

{
  int iVar1;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  
  iVar1 = FUN_10016455(param_2);
  if (iVar1 == 0) {
    FUN_100164d5();
    FUN_10016427(param_1);
  }
  else {
    FUN_100164d5();
    iVar1 = FUN_10018753();
    if (iVar1 == 0) {
      FUN_10016427(param_1);
    }
  }
  return (float10)(double)CONCAT44(in_stack_00000020,in_stack_0000001c);
}



/* ==== FUN_10016427 @ 10016427 ==== 
 * signature: undefined __cdecl FUN_10016427(int param_1)
 * body: 10016427-10016454
 */

void __cdecl FUN_10016427(int param_1)

{
  DWORD *pDVar1;
  
  if (param_1 == 1) {
    pDVar1 = FUN_10018741();
    *pDVar1 = 0x21;
  }
  else if ((1 < param_1) && (param_1 < 4)) {
    pDVar1 = FUN_10018741();
    *pDVar1 = 0x22;
  }
  return;
}



/* ==== FUN_10016455 @ 10016455 ==== 
 * signature: undefined4 __cdecl FUN_10016455(int param_1)
 * body: 10016455-1001647b
 */

undefined4 __cdecl FUN_10016455(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &DAT_1001ecd8;
  do {
    if (*piVar2 == param_1) {
      return *(undefined4 *)(iVar1 * 8 + 0x1001ecdc);
    }
    piVar2 = piVar2 + 2;
    iVar1 = iVar1 + 1;
  } while (piVar2 < &DAT_1001edb0);
  return 0;
}



/* ==== FUN_1001647c @ 1001647c ==== 
 * signature: int __cdecl FUN_1001647c(uint param_1)
 * body: 1001647c-100164b1
 */

int __cdecl FUN_1001647c(uint param_1)

{
  int iVar1;
  
  if ((param_1 & 0x20) == 0) {
    if ((param_1 & 8) == 0) {
      if ((param_1 & 4) == 0) {
        if ((param_1 & 1) == 0) {
          iVar1 = (param_1 & 2) * 2;
        }
        else {
          iVar1 = 3;
        }
      }
      else {
        iVar1 = 2;
      }
    }
    else {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 5;
  }
  return iVar1;
}



/* ==== FUN_100164b2 @ 100164b2 ==== 
 * signature: int __stdcall FUN_100164b2(void)
 * body: 100164b2-100164c2
 */

int FUN_100164b2(void)

{
  short in_FPUStatusWord;
  
  return (int)in_FPUStatusWord;
}



/* ==== FUN_100164c3 @ 100164c3 ==== 
 * signature: int __stdcall FUN_100164c3(void)
 * body: 100164c3-100164d4
 */

int FUN_100164c3(void)

{
  short in_FPUStatusWord;
  
  return (int)in_FPUStatusWord;
}



/* ==== FUN_100164d5 @ 100164d5 ==== 
 * signature: int __stdcall FUN_100164d5(void)
 * body: 100164d5-10016504
 */

int FUN_100164d5(void)

{
  short in_FPUControlWord;
  
  return (int)in_FPUControlWord;
}



/* ==== FUN_10016505 @ 10016505 ==== 
 * signature: undefined __stdcall FUN_10016505(void)
 * body: 10016505-1001655e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10016505(void)

{
  return;
}



/* ==== FUN_1001655f @ 1001655f ==== 
 * signature: float10 __cdecl FUN_1001655f(double param_1)
 * body: 1001655f-10016573
 */

float10 __cdecl FUN_1001655f(double param_1)

{
  return (float10)ROUND(param_1);
}



/* ==== FUN_10016574 @ 10016574 ==== 
 * signature: float10 __cdecl FUN_10016574(undefined4 param_1, undefined4 param_2, short param_3)
 * body: 10016574-100165a8
 */

float10 __cdecl FUN_10016574(undefined4 param_1,undefined4 param_2,short param_3)

{
  undefined2 uStack_8;
  
  uStack_8 = (undefined2)param_2;
  return (float10)(double)CONCAT26((param_3 + 0x3fe) * 0x10 | param_2._2_2_ & 0x800f,
                                   CONCAT24(uStack_8,param_1));
}



/* ==== FUN_100165a9 @ 100165a9 ==== 
 * signature: undefined4 __cdecl FUN_100165a9(int param_1, uint param_2)
 * body: 100165a9-1001660d
 */

undefined4 __cdecl FUN_100165a9(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  if ((param_2 == 0x7ff00000) && (param_1 == 0)) {
    uVar1 = 1;
  }
  else if ((param_2 == 0xfff00000) && (param_1 == 0)) {
    uVar1 = 2;
  }
  else if ((param_2._2_2_ & 0x7ff8) == 0x7ff8) {
    uVar1 = 3;
  }
  else if (((param_2._2_2_ & 0x7ff8) == 0x7ff0) && (((param_2 & 0x7ffff) != 0 || (param_1 != 0)))) {
    uVar1 = 4;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_1001660e @ 1001660e ==== 
 * signature: float10 __cdecl FUN_1001660e(uint param_1, uint param_2, int * param_3)
 * body: 1001660e-100166db
 */

float10 __cdecl FUN_1001660e(uint param_1,uint param_2,int *param_3)

{
  ushort uVar1;
  int iVar2;
  double dVar3;
  byte bVar4;
  int iVar5;
  float10 fVar6;
  double local_c;
  
  if ((param_2 & 0x7fffffff) == 0 && param_1 == 0) {
    iVar5 = 0;
    local_c = 0.0;
  }
  else if (((param_2 & 0x7ff00000) == 0) && (((param_2 & 0xfffff) != 0 || (param_1 != 0)))) {
    dVar3 = (double)CONCAT17(param_2._3_1_,CONCAT16(param_2._2_1_,CONCAT24((ushort)param_2,param_1))
                            );
    iVar5 = -0x3fd;
    if ((param_2 & 0x100000) == 0) {
      do {
        bVar4 = param_2._2_1_;
        iVar2 = CONCAT13(param_2._3_1_,CONCAT12(param_2._2_1_,(ushort)param_2)) << 1;
        param_2._0_2_ = (ushort)iVar2;
        param_2._2_1_ = (byte)((uint)iVar2 >> 0x10);
        param_2._3_1_ = (byte)((uint)iVar2 >> 0x18);
        if ((param_1 & 0x80000000) != 0) {
          param_2._0_2_ = (ushort)param_2 | 1;
        }
        iVar5 = iVar5 + -1;
        param_1 = param_1 << 1;
      } while ((bVar4 & 8) == 0);
    }
    uVar1 = CONCAT11(param_2._3_1_,param_2._2_1_) & 0xffef;
    param_2._2_1_ = (byte)uVar1;
    param_2._3_1_ = (byte)(uVar1 >> 8);
    if (dVar3 < 0.0) {
      param_2._3_1_ = param_2._3_1_ | 0x80;
    }
    fVar6 = FUN_10016574(param_1,CONCAT13(param_2._3_1_,CONCAT12(param_2._2_1_,(ushort)param_2)),0);
    local_c = (double)fVar6;
  }
  else {
    fVar6 = FUN_10016574(param_1,param_2,0);
    local_c = (double)fVar6;
    iVar5 = (short)(((ushort)(param_2 >> 0x10) & 0x7ff0) >> 4) + -0x3fe;
  }
  *param_3 = iVar5;
  return (float10)local_c;
}



/* ==== FUN_100166dc @ 100166dc ==== 
 * signature: uint __cdecl FUN_100166dc(uint param_1, int * param_2)
 * body: 100166dc-100167e7
 */

uint __cdecl FUN_100166dc(uint param_1,int *param_2)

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
LAB_100167d9:
    param_2[3] = uVar5 | 0x20;
  }
  else {
    if ((uVar5 & 1) != 0) {
      param_2[1] = 0;
      uVar5 = param_2[3];
      if ((uVar5 & 0x10) == 0) goto LAB_100167d9;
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
       (((param_2 != (int *)&DAT_1001fbf0 && (param_2 != (int *)&DAT_1001fc10)) ||
        (bVar3 = FUN_10018a17(uVar1), CONCAT31(extraout_var,bVar3) == 0)))) {
      FUN_100189cc(piVar2);
    }
    if ((piVar2[3] & 0x108U) == 0) {
      uVar5 = 1;
      uVar6 = FUN_10018756(uVar1,(char *)&param_1,1);
    }
    else {
      uVar5 = *piVar2 - piVar2[2];
      *piVar2 = piVar2[2] + 1;
      piVar2[1] = piVar2[6] + -1;
      if ((int)uVar5 < 1) {
        if ((*(byte *)((int)&DAT_1001f160 + uVar1) & 0x20) != 0) {
          FUN_10018922(uVar1,0,2);
        }
      }
      else {
        uVar6 = FUN_10018756(uVar1,(char *)piVar2[2],uVar5);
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



/* ==== FUN_100167e8 @ 100167e8 ==== 
 * signature: int __cdecl FUN_100167e8(int * param_1, char * param_2, undefined4 * param_3)
 * body: 100167e8-10016f98
 */

int __cdecl FUN_100167e8(int *param_1,char *param_2,undefined4 *param_3)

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
        uVar4 = (byte)(&DAT_1001d9a0)[(char)(byte)local_c] & 0xf;
      }
      local_40 = (int)((char)(&DAT_1001d9c0)[uVar4 * 8 + local_40] >> 4);
      switch(local_40) {
      case 0:
switchD_10016863_caseD_0:
        local_3c = 0;
        if ((PTR_DAT_1001eab8[(uint)(byte)local_c * 2 + 1] & 0x80) != 0) {
          FUN_10017033((int)(char)(byte)local_c,param_1,&local_20);
          local_c = CONCAT71(local_c._1_7_,*param_2);
          param_2 = pcVar10 + 2;
        }
        FUN_10017033((int)(char)(byte)local_c,param_1,&local_20);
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
          local_34 = FUN_100170db((int *)&param_3);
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
          local_1c = FUN_100170db((int *)&param_3);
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
            goto switchD_10016863_caseD_0;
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
            uVar7 = FUN_100170db((int *)&param_3);
            local_258 = (char)uVar7;
          }
          else {
            WVar3 = FUN_100170fe(&param_3);
            pcVar11 = (char *)FUN_10018a31(&local_258,WVar3);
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
          (*(code *)PTR_FUN_1001e520)
                    (&local_58,&local_258,(int)(char)(byte)local_c,local_1c,local_48);
          if ((((uint)pcVar9 & 0x80) != 0) && (local_1c == 0)) {
            (*(code *)PTR_FUN_1001e52c)(&local_258);
          }
          if (((byte)local_c == 'g') && (((uint)pcVar9 & 0x80) == 0)) {
            (*(code *)PTR_FUN_1001e524)(&local_258);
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
          local_18 = (char *)FUN_100170db((int *)&param_3);
          iVar8 = (int)(char *)local_c;
          if (((uint)pcVar9 & 0x810) == 0) {
            if (local_18 == (char *)0x0) {
              local_18 = PTR_DAT_1001eeb8;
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
              local_18 = PTR_DAT_1001eecc;
            }
            pcVar11 = (char *)0x0;
            local_28 = CONCAT44(local_28._4_4_,local_18);
            local_3c = 1;
            pcVar10 = local_18;
            if (0 < (int)(char *)local_c) {
              do {
                pcVar10 = local_18;
                if ((*(WCHAR *)local_28 == L'\0') ||
                   (iVar8 = FUN_10018a31(local_10,*(WCHAR *)local_28), pcVar10 = local_18,
                   iVar8 == 0)) break;
                local_28 = CONCAT44(local_28._4_4_,(int)(WCHAR *)local_28 + 2);
                pcVar11 = pcVar11 + iVar8;
              } while ((int)pcVar11 < (int)(char *)local_c);
            }
          }
          break;
        case 0x5a:
          psVar5 = (short *)FUN_100170db((int *)&param_3);
          if ((psVar5 == (short *)0x0) || (pcVar10 = *(char **)(psVar5 + 2), pcVar10 == (char *)0x0)
             ) {
            uVar4 = 0xffffffff;
            local_18 = PTR_DAT_1001eeb8;
            pcVar11 = PTR_DAT_1001eeb8;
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
          goto LAB_10016c16;
        case 0x6e:
          piVar6 = (int *)FUN_100170db((int *)&param_3);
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
          goto LAB_10016c16;
        case 0x70:
          local_1c = 8;
        case 0x58:
          local_38 = 7;
          goto LAB_10016bf7;
        case 0x75:
          local_2c = 10;
          goto LAB_10016c16;
        case 0x78:
          local_38 = 0x27;
LAB_10016bf7:
          local_2c = 0x10;
          if (((uint)pcVar9 & 0x80) != 0) {
            local_e = '0';
            local_30 = 2;
            local_d = (char)local_38 + 'Q';
          }
LAB_10016c16:
          if (((uint)pcVar9 & 0x8000) == 0) {
            if (((uint)pcVar9 & 0x20) == 0) {
              if (((uint)pcVar9 & 0x40) == 0) {
                uVar4 = FUN_100170db((int *)&param_3);
                goto LAB_10016c92;
              }
              iVar8 = FUN_100170db((int *)&param_3);
              local_c = (ulonglong)iVar8;
            }
            else if (((uint)pcVar9 & 0x40) == 0) {
              uVar4 = FUN_100170db((int *)&param_3);
              uVar4 = uVar4 & 0xffff;
LAB_10016c92:
              local_c = (ulonglong)uVar4;
            }
            else {
              uVar7 = FUN_100170db((int *)&param_3);
              local_c = (ulonglong)(int)(short)uVar7;
            }
          }
          else {
            local_c = FUN_100170ea((int *)&param_3);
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
            uVar12 = FUN_10018b38((uint)(WCHAR *)local_28,local_28._4_4_,local_2c,local_4c);
            local_c = CONCAT44(local_c._4_4_,(int)uVar12 + 0x30);
            local_28 = FUN_10018ad8((uint)(WCHAR *)local_28,local_28._4_4_,local_50,local_4c);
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
                if (((uint)pcVar9 & 2) == 0) goto LAB_10016ec7;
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
LAB_10016ec7:
          local_2c = (local_34 - (int)pcVar11) - local_30;
          if (((uint)pcVar9 & 0xc) == 0) {
            write_multi_char(0x20,local_2c,param_1,&local_20);
          }
          FUN_100170a4(&local_e,local_30,param_1,&local_20);
          if ((((uint)pcVar9 & 8) != 0) && (((uint)pcVar9 & 4) == 0)) {
            write_multi_char(0x30,local_2c,param_1,&local_20);
          }
          if ((local_3c == 0) || ((int)pcVar11 < 1)) {
            FUN_100170a4(local_18,(int)pcVar11,param_1,&local_20);
          }
          else {
            local_28 = CONCAT44(local_28._4_4_,local_18);
            local_c = CONCAT44(local_c._4_4_,pcVar11 + -1);
            do {
              pWVar2 = (WCHAR *)local_28;
              local_28 = CONCAT44(local_28._4_4_,(WCHAR *)local_28 + 1);
              iVar8 = FUN_10018a31(local_14,*pWVar2);
              if (iVar8 < 1) break;
              FUN_100170a4(local_14,iVar8,param_1,&local_20);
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



/* ==== FUN_10017033 @ 10017033 ==== 
 * signature: undefined __cdecl FUN_10017033(uint param_1, int * param_2, int * param_3)
 * body: 10017033-10017072
 */

void __cdecl FUN_10017033(uint param_1,int *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = param_2[1];
  param_2[1] = iVar1 + -1;
  if (iVar1 + -1 < 0) {
    uVar2 = FUN_100166dc(param_1,param_2);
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



/* ==== write_multi_char @ 10017073 ==== 
 * signature: undefined __cdecl write_multi_char(uint param_1, int param_2, int * param_3, int * param_4)
 * body: 10017073-100170a3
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
    FUN_10017033(param_1,param_3,param_4);
    param_2 = param_2 + -1;
  } while (*param_4 != -1);
  return;
}



/* ==== FUN_100170a4 @ 100170a4 ==== 
 * signature: undefined __cdecl FUN_100170a4(char * param_1, int param_2, int * param_3, int * param_4)
 * body: 100170a4-100170da
 */

void __cdecl FUN_100170a4(char *param_1,int param_2,int *param_3,int *param_4)

{
  do {
    if (param_2 < 1) {
      return;
    }
    FUN_10017033((int)*param_1,param_3,param_4);
    param_1 = param_1 + 1;
    param_2 = param_2 + -1;
  } while (*param_4 != -1);
  return;
}



/* ==== FUN_100170db @ 100170db ==== 
 * signature: undefined4 __cdecl FUN_100170db(int * param_1)
 * body: 100170db-100170e9
 */

undefined4 __cdecl FUN_100170db(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}



/* ==== FUN_100170ea @ 100170ea ==== 
 * signature: undefined8 __cdecl FUN_100170ea(int * param_1)
 * body: 100170ea-100170fd
 */

undefined8 __cdecl FUN_100170ea(int *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}



/* ==== FUN_100170fe @ 100170fe ==== 
 * signature: undefined2 __cdecl FUN_100170fe(undefined4 * param_1)
 * body: 100170fe-1001710d
 */

undefined2 __cdecl FUN_100170fe(undefined4 *param_1)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)*param_1;
  *param_1 = puVar1 + 2;
  return *puVar1;
}



/* ==== __cinit @ 1001710e ==== 
 * signature: int __cdecl __cinit(int param_1)
 * body: 1001710e-1001713d
 * note: Library Function - Single Match  __cinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __cinit(int param_1)

{
  int iVar1;
  
  if (PTR_FUN_1001e500 != (undefined *)0x0) {
    (*(code *)PTR_FUN_1001e500)();
  }
  __initterm((undefined4 *)&DAT_10020464,(undefined4 *)&DAT_1002046c);
  iVar1 = __initterm((undefined4 *)&DAT_1002045c,(undefined4 *)&DAT_10020460);
  return iVar1;
}



/* ==== FUN_1001713e @ 1001713e ==== 
 * signature: undefined __cdecl FUN_1001713e(UINT param_1)
 * body: 1001713e-1001714e
 */

void __cdecl FUN_1001713e(UINT param_1)

{
  FUN_1001715e(param_1,1,0);
  return;
}



/* ==== FUN_1001714f @ 1001714f ==== 
 * signature: undefined __stdcall FUN_1001714f(void)
 * body: 1001714f-1001715d
 */

void FUN_1001714f(void)

{
  FUN_1001715e(0,0,1);
  return;
}



/* ==== FUN_1001715e @ 1001715e ==== 
 * signature: undefined __cdecl FUN_1001715e(UINT param_1, int param_2, int param_3)
 * body: 1001715e-100171e8
 */

void __cdecl FUN_1001715e(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  FUN_100171e9();
  DAT_1001ef0c = 1;
  DAT_1001ef08 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_1001c5b4 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_1001c5b0 + -4), DAT_1001c5b4 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_1001c5b4 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_10020470,(undefined4 *)&DAT_10020478);
  }
  __initterm((undefined4 *)&DAT_1002047c,(undefined4 *)&DAT_10020480);
  if (param_3 != 0) {
    FUN_100171f4();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}



/* ==== FUN_100171e9 @ 100171e9 ==== 
 * signature: undefined __stdcall FUN_100171e9(void)
 * body: 100171e9-100171f3
 */

void FUN_100171e9(void)

{
  FUN_10015a17(0xd);
  return;
}



/* ==== FUN_100171f4 @ 100171f4 ==== 
 * signature: undefined __stdcall FUN_100171f4(void)
 * body: 100171f4-100171fe
 */

void FUN_100171f4(void)

{
  FUN_10015a7f(0xd);
  return;
}



/* ==== __initterm @ 100171ff ==== 
 * signature: undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
 * body: 100171ff-1001721e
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



/* ==== FUN_1001721f @ 1001721f ==== 
 * signature: undefined4 __stdcall FUN_1001721f(void)
 * body: 1001721f-1001727f
 */

undefined4 FUN_1001721f(void)

{
  DWORD *lpTlsValue;
  BOOL BVar1;
  DWORD DVar2;
  
  FUN_1001599d();
  DAT_1001ef10 = TlsAlloc();
  if (((DAT_1001ef10 != 0xffffffff) &&
      (lpTlsValue = FUN_10018ba2(1,0x70), lpTlsValue != (DWORD *)0x0)) &&
     (BVar1 = TlsSetValue(DAT_1001ef10,lpTlsValue), BVar1 != 0)) {
    DVar2 = GetCurrentThreadId();
    *lpTlsValue = DVar2;
    lpTlsValue[1] = 0xffffffff;
    lpTlsValue[0x14] = (DWORD)&DAT_100200d8;
    lpTlsValue[5] = 1;
    return 1;
  }
  return 0;
}



/* ==== FUN_10017280 @ 10017280 ==== 
 * signature: undefined __stdcall FUN_10017280(void)
 * body: 10017280-100172a0
 */

void FUN_10017280(void)

{
  FUN_100159be();
  if (DAT_1001ef10 != 0xffffffff) {
    TlsFree(DAT_1001ef10);
    DAT_1001ef10 = 0xffffffff;
  }
  return;
}



/* ==== FUN_100172a1 @ 100172a1 ==== 
 * signature: DWORD * __stdcall FUN_100172a1(void)
 * body: 100172a1-10017303
 */

DWORD * FUN_100172a1(void)

{
  DWORD *lpTlsValue;
  BOOL BVar1;
  DWORD DVar2;
  
  lpTlsValue = TlsGetValue(DAT_1001ef10);
  if (lpTlsValue == (DWORD *)0x0) {
    lpTlsValue = FUN_10018ba2(1,0x70);
    if ((lpTlsValue != (DWORD *)0x0) && (BVar1 = TlsSetValue(DAT_1001ef10,lpTlsValue), BVar1 != 0))
    {
      DVar2 = GetCurrentThreadId();
      *lpTlsValue = DVar2;
      lpTlsValue[1] = 0xffffffff;
      lpTlsValue[5] = 1;
      lpTlsValue[0x14] = (DWORD)&DAT_100200d8;
      return lpTlsValue;
    }
    FUN_100154c7(0x10);
  }
  return lpTlsValue;
}



/* ==== __freeptd @ 10017304 ==== 
 * signature: void __cdecl __freeptd(_ptiddata _Ptd)
 * body: 10017304-100173a4
 * note: Library Function - Single Match  __freeptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freeptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __freeptd(_ptiddata _Ptd)

{
  if (DAT_1001ef10 != 0xffffffff) {
    if ((_Ptd != (_ptiddata)0x0) || (_Ptd = TlsGetValue(DAT_1001ef10), _Ptd != (_ptiddata)0x0)) {
      if (_Ptd->_errmsg != (char *)0x0) {
        FUN_1001837e((int)_Ptd->_errmsg);
      }
      if (_Ptd->_werrmsg != (wchar_t *)0x0) {
        FUN_1001837e((int)_Ptd->_werrmsg);
      }
      if (_Ptd->_wnamebuf0 != (wchar_t *)0x0) {
        FUN_1001837e((int)_Ptd->_wnamebuf0);
      }
      if (_Ptd->_wnamebuf1 != (wchar_t *)0x0) {
        FUN_1001837e((int)_Ptd->_wnamebuf1);
      }
      if (_Ptd->_wasctimebuf != (wchar_t *)0x0) {
        FUN_1001837e((int)_Ptd->_wasctimebuf);
      }
      if (_Ptd->_gmtimebuf != (void *)0x0) {
        FUN_1001837e((int)_Ptd->_gmtimebuf);
      }
      FUN_1001837e((int)_Ptd);
    }
    TlsSetValue(DAT_1001ef10,(LPVOID)0x0);
    return;
  }
  return;
}



/* ==== FUN_100173a5 @ 100173a5 ==== 
 * signature: undefined __stdcall FUN_100173a5(void)
 * body: 100173a5-100173cb
 */

void FUN_100173a5(void)

{
  if (((DAT_1001eed5 & 0x80) != 0) && (DAT_1001eedc < 4)) {
    DAT_1001ef34 = 0x4000;
    DAT_1001ef38 = 0x40000;
  }
  return;
}



/* ==== FUN_100173cc @ 100173cc ==== 
 * signature: undefined __stdcall FUN_100173cc(void)
 * body: 100173cc-10017430
 */

void FUN_100173cc(void)

{
  LPVOID lpAddress;
  undefined4 *lpAddress_00;
  BOOL BVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_1001c2b0;
  do {
    lpAddress = (LPVOID)*puVar2;
    if (((lpAddress != (LPVOID)0x0) && (BVar1 = VirtualFree(lpAddress,puVar2[1],0x4000), BVar1 != 0)
        ) && (BVar1 = VirtualFree(lpAddress,0,0x8000), BVar1 != 0)) {
      *puVar2 = 0;
    }
    puVar2 = puVar2 + 3;
    lpAddress_00 = DAT_1001c2a0;
  } while (puVar2 < &DAT_1001c5b0);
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



/* ==== FUN_10017431 @ 10017431 ==== 
 * signature: undefined4 __stdcall FUN_10017431(void)
 * body: 10017431-10017486
 */

undefined4 FUN_10017431(void)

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
    *puVar4 = DAT_1001c2a0;
    DAT_1001ef20 = puVar4 + 2;
    puVar3 = puVar4 + 4;
    DAT_1001c2a0 = puVar4;
    puVar2 = DAT_1001ef20;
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



/* ==== FUN_10017487 @ 10017487 ==== 
 * signature: undefined4 * __stdcall FUN_10017487(void)
 * body: 10017487-100174ab
 */

undefined4 * FUN_10017487(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  if ((DAT_1001ef20 == (undefined4 *)0x0) && (iVar2 = FUN_10017431(), iVar2 == 0)) {
    return (undefined4 *)0x0;
  }
  puVar1 = DAT_1001ef20;
  DAT_1001ef20 = (undefined4 *)*DAT_1001ef20;
  return puVar1;
}



/* ==== FUN_100174ac @ 100174ac ==== 
 * signature: undefined __stdcall FUN_100174ac(void)
 * body: 100174ac-10017576
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100174ac(void)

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
  cVar1 = *DAT_1001e514;
  pcVar6 = DAT_1001e514;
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
  piVar2 = (int *)FUN_10018407(iVar7 * 4 + 4);
  _DAT_1001eef0 = piVar2;
  if (piVar2 == (int *)0x0) {
    FUN_100154c7(9);
  }
  cVar1 = *DAT_1001e514;
  pcVar6 = DAT_1001e514;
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
      iVar7 = FUN_10018407(~uVar3);
      *piVar2 = iVar7;
      if (iVar7 == 0) {
        FUN_100154c7(9);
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



/* ==== FUN_10017577 @ 10017577 ==== 
 * signature: undefined __stdcall FUN_10017577(void)
 * body: 10017577-1001760c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10017577(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_c;
  int local_8;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_1001b050,0x104);
  _DAT_1001ef00 = &DAT_1001b050;
  pbVar2 = &DAT_1001b050;
  if (*DAT_1001c5b8 != 0) {
    pbVar2 = DAT_1001c5b8;
  }
  FUN_1001760d(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_c);
  puVar1 = (undefined4 *)FUN_10018407(local_8 * 4 + local_c);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_100154c7(8);
  }
  FUN_1001760d(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_c);
  _DAT_1001eee8 = puVar1;
  _DAT_1001eee4 = local_8 + -1;
  return;
}



/* ==== FUN_1001760d @ 1001760d ==== 
 * signature: undefined __cdecl FUN_1001760d(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 1001760d-100177d6
 */

void __cdecl FUN_1001760d(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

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
      if (((*(byte *)((int)&DAT_1001ef40 + *pbVar5 + 1) & 4) != 0) &&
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
      if ((*(byte *)((int)&DAT_1001ef40 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar5;
          param_3 = param_3 + 1;
        }
        pbVar5 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_1001767c;
      param_1 = pbVar5;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_1001767c:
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
          if ((*(byte *)((int)&DAT_1001ef40 + bVar1 + 1) & 4) != 0) {
            pbVar5 = pbVar5 + 1;
            *param_5 = *param_5 + 1;
          }
        }
        else {
          if ((*(byte *)((int)&DAT_1001ef40 + bVar1 + 1) & 4) != 0) {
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



/* ==== FUN_100177d7 @ 100177d7 ==== 
 * signature: undefined __cdecl FUN_100177d7(int param_1)
 * body: 100177d7-10017811
 */

void __cdecl FUN_100177d7(int param_1)

{
  DAT_1001f05c = 0;
  if (param_1 == -2) {
    DAT_1001f05c = 1;
    GetOEMCP();
  }
  else if (param_1 == -3) {
    DAT_1001f05c = 1;
                    /* WARNING: Could not recover jumptable at 0x1001780b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    GetACP();
    return;
  }
  return;
}



/* ==== FUN_10017812 @ 10017812 ==== 
 * signature: undefined4 __cdecl FUN_10017812(int param_1)
 * body: 10017812-10017850
 */

undefined4 __cdecl FUN_10017812(int param_1)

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



/* ==== FUN_10017851 @ 10017851 ==== 
 * signature: undefined __stdcall FUN_10017851(void)
 * body: 10017851-10017874
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10017851(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_1001ef40;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_1001f044 = 0;
  _DAT_1001f048 = 0;
  DAT_1001f050 = 0;
  DAT_1001f054 = 0;
  DAT_1001f058 = 0;
  return;
}



/* ==== FUN_10017875 @ 10017875 ==== 
 * signature: undefined4 __cdecl FUN_10017875(int param_1)
 * body: 10017875-10017a59
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_10017875(int param_1)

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
  
  FUN_10015a17(0x19);
  CodePage = FUN_100177d7(param_1);
  if (DAT_1001f044 == CodePage) {
    FUN_10015a7f(0x19);
    uVar3 = 0;
  }
  else if (CodePage == 0) {
    FUN_10017851();
    FUN_10015a7f(0x19);
    uVar3 = 0;
  }
  else {
    local_8 = 0;
    pUVar4 = &DAT_1001f068;
    do {
      if (*pUVar4 == CodePage) {
        uVar9 = 0;
        puVar10 = &DAT_1001ef40;
        for (iVar7 = 0x40; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar10 = 0;
          puVar10 = puVar10 + 1;
        }
        *(undefined1 *)puVar10 = 0;
        local_c = local_8 * 6;
        do {
          pbVar11 = &DAT_1001f078 + (local_c + uVar9) * 8;
          bVar2 = *pbVar11;
          while ((bVar2 != 0 && (pbVar11[1] != 0))) {
            uVar6 = (uint)*pbVar11;
            if (uVar6 <= pbVar11[1]) {
              bVar2 = (&DAT_1001f060)[uVar9];
              do {
                pbVar1 = (byte *)((int)&DAT_1001ef40 + uVar6 + 1);
                *pbVar1 = *pbVar1 | bVar2;
                uVar6 = uVar6 + 1;
              } while (uVar6 <= pbVar11[1]);
            }
            pbVar11 = pbVar11 + 2;
            bVar2 = *pbVar11;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < 4);
        DAT_1001f044 = CodePage;
        _DAT_1001f048 = FUN_10017812(CodePage);
        iVar7 = local_8 * 0x30;
        DAT_1001f050 = *(undefined4 *)(&DAT_1001f06c + iVar7);
        DAT_1001f054 = *(undefined4 *)(&DAT_1001f070 + iVar7);
        DAT_1001f058 = *(undefined4 *)(&DAT_1001f074 + iVar7);
        FUN_10015a7f(0x19);
        return 0;
      }
      pUVar4 = pUVar4 + 0xc;
      local_8 = local_8 + 1;
    } while (pUVar4 < &DAT_1001f158);
    BVar5 = GetCPInfo(CodePage,&local_20);
    if (BVar5 == 1) {
      puVar10 = &DAT_1001ef40;
      for (iVar7 = 0x40; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      if (local_20.MaxCharSize < 2) {
        _DAT_1001f048 = 0;
        DAT_1001f044 = 0;
      }
      else {
        pBVar8 = local_20.LeadByte;
        while ((local_20.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
          uVar9 = (uint)*pBVar8;
          if (uVar9 <= pBVar8[1]) {
            do {
              pbVar11 = (byte *)((int)&DAT_1001ef40 + uVar9 + 1);
              *pbVar11 = *pbVar11 | 4;
              uVar9 = uVar9 + 1;
            } while (uVar9 <= pBVar8[1]);
          }
          pBVar8 = pBVar8 + 2;
          local_20.LeadByte[0] = *pBVar8;
        }
        uVar9 = 1;
        do {
          pbVar11 = (byte *)((int)&DAT_1001ef40 + uVar9 + 1);
          *pbVar11 = *pbVar11 | 8;
          uVar9 = uVar9 + 1;
        } while (uVar9 < 0xff);
        DAT_1001f044 = CodePage;
        _DAT_1001f048 = FUN_10017812(CodePage);
      }
      DAT_1001f050 = 0;
      DAT_1001f054 = 0;
      DAT_1001f058 = 0;
      FUN_10015a7f(0x19);
      uVar3 = 0;
    }
    else if (DAT_1001f05c == 0) {
      FUN_10015a7f(0x19);
      uVar3 = 0xffffffff;
    }
    else {
      FUN_10017851();
      FUN_10015a7f(0x19);
      uVar3 = 0;
    }
  }
  return uVar3;
}



/* ==== FUN_10017a5a @ 10017a5a ==== 
 * signature: undefined __stdcall FUN_10017a5a(void)
 * body: 10017a5a-10017a64
 */

void FUN_10017a5a(void)

{
  FUN_10017875(-3);
  return;
}



/* ==== FUN_10017a65 @ 10017a65 ==== 
 * signature: undefined __stdcall FUN_10017a65(void)
 * body: 10017a65-10017b56
 */

void FUN_10017a65(void)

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
    puVar7 = &DAT_1001f160;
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
    puVar8 = &DAT_1001f260;
    for (uVar1 = uVar1 & 0x3fffffff; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar8 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar8 = puVar8 + 1;
    }
  }
  iVar9 = 0;
  piVar6 = &DAT_1001f260;
  do {
    if (*piVar6 == -1) {
      DVar2 = 0xfffffff6;
      if (piVar6 != &DAT_1001f260) {
        DVar2 = (iVar9 == 1) - 0xc;
      }
      hFile = GetStdHandle(DVar2);
      *piVar6 = (int)hFile;
      if (hFile != (HANDLE)0xffffffff) {
        *(undefined1 *)((int)&DAT_1001f160 + iVar9) = 0x81;
        DVar2 = GetFileType(hFile);
        if ((DVar2 & 0xff) == 2) {
          *(byte *)((int)&DAT_1001f160 + iVar9) = *(byte *)((int)&DAT_1001f160 + iVar9) | 0x40;
        }
        else if ((DVar2 & 0xff) == 3) {
          *(byte *)((int)&DAT_1001f160 + iVar9) = *(byte *)((int)&DAT_1001f160 + iVar9) | 8;
        }
      }
    }
    else {
      *(byte *)((int)&DAT_1001f160 + iVar9) = *(byte *)((int)&DAT_1001f160 + iVar9) | 0x80;
    }
    piVar6 = piVar6 + 1;
    iVar9 = iVar9 + 1;
  } while (piVar6 < (int *)((int)&DAT_1001f268 + 1));
  return;
}



/* ==== FUN_10017b57 @ 10017b57 ==== 
 * signature: undefined __stdcall FUN_10017b57(void)
 * body: 10017b57-10017b7c
 */

void FUN_10017b57(void)

{
  FUN_10017b7d(0xfc);
  if (DAT_1001f9c8 != (code *)0x0) {
    (*DAT_1001f9c8)();
  }
  FUN_10017b7d(0xff);
  return;
}



/* ==== FUN_10017b7d @ 10017b7d ==== 
 * signature: undefined __cdecl FUN_10017b7d(int param_1)
 * body: 10017b7d-10017bd8
 */

void __cdecl FUN_10017b7d(int param_1)

{
  char cVar1;
  char *lpBuffer;
  int *piVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  DWORD local_4;
  
  iVar3 = 0;
  piVar2 = &DAT_1001f950;
  do {
    if (*piVar2 == param_1) break;
    piVar2 = piVar2 + 2;
    iVar3 = iVar3 + 1;
  } while (piVar2 < &DAT_1001f9c8);
  if ((&DAT_1001f950)[iVar3 * 2] == param_1) {
    lpBuffer = *(char **)(iVar3 * 8 + 0x1001f954);
    uVar4 = 0xffffffff;
    pcVar5 = lpBuffer;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    WriteFile(DAT_1001f268,lpBuffer,~uVar4 - 1,&local_4,(LPOVERLAPPED)0x0);
  }
  return;
}



/* ==== FUN_10017bd9 @ 10017bd9 ==== 
 * signature: uint __cdecl FUN_10017bd9(uint param_1, uint param_2)
 * body: 10017bd9-10017c13
 */

uint __cdecl FUN_10017bd9(uint param_1,uint param_2)

{
  uint uVar1;
  ushort in_FPUControlWord;
  
  uVar1 = FUN_10017c2b(in_FPUControlWord);
  __hw_cw();
  return ~param_2 & uVar1 | param_2 & param_1;
}



/* ==== FUN_10017c14 @ 10017c14 ==== 
 * signature: undefined __cdecl FUN_10017c14(uint param_1, uint param_2)
 * body: 10017c14-10017c2a
 */

void __cdecl FUN_10017c14(uint param_1,uint param_2)

{
  FUN_10017bd9(param_1,param_2 & 0xfff7ffff);
  return;
}



/* ==== FUN_10017c2b @ 10017c2b ==== 
 * signature: uint __cdecl FUN_10017c2b(ushort param_1)
 * body: 10017c2b-10017cbd
 */

uint __cdecl FUN_10017c2b(ushort param_1)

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



/* ==== __hw_cw @ 10017cbe ==== 
 * signature: undefined __stdcall __hw_cw(void)
 * body: 10017cbe-10017d4a
 * note: Library Function - Single Match  __hw_cw  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __hw_cw
   
   Library: Visual Studio 1998 Release */

void __hw_cw(void)

{
  return;
}



/* ==== FUN_10017d4b @ 10017d4b ==== 
 * signature: undefined __stdcall FUN_10017d4b(void)
 * body: 10017d4b-10017d55
 */

void FUN_10017d4b(void)

{
  FUN_100154c7(2);
  return;
}



/* ==== FUN_10017d56 @ 10017d56 ==== 
 * signature: undefined4 __cdecl FUN_10017d56(int param_1, int param_2)
 * body: 10017d56-10017db5
 */

undefined4 __cdecl FUN_10017d56(int param_1,int param_2)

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



/* ==== FUN_10017db6 @ 10017db6 ==== 
 * signature: undefined __cdecl FUN_10017db6(int param_1, int param_2)
 * body: 10017db6-10017e16
 */

void __cdecl FUN_10017db6(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  
  iVar2 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar1 = (byte)(param_2 >> 0x1f);
  puVar4 = (uint *)(param_1 + iVar2 * 4);
  iVar3 = FUN_10018bf2(*puVar4,1 << (0x1f - ((((byte)param_2 ^ bVar1) - bVar1 & 0x1f ^ bVar1) -
                                            bVar1) & 0x1f),puVar4);
  iVar2 = iVar2 + -1;
  if (-1 < iVar2) {
    puVar4 = (uint *)(param_1 + iVar2 * 4);
    do {
      if (iVar3 == 0) {
        return;
      }
      iVar3 = FUN_10018bf2(*puVar4,1,puVar4);
      puVar4 = puVar4 + -1;
      iVar2 = iVar2 + -1;
    } while (-1 < iVar2);
  }
  return;
}



/* ==== FUN_10017e17 @ 10017e17 ==== 
 * signature: undefined4 __cdecl FUN_10017e17(int param_1, int param_2)
 * body: 10017e17-10017eb3
 */

undefined4 __cdecl FUN_10017e17(int param_1,int param_2)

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
    iVar4 = FUN_10017d56(param_1,param_2 + 1);
    if (iVar4 == 0) {
      local_4 = FUN_10017db6(param_1,param_2 + -1);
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



/* ==== __CopyMan @ 10017eb4 ==== 
 * signature: undefined __cdecl __CopyMan(undefined4 * param_1, undefined4 * param_2)
 * body: 10017eb4-10017ed0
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



/* ==== FUN_10017ed1 @ 10017ed1 ==== 
 * signature: undefined __cdecl FUN_10017ed1(undefined4 * param_1)
 * body: 10017ed1-10017edc
 */

void __cdecl FUN_10017ed1(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



/* ==== FUN_10017edd @ 10017edd ==== 
 * signature: undefined4 __cdecl FUN_10017edd(int * param_1)
 * body: 10017edd-10017efa
 */

undefined4 __cdecl FUN_10017edd(int *param_1)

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



/* ==== FUN_10017efb @ 10017efb ==== 
 * signature: undefined __cdecl FUN_10017efb(uint * param_1, int param_2)
 * body: 10017efb-10017fa5
 */

void __cdecl FUN_10017efb(uint *param_1,int param_2)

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



/* ==== FUN_10017fa6 @ 10017fa6 ==== 
 * signature: undefined4 __cdecl FUN_10017fa6(ushort * param_1, uint * param_2, int * param_3)
 * body: 10017fa6-10018141
 */

undefined4 __cdecl FUN_10017fa6(ushort *param_1,uint *param_2,int *param_3)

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
    iVar1 = FUN_10017edd((int *)&local_14);
    if (iVar1 == 0) {
      FUN_10017ed1(&local_14);
      uVar2 = 2;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    __CopyMan(local_20,&local_14);
    iVar1 = FUN_10017e17((int)&local_14,param_3[2]);
    if (iVar1 != 0) {
      iVar4 = uVar3 - 0x3ffe;
    }
    iVar1 = param_3[1];
    if (iVar4 < iVar1 - param_3[2]) {
      iVar4 = 0;
      FUN_10017ed1(&local_14);
      uVar2 = 2;
    }
    else if (iVar1 < iVar4) {
      if (iVar4 < *param_3) {
        iVar4 = iVar4 + param_3[5];
        local_14 = local_14 & 0x7fffffff;
        FUN_10017efb(&local_14,param_3[3]);
        uVar2 = 0;
      }
      else {
        FUN_10017ed1(&local_14);
        local_14 = local_14 | 0x80000000;
        FUN_10017efb(&local_14,param_3[3]);
        iVar4 = param_3[5] + *param_3;
        uVar2 = 1;
      }
    }
    else {
      __CopyMan(&local_14,local_20);
      FUN_10017efb(&local_14,iVar1 - iVar4);
      FUN_10017e17((int)&local_14,param_3[2]);
      iVar4 = 0;
      FUN_10017efb(&local_14,param_3[3] + 1);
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



/* ==== FUN_10018142 @ 10018142 ==== 
 * signature: undefined __cdecl FUN_10018142(ushort * param_1, uint * param_2)
 * body: 10018142-10018157
 */

void __cdecl FUN_10018142(ushort *param_1,uint *param_2)

{
  FUN_10017fa6(param_1,param_2,(int *)&DAT_1001f9d0);
  return;
}



/* ==== FUN_10018158 @ 10018158 ==== 
 * signature: undefined __cdecl FUN_10018158(ushort * param_1, uint * param_2)
 * body: 10018158-1001816d
 */

void __cdecl FUN_10018158(ushort *param_1,uint *param_2)

{
  FUN_10017fa6(param_1,param_2,(int *)&DAT_1001f9e8);
  return;
}



/* ==== FUN_1001816e @ 1001816e ==== 
 * signature: undefined __cdecl FUN_1001816e(uint * param_1, byte * param_2)
 * body: 1001816e-1001819e
 */

void __cdecl FUN_1001816e(uint *param_1,byte *param_2)

{
  ushort local_14 [6];
  int local_8;
  
  FUN_10018dc8(local_14,&local_8,param_2,0,0,0,0);
  FUN_10018142(local_14,param_1);
  return;
}



/* ==== FUN_1001819f @ 1001819f ==== 
 * signature: undefined __cdecl FUN_1001819f(uint * param_1, byte * param_2)
 * body: 1001819f-100181cf
 */

void __cdecl FUN_1001819f(uint *param_1,byte *param_2)

{
  ushort local_14 [6];
  int local_8;
  
  FUN_10018dc8(local_14,&local_8,param_2,0,0,0,0);
  FUN_10018158(local_14,param_1);
  return;
}



/* ==== FUN_100181d0 @ 100181d0 ==== 
 * signature: undefined __cdecl FUN_100181d0(char * param_1, int param_2, int param_3)
 * body: 100181d0-1001824d
 */

void __cdecl FUN_100181d0(char *param_1,int param_2,int param_3)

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



/* ==== FUN_1001824e @ 1001824e ==== 
 * signature: int * __cdecl FUN_1001824e(undefined4 param_1, undefined4 param_2, int * param_3, char * param_4)
 * body: 1001824e-100182c4
 */

int * __cdecl FUN_1001824e(undefined4 param_1,undefined4 param_2,int *param_3,char *param_4)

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
  
  FUN_100182c5(&local_10,&param_1);
  iVar2 = FUN_10019407(local_10,local_c,local_8,0x11,0,&local_2c);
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



/* ==== FUN_100182c5 @ 100182c5 ==== 
 * signature: undefined __cdecl FUN_100182c5(uint * param_1, uint * param_2)
 * body: 100182c5-1001837d
 */

void __cdecl FUN_100182c5(uint *param_1,uint *param_2)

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



/* ==== FUN_1001837e @ 1001837e ==== 
 * signature: undefined __cdecl FUN_1001837e(int param_1)
 * body: 1001837e-1001839e
 */

void __cdecl FUN_1001837e(int param_1)

{
  FUN_10015a17(9);
  FUN_1001839f(param_1);
  FUN_10015a7f(9);
  return;
}



/* ==== FUN_1001839f @ 1001839f ==== 
 * signature: undefined __cdecl FUN_1001839f(int param_1)
 * body: 1001839f-10018406
 */

void __cdecl FUN_1001839f(int param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_1 != 0) {
    piVar1 = *(int **)(param_1 + -4);
    if ((int *)(piVar1[1] & 0xfffffffcU) != (int *)(param_1 + -4)) {
      FUN_1001973d();
    }
    uVar2 = piVar1[1];
    uVar3 = uVar2 & 0xfffffffd | 1;
    piVar1[1] = uVar3;
    if ((((DAT_1001ef2c != 0xffffffff) && (uVar3 < *(uint *)(PTR_DAT_1001ef1c + 4))) &&
        (DAT_1001ef2c <=
         ((*(uint *)(*piVar1 + 4) & 0xfffffffc) -
         (CONCAT31((int3)((uVar2 & 0xfffffffd) >> 8),(char)uVar3) & 0xfffffffc)) - 4)) ||
       (*(undefined **)(*piVar1 + 4) == PTR_DAT_1001ef1c)) {
      PTR_DAT_1001ef1c = (undefined *)piVar1;
    }
  }
  return;
}



/* ==== FUN_10018407 @ 10018407 ==== 
 * signature: undefined __cdecl FUN_10018407(uint param_1)
 * body: 10018407-10018419
 */

void __cdecl FUN_10018407(uint param_1)

{
  FUN_1001841a(param_1,DAT_10020194);
  return;
}



/* ==== FUN_1001841a @ 1001841a ==== 
 * signature: int __cdecl FUN_1001841a(uint param_1, int param_2)
 * body: 1001841a-10018464
 */

int __cdecl FUN_1001841a(uint param_1,int param_2)

{
  int iVar1;
  
  do {
    FUN_10015a17(9);
    iVar1 = FUN_10018465(param_1);
    FUN_10015a7f(9);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_2 == 0) {
      return 0;
    }
    if (DAT_1001fa00 == (code *)0x0) {
      return 0;
    }
    iVar1 = (*DAT_1001fa00)(param_1);
  } while (iVar1 != 0);
  return 0;
}



/* ==== FUN_10018465 @ 10018465 ==== 
 * signature: int __cdecl FUN_10018465(uint param_1)
 * body: 10018465-100184fc
 */

int __cdecl FUN_10018465(uint param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  
  if (param_1 < 0xffffd001) {
    uVar4 = param_1 + 3 & 0xfffffffc;
    piVar2 = FUN_10019748(uVar4);
    if (piVar2 == (int *)0x0) {
      iVar1 = FUN_10019838(uVar4);
      if (iVar1 == -1) {
        return 0;
      }
      piVar2 = FUN_10019748(uVar4);
      if (piVar2 == (int *)0x0) {
        FUN_1001973d();
      }
    }
    if ((((*(uint *)(*piVar2 + 4) & 0xfffffffc) - (piVar2[1] & 0xfffffffcU)) - uVar4 != 4) &&
       (piVar3 = FUN_100184fd(piVar2,uVar4), piVar3 != (int *)0x0)) {
      piVar3[1] = piVar3[1] & 0xfffffffdU | 1;
    }
    piVar2[1] = piVar2[1] & 0xfffffffc;
    PTR_DAT_1001ef1c = (undefined *)*piVar2;
    iVar1 = (piVar2[1] & 0xfffffffcU) + 4;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== FUN_100184fd @ 100184fd ==== 
 * signature: int * __cdecl FUN_100184fd(int * param_1, uint param_2)
 * body: 100184fd-10018541
 */

int * __cdecl FUN_100184fd(int *param_1,uint param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  
  if ((param_2 < ((*(uint *)(*param_1 + 4) & 0xfffffffc) - (param_1[1] & 0xfffffffcU)) - 4) &&
     (piVar2 = FUN_10017487(), piVar2 != (int *)0x0)) {
    puVar1 = (undefined4 *)((param_1[1] & 0xfffffffcU) + 4 + param_2);
    piVar2[1] = (int)puVar1;
    *puVar1 = piVar2;
    *piVar2 = *param_1;
    *param_1 = (int)piVar2;
    return piVar2;
  }
  return (int *)0x0;
}



/* ==== FUN_10018542 @ 10018542 ==== 
 * signature: undefined __stdcall FUN_10018542(void)
 * body: 10018542-1001856f
 */

void FUN_10018542(void)

{
  int iVar1;
  
  iVar1 = MultiByteToWideChar(0,8,&DAT_1001fa08,-1,(LPWSTR)0x0,0);
  DAT_1001fa04 = 8;
  if (iVar1 == 0) {
    DAT_1001fa04 = 0;
  }
  return;
}



/* ==== FUN_10018570 @ 10018570 ==== 
 * signature: int __cdecl FUN_10018570(undefined4 param_1, LPCSTR param_2, int param_3, undefined4 param_4, UINT param_5, int param_6)
 * body: 10018570-100186cd
 */

int __cdecl
FUN_10018570(undefined4 param_1,LPCSTR param_2,int param_3,undefined4 param_4,UINT param_5,
            int param_6)

{
  HMODULE hModule;
  int iVar1;
  LPWSTR lpWideCharStr;
  undefined1 local_2 [2];
  
  iVar1 = DAT_1001fa18;
  if (DAT_1001fa18 == 0) {
    hModule = GetModuleHandleA(s_kernel32_dll_1001fa24);
    if (hModule == (HMODULE)0x0) {
      return 0;
    }
    DAT_1001fa20 = GetProcAddress(hModule,s_GetStringTypeW_1001fa34);
    if ((DAT_1001fa20 == (FARPROC)0x0) ||
       (iVar1 = (*DAT_1001fa20)(1,&DAT_1001fa44,1,local_2), iVar1 == 0)) {
      DAT_1001fa1c = GetProcAddress(hModule,s_GetStringTypeA_1001fa48);
      if ((DAT_1001fa1c == (FARPROC)0x0) ||
         (iVar1 = (*DAT_1001fa1c)(0,1,&DAT_1001fa58,1,local_2), iVar1 == 0)) {
        return 0;
      }
      iVar1 = 2;
    }
    else {
      iVar1 = 1;
    }
  }
  DAT_1001fa18 = iVar1;
  if (iVar1 == 2) {
    if (param_6 == 0) {
      param_6 = DAT_1001eaa0;
    }
    iVar1 = (*DAT_1001fa1c)(param_6,param_1,param_2,param_3,param_4);
  }
  else if (iVar1 == 1) {
    if (param_5 == 0) {
      param_5 = DAT_1001eab0;
    }
    iVar1 = MultiByteToWideChar(param_5,DAT_1001fa04 | 1,param_2,param_3,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      lpWideCharStr = (LPWSTR)FUN_10018ba2(2,iVar1);
      if (lpWideCharStr == (LPWSTR)0x0) {
        iVar1 = 0;
      }
      else {
        iVar1 = MultiByteToWideChar(param_5,1,param_2,param_3,lpWideCharStr,iVar1);
        if (iVar1 == 0) {
          FUN_1001837e((int)lpWideCharStr);
          iVar1 = 0;
        }
        else {
          iVar1 = (*DAT_1001fa20)(param_1,lpWideCharStr,iVar1,param_4);
          FUN_1001837e((int)lpWideCharStr);
        }
      }
    }
  }
  return iVar1;
}



/* ==== FUN_100186ce @ 100186ce ==== 
 * signature: undefined __cdecl FUN_100186ce(uint param_1)
 * body: 100186ce-10018740
 */

void __cdecl FUN_100186ce(uint param_1)

{
  DWORD *pDVar1;
  uint *puVar2;
  int iVar3;
  
  pDVar1 = FUN_1001874a();
  iVar3 = 0;
  *pDVar1 = param_1;
  puVar2 = &DAT_1001fa60;
  do {
    if (*puVar2 == param_1) {
      pDVar1 = FUN_10018741();
      *pDVar1 = *(DWORD *)(iVar3 * 8 + 0x1001fa64);
      return;
    }
    puVar2 = puVar2 + 2;
    iVar3 = iVar3 + 1;
  } while (puVar2 < &DAT_1001fbc8);
  if ((param_1 < 0x13) || (0x24 < param_1)) {
    if ((param_1 < 0xbc) || (0xca < param_1)) {
      pDVar1 = FUN_10018741();
      *pDVar1 = 0x16;
    }
    else {
      pDVar1 = FUN_10018741();
      *pDVar1 = 8;
    }
  }
  else {
    pDVar1 = FUN_10018741();
    *pDVar1 = 0xd;
  }
  return;
}



/* ==== FUN_10018741 @ 10018741 ==== 
 * signature: DWORD * __stdcall FUN_10018741(void)
 * body: 10018741-10018749
 */

DWORD * FUN_10018741(void)

{
  DWORD *pDVar1;
  
  pDVar1 = FUN_100172a1();
  return pDVar1 + 2;
}



/* ==== FUN_1001874a @ 1001874a ==== 
 * signature: DWORD * __stdcall FUN_1001874a(void)
 * body: 1001874a-10018752
 */

DWORD * FUN_1001874a(void)

{
  DWORD *pDVar1;
  
  pDVar1 = FUN_100172a1();
  return pDVar1 + 3;
}



/* ==== FUN_10018753 @ 10018753 ==== 
 * signature: undefined4 __stdcall FUN_10018753(void)
 * body: 10018753-10018755
 */

undefined4 FUN_10018753(void)

{
  return 0;
}



/* ==== FUN_10018756 @ 10018756 ==== 
 * signature: int __cdecl FUN_10018756(uint param_1, char * param_2, uint param_3)
 * body: 10018756-100187ad
 */

int __cdecl FUN_10018756(uint param_1,char *param_2,uint param_3)

{
  DWORD *pDVar1;
  int iVar2;
  
  if (param_1 < DAT_1001f158) {
    FUN_10015a17(param_1 + 0x42);
    iVar2 = FUN_100187ae(param_1,param_2,param_3);
    FUN_10015a7f(param_1 + 0x42);
  }
  else {
    pDVar1 = FUN_10018741();
    *pDVar1 = 9;
    pDVar1 = FUN_1001874a();
    *pDVar1 = 0;
    iVar2 = -1;
  }
  return iVar2;
}



/* ==== FUN_100187ae @ 100187ae ==== 
 * signature: int __cdecl FUN_100187ae(uint param_1, char * param_2, uint param_3)
 * body: 100187ae-10018921
 */

int __cdecl FUN_100187ae(uint param_1,char *param_2,uint param_3)

{
  char cVar1;
  BOOL BVar2;
  DWORD *pDVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  char local_414 [1028];
  uint local_10;
  DWORD local_c;
  DWORD local_8;
  
  iVar5 = 0;
  local_c = 0;
  if (param_3 == 0) {
    iVar5 = 0;
  }
  else {
    if ((*(byte *)((int)&DAT_1001f160 + param_1) & 0x20) != 0) {
      FUN_1001897a(param_1,0,2);
    }
    if ((*(byte *)((int)&DAT_1001f160 + param_1) & 0x80) == 0) {
      BVar2 = WriteFile((HANDLE)(&DAT_1001f260)[param_1],param_2,param_3,&local_8,(LPOVERLAPPED)0x0)
      ;
      if (BVar2 == 0) {
LAB_1001889d:
        local_10 = GetLastError();
      }
      else {
        local_10 = 0;
        local_c = local_8;
      }
    }
    else {
      local_10 = 0;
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
        BVar2 = WriteFile((HANDLE)(&DAT_1001f260)[param_1],local_414,(int)pcVar4 - (int)local_414,
                          &local_8,(LPOVERLAPPED)0x0);
        if (BVar2 == 0) goto LAB_1001889d;
        local_c = local_c + local_8;
      } while ((int)pcVar4 - (int)local_414 <= (int)local_8);
    }
    if (local_c == 0) {
      if (local_10 == 0) {
        if (((*(byte *)((int)&DAT_1001f160 + param_1) & 0x40) == 0) || (*param_2 != '\x1a')) {
          pDVar3 = FUN_10018741();
          *pDVar3 = 0x1c;
          pDVar3 = FUN_1001874a();
          *pDVar3 = 0;
          iVar5 = -1;
        }
        else {
          iVar5 = 0;
        }
      }
      else {
        if (local_10 == 5) {
          pDVar3 = FUN_10018741();
          *pDVar3 = 9;
          pDVar3 = FUN_1001874a();
          *pDVar3 = local_10;
        }
        else {
          FUN_100186ce(local_10);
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



/* ==== FUN_10018922 @ 10018922 ==== 
 * signature: DWORD __cdecl FUN_10018922(uint param_1, LONG param_2, DWORD param_3)
 * body: 10018922-10018979
 */

DWORD __cdecl FUN_10018922(uint param_1,LONG param_2,DWORD param_3)

{
  DWORD *pDVar1;
  DWORD DVar2;
  
  if (param_1 < DAT_1001f158) {
    FUN_10015a17(param_1 + 0x42);
    DVar2 = FUN_1001897a(param_1,param_2,param_3);
    FUN_10015a7f(param_1 + 0x42);
  }
  else {
    pDVar1 = FUN_10018741();
    *pDVar1 = 9;
    pDVar1 = FUN_1001874a();
    *pDVar1 = 0;
    DVar2 = 0xffffffff;
  }
  return DVar2;
}



/* ==== FUN_1001897a @ 1001897a ==== 
 * signature: DWORD __cdecl FUN_1001897a(uint param_1, LONG param_2, DWORD param_3)
 * body: 1001897a-100189cb
 */

DWORD __cdecl FUN_1001897a(uint param_1,LONG param_2,DWORD param_3)

{
  HANDLE hFile;
  DWORD DVar1;
  uint uVar2;
  PLONG lpDistanceToMoveHigh;
  
  lpDistanceToMoveHigh = (PLONG)0x0;
  hFile = (HANDLE)FUN_10019a77(param_1);
  DVar1 = SetFilePointer(hFile,param_2,lpDistanceToMoveHigh,param_3);
  uVar2 = 0;
  if (DVar1 == 0xffffffff) {
    uVar2 = GetLastError();
  }
  if (uVar2 == 0) {
    *(byte *)((int)&DAT_1001f160 + param_1) = *(byte *)((int)&DAT_1001f160 + param_1) & 0xfd;
  }
  else {
    FUN_100186ce(uVar2);
    DVar1 = 0xffffffff;
  }
  return DVar1;
}



/* ==== FUN_100189cc @ 100189cc ==== 
 * signature: undefined __cdecl FUN_100189cc(undefined4 * param_1)
 * body: 100189cc-10018a16
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_100189cc(undefined4 *param_1)

{
  int iVar1;
  
  _DAT_10020198 = _DAT_10020198 + 1;
  iVar1 = FUN_10018407(0x1000);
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



/* ==== FUN_10018a17 @ 10018a17 ==== 
 * signature: byte __cdecl FUN_10018a17(uint param_1)
 * body: 10018a17-10018a30
 */

byte __cdecl FUN_10018a17(uint param_1)

{
  byte bVar1;
  
  if (param_1 < DAT_1001f158) {
    bVar1 = *(byte *)((int)&DAT_1001f160 + param_1) & 0x40;
  }
  else {
    bVar1 = 0;
  }
  return bVar1;
}



/* ==== FUN_10018a31 @ 10018a31 ==== 
 * signature: int __cdecl FUN_10018a31(LPSTR param_1, WCHAR param_2)
 * body: 10018a31-10018a5d
 */

int __cdecl FUN_10018a31(LPSTR param_1,WCHAR param_2)

{
  int iVar1;
  
  FUN_10015a17(0x15);
  iVar1 = FUN_10018a5e(param_1,param_2);
  FUN_10015a7f(0x15);
  return iVar1;
}



/* ==== FUN_10018a5e @ 10018a5e ==== 
 * signature: int __cdecl FUN_10018a5e(LPSTR param_1, WCHAR param_2)
 * body: 10018a5e-10018ad5
 */

int __cdecl FUN_10018a5e(LPSTR param_1,WCHAR param_2)

{
  int iVar1;
  DWORD *pDVar2;
  BOOL local_8;
  
  if (param_1 == (LPSTR)0x0) {
    iVar1 = 0;
  }
  else {
    if (DAT_1001eaa0 == 0) {
      if ((ushort)param_2 < 0x100) {
        *param_1 = (CHAR)param_2;
        return 1;
      }
    }
    else {
      local_8 = 0;
      iVar1 = WideCharToMultiByte(DAT_1001eab0,0x220,&param_2,1,param_1,DAT_1001ecc4,(LPCSTR)0x0,
                                  &local_8);
      if ((iVar1 != 0) && (local_8 == 0)) {
        return iVar1;
      }
    }
    pDVar2 = FUN_10018741();
    *pDVar2 = 0x2a;
    iVar1 = -1;
  }
  return iVar1;
}



/* ==== FUN_10018ad8 @ 10018ad8 ==== 
 * signature: undefined8 __stdcall FUN_10018ad8(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 10018ad8-10018b36
 */

undefined8 FUN_10018ad8(uint param_1,uint param_2,uint param_3,uint param_4)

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



/* ==== FUN_10018b38 @ 10018b38 ==== 
 * signature: undefined8 __stdcall FUN_10018b38(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 10018b38-10018ba1
 */

undefined8 FUN_10018b38(uint param_1,uint param_2,uint param_3,uint param_4)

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



/* ==== FUN_10018ba2 @ 10018ba2 ==== 
 * signature: undefined4 * __cdecl FUN_10018ba2(int param_1, int param_2)
 * body: 10018ba2-10018bf1
 */

undefined4 * __cdecl FUN_10018ba2(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  FUN_10015a17(9);
  puVar1 = (undefined4 *)FUN_10018465(param_2 * param_1);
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
  FUN_10015a7f(9);
  return puVar1;
}



/* ==== FUN_10018bf2 @ 10018bf2 ==== 
 * signature: undefined4 __cdecl FUN_10018bf2(uint param_1, uint param_2, uint * param_3)
 * body: 10018bf2-10018c14
 */

undefined4 __cdecl FUN_10018bf2(uint param_1,uint param_2,uint *param_3)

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



/* ==== FUN_10018c15 @ 10018c15 ==== 
 * signature: undefined __cdecl FUN_10018c15(uint * param_1, uint * param_2)
 * body: 10018c15-10018c72
 */

void __cdecl FUN_10018c15(uint *param_1,uint *param_2)

{
  int iVar1;
  
  iVar1 = FUN_10018bf2(*param_1,*param_2,param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_10018bf2(param_1[1],1,param_1 + 1);
    if (iVar1 != 0) {
      param_1[2] = param_1[2] + 1;
    }
  }
  iVar1 = FUN_10018bf2(param_1[1],param_2[1],param_1 + 1);
  if (iVar1 != 0) {
    param_1[2] = param_1[2] + 1;
  }
  FUN_10018bf2(param_1[2],param_2[2],param_1 + 2);
  return;
}



/* ==== ___shl_12 @ 10018c73 ==== 
 * signature: undefined __cdecl ___shl_12(uint * param_1)
 * body: 10018c73-10018cb0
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



/* ==== FUN_10018cb1 @ 10018cb1 ==== 
 * signature: undefined __cdecl FUN_10018cb1(uint * param_1)
 * body: 10018cb1-10018ce3
 */

void __cdecl FUN_10018cb1(uint *param_1)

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



/* ==== FUN_10018ce4 @ 10018ce4 ==== 
 * signature: undefined __cdecl FUN_10018ce4(char * param_1, int param_2, uint * param_3)
 * body: 10018ce4-10018dc7
 */

void __cdecl FUN_10018ce4(char *param_1,int param_2,uint *param_3)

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
    FUN_10018c15(param_3,&local_c);
    ___shl_12(param_3);
    local_c = (uint)*param_1;
    local_8 = 0;
    local_4 = 0;
    FUN_10018c15(param_3,&local_c);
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



/* ==== FUN_10018dc8 @ 10018dc8 ==== 
 * signature: undefined4 __cdecl FUN_10018dc8(ushort * param_1, int * param_2, byte * param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 10018dc8-100193d6
 */

undefined4 __cdecl
FUN_10018dc8(ushort *param_1,int *param_2,byte *param_3,int param_4,int param_5,int param_6,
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
        if (*PTR_DAT_1001eccc == bVar5) {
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
          if (bVar5 != 0x30) goto LAB_1001927d;
          iVar4 = 1;
        }
        break;
      }
      iVar4 = 3;
      goto LAB_10019282;
    case 1:
      local_1c = 1;
      if (('0' < (char)bVar5) && ((char)bVar5 < ':')) {
        iVar4 = 3;
        goto LAB_10019282;
      }
      if (*PTR_DAT_1001eccc == bVar5) {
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
           (('E' < (char)bVar5 && (((char)bVar5 < 'd' || ('e' < (char)bVar5)))))) goto LAB_1001927d;
        iVar4 = 6;
      }
      break;
    case 2:
      if (('0' < (char)bVar5) && ((char)bVar5 < ':')) {
        iVar4 = 3;
        goto LAB_10019282;
      }
      if (*PTR_DAT_1001eccc == bVar5) {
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
        if (DAT_1001ecc4 < 2) {
          uVar7 = *(ushort *)(PTR_DAT_1001eab8 + (uint)bVar5 * 2) & 4;
        }
        else {
          uVar3 = FUN_10015cc9((uint)bVar5,4);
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
      if (*PTR_DAT_1001eccc == bVar5) {
        iVar4 = 4;
      }
      else if ((bVar5 == 0x2b) || (bVar5 == 0x2d)) {
        iVar4 = 0xb;
        pbVar8 = pbVar8 + -1;
      }
      else {
        if (((char)bVar5 < 'D') ||
           (('E' < (char)bVar5 && (((char)bVar5 < 'd' || ('e' < (char)bVar5)))))) goto LAB_1001927d;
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
        if (DAT_1001ecc4 < 2) {
          uVar7 = *(ushort *)(PTR_DAT_1001eab8 + (uint)bVar5 * 2) & 4;
        }
        else {
          uVar3 = FUN_10015cc9((uint)bVar5,4);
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
           (('E' < (char)bVar5 && (((char)bVar5 < 'd' || ('e' < (char)bVar5)))))) goto LAB_1001927d;
        iVar4 = 6;
      }
      break;
    case 5:
      local_20 = 1;
      if (DAT_1001ecc4 < 2) {
        uVar7 = *(ushort *)(PTR_DAT_1001eab8 + (uint)bVar5 * 2) & 4;
      }
      else {
        uVar3 = FUN_10015cc9((uint)bVar5,4);
        uVar7 = CONCAT22(extraout_var_01,uVar3);
      }
      if (uVar7 != 0) {
        iVar4 = 4;
        goto LAB_10019282;
      }
      iVar4 = 10;
      pbVar8 = local_18;
      break;
    case 6:
      local_18 = param_3 + -1;
      if (('0' < (char)bVar5) && ((char)bVar5 < ':')) {
        iVar4 = 9;
        goto LAB_10019282;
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
        goto LAB_10019282;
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
        goto LAB_10019282;
      }
      goto LAB_1001927d;
    case 9:
      local_24 = 1;
      iVar6 = 0;
      while( true ) {
        if (DAT_1001ecc4 < 2) {
          uVar7 = *(ushort *)(PTR_DAT_1001eab8 + (uint)bVar5 * 2) & 4;
        }
        else {
          uVar3 = FUN_10015cc9((uint)bVar5,4);
          uVar7 = CONCAT22(extraout_var_02,uVar3);
        }
        if (uVar7 == 0) goto LAB_10019213;
        iVar6 = (char)bVar5 + -0x30 + iVar6 * 10;
        if (0x1450 < iVar6) break;
        bVar5 = *pbVar8;
        pbVar8 = pbVar8 + 1;
      }
      iVar6 = 0x1451;
LAB_10019213:
      while( true ) {
        if (DAT_1001ecc4 < 2) {
          uVar7 = *(ushort *)(PTR_DAT_1001eab8 + (uint)bVar5 * 2) & 4;
        }
        else {
          uVar3 = FUN_10015cc9((uint)bVar5,4);
          uVar7 = CONCAT22(extraout_var_03,uVar3);
        }
        if (uVar7 == 0) break;
        bVar5 = *pbVar8;
        pbVar8 = pbVar8 + 1;
      }
LAB_1001927d:
      iVar4 = 10;
LAB_10019282:
      pbVar8 = pbVar8 + -1;
      break;
    case 0xb:
      if (param_7 == 0) goto LAB_1001927d;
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
      goto LAB_10019369;
    }
    local_10 = local_10 + -1;
    cVar1 = *local_10;
    while (cVar1 == '\0') {
      local_10 = local_10 + -1;
      local_c = local_c - 1;
      local_14 = local_14 + 1;
      cVar1 = *local_10;
    }
    FUN_10018ce4(local_5c,local_c,(uint *)&local_40);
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
        FUN_10019e5f((int *)&local_40,uVar7,param_4);
        goto LAB_10019369;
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
LAB_10019369:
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



/* ==== FUN_10019407 @ 10019407 ==== 
 * signature: undefined4 __cdecl FUN_10019407(int param_1, uint param_2, ushort param_3, int param_4, byte param_5, short * param_6)
 * body: 10019407-1001973c
 */

undefined4 __cdecl
FUN_10019407(int param_1,uint param_2,ushort param_3,int param_4,byte param_5,short *param_6)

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
      *(undefined4 *)(param_6 + 2) = DAT_10020174;
      param_6[4] = DAT_10020178;
      *(undefined1 *)(param_6 + 5) = DAT_1002017a;
      *(undefined1 *)((int)param_6 + 3) = 6;
      return 0;
    }
    if ((((param_3 & 0x8000) != 0) && (param_2 == 0xc0000000)) && (param_1 == 0)) {
      *(undefined4 *)(param_6 + 2) = DAT_1002017c;
      param_6[4] = DAT_10020180;
      *(undefined1 *)((int)param_6 + 3) = 5;
      return 0;
    }
    if ((param_2 == 0x80000000) && (param_1 == 0)) {
      *(undefined4 *)(param_6 + 2) = DAT_10020184;
      param_6[4] = DAT_10020188;
      *(undefined1 *)((int)param_6 + 3) = 5;
      return 0;
    }
    *(undefined4 *)(param_6 + 2) = DAT_1002018c;
    param_6[4] = DAT_10020190;
    *(undefined1 *)(param_6 + 5) = DAT_10020192;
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
  FUN_10019e5f((int *)&local_1c,-(int)sVar6,1);
  if (0x3ffe < CONCAT11(cStack_11,local_12)) {
    sVar6 = sVar6 + 1;
    FUN_10019c1f((int *)&local_1c,(int *)&local_28);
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
      FUN_10018cb1((uint *)&local_1c);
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
      FUN_10018c15((uint *)&local_1c,&local_34);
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
LAB_1001971c:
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
    if (psVar5 < local_8) goto LAB_1001971c;
    goto LAB_100196e9;
  }
  if (psVar5 < local_8) {
LAB_100196e0:
    psVar5 = (short *)((int)psVar5 + 1);
    *param_6 = *param_6 + 1;
  }
  else {
    do {
      if ((char)*psVar5 != '9') break;
      *(char *)psVar5 = '0';
      psVar5 = (short *)((int)psVar5 + -1);
    } while (local_8 <= psVar5);
    if (psVar5 < local_8) goto LAB_100196e0;
  }
  *(char *)psVar5 = (char)*psVar5 + '\x01';
LAB_100196e9:
  cVar2 = ((char)psVar5 - (char)param_6) + -3;
  *(char *)((int)param_6 + 3) = cVar2;
  *(undefined1 *)(cVar2 + 4 + (int)param_6) = 0;
  return local_10;
}



/* ==== FUN_1001973d @ 1001973d ==== 
 * signature: undefined __stdcall FUN_1001973d(void)
 * body: 1001973d-10019747
 */

void FUN_1001973d(void)

{
  FUN_100154c7(0x12);
  return;
}



/* ==== FUN_10019748 @ 10019748 ==== 
 * signature: int * __cdecl FUN_10019748(uint param_1)
 * body: 10019748-10019837
 */

int * __cdecl FUN_10019748(uint param_1)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = (int *)PTR_DAT_1001ef18;
  for (piVar2 = (int *)PTR_DAT_1001ef1c; PTR_DAT_1001ef18 = (undefined *)piVar3,
      piVar2 != &DAT_1001ef24; piVar2 = (int *)*piVar2) {
    if (((byte)piVar2[1] & 3) == 1) {
      while( true ) {
        piVar3 = (int *)*piVar2;
        if (param_1 <= ((piVar3[1] & 0xfffffffcU) - (piVar2[1] & 0xfffffffcU)) - 4) {
          return piVar2;
        }
        if (((byte)piVar3[1] & 3) != 1) break;
        *piVar2 = *piVar3;
        *piVar3 = (int)DAT_1001ef20;
        DAT_1001ef20 = piVar3;
      }
    }
    piVar3 = (int *)PTR_DAT_1001ef18;
  }
  if (piVar3 != (int *)PTR_DAT_1001ef1c) {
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
          *piVar2 = (int)DAT_1001ef20;
          DAT_1001ef20 = piVar2;
          if (piVar2 == (int *)PTR_DAT_1001ef1c) {
            if (param_1 <= ((*(uint *)(*piVar3 + 4) & 0xfffffffc) - (*puVar1 & 0xfffffffc)) - 4) {
              PTR_DAT_1001ef1c = (undefined *)piVar3;
              return piVar3;
            }
            PTR_DAT_1001ef1c = (undefined *)piVar3;
            return (int *)0x0;
          }
        }
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)PTR_DAT_1001ef1c);
  }
  return (int *)0x0;
}



/* ==== FUN_10019838 @ 10019838 ==== 
 * signature: undefined4 __cdecl FUN_10019838(int param_1)
 * body: 10019838-1001989c
 */

undefined4 __cdecl FUN_10019838(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = -1;
  uVar1 = param_1 + 0x1003U & 0xfffff000;
  iVar3 = 0;
  piVar4 = &DAT_1001c2b8;
  do {
    if (uVar1 <= (uint)(*piVar4 - piVar4[-1])) {
      uVar2 = FUN_10019921(iVar3,uVar1);
      return uVar2;
    }
    if ((iVar5 == -1) && (piVar4[-2] == 0)) {
      iVar5 = iVar3;
    }
    piVar4 = piVar4 + 3;
    iVar3 = iVar3 + 1;
  } while (piVar4 < &DAT_1001c5b8);
  if (iVar5 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_1001989d(iVar5,uVar1);
  }
  return uVar2;
}



/* ==== FUN_1001989d @ 1001989d ==== 
 * signature: undefined4 __cdecl FUN_1001989d(int param_1, uint param_2)
 * body: 1001989d-10019920
 */

undefined4 __cdecl FUN_1001989d(int param_1,uint param_2)

{
  LPVOID pvVar1;
  int iVar2;
  uint dwSize;
  
  dwSize = DAT_1001ef34 + 0xfff & 0xfffff000;
  if (DAT_1001ef34 < DAT_1001ef38) {
    DAT_1001ef34 = DAT_1001ef34 * 2;
  }
  if (dwSize < param_2) {
    dwSize = param_2;
  }
  pvVar1 = VirtualAlloc((LPVOID)0x0,dwSize,0x2000,4);
  if (pvVar1 != (LPVOID)0x0) {
    (&DAT_1001c2b0)[param_1 * 3] = pvVar1;
    (&DAT_1001c2b8)[param_1 * 3] = dwSize;
    (&DAT_1001c2b4)[param_1 * 3] = 0;
    iVar2 = FUN_10019921(param_1,param_2);
    if (iVar2 == 0) {
      return 0;
    }
    FUN_100199ce(param_1);
  }
  return 0xffffffff;
}



/* ==== FUN_10019921 @ 10019921 ==== 
 * signature: undefined4 __cdecl FUN_10019921(int param_1, uint param_2)
 * body: 10019921-100199cd
 */

undefined4 __cdecl FUN_10019921(int param_1,uint param_2)

{
  LPVOID pvVar1;
  DWORD DVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *lpAddress;
  uint uVar6;
  
  uVar5 = (&DAT_1001c2b8)[param_1 * 3] - (&DAT_1001c2b4)[param_1 * 3];
  lpAddress = (undefined4 *)((&DAT_1001c2b0)[param_1 * 3] + (&DAT_1001c2b4)[param_1 * 3]);
  if (uVar5 < param_2) {
LAB_100199c4:
    uVar4 = 0xffffffff;
  }
  else {
    uVar6 = DAT_1001ef30 + 0xfffU & 0xfffff000;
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
      if (DVar2 == 8) goto LAB_100199c4;
      FUN_1001973d();
    }
    (&DAT_1001c2b4)[param_1 * 3] = (&DAT_1001c2b4)[param_1 * 3] + uVar6;
    iVar3 = FUN_10019ed4(lpAddress,uVar6);
    if (iVar3 != 0) {
      FUN_1001973d();
    }
    uVar4 = 0;
  }
  return uVar4;
}



/* ==== FUN_100199ce @ 100199ce ==== 
 * signature: undefined __cdecl FUN_100199ce(int param_1)
 * body: 100199ce-10019a07
 */

void __cdecl FUN_100199ce(int param_1)

{
  BOOL BVar1;
  
  BVar1 = VirtualFree((LPVOID)(&DAT_1001c2b0)[param_1 * 3],0,0x8000);
  if (BVar1 == 0) {
    FUN_1001973d();
  }
  (&DAT_1001c2b0)[param_1 * 3] = 0;
  (&DAT_1001c2b8)[param_1 * 3] = 0;
  (&DAT_1001c2b4)[param_1 * 3] = 0;
  return;
}



/* ==== FUN_10019a08 @ 10019a08 ==== 
 * signature: undefined4 __cdecl FUN_10019a08(uint param_1)
 * body: 10019a08-10019a76
 */

undefined4 __cdecl FUN_10019a08(uint param_1)

{
  DWORD *pDVar1;
  DWORD nStdHandle;
  
  if (((DAT_1001f158 <= param_1) || ((*(byte *)((int)&DAT_1001f160 + param_1) & 1) == 0)) ||
     ((&DAT_1001f260)[param_1] == -1)) {
    pDVar1 = FUN_10018741();
    *pDVar1 = 9;
    pDVar1 = FUN_1001874a();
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
    if (param_1 != 2) goto LAB_10019a50;
    nStdHandle = 0xfffffff4;
  }
  SetStdHandle(nStdHandle,(HANDLE)0x0);
LAB_10019a50:
  (&DAT_1001f260)[param_1] = -1;
  return 0;
}



/* ==== FUN_10019a77 @ 10019a77 ==== 
 * signature: undefined4 __cdecl FUN_10019a77(uint param_1)
 * body: 10019a77-10019ab0
 */

undefined4 __cdecl FUN_10019a77(uint param_1)

{
  DWORD *pDVar1;
  undefined4 uVar2;
  
  if ((param_1 < DAT_1001f158) && ((*(byte *)((int)&DAT_1001f160 + param_1) & 1) != 0)) {
    uVar2 = (&DAT_1001f260)[param_1];
  }
  else {
    pDVar1 = FUN_10018741();
    *pDVar1 = 9;
    pDVar1 = FUN_1001874a();
    *pDVar1 = 0;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* ==== FUN_10019ab1 @ 10019ab1 ==== 
 * signature: int __cdecl FUN_10019ab1(int * param_1)
 * body: 10019ab1-10019aec
 */

int __cdecl FUN_10019ab1(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_10019aed(param_1);
  if (iVar1 == 0) {
    iVar1 = 0;
    if ((*(byte *)((int)param_1 + 0xd) & 0x40) != 0) {
      iVar1 = FUN_1001a18b(param_1[4]);
      iVar1 = (iVar1 == 0) - 1;
    }
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}



/* ==== FUN_10019aed @ 10019aed ==== 
 * signature: undefined4 __cdecl FUN_10019aed(int * param_1)
 * body: 10019aed-10019b4e
 */

undefined4 __cdecl FUN_10019aed(int *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if ((((byte)param_1[3] & 3) == 2) && ((param_1[3] & 0x108U) != 0)) {
    uVar2 = *param_1 - param_1[2];
    if (0 < (int)uVar2) {
      uVar1 = FUN_10018756(param_1[4],(char *)param_1[2],uVar2);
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



/* ==== FUN_10019b4f @ 10019b4f ==== 
 * signature: undefined __stdcall FUN_10019b4f(void)
 * body: 10019b4f-10019b59
 */

void FUN_10019b4f(void)

{
  FUN_10019b5a(1);
  return;
}



/* ==== FUN_10019b5a @ 10019b5a ==== 
 * signature: int __stdcall FUN_10019b5a(int param_1)
 * body: 10019b5a-10019b5a
 */

int FUN_10019b5a(int param_1)

{
  int iVar1;
  undefined **ppuVar2;
  int iVar3;
  int iVar4;
  int iStack_4;
  
  ppuVar2 = &PTR_DAT_1001fbd0;
  iVar3 = 0;
  iStack_4 = 0;
  FUN_10015a17(2);
  if ((undefined *)0x1001fbcf < PTR_DAT_100200d0) {
    do {
      if (((uint)ppuVar2[3] & 0x83) != 0) {
        iVar4 = ((int)(ppuVar2 + -0x4007ef4) >> 5) + 0x1a;
        FUN_10015a17(iVar4);
        if (((uint)ppuVar2[3] & 0x83) != 0) {
          if (param_1 == 1) {
            iVar1 = FUN_10019ab1((int *)ppuVar2);
            if (iVar1 != -1) {
              iVar3 = iVar3 + 1;
            }
          }
          else if ((param_1 == 0) && (((uint)ppuVar2[3] & 2) != 0)) {
            iVar1 = FUN_10019ab1((int *)ppuVar2);
            if (iVar1 == -1) {
              iStack_4 = -1;
            }
          }
        }
        FUN_10015a7f(iVar4);
      }
      ppuVar2 = ppuVar2 + 8;
    } while (ppuVar2 <= PTR_DAT_100200d0);
  }
  FUN_10015a7f(2);
  if (param_1 != 1) {
    iVar3 = iStack_4;
  }
  return iVar3;
}



/* ==== FUN_10019b5d @ 10019b5d ==== 
 * signature: undefined FUN_10019b5d(void)
 * body: 10019b5d-10019c0a
 */

int FUN_10019b5d(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined **ppuVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  ppuVar2 = &PTR_DAT_1001fbd0;
  iVar3 = 0;
  iVar5 = 0;
  FUN_10015a17(2);
  if ((undefined *)0x1001fbcf < PTR_DAT_100200d0) {
    do {
      if (((uint)ppuVar2[3] & 0x83) != 0) {
        iVar4 = ((int)(ppuVar2 + -0x4007ef4) >> 5) + 0x1a;
        FUN_10015a17(iVar4);
        if (((uint)ppuVar2[3] & 0x83) != 0) {
          if (param_2 == 1) {
            iVar1 = FUN_10019ab1((int *)ppuVar2);
            if (iVar1 != -1) {
              iVar3 = iVar3 + 1;
            }
          }
          else if ((param_2 == 0) && (((uint)ppuVar2[3] & 2) != 0)) {
            iVar1 = FUN_10019ab1((int *)ppuVar2);
            if (iVar1 == -1) {
              iVar5 = -1;
            }
          }
        }
        FUN_10015a7f(iVar4);
      }
      ppuVar2 = ppuVar2 + 8;
    } while (ppuVar2 <= PTR_DAT_100200d0);
  }
  FUN_10015a7f(2);
  if (param_2 != 1) {
    iVar3 = iVar5;
  }
  return iVar3;
}



/* ==== FUN_10019c0b @ 10019c0b ==== 
 * signature: undefined FUN_10019c0b(void)
 * body: 10019c0b-10019c1e
 */

int FUN_10019c0b(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = FUN_10019b4f();
  if (DAT_1001ef08 != '\0') {
    piVar3 = (int *)0x1001fc30;
    iVar1 = 0;
    FUN_10015a17(2);
    if ((undefined *)0x1001fc2f < PTR_DAT_100200d0) {
      do {
        iVar2 = FUN_1001a2b9(piVar3);
        if (iVar2 != -1) {
          iVar1 = iVar1 + 1;
        }
        piVar3 = piVar3 + 8;
      } while (piVar3 <= PTR_DAT_100200d0);
    }
    FUN_10015a7f(2);
    return iVar1;
  }
  return iVar1;
}



/* ==== FUN_10019c1f @ 10019c1f ==== 
 * signature: undefined __cdecl FUN_10019c1f(int * param_1, int * param_2)
 * body: 10019c1f-10019e5e
 */

void __cdecl FUN_10019c1f(int *param_1,int *param_2)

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
  if (((0x7ffe < uVar6) || (0x7ffe < uVar3)) || (0xbffd < local_6)) goto LAB_10019e34;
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
        iVar2 = FUN_10018bf2(*puVar1,(uint)*(ushort *)(iVar4 + (int)param_2) *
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
LAB_10019d8c:
    local_6 = local_6 - 1;
    uVar8 = local_c;
    if ((short)local_6 < 0) {
      sVar5 = -local_6;
      local_6 = 0;
      do {
        if (((byte)local_24 & 1) != 0) {
          uVar8 = uVar8 + 1;
        }
        FUN_10018cb1(&local_24);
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
    if ((short)local_6 < 1) goto LAB_10019d8c;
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
LAB_10019e34:
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = (-(uint)((ushort)local_c == 0) & 0x80000000) - 0x8000;
  return;
}



/* ==== FUN_10019e5f @ 10019e5f ==== 
 * signature: undefined __cdecl FUN_10019e5f(int * param_1, uint param_2, int param_3)
 * body: 10019e5f-10019ed3
 */

void __cdecl FUN_10019e5f(int *param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  ushort *puVar4;
  ushort local_c;
  undefined4 local_a;
  undefined2 uStack_6;
  undefined4 uStack_4;
  
  puVar3 = &DAT_10020140;
  if (param_2 != 0) {
    if ((int)param_2 < 0) {
      param_2 = -param_2;
      puVar3 = &DAT_100202a0;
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
        FUN_10019c1f(param_1,(int *)puVar4);
      }
    }
  }
  return;
}



/* ==== FUN_10019ed4 @ 10019ed4 ==== 
 * signature: undefined4 __cdecl FUN_10019ed4(undefined4 * param_1, int param_2)
 * body: 10019ed4-1001a121
 */

undefined4 __cdecl FUN_10019ed4(undefined4 *param_1,int param_2)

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
  local_1c = FUN_10017487();
  if (((local_1c == (undefined4 *)0x0) || (local_18 = FUN_10017487(), local_18 == (undefined4 *)0x0)
      ) || (local_14 = FUN_10017487(), local_14 == (undefined4 *)0x0)) {
LAB_1001a0e7:
    puVar2 = *local_8;
    while (puVar2 != (undefined4 *)0x0) {
      **local_8 = DAT_1001ef20;
      DAT_1001ef20 = *local_8;
      local_8 = local_8 + 1;
      puVar2 = *local_8;
    }
    return 0xffffffff;
  }
  uVar3 = FUN_1001a24f((uint)param_1,&local_c);
  if (uVar3 == 0) {
    piVar4 = local_c;
    if (((byte)local_c[1] & 3) != 2) goto LAB_1001a0e7;
  }
  else {
    piVar4 = *local_8;
    local_8 = local_8 + 1;
  }
  piVar4[1] = (int)param_1;
  piVar4[1] = (uint)param_1 & 0xfffffffd | 1;
  *param_1 = piVar4;
  if (uVar3 == 0xfffffffd) {
    DAT_1001ef28 = (int)param_1 + param_2;
    FUN_1001a122(piVar4,param_2,0x1001ef24,(int *)&local_8);
    PTR_DAT_1001ef18 = (undefined *)piVar4;
    PTR_DAT_1001ef1c = (undefined *)piVar4;
  }
  else {
    piVar6 = piVar4;
    if (uVar3 == 0xfffffffe) {
      uVar3 = FUN_1001a24f(DAT_1001ef28 - 1,&local_c);
      if (uVar3 != 1) {
        FUN_1001973d();
      }
      uVar3 = local_c[1];
      uVar1 = *(uint *)(*local_c + 4);
      DAT_1001ef28 = param_2 + (int)param_1;
      *piVar4 = (int)&DAT_1001ef24;
      piVar5 = local_c;
      param_2 = (uVar1 & 0xfffffffc) - (uVar3 & 0xfffffffc);
    }
    else {
      if (uVar3 == 0xffffffff) {
        FUN_1001a122(piVar4,param_2,(int)PTR_DAT_1001ef18,(int *)&local_8);
        PTR_DAT_1001ef18 = (undefined *)piVar4;
        goto LAB_1001a0b5;
      }
      if (uVar3 == 0) {
        piVar6 = (int *)*local_c;
        piVar5 = piVar4;
        if (piVar6 == &DAT_1001ef24) {
          DAT_1001ef28 = (local_c[1] & 0xfffffffcU) + param_2;
          goto LAB_1001a0b5;
        }
      }
      else {
        if (((byte)local_c[1] & 3) != 2) goto LAB_1001a0e7;
        if (((undefined4 *)*local_c == &DAT_1001ef24) &&
           (uVar3 = (piVar4[1] & 0xfffffffcU) + param_2, DAT_1001ef28 < uVar3)) {
          DAT_1001ef28 = uVar3;
        }
        FUN_1001a122(piVar4,param_2,*local_c,(int *)&local_8);
        piVar5 = local_c;
        param_2 = (*(uint *)(*local_c + 4) & 0xfffffffc) - (local_c[1] & 0xfffffffcU);
      }
    }
    FUN_1001a122(piVar5,param_2,(int)piVar6,(int *)&local_8);
  }
LAB_1001a0b5:
  if ((param_1 < (undefined4 *)(*(uint *)(PTR_DAT_1001ef1c + 4) & 0xfffffffc)) &&
     (DAT_1001ef2c <= ((*(uint *)(*piVar4 + 4) & 0xfffffffc) - (piVar4[1] & 0xfffffffcU)) - 4)) {
    PTR_DAT_1001ef1c = (undefined *)piVar4;
  }
  return 0;
}



/* ==== FUN_1001a122 @ 1001a122 ==== 
 * signature: undefined __cdecl FUN_1001a122(int * param_1, int param_2, int param_3, int * param_4)
 * body: 1001a122-1001a18a
 */

void __cdecl FUN_1001a122(int *param_1,int param_2,int param_3,int *param_4)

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



/* ==== FUN_1001a18b @ 1001a18b ==== 
 * signature: undefined4 __cdecl FUN_1001a18b(uint param_1)
 * body: 1001a18b-1001a209
 */

undefined4 __cdecl FUN_1001a18b(uint param_1)

{
  DWORD *pDVar1;
  HANDLE hFile;
  BOOL BVar2;
  DWORD DVar3;
  undefined4 uVar4;
  
  if (DAT_1001f158 <= param_1) {
    pDVar1 = FUN_10018741();
    *pDVar1 = 9;
    return 0xffffffff;
  }
  FUN_10015a17(param_1 + 0x42);
  if ((*(byte *)((int)&DAT_1001f160 + param_1) & 1) != 0) {
    hFile = (HANDLE)FUN_10019a77(param_1);
    DVar3 = 0;
    BVar2 = FlushFileBuffers(hFile);
    if (BVar2 == 0) {
      DVar3 = GetLastError();
    }
    uVar4 = 0;
    if (DVar3 == 0) goto LAB_1001a1fc;
    pDVar1 = FUN_1001874a();
    *pDVar1 = DVar3;
  }
  uVar4 = 0xffffffff;
  pDVar1 = FUN_10018741();
  *pDVar1 = 9;
LAB_1001a1fc:
  FUN_10015a7f(param_1 + 0x42);
  return uVar4;
}



/* ==== FUN_1001a20a @ 1001a20a ==== 
 * signature: undefined FUN_1001a20a(void)
 * body: 1001a20a-1001a24e
 */

int FUN_1001a20a(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)0x1001fc30;
  iVar3 = 0;
  FUN_10015a17(2);
  if ((undefined *)0x1001fc2f < PTR_DAT_100200d0) {
    do {
      iVar1 = FUN_1001a2b9(piVar2);
      if (iVar1 != -1) {
        iVar3 = iVar3 + 1;
      }
      piVar2 = piVar2 + 8;
    } while (piVar2 <= PTR_DAT_100200d0);
  }
  FUN_10015a7f(2);
  return iVar3;
}



/* ==== FUN_1001a24f @ 1001a24f ==== 
 * signature: uint __cdecl FUN_1001a24f(uint param_1, undefined4 * param_2)
 * body: 1001a24f-1001a2b8
 */

uint __cdecl FUN_1001a24f(uint param_1,undefined4 *param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  
  if ((undefined4 *)PTR_DAT_1001ef18 == &DAT_1001ef24) {
    uVar2 = 0xfffffffd;
  }
  else if (param_1 < (*(uint *)(PTR_DAT_1001ef18 + 4) & 0xfffffffc)) {
    uVar2 = 0xffffffff;
  }
  else {
    piVar1 = (int *)PTR_DAT_1001ef18;
    if (param_1 < (DAT_1001ef28 & 0xfffffffc)) {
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



/* ==== FUN_1001a2b9 @ 1001a2b9 ==== 
 * signature: undefined4 __cdecl FUN_1001a2b9(int * param_1)
 * body: 1001a2b9-1001a304
 */

undefined4 __cdecl FUN_1001a2b9(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((*(byte *)(param_1 + 3) & 0x40) == 0) {
    iVar1 = ((int)(param_1 + -0x4007ef4) >> 5) + 0x1a;
    FUN_10015a17(iVar1);
    uVar2 = FUN_1001a305(param_1);
    FUN_10015a7f(iVar1);
  }
  else {
    param_1[3] = 0;
  }
  return uVar2;
}



/* ==== FUN_1001a305 @ 1001a305 ==== 
 * signature: undefined4 __cdecl FUN_1001a305(int * param_1)
 * body: 1001a305-1001a35b
 */

undefined4 __cdecl FUN_1001a305(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((*(byte *)(param_1 + 3) & 0x83) != 0) {
    uVar2 = FUN_10019aed(param_1);
    FUN_1001a41f(param_1);
    iVar1 = FUN_1001a35c(param_1[4]);
    if (iVar1 < 0) {
      uVar2 = 0xffffffff;
    }
    else if (param_1[7] != 0) {
      FUN_1001837e(param_1[7]);
    }
  }
  param_1[3] = 0;
  return uVar2;
}



/* ==== FUN_1001a35c @ 1001a35c ==== 
 * signature: undefined4 __cdecl FUN_1001a35c(uint param_1)
 * body: 1001a35c-1001a3ab
 */

undefined4 __cdecl FUN_1001a35c(uint param_1)

{
  DWORD *pDVar1;
  undefined4 uVar2;
  
  if (param_1 < DAT_1001f158) {
    FUN_10015a17(param_1 + 0x42);
    uVar2 = FUN_1001a3ac(param_1);
    FUN_10015a7f(param_1 + 0x42);
  }
  else {
    pDVar1 = FUN_10018741();
    *pDVar1 = 9;
    pDVar1 = FUN_1001874a();
    *pDVar1 = 0;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* ==== FUN_1001a3ac @ 1001a3ac ==== 
 * signature: undefined4 __cdecl FUN_1001a3ac(uint param_1)
 * body: 1001a3ac-1001a41e
 */

undefined4 __cdecl FUN_1001a3ac(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  undefined4 uVar5;
  
  if ((param_1 == 1) || (param_1 == 2)) {
    iVar1 = FUN_10019a77(2);
    iVar2 = FUN_10019a77(1);
    if (iVar1 != iVar2) goto LAB_1001a3d6;
  }
  else {
LAB_1001a3d6:
    hObject = (HANDLE)FUN_10019a77(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_1001a3f6;
    }
  }
  DVar4 = 0;
LAB_1001a3f6:
  FUN_10019a08(param_1);
  if (DVar4 == 0) {
    *(undefined1 *)((int)&DAT_1001f160 + param_1) = 0;
    uVar5 = 0;
  }
  else {
    FUN_100186ce(DVar4);
    uVar5 = 0xffffffff;
  }
  return uVar5;
}



/* ==== FUN_1001a41f @ 1001a41f ==== 
 * signature: undefined __cdecl FUN_1001a41f(undefined4 * param_1)
 * body: 1001a41f-1001a456
 */

void __cdecl FUN_1001a41f(undefined4 *param_1)

{
  if (((param_1[3] & 0x83) != 0) && ((param_1[3] & 8) != 0)) {
    FUN_1001837e(param_1[2]);
    *param_1 = 0;
    param_1[3] = param_1[3] & 0xfffffbf7;
    param_1[2] = 0;
    param_1[1] = 0;
  }
  return;
}



/* ==== KERNEL32.DLL::RtlUnwind @ 1001a458 ==== 
 * signature: void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
 * body: 1001a458-1001a45d
 * thunk to: KERNEL32.DLL::RtlUnwind
 */

void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x1001a458. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}



/* ==== FUN_1001a45e @ 1001a45e ==== 
 * signature: undefined __cdecl FUN_1001a45e(uint param_1, char * param_2, uint param_3, int param_4)
 * body: 1001a45e-1001a4bd
 */

void __cdecl FUN_1001a45e(uint param_1,char *param_2,uint param_3,int param_4)

{
  ulonglong uVar1;
  char *pcVar2;
  char cVar3;
  char *pcVar4;
  
  pcVar2 = param_2;
  if (param_4 != 0) {
    *param_2 = '-';
    param_1 = -param_1;
    param_2 = param_2 + 1;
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



/* ==== FUN_1001a4be @ 1001a4be ==== 
 * signature: char * __cdecl FUN_1001a4be(uint param_1, char * param_2, uint param_3)
 * body: 1001a4be-1001a4e7
 */

char * __cdecl FUN_1001a4be(uint param_1,char *param_2,uint param_3)

{
  int iVar1;
  
  if ((param_3 == 10) && ((int)param_1 < 0)) {
    iVar1 = 1;
  }
  else {
    iVar1 = 0;
  }
  FUN_1001a45e(param_1,param_2,param_3,iVar1);
  return param_2;
}


