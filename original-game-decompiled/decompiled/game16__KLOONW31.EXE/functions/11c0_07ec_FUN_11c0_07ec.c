
/* ==== FUN_11c0_07ec @ 11c0:07ec ==== 
 * signature: undefined __stdcall16far FUN_11c0_07ec(byte * param_1, undefined2 param_2, long * param_3)
 * body: 11c0:07ec-11c0:0830;11c0:0832-11c0:08d6;11c0:08d8-11c0:08fc;11c0:08fe-11c0:0919
 */

void __stdcall16far FUN_11c0_07ec(byte *param_1,undefined2 param_2,long *param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  
  if (*param_3 != 0x50415448) {
    FUN_1608_3b32(0x20104,(byte *)0x0,(long *)param_3,param_3._2_2_);
  }
  if ((int)((long *)param_3)[2] == 0) {
    param_1[1] = 0;
    *param_1 = 0;
    return;
  }
  FUN_1170_05a2((undefined2 *)param_1,param_2,(byte *)((int)(long *)param_3 + 0x12),param_3._2_2_);
  if (*param_1 == 0xff) {
    uVar2 = 0xffff;
    pbVar4 = param_1;
    do {
      pbVar4 = pbVar4 + 1;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
    } while (*pbVar4 != 0);
    uVar2 = ~uVar2 - 1;
  }
  else {
    uVar2 = (uint)*param_1;
  }
  if (0 < (int)uVar2) {
    if (*param_1 == 0xff) {
      uVar2 = 0xffff;
      pbVar4 = param_1;
      do {
        pbVar4 = pbVar4 + 1;
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
      } while (*pbVar4 != 0);
      uVar2 = ~uVar2 - 1;
    }
    else {
      uVar2 = (uint)*param_1;
    }
    param_1[uVar2 + 2] = 0;
    if (*param_1 == 0xff) {
      uVar2 = 0xffff;
      pbVar4 = param_1;
      do {
        pbVar4 = pbVar4 + 1;
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
      } while (*pbVar4 != 0);
      uVar2 = ~uVar2 - 1;
    }
    else {
      uVar2 = (uint)*param_1;
    }
    if (uVar2 + 1 < 0x100) {
      if (*param_1 == 0xff) {
        iVar3 = -1;
        pbVar4 = param_1;
        do {
          pbVar4 = pbVar4 + 1;
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
        } while (*pbVar4 != 0);
        bVar1 = ~(byte)iVar3 - 1;
      }
      else {
        bVar1 = *param_1;
      }
      *param_1 = bVar1 + 1;
    }
    else {
      *param_1 = 0xff;
    }
    if (*param_1 == 0xff) {
      uVar2 = 0xffff;
      pbVar4 = param_1;
      do {
        pbVar4 = pbVar4 + 1;
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
      } while (*pbVar4 != 0);
      uVar2 = ~uVar2 - 1;
    }
    else {
      uVar2 = (uint)*param_1;
    }
    param_1[uVar2] = *(byte *)((int)(long *)param_3 + 7);
  }
  return;
}


