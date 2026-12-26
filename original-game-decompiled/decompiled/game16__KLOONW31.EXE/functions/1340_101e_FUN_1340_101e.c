
/* ==== FUN_1340_101e @ 1340:101e ==== 
 * signature: long * __stdcall16far FUN_1340_101e(undefined2 param_1, undefined4 param_2, undefined4 param_3, undefined2 * param_4)
 * body: 1340:101e-1340:116e
 */

long * __stdcall16far
FUN_1340_101e(undefined2 param_1,undefined4 param_2,undefined4 param_3,undefined2 *param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  int iVar4;
  long *plVar5;
  int extraout_DX;
  int iVar6;
  undefined2 unaff_CS;
  undefined2 *puVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  int local_c;
  undefined4 local_a;
  int local_6;
  undefined2 *local_4;
  
  local_a = (long *)0x0;
  local_c = 0;
  uVar11 = 0;
  uVar1 = GETDEVICECAPS(unaff_CS,0xe);
  uVar10 = 0;
  uVar2 = GETDEVICECAPS(0x1778);
  puVar3 = (undefined2 *)CREATECOMPATIBLEDC(0x1778,DAT_1628_0f82,uVar10,uVar11);
  iVar4 = param_3._2_2_ - param_2._2_2_;
  puVar8 = (undefined2 *)0x0;
  puVar7 = (undefined2 *)0x1778;
  local_6 = CREATEBITMAP(0x1778,0,0,uVar2,uVar1,(int)param_3 - (int)param_2);
  local_4 = puVar3;
  if ((puVar3 != (undefined2 *)0x0) && (local_6 != 0)) {
    puVar7 = (undefined2 *)0x1778;
    puVar8 = (undefined2 *)&DAT_1628_1080;
    puVar9 = puVar3;
    local_c = SELECTOBJECT(0x1778,local_6);
    if (local_c != 0) {
      puVar7 = puVar3;
      BITBLT(0x1778,0x20,0xcc,param_2,param_1,(int)param_3 - (int)param_2,
             param_3._2_2_ - param_2._2_2_,0,0);
      puVar8 = puVar3;
      SELECTOBJECT(0x1778,local_c);
      DELETEDC(0x1778,puVar3,puVar8,puVar7,puVar9,iVar4);
      local_c = 0;
      local_4 = (undefined2 *)0x0;
      puVar7 = (undefined2 *)0x1138;
      iVar4 = extraout_DX;
      plVar5 = (long *)FUN_1138_03ec();
      local_a = (long *)CONCAT22(iVar4,plVar5);
      puVar8 = puVar3;
      if (iVar4 != 0 || plVar5 != (long *)0x0) {
        FUN_1088_050a(0x4c,(undefined2 *)(undefined2 *)*local_a,(uint)((ulong)*local_a >> 0x10),
                      (undefined2 *)param_4,(uint)((ulong)param_4 >> 0x10));
        uVar1 = (undefined2)((ulong)*local_a >> 0x10);
        iVar6 = (int)*local_a;
        *(undefined4 *)(iVar6 + 6) = param_2;
        *(undefined4 *)(iVar6 + 10) = param_3;
        puVar7 = (undefined2 *)&DAT_1628_1088;
        iVar6 = FUN_1088_0b5a((long *)((int)*local_a + 0x2a),(int)((ulong)*local_a >> 0x10));
        if (iVar6 == 0) {
          *(int *)((int)*local_a + 0x38) = local_6;
          local_6 = 0;
          puVar8 = puVar3;
        }
        else {
          puVar7 = (undefined2 *)&DAT_1628_1080;
          FUN_1080_090a((long *)CONCAT22(iVar4,plVar5));
          local_a = (long *)0x0;
          puVar8 = puVar3;
        }
      }
    }
  }
  puVar3 = puVar7;
  if (local_c != 0) {
    puVar3 = (undefined2 *)0x1778;
    SELECTOBJECT(puVar7,local_c);
  }
  puVar7 = puVar3;
  if (local_6 != 0) {
    puVar7 = (undefined2 *)0x1778;
    DELETEOBJECT(puVar3,local_6,puVar8);
  }
  if (local_4 != (undefined2 *)0x0) {
    DELETEDC(puVar7,local_4);
  }
  return local_a;
}


