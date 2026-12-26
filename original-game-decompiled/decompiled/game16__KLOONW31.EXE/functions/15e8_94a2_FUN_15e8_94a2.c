
/* ==== FUN_15e8_94a2 @ 15e8:94a2 ==== 
 * signature: undefined __stdcall16far FUN_15e8_94a2(int * param_1, byte * param_2, undefined4 param_3)
 * body: 15e8:94a2-15e8:94f6;15e8:94f8-15e8:954c;15e8:954e-15e8:95a4;15e8:95a6-15e8:9638;15e8:963a-15e8:9648
 */

void __stdcall16far FUN_15e8_94a2(int *param_1,byte *param_2,undefined4 param_3)

{
  ulong uVar1;
  uint uVar2;
  byte *pbVar3;
  undefined2 unaff_SS;
  ulong uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 local_c;
  undefined2 local_a;
  uint local_8;
  undefined4 local_6;
  
  ((byte *)param_2)[1] = 0;
  *param_2 = 0;
  *param_1 = 0;
  uVar4 = CONCAT22(local_a,local_c);
  local_6 = CONCAT22(local_6._2_2_,(uint)local_6);
LAB_15e8_94c5:
  do {
    iVar5 = (int)param_3;
    uVar6 = (undefined2)((ulong)param_3 >> 0x10);
    uVar2 = FUN_15e8_937e((uint *)CONCAT22(unaff_SS,&local_8),iVar5,uVar6);
    if ((char)uVar2 == '\0') {
      if (*(long *)(iVar5 + 0x10) < 1) {
        return;
      }
      break;
    }
    if (local_8 == DAT_1628_26a4) {
      uVar2 = FUN_14e8_0000(0xd,iVar5,uVar6);
      if ((char)uVar2 != '\0') {
        *(int *)(iVar5 + 0x16) = *(int *)(iVar5 + 0x16) + 1;
        goto LAB_15e8_94c5;
      }
    }
    uVar4 = FUN_1540_0cc6(local_8);
    local_6 = uVar4;
  } while ((uVar4 & 0x20000000) != 0);
  uVar1 = local_6;
  if (local_8 == 0xd) {
LAB_15e8_963a:
    local_6 = uVar1;
    FUN_15e8_93f2(param_3);
  }
  else {
    if (local_8 == 0x2d) {
      uVar2 = FUN_14e8_0000(0x2d,iVar5,uVar6);
      if ((char)uVar2 != '\0') {
        FUN_15e8_93f2(param_3);
        uVar1 = local_6;
        goto LAB_15e8_963a;
      }
    }
    if ((uVar4 & 0x40000000) != 0) {
      *param_1 = *param_1 + 1;
    }
    FUN_1228_0014((uint)uVar4,(byte *)param_2,param_2._2_2_);
    if ((uVar4 & 0x80000000) == 0) {
      uVar2 = FUN_15e8_937e((uint *)CONCAT22(unaff_SS,&local_8),iVar5,uVar6);
      if ((char)uVar2 != '\0') {
        do {
          if (local_8 == DAT_1628_26a4) {
            uVar2 = FUN_14e8_0000(0xd,iVar5,uVar6);
            if ((char)uVar2 == '\0') goto LAB_15e8_95a6;
            *(int *)(iVar5 + 0x16) = *(int *)(iVar5 + 0x16) + 1;
          }
          else {
LAB_15e8_95a6:
            uVar4 = FUN_1540_0cc6(local_8);
            local_6._2_2_ = (uint)(uVar4 >> 0x10);
            local_6._0_2_ = (uint)uVar4;
            if ((uVar4 & 0xb0000000) != 0) {
              uVar1 = uVar4;
              if ((((local_8 != 0x2d) && (local_8 != 0x2b)) || ((char)((byte *)param_2)[1] < '0'))
                 || ('9' < (char)((byte *)param_2)[1])) goto LAB_15e8_963a;
              if (*param_2 == 0xff) {
                uVar2 = 0xffff;
                pbVar3 = (byte *)param_2;
                do {
                  pbVar3 = pbVar3 + 1;
                  if (uVar2 == 0) break;
                  uVar2 = uVar2 - 1;
                } while (*pbVar3 != 0);
                uVar2 = ~uVar2 - 1;
                local_6._2_2_ = uVar2;
              }
              else {
                uVar2 = (uint)*param_2;
              }
              uVar1 = CONCAT22(local_6._2_2_,(uint)local_6);
              if (((byte *)param_2)[uVar2] != 0x65) goto LAB_15e8_963a;
            }
            if ((uVar4 & 0x40000000) != 0) {
              *param_1 = *param_1 + 1;
            }
            FUN_1228_0014((uint)local_6,(byte *)param_2,param_2._2_2_);
          }
          uVar2 = FUN_15e8_937e((uint *)CONCAT22(unaff_SS,&local_8),iVar5,uVar6);
          if ((char)uVar2 == '\0') {
            return;
          }
        } while( true );
      }
    }
  }
  return;
}


