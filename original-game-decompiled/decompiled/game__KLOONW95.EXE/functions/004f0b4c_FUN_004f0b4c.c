
/* ==== FUN_004f0b4c @ 004f0b4c ==== 
 * signature: undefined __stdcall FUN_004f0b4c(int * param_1, short param_2, undefined1 * param_3)
 * body: 004f0b4c-004f0d19
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004f0b4c(int *param_1,short param_2,undefined1 *param_3)

{
  int iVar1;
  int *piVar2;
  undefined1 local_3c [20];
  uint local_28 [2];
  undefined1 local_20 [6];
  undefined2 local_1a;
  undefined1 local_18;
  short local_16;
  uint local_14;
  undefined2 local_10;
  short local_c;
  short local_a;
  short local_6;
  
  if (param_3 == (undefined1 *)0x0) {
    iVar1 = *param_1;
    if (*(short *)(iVar1 + 0x50) == -1) {
      piVar2 = (int *)FUN_004f24a3(param_1);
      if (piVar2 != (int *)0x0) {
        param_3 = local_3c;
        FUN_004f1480((int)param_3,**(int **)(**(int **)(*piVar2 + 0x10) + 4) + 2);
      }
    }
    else {
      local_1a = *(undefined2 *)(iVar1 + 0x4a);
      local_16 = *(short *)(iVar1 + 0x50);
      local_18 = *(undefined1 *)(iVar1 + 0x4c);
      iVar1 = *(int *)(iVar1 + 0x52);
      if (iVar1 == 0) {
        local_14 = 0;
        local_10 = 0;
      }
      else if (*(short *)(iVar1 + 6) < 0) {
        local_14 = *(uint *)(iVar1 + 0x24);
        local_10 = *(undefined2 *)(iVar1 + 0x28);
      }
      else {
        FUN_004dbef5(*(uint *)(iVar1 + 0x50),&local_14,local_28);
      }
      param_3 = local_20;
    }
  }
  if (param_2 == 0) {
    DAT_0052b0c8 = DAT_0052b0c8 + -1;
    if (DAT_0052b0c8 == 0) {
      FUN_004d898d(DAT_00535f76);
      FUN_004d89de(DAT_00535f7a);
      FUN_004d8960((ushort)DAT_00535f78);
      FUN_004de4bf(&DAT_00535f7c);
      FUN_004debdf(DAT_00535f90);
    }
  }
  else {
    if (DAT_0052b0c8 == 0) {
      FUN_004dc5bc(&DAT_00535f90);
      FUN_004debdf(*(undefined **)(*param_1 + 0x52));
      DAT_00535f76 = *(short *)(DAT_005365d0 + 0x44);
      DAT_00535f7a = *(short *)(DAT_005365d0 + 0x4a);
      DAT_00535f78 = *(byte *)(DAT_005365d0 + 0x46);
      DAT_00535f7c = *(undefined4 *)(DAT_0052adb4 + 0xf2);
      DAT_00535f80 = *(undefined2 *)(DAT_0052adb4 + 0xf6);
    }
    DAT_0052b0c8 = DAT_0052b0c8 + 1;
    FUN_004d898d(*(short *)(param_3 + 6));
    FUN_004d89de(*(short *)(param_3 + 10));
    FUN_004d8960((ushort)(byte)param_3[8]);
    FUN_004de4bf((uint *)(param_3 + 0xc));
    FUN_004d887f(&local_c);
    _DAT_00535f8a = local_6 + local_c;
    DAT_00535f88 = local_a + local_6 + local_c + 1;
    if (_DAT_00535f96 < _DAT_00535f8a) {
      _DAT_00535f96 = _DAT_00535f8a;
    }
    if (DAT_00535f94 < DAT_00535f88) {
      DAT_00535f94 = DAT_00535f88;
    }
  }
  return;
}


