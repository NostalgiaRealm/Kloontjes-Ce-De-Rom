
/* ==== FUN_1490_0838 @ 1490:0838 ==== 
 * signature: undefined2 __stdcall16far FUN_1490_0838(uint * param_1, undefined2 param_2, int param_3, undefined4 param_4, char param_5, int param_6, long * param_7, undefined4 param_8)
 * body: 1490:0838-1490:0872;1490:0874-1490:094a;1490:094c-1490:096e;1490:0970-1490:0abc
 */

undefined2 __stdcall16far
FUN_1490_0838(uint *param_1,undefined2 param_2,int param_3,undefined4 param_4,char param_5,
             int param_6,long *param_7,undefined4 param_8)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  ulong *puVar4;
  ulong uVar5;
  undefined2 in_DX;
  uint unaff_SS;
  ulong *puVar6;
  long local_144 [70];
  long local_2c [4];
  undefined4 local_1a;
  ulong local_16;
  ulong *local_12;
  undefined4 local_e;
  uint local_a;
  undefined1 local_8 [5];
  byte local_3;
  
  iVar2 = FUN_1010_0052(param_8);
  local_8._2_2_ = in_DX;
  if (param_3 == 2) {
    uVar1 = *(undefined4 *)*(undefined4 *)((int)*(undefined4 *)*(undefined4 *)0x779a + 0x16);
    local_a = *(uint *)((int)uVar1 + 0x20);
    uVar5 = (ulong)*(uint *)0x77f8;
    uVar3 = *(undefined2 *)0x77fa;
  }
  else {
    if (param_3 == 3) {
      FUN_1490_04b4(param_5,(int *)CONCAT22(unaff_SS,&local_a),(long *)CONCAT22(unaff_SS,&local_12),
                    param_6,(int *)param_7);
      if ((param_6 == 0) && (param_5 != '\0')) {
        FUN_1608_dffe(&param_7,unaff_SS);
      }
      local_3 = 0;
      if ((local_12 == (ulong *)0x0) ||
         (uVar3 = FUN_1490_0000(0,0,(ulong *)local_12,(int)((ulong)local_12 >> 0x10)),
         (char)uVar3 == '\0')) {
        puVar4 = FUN_1198_0bd2((undefined4 *)local_8);
        local_16 = *puVar4;
        local_e = local_16;
      }
      else {
        FUN_13d8_00ce((long *)CONCAT22(unaff_SS,&local_e),(int *)(ulong *)local_12,
                      (int)((ulong)local_12 >> 0x10));
        if ((local_e._2_2_ == 0) && ((int)local_e != -1)) {
          FUN_1608_3b32(0x20104,(byte *)0x0,local_144,unaff_SS);
          puVar6 = FUN_15e8_0d36(local_144,unaff_SS,(int)param_8,(int)((ulong)param_8 >> 0x10),
                                 local_12,&local_16,unaff_SS);
          local_e = *puVar6;
          local_12 = (ulong *)0x0;
          goto LAB_1490_0a4b;
        }
      }
      FUN_1080_0d48((long *)(ulong *)local_12,(int)((ulong)local_12 >> 0x10));
      goto LAB_1490_0a4b;
    }
    if (param_3 == 4) {
      local_a = *param_1;
      local_e = *(ulong *)(param_1 + 1);
      local_3 = (byte)param_1[3];
      goto LAB_1490_0a4b;
    }
    if ((param_3 == 5) && ((*(byte *)(iVar2 + 0x32) & 4) != 0)) {
      FUN_1490_04b4(param_5,(int *)CONCAT22(unaff_SS,&local_a),(long *)CONCAT22(unaff_SS,&local_12),
                    param_6,(int *)param_7);
      if ((param_6 == 0) && (param_5 != '\0')) {
        FUN_1608_dffe(&param_7,unaff_SS);
      }
      puVar4 = FUN_10b0_0a00((undefined4 *)(local_8 + 2),param_8,(undefined4 *)DAT_1628_2592,
                             (int)((ulong)DAT_1628_2592 >> 0x10));
      local_16 = *puVar4;
      local_e = local_16;
      if ((local_12 != (ulong *)0x0) &&
         (uVar3 = FUN_1490_0000(0,0,(ulong *)local_12,(int)((ulong)local_12 >> 0x10)),
         (char)uVar3 != '\0')) {
        FUN_15e8_0d86(local_12,local_e);
      }
      local_3 = 0;
      goto LAB_1490_0a4b;
    }
    if (*(int *)(iVar2 + 0x1c) < 0) {
      local_a = (uint)*(byte *)(iVar2 + 0x33);
    }
    else {
      local_a = 1;
    }
    puVar4 = FUN_10b0_0a00(&local_1a,param_8,(undefined4 *)DAT_1628_2592,
                           (int)((ulong)DAT_1628_2592 >> 0x10));
    uVar5 = *puVar4;
    uVar3 = *(undefined2 *)((int)puVar4 + 2);
    local_16 = uVar5;
  }
  local_e = CONCAT22(uVar3,(int)uVar5);
  local_3 = *(byte *)(iVar2 + 0x32) & 8;
LAB_1490_0a4b:
  if ((1 < (int)local_a) && ((int)local_a < 9)) {
    local_12 = FUN_1028_0632(local_a,local_e);
  }
  FUN_1490_0540(0,local_3,param_5,(ulong *)local_12,CONCAT22(local_a,(int)((ulong)local_12 >> 0x10))
                ,(long *)CONCAT22(unaff_SS,local_2c),param_6,param_7);
  if (*(int *)0x4656 == 0) {
    FUN_1490_02dc('\x01',param_4,local_e,(long *)CONCAT22(unaff_SS,local_2c),param_8);
  }
  return *(undefined2 *)0x4656;
}


