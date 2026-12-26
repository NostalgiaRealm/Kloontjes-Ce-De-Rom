
/* ==== FUN_004d5162 @ 004d5162 ==== 
 * signature: undefined4 __stdcall FUN_004d5162(void)
 * body: 004d5162-004d5324
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004d5162(void)

{
  bool bVar1;
  undefined4 uVar2;
  short local_8;
  short local_6;
  
  if (*(int *)(DAT_005365d0 + 0x5c) == 0) {
    uVar2 = 0;
  }
  else {
    if (*(short *)(DAT_005365d0 + 6) < 0) {
      if (((*(short *)(DAT_005365d0 + 0x24) != (short)DAT_0053706a) ||
          (*(short *)(DAT_005365d0 + 0x26) != DAT_0053706a._2_2_)) ||
         (*(short *)(DAT_005365d0 + 0x28) != DAT_0053706e)) {
        FUN_004d4dd1(0x1a,6);
        FUN_004d4f2e(6,(void *)(DAT_005365d0 + 0x24));
        FUN_004d4e62();
        DAT_0053706a = *(undefined4 *)(DAT_005365d0 + 0x24);
        DAT_0053706e = *(short *)(DAT_005365d0 + 0x28);
      }
      if (((*(short *)(DAT_005365d0 + 0x2a) != DAT_00537070) ||
          (*(short *)(DAT_005365d0 + 0x2c) != DAT_00537072)) ||
         (*(short *)(DAT_005365d0 + 0x2e) != DAT_00537074)) {
        FUN_004d4dd1(0x1b,6);
        FUN_004d4f2e(6,(void *)(DAT_005365d0 + 0x2a));
        FUN_004d4e62();
        _DAT_00537070 = *(undefined4 *)(DAT_005365d0 + 0x2a);
        DAT_00537074 = *(short *)(DAT_005365d0 + 0x2e);
      }
    }
    if ((*(short *)(DAT_005365d0 + 0x10) != DAT_00537042) ||
       (*(short *)(DAT_005365d0 + 0x12) != DAT_00537044)) {
      local_8 = *(short *)(DAT_005365d0 + 0x12) - DAT_00537044;
      DAT_00537044 = DAT_00537044 + local_8;
      local_6 = *(short *)(DAT_005365d0 + 0x10) - DAT_00537042;
      DAT_00537042 = DAT_00537042 + local_6;
      FUN_004d4dd1(0xc,4);
      FUN_004d4f2e(2,&local_8);
      FUN_004d4f2e(2,&local_6);
      FUN_004d4e62();
    }
    bVar1 = FUN_004dc3a6(&DAT_00537000,(void *)(**(int **)(DAT_005365d0 + 0x1c) + 2));
    if (!bVar1) {
      _DAT_00537000 = *(undefined4 *)(**(int **)(DAT_005365d0 + 0x1c) + 2);
      _DAT_00537004 = *(undefined4 *)(**(int **)(DAT_005365d0 + 0x1c) + 6);
      local_6 = 10;
      FUN_004d4dd1(1,10);
      FUN_004d4f2e(2,&local_6);
      FUN_004d4f2e(8,&DAT_00537000);
      FUN_004d4e62();
    }
    uVar2 = 1;
  }
  return uVar2;
}


