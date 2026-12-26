
/* ==== FUN_15d0_aaa6 @ 15d0:aaa6 ==== 
 * signature: undefined __stdcall16far FUN_15d0_aaa6(byte * param_1)
 * body: 15d0:aaa6-15d0:aade
 */

void __stdcall16far FUN_15d0_aaa6(byte *param_1)

{
  undefined2 unaff_SS;
  byte local_108 [262];
  
  FUN_1170_05a2((undefined2 *)local_108,unaff_SS,(byte *)param_1,(int)((ulong)param_1 >> 0x10));
  FUN_15d0_a8fc(local_108,unaff_SS);
  FUN_12a0_0dd8((byte *)0x162802f9,(byte *)0x162802fb,(byte *)0x162802fd,
                (byte *)CONCAT22(unaff_SS,local_108));
  return;
}


