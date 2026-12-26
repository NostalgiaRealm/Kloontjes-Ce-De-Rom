
/* ==== FUN_004be7be @ 004be7be ==== 
 * signature: undefined4 __stdcall FUN_004be7be(char param_1)
 * body: 004be7be-004be96c
 */

undefined4 FUN_004be7be(char param_1)

{
  undefined2 *puVar1;
  short sVar2;
  undefined4 uVar3;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar4;
  int iVar5;
  short sVar6;
  bool bVar7;
  
  DAT_0052e5c4 = 1;
  FUN_0046b7c9();
  FUN_004eb474();
  FUN_004be562();
  FUN_004285b3(0);
  FUN_00434827(0);
  DAT_00531a3a = FUN_0045d74c(10,0);
  FUN_004b2d75();
  DAT_0052e5e8 = FUN_004eaee7();
  DAT_0052e5ea = (int *)FUN_00502f4f(0xc0,1);
  sVar6 = 1;
  do {
    iVar5 = (int)sVar6;
    sVar6 = sVar6 + 1;
    puVar1 = (undefined2 *)(iVar5 * 6 + -6 + *DAT_0052e5ea);
    *puVar1 = 0xff;
    *(undefined1 *)(puVar1 + 1) = 0;
  } while (sVar6 < 0x21);
  uVar3 = FUN_004e02e4();
  DAT_0052e5f6 = (undefined2)uVar3;
  DAT_005317f0 = FUN_00502f4f((int)DAT_005317f4 << 3,1);
  FUN_004be75d();
  FUN_00413000();
  FUN_0045856e(0xffff,0);
  FUN_004c002e();
  FUN_004be4b9();
  FUN_0043acd3();
  FUN_0043bf5f();
  sVar6 = FUN_004659cc();
  uVar4 = extraout_var;
  if (sVar6 == 0) {
    *(undefined4 *)(DAT_0052d490 + 0x82) = DAT_0053180e;
    sVar2 = DAT_0052e600;
    bVar7 = DAT_0052e600 == 0;
    FUN_004be4fb();
    _memset(&DAT_0053179a,0,0x14);
    if (DAT_005317f8 != '\0') {
      FUN_004a2edc(0x53179a);
    }
    if (bVar7) {
      FUN_004f76fc();
    }
    else {
      DAT_0052b0d4 = '\0';
    }
    if ((DAT_0052b0d4 != '\0') && (param_1 != '\0')) {
      DAT_0052e5f1 = 0;
    }
    FUN_0040a137();
    FUN_00438b15();
    FUN_00426e12(FUN_004be794);
    FUN_004fadc8();
    uVar3 = FUN_004e02e4();
    FUN_0044e674();
    FUN_00459417();
    FUN_004e1660((short)uVar3);
    if (DAT_0052b0d4 != '\0') {
      FUN_004f7864();
    }
    DAT_0052e5c4 = 0;
    DAT_0052e600 = sVar2;
    FUN_004271eb();
    FUN_00458835(0xffff);
    FUN_004ace4a();
    uVar4 = extraout_var_00;
  }
  return CONCAT22(uVar4,sVar6);
}


