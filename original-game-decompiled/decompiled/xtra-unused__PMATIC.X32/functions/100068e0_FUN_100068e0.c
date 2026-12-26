
/* ==== FUN_100068e0 @ 100068e0 ==== 
 * signature: undefined __stdcall FUN_100068e0(int param_1, int param_2)
 * body: 100068e0-10006974;1000698e-10006a1e;10006a24-10006b51;10006b57-10006c72;10006c78-10006ce7;10006ced-1000839d;100083a3-100083bc;10008469-1000846d
 */

void FUN_100068e0(int param_1,int param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *unaff_FS_OFFSET;
  int local_2b4;
  int local_2b0;
  undefined4 local_2a0;
  undefined4 local_29c;
  int *local_298;
  undefined4 local_294;
  undefined4 local_290;
  undefined4 local_28c;
  undefined4 local_288;
  undefined4 local_284 [2];
  undefined4 local_27c;
  undefined4 local_278;
  uint *local_274;
  char *local_270;
  undefined4 local_26c;
  undefined4 local_268;
  undefined4 local_264;
  int local_260;
  int local_25c;
  int local_258;
  int local_254;
  undefined4 local_250;
  undefined4 local_24c;
  undefined4 local_248;
  int local_244;
  undefined4 local_240;
  undefined4 local_23c;
  undefined4 local_238;
  undefined4 local_234;
  int local_230;
  undefined4 local_22c;
  int local_228;
  int local_224;
  undefined4 local_220;
  undefined4 local_21c;
  undefined1 *local_218;
  HGLOBAL local_214;
  int local_210;
  int local_20c;
  int local_208;
  int local_204;
  int local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  int local_1f4;
  char *local_1f0;
  undefined1 local_1ec [8];
  int local_1e4;
  int local_1e0;
  byte *local_1dc;
  int local_1d8 [2];
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  int local_1b8;
  undefined4 local_1b4 [4];
  undefined4 local_1a4;
  undefined4 local_1a0;
  int local_19c;
  int local_198;
  undefined4 local_194 [4];
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c [2];
  undefined4 local_174 [2];
  undefined4 local_16c;
  undefined4 local_168;
  int local_164;
  undefined4 local_160 [4];
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  uint local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  int local_130;
  int local_12c;
  int local_128;
  undefined4 local_124;
  undefined4 local_120;
  int local_11c;
  undefined4 local_118 [4];
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined1 *local_f4;
  int local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  int local_c8;
  undefined4 local_c4;
  int local_c0;
  char *local_bc;
  int local_b8;
  int local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  char *local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  uint *local_90;
  undefined4 local_8c;
  undefined4 local_88;
  uint *local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78 [4];
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  int local_5c;
  uint local_58;
  undefined4 local_54;
  undefined4 local_50;
  uint local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28 [2];
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_100084b1;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_14 = &stack0xfffffd34;
  local_20 = 0;
  local_18 = *(undefined4 *)(*(int *)(param_1 + 4) + 8);
  local_1c = 0;
  FUN_1001f799();
  FUN_10008e40(param_1);
  FUN_1001f753(local_28);
  local_8 = 1;
  switch(*(undefined4 *)(param_2 + 8)) {
  case 0:
switchD_100083b6_caseD_0:
    bVar1 = FUN_100091e0();
    if (CONCAT31(extraout_var,bVar1) == 0) {
      local_20 = -0x7ffbfff3;
      break;
    }
  case 2:
    local_20 = FUN_10009290(param_1);
    if (local_1c == 0) break;
switchD_100083b6_caseD_1f:
    if (*(int *)(param_2 + 0x14) < (int)((local_1c == 0) + 1)) {
      FUN_10002150(0,3,0);
      goto joined_r0x10006c68;
    }
    local_38 = 1;
    local_34 = 0;
    puVar2 = (undefined4 *)(*(int *)(param_2 + 0x14) * 8 + -8 + *(int *)(param_2 + 0x18));
    local_30 = *puVar2;
    local_2c = puVar2[1];
    local_20 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x28))
                         (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_30,&local_3c);
    if ((local_20 == 0) && (local_3c == 1)) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x34))
                (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_30,&local_38);
      local_34 = 1;
    }
    if (local_1c == 0) {
      local_40 = 2;
    }
    else {
      local_40 = 1;
    }
    while( true ) {
      if (local_34 == 0) {
        local_2b0 = *(int *)(param_2 + 0x14);
      }
      else {
        local_2b0 = *(int *)(param_2 + 0x14) + -1;
      }
      if (local_2b0 < local_40) break;
      puVar2 = (undefined4 *)(local_40 * 8 + -8 + *(int *)(param_2 + 0x18));
      local_48 = *puVar2;
      local_44 = puVar2[1];
      local_20 = FUN_10008650(param_1,(int)&local_48);
      local_40 = local_40 + 1;
    }
    if (local_1c == 0) break;
    iVar3 = FUN_100093e0(param_1);
    if (iVar3 == 0) {
      if (*(int *)(param_2 + 8) == 0x25) {
LAB_10006c82:
        local_54 = 0;
        iVar3 = FUN_100093e0(param_1);
        if (iVar3 == 0) {
          local_54 = FUN_10009930(param_1);
        }
        else {
          FUN_10002150(0,7,0);
        }
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x58))
                  (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),local_54,param_2 + 0xc);
      }
      else {
switchD_100083b6_caseD_4:
        local_4c = 0;
        iVar3 = FUN_100093e0(param_1);
        if (iVar3 == 0) {
          local_4c = FUN_10009410(param_1);
        }
        else {
          FUN_10002150(0,8,0);
        }
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x58))
                  (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),local_4c,param_2 + 0xc);
        if ((local_1c != 0) && (local_4c == 0)) goto switchD_100083b6_caseD_1;
        if (local_1c == 0) break;
