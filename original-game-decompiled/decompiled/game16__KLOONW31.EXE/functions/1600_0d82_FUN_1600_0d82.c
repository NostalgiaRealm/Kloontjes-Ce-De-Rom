
/* ==== FUN_1600_0d82 @ 1600:0d82 ==== 
 * signature: undefined4 __stdcall16far FUN_1600_0d82(uint * param_1, long param_2)
 * body: 1600:0d82-1600:0e4a;1600:0e4c-1600:0e90;1600:0e92-1600:0eb6;1600:0eb8-1600:0ee0;1600:0ee2-1600:0fb8;1600:0fba-1600:0fd6;1600:0fd8-1600:101b
 */

/* WARNING: Removing unreachable block (ram,0x16000ea4) */

undefined4 __stdcall16far FUN_1600_0d82(uint *param_1,long param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  bool bVar4;
  uint local_a;
  int iStack_8;
  char local_5;
  char local_4;
  
  uVar3 = DAT_1620_4660._2_2_;
  iVar2 = (int)DAT_1620_4660;
  local_a = 0;
  iStack_8 = 0;
  if (param_2 == 0x49) {
    if (DAT_1620_4619 == '\0') {
      FUN_1100_026c();
      goto LAB_1600_1011;
    }
    local_a = FUN_1038_0808((undefined4 *)(uint *)param_1,param_1._2_2_);
    local_a = local_a & 0xff;
    iStack_8 = 0;
    if (*(char *)((int)DAT_1628_2592 + 0x7e3) == '\0') goto LAB_1600_1011;
    FUN_1100_02d6();
    DAT_1628_0b1c = 1;
    local_a = 1;
  }
  else {
    if (param_2 != 0x16) {
      if (param_2 == 0x1d) {
        FUN_1018_111a('\x01');
        if (((ulong)param_1 & 0x10000) != 0) {
          FUN_1218_06c0(*(undefined4 *)0x4660);
        }
      }
      else if (param_2 == 0x15) {
        FUN_15f8_fe5e((undefined4 *)param_1);
      }
      else if (param_2 == 0x17) {
        if ((long)param_1 < 1) {
          *(undefined1 *)((int)DAT_1620_4660 + 0xfc6) = param_1._0_1_;
        }
        else {
          *(undefined2 *)((int)DAT_1620_4660 + 0x5f1e) = (uint *)param_1;
        }
      }
      else if (param_2 == 0x18) {
        FUN_1600_0c04((long)param_1,CONCAT22(DAT_1620_4660._2_2_,(int)DAT_1620_4660));
      }
      else if (param_2 == 0x12) {
        local_4 = '\0';
        local_5 = '\0';
        bVar4 = ((ulong)param_1 & 0x20000) == 0;
        if ((((ulong)param_1 & 0x10000) != 0) && (local_5 = '\x01', bVar4)) {
          bVar4 = false;
          local_4 = '\x01';
        }
        FUN_1078_014c(local_5,local_4,(int)(uint *)param_1);
        if ((bVar4) && (((ulong)param_1 & 0x40000) == 0)) {
          iVar1 = iVar2 + 0xfa8;
          FUN_1430_09ec(4,iVar1,uVar3);
          FUN_1430_09ec(3,iVar1,uVar3);
          FUN_1018_111a('\x01');
        }
        *(undefined1 *)(iVar2 + 0x5f33) = 0;
      }
      else if (param_2 != 0x2d) {
        if (param_2 == 0x2f) {
          if (*(char *)0x4619 != '\0') {
            FUN_14c0_0a5e(0xffff,'\0',param_1);
          }
        }
        else if (param_2 == 0x30) {
          DAT_1628_271a = param_1;
        }
        else {
          if (param_2 == 0x48) {
            local_a = FUN_1600_0c66((undefined4 *)(uint *)param_1,param_1._2_2_);
          }
          else {
            if (param_2 != 0x4b) {
              if (param_2 == 0x4d) {
                FUN_1610_1b40((byte *)param_1);
              }
              else {
                FUN_1600_01d2(param_1,param_2);
              }
              goto LAB_1600_1011;
            }
            local_a = FUN_1610_1aee(param_1);
          }
          iStack_8 = (int)local_a >> 0xf;
        }
      }
      goto LAB_1600_1011;
    }
    if (param_1 == (uint *)0x0) {
      if (DAT_1620_7952 != '\0') goto LAB_1600_1011;
      local_a = FUN_1100_026c();
    }
    else {
      if (((param_1 != (uint *)0x4) && (param_1 != (uint *)0x2)) && (param_1 != (uint *)0x1))
      goto LAB_1600_1011;
      FUN_1600_0ac6((long)param_1);
      local_a = FUN_1030_0044((int)*(undefined4 *)0x4660,(int)((ulong)*(undefined4 *)0x4660 >> 0x10)
                             );
    }
    local_a = local_a & 0xff;
  }
  iStack_8 = 0;
LAB_1600_1011:
  return CONCAT22(iStack_8,local_a);
}


