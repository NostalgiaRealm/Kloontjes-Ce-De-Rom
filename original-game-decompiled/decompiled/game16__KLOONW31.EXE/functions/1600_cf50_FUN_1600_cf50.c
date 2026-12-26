
/* ==== FUN_1600_cf50 @ 1600:cf50 ==== 
 * signature: long __stdcall16far FUN_1600_cf50(char * param_1, int param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, uint param_6, undefined4 param_7, undefined4 param_8)
 * body: 1600:cf50-1600:d187
 */

long __stdcall16far
FUN_1600_cf50(char *param_1,int param_2,undefined2 param_3,undefined2 param_4,undefined2 param_5,
             uint param_6,undefined4 param_7,undefined4 param_8)

{
  char *pcVar1;
  undefined2 *puVar2;
  int *piVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  undefined2 unaff_SS;
  long lVar9;
  undefined4 *local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  uint local_e;
  undefined2 local_c;
  uint local_8;
  long local_6;
  
  local_6 = 0;
  local_e = param_6;
  local_1c = (undefined4 *)0x0;
  local_20 = (undefined4 *)0x0;
  local_18 = (undefined4 *)0x0;
  local_14 = (undefined4 *)0x0;
  piVar3 = (int *)FUN_12d0_0c52();
  uVar4 = FUN_1580_0e90((undefined2 *)&local_1c,unaff_SS,0x2966,(uint *)&UINT_1628_1620,
                        (uint *)0x28d6,(uint *)&UINT_1628_1620,(int *)CONCAT22(param_6,piVar3));
  uVar7 = param_6 | uVar4;
  lVar9 = CONCAT22(param_6,uVar4);
  if (uVar7 == 0) {
    local_8 = param_6;
    piVar3 = (int *)FUN_12d0_0c52();
    uVar4 = FUN_1580_0e90((undefined2 *)&local_20,unaff_SS,0x2936,(uint *)&UINT_1628_1620,
                          (uint *)0x28d6,(uint *)&UINT_1628_1620,(int *)CONCAT22(uVar7,piVar3));
    lVar9 = CONCAT22(uVar7,uVar4);
    if (uVar7 == 0 && uVar4 == 0) {
      puVar2 = (undefined2 *)((int)*local_1c + 0x10);
      local_8 = uVar7;
      lVar9 = (*(code *)*puVar2)((uint *)&UINT_1628_1580,(undefined4 *)local_1c,
                                 (int)((ulong)local_1c >> 0x10),param_8,param_7,param_5,local_e,
                                 &local_18);
      local_8 = (uint)((ulong)lVar9 >> 0x10);
      if (lVar9 == 0) {
        puVar2 = (undefined2 *)((int)*local_18 + 0x14);
        lVar9 = (*(code *)*puVar2)();
        local_8 = (uint)((ulong)lVar9 >> 0x10);
        if (lVar9 == 0) {
          puVar2 = (undefined2 *)((int)*local_18 + 0xc);
          lVar9 = (*(code *)*puVar2)((uint *)&UINT_1628_1580,(undefined4 *)local_18,
                                     (int)((ulong)local_18 >> 0x10),1,&local_14);
          if (lVar9 != 0) goto LAB_1600_d124;
          puVar2 = (undefined2 *)((int)*local_14 + 0x18);
          lVar9 = (*(code *)*puVar2)();
          local_8 = (uint)((ulong)lVar9 >> 0x10);
          if (lVar9 == 0) {
            if (param_2 == 0 && param_1 == (char *)0x0) {
LAB_1600_d10d:
              local_8 = 0;
              puVar2 = (undefined2 *)((int)*local_14 + 8);
              (*(code *)*puVar2)();
              local_14 = (undefined4 *)0x0;
              goto LAB_1600_d124;
            }
            puVar2 = (undefined2 *)((int)*local_14 + 0x10);
            lVar9 = (*(code *)*puVar2)();
            local_8 = (uint)((ulong)lVar9 >> 0x10);
            if (lVar9 == 0) {
              puVar2 = (undefined2 *)((int)*local_20 + 0x10);
              lVar9 = (*(code *)*puVar2)((uint *)&UINT_1628_1580,(undefined4 *)local_20,
                                         (int)((ulong)local_20 >> 0x10),local_c,0,0x104,param_1 + 1,
                                         param_2);
              if (lVar9 == 0) {
                pcVar5 = param_1 + 1;
                uVar4 = 0xffff;
                pcVar8 = pcVar5;
                do {
                  if (uVar4 == 0) break;
                  uVar4 = uVar4 - 1;
                  pcVar1 = pcVar8;
                  pcVar8 = pcVar8 + 1;
                } while (*pcVar1 != '\0');
                param_1[~uVar4] = '\0';
                uVar4 = 0xffff;
                do {
                  if (uVar4 == 0) break;
                  uVar4 = uVar4 - 1;
                  pcVar1 = pcVar5;
                  pcVar5 = pcVar5 + 1;
                } while (*pcVar1 != '\0');
                if (~uVar4 - 1 < 0x100) {
                  iVar6 = -1;
                  pcVar8 = param_1;
                  do {
                    pcVar8 = pcVar8 + 1;
                    if (iVar6 == 0) break;
                    iVar6 = iVar6 + -1;
                  } while (*pcVar8 != '\0');
                  *param_1 = ~(byte)iVar6 - 1;
                }
                else {
                  *param_1 = -1;
                }
                goto LAB_1600_d10d;
              }
            }
          }
        }
      }
    }
  }
  local_6 = lVar9;
  local_8 = (uint)((ulong)local_6 >> 0x10);
LAB_1600_d124:
  if (local_18 != (undefined4 *)0x0) {
    puVar2 = (undefined2 *)((int)*local_18 + 8);
    (*(code *)*puVar2)();
  }
  if (local_14 != (undefined4 *)0x0) {
    puVar2 = (undefined2 *)((int)*local_14 + 8);
    (*(code *)*puVar2)();
  }
  if (local_1c != (undefined4 *)0x0) {
    puVar2 = (undefined2 *)((int)*local_1c + 8);
    (*(code *)*puVar2)();
  }
  if (local_20 != (undefined4 *)0x0) {
    puVar2 = (undefined2 *)((int)*local_20 + 8);
    (*(code *)*puVar2)();
  }
  return local_6;
}


