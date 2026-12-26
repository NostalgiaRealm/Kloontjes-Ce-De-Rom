
/* ==== FUN_1618_2a95 @ 1618:2a95 ==== 
 * signature: undefined __stdcall16far FUN_1618_2a95(int param_1, int param_2, long * param_3, uint param_4, int param_5)
 * body: 1618:2a95-1618:2c46
 */

void __stdcall16far FUN_1618_2a95(int param_1,int param_2,long *param_3,uint param_4,int param_5)

{
  uint *puVar1;
  double dVar2;
  int iVar3;
  long *plVar4;
  code *pcVar5;
  undefined2 uVar6;
  uint uVar7;
  undefined2 unaff_SS;
  undefined1 uVar8;
  longdouble lVar9;
  long lVar10;
  undefined4 uVar11;
  
  if ((param_1 == 6) && (param_2 == 0)) {
    FUN_1618_2861(param_5,param_3,param_4);
  }
  else if ((*(int *)0xbcbe == 6) && (*(int *)0xbcc0 == 0)) {
    FUN_1618_2861(param_5,(undefined4 *)*(undefined2 *)0xbcc2,*(undefined2 *)0xbcc4);
  }
  else {
    uVar7 = FUN_1240_01a4((byte *)0xbcbe,(uint *)&UINT_1628_1620,(byte *)&param_1,unaff_SS);
    if ((char)uVar7 == '\0') {
      FUN_1058_078a(CONCAT22(param_2,param_1),(long *)CONCAT22(param_4,param_3));
      FUN_1058_078a(CONCAT22(DAT_1620_bcc0,DAT_1620_bcbe),
                    (long *)CONCAT22(DAT_1620_bcc4,DAT_1620_bcc2));
      uVar6 = DAT_1628_2046;
      puVar1 = (uint *)0xbcba;
      uVar7 = *puVar1;
      *puVar1 = *puVar1 - 8;
      *(int *)0xbcbc = *(int *)0xbcbc - (uint)(uVar7 < 8);
      uVar6 = DAT_1628_2046;
      *(undefined2 *)0xbcbe = 4;
      *(undefined2 *)0xbcc0 = 0;
      uVar6 = DAT_1628_2046;
      if (param_5 == 4) {
        lVar10 = FUN_1008_01d2((uint)param_3,param_4,*(uint *)0xbcc2,*(int *)0xbcc4);
        uVar6 = DAT_1628_2046;
        *(undefined2 *)0xbcc2 = (int)lVar10;
        *(undefined2 *)0xbcc4 = (int)((ulong)lVar10 >> 0x10);
      }
      else if (param_5 == 5) {
        uVar7 = *(uint *)0xbcc2;
        iVar3 = *(int *)0xbcc4;
        *(int *)0xbcc2 = (int)param_3 + *(uint *)0xbcc2;
        *(int *)0xbcc4 = param_4 + iVar3 + (uint)CARRY2((uint)param_3,uVar7);
      }
      else if (param_5 == 6) {
        plVar4 = (long *)*(uint *)0xbcc2;
        iVar3 = *(int *)0xbcc4;
        *(int *)0xbcc2 = (int)param_3 - *(uint *)0xbcc2;
        *(int *)0xbcc4 = (param_4 - iVar3) - (uint)(param_3 < plVar4);
      }
      else if (param_5 == 7) {
        if ((*(int *)0xbcc2 == 0) && (*(int *)0xbcc4 == 0)) {
          FUN_14f0_013c();
        }
        else {
          uVar11 = FUN_1008_0396((uint)param_3,param_4,*(uint *)0xbcc2,*(uint *)0xbcc4);
          uVar6 = DAT_1628_2046;
          *(undefined2 *)0xbcc2 = (int)uVar11;
          *(undefined2 *)0xbcc4 = (int)((ulong)uVar11 >> 0x10);
        }
      }
    }
    else {
      if (param_5 == 4) {
        lVar9 = (longdouble)*(double *)*param_3;
        pcVar5 = (code *)swi(0x3d);
        (*pcVar5)();
        *(double *)*(undefined4 *)*(undefined2 *)0xbcc2 =
             (double)(lVar9 * (longdouble)*(double *)*(undefined4 *)*(undefined2 *)0xbcc2);
        pcVar5 = (code *)swi(0x3d);
        (*pcVar5)();
      }
      else if (param_5 == 5) {
        lVar9 = (longdouble)*(double *)*param_3;
        pcVar5 = (code *)swi(0x3d);
        (*pcVar5)();
        *(double *)*(undefined4 *)*(undefined2 *)0xbcc2 =
             (double)(lVar9 + (longdouble)*(double *)*(undefined4 *)*(undefined2 *)0xbcc2);
        pcVar5 = (code *)swi(0x3d);
        (*pcVar5)();
      }
      else if (param_5 == 6) {
        lVar9 = (longdouble)*(double *)*param_3;
        pcVar5 = (code *)swi(0x3d);
        (*pcVar5)();
        *(double *)*(undefined4 *)*(undefined2 *)0xbcc2 =
             (double)(lVar9 - (longdouble)*(double *)*(undefined4 *)*(undefined2 *)0xbcc2);
        pcVar5 = (code *)swi(0x3d);
        (*pcVar5)();
      }
      else {
        uVar8 = param_5 == 7;
        if ((bool)uVar8) {
          dVar2 = *(double *)*(undefined4 *)*(undefined2 *)0xbcc2;
          pcVar5 = (code *)swi(0x3d);
          (*pcVar5)();
          FUN_1008_0f9f();
          if ((bool)uVar8) {
            FUN_14f0_013c();
          }
          else {
            *(double *)*(undefined4 *)*(undefined2 *)0xbcc2 = *(double *)*param_3 / dVar2;
            pcVar5 = (code *)swi(0x3d);
            (*pcVar5)();
          }
        }
      }
      FUN_1058_0774((long *)CONCAT22(param_4,param_3));
      uVar6 = DAT_1628_2046;
      puVar1 = (uint *)0xbcba;
      uVar7 = *puVar1;
      *puVar1 = *puVar1 - 8;
      *(int *)0xbcbc = *(int *)0xbcbc - (uint)(uVar7 < 8);
    }
  }
  return;
}


