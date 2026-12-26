
/* ==== FUN_00477917 @ 00477917 ==== 
 * signature: undefined4 __stdcall FUN_00477917(uint * param_1, short param_2, char param_3)
 * body: 00477917-00477ad5
 */

undefined4 FUN_00477917(uint *param_1,short param_2,char param_3)

{
  uint uVar1;
  uint3 uVar3;
  undefined4 uVar2;
  int local_c;
  int local_8;
  
  uVar1 = (uint)param_2;
  local_c = 4;
  local_8 = 0;
  if ((int)uVar1 < 0x170) {
    if ((int)uVar1 < 0x16e) {
      if (uVar1 != 0x165) goto switchD_00477963_caseD_6;
      if ((short)DAT_00534982 != 1) {
        return (uint)(uint3)(int3)(char)((ushort)param_2 >> 8) << 8;
      }
      FUN_00477828((int *)param_1,&local_c);
    }
    else {
      FUN_00476f5e(param_1,param_3,'\0');
    }
  }
  else {
    if (0x1e4 < (int)uVar1) {
switchD_00477963_caseD_6:
      return uVar1 & 0xffffff00;
    }
    if (uVar1 == 0x1e4) {
      FUN_004777d3(&local_c);
    }
    else {
      uVar1 = uVar1 - 0x171;
      uVar3 = (uint3)(uVar1 >> 8);
      switch(uVar1) {
      case 0:
        FUN_00477138(param_1,param_3);
        break;
      case 1:
      case 3:
        FUN_004771a9(param_1);
        break;
      case 2:
        FUN_00477216(param_1);
        break;
      case 4:
        uVar2 = FUN_00477254((int *)param_1,param_3);
        local_8 = (int)(char)uVar2;
        break;
      case 5:
      case 7:
        FUN_004772e1((int *)param_1,&local_c);
        break;
      default:
        goto switchD_00477963_caseD_6;
      case 9:
      case 10:
        FUN_0047732d((int *)param_1,param_3,(int)&local_c);
        break;
      case 0xb:
        FUN_004773ae((int *)param_1,&local_c);
        break;
      case 0xc:
      case 0xe:
        FUN_004773f6(param_1,param_3);
        break;
      case 0xf:
        local_8 = *(int *)(*param_1 + 8);
        break;
      case 0x10:
        uVar2 = FUN_0047741b((int *)param_1,param_3,&local_8);
        if ((char)uVar2 == '\0') {
          local_8 = 0;
        }
        break;
      case 0x11:
        FUN_0047741b((int *)param_1,param_3,&local_8);
        break;
      case 0x12:
        if (param_3 == '\0') {
          FUN_00477701((int *)param_1);
        }
        break;
      case 0x13:
        if ((short)DAT_00534982 != 1) {
          return (uint)uVar3 << 8;
        }
        FUN_0047771f((int *)param_1,param_3,-1,&local_c);
        break;
      case 0x14:
        if ((short)DAT_00534982 != 1) {
          return (uint)uVar3 << 8;
        }
        FUN_0047771f((int *)param_1,param_3,1,&local_c);
      }
    }
  }
  FUN_0048262f(&local_c);
  uVar2 = FUN_00482f0c(&local_c);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}


