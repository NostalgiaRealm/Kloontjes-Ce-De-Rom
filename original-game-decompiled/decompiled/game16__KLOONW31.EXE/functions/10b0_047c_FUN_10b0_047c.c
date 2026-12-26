
/* ==== FUN_10b0_047c @ 10b0:047c ==== 
 * signature: undefined __stdcall16far FUN_10b0_047c(int * param_1, undefined2 param_2, int param_3)
 * body: 10b0:047c-10b0:0586;10b0:0588-10b0:0782;10b0:0784-10b0:07cf
 */

void __stdcall16far FUN_10b0_047c(int *param_1,undefined2 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  undefined2 *puVar6;
  undefined2 unaff_SS;
  int iVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined1 local_34 [14];
  undefined2 local_26;
  undefined2 local_24;
  int local_22;
  int local_20;
  long local_1e;
  long local_1a;
  undefined2 local_16 [2];
  int local_12;
  int local_10;
  int local_e;
  undefined4 local_c;
  uint local_8;
  undefined1 uStack_6;
  undefined1 uStack_5;
  int iStack_4;
  
  if (DAT_1628_0f5e < param_3 + 0x21) {
    unaff_CS = 0x12c0;
    FUN_12c0_048c(param_3 + 0x21);
  }
  if ((DAT_1628_0f72 == 0) || (DAT_1628_2c46 != 0)) {
    uVar9 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
    uVar8 = (undefined2)((ulong)DAT_1628_0f56 >> 0x10);
    if ((*DAT_1628_0f7e & 0x40) != 0) {
      EXTTEXTOUT(unaff_CS,(int)DAT_1628_0f5a,(int)((ulong)DAT_1628_0f5a >> 0x10),param_3,
                 (int)DAT_1628_0f56,uVar8,0,0,0,*(undefined4 *)((byte *)DAT_1628_0f7e + 0x2e));
      return;
    }
    TEXTOUT(unaff_CS,param_3,(int)DAT_1628_0f56,uVar8,*(undefined4 *)((byte *)DAT_1628_0f7e + 0x2e))
    ;
  }
  else {
    local_26 = 0;
    local_24 = 0;
    local_22 = param_1[3] - param_1[1];
    local_20 = param_1[2] - *param_1;
    uVar9 = 0;
    local_10 = GETDC();
    if (local_10 != 0) {
      iStack_4 = CREATECOMPATIBLEDC(0x1778,local_10,uVar9);
      if (iStack_4 != 0) {
        uVar9 = 0x1778;
        iVar2 = CREATEBITMAP(0x1778,0,0,1,1,local_20);
        if (iVar2 != 0) {
          uVar9 = SELECTOBJECT(0x1778,iVar2);
          uStack_6 = (undefined1)uVar9;
          uStack_5 = (undefined1)((uint)uVar9 >> 8);
          puVar6 = &local_26;
          uVar8 = 0;
          uVar9 = GETSTOCKOBJECT(0x1778,0,puVar6);
          FILLRECT(0x1778,uVar9,uVar8,puVar6);
          SETBKCOLOR(0x1778,0xffff,0xff);
          SETTEXTCOLOR(0x1778,0,0);
          local_8 = SELECTOBJECT(0x1778,*(undefined2 *)((byte *)DAT_1628_0f7e + 0xf0));
          uVar9 = (undefined2)((ulong)DAT_1628_0f56 >> 0x10);
          if ((*DAT_1628_0f7e & 0x40) == 0) {
            TEXTOUT(0x1778,param_3,(int)DAT_1628_0f56,uVar9,1,1);
          }
          else {
            EXTTEXTOUT(0x1778,(int)DAT_1628_0f5a,(int)((ulong)DAT_1628_0f5a >> 0x10),param_3,
                       (int)DAT_1628_0f56,uVar9,0,0,2,1,1);
          }
          SELECTOBJECT(0x1778,local_8);
          SELECTOBJECT(0x1778,CONCAT11(uStack_5,uStack_6));
          uVar9 = 0x1778;
          iVar4 = iVar2;
          iVar3 = GETOBJECT(0x1778,local_34,unaff_SS,0xe);
          if (iVar3 != 0) {
            uVar9 = 0x12b0;
            iVar3 = FUN_12b0_1d96((undefined2 *)CONCAT22(unaff_SS,local_16),
                                  (int *)CONCAT22(unaff_SS,&local_12),local_34,
                                  CONCAT22(iVar2,unaff_SS));
            if (iVar3 != 0) {
              uVar9 = local_16[1];
              iVar3 = local_16[0];
              *(undefined1 *)(iVar3 + 0x2a) = 0;
              *(undefined1 *)(iVar3 + 0x29) = 0;
              *(undefined1 *)(iVar3 + 0x28) = 0;
              *(undefined1 *)(iVar3 + 0x2e) = 0xff;
              *(undefined1 *)(iVar3 + 0x2d) = 0xff;
              *(undefined1 *)(iVar3 + 0x2c) = 0xff;
              iVar7 = iStack_4;
              GETDIBITS(0x12b0,0,iVar3,uVar9,0,0,local_20,0,iVar2);
              iVar3 = 0x1778;
              puVar6 = (undefined2 *)&DAT_1628_1078;
              local_e = FUN_1078_031e(*(ulong *)(local_16[0] + 0x14),2);
              if (local_e != 0) {
                local_c = GLOBALLOCK((undefined2 *)&DAT_1628_1078,local_e,iVar7,iVar4);
                iVar2 = GETDIBITS(0x1778,0,local_16[0],local_16[1],local_c,local_20,0,iVar2);
                uVar9 = 0x1778;
                if (iVar2 != 0) {
                  uVar8 = 0x1358;
                  FUN_1358_0954(&local_1e,unaff_SS,&local_1a,unaff_SS);
                  if (local_1a != 0) {
                    uVar8 = 0x1778;
                    STRETCHDIBITS(0x1358,(int)local_1a,(int)((ulong)local_1a >> 0x10),0,local_16[0],
                                  local_16[1],(int)local_c,(int)((ulong)local_c >> 0x10),local_20,
                                  local_22,0,0,local_20,local_22,(int)*(undefined4 *)param_1,
                                  (int)((ulong)*(undefined4 *)param_1 >> 0x10));
                  }
                  uVar9 = uVar8;
                  if (local_1e != 0) {
                    uVar9 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
                    uVar1 = *(undefined4 *)((byte *)DAT_1628_0f7e + 0xf2);
                    local_8 = (uint)uVar1;
                    uStack_6 = (undefined1)((ulong)uVar1 >> 0x10);
                    uStack_5 = (undefined1)((ulong)uVar1 >> 0x18);
                    if (((*(uint *)((byte *)DAT_1628_0f7e + 0xf4) & 0x10ff) == 0x10ff) ||
                       (((uint)((ulong)uVar1 >> 0x10) & 0x100) == 0x100)) {
                      iVar2 = (local_8 & 0xff) * 4;
                      uVar9 = (undefined2)((ulong)DAT_1628_0de2 >> 0x10);
                      iVar4 = iVar2 + (int)DAT_1628_0de2;
                      local_8 = CONCAT11(*(undefined1 *)(iVar4 + 5),
                                         *(undefined1 *)((int)DAT_1628_0de2 + iVar2 + 4));
                      uStack_6 = *(undefined1 *)(iVar4 + 6);
                      uStack_5 = 0;
                    }
                    uVar5 = local_16[1];
                    iVar2 = local_16[0];
                    *(undefined1 *)(iVar2 + 0x2a) = (char)local_8;
                    *(undefined1 *)(iVar2 + 0x29) = (char)(local_8 >> 8);
                    *(undefined1 *)(iVar2 + 0x28) = uStack_6;
                    uVar9 = 0x1778;
                    STRETCHDIBITS(uVar8,(int)local_1e,(int)((ulong)local_1e >> 0x10),0,iVar2,uVar5,
                                  (int)local_c,(int)((ulong)local_c >> 0x10),local_20,local_22,0,0,
                                  local_20,local_22,(int)*(undefined4 *)param_1,
                                  (int)((ulong)*(undefined4 *)param_1 >> 0x10));
                  }
                }
                iVar3 = local_e;
                GLOBALUNLOCK(uVar9,local_e);
                puVar6 = (undefined2 *)0x10c0;
                FUN_10c0_056a(local_e);
              }
              GLOBALUNLOCK(puVar6,local_12,iVar3);
              uVar9 = 0x10c0;
              FUN_10c0_056a(local_12);
            }
          }
        }
        DELETEDC(uVar9,iStack_4);
      }
      RELEASEDC(0x1778,local_10);
      return;
    }
  }
  return;
}


