
/* ==== FUN_1198_0bfe @ 1198:0bfe ==== 
 * signature: undefined __stdcall16far FUN_1198_0bfe(byte * param_1, undefined4 param_2, long param_3)
 * body: 1198:0bfe-1198:0c80;1198:0c82-1198:0ca6;1198:0ca8-1198:0dd8;1198:0dda-1198:0dfe;1198:0e00-1198:0e6e
 */

void __stdcall16far FUN_1198_0bfe(byte *param_1,long param_2,long param_3)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  byte local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined4 local_10;
  undefined2 local_a;
  uint local_8;
  uint local_6;
  uint local_4;
  
  if (param_3 != 0) {
    if (param_2 != 0) {
      local_8 = *(int *)((int)param_2 + 8);
      iVar4 = (int)param_3;
      if (*(int *)(iVar4 + 8) < (int)local_8) {
        local_8 = *(int *)(iVar4 + 8);
      }
      pbVar5 = (byte *)(iVar4 + 0x12);
      local_a = param_3._2_2_;
      local_10 = (byte *)CONCAT22(param_2._2_2_,(byte *)((int)param_2 + 0x12));
      local_4 = 0;
      if (0 < (int)local_8) {
        do {
          iVar1 = FUN_1178_0d76((byte *)local_10,(int)((ulong)local_10 >> 0x10),pbVar5,local_a);
          if ((char)iVar1 == '\0') break;
          if (*pbVar5 == 0xff) {
            uVar3 = 0xffff;
            pbVar6 = pbVar5;
            do {
              pbVar6 = pbVar6 + 1;
              if (uVar3 == 0) break;
              uVar3 = uVar3 - 1;
            } while (*pbVar6 != 0);
            uVar3 = ~uVar3 - 1;
            local_6 = uVar3;
          }
          else {
            uVar3 = (uint)*pbVar5;
          }
          pbVar5 = pbVar5 + uVar3 + 1;
          uVar7 = (undefined2)((ulong)local_10 >> 0x10);
          if (*local_10 == 0xff) {
            uVar3 = 0xffff;
            pbVar6 = (byte *)local_10;
            do {
              pbVar6 = pbVar6 + 1;
              if (uVar3 == 0) break;
              uVar3 = uVar3 - 1;
            } while (*pbVar6 != 0);
            uVar3 = ~uVar3 - 1;
            local_6 = uVar3;
          }
          else {
            uVar3 = (uint)*local_10;
          }
          local_10 = (byte *)CONCAT22(uVar7,(byte *)local_10 + uVar3 + 1);
          local_4 = local_4 + 1;
        } while ((int)local_4 < (int)local_8);
      }
      ((byte *)param_1)[1] = 0;
      *param_1 = 0;
      local_8 = local_4;
      local_14 = 1;
      local_13 = *(undefined1 *)((int)param_2 + 7);
      local_12 = 0;
      if (0 < (int)local_4) {
        FUN_1608_2962(0x104,(char *)CONCAT22(unaff_SS,&local_14),(char *)0xcd7,
                      (uint *)&UINT_1628_1628);
        FUN_1608_28c4(0x104,param_1,(byte *)0x16280cd9);
        FUN_1608_28c4(0x104,param_1,(byte *)CONCAT22(unaff_SS,&local_14));
        uVar3 = local_4;
        if ((int)local_4 < *(int *)(iVar4 + 8)) {
          do {
            FUN_1608_28c4(0x104,param_1,(byte *)0x16280cdc);
            FUN_1608_28c4(0x104,param_1,(byte *)CONCAT22(unaff_SS,&local_14));
            uVar3 = uVar3 + 1;
          } while ((int)uVar3 < *(int *)(iVar4 + 8));
        }
      }
      if ((int)local_8 < *(int *)((int)param_2 + 8)) {
        pbVar5 = (byte *)local_10;
        do {
          FUN_1608_28c4(0x104,param_1,(byte *)CONCAT22((int)((ulong)local_10 >> 0x10),pbVar5));
          FUN_1608_28c4(0x104,param_1,(byte *)CONCAT22(unaff_SS,&local_14));
          if (*pbVar5 == 0xff) {
            uVar3 = 0xffff;
            pbVar6 = pbVar5;
            do {
              pbVar6 = pbVar6 + 1;
              if (uVar3 == 0) break;
              uVar3 = uVar3 - 1;
            } while (*pbVar6 != 0);
            uVar3 = ~uVar3 - 1;
            local_4 = uVar3;
          }
          else {
            uVar3 = (uint)*pbVar5;
          }
          pbVar5 = pbVar5 + uVar3 + 1;
          local_8 = local_8 + 1;
        } while ((int)local_8 < *(int *)((int)param_2 + 8));
      }
      if (*param_1 == 0xff) {
        uVar3 = 0xffff;
        pbVar5 = (byte *)param_1;
        do {
          pbVar5 = pbVar5 + 1;
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
        } while (*pbVar5 != 0);
        uVar3 = ~uVar3 - 1;
      }
      else {
        uVar3 = (uint)*param_1;
      }
      if (0 < (int)uVar3) {
        if (*param_1 == 0xff) {
          uVar3 = 0xffff;
          pbVar5 = (byte *)param_1;
          do {
            pbVar5 = pbVar5 + 1;
            if (uVar3 == 0) break;
            uVar3 = uVar3 - 1;
          } while (*pbVar5 != 0);
          uVar3 = ~uVar3 - 1;
        }
        else {
          uVar3 = (uint)*param_1;
        }
        ((byte *)param_1)[uVar3] = 0;
        if (*param_1 == 0xff) {
          uVar3 = 0xffff;
          pbVar5 = (byte *)param_1;
          do {
            pbVar5 = pbVar5 + 1;
            if (uVar3 == 0) break;
            uVar3 = uVar3 - 1;
          } while (*pbVar5 != 0);
          uVar3 = ~uVar3 - 1;
        }
        else {
          uVar3 = (uint)*param_1;
        }
        if (0xff < uVar3 - 1) {
          *param_1 = 0xff;
          return;
        }
        if (*param_1 == 0xff) {
          iVar4 = -1;
          pbVar5 = (byte *)param_1;
          do {
            pbVar5 = pbVar5 + 1;
            if (iVar4 == 0) break;
            iVar4 = iVar4 + -1;
          } while (*pbVar5 != 0);
          bVar2 = ~(byte)iVar4 - 1;
        }
        else {
          bVar2 = *param_1;
        }
        *param_1 = bVar2 - 1;
      }
    }
  }
  return;
}


