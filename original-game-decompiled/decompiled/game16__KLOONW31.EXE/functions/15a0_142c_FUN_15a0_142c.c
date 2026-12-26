
/* ==== FUN_15a0_142c @ 15a0:142c ==== 
 * signature: undefined __stdcall16far FUN_15a0_142c(int param_1, undefined4 * param_2, undefined2 param_3, int * param_4, int param_5, undefined4 * param_6, int * param_7, long param_8, undefined2 * param_9)
 * body: 15a0:142c-15a0:157e;15a0:1580-15a0:1646
 */

void __stdcall16far
FUN_15a0_142c(int param_1,undefined4 *param_2,undefined2 param_3,int *param_4,int param_5,
             undefined4 *param_6,int *param_7,long param_8,undefined2 *param_9)

{
  int iVar1;
  uint uVar2;
  int unaff_SS;
  int local_88;
  undefined2 local_86;
  undefined2 local_84;
  undefined2 local_82;
  int local_80;
  int local_7e;
  undefined2 local_74;
  int local_6c;
  int local_6a;
  long local_68;
  ulong local_64;
  undefined2 *local_54;
  undefined2 local_4c;
  undefined2 local_46;
  undefined4 local_3c;
  int local_38;
  undefined4 local_36;
  int local_32;
  uint local_22 [4];
  int local_1a;
  int local_18;
  undefined4 local_12;
  undefined4 uStack_e;
  int local_a;
  int local_8;
  undefined2 *local_6;
  
  local_12 = *param_2;
  uStack_e = param_2[1];
  if ((param_9 != (undefined2 *)0x0) && (param_5 != 0 || param_4 != (int *)0x0)) {
    if (param_1 == 0x20) {
      iVar1 = FUN_1050_00b6();
      local_6a = -((**(uint **)*(undefined4 *)(iVar1 + 8) >> 0xc) - 0xf);
    }
    else {
      local_6a = 0;
    }
    local_68 = param_8;
    if (param_8 == 0) {
      local_64 = 0;
    }
    else {
      uVar2 = (uint)param_8 & 0xf83f;
      local_64 = (ulong)((uint)((byte)((ulong)param_8 >> 0x10) & 0xf8) << 7 |
                        (uVar2 >> 3 | (byte)param_8 & 0xf8) >> 3);
    }
    iVar1 = FUN_15a0_0cc8((undefined4 *)CONCAT22(unaff_SS,&local_1a),1,
                          (int *)CONCAT22(unaff_SS,&local_88),(int *)CONCAT22(param_5,param_4));
    if ((iVar1 != 0) &&
       (iVar1 = FUN_15a0_0cc8((undefined4 *)CONCAT22(unaff_SS,local_22),0,
                              (int *)CONCAT22(unaff_SS,&local_88),param_7), iVar1 != 0)) {
      local_6 = (undefined2 *)FUN_1010_03d6(&local_a,unaff_SS,param_9);
      local_88 = 0;
      local_86 = *local_6;
      local_84 = 0;
      local_82 = ((undefined2 *)local_6)[1];
      FUN_15a0_122c(&local_1a,unaff_SS,(int *)CONCAT22(unaff_SS,&local_12),local_22,unaff_SS,
                    (undefined4 *)param_6,(int)((ulong)param_6 >> 0x10),
                    (int *)CONCAT22(unaff_SS,&local_88));
      if (local_7e == 0x10) {
        local_74 = 0x5b8;
      }
      else {
        local_74 = 0x46c;
      }
      if (local_80 != 0) {
        local_4c = 0;
      }
      local_46 = 0;
      local_18 = local_12._2_2_ - local_18;
      if (local_18 < 0) {
        local_18 = 0;
      }
      local_8 = (int)local_12 - local_1a;
      if (local_8 < 0) {
        local_8 = 0;
      }
      local_3c = CONCAT22(local_3c._2_2_,
                          (int)local_3c +
                          local_8 * local_6c +
                          ((int)(local_7e * local_18 + (local_7e * local_18 >> 0xf & 7U)) >> 3));
      if (local_7e < 8) {
        local_38 = local_18 % (int)(8 / (long)local_7e);
      }
      else {
        local_38 = 0;
      }
      local_36 = local_3c;
      local_32 = local_38;
      local_54 = (undefined2 *)CONCAT22((int)((ulong)local_6 >> 0x10),(undefined2 *)local_6 + 3);
      FUN_15a0_0c16((int *)CONCAT22(unaff_SS,&local_88));
      FUN_1010_0404();
    }
    FUN_15a0_1194(0,(int *)CONCAT22(unaff_SS,&local_88),(int)(int *)param_7,
                  (int)((ulong)param_7 >> 0x10));
    FUN_15a0_1194(1,(int *)CONCAT22(unaff_SS,&local_88),(int)param_4,param_5);
  }
  return;
}


