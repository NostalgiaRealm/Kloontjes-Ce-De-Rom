
/* ==== FUN_15f8_5e8e @ 15f8:5e8e ==== 
 * signature: uint __stdcall16far FUN_15f8_5e8e(long * param_1, byte * param_2)
 * body: 15f8:5e8e-15f8:5f2c;15f8:5f2e-15f8:5f50;15f8:5f52-15f8:5f98;15f8:5f9a-15f8:5fb3
 */

uint __stdcall16far FUN_15f8_5e8e(long *param_1,byte *param_2)

{
  byte *pbVar1;
  undefined2 *puVar2;
  bool bVar3;
  uint uVar4;
  uint3 extraout_var;
  byte *pbVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  ulong uVar7;
  undefined4 local_11e;
  byte local_11a;
  byte local_119 [261];
  long local_14;
  long *local_10;
  uint local_c;
  ulong local_a;
  long local_6;
  
  local_11e = (undefined4 *)CONCAT22(DAT_1628_1dbe,(undefined4 *)0xbdae);
  local_a = (ulong)(*(uint *)0xbdb0 | *(uint *)0xbdae);
  if ((*(uint *)0xbdb0 | *(uint *)0xbdae) != 0) {
    local_6 = 0;
    uVar7 = FUN_15f0_23a8((undefined4 *)*(undefined4 *)0xbdae);
    local_a = uVar7 & 0xffff;
    if ((-1 < (long)uVar7) &&
       (((int)(uVar7 >> 0x10) != 0 || (local_a = uVar7 & 0xffff, (int)uVar7 != 0)))) {
      do {
        local_a = uVar7;
        FUN_15f0_2374((byte *)CONCAT22(unaff_SS,&local_14),(int)local_6,
                      (int)((ulong)local_6 >> 0x10),(int *)*local_11e);
        uVar4 = FUN_15f8_5e56(&local_14,unaff_SS);
        if ((char)uVar4 != '\0') {
          puVar2 = (undefined2 *)*(undefined4 *)((int)*local_10 + 0xc);
          FUN_1080_0e36((char *)&local_11a,unaff_SS,(undefined2 *)puVar2,
                        (int)((ulong)puVar2 >> 0x10));
          if (local_11a == 0xff) {
            pbVar5 = local_119;
            uVar4 = 0xffff;
            do {
              if (uVar4 == 0) break;
              uVar4 = uVar4 - 1;
              pbVar1 = pbVar5;
              pbVar5 = pbVar5 + 1;
            } while (*pbVar1 != 0);
            local_c = ~uVar4 - 1;
          }
          else {
            local_c = (uint)local_11a;
          }
          uVar6 = (undefined2)((ulong)param_2 >> 0x10);
          if (*param_2 == 0xff) {
            uVar4 = 0xffff;
            pbVar5 = (byte *)param_2;
            do {
              pbVar5 = pbVar5 + 1;
              if (uVar4 == 0) break;
              uVar4 = uVar4 - 1;
            } while (*pbVar5 != 0);
            uVar4 = ~uVar4 - 1;
          }
          else {
            uVar4 = (uint)*param_2;
          }
          bVar3 = FUN_1088_01ea(uVar4,(int)uVar4 >> 0xf,local_c,(int)local_c >> 0xf,
                                (byte *)CONCAT22(uVar6,(byte *)param_2 + 1),
                                (byte *)CONCAT22(unaff_SS,local_119));
          if ((int)CONCAT31(extraout_var,bVar3) == 0) {
            *param_1 = local_14;
            ((long *)param_1)[1] = (long)local_10;
            return (uint)CONCAT31(extraout_var & 0xff,1);
          }
        }
        FUN_1058_078a(local_14,local_10);
        local_6 = local_6 + 1;
        uVar7 = local_a;
      } while (local_6 < (long)local_a);
    }
  }
  return (uint)local_a & 0xff00;
}


