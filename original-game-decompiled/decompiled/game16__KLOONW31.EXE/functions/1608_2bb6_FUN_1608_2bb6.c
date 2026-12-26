
/* ==== FUN_1608_2bb6 @ 1608:2bb6 ==== 
 * signature: uint __stdcall16far FUN_1608_2bb6(int param_1, int param_2, undefined4 param_3, byte * param_4, long * param_5, uint param_6)
 * body: 1608:2bb6-1608:2bec;1608:2bee-1608:2ce5
 */

uint __stdcall16far
FUN_1608_2bb6(int param_1,int param_2,undefined4 param_3,byte *param_4,long *param_5,uint param_6)

{
  bool bVar1;
  uint in_AX;
  undefined1 extraout_AH;
  undefined1 uVar2;
  undefined1 extraout_AH_00;
  undefined1 extraout_AH_01;
  uint uVar3;
  byte *pbVar4;
  undefined2 unaff_SS;
  byte local_10a [262];
  undefined2 local_4;
  
  if (*param_4 == 0xff) {
    uVar3 = 0xffff;
    in_AX = 0;
    pbVar4 = (byte *)param_4;
    do {
      pbVar4 = pbVar4 + 1;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
    } while (*pbVar4 != 0);
    uVar3 = ~uVar3 - 1;
    local_4 = uVar3;
  }
  else {
    uVar3 = (uint)*param_4;
  }
  if ((int)uVar3 < 1) {
    return in_AX & 0xff00;
  }
  FUN_1608_3b32(CONCAT22(param_3._2_2_,param_1),param_4,param_5,param_6);
  uVar2 = extraout_AH;
  if ((int)param_5[1] != 4) {
    *(byte *)((int)param_5 + 6) = *(byte *)((int)param_5 + 6) & 1;
    local_4._1_1_ = *(char *)((int)param_5 + 6);
    FUN_1608_2ce6(param_2,(long *)CONCAT22(param_6,param_5));
    if (((int)param_5[1] != 4) || (local_4._1_1_ != '\0')) {
LAB_1608_2c68:
      uVar3 = FUN_1608_2aa4(param_1,(char *)s_ReverseMaskSrcCopyPV32Bit_1628_09f5 + 0x11,0x1188,
                            param_2,(int)param_3,param_3._2_2_,param_4,param_5,param_6);
      local_4._1_1_ = (char)uVar3;
      if (local_4._1_1_ == '\0') {
        uVar3 = FUN_1608_2aa4(param_1,(undefined *)0x64c,(undefined2 *)&DAT_1628_11d8,param_2,
                              (int)param_3,param_3._2_2_,param_4,param_5,param_6);
        local_4._1_1_ = (char)uVar3;
      }
      uVar2 = (undefined1)(uVar3 >> 8);
      if (local_4._1_1_ != '\0') {
        FUN_1608_3190(param_1,(byte *)CONCAT22(unaff_SS,local_10a),(long *)CONCAT22(param_6,param_5)
                     );
        FUN_1608_3b32(CONCAT22((int)param_5[1],param_1),(byte *)CONCAT22(unaff_SS,local_10a),param_5
                      ,param_6);
        uVar2 = extraout_AH_01;
      }
      return CONCAT11(uVar2,local_4._1_1_);
    }
    bVar1 = FUN_1180_0504(3,param_4);
    if (!bVar1) {
      bVar1 = FUN_1180_0504(param_3._2_2_,param_4);
      if (bVar1) goto LAB_1608_2c68;
    }
    FUN_1180_0324((byte *)param_4,param_4._2_2_,(long *)CONCAT22(param_6,param_5));
    uVar2 = extraout_AH_00;
  }
  return CONCAT11(uVar2,1);
}


