
/* ==== FUN_004e116d @ 004e116d ==== 
 * signature: undefined4 __stdcall FUN_004e116d(short param_1, int param_2)
 * body: 004e116d-004e165f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004e116d(short param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  ushort *puVar3;
  int *piVar4;
  undefined2 extraout_var;
  undefined2 uVar6;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  ushort extraout_var_02;
  int iVar5;
  undefined4 unaff_EBP;
  short sVar7;
  undefined2 uVar8;
  byte local_8c [128];
  int *local_c;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  uVar2 = FUN_004e02e4();
  local_6 = (short)uVar2;
  if ((local_6 == param_1) && (param_2 == 0)) {
    local_6 = 0;
  }
  FUN_004e1660(param_1);
  piVar1 = DAT_00537374;
  local_c = (int *)DAT_0052ae78[1];
  piVar4 = DAT_0052ae78;
  if (((short)*DAT_00537374 == 0) &&
     ((DAT_0052ae78[0x65] != 0 || ((param_2 == 0 && (DAT_0052ae78[99] < DAT_0052ae78[100])))))) {
    if (DAT_0052ae78[0x66] == 0) {
      DAT_0052ae68 = (uint *)FUN_004a7cef(0x7000);
      if (DAT_0052ae68 != (uint *)0x0) {
        FUN_004e103a((undefined *)0x0,FUN_004e0c8d,0);
        if ((param_2 == 0) && (DAT_0052ae78[99] < DAT_0052ae78[100])) {
          DAT_005359cc = 1;
        }
        else {
          DAT_005359cc = 0;
          FUN_004e103a((undefined *)0x0,FUN_004e0c76,1);
        }
        if ((DAT_005359cc == 0) || (param_2 != 0)) {
          DAT_00535840 = *(short *)((int)DAT_0052ae78 + 0x8a);
        }
        else {
          DAT_00535840 = FUN_004e10ff();
        }
        DAT_00535838 = 0;
        _DAT_00535768 = 0;
        DAT_005359c8 = 0;
        DAT_0053576c = 0;
        DAT_005359c4 = 2;
        FUN_004e103a(FUN_004e0fc4,FUN_004e0fe6,0);
        if (DAT_005359cc == 0) {
          DAT_005359d0 = DAT_0052ae78[99] - DAT_0052ae78[0x67];
          DAT_0053576c = DAT_0052ae78[99];
        }
        else {
          sVar7 = (short)((ulonglong)(uint)(int)DAT_00535838 / 0xc);
          puVar3 = FUN_004a7cfb((int)sVar7 << 3);
          if (puVar3 == (ushort *)0x0) {
            FUN_004a7e3a(DAT_0052ae68);
            if (*(short *)((int)DAT_0052ae78 + 0x8a) != DAT_00535840) {
              FUN_00466b4a(DAT_00535840);
              lstrcpyA((LPSTR)local_8c,(LPCSTR)((int)DAT_0052ae78 + 10));
              iVar5 = lstrlenA((LPCSTR)local_8c);
              local_8c[iVar5 + -1] = 0x32;
              FUN_0040c7ff((LPCSTR)local_8c);
            }
            goto LAB_004e1372;
          }
          DAT_00535830 = puVar3;
          FUN_004e103a((undefined *)0x0,FUN_004e1017,0);
          FUN_0050f280((undefined1 *)puVar3,(int)sVar7,8,FUN_004e113c);
          DAT_005359d0 = 0;
          DAT_0053576c = 0x100;
          FUN_00466cdf(DAT_00535840,DAT_0052ae78[0x6e] + 0x100,0);
          DAT_00535830 = puVar3;
          if (0 < sVar7) {
            do {
              FUN_004e0cac(*(undefined4 *)DAT_00535830,*(int *)(DAT_00535830 + 2));
              DAT_00535830 = DAT_00535830 + 4;
              sVar7 = sVar7 + -1;
            } while (sVar7 != 0);
          }
          FUN_004a7e1b((uint)puVar3);
        }
        FUN_004e0ad1();
        FUN_00466cdf(DAT_00535840,DAT_0052ae78[0x6e] + DAT_0053576c,0);
        FUN_004e0daa();
        DAT_00535834 = DAT_005359c4;
        FUN_004e103a(FUN_004e0ea7,(undefined *)0x0,0);
        DAT_0053583c = 0;
        FUN_004e103a((undefined *)0x0,FUN_004e0f02,0);
        FUN_004e103a((undefined *)0x0,FUN_004e0f7d,0);
        FUN_004a7e3a(DAT_0052ae68);
        DAT_0052ae68 = (uint *)0x0;
        if (DAT_005359cc == 0) {
          uVar8 = 1;
          if (param_2 == 0) {
            FUN_004e103a((undefined *)0x0,FUN_004e00d2,0);
            FUN_004e0219();
            uVar6 = extraout_var_01;
          }
          else {
            uVar2 = FUN_00466b31(*(short *)((int)DAT_0052ae78 + 0x8a));
            FUN_0040c780((short)uVar2);
            uVar6 = extraout_var_00;
          }
        }
        else {
          sVar7 = *(short *)((int)DAT_0052ae78 + 0x8a);
          iVar5 = DAT_0052ae78[2];
          if (sVar7 != DAT_005280d0) {
            FUN_00466b4a(sVar7);
          }
          *(short *)((int)DAT_0052ae78 + 0x8a) = 0;
          if (param_2 == 0) {
            FUN_0040c7ff((LPCSTR)((int)DAT_0052ae78 + 10));
            FUN_00466b4a(DAT_00535840);
            lstrcpyA((LPSTR)local_8c,(LPCSTR)((int)DAT_0052ae78 + 10));
            iVar5 = lstrlenA((LPCSTR)local_8c);
            local_8c[iVar5 + -1] = 0x32;
            FUN_0040c81a((LPCSTR)local_8c,(LPCSTR)((int)DAT_0052ae78 + 10));
            FUN_004e103a((undefined *)0x0,FUN_004e00d2,0);
            iVar5 = FUN_004e0219();
          }
          else {
            lstrcpyA((LPSTR)local_8c,(LPCSTR)((int)DAT_0052ae78 + 10));
            FUN_004e0219();
            DAT_00528748 = sVar7;
            DAT_0052ae74 = (short)iVar5;
            FUN_004dfb83((LPCSTR)local_8c,local_8c);
            FUN_004e040a(local_8c,0,0,0);
            iVar5 = (uint)extraout_var_02 << 0x10;
            piVar1 = (int *)DAT_0052ae78[1];
            if (local_c != piVar1) {
              if (piVar1 == (int *)0x0) {
                DAT_0052ae70 = (int *)*DAT_0052ae78;
              }
              else {
                *piVar1 = *DAT_0052ae78;
              }
              if (*DAT_0052ae78 != 0) {
                *(int *)(*DAT_0052ae78 + 4) = DAT_0052ae78[1];
              }
              if (local_c == (int *)0x0) {
                *DAT_0052ae78 = (int)DAT_0052ae70;
                DAT_0052ae78[1] = 0;
                DAT_0052ae70 = DAT_0052ae78;
              }
              else {
                *DAT_0052ae78 = *local_c;
                DAT_0052ae78[1] = (int)local_c;
                *local_c = (int)DAT_0052ae78;
              }
              iVar5 = *DAT_0052ae78;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 4) = DAT_0052ae78;
              }
            }
          }
          uVar6 = (undefined2)((uint)iVar5 >> 0x10);
          uVar8 = 1;
        }
        goto LAB_004e137e;
      }
LAB_004e1372:
      piVar4 = DAT_00537374;
      *(short *)DAT_00537374 = -0x6c;
    }
    else {
      *(short *)DAT_00537374 = -199;
      piVar4 = piVar1;
    }
  }
  uVar6 = (undefined2)((uint)piVar4 >> 0x10);
  uVar8 = 0;
LAB_004e137e:
  if (local_6 != 0) {
    FUN_004e1660(local_6);
    uVar6 = extraout_var;
  }
  return CONCAT22(uVar6,uVar8);
}


