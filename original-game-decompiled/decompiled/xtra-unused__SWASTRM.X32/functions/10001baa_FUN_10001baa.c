
/* ==== FUN_10001baa @ 10001baa ==== 
 * signature: undefined4 __stdcall FUN_10001baa(int * param_1, int param_2, undefined4 param_3)
 * body: 10001baa-10001f73
 */

undefined4 FUN_10001baa(int *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined1 local_20 [8];
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  local_8 = 0;
  local_18 = 0;
  local_14 = 0;
  local_c = 0;
  if (param_1[0x14] == param_2) {
    local_c = (**(code **)(*param_1 + 0x104))(param_1,&local_18);
    (**(code **)(*(int *)param_1[3] + 0x60))((int *)param_1[3],local_18,local_14,param_3);
  }
  else if (param_1[0x21] == param_2) {
    (**(code **)(*(int *)param_1[3] + 100))((int *)param_1[3],param_1 + 0x48b,param_3);
  }
  else if (param_1[0x1f] == param_2) {
    piVar1 = param_1 + 0x4d8;
    local_10 = 0;
    if ((*piVar1 != 0) || (param_1[0x4d9] != 0)) {
      local_10 = (**(code **)(*(int *)param_1[5] + 0x14))((int *)param_1[5],piVar1);
    }
    iVar3 = (**(code **)(*(int *)param_1[5] + 0xc))((int *)param_1[5],param_3);
    if ((iVar3 == 0) && (iVar3 = 0, 0 < local_10)) {
      do {
        iVar3 = iVar3 + 1;
        (**(code **)(*(int *)param_1[5] + 0x18))((int *)param_1[5],piVar1,iVar3,local_20);
        (**(code **)(*(int *)param_1[5] + 0x10))((int *)param_1[5],param_3,local_20);
        (**(code **)(*(int *)param_1[3] + 0x30))((int *)param_1[3],local_20);
      } while (iVar3 < local_10);
    }
  }
  else if (param_1[0x20] == param_2) {
    piVar1 = param_1 + 0x4d6;
    local_10 = 0;
    if ((*piVar1 != 0) || (param_1[0x4d7] != 0)) {
      local_10 = (**(code **)(*(int *)param_1[5] + 0x14))((int *)param_1[5],piVar1);
    }
    iVar3 = (**(code **)(*(int *)param_1[5] + 0xc))((int *)param_1[5],param_3);
    if ((iVar3 == 0) && (iVar3 = 0, 0 < local_10)) {
      do {
        iVar3 = iVar3 + 1;
        (**(code **)(*(int *)param_1[5] + 0x18))((int *)param_1[5],piVar1,iVar3,local_20);
        (**(code **)(*(int *)param_1[5] + 0x10))((int *)param_1[5],param_3,local_20);
        (**(code **)(*(int *)param_1[3] + 0x30))((int *)param_1[3],local_20);
      } while (iVar3 < local_10);
    }
  }
  else if (param_1[0x15] == param_2) {
    local_c = (**(code **)(*param_1 + 0x108))(param_1,&local_18);
    (**(code **)(*(int *)param_1[3] + 0x60))((int *)param_1[3],local_18,local_14,param_3);
  }
  else if (param_1[0x22] == param_2) {
    local_c = (**(code **)(*param_1 + 0x100))(param_1,&local_8,&local_10);
    (**(code **)(*(int *)param_1[3] + 0x58))((int *)param_1[3],local_8,param_3);
  }
  else if (param_1[0x16] == param_2) {
    iVar3 = *param_1;
    cVar2 = (**(code **)(iVar3 + 0xfc))(param_1);
    if (cVar2 != '\0') {
      local_c = (**(code **)(iVar3 + 0xe8))(param_1,&local_18);
    }
    (**(code **)(*(int *)param_1[3] + 0x60))((int *)param_1[3],local_18,local_14,param_3);
  }
  else if (param_1[0x17] == param_2) {
    local_8 = (**(code **)(*param_1 + 0x110))(param_1);
    (**(code **)(*(int *)param_1[3] + 0x58))((int *)param_1[3],local_8,param_3);
  }
  else if (param_1[0x18] == param_2) {
    cVar2 = (**(code **)(*param_1 + 0xfc))(param_1);
    if (cVar2 != '\0') {
      local_8 = param_1[0x431];
    }
    (**(code **)(*(int *)param_1[3] + 0x58))((int *)param_1[3],local_8,param_3);
  }
  else if (param_1[0x1e] == param_2) {
    cVar2 = (**(code **)(*param_1 + 0xfc))(param_1);
    if (cVar2 != '\0') {
      local_8 = param_1[0x43d];
    }
    (**(code **)(*(int *)param_1[3] + 0x58))((int *)param_1[3],local_8,param_3);
  }
  else if (param_1[0x1b] == param_2) {
    cVar2 = (**(code **)(*param_1 + 0xfc))(param_1);
    if (cVar2 != '\0') {
      local_8 = param_1[0x445];
    }
    (**(code **)(*(int *)param_1[3] + 0x58))((int *)param_1[3],local_8,param_3);
  }
  else if (param_1[0x1c] == param_2) {
    cVar2 = (**(code **)(*param_1 + 0xfc))(param_1);
    if (cVar2 != '\0') {
      local_8 = param_1[0x443];
    }
    (**(code **)(*(int *)param_1[3] + 0x58))((int *)param_1[3],local_8,param_3);
  }
  else if (param_1[0x19] == param_2) {
    local_8 = param_1[0x27];
    (**(code **)(*(int *)param_1[3] + 0x58))((int *)param_1[3],local_8,param_3);
  }
  else if (param_1[0xb] == param_2) {
    local_8 = param_1[0x28];
    (**(code **)(*(int *)param_1[3] + 0x58))((int *)param_1[3],local_8,param_3);
  }
  else if ((param_1[0x1a] == param_2) || (param_1[10] == param_2)) {
    local_c = (**(code **)(*param_1 + 0xe0))(param_1,param_3);
  }
  else if (param_1[0x1d] == param_2) {
    local_c = (**(code **)(*param_1 + 0xec))(param_1,&local_8);
    (**(code **)(*(int *)param_1[3] + 0x58))((int *)param_1[3],local_8,param_3);
  }
  else if (param_1[0x23] == param_2) {
    local_c = (**(code **)(*param_1 + 0xe4))(param_1,param_3);
  }
  else if (param_1[0x24] == param_2) {
    if ((param_1[0x2a] == 3) || (param_1[0x2a] == 4)) {
      (**(code **)(*(int *)param_1[3] + 0x58))((int *)param_1[3],param_1[0x4dc],param_3);
    }
    else {
      (**(code **)(*(int *)param_1[3] + 0x58))((int *)param_1[3],0,param_3);
    }
  }
  else {
    local_c = 0x800407d5;
  }
  return local_c;
}


