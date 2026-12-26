
/* ==== FUN_004a4d99 @ 004a4d99 ==== 
 * signature: undefined1 __stdcall FUN_004a4d99(undefined4 * param_1)
 * body: 004a4d99-004a5096
 */

undefined1 FUN_004a4d99(undefined4 *param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  
  uVar4 = 1;
  DAT_00531902 = (short)*param_1;
  DAT_00531904._0_2_ = (short)((uint)*param_1 >> 0x10);
  DAT_00531904._2_2_ = (short)param_1[1];
  DAT_00531908._0_2_ = (undefined2)((uint)param_1[1] >> 0x10);
  DAT_00531908._2_2_ = (undefined2)param_1[2];
  DAT_0053190c._0_2_ = (undefined2)((uint)param_1[2] >> 0x10);
  uVar2 = param_1[3];
  DAT_0053190c._2_2_ = (undefined2)uVar2;
  DAT_00531910 = (byte)(uVar2 >> 0x10);
  DAT_00531911 = (undefined1)(uVar2 >> 0x18);
  DAT_00534a8c = CONCAT22(DAT_0053190c._2_2_,(undefined2)DAT_0053190c);
  DAT_00531901 = '\x01' - ((uVar2 & 0x2000000) == 0);
  DAT_00531900 = '\x01' - ((uVar2 & 0x8000000) == 0);
  DAT_005318ff = '\x01' - ((uVar2 & 0x1000000) == 0);
  DAT_005318fe = '\x01' - ((uVar2 & 0x10000000) == 0);
  FUN_004f408e(0);
  switch(DAT_00531902) {
  case 0:
    if (DAT_005318fc == '\0') {
      if (CONCAT22(DAT_0053190c._2_2_,(undefined2)DAT_0053190c) != DAT_005318d6) {
        DAT_005318da = FUN_00458410();
        DAT_005318d6 = CONCAT22(DAT_0053190c._2_2_,(undefined2)DAT_0053190c);
      }
      DAT_0052e588 = FUN_004fd7e9();
      FUN_004a4ba2();
      FUN_0044e1b1(8,(uint *)0x0);
      if (DAT_0052e5c3 == '\0') {
        FUN_0043bcc8();
      }
      else {
        FUN_004f6bb8();
      }
    }
    break;
  case 1:
    FUN_004bd97f(DAT_0052e60a);
    if (DAT_0052e5c3 == '\0') {
      uVar4 = 0;
    }
    else {
      uVar3 = FUN_004fe0ed(CONCAT22(DAT_0053190c._2_2_,(undefined2)DAT_0053190c),
                           (int *)&DAT_0052e588);
      DAT_005318fa = (short)uVar3;
      uVar3 = CONCAT22(DAT_00531908._2_2_,(undefined2)DAT_00531908);
      DAT_005318e2 = DAT_005318ea;
      DAT_00531904._2_2_ = DAT_005318fa >> 0xf;
      DAT_005318ea = uVar3;
      DAT_00531904._0_2_ = DAT_005318fa;
      if ((DAT_0052e58c == 0) || (DAT_0052e588 == DAT_0052e58c)) {
        if (DAT_005318fa == 2) {
          FUN_0042e905();
        }
        else if (((DAT_005318fa == 4) || (DAT_005318fa != 6)) ||
                (uVar2 = FUN_004feb7c(DAT_0052e588), (char)uVar2 != '\0')) {
          FUN_004a4ba2();
        }
        DAT_00529a00 = DAT_0052e588;
      }
      else {
        FUN_004b7bb3(0x1e);
      }
    }
    break;
  case 2:
    uVar3 = FUN_004fe0ed(CONCAT22(DAT_0053190c._2_2_,(undefined2)DAT_0053190c),(int *)&DAT_0052e588)
    ;
    DAT_005318fa = (short)uVar3;
    if ((DAT_0052e5c3 != '\0') &&
       (cVar1 = FUN_0049a943(&DAT_00531902,DAT_0052e588,DAT_005318fa), cVar1 == '\0')) {
      FUN_004f5565();
    }
    break;
  case 3:
  case 5:
    if (DAT_00535f9c == '\0') {
      FUN_004bd97f(DAT_0052e60a);
      if (DAT_0052e5c3 == '\0') {
        uVar4 = 0;
      }
      else {
        FUN_004a4c4a();
        uVar4 = DAT_005318fd;
      }
    }
    else {
      uVar4 = 0;
    }
    break;
  case 4:
    if (DAT_00535f9c == '\0') {
      uVar3 = FUN_004fe0ed(CONCAT22(DAT_0053190c._2_2_,(undefined2)DAT_0053190c),
                           (int *)&DAT_0052e588);
      DAT_005318fa = (short)uVar3;
      if ((DAT_0052e5c3 != '\0') &&
         (cVar1 = FUN_0049a943(&DAT_00531902,DAT_0052e588,DAT_005318fa), cVar1 == '\0')) {
        FUN_004f55a8();
      }
    }
    else {
      uVar4 = 0;
    }
    break;
  case 6:
  case 8:
  case 0xd:
    DAT_0052e588 = CONCAT22(DAT_00531904._2_2_,(short)DAT_00531904);
    FUN_004a4ba2();
    if (DAT_00531902 == 8) {
      if ((DAT_00531910 & 1) == 0) {
        if (DAT_0052e588 == DAT_00529a00) {
          DAT_00529a00 = 0;
        }
      }
      else {
        DAT_00529a00 = DAT_0052e588;
      }
    }
    break;
  case 0xf:
    FUN_004beaae();
    break;
  case 0x17:
    FUN_0040a5c8();
  }
  DAT_0052e600 = 0;
  return uVar4;
}


