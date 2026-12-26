
/* ==== FUN_15c8_a634 @ 15c8:a634 ==== 
 * signature: undefined __stdcall16far FUN_15c8_a634(long * param_1, int param_2, int * param_3)
 * body: 15c8:a634-15c8:a6c8;15c8:a6ca-15c8:a7a7
 */

void __stdcall16far FUN_15c8_a634(long *param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  uint *puVar8;
  undefined2 *puVar9;
  undefined4 local_18;
  uint local_c;
  
  piVar1 = (int *)*param_3;
  iVar2 = ((int *)param_3)[1];
  local_18 = (uint *)CONCAT22(DAT_1628_1c28,(uint *)0x4656);
  *(undefined2 *)0x4656 = 0;
  if (param_2 == 0 && param_1 == (long *)0x0) {
    return;
  }
  cVar4 = FUN_15c0_eda2((int *)CONCAT22(iVar2,piVar1));
  if (cVar4 != '\0') {
    return;
  }
  lVar6 = FUN_1080_0adc(*(long *)(piVar1 + 2),0x584d4544,(long *)CONCAT22(param_2,param_1));
  if (lVar6 == -1) goto LAB_15c8_a791;
  if (*(long *)((int)*(undefined4 *)param_3 + 0x18) == 0) {
    if (*(long *)(piVar1 + 0x16) != 0) {
      FUN_1068_03a2(1,(long *)(piVar1 + 0x16),iVar2);
    }
    uVar7 = FUN_1080_0c04(lVar6,(long *)CONCAT22(param_2,param_1));
    if (uVar7 == 0) goto LAB_15c8_a791;
    puVar8 = FUN_1068_05e8(1,uVar7);
    iVar5 = (int)((ulong)puVar8 >> 0x10);
    piVar1[0x16] = (int)(uint *)puVar8;
    piVar1[0x17] = iVar5;
    if (iVar5 == 0 && piVar1[0x16] == 0) goto LAB_15c8_a791;
    puVar9 = (undefined2 *)FUN_1010_03d6((int *)0x0,0,*(undefined2 **)(piVar1 + 0x16));
    local_c = FUN_1080_0b4c(lVar6,(long *)CONCAT22(param_2,param_1));
    if (local_c == 0) {
      local_c = FUN_1078_0606(uVar7,puVar9,(long *)CONCAT22(param_2,param_1));
      FUN_1080_0bd0((long *)CONCAT22(param_2,param_1));
    }
    FUN_1010_0404();
    if (local_c != 0) {
      FUN_1068_03a2(1,(long *)(piVar1 + 0x16),iVar2);
    }
  }
  else {
    puVar3 = (undefined4 *)*(undefined4 *)((int)*(undefined4 *)param_3 + 0x18);
    lVar6 = FUN_1450_2ce6(0,lVar6,(long *)CONCAT22(param_2,param_1),(undefined4 *)puVar3,
                          (int)((ulong)puVar3 >> 0x10));
    local_c = (uint)lVar6;
  }
  *local_18 = local_c;
LAB_15c8_a791:
  if (*local_18 == 0) {
    *(byte *)((int)piVar1 + 0xd) = *(byte *)((int)piVar1 + 0xd) | 8;
  }
  return;
}


