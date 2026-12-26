
/* ==== FUN_15c0_d046 @ 15c0:d046 ==== 
 * signature: undefined4 __stdcall16far FUN_15c0_d046(long * param_1, undefined2 param_2, undefined4 param_3)
 * body: 15c0:d046-15c0:d070;15c0:d072-15c0:d086;15c0:d088-15c0:d1d0;15c0:d1d2-15c0:d1e8
 */

undefined4 __stdcall16far FUN_15c0_d046(long *param_1,undefined2 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  long *plVar2;
  undefined2 in_DX;
  int iVar3;
  int iVar4;
  undefined2 unaff_SS;
  long lVar5;
  undefined4 local_24;
  undefined4 local_1c;
  int local_18;
  undefined2 local_16;
  uint local_14;
  undefined4 local_12;
  ulong *local_e;
  undefined4 local_a;
  undefined4 *local_6;
  
  local_18 = FUN_1010_0052(param_3);
  if (*param_1 == 0x23f) {
    if ((int)param_1[1] == 0x249 && *(int *)((int)param_1 + 6) == 0) {
      local_12 = 0;
      local_e = (ulong *)0x0;
      local_16 = in_DX;
      uVar1 = FUN_1040_09ec((uint *)CONCAT22(unaff_SS,&local_14),param_3);
      if ((char)uVar1 != '\0') {
        local_6 = (undefined4 *)FUN_15d0_96c6((int)param_3,(int)((ulong)param_3 >> 0x10));
        if ((int)((ulong)local_6 >> 0x10) != 0 || (undefined4 *)local_6 != (undefined4 *)0x0) {
          lVar5 = FUN_1018_03ac(*local_6);
          uVar1 = FUN_15d0_a1b8(lVar5);
          iVar4 = local_18;
          if ((char)uVar1 != '\0') {
            if (*(int *)((undefined4 *)local_6 + 2) < 0) {
              plVar2 = FUN_10b0_0a00(&local_1c,param_3,(undefined4 *)DAT_1628_2592,
                                     (int)((ulong)DAT_1628_2592 >> 0x10));
              local_a = *plVar2;
              local_e = FUN_1028_0632((uint)*(byte *)(iVar4 + 0x33),local_a);
              if ((int)((ulong)local_e >> 0x10) != 0 || (ulong *)local_e != (ulong *)0x0) {
                uVar1 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)(iVar4 + 0x18) >> 0x10);
                iVar3 = (int)*(undefined4 *)*(undefined4 *)(iVar4 + 0x18);
                local_12 = *(undefined4 *)(iVar3 + 0x2a);
                *(undefined4 *)(iVar3 + 0x2a) = local_e;
              }
            }
            local_24 = (long *)CONCAT22(param_2,param_1 + 2);
            local_a = FUN_1450_250a(param_1 + 2,param_2,local_6);
            if ((*local_24 == 0) || ((int)((ulong)local_a >> 0x10) != 0 || (int)local_a != 0)) {
              local_a = 0x80040002;
            }
            if (local_e != (ulong *)0x0) {
              *(undefined4 *)((int)*(undefined4 *)*(undefined4 *)(iVar4 + 0x18) + 0x2a) = local_12;
            }
            FUN_1040_0814(local_14,param_3);
            iVar4 = (int)local_a;
            goto LAB_15c0_d1b3;
          }
        }
        FUN_1040_0814(local_14,param_3);
      }
      iVar4 = 2;
    }
    else {
      iVar4 = 0xbbc;
    }
  }
  else {
    iVar4 = 0xbbb;
  }
  local_a = 0x80040000;
LAB_15c0_d1b3:
  if (local_a._2_2_ == 0 && iVar4 == 0) {
    param_1[3] = 1;
    param_1[4] = 0;
  }
  else {
    param_1[2] = 0;
  }
  return CONCAT22(local_a._2_2_,iVar4);
}


