
/* ==== FUN_13c8_0056 @ 13c8:0056 ==== 
 * signature: int __stdcall16far FUN_13c8_0056(undefined4 * param_1, int param_2, undefined4 * param_3)
 * body: 13c8:0056-13c8:00a0;13c8:00a2-13c8:013e;13c8:0140-13c8:01c8;13c8:01ca-13c8:0244;13c8:0246-13c8:028c;13c8:028e-13c8:02b1
 */

int __stdcall16far FUN_13c8_0056(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  undefined2 unaff_SS;
  undefined1 local_118;
  undefined1 local_117;
  byte local_116;
  byte local_115 [261];
  uint *local_10;
  undefined4 *local_c;
  int local_8;
  int local_6;
  uint local_4;
  
  local_c = (undefined4 *)
            *(long *)(*(int *)((int)*(undefined4 *)*param_3 + param_2 * 0x18 + 8) * 0x168 +
                      *DAT_1628_0bea + -0x1a);
  if (local_c == (undefined4 *)0x0) {
    *param_1 = 0;
  }
  else {
    local_10 = FUN_1120_066a(0,0,0,4);
    if ((int)((ulong)local_10 >> 0x10) == 0 && (uint *)local_10 == (uint *)0x0) {
      return -0x6c;
    }
    local_8 = 0;
    if (0 < *(long *)((int)*local_c + 8)) {
      local_6 = 0;
      do {
        iVar3 = *(int *)((int)*local_c + local_6 + 0x14);
        if (iVar3 < 1) {
          pbVar1 = *(byte **)*(undefined4 *)((int)*local_c + local_6 + 0x16);
          if (pbVar1 == (byte *)0x0) {
            FUN_1608_2962(0x104,(char *)CONCAT22(unaff_SS,&local_116),(char *)0x2eda,
                          (uint *)&UINT_1628_1620);
          }
          else {
            FUN_1170_05a2((undefined2 *)&local_116,unaff_SS,(byte *)pbVar1,
                          (int)((ulong)pbVar1 >> 0x10));
          }
          local_118 = (undefined1)((uint)-iVar3 >> 8);
          uVar5 = (uint)(byte)-(char)iVar3;
LAB_13c8_01ec:
          local_117 = (undefined1)uVar5;
        }
        else {
          iVar4 = iVar3 * 0x168;
          iVar2 = FUN_1180_021c((long *)(*DAT_1628_0bea + iVar4 + -0x13a),((int *)DAT_1628_0bea)[1])
          ;
          if (((char)iVar2 == '\0') ||
             (*(int *)((int)*(undefined4 *)DAT_1628_0bea + iVar4 + -0x132) != 0)) {
            FUN_1608_3190(0x104,(byte *)CONCAT22(unaff_SS,&local_116),
                          (long *)CONCAT22((int)((ulong)*(undefined4 *)DAT_1628_0bea >> 0x10),
                                           (long *)((int)*(undefined4 *)DAT_1628_0bea + iVar4 +
                                                   -0x13a)));
          }
          else {
            FUN_1608_2962(0x104,(char *)CONCAT22(unaff_SS,&local_116),(char *)0x2ee4,
                          (uint *)&UINT_1628_1620);
          }
          if (*(char *)((int)*(undefined4 *)DAT_1628_0bea + iVar4 + 0x12) == '\0') {
            local_4 = iVar3;
            uVar5 = FUN_1238_025e(0,iVar3,param_3);
            if ((int)uVar5 < 1) {
              uVar5 = 1;
            }
            local_118 = (undefined1)(uVar5 >> 8);
            goto LAB_13c8_01ec;
          }
          local_117 = 0;
          local_118 = 0;
        }
        if (local_116 == 0xff) {
          pbVar6 = local_115;
          uVar5 = 0xffff;
          do {
            if (uVar5 == 0) break;
            uVar5 = uVar5 - 1;
            pbVar1 = pbVar6;
            pbVar6 = pbVar6 + 1;
          } while (*pbVar1 != 0);
          local_4 = ~uVar5 - 1;
        }
        else {
          local_4 = (uint)local_116;
        }
        FUN_15c0_b53a(local_4,(byte *)CONCAT22(unaff_SS,local_115),
                      (byte *)CONCAT22(unaff_SS,local_115));
        if (local_116 == 0xff) {
          pbVar6 = local_115;
          uVar5 = 0xffff;
          do {
            if (uVar5 == 0) break;
            uVar5 = uVar5 - 1;
            pbVar1 = pbVar6;
            pbVar6 = pbVar6 + 1;
          } while (*pbVar1 != 0);
          local_4 = ~uVar5 - 1;
        }
        else {
          local_4 = (uint)local_116;
        }
        iVar3 = FUN_11b8_0918((long)(int)(local_4 + 4),(undefined2 *)CONCAT22(unaff_SS,&local_118),
                              local_8,(int *)local_10);
        if (iVar3 != 0) {
          return iVar3;
        }
        local_6 = local_6 + 6;
        local_8 = local_8 + 1;
      } while ((long)local_8 < *(long *)((int)*local_c + 8));
    }
    FUN_1120_0790((undefined4 *)(uint *)local_10,(int)((ulong)local_10 >> 0x10));
    *param_1 = local_10;
  }
  return 0;
}


