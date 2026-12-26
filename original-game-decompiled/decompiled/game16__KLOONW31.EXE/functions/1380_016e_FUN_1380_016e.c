
/* ==== FUN_1380_016e @ 1380:016e ==== 
 * signature: undefined4 __stdcall16far FUN_1380_016e(undefined * param_1, int param_2, int * param_3, int * param_4, undefined4 param_5, ulong * param_6)
 * body: 1380:016e-1380:02c2;1380:02c4-1380:03b7
 */

undefined4 __stdcall16far
FUN_1380_016e(undefined *param_1,int param_2,int *param_3,int *param_4,undefined4 param_5,
             ulong *param_6)

{
  int *piVar1;
  ulong *puVar2;
  uint uVar3;
  uint uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 local_20 [2];
  uint local_18;
  byte local_16 [8];
  int local_e;
  int iStack_c;
  int local_a;
  int iStack_8;
  uint local_6;
  uint local_4;
  
  if ((param_5._2_2_ == -1) && ((int)param_5 == -4)) {
    FUN_1380_03b8((int *)param_4,(int)((ulong)param_4 >> 0x10),0xfffc,0xffff,
                  (int)*(undefined4 *)0x1132,(int)((ulong)*(undefined4 *)0x1132 >> 0x10));
  }
  else {
    FUN_12a8_0000((undefined4 *)CONCAT22(unaff_SS,local_20));
    FUN_10b0_0e82(1,1);
    FUN_1040_0a6e(2);
    FUN_10b8_06d6((byte *)*(undefined4 *)&DAT_1628_2a3c);
    local_e = (int)param_5;
    iStack_c = param_5._2_2_;
    local_a = (int)param_5;
    iStack_8 = param_5._2_2_;
    uVar3 = FUN_1028_0bc4(param_3,(int)param_5,param_5._2_2_);
    FUN_1350_1220(param_6);
    local_6 = 1;
    if ((param_1 != (undefined *)0x0) &&
       ((param_1 != (undefined *)0x0 && ((*(byte *)&DAT_1628_0061 & 2) == 0)))) {
      param_1 = (undefined *)
                (*(code *)*(undefined2 *)&DAT_1628_2a68)
                          (0x1350,*(undefined2 *)&DAT_1628_2be8,param_1);
    }
    FUN_1310_063e(1);
    uVar4 = FUN_1310_099c();
    uVar3 = uVar3 & 0xff;
    if ((char)uVar4 != '\0') {
      piVar1 = (int *)param_4;
      puVar2 = (ulong *)param_6;
      do {
        if (param_1 != (undefined *)0x0) {
          (*(code *)(undefined *)param_1)();
        }
        FUN_10b0_0e82(1,1);
        FUN_1040_0a6e(2);
        FUN_10b8_06d6((byte *)*(undefined4 *)&DAT_1628_2a3c);
        FUN_1028_090c((int *)CONCAT22(unaff_SS,&local_a));
        local_4 = FUN_1028_0bc4(param_3,local_a,iStack_8);
        local_4 = local_4 & 0xff;
        if (local_4 != local_6) {
          FUN_1350_1220((ulong *)CONCAT22((int)((ulong)param_6 >> 0x10),puVar2));
          local_6 = local_4;
        }
        if (param_2 == 1) {
          local_a = local_e;
        }
        else if (param_2 == 2) {
          iStack_8 = iStack_c;
        }
        uVar5 = FUN_1028_0bc4((int *)CONCAT22((int)((ulong)param_4 >> 0x10),piVar1),local_a,iStack_8
                             );
        if ((char)uVar5 == '\0') {
          if (iStack_8 < piVar1[1]) {
            iStack_8 = piVar1[1];
          }
          else if (piVar1[3] < iStack_8) {
            iStack_8 = piVar1[3];
          }
          if (local_a < *piVar1) {
            local_a = *piVar1;
          }
          else if (piVar1[2] < local_a) {
            local_a = piVar1[2];
          }
        }
        if ((iStack_c != iStack_8) || (local_e != local_a)) {
          if ((local_4 != 0) && (local_6 != 0)) {
            FUN_1350_1220((ulong *)CONCAT22((int)((ulong)param_6 >> 0x10),puVar2));
          }
          FUN_1168_0776(CONCAT22(iStack_8 - iStack_c,local_a - local_e),
                        (ulong *)CONCAT22((int)((ulong)param_6 >> 0x10),puVar2));
          if (local_4 != 0) {
            FUN_1350_1220((ulong *)CONCAT22((int)((ulong)param_6 >> 0x10),puVar2));
            local_6 = 1;
          }
        }
        local_e = local_a;
        iStack_c = iStack_8;
        uVar4 = FUN_1310_099c();
        uVar3 = local_4;
      } while ((char)uVar4 != '\0');
    }
    if (local_6 != 0) {
      FUN_1350_1220(param_6);
    }
    FUN_1310_063e(0);
    if (((param_1 != (undefined *)0x0) && (param_1 != (undefined *)0x0)) &&
       ((*(byte *)&DAT_1628_0061 & 2) == 0)) {
      (*(code *)*(undefined2 *)&DAT_1628_2a64)();
    }
    FUN_1040_0a6e(local_18);
    FUN_10b8_06d6((byte *)CONCAT22(unaff_SS,local_16));
    if (uVar3 != 0) {
      local_a = local_a - (int)param_5;
      iStack_8 = iStack_8 - param_5._2_2_;
      goto LAB_1380_03b1;
    }
  }
  local_a = -0x8000;
  iStack_8 = -0x8000;
LAB_1380_03b1:
  return CONCAT22(local_a,iStack_8);
}


