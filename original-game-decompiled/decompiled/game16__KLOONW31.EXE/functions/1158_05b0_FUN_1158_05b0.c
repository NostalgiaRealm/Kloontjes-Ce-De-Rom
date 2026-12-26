
/* ==== FUN_1158_05b0 @ 1158:05b0 ==== 
 * signature: undefined4 __stdcall16far FUN_1158_05b0(char param_1, byte param_2, undefined4 param_3)
 * body: 1158:05b0-1158:05d0;1158:05d2-1158:062a;1158:062c-1158:070c
 */

undefined4 __stdcall16far FUN_1158_05b0(char param_1,byte param_2,undefined4 param_3)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  int in_DX;
  undefined2 unaff_SS;
  undefined4 uVar4;
  long *plVar5;
  ulong *puVar6;
  undefined4 local_14;
  uint local_c [2];
  undefined2 local_8;
  int local_4;
  
  uVar2 = FUN_1040_09ec((uint *)CONCAT22(unaff_SS,local_c),param_3);
  if ((char)uVar2 == '\0') {
    return 0;
  }
  iVar3 = FUN_1010_01b6(param_3);
  if (in_DX == 0 && iVar3 == 0) {
    return 0;
  }
  local_4 = in_DX;
  uVar4 = FUN_1050_00c4(1,param_3);
  if (((int)uVar4 == 0) || (*(int *)(iVar3 + 0x24) - *(int *)(iVar3 + 0x20) < 2)) {
    uVar2 = 0;
    local_8 = 0;
    goto LAB_1158_06f1;
  }
  if (*(long *)(iVar3 + 0x10) == 0) {
LAB_1158_0665:
    plVar5 = FUN_1608_4a2e((undefined4 *)(iVar3 + 0x14),local_4);
    puVar6 = FUN_1208_05ca((uint)param_2,(uint)(param_1 == '\0'),plVar5);
    *(undefined2 *)(iVar3 + 0x10) = (ulong *)puVar6;
    *(undefined2 *)(iVar3 + 0x12) = (int)((ulong)puVar6 >> 0x10);
    FUN_1608_4a76();
    local_14 = (byte *)CONCAT22(local_4,(byte *)(iVar3 + 0xf));
    FUN_15d0_954a(param_2,'\x01',(byte *)CONCAT22(local_4,(byte *)(iVar3 + 0xf)));
    FUN_15d0_954a(param_1,'\x06',local_14);
    if (param_2 == 0) {
      FUN_11c8_0042((int)*(undefined4 *)(iVar3 + 0x10),
                    (int)((ulong)*(undefined4 *)(iVar3 + 0x10) >> 0x10));
    }
  }
  else {
    if (*(long *)*(undefined4 *)(iVar3 + 0x10) == 0) {
      FUN_15d0_964e((long *)(iVar3 + 0x10),local_4);
      goto LAB_1158_0665;
    }
    bVar1 = FUN_1050_1830(6,(long)(int)*(char *)(iVar3 + 0xf));
    if ((bVar1 != (bool)param_1) ||
       (bVar1 = FUN_1050_1830(1,(long)(int)*(char *)(iVar3 + 0xf)), bVar1 != (bool)param_2)) {
      FUN_11b8_0db2(iVar3,local_4);
      goto LAB_1158_0665;
    }
  }
  uVar2 = *(undefined2 *)(iVar3 + 0x10);
  local_8 = *(undefined2 *)(iVar3 + 0x12);
LAB_1158_06f1:
  FUN_1040_0814(local_c[0],param_3);
  return CONCAT22(local_8,uVar2);
}


