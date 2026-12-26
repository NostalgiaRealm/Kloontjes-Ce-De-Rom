
/* ==== FUN_12d8_0cd8 @ 12d8:0cd8 ==== 
 * signature: undefined2 __cdecl16far FUN_12d8_0cd8(void)
 * body: 12d8:0cd8-12d8:0e5c
 */

undefined2 __cdecl16far FUN_12d8_0cd8(void)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  undefined2 in_DX;
  undefined2 unaff_SS;
  ulong *puVar4;
  undefined4 local_2a;
  undefined4 local_26;
  undefined4 local_22 [2];
  ulong local_1a;
  ulong uStack_16;
  undefined4 local_12;
  undefined4 uStack_e;
  undefined4 local_a;
  undefined4 local_6;
  
  piVar2 = (int *)FUN_12b8_0276();
  local_12 = *(undefined4 *)(*piVar2 + 2);
  uStack_e = *(undefined4 *)(*piVar2 + 6);
  if (0 < (int)local_12) {
    iVar3 = FUN_1320_0eec();
    local_12 = CONCAT22(local_12._2_2_,(int)local_12 - iVar3);
  }
  FUN_15e0_eaf2();
  uVar1 = DAT_1628_1d30;
  local_26 = (int *)CONCAT22(DAT_1628_1d30,(int *)0x7864);
  FUN_1608_6fbe((int)*(undefined4 *)0x7864,(uint *)((ulong)*(undefined4 *)0x7864 >> 0x10));
  local_a = *(undefined4 *)(*local_26 + 0x10);
  local_6 = *(undefined4 *)(*local_26 + 0x14);
  FUN_11b8_0d4c((int *)&local_a,unaff_SS);
  FUN_11b8_0d4c((int *)&local_6,unaff_SS);
  if (*(char *)0x785a != '\0') {
    FUN_1010_09b2((int *)&local_a,unaff_SS,(int *)0x1906,(uint *)&UINT_1628_1620,(int *)&local_a,
                  unaff_SS);
  }
  if (*(char *)0x7859 == '\0') {
    if (*(char *)0x785a != '\0') {
      FUN_1610_70ee((int *)CONCAT22(unaff_SS,&local_a),*(undefined4 *)local_26);
      FUN_1278_16d6('\0',CONCAT22(local_6._2_2_ - local_a._2_2_,(int)local_6 - (int)local_a),
                    *(undefined4 *)local_26);
      FUN_1278_1642('\0',local_a,*(undefined4 *)local_26);
    }
  }
  else {
    FUN_1368_0318((int)local_a,(int)((ulong)local_a >> 0x10));
    FUN_10f0_0eba((int)local_6 - (int)local_a,local_6._2_2_ - local_a._2_2_);
    FUN_15d0_a334((undefined4 *)CONCAT22(*(undefined2 *)0x7866,(undefined4 *)(*local_26 + 0x10)),
                  CONCAT22(*(undefined2 *)0x7866,*local_26));
  }
  *(undefined1 *)0x7884 = 0;
  FUN_15e0_ea86();
  puVar4 = FUN_15d0_9c22((undefined4 *)CONCAT22(unaff_SS,local_22));
  local_1a = *puVar4;
  uStack_16 = ((ulong *)puVar4)[1];
  FUN_11b8_1dba(1,&local_1a,unaff_SS,&DAT_1620_784e);
  local_2a = (undefined2 *)CONCAT22(DAT_1628_1d30,(undefined2 *)0x4656);
  if (*(int *)0x4656 != 0) {
    *(undefined2 *)0x4656 = 0xff94;
  }
  return *local_2a;
}


