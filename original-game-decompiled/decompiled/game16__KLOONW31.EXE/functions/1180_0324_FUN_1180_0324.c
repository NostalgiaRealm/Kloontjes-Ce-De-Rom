
/* ==== FUN_1180_0324 @ 1180:0324 ==== 
 * signature: undefined __stdcall16far FUN_1180_0324(byte * param_1, undefined2 param_2, long * param_3)
 * body: 1180:0324-1180:03a8;1180:03aa-1180:03e0;1180:03e2-1180:03e6;1180:03e8-1180:03ec;1180:03ee-1180:03f2;1180:03f4-1180:04be;1180:04c0-1180:04fc;1180:04fe-1180:0503
 */

void __stdcall16far FUN_1180_0324(byte *param_1,undefined2 param_2,long *param_3)

{
  byte bVar1;
  bool bVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int local_c;
  undefined4 local_a;
  
  if (*param_3 != 0x50415448) {
    FUN_1608_3b32(0x20104,(byte *)0x0,(long *)param_3,param_3._2_2_);
  }
  if ((((int)((long *)param_3)[1] == 4) &&
      (bVar2 = FUN_1180_0504((int)((long *)param_3)[1],(byte *)CONCAT22(param_2,param_1)), bVar2))
     && (param_1[1] == 0x2f)) {
    iVar4 = (int)((long *)param_3)[2];
    while (1 < iVar4) {
      FUN_1180_0242(param_3);
      iVar4 = (int)((long *)param_3)[2];
    }
  }
  else {
    bVar2 = FUN_1180_0504((int)((long *)param_3)[1],(byte *)CONCAT22(param_2,param_1));
    if (bVar2) {
      FUN_1608_3b32(CONCAT22((int)((long *)param_3)[1],(int)((long *)param_3)[4]),
                    (byte *)CONCAT22(param_2,param_1),(long *)param_3,param_3._2_2_);
      return;
    }
  }
  iVar4 = (int)((long *)param_3)[1];
  if (iVar4 == 0) {
    pbVar3 = (byte *)0xcac;
  }
  else if (iVar4 == 1) {
    pbVar3 = (byte *)0xcb0;
  }
  else if (iVar4 == 2) {
    pbVar3 = (byte *)0xcb2;
  }
  else if (iVar4 == 3) {
    pbVar3 = (byte *)0xcb4;
  }
  else if (iVar4 == 4) {
    pbVar3 = (byte *)0xcb6;
  }
  else {
    pbVar3 = (byte *)0xcb8;
  }
  if (param_1[1] == 0x40) {
    local_a = (byte *)0x16280cba;
    local_c = 2;
  }
  else {
    local_a = (byte *)CONCAT22((uint *)&UINT_1628_1628,pbVar3);
    if ((((int)((long *)param_3)[1] == 1) && (param_1[1] == 0x3a)) ||
       (((int)((long *)param_3)[1] == 4 && (param_1[1] == 0x2f)))) {
      local_c = 1;
    }
    else {
      local_c = 0;
    }
  }
LAB_1180_0448:
  if (*param_1 == 0xff) {
    uVar5 = 0xffff;
    pbVar3 = param_1;
    do {
      pbVar3 = pbVar3 + 1;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
    } while (*pbVar3 != 0);
    uVar5 = ~uVar5 - 1;
  }
  else {
    uVar5 = (uint)*param_1;
  }
  if ((int)uVar5 < local_c) {
    return;
  }
  iVar6 = local_c + 1;
  iVar4 = FUN_1608_391e(local_a,iVar6,(byte *)CONCAT22(param_2,param_1));
  bVar1 = param_1[iVar4];
  param_1[iVar4] = 0;
  if (((iVar4 - iVar6 != 2) || (param_1[iVar6] != 0x2e)) || (param_1[local_c + 2] != 0x2e))
  goto LAB_1180_04c0;
  goto LAB_1180_04b4;
LAB_1180_04c0:
  if ((iVar4 - iVar6 != 1) || (local_c = iVar4, param_1[iVar6] != 0x2e)) {
    if (iVar4 == iVar6) {
LAB_1180_04b4:
      FUN_1180_0242(param_3);
    }
    else {
      FUN_1608_33b6((char *)CONCAT22(param_2,param_1 + iVar6),param_3);
    }
    param_1[iVar4] = bVar1;
    local_c = iVar4;
  }
  goto LAB_1180_0448;
}


