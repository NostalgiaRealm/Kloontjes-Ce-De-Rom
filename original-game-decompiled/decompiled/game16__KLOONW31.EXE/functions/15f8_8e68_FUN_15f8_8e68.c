
/* ==== FUN_15f8_8e68 @ 15f8:8e68 ==== 
 * signature: undefined __stdcall16far FUN_15f8_8e68(long * param_1, undefined4 * param_2, undefined2 param_3, byte param_4)
 * body: 15f8:8e68-15f8:8ee2;15f8:8ee4-15f8:8f30;15f8:8f32-15f8:8f3a;15f8:8f3c-15f8:8faf
 */

void __stdcall16far FUN_15f8_8e68(long *param_1,undefined4 *param_2,undefined2 param_3,byte param_4)

{
  char cVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  int unaff_SS;
  byte bVar6;
  byte local_21a [262];
  byte local_114 [262];
  uint local_e;
  int iStack_c;
  byte *local_a;
  int iStack_8;
  byte *local_6;
  
  local_e = (uint)*param_2;
  iStack_c = (int)((ulong)*param_2 >> 0x10);
  local_a = (byte *)(byte *)param_2[1];
  iStack_8 = (int)((ulong)param_2[1] >> 0x10);
  if (param_1 == (long *)0x0) {
    pbVar5 = (byte *)0x0;
    iVar3 = 0;
  }
  else {
    FUN_1080_0e36((char *)local_114,unaff_SS,(undefined2 *)(long *)param_1,
                  (int)((ulong)param_1 >> 0x10));
    pbVar5 = local_114;
    iVar3 = unaff_SS;
  }
  local_6 = pbVar5;
  if (iStack_c == 0) {
    if (local_e == 9) {
      iVar4 = iStack_c;
      local_a = (byte *)FUN_1008_0638();
      local_e = 4;
      iStack_c = 0;
      iStack_8 = iVar4;
LAB_15f8_8f71:
      bVar6 = param_4 | 1;
      pbVar2 = local_a;
      unaff_SS = iStack_8;
      pbVar5 = local_6;
    }
    else {
      if (9 < local_e) goto LAB_15f8_8ed1;
      cVar1 = (char)local_e;
      if (cVar1 == '\x01') {
        FUN_1080_0e36((char *)local_21a,unaff_SS,(undefined2 *)local_a,iStack_8);
        bVar6 = param_4 | 2;
        pbVar2 = local_21a;
      }
      else {
        if (cVar1 == '\x04') goto LAB_15f8_8f71;
        if (cVar1 != '\b') goto LAB_15f8_8ed1;
        if (iStack_8 != 0) {
LAB_15f8_8f1c:
          FUN_14f0_010a();
          return;
        }
        if (local_a == (byte *)0x55) {
          iVar4 = 0;
        }
        else if (local_a == (byte *)0x1aa) {
          iVar4 = 1;
        }
        else {
          if (local_a != (byte *)0x1ab) goto LAB_15f8_8f1c;
          iVar4 = -1;
        }
        bVar6 = param_4 | 1;
        pbVar2 = (byte *)FUN_1148_194e(iVar4);
        unaff_SS = (int)pbVar2 >> 0xf;
      }
    }
    iVar3 = FUN_1078_00f6((byte *)CONCAT22(unaff_SS,pbVar2),(byte *)CONCAT22(iVar3,pbVar5),bVar6);
    if ((char)iVar3 == '\0') {
      FUN_14f0_013c();
    }
  }
  else {
LAB_15f8_8ed1:
    FUN_14f0_010a();
  }
  FUN_1058_0774(param_1);
  FUN_1058_078a(CONCAT22(iStack_c,local_e),
                (long *)CONCAT13((char)((uint)iStack_8 >> 8),CONCAT12((char)iStack_8,local_a)));
  FUN_1078_0306();
  return;
}


