
/* ==== FUN_1008_0d34 @ 1008:0d34 ==== 
 * signature: undefined __cdecl16far FUN_1008_0d34(int * param_1)
 * body: 1008:0d34-1008:0e4a
 */

void __cdecl16far FUN_1008_0d34(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int unaff_BP;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined1 local_26 [4];
  uint local_22;
  uint local_20;
  int local_1e;
  int local_1c;
  int local_18;
  byte local_14;
  byte local_13;
  byte local_12;
  byte local_11;
  byte local_10;
  byte local_f;
  int local_e;
  uint local_a;
  uint local_8;
  uint local_6;
  uint *local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = (uint *)&UINT_1628_1628;
  FUN_1008_3a70();
  uVar5 = FUN_1008_0396(0x7080,0,0x3c,0);
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  piVar3 = (int *)param_1;
  piVar3[3] = (int)uVar5;
  FUN_1008_38fe((byte *)CONCAT22(unaff_SS,&local_10));
  FUN_1008_3938((byte *)CONCAT22(unaff_SS,&local_14));
  if ((local_14 == 0) && (local_13 == 0)) {
    FUN_1008_38fe((byte *)CONCAT22(unaff_SS,&local_10));
  }
  local_6 = local_e - 0x7bc;
  local_1c = local_e + -0x76c;
  local_20 = (uint)local_10;
  local_8 = (uint)local_f;
  local_1e = local_8 - 1;
  local_18 = local_20 + ((uint *)&UINT_1628_1590)[local_1e];
  if (((local_6 & 3) == 0) && (2 < local_f)) {
    local_18 = local_18 + 1;
  }
  local_22 = (uint)local_14;
  piVar3[2] = (uint)local_11 * 10;
  iVar2 = local_18;
  local_a = local_20;
  iVar1 = FUN_1008_3972(local_6,local_8,local_20,(uint)local_14,(uint)local_13,(uint)local_12);
  *param_1 = iVar1;
  piVar3[1] = iVar2;
  iVar2 = FUN_1008_3bda((undefined1 *)CONCAT22(unaff_SS,local_26));
  if (iVar2 == 0) {
    piVar3[4] = 0;
  }
  else {
    piVar3[4] = 1;
  }
  return;
}


