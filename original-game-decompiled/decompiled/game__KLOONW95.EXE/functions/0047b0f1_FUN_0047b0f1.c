
/* ==== FUN_0047b0f1 @ 0047b0f1 ==== 
 * signature: undefined4 __stdcall FUN_0047b0f1(uint * param_1, short param_2, char param_3)
 * body: 0047b0f1-0047b33f
 */

undefined4 FUN_0047b0f1(uint *param_1,short param_2,char param_3)

{
  bool bVar1;
  uint uVar2;
  uint3 uVar4;
  undefined4 uVar3;
  int local_c;
  int local_8;
  
  uVar2 = (uint)param_2;
  local_c = 4;
  local_8 = 0;
  if ((int)uVar2 < 0x171) {
    if (uVar2 == 0x170) {
      FUN_0047a4de(param_1,param_3);
    }
    else {
      if (uVar2 != 0x165) goto switchD_0047b138_default;
      if ((short)DAT_00534982 != 1) {
        return (uint)(uint3)(int3)(char)((ushort)param_2 >> 8) << 8;
      }
      FUN_0047aff0((int *)param_1,&local_c);
    }
  }
  else {
    if (0x1e4 < (int)uVar2) {
switchD_0047b138_default:
      return uVar2 & 0xffffff00;
    }
    if (uVar2 == 0x1e4) {
      FUN_0047af9b(&local_c);
    }
    else {
      uVar2 = uVar2 - 0x172;
      uVar4 = (uint3)(uVar2 >> 8);
      switch(uVar2) {
      case 0:
        FUN_0047a785(param_1);
        break;
      case 1:
        FUN_0047a7f9(param_1);
        break;
      case 2:
        bVar1 = FUN_0047a83d((int *)param_1,param_3);
        local_8 = (int)bVar1;
        break;
      case 3:
        uVar3 = FUN_0047a893((int *)param_1);
        local_8 = (int)(char)uVar3;
        break;
      case 4:
        FUN_0047a919((int *)param_1,&local_c);
        break;
      case 5:
        uVar2 = FUN_0047aadc((int *)param_1,param_3,&local_c);
        if ((char)uVar2 == '\0') {
          return uVar2 & 0xffffff00;
        }
        break;
      case 6:
        uVar2 = FUN_0047aadc((int *)param_1,param_3,&local_c);
        if ((char)uVar2 == '\0') {
          local_c = 2;
        }
        break;
      case 7:
        FUN_0047a969((int *)param_1,&local_c);
        break;
      case 8:
        FUN_0047a9b9((int *)param_1,(int)&local_c);
        break;
      case 9:
        FUN_0047aa1f((int *)param_1,&local_c);
        break;
      case 10:
        FUN_0047ab35((int *)param_1,&local_c);
        break;
      case 0xb:
        FUN_0047ab7e((int *)param_1);
        break;
      case 0xc:
        uVar2 = FUN_0047a706(param_1,param_3,'\0');
        if ((char)uVar2 == '\0') {
          return uVar2 & 0xffffff00;
        }
        break;
      case 0xd:
        FUN_0047a706(param_1,param_3,'\x01');
        break;
      case 0xe:
        local_8 = *(int *)(*param_1 + 8);
        break;
      case 0xf:
        uVar2 = FUN_0047ac28((int *)param_1,param_3,&local_8);
        if ((char)uVar2 == '\0') {
          local_c = 2;
          local_8 = 0;
        }
        else {
          local_8 = local_8 + 1;
        }
        break;
      case 0x10:
        FUN_0047ac28((int *)param_1,param_3,&local_8);
        local_8 = local_8 + 1;
        break;
      case 0x11:
        if (param_3 == '\0') {
          FUN_0047aef8((int *)param_1);
        }
        break;
      case 0x12:
        if ((short)DAT_00534982 != 1) {
          return (uint)uVar4 << 8;
        }
        FUN_0047af16((int *)param_1,-1,&local_c);
        break;
      case 0x13:
        if ((short)DAT_00534982 != 1) {
          return (uint)uVar4 << 8;
        }
        FUN_0047af16((int *)param_1,1,&local_c);
        break;
      default:
        goto switchD_0047b138_default;
      }
    }
  }
  FUN_0048262f(&local_c);
  uVar3 = FUN_00482f0c(&local_c);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}


