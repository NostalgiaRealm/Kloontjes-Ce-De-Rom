
/* ==== FUN_15e0_c52e @ 15e0:c52e ==== 
 * signature: undefined __stdcall16far FUN_15e0_c52e(undefined4 * param_1, undefined2 param_2)
 * body: 15e0:c52e-15e0:c722;15e0:c724-15e0:c788
 */

void __stdcall16far FUN_15e0_c52e(undefined4 *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined2 uVar5;
  int unaff_SS;
  int local_340;
  byte local_33e [262];
  int local_238;
  byte local_236 [262];
  int local_130;
  int local_12c;
  byte local_12a;
  undefined4 local_128;
  undefined2 local_124;
  int local_1e [2];
  int local_1a;
  int local_18;
  int local_16;
  undefined4 local_14;
  undefined2 local_e;
  long local_c;
  long local_8;
  byte local_3;
  
  local_8 = 0;
  local_c = FUN_1068_03d0(*(undefined4 *)*param_1);
  iVar3 = FUN_1198_05ae('\0',*(undefined2 **)*param_1);
  if (iVar3 == 0) {
    FUN_1010_03d6(&local_18,unaff_SS,*(undefined2 **)*param_1);
    local_14 = **(undefined4 **)*param_1;
    if (0 < local_c) {
      do {
        FUN_1120_0bea(0x21c,(int *)CONCAT22(unaff_SS,&local_340));
        local_12a = 1;
        local_8 = FUN_15e0_d04c(&local_340,unaff_SS,local_c,local_8,local_14);
        if (local_12c == 0) {
          if (local_238 == 2) {
            if (local_130 == 3) {
              uVar4 = FUN_15e0_d234((int *)CONCAT22(unaff_SS,local_1e),&local_1a,unaff_SS,local_340,
                                    (byte *)CONCAT22(unaff_SS,local_33e),
                                    (undefined4 *)*(undefined4 *)((int)*param_1 + 4));
              if ((char)uVar4 != '\0') {
                FUN_11d8_0000((int *)CONCAT22(unaff_SS,&local_16),
                              (byte *)CONCAT22(unaff_SS,local_236));
                if (local_16 == 0) {
                  FUN_12a0_06ec((undefined1 *)&local_124,unaff_SS,0);
                  *(undefined1 *)((int)&local_124 + (local_124 & 0xff) + 1) = 0;
                  iVar3 = FUN_1178_0d76(local_236,unaff_SS,(byte *)&local_124,unaff_SS);
                  if ((char)iVar3 == '\0') goto LAB_15e0_c751;
                }
                uVar5 = (undefined2)((ulong)*param_1 >> 0x10);
                iVar3 = (int)*param_1;
                puVar1 = (undefined4 *)*(undefined2 *)(iVar3 + 8);
                local_e = *(undefined2 *)(iVar3 + 10);
                *(int *)((int)*puVar1 + local_1e[0] * 8) = local_16;
                *(uint *)((int)*puVar1 + local_1e[0] * 8 + 2) = (uint)local_12a;
                if (*(long *)((int)*puVar1 + local_1e[0] * 8 + 4) == 0) {
                  if (local_128 != (long *)0x0) {
                    FUN_1120_082c((long *)local_128,(int)((ulong)local_128 >> 0x10));
                  }
                  uVar5 = (undefined2)((ulong)*puVar1 >> 0x10);
                  iVar3 = (int)*puVar1 + local_1e[0] * 8;
                  *(undefined2 *)(iVar3 + 4) = (long *)local_128;
                  *(undefined2 *)(iVar3 + 6) = local_128._2_2_;
LAB_15e0_c6e1:
                  local_128 = (long *)0x0;
                }
              }
            }
            else if (local_130 == 2) {
              uVar5 = (undefined2)((ulong)*param_1 >> 0x10);
              iVar3 = (int)*param_1;
              if (*(int *)(iVar3 + 0x12) == 0 && *(int *)(iVar3 + 0x10) == 0) {
                *(undefined4 *)((int)*param_1 + 0x10) = local_128;
                *(int *)((int)*param_1 + 0xe) = local_340;
                goto LAB_15e0_c6e1;
              }
              uVar4 = 0x80;
              do {
                local_3 = *(byte *)((int)*local_128 + uVar4);
                if (local_3 != uVar4) {
                  uVar2 = *(undefined4 *)*(undefined4 *)((int)*param_1 + 0x10);
                  *(byte *)((int)uVar2 + uVar4) = local_3;
                }
                uVar4 = uVar4 + 1;
              } while ((int)uVar4 < 0x100);
            }
          }
LAB_15e0_c751:
          if (local_128 != (long *)0x0) {
            FUN_1058_0774(local_128);
          }
        }
      } while (local_8 < local_c);
    }
    FUN_1010_0404();
  }
  return;
}


