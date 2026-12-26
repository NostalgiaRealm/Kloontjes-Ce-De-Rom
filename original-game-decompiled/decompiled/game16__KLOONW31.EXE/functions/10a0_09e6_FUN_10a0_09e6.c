
/* ==== FUN_10a0_09e6 @ 10a0:09e6 ==== 
 * signature: undefined * __stdcall16far FUN_10a0_09e6(undefined4 param_1, int param_2)
 * body: 10a0:09e6-10a0:0a36;10a0:0a38-10a0:0a4f;10a0:0a70-10a0:0a78;10a0:0a7a-10a0:0a82;10a0:0a84-10a0:0a8c;10a0:0a8e-10a0:0a96;10a0:0a98-10a0:0aa0;10a0:0aa2-10a0:0aaa;10a0:0aac-10a0:0ac3;10a0:0ae4-10a0:0aec;10a0:0aee-10a0:0af6;10a0:0af8-10a0:0b00;10a0:0b02-10a0:0b0a;10a0:0b0c-10a0:0b14;10a0:0b16-10a0:0b1e;10a0:0b20-10a0:0b37;10a0:0b58-10a0:0b60;10a0:0b62-10a0:0b6a;10a0:0b6c-10a0:0b74;10a0:0b76-10a0:0b7e;10a0:0b80-10a0:0b88;10a0:0b8a-10a0:0b92;10a0:0b94-10a0:0bab;10a0:0bcc-10a0:0bd4;10a0:0bd6-10a0:0bde;10a0:0be0-10a0:0be8;10a0:0bea-10a0:0bf2;10a0:0bf4-10a0:0bfc;10a0:0bfe-10a0:0c06;10a0:0c08-10a0:0c1f;10a0:0c40-10a0:0c48;10a0:0c4a-10a0:0c52;10a0:0c54-10a0:0c5c;10a0:0c5e-10a0:0c66;10a0:0c68-10a0:0c70;10a0:0c72-10a0:0c8d;10a0:0cae-10a0:0cf9
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined * __stdcall16far FUN_10a0_09e6(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  char cVar4;
  undefined *puVar5;
  undefined2 extraout_DX;
  uint *puVar6;
  undefined2 extraout_DX_00;
  undefined2 extraout_DX_01;
  undefined2 extraout_DX_02;
  undefined2 extraout_DX_03;
  int iVar7;
  undefined4 *in_BX;
  int unaff_DI;
  undefined2 uVar8;
  undefined2 *puVar9;
  int unaff_SS;
  undefined *puVar10;
  ulong uVar11;
  undefined4 *in_stack_0000000a;
  int in_stack_00000010;
  int aiStackY_18 [2];
  int iStackY_14;
  int iStackY_12;
  undefined4 uStackY_10;
  
  if ((uint)param_1 == 0x24) {
    if ((DAT_1628_275c - 2U & 1) == 0) {
      switch(DAT_1628_275c) {
      case 2:
        puVar5 = (undefined *)0x1804;
        puVar6 = (uint *)&UINT_1628_15a8;
        goto LAB_10a0_0cf6;
      case 3:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 4:
        return FUN_15a8_2d1d;
      case 5:
      case 9:
      case 0xb:
      case 0xd:
      case 0x11:
      case 0x13:
      case 0x15:
      case 0x19:
      case 0x1b:
      case 0x1d:
        goto switchD_10a0_0ba7_caseD_b;
      case 7:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 8:
        return FUN_15a8_3c19;
      case 0xf:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 0x10:
        return FUN_15a8_5143;
      case 0x17:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 0x18:
        return FUN_15a8_6993;
      case 0x1f:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 0x20:
        return FUN_15a8_857e;
      }
    }
  }
  else if ((uint)param_1 < 0x25) {
    cVar4 = (char)param_1;
    if (cVar4 == '\a') {
LAB_10a0_0c08:
      in_BX = (undefined4 *)(DAT_1628_275c + -1);
switchD_10a0_0abf_caseD_17:
      if (((int)in_BX - 1U & 1) == 0) {
        switch(in_BX) {
        case (undefined4 *)0x2:
          puVar5 = (undefined *)0x17e4;
          puVar6 = (uint *)&UINT_1628_15a8;
          break;
        case (undefined4 *)0x3:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case (undefined4 *)0x4:
          puVar5 = (undefined *)0x2bb9;
          puVar6 = (uint *)&UINT_1628_15a8;
          break;
        case (undefined4 *)0x5:
        case (undefined4 *)0x9:
        case (undefined4 *)0xb:
        case (undefined4 *)0xd:
        case (undefined4 *)0x11:
        case (undefined4 *)0x13:
        case (undefined4 *)0x15:
        case (undefined4 *)0x19:
        case (undefined4 *)0x1b:
        case (undefined4 *)0x1d:
          goto switchD_10a0_0ba7_caseD_b;
        default:
          goto switchD_10a0_0ba7_caseD_6;
        case (undefined4 *)0x7:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case (undefined4 *)0x8:
          puVar5 = (undefined *)0x3b67;
          puVar6 = (uint *)&UINT_1628_15a8;
          break;
        case (undefined4 *)0xf:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case (undefined4 *)0x10:
          puVar5 = (undefined *)0x5056;
          puVar6 = (uint *)&UINT_1628_15a8;
          break;
        case (undefined4 *)0x17:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case (undefined4 *)0x18:
          puVar5 = (undefined *)0x6859;
          puVar6 = (uint *)&UINT_1628_15a8;
          break;
        case (undefined4 *)0x1f:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case (undefined4 *)0x20:
                    /* WARNING: This code block may not be properly labeled as switch case */
          puVar5 = (undefined *)0x841d;
          puVar6 = (uint *)&UINT_1628_15a8;
        }
        goto LAB_10a0_0cf6;
      }
    }
    else {
      if (cVar4 < '\b') {
        if (cVar4 != '\0') {
          if (cVar4 == '\x01') {
LAB_10a0_0aac:
            if ((DAT_1628_275c - 2U & 1) == 0) {
              switch(DAT_1628_275c) {
              case 2:
                puVar5 = (undefined *)0x1784;
                puVar6 = (uint *)&UINT_1628_15a8;
                break;
              case 3:
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              case 4:
                puVar5 = (undefined *)((int)(undefined2 *)&DAT_1628_2784 + 1);
                puVar6 = (uint *)&UINT_1628_15a8;
                break;
              case 5:
              case 9:
                goto switchD_10a0_0abf_caseD_5;
              default:
                goto switchD_10a0_0ba7_caseD_6;
              case 7:
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              case 8:
                puVar5 = (undefined *)0x3951;
                puVar6 = (uint *)&UINT_1628_15a8;
                break;
              case 0xb:
              case 0xd:
              case 0x13:
              case 0x15:
              case 0x1b:
              case 0x1d:
                goto switchD_10a0_0ba7_caseD_b;
              case 0xf:
                uVar2 = *(undefined4 *)
                         *(undefined4 *)((int)*(undefined4 *)CONCAT22(unaff_SS,in_BX) + 0x10);
                uVar2 = *(undefined4 *)*(undefined4 *)((int)uVar2 + 4);
                uStackY_10 = CONCAT22(0x22d,(uint)uStackY_10);
                puVar10 = (undefined *)
                          FUN_10a0_04d2((int)uVar2 + 2,(int)((ulong)uVar2 >> 0x10),(int)in_BX,
                                        unaff_SS);
                if (param_2 == 0) {
                  DAT_1628_1080 = DAT_1628_1080 + -1;
                  if (DAT_1628_1080 == 0) {
                    FUN_1098_0310(*(int *)0xe9d6);
                    FUN_1098_072a(*(int *)0xe9da);
                    FUN_1098_06fa((uint)*(byte *)0xe9d8);
                    FUN_1040_0830((uint *)&DAT_1620_e9dc);
                    puVar10 = (undefined *)
                              FUN_1608_6fbe((int)DAT_1628_2840,
                                            (uint *)((ulong)DAT_1628_2840 >> 0x10));
                  }
                }
                else {
                  if (DAT_1628_1080 == 0) {
                    FUN_1010_04d6(&DAT_1628_2840);
                    uVar2 = *(undefined4 *)((int)*in_stack_0000000a + 0x52);
                    FUN_1608_6fbe((int)uVar2,(uint *)((ulong)uVar2 >> 0x10));
                    iVar7 = (int)DAT_1628_2b18;
                    *(undefined2 *)0xe9d6 = *(undefined2 *)(iVar7 + 0x44);
                    *(undefined2 *)0xe9da = *(undefined2 *)(iVar7 + 0x4a);
                    uVar3 = DAT_1628_1f7a;
                    *(undefined1 *)0xe9d8 = *(undefined1 *)(iVar7 + 0x46);
                    uVar8 = DAT_1628_0f7e._2_2_;
                    puVar9 = (undefined2 *)((int)DAT_1628_0f7e + 0xda);
                    *(undefined4 *)0xe9dc = *(undefined4 *)((int)DAT_1628_0f7e + 0xd6);
                    *(undefined2 *)0xe9e0 = *puVar9;
                  }
                  DAT_1628_1080 = DAT_1628_1080 + 1;
                  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
                  FUN_1098_0310(*(int *)((uint)param_1 + 6));
                  FUN_1098_072a(*(int *)((uint)param_1 + 10));
                  FUN_1098_06fa((uint)*(byte *)((uint)param_1 + 8));
                  FUN_1040_0830((uint *)CONCAT22(uVar8,(uint *)((uint)param_1 + 0xc)));
                  FUN_1098_0630(&iStackY_14,unaff_SS);
                  DAT_1628_283a = (undefined *)(uStackY_10._2_2_ + iStackY_14);
                  puVar10 = (undefined *)CONCAT22(extraout_DX,DAT_1628_283a);
                  DAT_1628_2838 = iStackY_12 + uStackY_10._2_2_ + iStackY_14 + 1;
                  if ((int)DAT_1628_283c._2_2_ < (int)DAT_1628_283a) {
                    DAT_1628_283c._2_2_ = DAT_1628_283a;
                  }
                  if ((int)DAT_1628_283c < DAT_1628_2838) {
                    DAT_1628_283c._0_2_ = DAT_1628_2838;
                    return (undefined *)CONCAT22(extraout_DX,DAT_1628_283a);
                  }
                }
                return puVar10;
              case 0x10:
                puVar5 = (undefined *)0x4da7;
                puVar6 = (uint *)&UINT_1628_15a8;
                break;
              case 0x11:
              case 0x19:
switchD_10a0_0ba7_caseD_5:
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              case 0x17:
                goto switchD_10a0_0abf_caseD_17;
              case 0x18:
                puVar5 = (undefined *)0x64c3;
                puVar6 = (uint *)&UINT_1628_15a8;
                break;
              case 0x1f:
                if (DAT_1628_11cc == 0) {
                  uVar8 = (undefined2)((ulong)DAT_1628_2b18 >> 0x10);
                  if ((*(int *)((int)DAT_1628_2b18 + 0x48) != 1) &&
                     (*(int *)((int)DAT_1628_2b18 + 0x48) != 9)) {
                    FUN_1358_07b8((uint)uStackY_10);
                  }
                }
                puVar9 = (undefined2 *)0x10b0;
                iVar7 = unaff_SS;
                FUN_10b0_047c(aiStackY_18,unaff_SS,in_stack_00000010);
                uVar8 = extraout_DX_00;
                if (iVar7 != 0) {
                  puVar9 = (undefined2 *)0x1358;
                  FUN_1358_0884();
                }
                if (unaff_DI != 0) {
                  puVar9 = (undefined2 *)0x1358;
                  FUN_1358_0734(0);
                  uVar8 = extraout_DX_01;
                }
                if (DAT_1628_11cc != 0) {
                  puVar9 = (undefined2 *)&DAT_1628_1148;
                  FUN_1148_01cd(*(uint *)((int)DAT_1628_2b18 + 0x48));
                  uVar8 = extraout_DX_02;
                }
                uStackY_10 = (ulong)(uint)uStackY_10;
                if (*(int *)((int)DAT_1628_0f7e + 10) != 0) {
                  uStackY_10 = CONCAT22(puVar9,0x168b);
                  FUN_1360_005c(1,(int *)CONCAT22(unaff_SS,(int *)((int)&uStackY_10 + 2)),
                                (int *)CONCAT22(unaff_SS,&uStackY_10));
                  uVar8 = extraout_DX_03;
                }
                piVar1 = (int *)((int)DAT_1628_0f7e + 0x30);
                *piVar1 = *piVar1 + (uint)uStackY_10;
                piVar1 = (int *)((int)DAT_1628_0f7e + 0x2e);
                *piVar1 = *piVar1 + uStackY_10._2_2_;
                puVar10 = (undefined *)*(ulong *)((int)DAT_1628_0f7e + 0x2e);
                *(ulong *)((int)DAT_1628_2b18 + 0x30) = (ulong)puVar10;
                if (*(int *)((int)DAT_1628_0f7e + 10) != 0) {
                  uStackY_10 = CONCAT22(0x16d7,(uint)uStackY_10);
                  uVar11 = FUN_1360_0702((int *)CONCAT22(DAT_1628_2b18._2_2_,
                                                         (int *)((int)DAT_1628_2b18 + 0x30)),
                                         (int *)CONCAT22(DAT_1628_2b18._2_2_,
                                                         (int *)((int)DAT_1628_2b18 + 0x32)));
                  uVar8 = (undefined2)(uVar11 >> 0x10);
                  puVar10 = (undefined *)(uVar11 & 0xffff);
                }
                return (undefined *)CONCAT22(uVar8,(undefined *)puVar10);
              case 0x20:
                puVar5 = (undefined *)0x8012;
                puVar6 = (uint *)&UINT_1628_15a8;
              }
              goto LAB_10a0_0cf6;
            }
          }
          else if (cVar4 == '\x03') {
LAB_10a0_0b20:
            if ((DAT_1628_275c - 2U & 1) == 0) {
              switch(DAT_1628_275c) {
              case 2:
                puVar5 = (undefined *)0x17a4;
                puVar6 = (uint *)&UINT_1628_15a8;
                break;
              case 3:
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              case 4:
                puVar5 = (undefined *)0x28ed;
                puVar6 = (uint *)&UINT_1628_15a8;
                break;
              case 5:
              case 9:
              case 0x11:
              case 0x19:
                goto switchD_10a0_0ba7_caseD_5;
              default:
                goto switchD_10a0_0ba7_caseD_6;
              case 7:
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              case 8:
                puVar5 = (undefined *)0x3a03;
                puVar6 = (uint *)&UINT_1628_15a8;
                break;
              case 0xb:
              case 0xd:
              case 0x13:
              case 0x15:
              case 0x1b:
              case 0x1d:
                goto switchD_10a0_0ba7_caseD_b;
              case 0xf:
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              case 0x10:
                puVar5 = (undefined *)0x4e88;
                puVar6 = (uint *)&UINT_1628_15a8;
                break;
              case 0x17:
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              case 0x18:
                puVar5 = (undefined *)0x65f1;
                puVar6 = (uint *)&UINT_1628_15a8;
                break;
              case 0x1f:
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              case 0x20:
                puVar5 = (undefined *)0x8167;
                puVar6 = (uint *)&UINT_1628_15a8;
              }
              goto LAB_10a0_0cf6;
            }
          }
          else if (cVar4 == '\x05') {
LAB_10a0_0b94:
            if ((DAT_1628_275c - 2U & 1) == 0) {
              switch(DAT_1628_275c) {
              case 2:
                puVar5 = (undefined *)0x17c4;
                puVar6 = (uint *)&UINT_1628_15a8;
                break;
              case 3:
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              case 4:
                puVar5 = (undefined *)((int)(undefined4 *)&DAT_1628_2a50 + 1);
                puVar6 = (uint *)&UINT_1628_15a8;
                break;
              case 5:
              case 9:
              case 0x11:
              case 0x19:
                goto switchD_10a0_0ba7_caseD_5;
              default:
                goto switchD_10a0_0ba7_caseD_6;
              case 7:
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              case 8:
                puVar5 = (undefined *)0x3ab5;
                puVar6 = (uint *)&UINT_1628_15a8;
                break;
              case 0xb:
              case 0xd:
              case 0x13:
              case 0x15:
              case 0x1b:
              case 0x1d:
                goto switchD_10a0_0ba7_caseD_b;
              case 0xf:
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              case 0x10:
                puVar5 = (undefined *)0x4f69;
                puVar6 = (uint *)&UINT_1628_15a8;
                break;
              case 0x17:
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              case 0x18:
                puVar5 = (undefined *)0x671f;
                puVar6 = (uint *)&UINT_1628_15a8;
                break;
              case 0x1f:
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              case 0x20:
                puVar5 = (undefined *)0x82bc;
                puVar6 = (uint *)&UINT_1628_15a8;
              }
              goto LAB_10a0_0cf6;
            }
          }
          goto switchD_10a0_0ba7_caseD_6;
        }
      }
      else if (cVar4 != '\b') {
        if (cVar4 == '\t') goto LAB_10a0_0aac;
        if (cVar4 == '\v') goto LAB_10a0_0b20;
        if (cVar4 == '\r') goto LAB_10a0_0b94;
        if (cVar4 != '\x0f') goto switchD_10a0_0ba7_caseD_6;
        goto LAB_10a0_0c08;
      }
      if ((DAT_1628_275c - 2U & 1) == 0) {
        switch(DAT_1628_275c) {
        case 2:
          puVar5 = (undefined *)((int)(uint *)&UINT_1628_1632 + 1);
          puVar6 = (uint *)&UINT_1628_15a8;
          break;
        case 3:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 4:
          puVar5 = (undefined *)0x2635;
          puVar6 = (uint *)&UINT_1628_15a8;
          break;
        case 5:
        case 9:
        case 0x11:
        case 0x19:
switchD_10a0_0abf_caseD_5:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        default:
          goto switchD_10a0_0ba7_caseD_6;
        case 7:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 8:
          puVar5 = (undefined *)0x389f;
          puVar6 = (uint *)&UINT_1628_15a8;
          break;
        case 0xb:
        case 0xd:
        case 0x13:
        case 0x15:
        case 0x1b:
        case 0x1d:
switchD_10a0_0ba7_caseD_b:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xf:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0x10:
          puVar5 = (undefined *)0x4cc3;
          puVar6 = (uint *)&UINT_1628_15a8;
          break;
        case 0x17:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0x18:
          puVar5 = (undefined *)0x6392;
          puVar6 = (uint *)&UINT_1628_15a8;
          break;
        case 0x1f:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0x20:
          puVar5 = (undefined *)0x7eba;
          puVar6 = (uint *)&UINT_1628_15a8;
        }
        goto LAB_10a0_0cf6;
      }
    }
  }
switchD_10a0_0ba7_caseD_6:
  FUN_1370_0a4e();
  puVar5 = (undefined *)0x0;
  puVar6 = (uint *)0x0;
LAB_10a0_0cf6:
  return (undefined *)CONCAT22(puVar6,puVar5);
}


