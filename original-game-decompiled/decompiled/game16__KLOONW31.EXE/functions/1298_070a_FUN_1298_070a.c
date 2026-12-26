
/* ==== FUN_1298_070a @ 1298:070a ==== 
 * signature: undefined __stdcall16far FUN_1298_070a(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, int param_4)
 * body: 1298:070a-1298:07d4;1298:07d6-1298:0818
 */

void __stdcall16far
FUN_1298_070a(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined2 unaff_CS;
  undefined2 uVar8;
  undefined2 uVar9;
  int local_c;
  int local_8;
  undefined4 local_6;
  
  local_c = 1000;
  local_8 = 0;
  local_6 = (undefined4 *)0x0;
  if ((3 < DAT_1628_2bf2) || ((DAT_1628_2bf2 == 3 && (0x94 < DAT_1628_2bf3)))) {
    local_c = 4000;
  }
  if (DAT_1628_0634 != 0) {
    local_c = local_c + DAT_1628_26a2;
  }
  uVar8 = 0;
  uVar9 = DAT_1628_2be8;
  iVar4 = FINDRESOURCE(unaff_CS,0x1a20,(uint *)&UINT_1628_1620,local_c,0);
  if (iVar4 != 0) {
    uVar8 = DAT_1628_2be8;
    local_8 = LOADRESOURCE(0x1778,iVar4);
  }
  if (local_8 != 0) {
    local_6 = (undefined4 *)LOCKRESOURCE(0x1778,local_8,uVar8,uVar9);
  }
  puVar7 = (undefined4 *)param_3;
  uVar8 = (undefined2)((ulong)param_3 >> 0x10);
  if (local_6._2_2_ == 0 && (undefined4 *)local_6 == (undefined4 *)0x0) {
    *param_3 = s_System_1628_00e2._0_4_;
    *(undefined2 *)(puVar7 + 1) = s_System_1628_00e2._4_2_;
    *(char *)((int)puVar7 + 6) = s_System_1628_00e2[6];
    *param_2 = 0xfffffff4;
    *param_1 = 0;
  }
  else {
    puVar1 = (undefined4 *)local_6 + param_4 * 0xc;
    puVar6 = puVar1;
    for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
      puVar3 = puVar7;
      puVar7 = puVar7 + 1;
      puVar2 = puVar6;
      puVar6 = puVar6 + 1;
      *puVar3 = *puVar2;
    }
    local_6 = (undefined4 *)CONCAT22(local_6._2_2_,puVar1 + 10);
    *param_2 = *local_6;
    local_6 = (undefined4 *)CONCAT22(local_6._2_2_,puVar1 + 0xb);
    *param_1 = puVar1[0xb];
  }
  if (local_6 != (undefined4 *)0x0) {
    GLOBALUNLOCK(0x1778,local_8);
  }
  if (iVar4 != 0) {
    FREERESOURCE(0x1778,local_8);
  }
  return;
}


