
/* ==== FUN_1608_5534 @ 1608:5534 ==== 
 * signature: undefined2 __cdecl16far FUN_1608_5534(void)
 * body: 1608:5534-1608:559e
 */

undefined2 __cdecl16far FUN_1608_5534(void)

{
  uint uVar1;
  int iVar2;
  int unaff_SS;
  bool bVar3;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  FUN_1130_0c16((undefined4 *)CONCAT22(unaff_SS,&local_16),
                (undefined4 *)CONCAT22(unaff_SS,&local_12),(undefined4 *)CONCAT22(unaff_SS,&local_e)
                ,(undefined4 *)CONCAT22(unaff_SS,&local_a),&local_6,unaff_SS);
  uVar1 = FUN_1288_0000(400,s_ExtraMemory_1620_d292);
  DAT_1628_2708 = (int)((ulong)uVar1 * 1000 >> 0x10);
  DAT_1628_2706 = (int)((ulong)uVar1 * 1000);
  iVar2 = FUN_1288_0000(1,s_HeadRoomNegative_1620_d29e);
  if (iVar2 != 0) {
    bVar3 = DAT_1628_2706 != 0;
    DAT_1628_2706 = -DAT_1628_2706;
    DAT_1628_2708 = -(DAT_1628_2708 + (uint)bVar3);
  }
  FUN_1130_0d46();
  return 0;
}


