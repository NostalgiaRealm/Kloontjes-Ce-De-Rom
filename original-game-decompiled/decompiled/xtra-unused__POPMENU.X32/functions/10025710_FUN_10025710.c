
/* ==== FUN_10025710 @ 10025710 ==== 
 * signature: undefined __thiscall FUN_10025710(void * this, undefined4 * param_1, undefined4 param_2, short param_3, int param_4, undefined4 param_5, int * param_6, undefined4 param_7)
 * body: 10025710-100257c1
 */

void __thiscall
FUN_10025710(void *this,undefined4 *param_1,undefined4 param_2,short param_3,int param_4,
            undefined4 param_5,int *param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_15c [4];
  undefined4 local_158;
  int local_154;
  int local_150;
  byte local_14c [256];
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  undefined1 local_34 [16];
  uint local_24;
  undefined1 local_20 [16];
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_10025bec;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_154 = -0x7ffbf821;
  local_150 = 0;
  local_24 = CONCAT22(local_24._2_2_,param_3 + -1);
  local_44 = param_4 + 8;
  (**(code **)(*(int *)*param_1 + 0x24))(*param_1,param_2,local_14c,0x100);
  if (*(int *)((int)this + 4) == 0) {
    puVar2 = FUN_10002d20(local_15c,0xffffe0ba);
    local_8 = 0;
    local_158 = *puVar2;
    __CxxThrowException_8(&local_158,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_10025be0();
  }
  else {
    local_3c = FUN_1000dea4(*(undefined4 **)((int)this + 4));
    local_150 = FUN_1000de35(*(int *)((int)this + 4));
    local_40 = 0;
    if (local_3c != 0) {
      iVar1 = FUN_10016b00(local_14c,(byte *)(local_150 + 4),0);
      if (iVar1 != 0) {
        if ((*(int *)(local_150 + 0x108 + local_40 * 0x11c) != *param_6) &&
           (*(int *)(local_150 + 0x108 + local_40 * 0x11c) != 1)) {
          local_154 = 0x800407df;
          FUN_10025b28();
          return;
        }
        if ((uint)*(ushort *)(local_150 + 0x104 + local_40 * 0x11c) != (local_24 & 0xffff)) {
          FUN_10025909();
          return;
        }
        local_154 = 0;
        for (local_48 = 0; local_48 < (int)(local_24 & 0xffff); local_48 = local_48 + 1) {
          (**(code **)(*(int *)*param_1 + 0x28))(*param_1,local_48 * 8 + local_44,&local_4c);
          if (*(int *)(local_48 * 4 + local_40 * 0x11c + 0x10c + local_150) != local_4c) {
            switch(*(undefined4 *)(local_48 * 4 + local_40 * 0x11c + 0x10c + local_150)) {
            case 1:
              local_154 = -0x7ffbf827;
              break;
            case 2:
              local_154 = -0x7ffbf826;
              break;
            case 3:
              local_154 = -0x7ffbf824;
              break;
            default:
              local_154 = -0x7ffbf811;
              break;
            case 6:
              local_154 = -0x7ffbf825;
              break;
            case 8:
              local_154 = -0x7ffbf823;
              break;
            case 9:
              local_154 = -0x7ffbf822;
            }
          }
        }
        if (local_154 == 0) {
          FUN_10025e60(param_1,local_24 & 0xffff,local_44,local_40 * 0x11c + local_150 + 0x10c,
                       (int)local_20);
          FUN_10016527((int)local_34,local_40 * 0x11c + local_150 + 0x10c,0x10,0);
          local_38 = *(undefined4 *)(local_150 + local_40 * 0x11c);
          FUN_10025b28();
          return;
        }
      }
      FUN_100257c2();
      return;
    }
    FUN_1000de5c(*(int *)((int)this + 4));
    if (local_154 == 0) {
      local_154 = (**(code **)(*(int *)this + 4))
                            (param_1,local_38,local_20,local_24 & 0xffff,local_34,*param_6,param_5,
                             param_7);
      FUN_10025eec((int)local_34,(int)local_20);
    }
  }
  FUN_10025bf6();
  return;
}


