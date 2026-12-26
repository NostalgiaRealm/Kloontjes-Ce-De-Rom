
/* ==== FUN_004a4703 @ 004a4703 ==== 
 * signature: undefined __stdcall FUN_004a4703(undefined1 param_1, int param_2, undefined4 param_3, undefined1 param_4, char param_5, char param_6, char param_7)
 * body: 004a4703-004a4898
 */

void FUN_004a4703(undefined1 param_1,int param_2,undefined4 param_3,undefined1 param_4,char param_5,
                 char param_6,char param_7)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  int *piVar4;
  byte local_44 [64];
  
  DAT_00535294 = param_1;
  FUN_00465873(0x5317f8,param_2);
  uVar3 = FUN_004bea0b(local_44);
  DAT_00531803 = param_4;
  if ((char)uVar3 == '\0') {
    DAT_0052e600 = 0x46;
  }
  else {
    if (param_5 == '\0') {
      DAT_005317f8 = '\0';
    }
    if (param_6 == '\0') {
      DAT_0053182f = 1;
    }
    if ((param_2 != 0) && (((byte)((ushort)*(undefined2 *)(param_2 + 6) >> 8) & 0xc0) != 0xc0)) {
      DAT_005317f8 = '\0';
    }
    uVar3 = FUN_004ead39(&DAT_0052e5ee);
    DAT_0052e5e2 = (short)uVar3 == 0;
    FUN_004a46fe();
    FUN_004bdee9();
    FUN_004a4702();
    if (DAT_005317f8 != '\0') {
      FUN_004a4701();
      FUN_004bf800();
    }
    FUN_004317a4();
    FUN_004317ee();
    FUN_004175f1();
    FUN_00438b3a();
    FUN_004bd3f2();
    FUN_004a4700();
    FUN_004a46fd();
    FUN_004a46ff();
    FUN_004a46de(param_7 == '\0');
    piVar4 = (int *)FUN_004fd850();
    DAT_005318c6 = *(undefined4 *)(*piVar4 + 2);
    DAT_005318ca = *(undefined4 *)(*piVar4 + 6);
    if (0 < (short)DAT_005318c6) {
      sVar2 = FUN_004a98ee();
      DAT_005318c6._0_2_ = (short)DAT_005318c6 - sVar2;
    }
    FUN_004dd04e((short *)&DAT_005318c6,4,4);
    DAT_005318da = FUN_00458410();
    DAT_005318d6 = 0;
    DAT_005318de = DAT_005318da;
    DAT_005318ea = DAT_005318da;
    *(undefined1 *)(DAT_0052e60a + 0x5f12) = 0;
    *(undefined2 *)(DAT_0052e60a + 0x5f0c) = 0;
    uVar3 = DAT_005318ca;
    iVar1 = DAT_0052e60a;
    *(undefined4 *)(DAT_0052e60a + 0x5f04) = DAT_005318c6;
    *(undefined4 *)(iVar1 + 0x5f08) = uVar3;
    *(undefined4 *)(DAT_0052e60a + 0x5f00) = 0;
    FUN_004e5fc3();
    FUN_004a4697();
  }
  return;
}


