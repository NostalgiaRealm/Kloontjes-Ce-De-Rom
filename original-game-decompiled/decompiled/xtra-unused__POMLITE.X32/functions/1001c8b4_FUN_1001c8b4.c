
/* ==== FUN_1001c8b4 @ 1001c8b4 ==== 
 * signature: uint __thiscall FUN_1001c8b4(void * this, CDC * param_1, int * param_2, uint param_3, uint param_4)
 * body: 1001c8b4-1001cbc5
 */

uint __thiscall FUN_1001c8b4(void *this,CDC *param_1,int *param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  uint uVar2;
  char *pcVar3;
  DWORD DVar4;
  int iVar5;
  uint uVar6;
  undefined2 extraout_var;
  uint uVar7;
  undefined2 extraout_var_00;
  int iVar8;
  int local_494 [256];
  tagTEXTMETRICA local_94;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  undefined1 local_3c [8];
  undefined1 local_34 [8];
  uint local_2c;
  void *local_28;
  int local_24;
  uint local_20;
  int local_1c;
  int local_18;
  int local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
  local_28 = this;
  uVar2 = GetWindowLongA(*(HWND *)((int)this + 0x1c),-0x10);
  local_2c = (uint)((uVar2 & 0x80) == 0);
  uVar2 = FUN_1001ceb8((int)local_28);
  if (param_3 < uVar2) {
    pcVar3 = FUN_1001cdf2((int)local_28);
    if (uVar2 < param_4) {
      param_4 = uVar2;
    }
    GetTextMetricsA(*(HDC *)(param_1 + 8),&local_94);
    local_14 = local_94.tmExternalLeading + local_94.tmHeight;
    DVar4 = GetTabbedTextExtentA(*(HDC *)(param_1 + 8),&DAT_1002ab80,1,0,(INT *)0x0);
    iVar8 = *(int *)((int)local_28 + 0x34) * (int)(short)DVar4;
    iVar8 = iVar8 + (iVar8 >> 0x1f & 7U);
    local_1c = (int)((iVar8 >> 3) + (iVar8 >> 0x1f & 3U)) >> 2;
    GetCharWidthA(*(HDC *)(param_1 + 8),0,0xff,local_494);
    local_c = param_2[1];
    local_24 = param_2[2] - *param_2;
    local_18 = *(int *)param_1;
    (**(code **)(local_18 + 0x24))();
    iVar8 = FUN_1001781d(param_1,param_2);
    local_20 = (uint)(iVar8 == 1);
    uVar2 = param_3;
    do {
      local_8 = EndOfLine(pcVar3,param_4,uVar2);
      uVar6 = local_8;
      if (uVar2 == local_8) {
        iVar8 = local_c + local_14;
      }
      else if (local_2c == 0) {
        local_58 = local_c;
        local_5c = *param_2;
        iVar8 = local_14 + local_c;
        local_54 = param_2[2];
        local_50 = iVar8;
        if ((local_20 == 0) &&
           (iVar5 = (**(code **)(local_18 + 0x60))(&local_5c), uVar6 = local_8, iVar5 != 0)) {
          uVar6 = ClipLine(param_1,local_494,local_24,local_1c,pcVar3,uVar2,local_8);
          if (uVar6 < local_8) {
            if ((*(byte *)((int)&DAT_1002adf0 + (byte)pcVar3[uVar6] + 1) & 4) != 0) {
              uVar6 = uVar6 + 1;
            }
            uVar6 = uVar6 + 1;
          }
          (**(code **)(local_18 + 0x6c))
                    (local_34,local_5c,local_c,pcVar3 + uVar2,uVar6 - uVar2,1,&local_1c,local_5c);
          uVar6 = local_8;
        }
      }
      else {
        do {
          uVar6 = ClipLine(param_1,local_494,local_24,local_1c,pcVar3,uVar2,local_8);
          local_10 = uVar6;
          if (uVar6 != local_8) {
            for (; uVar2 < uVar6; uVar6 = uVar6 - 1) {
              if (DAT_1002b214 < 2) {
                uVar7 = *(ushort *)(PTR_DAT_1002b008 + pcVar3[uVar6] * 2) & 8;
              }
              else {
                uVar1 = FUN_1000cc00((int)pcVar3[uVar6],8);
                uVar7 = CONCAT22(extraout_var,uVar1);
              }
              if (uVar7 != 0) break;
            }
            if (uVar2 == uVar6) {
              uVar6 = local_10;
            }
          }
          local_48 = local_c;
          local_4c = *param_2;
          local_44 = param_2[2];
          local_40 = local_14 + local_c;
          local_10 = local_40;
          if ((local_20 == 0) && (iVar8 = (**(code **)(local_18 + 0x60))(&local_4c), iVar8 != 0)) {
            (**(code **)(local_18 + 0x6c))
                      (local_3c,local_4c,local_c,pcVar3 + uVar2,uVar6 - uVar2,1,&local_1c,local_4c);
          }
          local_c = local_10;
          if (uVar6 < local_8) {
            do {
              if (DAT_1002b214 < 2) {
                uVar2 = *(ushort *)(PTR_DAT_1002b008 + pcVar3[uVar6] * 2) & 8;
              }
              else {
                uVar1 = FUN_1000cc00((int)pcVar3[uVar6],8);
                uVar2 = CONCAT22(extraout_var_00,uVar1);
              }
            } while ((uVar2 != 0) && (uVar6 = uVar6 + 1, uVar6 < local_8));
          }
          iVar8 = local_c;
        } while ((uVar6 < local_8) && (uVar2 = uVar6, (int)(local_14 + local_10) <= param_2[3]));
      }
      local_8 = uVar6;
      local_c = iVar8;
      uVar2 = FUN_1001c56f((int)pcVar3,param_4,local_8);
    } while ((uVar2 < param_4) && (local_14 + local_c <= param_2[3]));
    (**(code **)(local_18 + 0x28))(0xffffffff);
    FUN_1001ce95((int)local_28);
    param_2[3] = local_c;
  }
  return uVar2;
}


