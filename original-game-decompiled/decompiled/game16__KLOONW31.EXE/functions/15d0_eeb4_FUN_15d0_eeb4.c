
/* ==== FUN_15d0_eeb4 @ 15d0:eeb4 ==== 
 * signature: int __stdcall16far FUN_15d0_eeb4(int param_1, undefined2 param_2)
 * body: 15d0:eeb4-15d0:ef50;15d0:ef52-15d0:ef74;15d0:ef76-15d0:effa;15d0:effc-15d0:f003
 */

int __stdcall16far FUN_15d0_eeb4(int param_1,undefined2 param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  long *plVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  int local_a;
  undefined4 local_8;
  
  local_a = 0;
  uVar2 = *(undefined4 *)0x7a94;
  if ((*(long *)(param_1 + 0xc) != 0) &&
     ((((*(long *)(param_1 + 0x2f38) != 0 || (*(long *)(param_1 + 0x2f3c) != 0)) ||
       (*(long *)(param_1 + 0x2f40) != 0)) || (*(long *)(param_1 + 0x2f44) != 0)))) {
    uVar8 = 6;
    local_8 = (long *)CONCAT22(param_2,(long *)(param_1 + 0x1040));
    while( true ) {
      if ((int)uVar8 < 0x80) {
        uVar3 = 1;
        uVar5 = 0;
        bVar4 = (byte)uVar8 & 0x1f;
        if ((uVar8 & 0x1f) != 0) {
          do {
            bVar9 = CARRY2(uVar3,uVar3);
            uVar3 = uVar3 * 2;
            uVar5 = uVar5 * 2 + (uint)bVar9;
            bVar4 = bVar4 - 1;
          } while (bVar4 != 0);
        }
        iVar7 = ((int)(uVar8 & 0xffe7) >> 3) + param_1;
        bVar9 = (uVar5 & *(uint *)(iVar7 + 0x2f3a)) != 0 || (uVar3 & *(uint *)(iVar7 + 0x2f38)) != 0
        ;
      }
      else {
        bVar9 = false;
      }
      plVar6 = (long *)local_8;
      if (bVar9) {
        if (*local_8 == 0) {
          local_a = FUN_15d0_eb8a(1,(long)(*(int *)(param_1 + 0x5f1a) + *(int *)(param_1 + 0x5f1c)),
                                  uVar8,uVar2,(char *)CONCAT22(local_8._2_2_,plVar6 + 0x3e2),
                                  (char *)(plVar6 + -2),local_8._2_2_,
                                  (int *)*(undefined4 *)(param_1 + 0xc));
        }
        else {
          local_a = FUN_15d0_e4e8(uVar8,CONCAT22(param_2,param_1));
        }
        if ((int)uVar8 < 0x80) {
          iVar7 = ((int)(uVar8 & 0xffe7) >> 3) + param_1;
          uVar3 = 1;
          uVar5 = 0;
          bVar4 = (byte)uVar8 & 0x1f;
          if ((uVar8 & 0x1f) != 0) {
            do {
              bVar9 = CARRY2(uVar3,uVar3);
              uVar3 = uVar3 * 2;
              uVar5 = uVar5 * 2 + (uint)bVar9;
              bVar4 = bVar4 - 1;
            } while (bVar4 != 0);
          }
          puVar1 = (uint *)(iVar7 + 0x2f38);
          *puVar1 = *puVar1 & ~uVar3;
          puVar1 = (uint *)(iVar7 + 0x2f3a);
          *puVar1 = *puVar1 & ~uVar5;
        }
      }
      if (local_a != 0) break;
      local_8 = (long *)CONCAT22(local_8._2_2_,plVar6 + 6);
      uVar8 = uVar8 + 1;
      if (0x7d < (int)uVar8) {
        return 0;
      }
    }
    return local_a;
  }
  return 0;
}


