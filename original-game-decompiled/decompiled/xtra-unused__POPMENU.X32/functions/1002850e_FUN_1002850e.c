
/* ==== FUN_1002850e @ 1002850e ==== 
 * signature: undefined4 __stdcall FUN_1002850e(int * param_1, undefined4 * param_2)
 * body: 1002850e-1002883f;10028845-10028864;10028891-100288cb;10028939-10028a65
 */

undefined4 FUN_1002850e(int *param_1,undefined4 *param_2)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  uint local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  ushort local_8 [2];
  
  *param_2 = 0;
  if (param_1[5] == 0) {
    *(undefined2 *)(param_1 + 8) = 0;
  }
  while ((uint)param_1[3] < (uint)param_1[4]) {
    if ((uint)param_1[3] < param_1[4] - 1U) {
      sVar2 = FUN_10009d60();
      local_10 = (int)sVar2;
      FUN_1002cf70(local_8,(ushort *)(param_1[3] + param_1[6] + local_10));
    }
    else {
      local_8[0] = 0;
    }
    if (((short)param_1[8] == 0) &&
       (iVar3 = FUN_10028c8e((short)*(char *)(param_1[3] + param_1[6])), iVar3 == 0)) {
      sVar2 = FUN_10009d60();
      param_1[3] = param_1[3] + (int)sVar2;
    }
    else {
      switch(*(undefined1 *)(param_1[3] + param_1[6])) {
      case 0xd:
      case 0x3b:
        if ((((local_8[0] == 0x3b) || (local_8[0] == 0xd)) ||
            ((local_8[0] == 0x5b || (local_8[0] == 0)))) ||
           ((local_8[0] == 0x5d && ((short)param_1[2] != 0)))) {
          sVar2 = FUN_10009d60();
          param_1[3] = param_1[3] + (int)sVar2;
        }
        else if (*(char *)(param_1[3] + param_1[6]) == ';') {
          FUN_10028ae3(param_1);
        }
        else {
          FUN_10028a66(param_1);
        }
        break;
      default:
        FUN_10028ae3(param_1);
        break;
      case 0x2d:
        FUN_10028ae3(param_1);
        if ((((short)param_1[8] == 0x3b) || ((short)param_1[8] == 0xd)) ||
           ((short)param_1[8] == 0x5b)) {
          FUN_10028b81((int)param_1,1);
        }
        break;
      case 0x3c:
        if ((short)param_1[8] == 0x3b) {
          sVar2 = FUN_10009d60();
          param_1[3] = param_1[3] + (int)sVar2;
        }
        else if (param_1[1] == 0) {
          FUN_10028ae3(param_1);
          bVar1 = true;
          while (bVar1) {
            switch(*(undefined1 *)(param_1[3] + param_1[6])) {
            case 0x42:
            case 0x49:
            case 0x4f:
            case 0x53:
            case 0x55:
              FUN_10028ae3(param_1);
              break;
            default:
              bVar1 = false;
            }
          }
        }
        else {
          FUN_10028b81((int)param_1,0);
        }
        break;
      case 0x5b:
        iVar3 = FUN_10028d04((int)param_1,&local_18);
        if (iVar3 != 0) {
          FUN_10028ae3(param_1);
          param_1[3] = local_18;
          *(short *)(param_1 + 2) = (short)param_1[2] + 1;
        }
        break;
      case 0x5d:
        if ((short)param_1[2] == 0) {
          sVar2 = FUN_10009d60();
          param_1[3] = param_1[3] + (int)sVar2;
        }
        else {
          *(short *)((int)param_1 + 10) = *(short *)((int)param_1 + 10) + 1;
          FUN_10028ae3(param_1);
        }
      }
    }
  }
  if (param_1[5] == 0) {
    local_c = 0;
    *param_2 = 0xffffdec9;
  }
  else if ((short)param_1[2] == *(short *)((int)param_1 + 10)) {
    local_c = 1;
  }
  else if (*(ushort *)((int)param_1 + 10) < *(ushort *)(param_1 + 2)) {
    for (local_14 = 0;
        local_14 < (int)((uint)*(ushort *)(param_1 + 2) - (uint)*(ushort *)((int)param_1 + 10));
        local_14 = local_14 + 1) {
      if (*param_1 == 0) {
        *(undefined1 *)(param_1[5] + param_1[7]) = 0x5d;
        sVar2 = FUN_10009d60();
        param_1[5] = param_1[5] + (int)sVar2;
      }
      else {
        uVar4 = FUN_10009d80();
        param_1[5] = param_1[5] + (int)(short)uVar4;
      }
    }
  }
  else {
    local_c = 0;
    *param_2 = 0xffffdec8;
  }
  if (*param_1 == 0) {
    *(undefined1 *)(param_1[5] + param_1[7]) = 0;
  }
  return local_c;
}


