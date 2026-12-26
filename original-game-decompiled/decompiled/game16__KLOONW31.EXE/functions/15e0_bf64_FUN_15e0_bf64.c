
/* ==== FUN_15e0_bf64 @ 15e0:bf64 ==== 
 * signature: undefined4 * __stdcall16far FUN_15e0_bf64(int param_1, undefined4 * param_2, int param_3)
 * body: 15e0:bf64-15e0:bf7c;15e0:bf7e-15e0:c04a;15e0:c04c-15e0:c08b
 */

undefined4 * __stdcall16far FUN_15e0_bf64(int param_1,undefined4 *param_2,int param_3)

{
  ulong uVar1;
  char cVar2;
  undefined2 uVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  long lVar9;
  long lVar10;
  ulong *puVar11;
  undefined4 local_14;
  undefined4 local_10;
  char *local_a;
  undefined2 uStack_8;
  
  if (param_3 != 0 || param_2 != (undefined4 *)0x0) {
    lVar9 = FUN_1068_03d0((undefined4 *)CONCAT22(param_3,param_2));
    if (lVar9 != 0) {
      if (param_1 == 0) {
        return (undefined4 *)CONCAT22(param_3,param_2);
      }
      uVar5 = (uint)lVar9 + 2;
      local_10 = lVar9 + 2;
      if (param_1 == 2) {
        lVar10 = FUN_15e0_bf2a(lVar9,(undefined4 *)CONCAT22(param_3,param_2));
        local_10 = CONCAT22((int)((ulong)lVar9 >> 0x10) + (uint)(0xfffd < (uint)lVar9) +
                            (int)((ulong)lVar10 >> 0x10) + (uint)CARRY2(uVar5,(uint)lVar10),
                            uVar5 + (uint)lVar10);
      }
      puVar11 = (ulong *)FUN_1068_05e8(1,local_10);
      if (puVar11 == (ulong *)0x0) {
        puVar11 = (ulong *)0x0;
      }
      else {
        uVar3 = *(undefined2 *)((int)param_2 + 2);
        pcVar4 = (char *)*puVar11;
        local_10 = 0;
        local_a = (char *)pcVar4;
        pcVar7 = *(char **)param_2;
        uVar1 = local_10;
        while (local_10 = uVar1, local_14 = lVar9, pcVar8 = local_a, pcVar6 = pcVar7,
              lVar9 = local_14 + -1, local_14._2_2_ = (int)((ulong)lVar9 >> 0x10), -1 < lVar9) {
          pcVar7 = pcVar6 + 1;
          cVar2 = *pcVar6;
          uStack_8 = (undefined2)((ulong)pcVar4 >> 0x10);
          *pcVar8 = cVar2;
          local_a = pcVar8 + 1;
          uVar1 = local_10 + 1;
          if (cVar2 == '\r') {
            if (param_1 == 1) {
              if (*pcVar7 == '\n') {
                local_14._0_2_ = (int)lVar9;
                local_14 = CONCAT22(local_14._2_2_ - (uint)((int)local_14 == 0),(int)local_14 + -1);
                pcVar7 = pcVar6 + 2;
                lVar9 = local_14;
              }
            }
            else if ((param_1 == 2) && (*pcVar7 != '\n')) {
              *local_a = '\n';
              local_a = pcVar8 + 2;
              uVar1 = local_10 + 2;
            }
          }
        }
        puVar11 = FUN_1078_02d4(1,local_10,(ulong *)puVar11,(int)((ulong)puVar11 >> 0x10));
      }
      return puVar11;
    }
  }
  return (undefined4 *)0x0;
}


