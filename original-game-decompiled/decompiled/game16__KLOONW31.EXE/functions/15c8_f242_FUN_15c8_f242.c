
/* ==== FUN_15c8_f242 @ 15c8:f242 ==== 
 * signature: uint __stdcall16far FUN_15c8_f242(undefined4 param_1, undefined4 param_2)
 * body: 15c8:f242-15c8:f30e;15c8:f310-15c8:f448;15c8:f44a-15c8:f4d2;15c8:f4d4-15c8:f4ea
 */

uint __stdcall16far FUN_15c8_f242(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  long *plVar2;
  undefined2 extraout_DX;
  undefined2 uVar3;
  undefined2 extraout_DX_00;
  undefined2 extraout_DX_01;
  undefined2 extraout_DX_02;
  undefined2 extraout_DX_03;
  uint uVar4;
  long lVar5;
  undefined4 local_12;
  long local_6;
  
  FUN_15d0_0248((int)param_2,param_2._2_2_);
  if (*(long *)((int)param_2 + 0xe) == 0) {
    uVar4 = 0xca;
  }
  else {
    uVar3 = extraout_DX;
    iVar1 = FUN_15d0_00b6(2,(int)param_2,param_2._2_2_);
    uVar4 = 0;
    if (((*(byte *)(iVar1 + 0xc) & 1) != 0) &&
       (((*(char *)((int)param_2 + 0x83) != '\0' || (*(long *)((int)param_2 + 0x74) != 0)) ||
        (uVar4 = FUN_15c8_dc5c((int)*(undefined4 *)((int)param_2 + 0xe),
                               (int)((ulong)*(undefined4 *)((int)param_2 + 0xe) >> 0x10),param_2),
        uVar4 == 0)))) {
      local_6 = 3;
      if (3 < *(long *)((int)*(undefined4 *)((int)param_2 + 0x16) + 8)) {
        do {
          plVar2 = (long *)FUN_15d0_00b6(local_6,(int)param_2,param_2._2_2_);
          if ((*(byte *)(plVar2 + 3) & 1) != 0) {
            if (((plVar2[1] == 0) && (plVar2[4] == 0)) && (*plVar2 != 0x736e6420)) {
              uVar4 = FUN_15c8_f020(local_6,param_2);
            }
            else {
              uVar4 = FUN_15c8_fa12(local_6,param_2);
            }
            if (uVar4 != 0) goto LAB_15c8_f4d4;
          }
          local_6 = local_6 + 1;
        } while (local_6 < *(long *)((int)*(undefined4 *)((int)param_2 + 0x16) + 8));
      }
      uVar4 = FUN_15c8_edea(2,param_2);
      if ((uVar4 == 0) && (uVar4 = FUN_15c8_fa12(2,param_2), uVar4 == 0)) {
        FUN_15c8_e1d6((int)param_1,(int)((ulong)param_1 >> 0x10),param_2);
        uVar3 = extraout_DX_00;
        iVar1 = FUN_15d0_00b6(1,(int)param_2,param_2._2_2_);
        *(byte *)(iVar1 + 0xc) = *(byte *)(iVar1 + 0xc) | 1;
        uVar4 = FUN_15c8_fa12(1,param_2);
        if (*(char *)((int)param_2 + 0x84) != '\0') {
          FUN_15c8_e280((int)param_2,param_2._2_2_);
          uVar3 = extraout_DX_01;
        }
        if ((uVar4 == 0) && (uVar4 = FUN_15c8_fa12(0,param_2), uVar4 == 0)) {
          iVar1 = FUN_15d0_00b6(0,(int)param_2,param_2._2_2_);
          local_12 = (long *)CONCAT22(uVar3,(long *)(iVar1 + 4));
          *(long *)((int)param_2 + 0x38) = *(long *)(iVar1 + 4) + 8;
          if (*(long *)((int)param_2 + 0x74) != 0) {
            if (*(char *)((int)param_2 + 0x85) == '\0') {
              FUN_15d0_0248((int)*(undefined4 *)((int)param_2 + 0x74),
                            (int)((ulong)*(undefined4 *)((int)param_2 + 0x74) >> 0x10));
              FUN_15c8_e416(*local_12,*(undefined4 *)((int)param_2 + 0x74));
              uVar3 = extraout_DX_03;
              iVar1 = FUN_15d0_00b6(*(long *)((int)param_2 + 0x7c),
                                    (int)*(undefined4 *)((int)param_2 + 0x74),
                                    (int)((ulong)*(undefined4 *)((int)param_2 + 0x74) >> 0x10));
              *(long *)(iVar1 + 4) = *local_12;
              FUN_15d0_027e((int)*(undefined4 *)((int)param_2 + 0x74),
                            (int)((ulong)*(undefined4 *)((int)param_2 + 0x74) >> 0x10));
            }
            else {
              FUN_15d0_0248((int)*(undefined4 *)((int)param_2 + 0x74),
                            (int)((ulong)*(undefined4 *)((int)param_2 + 0x74) >> 0x10));
              uVar3 = extraout_DX_02;
              iVar1 = FUN_15d0_00b6(2,(int)*(undefined4 *)((int)param_2 + 0x74),
                                    (int)((ulong)*(undefined4 *)((int)param_2 + 0x74) >> 0x10));
              *(byte *)(iVar1 + 0xc) = *(byte *)(iVar1 + 0xc) | 1;
              FUN_15d0_027e((int)*(undefined4 *)((int)param_2 + 0x74),
                            (int)((ulong)*(undefined4 *)((int)param_2 + 0x74) >> 0x10));
              FUN_15c8_f242(param_1,*(undefined4 *)((int)param_2 + 0x74));
            }
          }
          uVar4 = FUN_1398_0168(*(undefined4 *)((int)param_2 + 0xe));
          if (uVar4 == 0) {
            while (lVar5 = FUN_15c8_e9ae((int)param_2,param_2._2_2_), lVar5 != -1) {
              FUN_15c8_e65e(lVar5,param_2);
            }
          }
        }
      }
    }
  }
LAB_15c8_f4d4:
  *(uint *)((int)param_2 + 0x80) = uVar4;
  FUN_15d0_027e((int)param_2,param_2._2_2_);
  return uVar4;
}