LAB_10006c0d:
        local_50 = 0;
        iVar3 = FUN_100093e0(param_1);
        if (iVar3 == 0) {
          local_50 = FUN_10009680(param_1);
        }
        else {
          FUN_10002150(0,6,0);
        }
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x58))
                  (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),local_50,param_2 + 0xc);
      }
joined_r0x10006c68:
      if (local_1c == 0) break;
    }
switchD_100083b6_caseD_1:
    FUN_10009380(param_1);
    break;
  case 1:
    goto switchD_100083b6_caseD_1;
  case 3:
    local_58 = 0;
    iVar3 = FUN_100093e0(param_1);
    if (iVar3 == 0) {
      FUN_10002150(0,9,0);
    }
    else {
      local_58 = FUN_100094f0(param_1);
    }
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x58))
              (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),local_58,param_2 + 0xc);
    break;
  case 4:
    goto switchD_100083b6_caseD_4;
  case 5:
    local_8c = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
    local_88 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
    local_20 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x48))
                         (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_8c,&local_84);
    if (local_20 == 0) {
      FUN_10009660(param_1,local_84);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x4c))
                (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_8c);
    }
    break;
  case 6:
    local_60 = 0;
    local_68 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
    local_64 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
    iVar3 = FUN_100093e0(param_1);
    if (iVar3 == 0) {
      FUN_10002150(0,10,0);
    }
    else {
      local_20 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x34))
                           (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_68,&local_5c);
      if (local_20 == 0) {
        local_60 = FUN_10009630(param_1,local_5c);
      }
    }
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x58))
              (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),local_60,param_2 + 0xc);
    break;
  case 7:
    iVar3 = FUN_100093e0(param_1);
    if (iVar3 == 0) {
      FUN_10002150(0,0xb,0);
    }
    else {
      local_80 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
      local_7c = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
      local_20 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x54))
                           (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_80,local_78);
      if (local_20 == 0) {
        FUN_100095d0(param_1,local_78);
      }
    }
    break;
  case 8:
    FUN_10009980(param_1);
    break;
  case 9:
    local_d4 = FUN_100099a0();
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x58))
              (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),local_d4,param_2 + 0xc);
    break;
  case 10:
    local_d8 = FUN_100099b0();
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x58))
              (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),local_d8,param_2 + 0xc);
    break;
  case 0xb:
    local_dc = FUN_100099c0();
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x58))
              (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),local_dc,param_2 + 0xc);
    break;
  case 0xc:
    local_e0 = FUN_100099e0();
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x58))
              (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),local_e0,param_2 + 0xc);
    break;
  case 0xd:
    local_e4 = FUN_10009a00();
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x58))
              (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),local_e4,param_2 + 0xc);
    break;
  case 0xe:
    local_ec = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
    local_e8 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
    local_20 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x34))
                         (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_ec,&local_f0);
    if (local_20 == 0) {
      FUN_10009a10(param_1,local_f0);
    }
    break;
  case 0xf:
    local_98 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
    local_94 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
    local_20 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x48))
                         (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_98,&local_90);
    if (local_20 == 0) {
      FUN_10009770(param_1,local_90);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x4c))
                (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_98);
    }
    break;
  case 0x10:
    local_a0 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
    local_9c = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
    local_20 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x34))
                         (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_a0,&local_a4);
    if (local_20 == 0) {
      FUN_100097e0(param_1,local_a4);
    }
    break;
  case 0x11:
    local_b0 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
    local_ac = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
    local_20 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x48))
                         (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_b0,&local_a8);
    if (local_20 == 0) {
      FUN_10009800(param_1,local_a8);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x4c))
                (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_b0);
    }
    break;
  case 0x12:
    local_fc = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
    local_f8 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
    local_20 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x48))
                         (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_fc,&local_f4);
    if (local_20 == 0) {
      FUN_10009a30(param_1,local_f4);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x4c))
                (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_fc);
    }
  case 0x13:
    local_108 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
    local_104 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
    local_20 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x34))
                         (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_108,&local_100);
    if (local_20 == 0) {
      FUN_10009ac0(param_1,local_100);
    }
    break;
  case 0x14:
    local_138 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
    local_134 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
    local_20 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x34))
                         (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_138,&local_12c);
    if (local_20 == 0) {
      local_138 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x10);
      local_134 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x14);
      local_20 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x34))
                           (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_138,&local_130);
      if (local_20 == 0) {
        local_138 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x18);
        local_134 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x1c);
        local_20 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x34))
                             (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_138,&local_128);
        if (local_20 == 0) {
          if (((((local_12c < 0) || (0xff < local_12c)) || (local_130 < 0)) ||
              ((0xff < local_130 || (local_128 < 0)))) || (0xff < local_128)) {
            FUN_10002150(0,0x1c,0);
          }
          else {
            FUN_10009ae0(param_1,(byte)local_12c,(byte)local_130,(byte)local_128);
          }
        }
      }
    }
    break;
  case 0x15:
    local_140 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
    local_13c = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
    local_20 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x34))
                         (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_140,&local_144);
    if (local_20 == 0) {
      if (((int)local_144 < 0) || (100 < (int)local_144)) {
        FUN_10002150(0,0x1c,local_144);
      }
      else {
        FUN_10009b10(param_1,local_144);
      }
    }
    break;
  case 0x16:
    local_150 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
    local_14c = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
    local_20 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x34))
                         (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_150,&local_148);
    if (local_20 == 0) {
      FUN_10009b30(param_1,local_148);
    }
    break;
  case 0x17:
    local_16c = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
    local_168 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
    local_20 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x54))
                         (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_16c,local_160);
    if (local_20 == 0) {
      local_16c = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x10);
      local_168 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x14);
      local_20 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x34))
                           (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_16c,&local_164);
      if (local_20 == 0) {
        FUN_10009b80(param_1,local_160,local_164);
      }
    }
    break;
  case 0x18:
    local_184 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
    local_180 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
    local_20 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x50))
                         (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_184,local_17c);
    if (local_20 == 0) {
      local_184 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x10);
      local_180 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x14);
      local_20 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x50))
                           (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_184,local_174);
      if (local_20 == 0) {
        FUN_10009bc0(param_1,local_17c,local_174);
      }
    }
    break;
  case 0x19:
    local_1a4 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
    local_1a0 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
    local_20 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x54))
                         (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_1a4,local_194);
    if (local_20 == 0) {
      local_1a4 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x10);
      local_1a0 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x14);
      local_20 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x34))
                           (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_1a4,&local_198);
      if (local_20 == 0) {
        local_1a4 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x18);
        local_1a0 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x1c);
        local_20 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x34))
                             (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_1a4,&local_19c);
        if (local_20 == 0) {
          FUN_10009bf0(param_1,local_194,local_198,local_19c);
        }
      }
    }
    break;
  case 0x1a:
    local_1c0 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
    local_1bc = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
    local_20 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x54))
                         (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_1c0,local_1b4);
    if (local_20 == 0) {
      local_1c0 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x10);
      local_1bc = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x14);
      local_20 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x34))
                           (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_1c0,&local_1b8);
      if (local_20 == 0) {
        FUN_10009c30(param_1,local_1b4,local_1b8);
      }
    }
    break;
  case 0x1b:
    local_1c8 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
    local_1c4 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
    local_20 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x48))
                         (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_1c8,&local_1dc);
    if (local_20 == 0) {
      local_1d0 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x10);
      local_1cc = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x14);
      local_20 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x50))
                           (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_1d0,local_1d8);
      if (local_20 == 0) {
        FUN_10009c70(param_1,local_1dc,local_1d8);
      }
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x4c))
                (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_1c8);
    }
    break;
  case 0x1c:
    local_1e4 = 0;
    local_1e0 = 0;
    local_200 = 0;
    local_1f4 = 0;
    if (2 < *(int *)(param_2 + 0x14)) {
      local_1fc = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x10);
      local_1f8 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x14);
      local_20 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x54))
                           (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_1fc,&local_210);
      if (local_20 == 0) {
        local_1e0 = local_20c;
        local_1e4 = local_210;
        local_200 = local_204 - local_20c;
        local_1f4 = local_208 - local_210;
        local_20 = 0;
      }
      else {
        local_20 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x50))
                             (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_1fc,&local_1e4);
        if (local_20 != 0) {
          FUN_10002150(0,0x22,0);
        }
      }
    }
    if (*(int *)(param_2 + 0x14) < 2) {
      FUN_10002150(0,0x23,0);
    }
    else {
      local_1fc = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
      local_1f8 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
      local_20 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x30) + 0xc))
                           (*(undefined4 *)(*(int *)(param_1 + 4) + 0x30),&local_1fc,local_1ec);
      if (local_20 == 0) {
        local_214 = (HGLOBAL)FUN_10008d20(param_1);
        if (local_214 != (HGLOBAL)0x0) {
          FUN_10009ca0(param_1,local_214,&local_1e4,local_200,local_1f4);
        }
      }
      else {
        local_20 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x48))
                             (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_1fc,&local_1f0);
        if (local_20 == 0) {
          FUN_10009d50(param_1,local_1f0,&local_1e4,local_200,local_1f4);
          (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x4c))
                    (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_1fc);
        }
        else {
          FUN_10002150(0,0x22,0);
        }
      }
    }
    break;
  case 0x1d:
    local_228 = 0;
    local_224 = 0;
    local_244 = 0;
    local_230 = 0;
    local_260 = 0;
    local_25c = 0;
    local_258 = 0;
    local_254 = 0;
    local_240 = 0;
    local_23c = 0;
    local_238 = 0;
    local_234 = 0;
    local_22c = 0;
    if (1 < *(int *)(param_2 + 0x14)) {
      local_24c = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
      local_248 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
      local_20 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x54))
                           (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_24c,&local_260);
      if (local_20 == 0) {
        local_224 = local_25c;
        local_228 = local_260;
        local_244 = local_254 - local_25c;
        local_230 = local_258 - local_260;
      }
      else {
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x50))
                  (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_24c,&local_228);
      }
    }
    if (2 < *(int *)(param_2 + 0x14)) {
      local_24c = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x10);
      local_248 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x14);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x54))
                (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_24c,&local_240);
    }
    puVar2 = (undefined4 *)(*(int *)(param_2 + 0x14) * 8 + -8 + *(int *)(param_2 + 0x18));
    local_24c = *puVar2;
    local_248 = puVar2[1];
    local_20 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x34))
                         (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_24c,&local_250);
    if (local_20 == 0) {
      local_22c = local_250;
    }
    FUN_10009ff0(param_1,&local_228,local_244,local_230,&local_240);
    break;
  case 0x1e:
    local_124 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
    local_120 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
    local_20 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x54))
                         (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_124,local_118);
    if (local_20 == 0) {
      local_124 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x10);
      local_120 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x14);
      local_20 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x34))
                           (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_124,&local_11c);
      if (local_20 == 0) {
        FUN_10009b50(param_1,local_118,local_11c);
      }
    }
    break;
  case 0x1f:
    goto switchD_100083b6_caseD_1f;
  case 0x20:
    local_b4 = 0;
    local_c4 = 1;
    local_c0 = 0;
    puVar2 = (undefined4 *)(*(int *)(param_2 + 0x14) * 8 + -8 + *(int *)(param_2 + 0x18));
    local_d0 = *puVar2;
    local_cc = puVar2[1];
    iVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x28))
                      (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_d0,&local_c8);
    if ((iVar3 == 0) && (local_c8 == 1)) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x34))
                (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_d0,&local_c4);
      local_c0 = 1;
    }
    local_b8 = 2;
    while( true ) {
      if (local_c0 == 0) {
        local_2b4 = *(int *)(param_2 + 0x14);
      }
      else {
        local_2b4 = *(int *)(param_2 + 0x14) + -1;
      }
      if (local_2b4 < local_b8) break;
      puVar2 = (undefined4 *)(local_b8 * 8 + -8 + *(int *)(param_2 + 0x18));
      local_d0 = *puVar2;
      local_cc = puVar2[1];
      local_20 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x48))
                           (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_d0,&local_bc);
      if (local_20 == 0) {
        iVar3 = FUN_10009f80(param_1,local_bc);
        local_b4 = local_b4 + iVar3;
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x4c))
                  (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_d0);
      }
      else {
        iVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x28))
                          (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_d0,&local_c8);
        if (iVar3 == 0) {
          if (local_c8 == 7) {
            iVar3 = FUN_10008550(param_1,&local_d0);
            local_b4 = local_b4 + iVar3;
          }
        }
        else {
          FUN_10002150(0,0x32,0);
        }
      }
      local_b8 = local_b8 + 1;
    }
    break;
  case 0x21:
    local_270 = FUN_1000a1f0(param_1);
    if (local_270 != (char *)0x0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 100))
                (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),local_270,param_2 + 0xc);
      FUN_10013ac6((int)local_270);
    }
    break;
  case 0x22:
    local_274 = (uint *)0x0;
    local_27c = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
    local_278 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
    iVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x48))
                      (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_27c,&local_274);
    if (iVar3 == 0) {
      FUN_1000a340(param_1,local_274);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x4c))
                (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_27c);
    }
    break;
  case 0x23:
    local_294 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
    local_290 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
    FUN_1000a370(param_1,&local_294);
    break;
  case 0x24:
    local_28c = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
    local_288 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
    iVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x50))
                      (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_28c,local_284);
    if (iVar3 == 0) {
      FUN_1000a4a0(param_1,local_284);
    }
    break;
  case 0x25:
  case 0x26:
    iVar3 = FUN_10009270(param_1);
    if (iVar3 == 0) {
LAB_100069ad:
      local_1c = 1;
      goto switchD_100083b6_caseD_0;
    }
    if (*(int *)(param_2 + 8) != 0x25) {
      if (*(int *)(param_2 + 8) != 0x26) goto LAB_100069ad;
      goto LAB_10006c0d;
    }
    goto LAB_10006c82;
  case 0x27:
    local_26c = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
    local_268 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
    local_20 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x34))
                         (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_26c,&local_264);
    if (local_20 == 0) {
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x38) = local_264;
    }
    else {
      FUN_10002150(0,0x22,0);
    }
    break;
  case 0x28:
    local_220 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
    local_21c = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
    local_20 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x48))
                         (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_220,&local_218);
    if (local_20 == 0) {
      FUN_1000a820(param_1,*local_218);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x4c))
                (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_220);
    }
    break;
  case 0x29:
    local_2a0 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
    local_29c = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
    iVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x48))
                      (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_2a0,&local_298);
    if (iVar3 == 0) {
      uVar4 = FUN_1000a890(param_1,local_298);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x4c))
                (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_2a0);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x58))
                (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),uVar4,param_2 + 0xc);
    }
    break;
  case 0x2a:
    FUN_10002150(0,0x34,0);
    break;
  default:
    FUN_10002150(0,0x34,0);
  }
  FUN_10008488();
  return;
}


