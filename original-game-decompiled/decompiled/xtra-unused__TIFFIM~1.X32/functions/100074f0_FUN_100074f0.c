
/* ==== FUN_100074f0 @ 100074f0 ==== 
 * signature: undefined4 __cdecl FUN_100074f0(int param_1, uint param_2, int * param_3)
 * body: 100074f0-10007b8d
 */

undefined4 __cdecl FUN_100074f0(int param_1,uint param_2,int *param_3)

{
  undefined4 *puVar1;
  
  if (param_2 < 0x12e) {
    if (param_2 == 0x12d) {
      *(undefined4 *)*param_3 = *(undefined4 *)(param_1 + 0xec);
      if ((int)((uint)*(ushort *)(param_1 + 0x4e) - (uint)*(ushort *)(param_1 + 0x90)) < 2) {
        return 1;
      }
      *(undefined4 *)param_3[1] = *(undefined4 *)(param_1 + 0xf0);
      *(undefined4 *)param_3[2] = *(undefined4 *)(param_1 + 0xf4);
      return 1;
    }
    switch(param_2) {
    case 0xfe:
      *(undefined4 *)*param_3 = *(undefined4 *)(param_1 + 0x3c);
      return 1;
    case 0x100:
      *(undefined4 *)*param_3 = *(undefined4 *)(param_1 + 0x24);
      return 1;
    case 0x101:
      *(undefined4 *)*param_3 = *(undefined4 *)(param_1 + 0x28);
      return 1;
    case 0x102:
      *(undefined2 *)*param_3 = *(undefined2 *)(param_1 + 0x40);
      return 1;
    case 0x103:
      *(undefined2 *)*param_3 = *(undefined2 *)(param_1 + 0x44);
      return 1;
    case 0x106:
      *(undefined2 *)*param_3 = *(undefined2 *)(param_1 + 0x46);
      return 1;
    case 0x107:
      *(undefined2 *)*param_3 = *(undefined2 *)(param_1 + 0x48);
      return 1;
    case 0x10a:
      *(undefined2 *)*param_3 = *(undefined2 *)(param_1 + 0x4a);
      return 1;
    case 0x10d:
      *(undefined4 *)*param_3 = *(undefined4 *)(param_1 + 0x98);
      return 1;
    case 0x10e:
      *(undefined4 *)*param_3 = *(undefined4 *)(param_1 + 0xa8);
      return 1;
    case 0x10f:
      *(undefined4 *)*param_3 = *(undefined4 *)(param_1 + 0xac);
      return 1;
    case 0x110:
      *(undefined4 *)*param_3 = *(undefined4 *)(param_1 + 0xb0);
      return 1;
    case 0x111:
switchD_10007523_caseD_111:
      *(undefined4 *)*param_3 = *(undefined4 *)(param_1 + 0xc4);
      return 1;
    case 0x112:
      *(undefined2 *)*param_3 = *(undefined2 *)(param_1 + 0x4c);
      return 1;
    case 0x115:
      *(undefined2 *)*param_3 = *(undefined2 *)(param_1 + 0x4e);
      return 1;
    case 0x116:
      *(undefined4 *)*param_3 = *(undefined4 *)(param_1 + 0x50);
      return 1;
    case 0x117:
switchD_10007523_caseD_117:
      *(undefined4 *)*param_3 = *(undefined4 *)(param_1 + 200);
      return 1;
    case 0x118:
      *(undefined2 *)*param_3 = *(undefined2 *)(param_1 + 0x54);
      return 1;
    case 0x119:
      *(undefined2 *)*param_3 = *(undefined2 *)(param_1 + 0x56);
      return 1;
    case 0x11a:
      *(undefined4 *)*param_3 = *(undefined4 *)(param_1 + 0x68);
      return 1;
    case 0x11b:
      *(undefined4 *)*param_3 = *(undefined4 *)(param_1 + 0x6c);
      return 1;
    case 0x11c:
      *(undefined2 *)*param_3 = *(undefined2 *)(param_1 + 0x72);
      return 1;
    case 0x11d:
      *(undefined4 *)*param_3 = *(undefined4 *)(param_1 + 0xb8);
      return 1;
    case 0x11e:
      *(undefined4 *)*param_3 = *(undefined4 *)(param_1 + 0x74);
      return 1;
    case 0x11f:
      *(undefined4 *)*param_3 = *(undefined4 *)(param_1 + 0x78);
      return 1;
    case 0x128:
      *(undefined2 *)*param_3 = *(undefined2 *)(param_1 + 0x70);
      return 1;
    case 0x129:
      *(undefined2 *)*param_3 = *(undefined2 *)(param_1 + 0x7c);
      *(undefined2 *)param_3[1] = *(undefined2 *)(param_1 + 0x7e);
      return 1;
    }
  }
  else if (param_2 < 0x13c) {
    if (param_2 == 0x13b) {
      *(undefined4 *)*param_3 = *(undefined4 *)(param_1 + 0x9c);
      return 1;
    }
    if (param_2 == 0x131) {
      *(undefined4 *)*param_3 = *(undefined4 *)(param_1 + 0xb4);
      return 1;
    }
    if (param_2 == 0x132) {
      *(undefined4 *)*param_3 = *(undefined4 *)(param_1 + 0xa0);
      return 1;
    }
  }
  else if (param_2 < 0x212) {
    if (param_2 == 0x211) {
      *(undefined4 *)*param_3 = *(undefined4 *)(param_1 + 0xd4);
      return 1;
    }
    switch(param_2) {
    case 0x13c:
      *(undefined4 *)*param_3 = *(undefined4 *)(param_1 + 0xa4);
      return 1;
    case 0x13e:
      *(undefined4 *)*param_3 = *(undefined4 *)(param_1 + 0xe0);
      return 1;
    case 0x13f:
      *(undefined4 *)*param_3 = *(undefined4 *)(param_1 + 0xe4);
      return 1;
    case 0x140:
      *(undefined4 *)*param_3 = *(undefined4 *)(param_1 + 0x80);
      *(undefined4 *)param_3[1] = *(undefined4 *)(param_1 + 0x84);
      *(undefined4 *)param_3[2] = *(undefined4 *)(param_1 + 0x88);
      return 1;
    case 0x141:
      *(undefined2 *)*param_3 = *(undefined2 *)(param_1 + 0x8c);
      *(undefined2 *)param_3[1] = *(undefined2 *)(param_1 + 0x8e);
      return 1;
    case 0x142:
      *(undefined4 *)*param_3 = *(undefined4 *)(param_1 + 0x30);
      return 1;
    case 0x143:
      *(undefined4 *)*param_3 = *(undefined4 *)(param_1 + 0x34);
      return 1;
    case 0x144:
      goto switchD_10007523_caseD_111;
    case 0x145:
      goto switchD_10007523_caseD_117;
    case 0x14a:
      *(undefined2 *)*param_3 = *(undefined2 *)(param_1 + 0xcc);
      *(undefined4 *)param_3[1] = *(undefined4 *)(param_1 + 0xd0);
      return 1;
    case 0x14c:
      *(undefined2 *)*param_3 = *(undefined2 *)(param_1 + 0xf8);
      return 1;
    case 0x14d:
      *(undefined4 *)*param_3 = *(undefined4 *)(param_1 + 0x100);
      return 1;
    case 0x150:
      *(undefined2 *)*param_3 = *(undefined2 *)(param_1 + 0xfa);
      *(undefined2 *)param_3[1] = *(undefined2 *)(param_1 + 0xfc);
      return 1;
    case 0x151:
      *(undefined4 *)*param_3 = *(undefined4 *)(param_1 + 0x104);
      return 1;
    case 0x152:
      *(undefined2 *)*param_3 = *(undefined2 *)(param_1 + 0x90);
      *(undefined4 *)param_3[1] = *(undefined4 *)(param_1 + 0x94);
      return 1;
    case 0x153:
      *(undefined2 *)*param_3 = *(undefined2 *)(param_1 + 0x42);
      return 1;
    case 0x154:
      puVar1 = (undefined4 *)*param_3;
      puVar1[1] = *(undefined4 *)(param_1 + 0x5c);
      *puVar1 = *(undefined4 *)(param_1 + 0x58);
      return 1;
    case 0x155:
      puVar1 = (undefined4 *)*param_3;
      puVar1[1] = *(undefined4 *)(param_1 + 100);
      *puVar1 = *(undefined4 *)(param_1 + 0x60);
      return 1;
    }
  }
  else {
    if (0x80e3 < param_2) {
      if (param_2 == 0x80e4) {
        switch(*(undefined2 *)(param_1 + 0x42)) {
        case 1:
          *(undefined2 *)*param_3 = 2;
          return 1;
        case 2:
          *(undefined2 *)*param_3 = 1;
          return 1;
        case 3:
          *(undefined2 *)*param_3 = 3;
          return 1;
        case 4:
          *(undefined2 *)*param_3 = 0;
          return 1;
        }
      }
      else {
        if (param_2 == 0x80e5) {
          *(undefined4 *)*param_3 = *(undefined4 *)(param_1 + 0x2c);
          return 1;
        }
        if (param_2 != 0x80e6) goto switchD_10007523_caseD_ff;
        *(undefined4 *)*param_3 = *(undefined4 *)(param_1 + 0x38);
      }
      return 1;
    }
    if (param_2 == 0x80e3) {
      if ((*(short *)(param_1 + 0x90) == 1) && (**(short **)(param_1 + 0x94) == 1)) {
        *(undefined2 *)*param_3 = 1;
        return 1;
      }
      *(undefined2 *)*param_3 = 0;
      return 1;
    }
    if (param_2 == 0x212) {
      *(undefined2 *)*param_3 = *(undefined2 *)(param_1 + 0xd8);
      *(undefined2 *)param_3[1] = *(undefined2 *)(param_1 + 0xda);
      return 1;
    }
    if (param_2 == 0x213) {
      *(undefined2 *)*param_3 = *(undefined2 *)(param_1 + 0xdc);
      return 1;
    }
    if (param_2 == 0x214) {
      *(undefined4 *)*param_3 = *(undefined4 *)(param_1 + 0xe8);
      return 1;
    }
  }
switchD_10007523_caseD_ff:
  FUN_1000c000(param_1,param_2);
  FUN_100062b0(s_TIFFGetField_1002f3c0,s__s__Invalid__stag___s___not_supp_1002f2a4);
  return 1;
}


