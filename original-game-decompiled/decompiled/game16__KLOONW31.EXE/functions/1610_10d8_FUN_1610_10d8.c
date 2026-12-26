
/* ==== FUN_1610_10d8 @ 1610:10d8 ==== 
 * signature: undefined __stdcall16far FUN_1610_10d8(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 1610:10d8-1610:1282;1610:1284-1610:12e4
 */

void __stdcall16far FUN_1610_10d8(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 local_e;
  undefined4 local_6;
  
  pcVar3 = (char *)*param_2;
  pcVar4 = (char *)*param_3;
joined_r0x161010fe:
  if (param_1 < 1) {
    *param_3 = pcVar4;
    *param_2 = pcVar3;
    return;
  }
  local_6._2_2_ = (int)((ulong)pcVar4 >> 0x10);
  pcVar7 = (char *)pcVar4;
  pcVar6 = pcVar4;
  if (((param_1 < 3) || (pcVar7[1] != *pcVar4)) ||
     (iVar8 = local_6._2_2_ + (-(uint)((char *)0xfffd < pcVar7) & 0xd4), local_e = pcVar3,
     local_6 = pcVar4, pcVar7[2] != *pcVar4)) goto LAB_1610_114c;
  goto LAB_1610_122b;
LAB_1610_114c:
  do {
    local_6 = pcVar6;
    pcVar5 = (char *)local_6;
    pcVar1 = (char *)local_6 + 1;
    local_6._2_2_ = local_6._2_2_ + (-(uint)((char *)0xfffe < (char *)local_6) & 0xd4);
    local_6 = (char *)CONCAT22(local_6._2_2_,pcVar1);
    param_1 = param_1 + -1;
    if (param_1 < 1) break;
    pcVar6 = local_6;
  } while (((param_1 < 3) || (pcVar5[2] != *local_6)) || (pcVar5[3] != *local_6));
  uVar10 = FUN_1008_04fc((uint)pcVar1,local_6._2_2_,(uint)pcVar7);
  local_6 = pcVar4;
  for (iVar8 = (int)uVar10; 0 < iVar8; iVar8 = iVar8 - iVar9) {
    iVar9 = iVar8;
    if (0x7f < iVar8) {
      iVar9 = 0x7f;
    }
    local_e._0_2_ = (char *)pcVar3;
    local_e._2_2_ = (int)((ulong)pcVar3 >> 0x10);
    if ((char *)local_e == (char *)0xffff) {
      local_e._2_2_ = local_e._2_2_ + 0xd4;
    }
    *pcVar3 = (char)iVar9 + -1;
    FUN_1008_05b0((undefined2 *)CONCAT22(local_e._2_2_,(char *)local_e + 1),(undefined2 *)local_6,
                  iVar9);
    local_e = (char *)CONCAT22(local_e._2_2_,(char *)local_e + 1 + iVar9);
    local_6 = (char *)CONCAT22((int)((ulong)local_6 >> 0x10),(char *)local_6 + iVar9);
    pcVar3 = local_e;
  }
  local_e = pcVar3;
  pcVar4 = local_6;
  if (2 < param_1) {
LAB_1610_122b:
    cVar2 = *local_6;
    pcVar7 = (char *)local_6;
    local_6 = (char *)CONCAT22(local_6._2_2_ + (-(uint)((char *)0xfffc < (char *)local_6) & 0xd4),
                               (char *)local_6 + 3);
    param_1 = param_1 + -3;
    pcVar4 = local_6;
    while( true ) {
      local_6._0_2_ = (char *)pcVar4;
      local_6._2_2_ = (int)((ulong)pcVar4 >> 0x10);
      if ((param_1 < 1) || (*pcVar4 != cVar2)) break;
      local_6 = (char *)CONCAT22(local_6._2_2_ + (-(uint)((char *)0xfffe < (char *)local_6) & 0xd4),
                                 (char *)local_6 + 1);
      param_1 = param_1 + -1;
      pcVar4 = local_6;
    }
    uVar10 = FUN_1008_04fc((uint)(char *)local_6,local_6._2_2_,(uint)pcVar7);
    pcVar3 = local_e;
    for (iVar8 = (int)uVar10; 0 < iVar8; iVar8 = iVar8 - iVar9) {
      iVar9 = iVar8;
      if (0x7f < iVar8) {
        iVar9 = 0x7f;
      }
      local_e._0_2_ = (char *)pcVar3;
      pcVar1 = (char *)local_e;
      pcVar7 = (char *)local_e + 1;
      local_e._2_2_ = (int)((ulong)pcVar3 >> 0x10);
      if ((char *)local_e == (char *)0xffff) {
        local_e._2_2_ = local_e._2_2_ + 0xd4;
      }
      local_e = (char *)CONCAT22(local_e._2_2_,pcVar7);
      pcVar6 = local_e;
      *pcVar3 = -((char)iVar9 + -1);
      if (pcVar7 == (char *)0xffff) {
        local_e._2_2_ = local_e._2_2_ + 0xd4;
      }
      local_e = (char *)CONCAT22(local_e._2_2_,pcVar1 + 2);
      *pcVar6 = cVar2;
      pcVar3 = local_e;
    }
  }
  goto joined_r0x161010fe;
}


