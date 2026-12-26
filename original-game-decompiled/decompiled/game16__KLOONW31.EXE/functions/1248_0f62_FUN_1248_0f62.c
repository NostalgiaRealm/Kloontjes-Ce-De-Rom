
/* ==== FUN_1248_0f62 @ 1248:0f62 ==== 
 * signature: undefined4 * __stdcall16far FUN_1248_0f62(uint * param_1, uint param_2, long * param_3, int param_4, int param_5)
 * body: 1248:0f62-1248:0ff8;1248:0ffa-1248:111f
 */

/* WARNING: Removing unreachable block (ram,0x1248107e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __stdcall16far
FUN_1248_0f62(uint *param_1,uint param_2,long *param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  byte bVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  bool bVar5;
  undefined4 local_148 [76];
  undefined4 *local_18;
  undefined4 local_14;
  int local_10;
  int iStack_e;
  undefined4 local_c;
  int local_8;
  uint local_6;
  uint local_4;
  
  local_8 = (int)(param_2 + 0x7e) / 0x7f + param_2;
  local_14 = (undefined4 *)*param_3;
  local_4 = *param_1;
  if (param_4 == 0) {
    unaff_CS = 0x1268;
    bVar2 = FUN_1268_02fc();
    local_6 = (uint)bVar2;
    if ((bVar2 & 1) != 0) goto LAB_1248_0fbb;
  }
  else {
    local_6 = FUN_1248_0c94();
    if ((local_6 & 1) == 0) goto LAB_1248_0fbb;
  }
  local_4 = (uint)(local_4 == 0);
LAB_1248_0fbb:
  if ((int)local_6 < 300) {
    puVar3 = local_148;
    for (iVar4 = 0x4b; iVar4 != 0; iVar4 = iVar4 + -1) {
      puVar1 = puVar3;
      puVar3 = puVar3 + 1;
      *puVar1 = 0;
    }
    *(undefined2 *)puVar3 = 0;
    *(undefined1 *)(undefined2 *)((int)puVar3 + 2) = 0;
    _local_18 = (undefined4 *)CONCAT22(unaff_SS,local_148);
    local_10 = 0x12f;
    iStack_e = 0;
  }
  else {
    bVar5 = local_14 == _DAT_1628_03a0;
    iVar4 = local_8 + local_6;
    bVar2 = (byte)((uint)iVar4 >> 8);
    FUN_1248_0cb4(CONCAT22((iVar4 >> 0xf) + (uint)(0xfe < bVar2),CONCAT11(bVar2 + 1,(char)iVar4)));
    if (bVar5) {
      local_14 = _DAT_1628_03a0;
      *param_3 = (long)_DAT_1628_03a0;
    }
    puVar3 = (undefined4 *)((int)DAT_1628_03a0 + ((uint)DAT_1628_2a28 - local_6) + -0x100);
    _local_18 = (undefined4 *)CONCAT22(DAT_1628_03a2,puVar3);
    local_10 = (uint)DAT_1628_2a28 - ((int)puVar3 - (int)DAT_1628_03a0);
    iStack_e = (DAT_1628_2a28._2_2_ + (uint)(puVar3 < DAT_1628_03a0)) -
               (uint)((uint)DAT_1628_2a28 < (uint)((int)puVar3 - (int)DAT_1628_03a0));
  }
  (*DAT_1628_2a24)(unaff_CS,local_6,_local_18);
  local_c = (undefined2 *)0x0;
  if (param_5 == 3) {
    FUN_1330_0e9e(param_2,(int *)CONCAT22(unaff_SS,&local_14),
                  (undefined4 **)CONCAT22(unaff_SS,&local_18));
  }
  else {
    FUN_1090_03a0(param_2,(undefined4 *)CONCAT22(unaff_SS,&local_14),local_10,iStack_e,
                  (int *)CONCAT22(unaff_SS,&local_18));
  }
  if (local_c != (undefined2 *)0x0) {
    iVar4 = (int)(undefined4 *)local_14 - (int)(undefined2 *)DAT_1628_0da4;
    FUN_1008_05b0(local_c,DAT_1628_0da4,iVar4);
    local_14 = (undefined4 *)
               CONCAT22(local_c._2_2_,(undefined4 *)(iVar4 + (int)(undefined2 *)local_c));
  }
  *param_1 = local_4;
  return local_14;
}


