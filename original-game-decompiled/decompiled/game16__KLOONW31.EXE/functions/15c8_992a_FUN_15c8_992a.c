
/* ==== FUN_15c8_992a @ 15c8:992a ==== 
 * signature: uint __stdcall16far FUN_15c8_992a(undefined4 * param_1, undefined2 param_2, undefined4 param_3, undefined4 param_4)
 * body: 15c8:992a-15c8:99ae;15c8:99b0-15c8:99fd
 */

uint __stdcall16far
FUN_15c8_992a(undefined4 *param_1,undefined2 param_2,undefined4 param_3,undefined4 *param_4)

{
  bool bVar1;
  char *pcVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined3 extraout_var;
  ulong uVar5;
  int iVar6;
  undefined2 unaff_SS;
  undefined4 *puVar7;
  undefined2 uVar8;
  undefined2 local_a;
  undefined2 local_8;
  undefined4 local_6;
  
  iVar6 = 6;
  pcVar2 = (char *)((int)param_3 + 0x90);
  local_8 = param_3._2_2_;
  do {
    local_6 = (char *)CONCAT22(local_8,pcVar2);
    puVar7 = (undefined4 *)param_4;
    uVar8 = (undefined2)((ulong)param_4 >> 0x10);
    if (*pcVar2 == '\x10') {
      uVar3 = FUN_15c8_9796(*(undefined4 *)(pcVar2 + 4),puVar7,uVar8);
      if ((char)uVar3 == '\0') goto LAB_15c8_99a7;
    }
    pcVar2 = pcVar2 + 0x18;
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0x7e);
  bVar1 = FUN_13e0_0732((undefined4 *)CONCAT22(param_2,param_1));
  uVar5 = CONCAT31(extraout_var,bVar1) & 0xffff;
  if ((int)CONCAT31(extraout_var,bVar1) == 0) {
    puVar4 = (undefined4 *)FUN_1018_0674(&local_a,(undefined4 *)CONCAT22(param_2,param_1));
    local_6 = (char *)*puVar4;
    uVar3 = FUN_15c8_9796(local_6,puVar7,uVar8);
    uVar5 = (ulong)uVar3;
    if ((char)uVar3 == '\0') goto LAB_15c8_99a7;
  }
  local_6 = (char *)CONCAT22(param_3._2_2_,(char *)local_6);
  if (*(int *)((int)param_3 + 0x62) != 0) {
    uVar3 = FUN_15c8_9796(*(undefined4 *)((int)param_3 + 0x60),puVar7,uVar8);
    uVar5 = (ulong)uVar3;
    if ((char)uVar3 == '\0') goto LAB_15c8_99a7;
  }
  local_6 = (char *)CONCAT22(param_3._2_2_,(char *)local_6);
  if (*(int *)((int)param_3 + 0x4a) != 0) {
    uVar3 = FUN_15c8_9796(*(undefined4 *)((int)param_3 + 0x48),puVar7,uVar8);
    uVar5 = (ulong)uVar3;
    if ((char)uVar3 == '\0') {
LAB_15c8_99a7:
      return uVar3 & 0xff00;
    }
  }
  return (uint)CONCAT31((int3)(uVar5 >> 8),1);
}


