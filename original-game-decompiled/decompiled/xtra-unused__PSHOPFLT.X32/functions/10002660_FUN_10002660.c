
/* ==== FUN_10002660 @ 10002660 ==== 
 * signature: char __cdecl FUN_10002660(uint * param_1, int param_2, ushort * param_3)
 * body: 10002660-10002819
 */

char __cdecl FUN_10002660(uint *param_1,int param_2,ushort *param_3)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  undefined4 local_114;
  char local_110 [256];
  int local_10;
  char *local_c;
  char local_8;
  
  local_8 = '\0';
  if (param_2 == 0) {
    local_8 = '\0';
  }
  else {
    puVar3 = param_3;
    local_c = (char *)(**(code **)(*(int *)param_3 + 0x20))(param_3,param_2);
    local_114 = FUN_10014c20(param_1);
    for (local_10 = 0; local_10 < local_114; local_10 = local_10 + 1) {
      uVar1 = _Widen(*(char *)(local_10 + (int)param_1),puVar3);
      local_110[local_10] = (char)uVar1;
    }
    local_110[local_114] = '\0';
    if ((local_114 < 1) || (local_110[local_114 + -1] != -0x37)) {
      if ((2 < local_114) &&
         (((local_110[local_114 + -1] == '.' && (local_110[local_114 + -2] == '.')) &&
          (local_110[local_114 + -3] == '.')))) {
        local_110[local_114 + -3] = '\0';
        local_114 = local_114 + -3;
      }
    }
    else {
      local_110[local_114 + -1] = '\0';
      local_114 = local_114 + -1;
    }
    while ((local_8 != '\x01' && (*local_c != '\0'))) {
      iVar2 = _strcmp(local_c,local_110);
      if (iVar2 == 0) {
        local_8 = '\x01';
      }
      if (local_8 == '\0') {
        for (; *local_c != '\0'; local_c = local_c + 1) {
        }
        local_c = local_c + 1;
      }
    }
    (**(code **)(*(int *)param_3 + 0x24))(param_3,param_2);
  }
  return local_8;
}


