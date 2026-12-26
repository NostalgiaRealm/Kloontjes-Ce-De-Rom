
/* ==== FUN_1610_2176 @ 1610:2176 ==== 
 * signature: uint __stdcall16far FUN_1610_2176(char param_1, uint param_2, uint param_3, undefined4 param_4)
 * body: 1610:2176-1610:21c4;1610:21c6-1610:21d4;1610:21d6-1610:226c;1610:226e-1610:23f7
 */

uint __stdcall16far FUN_1610_2176(char param_1,uint param_2,uint param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  ulong uVar3;
  undefined3 extraout_var;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  bool bVar9;
  int local_32 [13];
  undefined4 local_18;
  ulong local_10;
  undefined2 *local_c;
  undefined4 local_8;
  int local_4;
  
  local_4 = 0;
  uVar3 = 0;
  local_c = (undefined2 *)0x0;
  if (0 < (int)param_3) {
    local_8 = (char *)CONCAT22(param_4._2_2_,(char *)(param_3 * 0x18 + (int)param_4 + 0xfa8));
    bVar4 = (byte)param_3;
    uVar8 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
    if (param_2 == 0x18) {
      uVar2 = param_4._2_2_;
      if ((int)param_3 < 0x80) {
        uVar2 = 1;
        uVar5 = 0;
        bVar4 = bVar4 & 0x1f;
        if ((param_3 & 0x1f) != 0) {
          do {
            bVar9 = CARRY2(uVar2,uVar2);
            uVar2 = uVar2 * 2;
            uVar5 = uVar5 * 2 + (uint)bVar9;
            bVar4 = bVar4 - 1;
          } while (bVar4 != 0);
        }
        iVar7 = ((int)(param_3 & 0xffe7) >> 3) + (int)param_4;
        uVar2 = uVar5 & *(uint *)(iVar7 + 0x549c) | uVar2 & *(uint *)(iVar7 + 0x549a);
        if (uVar2 == 0) goto LAB_1610_22de;
        bVar9 = true;
      }
      else {
LAB_1610_22de:
        bVar9 = false;
      }
      if (bVar9) {
        if ((*(uint *)((int)DAT_1628_2592 + 0x7b4) == param_3) && (DAT_1628_10b8 == 0x1d)) {
          uVar5 = FUN_1310_0ab4();
          uVar6 = (*(int *)0x7942 - *(int *)0x793a) - (uint)(*(uint *)0x7940 < *(uint *)0x7938);
          if ((uVar2 < uVar6) || ((uVar2 <= uVar6 && (uVar5 < *(uint *)0x7940 - *(uint *)0x7938))))
          goto LAB_1610_235a;
          local_4 = 0x20;
        }
        else {
LAB_1610_235a:
          local_4 = 0x1d;
        }
        local_c = &DAT_1620_7958;
        DAT_1628_10b8 = local_4;
      }
    }
    else if (param_2 < 0x19) {
      cVar1 = (char)param_2;
      if (cVar1 == '\b') {
        local_4 = 0x21;
      }
      else if (cVar1 < '\t') {
        if (cVar1 == '\x01') {
          uVar2 = param_4._2_2_;
          if ((int)param_3 < 0x80) {
            uVar2 = 1;
            uVar5 = 0;
            bVar4 = bVar4 & 0x1f;
            if ((param_3 & 0x1f) != 0) {
              do {
                bVar9 = CARRY2(uVar2,uVar2);
                uVar2 = uVar2 * 2;
                uVar5 = uVar5 * 2 + (uint)bVar9;
                bVar4 = bVar4 - 1;
              } while (bVar4 != 0);
            }
            iVar7 = ((int)(param_3 & 0xffe7) >> 3) + (int)param_4;
            uVar2 = uVar5 & *(uint *)(iVar7 + 0x549c) | uVar2 & *(uint *)(iVar7 + 0x549a);
            if (uVar2 == 0) goto LAB_1610_21dc;
            bVar9 = true;
          }
          else {
LAB_1610_21dc:
            bVar9 = false;
          }
          if (bVar9) {
            if ((*(uint *)((int)DAT_1628_2592 + 0x7b4) == param_3) && (DAT_1628_10b8 == 0x19)) {
              uVar5 = FUN_1310_0ab4();
              uVar6 = (*(int *)0x7942 - *(int *)0x793a) - (uint)(*(uint *)0x7940 < *(uint *)0x7938);
              if ((uVar2 < uVar6) ||
                 ((uVar2 <= uVar6 && (uVar5 < *(uint *)0x7940 - *(uint *)0x7938))))
              goto LAB_1610_2256;
              DAT_1628_10b8 = 0x1c;
            }
            else {
LAB_1610_2256:
              DAT_1628_10b8 = 0x19;
            }
            local_c = &DAT_1620_7958;
            local_4 = DAT_1628_10b8;
          }
        }
        else {
          if (cVar1 != '\x04') goto LAB_1610_236f;
          if ((int)param_3 < 0x80) {
            uVar2 = 1;
            uVar5 = 0;
            bVar4 = bVar4 & 0x1f;
            if ((param_3 & 0x1f) != 0) {
              do {
                bVar9 = CARRY2(uVar2,uVar2);
                uVar2 = uVar2 * 2;
                uVar5 = uVar5 * 2 + (uint)bVar9;
                bVar4 = bVar4 - 1;
              } while (bVar4 != 0);
            }
            iVar7 = ((int)(param_3 & 0xffe7) >> 3) + (int)param_4;
            if ((uVar5 & *(uint *)(iVar7 + 0x54ac)) == 0 && (uVar2 & *(uint *)(iVar7 + 0x54aa)) == 0
               ) goto LAB_1610_2274;
            bVar9 = true;
          }
          else {
LAB_1610_2274:
            bVar9 = false;
          }
          if (bVar9) {
            local_4 = 0x25;
          }
          local_c = &DAT_1620_7958;
        }
      }
      else if (cVar1 == '\t') {
        local_4 = 0x22;
      }
      else if (cVar1 == '\n') {
        local_4 = 0x23;
      }
    }
LAB_1610_236f:
    if (local_4 != 0) {
      local_18 = 0;
      FUN_1010_0c40((int *)CONCAT22(unaff_SS,local_32),param_4,local_c,local_4,param_3);
      uVar3 = (ulong)(local_18._2_2_ | (uint)local_18);
      if ((local_18._2_2_ | (uint)local_18) != 0) goto LAB_1610_239b;
    }
    cVar1 = FUN_1610_1fbc(param_2,param_3,param_4);
    uVar3 = CONCAT31(extraout_var,cVar1);
    if (cVar1 != '\0') goto LAB_1610_239b;
    uVar8 = (undefined2)((ulong)local_8 >> 0x10);
    if (*local_8 == '\x10') {
      uVar3 = *(ulong *)((char *)local_8 + 4);
      iVar7 = *(int *)((char *)local_8 + 6);
      local_10 = uVar3;
      if (iVar7 != 0) {
        uVar2 = FUN_1610_1b70(param_3,param_2,CONCAT22(iVar7,(int)uVar3));
        uVar3 = (ulong)uVar2;
        if ((char)uVar2 != '\0') goto LAB_1610_239b;
      }
    }
  }
  uVar2 = (uint)uVar3;
  if (param_1 != '\0') {
    uVar2 = FUN_1038_0092('\0',param_2);
    uVar3 = (ulong)uVar2;
    if ((char)uVar2 != '\0') {
LAB_1610_239b:
      return (uint)CONCAT31((int3)(uVar3 >> 8),1);
    }
  }
  return uVar2 & 0xff00;
}


