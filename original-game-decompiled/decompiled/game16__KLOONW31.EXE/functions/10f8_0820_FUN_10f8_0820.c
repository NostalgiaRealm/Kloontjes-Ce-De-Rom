
/* ==== FUN_10f8_0820 @ 10f8:0820 ==== 
 * signature: undefined __stdcall16far FUN_10f8_0820(int param_1, byte * param_2, int param_3)
 * body: 10f8:0820-10f8:08bc;10f8:08be-10f8:08c4;10f8:08c6-10f8:0904
 */

void __stdcall16far FUN_10f8_0820(int param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 unaff_CS;
  undefined2 uVar6;
  int iVar7;
  int local_4;
  
  uVar4 = DAT_1628_0f82;
  uVar3 = DAT_1628_0f7e;
  bVar2 = (byte)DAT_1628_0f72;
  DAT_1628_0f7e._0_2_ = param_2;
  DAT_1628_0f7e._0_2_ = param_2;
  DAT_1628_0f7e._2_2_ = param_3;
  DAT_1628_0f82 = param_1;
  DAT_1628_0f72 = *param_2 & 0x80;
  if ((param_3 != 0 || param_2 != (byte *)0x0) && (param_1 != 0)) {
    if ((param_2[0x41] & 0x80) == 0) {
      unaff_CS = 0x1060;
      FUN_1060_0950();
    }
    uVar6 = unaff_CS;
    if (*(int *)((byte *)DAT_1628_0f7e + 0x42) != 0) {
      uVar6 = 0x1778;
      DELETEOBJECT(unaff_CS,*(int *)((byte *)DAT_1628_0f7e + 0x42));
      pbVar1 = (byte *)DAT_1628_0f7e + 0x42;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
    }
    if (DAT_1628_0f82 == DAT_1628_0d42) {
      if (DAT_1628_0d4e == 0) {
        local_4 = 0;
      }
      else {
        local_4 = FUN_1060_0864(DAT_1628_0d4e,DAT_1628_0f82);
        DAT_1628_0d4e = 0;
      }
    }
    else {
      iVar7 = 0xd;
      iVar5 = GETSTOCKOBJECT(uVar6,0xd,DAT_1628_0f82);
      local_4 = FUN_1060_0864(iVar5,iVar7);
    }
    FUN_1098_0296(local_4,0);
    FUN_10f8_05f0();
  }
  DAT_1628_0f7e = uVar3;
  DAT_1628_0f82 = uVar4;
  DAT_1628_0f72 = (uint)bVar2;
  return;
}


