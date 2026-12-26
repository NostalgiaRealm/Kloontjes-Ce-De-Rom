
/* ==== FUN_15e0_45a0 @ 15e0:45a0 ==== 
 * signature: undefined __stdcall16far FUN_15e0_45a0(byte * param_1, undefined2 param_2, int param_3)
 * body: 15e0:45a0-15e0:4634
 */

void __stdcall16far FUN_15e0_45a0(byte *param_1,undefined2 param_2,int param_3)

{
  uint uVar1;
  byte *pbVar2;
  undefined2 unaff_SS;
  byte local_210 [262];
  byte local_10a [262];
  uint local_4;
  
  FUN_14f0_0386((char *)CONCAT22(unaff_SS,local_10a),param_3,(undefined4 *)*(undefined4 *)0xbcce);
  if (*param_1 == 0xff) {
    uVar1 = 0xffff;
    pbVar2 = param_1;
    do {
      pbVar2 = pbVar2 + 1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
    } while (*pbVar2 != 0);
    uVar1 = ~uVar1 - 1;
    local_4 = uVar1;
  }
  else {
    uVar1 = (uint)*param_1;
  }
  if (uVar1 == 0) {
    FUN_1170_05a2((undefined2 *)param_1,param_2,local_10a,unaff_SS);
    return;
  }
  FUN_1260_009e(0x1080008,(byte *)CONCAT22(unaff_SS,local_210));
  FUN_1608_28c4(0x104,(byte *)CONCAT22(param_2,param_1),(byte *)CONCAT22(unaff_SS,local_210));
  FUN_1608_28c4(0x104,(byte *)CONCAT22(param_2,param_1),(byte *)CONCAT22(unaff_SS,local_10a));
  return;
}


