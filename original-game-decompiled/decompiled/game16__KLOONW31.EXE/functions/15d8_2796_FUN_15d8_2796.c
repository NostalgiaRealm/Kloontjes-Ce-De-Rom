
/* ==== FUN_15d8_2796 @ 15d8:2796 ==== 
 * signature: undefined __stdcall16far FUN_15d8_2796(int param_1, uint param_2)
 * body: 15d8:2796-15d8:2814;15d8:2816-15d8:2a70
 */

void __stdcall16far FUN_15d8_2796(int param_1,uint param_2)

{
  int *piVar1;
  long *plVar2;
  undefined2 uVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  undefined2 unaff_SS;
  ulong local_1e;
  int local_1a;
  long *local_18;
  uint local_16;
  ulong local_14;
  ulong local_10;
  undefined4 local_c;
  int local_8;
  uint uStack_6;
  uint local_4;
  
  local_1e = 0;
  local_1a = 0;
  local_16 = (uint)((ulong)DAT_1628_25c2 >> 0x10);
  iVar6 = (int)DAT_1628_25c2;
  if (param_2 < *(uint *)(iVar6 + 4)) {
    local_4 = param_2;
    local_8 = param_2 * 0x114 + iVar6 + 6;
    iVar6 = param_2 * 0x20 + iVar6;
    plVar2 = (long *)(iVar6 + 0x8a6);
    if ((local_16 != 0 || plVar2 != (long *)0x0) && (*plVar2 != 0)) {
      uStack_6 = local_16;
      local_14 = FUN_15d8_2544((ulong *)CONCAT22(unaff_SS,&local_1e),param_2);
      uVar3 = FUN_15d8_0000(0,CONCAT22(uStack_6,local_8));
      if ((char)uVar3 == '\0') {
        if (*(ulong *)(iVar6 + 0x8b6) < local_1e) {
          lVar4 = *plVar2;
          local_18 = plVar2;
          while ((lVar4 != 0 && (*(ulong *)(iVar6 + 0x8aa) < **(ulong **)*plVar2))) {
            piVar1 = (int *)*plVar2;
            iVar5 = *(int *)(iVar6 + 0x8aa) * 0x24 + *piVar1;
            if (*(ulong *)(iVar6 + 0x8b2) < *(ulong *)(iVar5 + 4)) break;
            FUN_15d0_6f38((byte *)CONCAT22(((int *)piVar1)[1],(byte *)(iVar5 + 8)),
                          *(undefined4 *)(iVar6 + 0x8c2),*(undefined4 *)(iVar6 + 0x8aa),param_1);
            *(long *)(iVar6 + 0x8be) = *(long *)(iVar6 + 0x8aa) + 1;
            *(long *)(iVar6 + 0x8aa) = *(long *)(iVar6 + 0x8aa) + 1;
            lVar4 = *plVar2;
          }
          local_c = *(ulong *)(iVar6 + 0x8aa);
          *(undefined4 *)(iVar6 + 0x8aa) = 0;
          if (*plVar2 != 0) {
            iVar5 = 0;
            do {
              if ((**(ulong **)*plVar2 <= *(ulong *)(iVar6 + 0x8aa)) ||
                 (*(ulong *)(iVar6 + 0x8ae) <= *(ulong *)(iVar5 + (int)*(undefined4 *)*plVar2 + 4)))
              break;
              iVar5 = iVar5 + 0x24;
              *(long *)(iVar6 + 0x8aa) = *(long *)(iVar6 + 0x8aa) + 1;
            } while (*plVar2 != 0);
          }
          local_10 = *(ulong *)(iVar6 + 0x8aa);
          local_18 = plVar2;
          while (*(long *)(iVar6 + 0x8b6) = *(long *)(iVar6 + 0x8b6) + 1,
                *(ulong *)(iVar6 + 0x8b6) < local_1e) {
            uStack_6 = (uint)local_10;
            local_4 = (uint)(local_10 >> 0x10);
            if (local_10 < local_c) {
              iVar5 = uStack_6 * 0x24;
              local_8 = iVar5;
              do {
                do {
                  FUN_15d0_6f38((byte *)CONCAT22((int)((ulong)*(undefined4 *)*plVar2 >> 0x10),
                                                 (byte *)((int)*(undefined4 *)*plVar2 + iVar5 + 8)),
                                *(undefined4 *)(iVar6 + 0x8c2),CONCAT22(local_4,uStack_6),param_1);
                  lVar4 = CONCAT22(local_4,uStack_6) + 1;
                  *(long *)(iVar6 + 0x8be) = lVar4;
                  local_4 = *(uint *)(iVar6 + 0x8c0);
                  iVar5 = iVar5 + 0x24;
                  uStack_6 = (uint)lVar4;
                } while (local_4 < local_c._2_2_);
              } while ((local_4 == local_c._2_2_) && (uStack_6 < (uint)local_c));
            }
          }
        }
      }
      else {
        local_1a = 1;
      }
      iVar5 = local_1a;
      lVar4 = *plVar2;
      local_18 = plVar2;
      while (((lVar4 != 0 && (*(ulong *)(iVar6 + 0x8aa) < **(ulong **)*plVar2)) &&
             ((iVar5 != 0 ||
              (piVar1 = (int *)*plVar2,
              *(ulong *)(*(int *)(iVar6 + 0x8aa) * 0x24 + *piVar1 + 4) <= local_14))))) {
        piVar1 = (int *)*plVar2;
        FUN_15d0_6f38((byte *)CONCAT22(((int *)piVar1)[1],
                                       (byte *)(*(int *)(iVar6 + 0x8aa) * 0x24 + *piVar1 + 8)),
                      *(undefined4 *)(iVar6 + 0x8c2),*(undefined4 *)(iVar6 + 0x8aa),param_1);
        *(long *)(iVar6 + 0x8be) = *(long *)(iVar6 + 0x8aa) + 1;
        *(long *)(iVar6 + 0x8aa) = *(long *)(iVar6 + 0x8aa) + 1;
        lVar4 = *plVar2;
      }
      if (local_1a != 0) {
        *plVar2 = 0;
      }
      *(ulong *)(iVar6 + 0x8ba) = local_14;
      *(ulong *)(iVar6 + 0x8b6) = local_1e;
    }
  }
  return;
}


