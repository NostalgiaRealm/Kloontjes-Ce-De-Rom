
/* ==== FUN_1608_5612 @ 1608:5612 ==== 
 * signature: undefined2 __cdecl16far FUN_1608_5612(void)
 * body: 1608:5612-1608:566c;1608:566e-1608:5671
 */

undefined2 __cdecl16far FUN_1608_5612(void)

{
  undefined2 uVar1;
  byte *pbVar2;
  int iVar3;
  undefined2 extraout_DX;
  undefined2 uVar4;
  undefined2 unaff_SS;
  byte *pbVar5;
  byte local_10a [263];
  char local_3;
  
  FUN_1608_3190(0x104,(byte *)CONCAT22(unaff_SS,local_10a),&DAT_1620_7978);
  uVar4 = extraout_DX;
  uVar1 = FUN_1600_d964(0,4,(byte *)CONCAT22(unaff_SS,local_10a));
  local_3 = (char)uVar1;
  DAT_1628_2718 = 1;
  if (local_3 == '\0') {
    pbVar2 = (byte *)FUN_1180_0cf0((long *)0x7978,0x1620);
    pbVar5 = (byte *)CONCAT22(uVar4,pbVar2);
    iVar3 = FUN_1600_db4c();
    FUN_1608_5df6(iVar3,pbVar5);
    return 7;
  }
  return 0;
}


