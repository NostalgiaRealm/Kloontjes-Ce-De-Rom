
/* ==== FUN_00444077 @ 00444077 ==== 
 * signature: short __stdcall FUN_00444077(short * param_1, undefined4 * param_2)
 * body: 00444077-00444182
 */

short FUN_00444077(short *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  char cVar2;
  short sVar3;
  uint uVar4;
  SIZE_T SVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 unaff_EBP;
  undefined4 unaff_EDI;
  undefined4 uVar6;
  uint uVar8;
  int local_18;
  undefined *local_14;
  undefined4 local_10;
  undefined *local_c;
  undefined1 local_5;
  undefined3 uStack_4;
  undefined1 uStack_1;
  undefined2 uVar7;
  
  uStack_4 = (undefined3)unaff_EBP;
  uStack_1 = (undefined1)((uint)unaff_EBP >> 0x18);
  uVar7 = (undefined2)((uint)unaff_EDI >> 0x10);
  uVar6 = CONCAT22(uVar7,1);
  local_c = (undefined *)0x0;
  local_10 = 0;
  FUN_00464f6a(&local_14,&local_18);
  FUN_0042998d(DAT_00531744);
  if (DAT_005317f8 != '\0') {
    uVar6 = CONCAT22(uVar7,*(undefined2 *)(**(int **)(*DAT_00531744 + 0x16) + 0x20));
  }
  uVar1 = FUN_004becee(0);
  _local_5 = CONCAT31(uStack_4,uVar1);
  sVar3 = FUN_00464d64(&local_c,uVar6,param_1,0,0);
  if ((sVar3 != 0) && (sVar3 == -0x6c)) {
    uVar8 = 1;
    uVar4 = FUN_004ac8cb(extraout_ECX,extraout_EDX,(int)param_1,(short)uVar6);
    SVar5 = FUN_004ac8ab(param_1,(ushort)uVar4);
    cVar2 = FUN_004bed73(SVar5,uVar8);
    if (cVar2 != '\0') {
      sVar3 = FUN_00464d64(&local_c,uVar6,param_1,0,0);
    }
  }
  FUN_004becee((char)_local_5);
  if (sVar3 == 0) {
    FUN_00464f81(local_c,0);
    cVar2 = FUN_00435ffe((int)local_c,&local_10);
    if (cVar2 != '\0') {
      FUN_004d6da7(param_1);
      FUN_00464ec1();
    }
  }
  if ((sVar3 != 0) && (local_c != (undefined *)0x0)) {
    FUN_00464ecb(local_c);
    local_c = (undefined *)0x0;
  }
  FUN_00464f81(local_14,local_18);
  *param_2 = local_c;
  return sVar3;
}


