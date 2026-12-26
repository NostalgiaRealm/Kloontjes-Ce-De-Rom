
/* ==== FUN_1230_0f54 @ 1230:0f54 ==== 
 * signature: undefined __stdcall16far FUN_1230_0f54(int * param_1, undefined1 * param_2, int * param_3, char * param_4, undefined2 param_5)
 * body: 1230:0f54-1230:0fca;1230:0fcc-1230:0fd0;1230:0fd2-1230:1020;1230:1022-1230:1036;1230:1038-1230:1050;1230:1052-1230:105a;1230:105c-1230:11dd
 */

void __stdcall16far
FUN_1230_0f54(int *param_1,undefined1 *param_2,int *param_3,char *param_4,undefined2 param_5)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  int local_1a;
  char *local_18;
  int local_c;
  undefined4 local_a;
  
  *param_2 = 0;
  pcVar7 = param_4 + *param_4 + 1;
  local_18 = (undefined1 *)param_2 + 5;
  for (pcVar4 = param_4 + *param_3; (pcVar4 < pcVar7 && (*pcVar4 < '!')); pcVar4 = pcVar4 + 1) {
  }
  if (*pcVar4 == '-') {
    pcVar4 = pcVar4 + 1;
    *param_2 = 1;
  }
  else if (*pcVar4 == '+') {
    pcVar4 = pcVar4 + 1;
  }
  local_1a = 0;
  local_c = 0;
  iVar3 = 0;
  if (pcVar4 < pcVar7) {
    local_1a = 0;
    do {
      if (((*pcVar4 < '0') || ('9' < *pcVar4)) && ((iVar3 != 0 || (*pcVar4 != '.')))) break;
      if (*pcVar4 == '.') {
        iVar3 = 1;
      }
      else {
        if ((local_c == 2) || (*pcVar4 != '0')) {
          if ((int)(local_18 + (-5 - (int)(undefined1 *)param_2)) < 0x16) {
            *local_18 = *pcVar4;
            local_18 = local_18 + 1;
          }
          else if (iVar3 == 0) {
            local_1a = local_1a + 1;
          }
          else if (local_1a < 1) {
            iVar3 = 2;
          }
          local_c = 2;
        }
        else {
          local_c = 1;
        }
        if (iVar3 == 1) {
          local_1a = local_1a + -1;
        }
      }
      pcVar4 = pcVar4 + 1;
    } while (pcVar4 < pcVar7);
  }
  *param_1 = local_c;
  local_18 = local_18 + (-5 - (int)(undefined1 *)param_2);
  local_a = (long)(int)local_18;
  if (local_18 == (char *)0x0) {
    ((undefined1 *)param_2)[5] = 0x30;
    local_a = 1;
LAB_1230_10b1:
  }
  else {
    if (((int)local_18 >> 0xf < 0) || (((int)local_18 >> 0xf < 1 && (local_18 < (char *)0x2))))
    goto LAB_1230_10b1;
    do {
      if (((undefined1 *)param_2)[(uint)local_a + 4] != '0') break;
      local_1a = local_1a + 1;
      local_a = local_a + -1;
    } while (1 < local_a);
  }
  ((undefined1 *)param_2)[4] = (undefined1)local_a;
  if ((*pcVar4 != 'e') && (*pcVar4 != 'E')) goto LAB_1230_11c4;
  bVar2 = false;
  pcVar8 = pcVar4 + 1;
  if (*pcVar8 == '-') {
    bVar2 = true;
LAB_1230_1126:
    pcVar8 = pcVar4 + 2;
  }
  else if (*pcVar8 == '+') goto LAB_1230_1126;
  bVar1 = false;
  local_a._0_2_ = 0;
  local_a._2_2_ = 0;
  for (; ((pcVar8 < pcVar7 && ('/' < *pcVar8)) && (*pcVar8 < ':')); pcVar8 = pcVar8 + 1) {
    uVar5 = (int)*pcVar8 - 0x30;
    uVar6 = (uint)local_a * 10 + uVar5;
    local_a._2_2_ =
         (local_a._2_2_ * 5 + (uint)CARRY2((uint)local_a,(uint)local_a) * 2 +
          (uint)CARRY2((uint)local_a * 2,(uint)local_a * 2) +
         (uint)CARRY2((uint)local_a * 4,(uint)local_a)) * 2 +
         (uint)CARRY2((uint)local_a * 5,(uint)local_a * 5) + ((int)uVar5 >> 0xf) +
         (uint)CARRY2((uint)local_a * 10,uVar5);
    if (local_a._2_2_ != 0 || (uVar6 & 0x8000) != 0) break;
    bVar1 = true;
    local_a._0_2_ = uVar6;
  }
  if (bVar1) {
    pcVar4 = pcVar8;
    if (bVar2) {
      local_1a = local_1a - (uint)local_a;
    }
    else {
      local_1a = local_1a + (uint)local_a;
    }
  }
LAB_1230_11c4:
  *(int *)((undefined1 *)param_2 + 2) = local_1a;
  *param_3 = (int)pcVar4 - (int)param_4;
  return;
}


