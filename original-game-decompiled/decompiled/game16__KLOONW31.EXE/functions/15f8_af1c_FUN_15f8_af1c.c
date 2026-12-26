
/* ==== FUN_15f8_af1c @ 15f8:af1c ==== 
 * signature: undefined __stdcall16far FUN_15f8_af1c(undefined4 * param_1)
 * body: 15f8:af1c-15f8:b0f4;15f8:b0f6-15f8:b188;15f8:b18a-15f8:b1c2
 */

void __stdcall16far FUN_15f8_af1c(undefined4 *param_1)

{
  char *pcVar1;
  undefined4 *puVar2;
  int *piVar3;
  bool bVar4;
  uint *puVar5;
  undefined2 uVar6;
  undefined3 extraout_var;
  uint uVar7;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  undefined2 extraout_DX_01;
  undefined2 extraout_DX_02;
  undefined2 extraout_DX_03;
  int iVar8;
  char *pcVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  byte local_534;
  char local_533 [260];
  char acStack_42f [263];
  byte local_328 [262];
  byte local_222;
  char local_221;
  byte local_11c;
  char local_11b [261];
  int local_16;
  int local_14;
  uint local_12;
  uint *local_10;
  long local_c;
  int local_8;
  uint local_6;
  uint local_4;
  
  local_10 = (uint *)0x0;
  FUN_1568_00ee();
  FUN_10c8_009e((long *)CONCAT22((int)((ulong)DAT_1628_2592 >> 0x10),
                                 (long *)((int)DAT_1628_2592 + 0xa6)));
  FUN_15f8_d8f6((long *)((int)DAT_1628_2592 + 0xaa),(int)((ulong)DAT_1628_2592 >> 0x10));
  uVar6 = extraout_DX;
  puVar5 = FUN_15f8_d89c();
  uVar10 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  iVar8 = (int)DAT_1628_2592;
  *(undefined2 *)(iVar8 + 0xaa) = puVar5;
  *(undefined2 *)(iVar8 + 0xac) = uVar6;
  if (*(long *)((int)DAT_1628_2592 + 0xaa) != 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_1260_009e(0x1080002,(byte *)CONCAT22(unaff_SS,&local_11c));
      if (local_11c == 0xff) {
        pcVar9 = local_11b;
        uVar7 = 0xffff;
        do {
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          pcVar1 = pcVar9;
          pcVar9 = pcVar9 + 1;
        } while (*pcVar1 != '\0');
        local_12 = ~uVar7 - 1;
      }
      else {
        local_12 = (uint)local_11c;
      }
      local_8 = 1;
      uVar6 = extraout_DX_00;
      if (0 < *(int *)((int)*param_1 + 0x5e)) {
LAB_15f8_afc5:
        FUN_15d0_9fee(local_8 + -1,param_1,(char *)&local_222,unaff_SS);
        FUN_1568_06fc((char *)CONCAT22(unaff_SS,local_328),local_12,1,
                      (byte *)CONCAT22(unaff_SS,&local_222));
        uVar6 = extraout_DX_01;
        bVar4 = FUN_1188_017c(local_328,unaff_SS,&local_11c,unaff_SS);
        if ((int)CONCAT31(extraout_var,bVar4) == 0) {
          FUN_1568_0672(local_12,1,(byte *)CONCAT22(unaff_SS,&local_222));
          FUN_15d0_a0b8((byte *)CONCAT22(unaff_SS,&local_222));
          if (local_221 == '@') {
            local_221 = '\x14';
          }
          local_14 = 1;
          puVar2 = (undefined4 *)*(undefined4 *)((int)DAT_1628_2592 + 0xaa);
          uVar6 = FUN_1240_0000((undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
          iVar8 = (uint)(byte)((char)uVar6 + 0x60) << 8;
          local_c = FUN_1568_0000();
          if (local_c == 0) {
            return;
          }
          local_10 = FUN_15f8_d9d4(iVar8,local_c);
          piVar3 = (int *)*(undefined4 *)((int)DAT_1628_2592 + 0xaa);
          FUN_15f8_d9ae((uint *)local_10,(int)((ulong)local_10 >> 0x10),(int *)piVar3,
                        (int)((ulong)piVar3 >> 0x10));
          uVar6 = extraout_DX_02;
          FUN_1568_012e((int)&local_222,unaff_SS,0,(int)local_c,(int)((ulong)local_c >> 0x10));
          local_16 = iVar8;
        }
        else if (local_10 != (uint *)0x0) {
          FUN_15f8_adb6((char *)CONCAT22(unaff_SS,&local_534),
                        (char *)CONCAT22(unaff_SS,acStack_42f + 1),
                        *(int *)(local_8 * 2 + (int)*param_1 + 0x5e),param_1,
                        (byte *)CONCAT22(unaff_SS,&local_222));
          local_4 = 2;
          iVar8 = 2;
          do {
            if (acStack_42f[1] == 0xff) {
              pcVar9 = acStack_42f + 2;
              uVar7 = 0xffff;
              do {
                if (uVar7 == 0) break;
                uVar7 = uVar7 - 1;
                pcVar1 = pcVar9;
                pcVar9 = pcVar9 + 1;
              } while (*pcVar1 != '\0');
              uVar7 = ~uVar7 - 1;
              local_6 = uVar7;
            }
            else {
              uVar7 = (uint)(byte)acStack_42f[1];
            }
            if ((int)uVar7 < iVar8) goto LAB_15f8_b116;
            if ((acStack_42f[iVar8 + 1] == -0x3d) && (acStack_42f[iVar8] == '!')) {
              acStack_42f[iVar8 + 1] = '\x12';
            }
            iVar8 = iVar8 + 1;
          } while( true );
        }
        goto LAB_15f8_b171;
      }
    }
LAB_15f8_b18a:
    puVar5 = FUN_1568_006e();
    uVar10 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
    iVar8 = (int)DAT_1628_2592;
    *(undefined2 *)(iVar8 + 0xa6) = puVar5;
    *(undefined2 *)(iVar8 + 0xa8) = uVar6;
    FUN_1600_3f1a();
    *(undefined1 *)0x7970 = 1;
    *(undefined2 *)0x7972 = *(undefined2 *)((int)DAT_1628_2592 + 0x804);
  }
  return;
LAB_15f8_b116:
  FUN_1568_000a((byte *)CONCAT22(unaff_SS,acStack_42f + 1),local_14 + local_16);
  if (local_534 == 0xff) {
    pcVar9 = local_533;
    uVar7 = 0xffff;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar1 = pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (*pcVar1 != '\0');
    local_4 = ~uVar7 - 1;
  }
  else {
    local_4 = (uint)local_534;
  }
  FUN_15f8_da3a(local_4 + 1,CONCAT22(local_533,(int)(local_4 + 1) >> 0xf),
                CONCAT22(local_14 + -1,unaff_SS),(int *)local_10);
  local_14 = local_14 + 1;
  uVar6 = extraout_DX_03;
LAB_15f8_b171:
  local_8 = local_8 + 1;
  if (*(int *)((int)*param_1 + 0x5e) < local_8) goto LAB_15f8_b18a;
  goto LAB_15f8_afc5;
}


