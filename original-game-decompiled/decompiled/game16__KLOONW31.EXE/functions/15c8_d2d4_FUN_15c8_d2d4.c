
/* ==== FUN_15c8_d2d4 @ 15c8:d2d4 ==== 
 * signature: int __stdcall16far FUN_15c8_d2d4(long * param_1, long param_2, undefined2 * param_3, int param_4, undefined2 param_5)
 * body: 15c8:d2d4-15c8:d310;15c8:d312-15c8:d454;15c8:d456-15c8:d522;15c8:d524-15c8:d53e
 */

int __stdcall16far
FUN_15c8_d2d4(long *param_1,long param_2,undefined2 *param_3,int param_4,undefined2 param_5)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  undefined4 local_34;
  int local_30;
  undefined1 local_1a [4];
  undefined4 local_16;
  undefined4 *local_12;
  undefined4 local_e;
  int local_a;
  undefined2 local_8;
  undefined4 local_6;
  
  if (param_1 != (long *)0x0) {
    *param_1 = 0;
  }
  if (*(long *)(param_4 + 0x66) == 0) {
    if (*(long *)(param_4 + 0x56) != 0) {
      if (*(long *)(param_4 + 0x62) != 0) {
        uVar3 = FUN_1068_03d0(*(undefined4 *)(param_4 + 0x5e));
        local_8 = (undefined2)((ulong)uVar3 >> 0x10);
        local_a = (int)uVar3;
        local_e = *(undefined4 *)*(undefined4 *)(param_4 + 0x5e);
        local_6 = *(long *)(param_4 + 0x62);
        if (param_2 < local_6) {
          local_6 = param_2;
        }
        FUN_1120_0a98(local_6,param_3,
                      (undefined2 *)
                      CONCAT22((int)((ulong)local_e >> 0x10),
                               (undefined2 *)((local_a - *(int *)(param_4 + 0x62)) + (int)local_e)))
        ;
        param_2 = param_2 - local_6;
        param_3 = (undefined2 *)
                  CONCAT22((int)((ulong)param_3 >> 0x10),
                           (undefined2 *)((int)local_6 + (int)(undefined2 *)param_3));
        if (param_1 != (long *)0x0) {
          *param_1 = *param_1 + local_6;
        }
      }
      if (param_2 < 1) {
        return 0;
      }
      lVar4 = FUN_15c8_d720((undefined4 *)CONCAT22(unaff_SS,&local_16),
                            (undefined4 **)CONCAT22(unaff_SS,&local_12),
                            (undefined4 *)CONCAT22(unaff_SS,&local_34),*(long *)(param_4 + 0x4a),
                            param_4,param_5);
      iVar2 = (int)((ulong)lVar4 >> 0x10);
      local_6 = CONCAT22(iVar2,(int)local_6);
      if (iVar2 == 0 && (int)lVar4 == 0) {
        if (local_30 == 2) {
          *(undefined4 *)(param_4 + 0x66) = 0x80040054;
          return 0xce;
        }
        *(undefined2 **)*(undefined4 *)(param_4 + 0x5a) = param_3;
        *(undefined4 *)((int)*(undefined4 *)(param_4 + 0x5a) + 4) = 0;
        *(long *)((int)*(undefined4 *)(param_4 + 0x5a) + 8) = param_2;
        do {
          lVar5 = FUN_15c8_bb76();
          iVar2 = (int)((ulong)lVar5 >> 0x10);
          local_6 = CONCAT22(iVar2,(int)local_6);
          if (lVar5 != 0) break;
        } while (*(long *)((int)*(undefined4 *)(param_4 + 0x5a) + 4) < param_2);
        if (param_1 != (long *)0x0) {
          *param_1 = *param_1 + *(long *)((int)*(undefined4 *)(param_4 + 0x5a) + 4);
        }
        lVar4 = 0;
        local_6 = lVar5;
        if (lVar5 != 0) {
          *(undefined1 *)(param_4 + 0x6a) = 0;
          lVar4 = FUN_15c8_bba8((long)CONCAT22(unaff_SS,local_1a),(int)lVar5,iVar2,
                                (undefined4 *)*(undefined4 *)(param_4 + 0x56),
                                (undefined4 *)*(undefined4 *)(param_4 + 0x52),local_30,local_12);
          local_6 = lVar4;
          if (lVar4 == 0) {
            *(undefined4 *)(param_4 + 0x66) = 0x80040054;
          }
          else {
            *(undefined2 *)(param_4 + 0x66) = (int)lVar4;
            *(undefined2 *)(param_4 + 0x68) = (int)((ulong)lVar4 >> 0x10);
          }
        }
      }
      else {
        *(int *)(param_4 + 0x66) = (int)lVar4;
        *(int *)(param_4 + 0x68) = iVar2;
      }
      goto LAB_15c8_d534;
    }
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_4 + 0x52) + 0x14);
    uVar3 = (*(code *)*puVar1)();
    *(undefined2 *)(param_4 + 0x66) = (int)uVar3;
    *(undefined2 *)(param_4 + 0x68) = (int)((ulong)uVar3 >> 0x10);
  }
  else if (*(long *)(param_4 + 0x66) == -0x7ffbffac) {
    return 0xce;
  }
  lVar4 = *(long *)(param_4 + 0x66);
LAB_15c8_d534:
  iVar2 = FUN_1410_0000((int)lVar4,(int)((ulong)lVar4 >> 0x10));
  return iVar2;
}


