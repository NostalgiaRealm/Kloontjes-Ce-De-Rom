
/* ==== FUN_15e8_71c0 @ 15e8:71c0 ==== 
 * signature: uint __stdcall16far FUN_15e8_71c0(int param_1, uint * param_2)
 * body: 15e8:71c0-15e8:71ee;15e8:71f0-15e8:7228
 */

uint __stdcall16far FUN_15e8_71c0(int param_1,uint *param_2)

{
  undefined2 uVar1;
  uint uVar2;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 uVar3;
  undefined2 unaff_SS;
  byte local_a [8];
  
  uVar1 = FUN_15e8_9b12(0x3c,(byte *)CONCAT22(unaff_SS,local_a));
  if ((char)uVar1 == '\0') {
    uVar2 = FUN_15e8_98ca((undefined4 *)CONCAT22(unaff_SS,local_a));
  }
  else {
    uVar1 = FUN_15e8_9b12(0x1f5,(byte *)CONCAT22(unaff_SS,local_a));
    if ((char)uVar1 != '\0') {
      if ((param_1 == 0x5928) && (param_2 == (uint *)&UINT_1628_15e8)) {
        FUN_15e8_76c8((undefined *)0x5928,(uint *)&UINT_1628_15e8);
        uVar3 = extraout_AH;
      }
      else {
        FUN_15e8_75a6((undefined *)CONCAT22(param_2,param_1));
        uVar3 = extraout_AH_00;
      }
      return CONCAT11(uVar3,1);
    }
    uVar2 = FUN_15e8_97c4(3);
  }
  return uVar2 & 0xff00;
}


