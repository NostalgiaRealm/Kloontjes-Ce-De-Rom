
/* ==== FUN_0048b9ce @ 0048b9ce ==== 
 * signature: undefined4 __stdcall FUN_0048b9ce(int * param_1, short param_2)
 * body: 0048b9ce-0048bc28
 */

undefined4 FUN_0048b9ce(int *param_1,short param_2)

{
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  byte local_124 [264];
  undefined2 local_1c [2];
  undefined4 *local_18;
  int local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  local_8 = *(uint *)(*param_1 + 8);
  local_14 = 4;
  local_10 = 0;
  if (param_2 < 0x13a) {
    if (param_2 == 0x139) {
      local_c = local_8;
      if ((1 < (short)DAT_00534982) &&
         (uVar3 = FUN_0048b830(2,(short *)&local_c), (char)uVar3 == '\0')) goto LAB_0048bc21;
      FUN_00495225((int *)0x0,&local_8,&local_c,local_1c);
    }
    else if (param_2 == 0x136) {
      uVar3 = FUN_00492da0(&local_8);
      if ((char)uVar3 == '\0') {
        uVar3 = FUN_004816f0(0x5d);
        goto LAB_0048bc21;
      }
      FUN_00494b06(&local_8);
    }
    else {
LAB_0048ba67:
      uVar2 = FUN_0048b881(local_8,param_2,&local_14);
      if ((char)uVar2 == '\0') {
        return uVar2 & 0xffffff00;
      }
    }
  }
  else if (param_2 < 0x162) {
    if (param_2 == 0x161) {
      sVar1 = FUN_0049164e(&local_8,'\0');
      goto LAB_0048bc12;
    }
    if (param_2 != 0x14a) goto LAB_0048ba67;
    local_c = local_8;
    if ((1 < (short)DAT_00534982) &&
       (uVar3 = FUN_0048b830(2,(short *)&local_c), (char)uVar3 == '\0')) goto LAB_0048bc21;
    FUN_0049520d((int *)0x0,&local_8,&local_c);
  }
  else if (param_2 == 0x162) {
    uVar2 = FUN_00491711(&local_8);
    sVar1 = (short)uVar2;
LAB_0048bc12:
    local_10 = (int)sVar1;
  }
  else if (param_2 == 0x163) {
    local_c = local_8 & 0xffff;
    if ((1 < (short)DAT_00534982) &&
       (uVar3 = FUN_0048b830(2,(short *)&local_c), (char)uVar3 == '\0')) goto LAB_0048bc21;
    sVar1 = FUN_004918d1(&local_8,&local_c);
    local_10 = (int)sVar1;
  }
  else if (param_2 == 0x164) {
    uVar3 = FUN_00483075(2,1,(int *)&local_18);
    if ((char)uVar3 == '\0') goto LAB_0048bc21;
    FUN_004821a8(local_18,local_124);
    sVar1 = FUN_00491ad5(&local_8,local_124);
    local_10 = (int)sVar1;
  }
  else {
    if (param_2 != 0x165) {
      if (param_2 == 0x166) {
        local_14 = 4;
        sVar1 = FUN_00491ae7(&local_8);
      }
      else {
        if (param_2 != 0x1ad) goto LAB_0048ba67;
        sVar1 = FUN_0049175a(&local_8);
      }
      goto LAB_0048bc12;
    }
    local_c = local_8 & 0xffff;
    if ((1 < (short)DAT_00534982) &&
       (uVar3 = FUN_0048b830(2,(short *)&local_c), (char)uVar3 == '\0')) goto LAB_0048bc21;
    sVar1 = FUN_00491784((short *)&local_8,&local_c);
    local_10 = (int)sVar1;
  }
  uVar3 = FUN_00482f0c(&local_14);
LAB_0048bc21:
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}


