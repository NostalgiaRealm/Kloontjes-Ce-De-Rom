
/* ==== FUN_1000c330 @ 1000c330 ==== 
 * signature: undefined4 __cdecl FUN_1000c330(undefined4 * param_1)
 * body: 1000c330-1000c969
 */

undefined4 __cdecl FUN_1000c330(undefined4 *param_1)

{
  uint *puVar1;
  uint *puVar2;
  short sVar3;
  int iVar4;
  SIZE_T SVar5;
  uint uVar6;
  ushort *puVar7;
  ushort *puVar8;
  char *pcVar9;
  short sStack_26;
  ushort *puStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  SIZE_T SStack_14;
  undefined4 uStack_10;
  uint auStack_c [3];
  
  if (param_1[2] == 0) {
    return 1;
  }
  if ((param_1[3] & 0x1000) != 0) {
    param_1[3] = param_1[3] & 0xffffefff;
    iVar4 = (*(code *)param_1[0x55])(param_1);
    if (iVar4 == 0) {
      FUN_100062b0(*param_1,s_Error_post_encoding_before_direc_10030258);
      return 0;
    }
  }
  (*(code *)param_1[0x5c])(param_1);
  if ((0 < (int)param_1[0x67]) && (iVar4 = FUN_10009710((int)param_1), iVar4 == 0)) {
    FUN_100062b0(*param_1,s_Error_flushing_data_before_direc_1003022c);
    return 0;
  }
  if (((*(byte *)((int)param_1 + 0xd) & 2) != 0) && ((HGLOBAL)param_1[100] != (HGLOBAL)0x0)) {
    FUN_100097b0((HGLOBAL)param_1[100]);
    param_1[100] = 0;
    param_1[0x67] = 0;
  }
  uVar6 = 0;
  param_1[3] = param_1[3] & 0xffffffaf;
  iStack_18 = 0;
  do {
    if ((*(uint *)(((uVar6 & 0xffffffe7) >> 3) + 0x18 + (int)param_1) & 1 << ((byte)uVar6 & 0x1f))
        != 0) {
      iStack_18 = iStack_18 + (uVar6 < 5) + 1;
    }
    uVar6 = uVar6 + 1;
  } while (uVar6 < 0x60);
  SStack_14 = iStack_18 * 0xc;
  puStack_24 = (ushort *)FUN_100097a0(SStack_14);
  if (puStack_24 == (ushort *)0x0) {
    FUN_100062b0(*param_1,s_Cannot_write_directory__out_of_s_10030204);
    return 0;
  }
  if ((param_1[4] != 0) || (iVar4 = FUN_1000d8b0(param_1), iVar4 != 0)) {
    uVar6 = param_1[4] + 6 + SStack_14;
    param_1[0x4b] = uVar6;
    if ((uVar6 & 1) != 0) {
      param_1[0x4b] = uVar6 + 1;
    }
    (*(code *)param_1[0x6f])(param_1[0x6c],param_1[0x4b],0);
    puVar8 = puStack_24;
    *(short *)(param_1 + 0x48) = *(short *)(param_1 + 0x48) + 1;
    FUN_10009850(auStack_c,param_1 + 6,0xc);
    if (((auStack_c[0] & 0x80000000) != 0) && (*(short *)(param_1 + 0x24) == 0)) {
      auStack_c[0] = auStack_c[0] & 0x7fffffff;
      SStack_14 = SStack_14 - 0xc;
      iStack_18 = iStack_18 + -1;
    }
    iStack_20 = param_1[0x74];
    if (0 < iStack_20) {
      iStack_1c = 0;
      do {
        puVar2 = *(uint **)(param_1[0x73] + iStack_1c);
        if ((*(uint *)((int)auStack_c + ((ushort)((ushort)puVar2[3] >> 3) & 0xfffffffc)) &
            1 << ((byte)(short)puVar2[3] & 0x1f)) == 0) goto LAB_1000c7f5;
        puVar7 = puVar8;
        switch((short)puVar2[3]) {
        case 1:
          puVar7 = puVar8 + 6;
          FUN_1000ceb0((int)param_1,0x100,puVar8,param_1[9]);
          FUN_1000ceb0((int)param_1,0x101,puVar7,param_1[10]);
          goto LAB_1000c7cf;
        case 2:
          puVar7 = puVar8 + 6;
          FUN_1000ceb0((int)param_1,0x142,puVar8,param_1[0xc]);
          FUN_1000ceb0((int)param_1,0x143,puVar7,param_1[0xd]);
          goto LAB_1000c7cf;
        case 3:
          iVar4 = FUN_1000d230(param_1,5,0x11a,puVar8,1,(float *)(param_1 + 0x1a));
          if (iVar4 == 0) goto LAB_1000c8f7;
          puVar8 = puVar8 + 6;
          iVar4 = FUN_1000d230(param_1,5,0x11b,puVar8,1,(float *)(param_1 + 0x1b));
          break;
        case 4:
          iVar4 = FUN_1000d230(param_1,5,0x11e,puVar8,1,(float *)(param_1 + 0x1d));
          if (iVar4 == 0) goto LAB_1000c8f7;
          puVar8 = puVar8 + 6;
          iVar4 = FUN_1000d230(param_1,5,0x11f,puVar8,1,(float *)(param_1 + 0x1e));
          break;
        default:
          iVar4 = FUN_1000c9f0(param_1,puVar8,puVar2);
          break;
        case 6:
        case 0x12:
        case 0x13:
        case 0x20:
          iVar4 = FUN_1000cf20(param_1,*puVar2,puVar8);
          break;
        case 0x11:
          FUN_1000ceb0((int)param_1,0x116,puVar8,param_1[0x14]);
          goto LAB_1000c7cf;
        case 0x17:
        case 0x25:
        case 0x27:
        case 0x2f:
          iVar4 = FUN_1000d040(param_1,*puVar2,puVar8);
          break;
        case 0x18:
          uVar6 = (-(uint)((param_1[3] & 0x400) == 0) & 0xffffffd2) + 0x145;
          if (*puVar2 != uVar6) goto LAB_1000c7f5;
          iVar4 = FUN_1000d1f0(param_1,4,(ushort)uVar6,puVar8,param_1[0x30],
                               (undefined4 *)param_1[0x32]);
          break;
        case 0x19:
          uVar6 = (-(uint)((param_1[3] & 0x400) == 0) & 0xffffffcd) + 0x144;
          if (*puVar2 != uVar6) goto LAB_1000c7f5;
          iVar4 = FUN_1000d1f0(param_1,4,(ushort)uVar6,puVar8,param_1[0x30],
                               (undefined4 *)param_1[0x31]);
          break;
        case 0x1a:
          iVar4 = FUN_1000d080(param_1,0x140,puVar8,3,param_1 + 0x20);
          break;
        case 0x21:
        case 0x22:
          uVar6 = *puVar2;
          iVar4 = FUN_1000bef0((int)param_1);
          iVar4 = FUN_1000cfb0(param_1,iVar4,uVar6,puVar7);
          break;
        case 0x2c:
          iVar4 = FUN_1000d6f0(param_1,puVar8);
          break;
        case 0x31:
          iVar4 = FUN_1000c9f0(param_1,puVar8,puVar2);
          if (iVar4 != 0) {
            if (*(int *)(puVar8 + 2) != 0) {
              param_1[3] = param_1[3] | 0x2000;
              *(short *)(param_1 + 0x4c) = (short)*(undefined4 *)(puVar8 + 2);
              if (*(uint *)(puVar8 + 2) < 2) {
                iVar4 = (int)puVar8 + (param_1[4] - (int)puStack_24) + 10;
              }
              else {
                iVar4 = *(int *)(puVar8 + 4);
              }
              param_1[0x4d] = iVar4;
            }
            goto LAB_1000c7cf;
          }
          goto LAB_1000c8f7;
        }
        puVar7 = puVar8;
        if (iVar4 == 0) goto LAB_1000c8f7;
LAB_1000c7cf:
        puVar8 = puVar7 + 6;
        puVar1 = (uint *)((int)auStack_c + ((ushort)((ushort)puVar2[3] >> 3) & 0xfffffffc));
        *puVar1 = *puVar1 & ~(1 << ((byte)(ushort)puVar2[3] & 0x1f));
LAB_1000c7f5:
        iStack_1c = iStack_1c + 4;
        iStack_20 = iStack_20 + -1;
      } while (0 < iStack_20);
    }
    sVar3 = (short)iStack_18;
    uStack_10 = param_1[5];
    sStack_26 = (short)iStack_18;
    puVar8 = puStack_24;
    if ((*(byte *)(param_1 + 3) & 0x80) != 0) {
      for (; sStack_26 != 0; sStack_26 = sStack_26 + -1) {
        FUN_1000bc60((undefined1 *)puVar8,2);
        FUN_1000bc90((undefined1 *)(puVar8 + 2),2);
        puVar8 = puVar8 + 6;
      }
      sStack_26 = sVar3;
      FUN_1000bc30((undefined1 *)&sStack_26);
      FUN_1000bc40((undefined1 *)&uStack_10);
    }
    (*(code *)param_1[0x6f])(param_1[0x6c],param_1[4],0);
    iVar4 = (*(code *)param_1[0x6e])(param_1[0x6c],&sStack_26,2);
    if (iVar4 == 2) {
      SVar5 = (*(code *)param_1[0x6e])(param_1[0x6c],puStack_24,SStack_14);
      if (SVar5 == SStack_14) {
        iVar4 = (*(code *)param_1[0x6e])(param_1[0x6c],&uStack_10,4);
        if (iVar4 == 4) {
          FUN_10007d30((int)param_1);
          FUN_100097b0(puStack_24);
          param_1[3] = param_1[3] & 0xfffffff7;
          (*(code *)param_1[0x5e])(param_1);
          FUN_10008000((int)param_1);
          param_1[0x47] = 0xffffffff;
          param_1[0x49] = 0xffffffff;
          param_1[4] = 0;
          param_1[0x4a] = 0;
          return 1;
        }
        pcVar9 = s_Error_writing_directory_link_1002f3d0;
      }
      else {
        pcVar9 = s_Error_writing_directory_contents_100301c0;
      }
    }
    else {
      pcVar9 = s_Error_writing_directory_count_100301e4;
    }
    FUN_100062b0(*param_1,pcVar9);
  }
LAB_1000c8f7:
  FUN_100097b0(puStack_24);
  return 0;
}


