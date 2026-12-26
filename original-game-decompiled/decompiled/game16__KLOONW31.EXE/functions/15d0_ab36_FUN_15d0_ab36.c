
/* ==== FUN_15d0_ab36 @ 15d0:ab36 ==== 
 * signature: undefined __stdcall16far FUN_15d0_ab36(byte * param_1, byte * param_2, byte * param_3)
 * body: 15d0:ab36-15d0:aba6
 */

void __stdcall16far FUN_15d0_ab36(byte *param_1,byte *param_2,byte *param_3)

{
  undefined2 unaff_SS;
  byte local_314 [262];
  byte local_20e [262];
  byte local_108 [262];
  
  FUN_1170_05a2((undefined2 *)local_108,unaff_SS,(byte *)param_3,(int)((ulong)param_3 >> 0x10));
  FUN_1170_05a2((undefined2 *)local_20e,unaff_SS,(byte *)param_2,(int)((ulong)param_2 >> 0x10));
  FUN_1170_05a2((undefined2 *)local_314,unaff_SS,(byte *)param_1,(int)((ulong)param_1 >> 0x10));
  FUN_15d0_a8fc(local_108,unaff_SS);
  FUN_15d0_a8fc(local_20e,unaff_SS);
  FUN_15d0_a8fc(local_314,unaff_SS);
  FUN_12a0_0dd8((byte *)0x16280303,(byte *)CONCAT22(unaff_SS,local_314),
                (byte *)CONCAT22(unaff_SS,local_20e),(byte *)CONCAT22(unaff_SS,local_108));
  return;
}


