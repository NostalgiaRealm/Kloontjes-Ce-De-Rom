
/* ==== FUN_1610_38ba @ 1610:38ba ==== 
 * signature: undefined __cdecl16far FUN_1610_38ba(void)
 * body: 1610:38ba-1610:3918
 */

void __cdecl16far FUN_1610_38ba(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int extraout_DX;
  int iVar3;
  undefined2 extraout_DX_00;
  undefined2 uVar4;
  undefined2 unaff_SS;
  uint local_a;
  int local_8;
  uint local_6;
  int local_4;
  
  FUN_10e0_0120((long *)CONCAT22(unaff_SS,&local_a));
  iVar3 = extraout_DX;
  local_6 = FUN_1010_03a0();
  local_4 = iVar3;
  FUN_12e8_0222(CONCAT22(iVar3 + local_8 + (uint)CARRY2(local_6,local_a),local_6 + local_a));
  *(undefined1 *)0x7970 = 0;
  uVar4 = extraout_DX_00;
  FUN_12d8_189c();
  FUN_12d8_17b8();
  uVar2 = FUN_12e0_056e();
  uVar1 = DAT_1628_1fba;
  *(undefined2 *)0x4658 = uVar2;
  *(undefined2 *)0x465a = uVar4;
  DAT_1628_284c._0_2_ = FUN_12e0_05ee();
  DAT_1628_284c._2_2_ = uVar4;
  DAT_1628_2850 = 1;
  return;
}


