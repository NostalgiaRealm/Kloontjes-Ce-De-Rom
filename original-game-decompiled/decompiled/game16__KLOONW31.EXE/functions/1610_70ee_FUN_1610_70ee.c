
/* ==== FUN_1610_70ee @ 1610:70ee ==== 
 * signature: undefined __stdcall16far FUN_1610_70ee(int * param_1, undefined4 param_2)
 * body: 1610:70ee-1610:72a9
 */

void __stdcall16far FUN_1610_70ee(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int *piVar4;
  undefined2 uVar5;
  uint unaff_SS;
  undefined4 uVar6;
  int *piVar7;
  undefined2 uVar8;
  int local_26 [4];
  int local_1e;
  int local_1c;
  int local_1a;
  int local_18;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  int local_a;
  int local_8;
  undefined4 local_6;
  
  uVar2 = DAT_1628_2012;
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  piVar4 = (int *)param_1;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  if ((DAT_1628_1162 != 0) &&
     (uVar6 = *(undefined4 *)*(undefined4 *)((int)param_2 + 0x82),
     *(int *)((int)uVar6 + 0x10) != DAT_1628_1162)) goto LAB_1610_728d;
  uVar6 = *(undefined4 *)*(undefined4 *)((int)param_2 + 0x82);
  DAT_1628_1162 = *(int *)((int)uVar6 + 0x10);
  local_16 = CONCAT22(*param_1,piVar4[1]);
  local_12 = CONCAT22(piVar4[2],piVar4[3]);
  *(undefined4 *)0xec90 = local_16;
  *(undefined4 *)0xec94 = local_12;
  iVar1 = GETSYSTEMMETRICS();
  if ((int)local_12 - (int)local_16 < iVar1) {
LAB_1610_719c:
    if (DAT_1628_1168 == 0) {
      if (DAT_1628_1166 != 0) {
        local_6 = GETWINDOWLONG(0x1778,0xfff0);
        local_e = local_16;
        local_a = (int)local_12 - (int)local_16;
        local_8 = local_12._2_2_ - local_16._2_2_;
        FUN_1610_76e2(&local_1e,unaff_SS,local_a,local_8,(int)local_16,local_16._2_2_,0,local_6);
        uVar8 = 0x1778;
        uVar2 = GETSYSTEMMETRICS(0x1778,0,0,local_26);
        uVar6 = 0x11778;
        uVar3 = GETSYSTEMMETRICS(0x1778,1,uVar2);
        SETRECT(0x1778,uVar3,uVar6,uVar2,uVar8);
        piVar7 = &local_1e;
        FUN_1610_74c6((int *)CONCAT22(unaff_SS,local_26),local_6,piVar7,unaff_SS);
        iVar1 = ISZOOMED(piVar7,DAT_1628_2bf6);
        if (iVar1 != 0) {
          SHOWWINDOW();
        }
        SETWINDOWPOS(0x1778,0x14,local_18 - local_1c,local_1a - local_1e,local_1c,local_1e,0);
      }
      OFFSETRECT();
    }
  }
  else {
    iVar1 = GETSYSTEMMETRICS(0x1778,1);
    if (local_12._2_2_ - local_16._2_2_ < iVar1) goto LAB_1610_719c;
    if (DAT_1628_1166 != 0) {
      iVar1 = ISZOOMED(0x1778,DAT_1628_2bf6);
      if (iVar1 == 0) {
        SHOWWINDOW(0x1778,3);
        FUN_1610_747a();
      }
    }
  }
  piVar4[1] = (int)local_16;
  piVar4[3] = (int)local_12;
  *param_1 = local_16._2_2_;
  piVar4[2] = local_12._2_2_;
LAB_1610_728d:
  FUN_1610_6cbc(piVar4,uVar5);
  FUN_1610_6cbc(piVar4 + 2,uVar5);
  return;
}


