
/* ==== FUN_15c8_d8d4 @ 15c8:d8d4 ==== 
 * signature: long __stdcall16far FUN_15c8_d8d4(undefined2 param_1, undefined2 param_2, undefined4 param_3, long param_4, undefined4 param_5)
 * body: 15c8:d8d4-15c8:da1a
 */

long __stdcall16far
FUN_15c8_d8d4(undefined2 param_1,undefined2 param_2,undefined4 param_3,long param_4,
             undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  long lVar5;
  undefined4 local_2c;
  int local_28;
  undefined1 local_26 [20];
  undefined4 local_12;
  undefined4 *local_e;
  uint local_8;
  ulong local_6;
  
  local_6 = FUN_15d0_1972(param_4,param_5);
  DAT_1628_01d4 = FUN_1068_05e8(3,local_6);
  if ((int)((ulong)DAT_1628_01d4 >> 0x10) == 0 && (uint *)DAT_1628_01d4 == (uint *)0x0) {
    lVar5 = -0x7ffbfffe;
  }
  else {
    uVar4 = FUN_1010_03d6((int *)0x0,0,DAT_1628_01d4);
    uVar3 = (uint)((ulong)uVar4 >> 0x10);
    uVar1 = FUN_1600_39dc(*(undefined4 *)((int)param_3 + 0x10),1,0,&DAT_1628_01cc);
    lVar5 = CONCAT22(uVar3,uVar1);
    uVar1 = uVar3 | uVar1;
    if (uVar1 == 0) {
      local_8 = uVar3;
      iVar2 = FUN_15d0_3eca(&DAT_1628_01d8,(int *)&DAT_1628_01d0);
      lVar5 = CONCAT22(uVar1,iVar2);
      if (uVar1 == 0 && iVar2 == 0) {
        local_8 = uVar1;
        lVar5 = FUN_15c8_d720((undefined4 *)CONCAT22(unaff_SS,&local_12),
                              (undefined4 **)CONCAT22(unaff_SS,&local_e),
                              (undefined4 *)CONCAT22(unaff_SS,&local_2c),param_4,(int)param_5,
                              (int)((ulong)param_5 >> 0x10));
        local_8 = (uint)((ulong)lVar5 >> 0x10);
        if (lVar5 == 0) {
          if (local_28 == 2) {
            DAT_1628_01d0 = (undefined4 *)0x0;
            lVar5 = FUN_15c8_bcb8(local_6,*(undefined4 *)DAT_1628_01d4,DAT_1628_01cc,local_26,
                                  unaff_SS,local_e,param_4,param_5);
          }
          else {
            lVar5 = FUN_15c8_ba76((undefined4 *)DAT_1628_01d8,(int)((ulong)DAT_1628_01d8 >> 0x10),
                                  (undefined4 *)DAT_1628_01cc,(int)((ulong)DAT_1628_01cc >> 0x10),
                                  (int)local_12,(int)((ulong)local_12 >> 0x10),
                                  (undefined4 *)CONCAT22(unaff_SS,&local_2c),local_e);
            if (lVar5 == 0) {
              *DAT_1628_01d0 = *(undefined4 *)DAT_1628_01d4;
              ((undefined4 *)DAT_1628_01d0)[1] = 0;
              ((undefined4 *)DAT_1628_01d0)[2] = local_6;
            }
          }
        }
      }
    }
  }
  return lVar5;
}


