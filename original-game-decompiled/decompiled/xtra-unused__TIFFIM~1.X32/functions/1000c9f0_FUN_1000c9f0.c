
/* ==== FUN_1000c9f0 @ 1000c9f0 ==== 
 * signature: undefined4 __cdecl FUN_1000c9f0(undefined4 * param_1, ushort * param_2, uint * param_3)
 * body: 1000c9f0-1000ce82
 */

undefined4 __cdecl FUN_1000c9f0(undefined4 *param_1,ushort *param_2,uint *param_3)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  float *pfVar5;
  float *local_8 [2];
  
  uVar2 = *(ushort *)((int)param_3 + 6);
  *param_2 = (ushort)*param_3;
  param_2[1] = (ushort)param_3[2];
  *(uint *)(param_2 + 2) = (uint)uVar2;
  switch(param_3[2]) {
  case 2:
    FUN_10007cb0((int)param_1,*param_3);
    uVar4 = 0xffffffff;
    pfVar5 = local_8[0];
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *(char *)pfVar5;
      pfVar5 = (float *)((int)pfVar5 + 1);
    } while (cVar1 != '\0');
    *(uint *)(param_2 + 2) = ~uVar4;
    iVar3 = FUN_1000d110(param_1,param_2,local_8[0]);
    if (iVar3 == 0) {
      return 0;
    }
    break;
  case 3:
  case 8:
    if (uVar2 < 2) {
      FUN_10007cb0((int)param_1,*param_3);
      if (*(short *)(param_1 + 0x42) == 0x4d4d) {
        *(uint *)(param_2 + 4) =
             (*(uint *)(param_1[0x46] + (uint)param_2[1] * 4) & (uint)local_8[0] & 0xffff) <<
             (*(byte *)(param_1[0x45] + (uint)param_2[1] * 4) & 0x1f);
      }
      else {
        *(uint *)(param_2 + 4) =
             *(uint *)(param_1[0x46] + (uint)param_2[1] * 4) & (uint)local_8[0] & 0xffff;
      }
    }
    else {
      if (uVar2 == 0xffff) {
        FUN_10007cb0((int)param_1,*param_3);
        param_2[2] = 0xffff;
        param_2[3] = 0;
      }
      else {
        FUN_10007cb0((int)param_1,*param_3);
      }
      iVar3 = FUN_1000d150(param_1,(ushort)param_3[2],(ushort)*param_3,param_2,(uint)uVar2,
                           (ushort *)local_8[0]);
      if (iVar3 == 0) {
        return 0;
      }
    }
    break;
  case 4:
  case 9:
    if (uVar2 < 2) {
      FUN_10007cb0((int)param_1,*param_3);
    }
    else {
      if (uVar2 == 0xffff) {
        FUN_10007cb0((int)param_1,*param_3);
        param_2[2] = 0xffff;
        param_2[3] = 0;
      }
      else {
        FUN_10007cb0((int)param_1,*param_3);
      }
      iVar3 = FUN_1000d1f0(param_1,(ushort)param_3[2],(ushort)*param_3,param_2,(uint)uVar2,
                           local_8[0]);
      if (iVar3 == 0) {
        return 0;
      }
    }
    break;
  case 5:
  case 10:
    if (uVar2 < 2) {
      FUN_10007cb0((int)param_1,*param_3);
      iVar3 = FUN_1000d230(param_1,param_3[2],*param_3,param_2,(uint)uVar2,(float *)local_8);
      if (iVar3 == 0) {
        return 0;
      }
    }
    else {
      if (uVar2 == 0xffff) {
        FUN_10007cb0((int)param_1,*param_3);
        param_2[2] = 0xffff;
        param_2[3] = 0;
      }
      else {
        FUN_10007cb0((int)param_1,*param_3);
      }
      iVar3 = FUN_1000d230(param_1,param_3[2],*param_3,param_2,(uint)uVar2,local_8[0]);
      if (iVar3 == 0) {
        return 0;
      }
    }
    break;
  case 7:
    if (uVar2 == 0xffff) {
      FUN_10007cb0((int)param_1,*param_3);
      param_2[2] = 0xffff;
      param_2[3] = 0;
    }
    else {
      FUN_10007cb0((int)param_1,*param_3);
    }
    iVar3 = FUN_1000d110(param_1,param_2,local_8[0]);
    if (iVar3 == 0) {
      return 0;
    }
    break;
  case 0xb:
    if (uVar2 < 2) {
      FUN_10007cb0((int)param_1,*param_3);
      iVar3 = FUN_1000d380(param_1,(ushort)param_3[2],(ushort)*param_3,param_2,(uint)uVar2,local_8);
      if (iVar3 == 0) {
        return 0;
      }
    }
    else {
      if (uVar2 == 0xffff) {
        FUN_10007cb0((int)param_1,*param_3);
        param_2[2] = 0xffff;
        param_2[3] = 0;
      }
      else {
        FUN_10007cb0((int)param_1,*param_3);
      }
      iVar3 = FUN_1000d380(param_1,(ushort)param_3[2],(ushort)*param_3,param_2,(uint)uVar2,
                           local_8[0]);
      if (iVar3 == 0) {
        return 0;
      }
    }
    break;
  case 0xc:
    if (uVar2 < 2) {
      FUN_10007cb0((int)param_1,*param_3);
      iVar3 = FUN_1000d3c0(param_1,(ushort)param_3[2],(ushort)*param_3,param_2,(uint)uVar2,local_8);
      if (iVar3 == 0) {
        return 0;
      }
    }
    else {
      if (uVar2 == 0xffff) {
        FUN_10007cb0((int)param_1,*param_3);
        param_2[2] = 0xffff;
        param_2[3] = 0;
      }
      else {
        FUN_10007cb0((int)param_1,*param_3);
      }
      iVar3 = FUN_1000d3c0(param_1,(ushort)param_3[2],(ushort)*param_3,param_2,(uint)uVar2,
                           local_8[0]);
      if (iVar3 == 0) {
        return 0;
      }
    }
  }
  return 1;
}


