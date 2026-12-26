
/* ==== FUN_15c8_96ec @ 15c8:96ec ==== 
 * signature: undefined2 __stdcall16far FUN_15c8_96ec(int param_1, undefined2 param_2, undefined4 param_3, undefined4 param_4)
 * body: 15c8:96ec-15c8:9795
 */

undefined2 __stdcall16far
FUN_15c8_96ec(int param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined1 extraout_AH;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 local_10;
  long local_c;
  undefined1 local_7;
  undefined4 *local_6;
  
  local_6 = (undefined4 *)FUN_15d0_f42c((undefined2 *)CONCAT22(unaff_SS,&local_c));
  local_7 = 1;
  FUN_15d0_f004('\x01',param_1,(int)param_3,(int)((ulong)param_3 >> 0x10),(undefined4 *)local_6,
                (int)((ulong)local_6 >> 0x10));
  do {
    do {
      uVar3 = FUN_1030_0044((int)(undefined4 *)local_6,(int)((ulong)local_6 >> 0x10));
      if ((char)uVar3 != '\0') goto LAB_15c8_9784;
      FUN_1078_0714(local_6);
      uVar7 = (undefined2)((ulong)local_6 >> 0x10);
      puVar5 = (undefined4 *)local_6;
    } while (*(int *)((int)puVar5 + 0x5f1a) < 1);
    puVar6 = puVar5 + 6;
    puVar5 = puVar5 + 0x3ea;
    local_10 = (undefined4 *)CONCAT22(uVar7,puVar5);
    for (iVar4 = 0x2f4; iVar4 != 0; iVar4 = iVar4 + -1) {
      puVar2 = puVar5;
      puVar5 = puVar5 + 1;
      puVar1 = puVar6;
      puVar6 = puVar6 + 1;
      *puVar2 = *puVar1;
    }
    FUN_1600_37ea(param_1,local_6);
    uVar3 = FUN_15c8_992a((undefined4 *)local_6 + 3000,(int)((ulong)local_6 >> 0x10),local_10,
                          param_4);
  } while ((char)uVar3 != '\0');
  local_7 = 0;
LAB_15c8_9784:
  FUN_15d0_f44c(local_c);
  return CONCAT11(extraout_AH,local_7);
}


