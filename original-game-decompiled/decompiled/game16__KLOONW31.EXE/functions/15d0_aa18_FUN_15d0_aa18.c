
/* ==== FUN_15d0_aa18 @ 15d0:aa18 ==== 
 * signature: undefined __stdcall16far FUN_15d0_aa18(byte * param_1, byte * param_2, byte * param_3, byte * param_4)
 * body: 15d0:aa18-15d0:aaa4
 */

void __stdcall16far FUN_15d0_aa18(byte *param_1,byte *param_2,byte *param_3,byte *param_4)

{
  undefined2 unaff_SS;
  byte local_41a [262];
  byte local_314 [262];
  byte local_20e [262];
  byte local_108 [262];
  
  FUN_1170_05a2((undefined2 *)local_108,unaff_SS,(byte *)param_4,(int)((ulong)param_4 >> 0x10));
  FUN_1170_05a2((undefined2 *)local_20e,unaff_SS,(byte *)param_3,(int)((ulong)param_3 >> 0x10));
  FUN_1170_05a2((undefined2 *)local_314,unaff_SS,(byte *)param_2,(int)((ulong)param_2 >> 0x10));
  FUN_1170_05a2((undefined2 *)local_41a,unaff_SS,(byte *)param_1,(int)((ulong)param_1 >> 0x10));
  FUN_15d0_a8fc(local_108,unaff_SS);
  FUN_15d0_a8fc(local_20e,unaff_SS);
  FUN_15d0_a8fc(local_314,unaff_SS);
  FUN_15d0_a8fc(local_41a,unaff_SS);
  FUN_12a0_0dd8((byte *)CONCAT22(unaff_SS,local_41a),(byte *)CONCAT22(unaff_SS,local_314),
                (byte *)CONCAT22(unaff_SS,local_20e),(byte *)CONCAT22(unaff_SS,local_108));
  return;
}


