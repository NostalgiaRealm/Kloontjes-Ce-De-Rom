
/* ==== FUN_15f8_adb6 @ 15f8:adb6 ==== 
 * signature: undefined __stdcall16far FUN_15f8_adb6(char * param_1, char * param_2, int param_3, undefined4 * param_4, byte * param_5)
 * body: 15f8:adb6-15f8:ae9a;15f8:ae9c-15f8:aeba;15f8:aebc-15f8:aeee;15f8:aef0-15f8:af1b
 */

void __stdcall16far
FUN_15f8_adb6(char *param_1,char *param_2,int param_3,undefined4 *param_4,byte *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined2 unaff_SS;
  ulong uVar5;
  undefined2 uVar6;
  byte *pbVar7;
  byte local_11e [262];
  int local_18 [6];
  int local_c;
  int local_a;
  uint local_8;
  int local_6;
  uint local_4;
  
  FUN_1170_05a2((undefined2 *)local_11e,unaff_SS,(byte *)param_5,(int)((ulong)param_5 >> 0x10));
  iVar2 = FUN_1178_0d76((byte *)0x90c,(uint *)&UINT_1628_1628,local_11e,unaff_SS);
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  if ((char)iVar2 == '\0') {
    local_6 = 0;
    iVar2 = 1;
    do {
      if (local_11e[0] == 0xff) {
        pbVar7 = local_11e;
        uVar4 = 0xffff;
        do {
          pbVar7 = pbVar7 + 1;
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
        } while (*pbVar7 != 0);
        uVar4 = ~uVar4 - 1;
        local_4 = uVar4;
      }
      else {
        uVar4 = (uint)local_11e[0];
      }
      iVar1 = local_6;
      if ((int)uVar4 <= iVar2) goto LAB_15f8_ae9f;
      uVar4 = FUN_1238_0000((uint *)CONCAT22(unaff_SS,&local_8),&DAT_1620_82ae,
                            (byte *)CONCAT22(unaff_SS,local_11e + iVar2));
      uVar5 = FUN_12e8_00a6((undefined4 *)DAT_1628_2822,(int)((ulong)DAT_1628_2822 >> 0x10),uVar4);
      if ((uVar5 & 0x4000000) != 0) {
        FUN_1160_1078((undefined4 *)param_4,(int)((ulong)param_4 >> 0x10),
                      (int *)CONCAT22(unaff_SS,&local_c),(int *)CONCAT22(unaff_SS,&local_a),
                      (int *)CONCAT22(unaff_SS,local_18),param_3 + iVar2 + -1);
        iVar3 = FUN_11e0_032c(local_18[0]);
        iVar1 = iVar2;
        if ((iVar3 == 0) ||
           ((iVar3 = FUN_11e0_032c(local_18[0]), iVar3 == 1 && ((int)uVar4 < 0x80))))
        goto LAB_15f8_ae9f;
      }
      iVar2 = iVar2 + local_8;
    } while( true );
  }
  FUN_1170_05a2((undefined2 *)(char *)param_2,uVar6,(byte *)0x90e,(uint *)&UINT_1628_1628);
  pbVar7 = (byte *)0x911;
  goto LAB_15f8_adef;
LAB_15f8_ae9f:
  local_6 = iVar1;
  if (local_6 != 0) {
    FUN_1568_06fc(param_2,local_6 - 1,1,(byte *)CONCAT22(unaff_SS,local_11e));
    if (local_11e[0] == 0xff) {
      pbVar7 = local_11e;
      uVar4 = 0xffff;
      do {
        pbVar7 = pbVar7 + 1;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
      } while (*pbVar7 != 0);
      uVar4 = ~uVar4 - 1;
    }
    else {
      uVar4 = (uint)local_11e[0];
    }
    FUN_1568_06fc(param_1,((uVar4 - local_8) - local_6) + 1,local_8 + local_6,
                  (byte *)CONCAT22(unaff_SS,local_11e));
    return;
  }
  FUN_1170_05a2((undefined2 *)(char *)param_2,uVar6,local_11e,unaff_SS);
  pbVar7 = (byte *)0x913;
LAB_15f8_adef:
  FUN_1170_05a2((undefined2 *)(char *)param_1,(int)((ulong)param_1 >> 0x10),pbVar7,
                (uint *)&UINT_1628_1628);
  return;
}


