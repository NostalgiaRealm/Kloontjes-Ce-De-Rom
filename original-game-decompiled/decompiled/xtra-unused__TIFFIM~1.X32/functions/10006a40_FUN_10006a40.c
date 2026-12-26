
/* ==== FUN_10006a40 @ 10006a40 ==== 
 * signature: int __cdecl FUN_10006a40(undefined4 * param_1, uint param_2, double * param_3)
 * body: 10006a40-1000730a
 */

int __cdecl FUN_10006a40(undefined4 *param_1,uint param_2,double *param_3)

{
  byte *pbVar1;
  uint *puVar2;
  short sVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint local_c;
  int local_8;
  int local_4;
  
  local_4 = 1;
  pbVar1 = (byte *)(param_1 + 6);
  if (param_2 < 0x12e) {
    if (param_2 == 0x12d) {
      local_c = 3;
      if ((int)((uint)*(ushort *)((int)param_1 + 0x4e) - (uint)*(ushort *)(param_1 + 0x24)) < 2) {
        local_c = 1;
      }
      local_8 = 0;
      if (local_c != 0) {
        puVar8 = param_1 + 0x3b;
        do {
          FUN_10006970(puVar8,*(undefined4 **)param_3,1 << (*(byte *)(param_1 + 0x10) & 0x1f));
          local_8 = local_8 + 1;
          param_3 = (double *)((int)param_3 + 4);
          puVar8 = puVar8 + 1;
        } while (local_8 < (int)local_c);
      }
      goto LAB_10007288;
    }
    switch(param_2) {
    case 0xfe:
      param_1[0xf] = *(undefined4 *)param_3;
      break;
    default:
      goto switchD_10006a7f_caseD_ff;
    case 0x100:
      param_1[9] = *(undefined4 *)param_3;
      break;
    case 0x101:
      param_1[10] = *(undefined4 *)param_3;
      break;
    case 0x102:
      sVar3 = *(short *)param_3;
      *(short *)(param_1 + 0x10) = sVar3;
      if ((*(byte *)(param_1 + 3) & 0x80) != 0) {
        if (sVar3 == 0x10) {
          param_1[0x72] = FUN_10008a30;
        }
        else if (sVar3 == 0x20) {
          param_1[0x72] = FUN_10008a50;
        }
        else if (sVar3 == 0x40) {
          param_1[0x72] = FUN_10008a70;
        }
      }
      break;
    case 0x103:
      local_c = *(uint *)param_3 & 0xffff;
      if ((*pbVar1 & 0x80) != 0) {
        if (*(ushort *)(param_1 + 0x11) == local_c) break;
        (*(code *)param_1[0x5e])(param_1);
        param_1[3] = param_1[3] & 0xffffffdf;
      }
      local_4 = FUN_1000c210((int)param_1,local_c);
      if (local_4 != 0) {
        *(short *)(param_1 + 0x11) = (short)local_c;
      }
      break;
    case 0x106:
      *(short *)((int)param_1 + 0x46) = (short)*(undefined4 *)param_3;
      break;
    case 0x107:
      *(short *)(param_1 + 0x12) = (short)*(undefined4 *)param_3;
      break;
    case 0x10a:
      local_c = *(uint *)param_3;
      if ((local_c != 2) && (local_c != 1)) {
switchD_10007239_default:
        FUN_1000c000((int)param_1,param_2);
        FUN_100062b0(*param_1,s__d__Bad_value_for___s__1002f27c);
        return 0;
      }
      *(short *)((int)param_1 + 0x4a) = (short)local_c;
      break;
    case 0x10d:
      FUN_10006940(param_1 + 0x26,*(char **)param_3);
      break;
    case 0x10e:
      FUN_10006940(param_1 + 0x2a,*(char **)param_3);
      break;
    case 0x10f:
      FUN_10006940(param_1 + 0x2b,*(char **)param_3);
      break;
    case 0x110:
      FUN_10006940(param_1 + 0x2c,*(char **)param_3);
      break;
    case 0x112:
      local_c = *(uint *)param_3;
      if (((int)local_c < 1) || (8 < (int)local_c)) {
        FUN_1000c000((int)param_1,param_2);
        FUN_100062e0(*param_1,s_Bad_value__ld_for___s__tag_ignor_1002f350);
      }
      else {
        *(short *)(param_1 + 0x13) = (short)local_c;
      }
      break;
    case 0x115:
      local_c = *(uint *)param_3;
      if (local_c == 0) goto switchD_10007239_default;
      *(short *)((int)param_1 + 0x4e) = (short)local_c;
      break;
    case 0x116:
      iVar6 = *(int *)param_3;
      if (iVar6 == 0) goto LAB_100072de;
      param_1[0x14] = iVar6;
      if ((*pbVar1 & 4) == 0) {
        param_1[0xd] = iVar6;
        param_1[0xc] = param_1[9];
      }
      break;
    case 0x118:
      *(short *)(param_1 + 0x15) = (short)*(undefined4 *)param_3;
      break;
    case 0x119:
      *(short *)((int)param_1 + 0x56) = (short)*(undefined4 *)param_3;
      break;
    case 0x11a:
      param_1[0x1a] = (float)*param_3;
      break;
    case 0x11b:
      param_1[0x1b] = (float)*param_3;
      break;
    case 0x11c:
      local_c = *(uint *)param_3;
      if ((local_c != 1) && (local_c != 2)) goto switchD_10007239_default;
      *(short *)((int)param_1 + 0x72) = (short)local_c;
      break;
    case 0x11d:
      FUN_10006940(param_1 + 0x2e,*(char **)param_3);
      break;
    case 0x11e:
      param_1[0x1d] = (float)*param_3;
      break;
    case 0x11f:
      param_1[0x1e] = (float)*param_3;
      break;
    case 0x128:
      local_c = *(uint *)param_3;
      if (((int)local_c < 1) || (3 < (int)local_c)) goto switchD_10007239_default;
      *(short *)(param_1 + 0x1c) = (short)local_c;
      break;
    case 0x129:
      *(short *)(param_1 + 0x1f) = (short)*(undefined4 *)param_3;
      *(short *)((int)param_1 + 0x7e) = (short)*(undefined4 *)((int)param_3 + 4);
    }
    goto LAB_10007288;
  }
  if (param_2 < 0x13c) {
    if (param_2 == 0x13b) {
      FUN_10006940(param_1 + 0x27,*(char **)param_3);
      goto LAB_10007288;
    }
    if (param_2 == 0x131) {
      FUN_10006940(param_1 + 0x2d,*(char **)param_3);
      goto LAB_10007288;
    }
    if (param_2 == 0x132) {
      FUN_10006940(param_1 + 0x28,*(char **)param_3);
      goto LAB_10007288;
    }
  }
  else {
    if (param_2 < 0x212) {
      if (param_2 == 0x211) {
        FUN_100069b0(param_1 + 0x35,*(undefined4 **)param_3,3);
        goto LAB_10007288;
      }
      switch(param_2) {
      case 0x13c:
        FUN_10006940(param_1 + 0x29,*(char **)param_3);
        break;
      default:
        goto switchD_10006a7f_caseD_ff;
      case 0x13e:
        FUN_100069b0(param_1 + 0x38,*(undefined4 **)param_3,2);
        break;
      case 0x13f:
        FUN_100069b0(param_1 + 0x39,*(undefined4 **)param_3,6);
        break;
      case 0x140:
        iVar6 = 1 << (*(byte *)(param_1 + 0x10) & 0x1f);
        FUN_10006970(param_1 + 0x20,*(undefined4 **)param_3,iVar6);
        FUN_10006970(param_1 + 0x21,*(undefined4 **)((int)param_3 + 4),iVar6);
        FUN_10006970(param_1 + 0x22,*(undefined4 **)(param_3 + 1),iVar6);
        break;
      case 0x141:
        *(short *)(param_1 + 0x23) = (short)*(undefined4 *)param_3;
        *(short *)((int)param_1 + 0x8e) = (short)*(undefined4 *)((int)param_3 + 4);
        break;
      case 0x142:
        uVar5 = *(uint *)param_3;
        if ((uVar5 & 0xf) != 0) {
          if (param_1[2] != 0) {
LAB_100072de:
            FUN_1000c000((int)param_1,param_2);
            FUN_100062b0(*param_1,s__ld__Bad_value_for___s__1002f264);
            return 0;
          }
          FUN_100062e0(*param_1,s_Nonstandard_tile_width__d__conve_1002f328);
        }
        param_1[0xc] = uVar5;
        param_1[3] = param_1[3] | 0x400;
        break;
      case 0x143:
        uVar5 = *(uint *)param_3;
        if ((uVar5 & 0xf) != 0) {
          if (param_1[2] != 0) goto LAB_100072de;
          FUN_100062e0(*param_1,s_Nonstandard_tile_length__d__conv_1002f2fc);
        }
        param_1[0xd] = uVar5;
        param_1[3] = param_1[3] | 0x400;
        break;
      case 0x14a:
        if ((*(byte *)((int)param_1 + 0xd) & 0x20) == 0) {
          uVar4 = *(ushort *)param_3;
          *(ushort *)(param_1 + 0x33) = uVar4;
          FUN_10006990(param_1 + 0x34,*(undefined4 **)((int)param_3 + 4),(uint)uVar4);
        }
        else {
          FUN_100062b0(*param_1,s_Sorry__cannot_nest_SubIFDs_1002f2e0);
          local_4 = 0;
        }
        break;
      case 0x14c:
        *(short *)(param_1 + 0x3e) = (short)*(undefined4 *)param_3;
        break;
      case 0x14d:
        FUN_10006940(param_1 + 0x40,*(char **)param_3);
        break;
      case 0x150:
        *(short *)((int)param_1 + 0xfa) = (short)*(undefined4 *)param_3;
        *(short *)(param_1 + 0x3f) = (short)*(undefined4 *)((int)param_3 + 4);
        break;
      case 0x151:
        FUN_10006940(param_1 + 0x41,*(char **)param_3);
        break;
      case 0x152:
        iVar6 = FUN_100069d0((int)pbVar1,(uint *)param_3,&local_c);
        if (iVar6 == 0) goto switchD_10007239_default;
        break;
      case 0x153:
        local_c = *(uint *)param_3;
        if (((int)local_c < 1) || (4 < (int)local_c)) goto switchD_10007239_default;
        *(short *)((int)param_1 + 0x42) = (short)local_c;
        break;
      case 0x154:
        param_1[0x17] = *(undefined4 *)((int)param_3 + 4);
        param_1[0x16] = *(undefined4 *)param_3;
        break;
      case 0x155:
        param_1[0x19] = *(undefined4 *)((int)param_3 + 4);
        param_1[0x18] = *(undefined4 *)param_3;
      }
      goto LAB_10007288;
    }
    if (param_2 < 0x80e4) {
      if (param_2 == 0x80e3) {
        iVar6 = *(int *)param_3;
        *(ushort *)(param_1 + 0x24) = (ushort)(iVar6 != 0);
        if ((iVar6 != 0) != 0) {
          local_8 = CONCAT22(local_8._2_2_,1);
          FUN_10006970(param_1 + 0x25,&local_8,1);
        }
        goto LAB_10007288;
      }
      if (param_2 == 0x212) {
        *(short *)(param_1 + 0x36) = (short)*(undefined4 *)param_3;
        *(short *)((int)param_1 + 0xda) = (short)*(undefined4 *)((int)param_3 + 4);
        goto LAB_10007288;
      }
      if (param_2 == 0x213) {
        *(short *)(param_1 + 0x37) = (short)*(undefined4 *)param_3;
        goto LAB_10007288;
      }
      if (param_2 == 0x214) {
        FUN_100069b0(param_1 + 0x3a,*(undefined4 **)param_3,6);
        goto LAB_10007288;
      }
    }
    else {
      if (param_2 == 0x80e4) {
        local_c = *(uint *)param_3;
        switch(local_c) {
        case 0:
          local_c = 4;
          break;
        case 1:
          local_c = 2;
          break;
        case 2:
          local_c = 1;
          break;
        case 3:
          local_c = 3;
          break;
        default:
          goto switchD_10007239_default;
        }
        *(short *)((int)param_1 + 0x42) = (short)local_c;
        goto LAB_10007288;
      }
      if (param_2 == 0x80e5) {
        param_1[0xb] = *(undefined4 *)param_3;
        goto LAB_10007288;
      }
      if (param_2 == 0x80e6) {
        if (*(int *)param_3 == 0) goto LAB_100072de;
        param_1[0xe] = *(int *)param_3;
        goto LAB_10007288;
      }
    }
  }
switchD_10006a7f_caseD_ff:
  FUN_1000c000((int)param_1,param_2);
  FUN_100062b0(s_TIFFSetField_1002f294,s__s__Invalid__stag___s___not_supp_1002f2a4);
  local_4 = 0;
LAB_10007288:
  if (local_4 != 0) {
    piVar7 = FUN_1000c000((int)param_1,param_2);
    uVar4 = *(ushort *)(piVar7 + 3);
    piVar7 = FUN_1000c000((int)param_1,param_2);
    puVar2 = (uint *)((uVar4 >> 3 & 0xfffc) + 0x18 + (int)param_1);
    *puVar2 = *puVar2 | 1 << ((byte)(short)piVar7[3] & 0x1f);
    param_1[3] = param_1[3] | 8;
  }
  return local_4;
}


