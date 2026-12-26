
/* ==== FUN_004bd62a @ 004bd62a ==== 
 * signature: bool __stdcall FUN_004bd62a(int param_1, short param_2, short param_3)
 * body: 004bd62a-004bd858
 */

bool FUN_004bd62a(int param_1,short param_2,short param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int local_54 [7];
  int local_38;
  int local_30 [2];
  undefined4 local_28;
  int *local_24;
  undefined4 local_20;
  int local_1c [2];
  undefined4 local_14;
  int local_10;
  int local_c;
  char local_5;
  
  local_5 = '\x01';
  local_38 = -0x7ffbf82b;
  if (param_3 < 0) {
    return true;
  }
  if (param_2 < 0) {
    sVar1 = FUN_004eaefd(-param_2);
    local_10 = (int)sVar1;
    if (param_2 == -1) {
      if (*(char *)(param_1 + 0x5f2b) == '\0') {
        puVar6 = (undefined4 *)(param_1 + 0x78);
      }
      else {
        puVar6 = (undefined4 *)(param_1 + 0x1008);
      }
    }
    else if (*(char *)(param_1 + 0x5f2b) == '\0') {
      puVar6 = (undefined4 *)(param_1 + 0x60);
    }
    else {
      puVar6 = (undefined4 *)(param_1 + 0xff0);
    }
    local_14 = *puVar6;
    iVar2 = FUN_0041701e(local_14);
    if (iVar2 == 0) {
      return false;
    }
    puVar6 = (undefined4 *)FUN_0042e5f0(&local_14);
    if (puVar6 == (undefined4 *)0x0) {
      return false;
    }
    piVar4 = (int *)*puVar6;
    if (*piVar4 < (int)param_3) {
      return false;
    }
  }
  else {
    iVar2 = (int)param_2;
    if (*(char *)(param_1 + 0x5f2b) == '\0') {
      iVar3 = iVar2 * 0x18 + 0x90;
    }
    else {
      iVar3 = iVar2 * 0x18 + 0x1020;
    }
    iVar5 = iVar2 * 0x18 + param_1;
    iVar2 = FUN_0041701e(*(undefined4 *)(iVar3 + param_1 + 4));
    if (iVar2 == 0) {
      return false;
    }
    if (*(char *)(iVar2 + 0xe) != '\n') {
      if (*(char *)(iVar2 + 0xe) != '\x0f') {
        return false;
      }
      local_24 = local_1c;
      local_28 = 0x2d0;
      local_20 = 0;
      FUN_00431b24(param_2 + 5,0x2f,(int)&local_28,param_1,local_54);
      if (local_38 != 0) {
        return false;
      }
      iVar2 = FUN_004559cb(local_1c,&local_10);
      if (iVar2 != 0) {
        local_5 = '\0';
      }
      FUN_00455860(local_1c);
      if (local_5 == '\0') {
        return false;
      }
      local_28 = 0x2cd;
      if (*(char *)(param_1 + 0x5f2b) == '\0') {
        iVar5 = iVar5 + 0x90;
      }
      else {
        iVar5 = iVar5 + 0x1020;
      }
      FUN_00417704(*(undefined4 *)(iVar5 + 4),0x25,&local_28,0);
      iVar2 = FUN_004563d4(local_1c);
      if ((iVar2 < param_3) || (iVar2 = FUN_004563e0(local_1c,(int)param_3,local_30), iVar2 != 0)) {
        local_5 = '\0';
      }
      else {
        iVar2 = FUN_004559cb(local_30,&local_c);
        if (iVar2 != 0) {
          local_5 = '\0';
        }
        FUN_00455860(local_30);
      }
      FUN_00455860(local_1c);
      if (local_5 == '\0') {
        return true;
      }
      goto LAB_004bd6dc;
    }
    iVar3 = FUN_0040206b(param_2 + 5);
    local_10 = (int)(short)iVar3;
    piVar4 = (int *)**(undefined4 **)(iVar2 + 0x34);
    if (*piVar4 < (int)param_3) {
      return false;
    }
  }
  local_c = piVar4[param_3 * 9 + -8];
LAB_004bd6dc:
  return local_10 < local_c;
}


