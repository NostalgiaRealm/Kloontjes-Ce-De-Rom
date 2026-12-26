
/* ==== FUN_004fdb63 @ 004fdb63 ==== 
 * signature: uint __stdcall FUN_004fdb63(int * param_1, undefined4 param_2, short * param_3, short * param_4, short param_5, undefined * param_6)
 * body: 004fdb63-004fdd94
 */

uint FUN_004fdb63(int *param_1,int param_2,short *param_3,short *param_4,short param_5,
                 undefined *param_6)

{
  char cVar1;
  char cVar2;
  undefined2 uVar3;
  short sVar4;
  uint uVar5;
  char cVar6;
  undefined1 local_20 [8];
  undefined4 local_18;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 == -4) {
    FUN_004fdd95(DAT_0052b234,0xfffffffc);
    uVar5 = 0x80008000;
  }
  else {
    cVar6 = '\x01';
    FUN_004dc54a(local_20);
    FUN_004de049(1,1);
    FUN_004ddedf(2);
    FUN_004ddf65(DAT_00537334);
    local_c = param_2;
    local_8 = param_2;
    uVar3 = FUN_004de276(param_2,param_4);
    cVar1 = (char)uVar3;
    FUN_004d7cae(param_1);
    if ((param_6 != (undefined *)0x0) && ((DAT_005270fc._1_1_ & 2) == 0)) {
      param_6 = (undefined *)(*DAT_0053721c)(param_6,DAT_005373f8);
    }
    FUN_00457ea8(1);
    uVar5 = FUN_0045842a();
    cVar2 = (char)uVar5;
    while (cVar2 != '\0') {
      if (param_6 != (undefined *)0x0) {
        (*(code *)param_6)();
      }
      FUN_004de049(1,1);
      FUN_004ddedf(2);
      FUN_004ddf65(DAT_00537334);
      FUN_00458263((undefined2 *)&local_8);
      uVar3 = FUN_004de276(local_8,param_4);
      cVar1 = (char)uVar3;
      if (cVar1 != cVar6) {
        FUN_004d7cae(param_1);
        cVar6 = cVar1;
      }
      if (param_5 == 1) {
        local_8 = CONCAT22(local_8._2_2_,(short)local_c);
      }
      else if (param_5 == 2) {
        local_8 = CONCAT22(local_c._2_2_,(short)local_8);
      }
      uVar3 = FUN_004de276(local_8,param_3);
      if ((char)uVar3 == '\0') {
        sVar4 = param_3[1];
        if ((local_8._2_2_ < sVar4) || (sVar4 = param_3[3], sVar4 < local_8._2_2_)) {
          local_8 = CONCAT22(sVar4,(short)local_8);
        }
        sVar4 = *param_3;
        if (((short)local_8 < sVar4) || (sVar4 = param_3[2], sVar4 < (short)local_8)) {
          local_8 = CONCAT22(local_8._2_2_,sVar4);
        }
      }
      if (local_c._2_2_ == local_8._2_2_) {
        if ((short)local_c != (short)local_8) goto LAB_004fdcdb;
      }
      else {
LAB_004fdcdb:
        if ((cVar1 != '\0') && (cVar6 != '\0')) {
          FUN_004d7cae(param_1);
        }
        FUN_004d761e(param_1,local_8._2_2_ - local_c._2_2_,(short)local_8 - (short)local_c);
        if (cVar1 != '\0') {
          FUN_004d7cae(param_1);
          cVar6 = '\x01';
        }
      }
      local_c = local_8;
      uVar5 = FUN_0045842a();
      cVar2 = (char)uVar5;
    }
    if (cVar6 != '\0') {
      FUN_004d7cae(param_1);
    }
    FUN_00457ea8(0);
    if ((param_6 != (undefined *)0x0) && ((DAT_005270fc._1_1_ & 2) == 0)) {
      (*DAT_005373f4)(param_6);
    }
    FUN_004ddedf((short)local_18);
    FUN_004ddf65((void *)((int)&local_18 + 2));
    uVar5 = 0x80008000;
    if (cVar1 != '\0') {
      uVar5 = (int)local_8._2_2_ - (int)param_2._2_2_ & 0xffffU |
              ((int)(short)local_8 - (int)(short)param_2) * 0x10000;
    }
  }
  return uVar5;
}


