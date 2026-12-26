
/* ==== FUN_1130_0d46 @ 1130:0d46 ==== 
 * signature: undefined __cdecl16far FUN_1130_0d46(void)
 * body: 1130:0d46-1130:0e04
 */

void __cdecl16far FUN_1130_0d46(void)

{
  uint uVar1;
  int extraout_DX;
  int iVar2;
  int unaff_SS;
  long lVar3;
  undefined4 local_16;
  undefined4 local_12;
  uint local_e;
  int local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  FUN_1130_0c16((undefined4 *)CONCAT22(unaff_SS,&local_a),(undefined4 *)CONCAT22(unaff_SS,&local_e),
                (undefined4 *)CONCAT22(unaff_SS,&local_16),(undefined4 *)CONCAT22(unaff_SS,&local_6)
                ,&local_12,unaff_SS);
  iVar2 = extraout_DX;
  uVar1 = FUN_1130_0cba();
  local_6 = CONCAT22(local_6._2_2_ + iVar2 + local_a._2_2_ + (uint)CARRY2(uVar1,(uint)local_a) +
                     (uint)CARRY2((uint)local_6,uVar1 + (uint)local_a),
                     (uint)local_6 + uVar1 + (uint)local_a);
  iVar2 = (local_c - DAT_1628_2708) - (uint)(local_e < DAT_1628_2706);
  DAT_1628_0d18 = CONCAT22(iVar2,local_e - DAT_1628_2706);
  if (iVar2 < 0) {
    DAT_1628_0d18 = 0;
  }
  if (local_6 - DAT_1628_0d18 < 2000000) {
    DAT_1628_0d18 = local_6 + -2000000;
  }
  lVar3 = FUN_1130_0790(&DAT_1620_7884);
  DAT_1628_0cfc =
       CONCAT22((DAT_1628_0d18._2_2_ - (int)((ulong)lVar3 >> 0x10)) -
                (uint)((uint)DAT_1628_0d18 < (uint)lVar3),(uint)DAT_1628_0d18 - (uint)lVar3);
  DAT_1628_0cfc = DAT_1628_0cfc + (DAT_1628_2702 - local_a);
  if (0 < DAT_1628_0d16) {
    FUN_1130_0748(7000,0x2000,DAT_1628_0d18,'\x01');
  }
  return;
}


