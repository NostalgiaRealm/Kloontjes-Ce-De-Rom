
/* ==== FUN_004de7d0 @ 004de7d0 ==== 
 * signature: uint __stdcall FUN_004de7d0(short * param_1, short * param_2, short * param_3)
 * body: 004de7d0-004de867
 */

uint FUN_004de7d0(short *param_1,short *param_2,short *param_3)

{
  short sVar1;
  undefined4 in_EAX;
  uint uVar2;
  void *pvVar3;
  short sVar4;
  
  sVar1 = *param_1;
  if ((((sVar1 < param_2[2]) && (sVar4 = *param_2, sVar4 < param_1[2])) && (param_1[1] < param_2[3])
      ) && (param_2[1] < param_1[3])) {
    if (sVar4 <= sVar1) {
      sVar4 = sVar1;
    }
    *param_3 = sVar4;
    sVar1 = param_2[1];
    if (param_2[1] <= param_1[1]) {
      sVar1 = param_1[1];
    }
    param_3[1] = sVar1;
    sVar1 = param_2[2];
    if (param_1[2] <= param_2[2]) {
      sVar1 = param_1[2];
    }
    param_3[2] = sVar1;
    sVar1 = param_2[3];
    if (param_1[3] <= param_2[3]) {
      sVar1 = param_1[3];
    }
    param_3[3] = sVar1;
    uVar2 = CONCAT31((int3)(CONCAT22((short)((uint)in_EAX >> 0x10),sVar1) >> 8),1);
  }
  else {
    pvVar3 = _memset(param_3,0,8);
    uVar2 = (uint)pvVar3 & 0xffffff00;
  }
  return uVar2;
}


