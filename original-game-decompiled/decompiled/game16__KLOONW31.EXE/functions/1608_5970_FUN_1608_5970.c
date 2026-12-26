
/* ==== FUN_1608_5970 @ 1608:5970 ==== 
 * signature: uint __stdcall16far FUN_1608_5970(int param_1)
 * body: 1608:5970-1608:59b0;1608:59b2-1608:5a33
 */

uint __stdcall16far FUN_1608_5970(int param_1)

{
  byte *pbVar1;
  undefined2 in_DX;
  uint uVar2;
  undefined2 unaff_SS;
  undefined4 local_a [2];
  
  if (param_1 == 0) {
    FUN_1600_db54(*(byte *)((int)*DAT_1628_270a + 5),0xe);
    FUN_1600_db2e(1);
    FUN_1600_dafc((uint *)(long)(int)*(char *)((int)*DAT_1628_270a + 2),0x43,-4);
    FUN_1600_da8c(0,0,(undefined4 *)CONCAT22(unaff_SS,local_a),&DAT_1628_2710);
    FUN_1600_dae8((int *)0x1,0);
    DAT_1628_0d20 = 0;
    DAT_1628_270e = 1;
    uVar2 = FUN_1608_5a34('\x01');
  }
  else {
    if (param_1 == -0x6c) {
      uVar2 = 0x438;
    }
    else if (param_1 == 0x46) {
      uVar2 = 0x3f2;
    }
    else {
      uVar2 = 0x41a;
    }
    pbVar1 = (byte *)FUN_1180_0cf0((long *)0x7978,0x1620);
    FUN_15d0_aaa6((byte *)CONCAT22(in_DX,pbVar1));
    FUN_1608_5d94('\x01',uVar2);
  }
  return uVar2;
}


