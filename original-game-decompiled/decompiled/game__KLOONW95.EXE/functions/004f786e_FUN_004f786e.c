
/* ==== FUN_004f786e @ 004f786e ==== 
 * signature: uint __stdcall FUN_004f786e(short param_1)
 * body: 004f786e-004f79b6
 */

uint FUN_004f786e(short param_1)

{
  short sVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  uint *puVar5;
  byte local_140 [264];
  undefined4 local_38;
  undefined4 *local_34;
  undefined4 local_30;
  uint *local_2c;
  undefined4 local_28;
  uint *local_24;
  int local_10;
  int local_c;
  uint *local_8;
  undefined2 uVar4;
  
  uVar4 = 0;
  uVar3 = 0;
  puVar5 = (uint *)0x0;
  if ((DAT_0052b0dc == (undefined4 *)0x0) || (DAT_0052b128 != '\0')) goto LAB_004f7991;
  DAT_0052b128 = 1;
  uVar3 = uVar4;
  if (param_1 == 0x238c) {
LAB_004f78c7:
    sVar1 = 0x65;
LAB_004f78dd:
    FUN_00503ab3(local_140,0x103,sVar1);
    puVar5 = (uint *)FUN_00482210(local_140);
    if (DAT_0052b0e0 == (uint *)0x0) {
      DAT_0052b0e0 = (uint *)FUN_00502f4f(1,1);
      if (DAT_0052b0e0 == (uint *)0x0) goto LAB_004f798a;
      *(undefined1 *)*DAT_0052b0e0 = 0;
    }
    else {
      FUN_00502f8e(DAT_0052b0e0,&DAT_00527070,1);
    }
    local_34 = DAT_0052b0dc;
    local_30 = 1;
    local_28 = 1;
    local_24 = DAT_0052b0e0;
    local_38 = 6;
    local_2c = puVar5;
    FUN_00490ba5(DAT_0052b0dc,0x2bd,3,&local_38,&local_c,&local_10);
    if (local_c == 4) {
      uVar3 = (short)local_8;
    }
    else {
      FUN_004825f0(local_c,local_8);
    }
  }
  else {
    if (param_1 == 0x23f0) {
      sVar1 = 100;
      goto LAB_004f78dd;
    }
    if (param_1 == 0x5ae6) {
      sVar1 = 99;
      goto LAB_004f78dd;
    }
    if (param_1 == 0x5aeb) {
      sVar1 = 0x62;
      goto LAB_004f78dd;
    }
    if (param_1 == 0x6dc4) goto LAB_004f78c7;
  }
LAB_004f798a:
  DAT_0052b128 = '\0';
LAB_004f7991:
  FUN_00502f5f(DAT_0052b0e0);
  uVar2 = FUN_00502f5f(puVar5);
  DAT_0052b0e0 = (uint *)0x0;
  return CONCAT22((short)((uint)uVar2 >> 0x10),uVar3);
}


