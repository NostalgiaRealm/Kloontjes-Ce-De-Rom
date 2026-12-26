
/* ==== FUN_1330_10cc @ 1330:10cc ==== 
 * signature: uint __stdcall16far FUN_1330_10cc(uint param_1, ulong * param_2, int param_3, int param_4, int param_5, int param_6)
 * body: 1330:10cc-1330:10f4;1330:10f6-1330:11d0;1330:11d2-1330:11da
 */

uint __stdcall16far
FUN_1330_10cc(uint param_1,ulong *param_2,int param_3,int param_4,int param_5,int param_6)

{
  ulong *puVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  ulong *puVar5;
  undefined2 unaff_SS;
  undefined1 *local_c;
  undefined2 uStack_a;
  int local_8;
  int local_6;
  uint local_4;
  
  iVar3 = (int)(param_4 + (param_4 >> 0xf & 3U)) >> 2;
  uVar2 = iVar3 * param_5;
  uStack_a = DAT_1628_2a22;
  local_c = DAT_1628_2a20;
  if (299 < uVar2) {
    FUN_1248_0cb4((ulong)((uVar2 + 0x7e) / 0x7f + uVar2));
    uStack_a = DAT_1628_03a2;
    local_c = DAT_1628_03a0;
  }
  local_4 = (uint)(0xfa < param_4);
  for (local_6 = 0; local_6 < param_3; local_6 = local_6 + 1) {
    FUN_1248_0f62((uint *)CONCAT22(unaff_SS,&param_1),uVar2,(long *)CONCAT22(unaff_SS,&local_c),
                  local_4,param_6);
    puVar5 = (ulong *)param_2;
    puVar4 = local_c;
    local_8 = iVar3;
    if (param_5 == 4) {
      do {
        puVar1 = puVar5;
        puVar5 = puVar5 + 1;
        *puVar1 = CONCAT31(CONCAT21(CONCAT11(*puVar4,puVar4[iVar3]),puVar4[iVar3 * 2]),
                           puVar4[iVar3 * 3]);
        local_8 = local_8 + -1;
        puVar4 = puVar4 + 1;
      } while (local_8 != 0);
    }
    else {
      do {
        puVar1 = puVar5;
        puVar5 = puVar5 + 1;
        *puVar1 = (ulong)CONCAT21(CONCAT11(*puVar4,puVar4[iVar3]),puVar4[iVar3 * 2]);
        local_8 = local_8 + -1;
        puVar4 = puVar4 + 1;
      } while (local_8 != 0);
      local_8 = 0;
    }
    param_2 = (ulong *)CONCAT22(param_2._2_2_,puVar5);
  }
  return param_1;
}


