
/* ==== FUN_1610_a4b6 @ 1610:a4b6 ==== 
 * signature: uint * __stdcall16far FUN_1610_a4b6(uint param_1, char param_2, ulong param_3)
 * body: 1610:a4b6-1610:a4fc;1610:a4fe-1610:a572
 */

uint * __stdcall16far FUN_1610_a4b6(uint param_1,char param_2,ulong param_3)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  undefined1 extraout_AH;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 local_a;
  
  local_a = (uint *)0x0;
  bVar1 = true;
  bVar2 = FUN_1070_03c4();
  do {
    if (bVar1) {
      cVar3 = FUN_1060_07fa(param_1 & 1,(uint)param_3,(int)(param_3 >> 0x10));
      if (cVar3 != '\0') goto LAB_1610_a4ec;
    }
    else {
LAB_1610_a4ec:
      if (param_2 == '\x01') {
        local_a = FUN_1130_05c4(param_3);
      }
      else {
        local_a = (uint *)FUN_1138_03fc(param_3);
      }
      uVar6 = param_1 & 1;
      if ((int)((ulong)local_a >> 0x10) != 0 || (uint *)local_a != (uint *)0x0) break;
    }
    uVar6 = param_1;
    if (!bVar1) break;
    FUN_1070_03e6(CONCAT11(extraout_AH,bVar2));
    bVar1 = false;
    FUN_1070_038e(0);
    uVar4 = FUN_1168_0000(param_1,param_3);
  } while ((char)uVar4 != '\0');
  if (local_a == (uint *)0x0) {
    iVar5 = FUN_1088_020c();
    if (iVar5 == 0) {
      DAT_1628_24e4 = 0xff94;
    }
  }
  else {
    FUN_1060_076e((byte)uVar6,param_3);
  }
  FUN_1070_03e6(CONCAT11(extraout_AH,bVar2));
  return local_a;
}


