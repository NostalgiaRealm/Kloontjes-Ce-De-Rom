
/* ==== FUN_00501c09 @ 00501c09 ==== 
 * signature: short __stdcall FUN_00501c09(int * param_1, int param_2, int param_3, int param_4, byte * param_5)
 * body: 00501c09-00501d8f
 */

short FUN_00501c09(int *param_1,int param_2,int param_3,int param_4,byte *param_5)

{
  byte *pbVar1;
  uint *puVar2;
  short sVar3;
  undefined4 uVar4;
  size_t sVar5;
  int iVar6;
  int iVar7;
  char local_110;
  char local_10f;
  undefined1 local_10e [262];
  int local_8;
  
  if (((param_2 < 0) || (*(int *)(*param_1 + 8) <= param_2)) ||
     (puVar2 = *(uint **)(*param_1 + 0x14 + param_2 * 4), puVar2 == (uint *)0x0)) {
    sVar3 = -0x32;
  }
  else if (param_3 == 2) {
    if (*param_5 == 0) {
      pbVar1 = (byte *)(*puVar2 + 6);
      *pbVar1 = *pbVar1 & 0xfd;
    }
    else {
      pbVar1 = (byte *)(*puVar2 + 6);
      *pbVar1 = *pbVar1 | 2;
    }
    sVar3 = 0;
  }
  else if (param_3 == 3) {
    if (*param_5 == 0) {
      pbVar1 = (byte *)(*puVar2 + 6);
      *pbVar1 = *pbVar1 & 0xfe;
    }
    else {
      pbVar1 = (byte *)(*puVar2 + 6);
      *pbVar1 = *pbVar1 | 1;
    }
    sVar3 = 0;
  }
  else if (param_3 == 4) {
    FID_conflict__memcpy((void *)(*puVar2 + 8),param_5,0x10);
    sVar3 = 0;
  }
  else {
    iVar6 = 0;
    uVar4 = FUN_004fb979((int *)puVar2);
    iVar7 = (int)(short)uVar4;
    do {
      local_8 = 0;
      if (0 < iVar7) {
        do {
          sVar5 = FUN_004fb89c((int *)puVar2,(short)local_8,&local_110,0x108);
          if (iVar6 == 0) {
            if ((0 < (int)sVar5) && ((local_110 == param_3 && (local_10f == param_4))))
            goto LAB_00501ca4;
          }
          else if ((iVar6 == 1) && (sVar5 == 0)) goto LAB_00501ca4;
          local_8 = local_8 + 1;
        } while (local_8 < iVar7);
      }
      if (iVar6 == 0) {
        if (*param_5 == 0) {
          return 0;
        }
        iVar6 = 1;
      }
      else if (iVar6 == 1) {
        iVar6 = 2;
        local_8 = iVar7;
      }
    } while (iVar6 != 2);
LAB_00501ca4:
    FUN_004b8955(param_5,local_10e);
    local_110 = (char)param_3;
    local_10f = (undefined1)param_4;
    if (*param_5 == 0xff) {
      sVar5 = _strlen((char *)(param_5 + 1));
    }
    else {
      sVar5 = (size_t)*param_5;
    }
    sVar3 = FUN_004fb68f(puVar2,(short)local_8,&local_110,sVar5 + 4);
  }
  return sVar3;
}


