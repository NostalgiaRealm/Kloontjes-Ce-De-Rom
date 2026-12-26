
/* ==== FUN_004402bc @ 004402bc ==== 
 * signature: undefined __fastcall FUN_004402bc(undefined4 param_1, undefined4 param_2, ushort param_3, short * param_4)
 * body: 004402bc-00440b79
 */

void __fastcall FUN_004402bc(undefined4 param_1,undefined4 param_2,ushort param_3,short *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  bool bVar3;
  undefined2 uVar4;
  short sVar5;
  ushort uVar6;
  int iVar7;
  undefined3 extraout_var;
  undefined2 extraout_var_00;
  uint uVar8;
  undefined4 unaff_EBP;
  ushort uVar9;
  byte *pbVar10;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined2 local_28;
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  uint local_10;
  short local_c;
  short sStack_a;
  short local_8;
  short sStack_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  uVar9 = 0;
  local_14 = 0;
  local_10 = 0;
  if (param_3 < 0xff) {
    uVar8 = (uint)(&switchD_004402e2::switchdataD_00440d36)[param_3];
    switch(param_3) {
    case 1:
      sVar5 = FUN_0044024f();
      uVar9 = sVar5 - 10;
      FUN_0044022b();
      DAT_00536fd4 = local_1c;
      DAT_00536fd8 = local_18;
      FUN_004dd7d4((short *)&local_1c,(short *)&DAT_00536f98,(short *)&DAT_00536fa8);
      if ((DAT_00537420 != 3) || (DAT_0052adb8 != DAT_0052ad98)) {
        FUN_004dc040((undefined2 *)&local_1c);
      }
      break;
    case 2:
      FUN_004401ca(8,local_24);
      FUN_004bafbe();
      FUN_004dbff0(local_24);
      break;
    case 3:
      pbVar10 = (byte *)0x0;
      sVar5 = FUN_0044024f();
      sVar5 = FUN_004bae1e(2,sVar5,pbVar10);
      FUN_004d898d(sVar5);
      break;
    case 4:
      uVar8 = FUN_004401dd();
      FUN_004d8960((ushort)(byte)uVar8);
      local_10 = 1;
      break;
    case 5:
      sVar5 = FUN_0044024f();
      FUN_004d89b5(sVar5);
      break;
    case 6:
      iVar7 = FUN_0044020d();
      FUN_004d893d(iVar7);
      break;
    case 7:
      local_8 = FUN_0044024f();
      sStack_6 = FUN_0044024f();
      if ((local_8 != 0) && (sStack_6 != 0)) {
        FUN_0043fd97(&local_8,&sStack_6,(short *)&DAT_00536f98,(short *)&DAT_00536fa8);
        if (local_8 < 1) {
          local_8 = 1;
        }
        if (sStack_6 < 1) {
          sStack_6 = 1;
        }
      }
      FUN_004de049(local_8,sStack_6);
      break;
    case 8:
      sVar5 = FUN_0044024f();
      FUN_004ddedf(sVar5);
      break;
    case 9:
      FUN_004401ca(8,local_24);
      FUN_004bb008();
      FUN_004ddf65(local_24);
      break;
    case 10:
      FUN_004401ca(8,local_24);
      FUN_004bb052();
      FUN_004bbff5(local_24);
      break;
    case 0xb:
      local_8 = FUN_0044024f();
      sStack_6 = FUN_0044024f();
      FUN_0043fd97(&local_8,&sStack_6,(short *)&DAT_00536f98,(short *)&DAT_00536fa8);
      if (local_8 < 1) {
        local_8 = 1;
      }
      if (sStack_6 < 1) {
        sStack_6 = 1;
      }
      *(short *)(DAT_0052adb4 + 0x10c) = local_8;
      *(short *)(DAT_0052adb4 + 0x10a) = sStack_6;
      break;
    case 0xc:
      local_c = FUN_0044024f();
      sStack_a = FUN_0044024f();
      FUN_004dd934((short *)&DAT_00536f98,local_c,sStack_a);
      FUN_004dd934((short *)&DAT_00536fd4,local_c,sStack_a);
      local_1c = DAT_00536fd4;
      local_18 = DAT_00536fd8;
      FUN_004dd7d4((short *)&local_1c,(short *)&DAT_00536f98,(short *)&DAT_00536fa8);
      FUN_004de7d0(param_4,(short *)&local_1c,(short *)&local_1c);
      if ((DAT_00537420 != 3) || (DAT_0052adb8 != DAT_0052ad98)) {
        FUN_004dc040((undefined2 *)&local_1c);
      }
      break;
    case 0xd:
      local_8 = 0;
      sStack_6 = FUN_0044024f();
      FUN_0043fd97(&local_8,&sStack_6,(short *)&DAT_00536f98,(short *)&DAT_00536fa8);
      sVar5 = sStack_6;
      if (sStack_6 < 2) {
        sVar5 = 1;
      }
      FUN_004d89de(sVar5);
      break;
    case 0xe:
      uVar8 = FUN_0044020d();
      FUN_004dc423(uVar8);
      break;
    case 0xf:
      uVar8 = FUN_0044020d();
      FUN_004dbf5c(uVar8);
      break;
    case 0x10:
      FUN_00440274(8);
      break;
    case 0x11:
      if (DAT_00532798 == -1) {
        FUN_00440274(1);
      }
      else {
        FUN_00440274(2);
      }
      break;
    case 0x12:
    case 0x13:
    case 0x14:
      FUN_004bc019(param_3);
      break;
    case 0x15:
      FUN_00440274(2);
      break;
    case 0x16:
      FUN_00440274(2);
      break;
    case 0x1a:
      local_8 = FUN_0044024f();
      sStack_6 = FUN_0044024f();
      uVar4 = FUN_0044024f();
      FUN_004de6a7(local_8,sStack_6,uVar4);
      break;
    case 0x1b:
      local_8 = FUN_0044024f();
      sStack_6 = FUN_0044024f();
      uVar4 = FUN_0044024f();
      FUN_004de679(local_8,sStack_6,uVar4);
      break;
    case 0x1c:
      *DAT_005371a8 = *DAT_005371a8 & 0x7f;
      break;
    case 0x1d:
      local_2c = FUN_0044024f();
      local_2a = FUN_0044024f();
      local_28 = FUN_0044024f();
      FUN_004dc685((undefined4 *)&local_2c);
      break;
    case 0x1e:
      puVar1 = DAT_005371c0 + 1;
      *DAT_005371c0 = DAT_005271c8;
      *(undefined2 *)puVar1 = DAT_005271cc;
      break;
    case 0x1f:
      FUN_00440274(6);
      break;
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
      if ((param_3 & 1) == 0) {
        uVar4 = FUN_0044024f();
        *(undefined2 *)(DAT_005365d0 + 0x30) = uVar4;
        uVar4 = FUN_0044024f();
        *(undefined2 *)(DAT_005365d0 + 0x32) = uVar4;
      }
      else {
        *(undefined4 *)(DAT_005365d0 + 0x30) = DAT_00536fe4;
      }
      uVar2 = *(undefined4 *)(DAT_005365d0 + 0x30);
      local_c = (short)uVar2;
      sStack_a = (short)((uint)uVar2 >> 0x10);
      FUN_004dd715((short *)(DAT_005365d0 + 0x30),(short *)&DAT_00536f98,(short *)&DAT_00536fa8);
      FUN_004dd8a0(*(short *)(DAT_005365d0 + 0x32),*(short *)(DAT_005365d0 + 0x30));
      if ((param_3 & 2) == 0) {
        local_c = FUN_0044024f();
        sStack_a = FUN_0044024f();
      }
      else {
        uVar8 = FUN_004401f5();
        sStack_a = sStack_a + (char)uVar8;
        uVar8 = FUN_004401f5();
        local_c = local_c + (char)uVar8;
      }
      DAT_00536fe4 = CONCAT22(sStack_a,local_c);
      FUN_004dd715(&local_c,(short *)&DAT_00536f98,(short *)&DAT_00536fa8);
      FUN_004dd6a9(sStack_a,local_c);
      break;
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
      uVar9 = FUN_0044024f();
      break;
    case 0x28:
      local_10 = FUN_004bbe79();
      break;
    case 0x29:
    case 0x2a:
      iVar7 = FUN_004bb1b7(param_3);
      local_10 = (uint)(iVar7 == 0);
      break;
    case 0x2b:
      local_10 = FUN_004bb1b7(param_3);
      break;
    case 0x2c:
      bVar3 = FUN_004bbbe9();
      local_10 = CONCAT31(extraout_var,bVar3);
      break;
    case 0x2d:
      FUN_00440274(10);
      break;
    case 0x2e:
    case 0x2f:
      uVar9 = FUN_0044024f();
      break;
    case 0x30:
      FUN_004bbcfb();
      break;
    case 0x31:
      FUN_004bbf89();
      break;
    case 0x32:
      FUN_004bb94d();
      break;
    case 0x33:
      FUN_004bbe0d();
      break;
    case 0x34:
      FUN_004bbb46();
      break;
    case 0x35:
    case 0x36:
    case 0x37:
      FUN_00440274(8);
      break;
    case 0x38:
      FUN_004bbcf0();
      break;
    case 0x39:
      FUN_004bbf7e();
      break;
    case 0x3a:
      FUN_004bb942();
      break;
    case 0x3b:
      FUN_004bbe02();
      break;
    case 0x3c:
      FUN_004bbb1a();
      break;
    case 0x40:
      FUN_004bbd44();
      break;
    case 0x41:
      FUN_004bbfd2();
      break;
    case 0x42:
      FUN_004bb996();
      break;
    case 0x43:
      FUN_004bbe56();
      break;
    case 0x44:
      FUN_004bbbc6();
      break;
    case 0x45:
    case 0x46:
    case 0x47:
      uVar9 = 8;
      break;
    case 0x48:
      FUN_004bbd1e(uVar8,param_2);
      break;
    case 0x49:
      FUN_004bbfac(uVar8,param_2);
      break;
    case 0x4a:
      FUN_004bb970(uVar8,param_2);
      break;
    case 0x4b:
      FUN_004bbe30(uVar8,param_2);
      break;
    case 0x4c:
      FUN_004bbb69(uVar8,param_2);
      break;
    case 0x50:
      FUN_004bbcb3();
      break;
    case 0x51:
      FUN_004bbf41();
      break;
    case 0x52:
      FUN_004bb905();
      break;
    case 0x53:
      FUN_004bbddf();
      break;
    case 0x54:
      FUN_004bbac0();
      break;
    case 0x55:
    case 0x56:
    case 0x57:
      FUN_00440274(8);
      break;
    case 0x58:
      FUN_004bbca8();
      break;
    case 0x59:
      FUN_004bbf36();
      break;
    case 0x5a:
      FUN_004bb8fa();
      break;
    case 0x5b:
      FUN_004bbdd4();
      break;
    case 0x5c:
      FUN_004bba94();
      break;
    case 0x60:
      FUN_004bbc65();
      break;
    case 0x61:
      FUN_004bbef3();
      break;
    case 0x62:
      FUN_004bb8b7();
      break;
    case 99:
      FUN_004bbd91();
      break;
    case 100:
      FUN_004bba1a();
      break;
    case 0x65:
    case 0x66:
    case 0x67:
      FUN_00440274(0xc);
      break;
    case 0x68:
      FUN_004bbc3b();
      break;
    case 0x69:
      FUN_004bbec9();
      break;
    case 0x6a:
      FUN_004bb88d();
      break;
    case 0x6b:
      FUN_004bbd67();
      break;
    case 0x6c:
      FUN_004bb9b9();
      break;
    case 0x6d:
    case 0x6e:
    case 0x6f:
      FUN_00440274(4);
      break;
    case 0x70:
      FUN_004bbcd6();
      break;
    case 0x71:
      FUN_004bbf64();
      break;
    case 0x72:
      FUN_004bb928();
      break;
    case 0x73:
      uVar9 = FUN_0044024f();
      break;
    case 0x74:
      FUN_004bbae3();
      break;
    case 0x75:
    case 0x76:
    case 0x77:
      uVar9 = FUN_0044024f();
      break;
    case 0x80:
      sVar5 = FUN_0044024f();
      uVar9 = sVar5 - 2;
      break;
    case 0x81:
      sVar5 = FUN_0044024f();
      uVar9 = sVar5 - 2;
      break;
    case 0x82:
      sVar5 = FUN_0044024f();
      uVar9 = sVar5 - 2;
      break;
    case 0x83:
      sVar5 = FUN_0044024f();
      uVar9 = sVar5 - 2;
      break;
    case 0x84:
      sVar5 = FUN_0044024f();
      uVar9 = sVar5 - 2;
      break;
    case 0x85:
    case 0x86:
    case 0x87:
      sVar5 = FUN_0044024f();
      uVar9 = sVar5 - 2;
      break;
    case 0x90:
      local_10 = FUN_004bb46e(0,0,0);
      DAT_00527ed0 = 1;
      break;
    case 0x91:
      local_10 = FUN_004bb46e(0,0,1);
      DAT_00527ed0 = 1;
      break;
    case 0x92:
    case 0x93:
    case 0x94:
    case 0x95:
    case 0x96:
    case 0x97:
      uVar9 = FUN_0044024f();
      break;
    case 0x98:
      local_10 = FUN_004bb46e(0,1,0);
      DAT_00527ed0 = 1;
      break;
    case 0x99:
      local_10 = FUN_004bb46e(0,1,1);
      DAT_00527ed0 = 1;
      break;
    case 0x9a:
      local_10 = FUN_004bb46e(1,1,0);
      DAT_00527ed0 = 1;
      break;
    case 0x9b:
    case 0x9c:
    case 0x9d:
    case 0x9e:
    case 0x9f:
      uVar9 = FUN_0044024f();
      break;
    case 0xa0:
      FUN_004bc1c1();
      break;
    case 0xa1:
      uVar6 = FUN_004bc1d1();
      local_10 = CONCAT22(extraout_var_00,uVar6);
      break;
    case 0xa2:
    case 0xa3:
    case 0xa4:
    case 0xa5:
    case 0xa6:
    case 0xa7:
    case 0xa8:
    case 0xa9:
    case 0xaa:
    case 0xab:
    case 0xac:
    case 0xad:
    case 0xae:
    case 0xaf:
      uVar9 = FUN_0044024f();
      break;
    case 0xd0:
    case 0xd1:
    case 0xd2:
    case 0xd3:
    case 0xd4:
    case 0xd5:
    case 0xd6:
    case 0xd7:
    case 0xd8:
    case 0xd9:
    case 0xda:
    case 0xdb:
    case 0xdc:
    case 0xdd:
    case 0xde:
    case 0xdf:
    case 0xe0:
    case 0xe1:
    case 0xe2:
    case 0xe3:
    case 0xe4:
    case 0xe5:
    case 0xe6:
    case 0xe7:
    case 0xe8:
    case 0xe9:
    case 0xea:
    case 0xeb:
    case 0xec:
    case 0xed:
    case 0xee:
    case 0xef:
    case 0xf0:
    case 0xf1:
    case 0xf2:
    case 0xf3:
    case 0xf4:
    case 0xf5:
    case 0xf6:
    case 0xf7:
    case 0xf8:
    case 0xf9:
    case 0xfa:
    case 0xfb:
    case 0xfc:
    case 0xfd:
    case 0xfe:
      goto switchD_004402e2_caseD_d0;
    }
  }
  else {
    if ((0xff < param_3) && (param_3 < 0x8000)) {
      uVar9 = param_3 >> 7;
      goto switchD_004402e2_caseD_0;
    }
    if (param_3 < 0x8100) goto switchD_004402e2_caseD_0;
switchD_004402e2_caseD_d0:
    local_14 = FUN_0044020d();
  }
switchD_004402e2_caseD_0:
  if (uVar9 != 0) {
    if ((DAT_00532798 != -1) && ((uVar9 & 1) != 0)) {
      uVar9 = uVar9 + 1;
    }
    FUN_00440274((uint)uVar9);
  }
  if (local_14 != 0) {
    if ((DAT_00532798 != -1) && ((local_14 & 1) != 0)) {
      local_14 = local_14 + 1;
    }
    FUN_00440274(local_14);
  }
  if ((local_10 != 0) && (DAT_00532798 != -1)) {
    FUN_00440274(1);
  }
  return;
}


