
/* ==== FUN_15f8_f392 @ 15f8:f392 ==== 
 * signature: undefined __stdcall16far FUN_15f8_f392(char * param_1)
 * body: 15f8:f392-15f8:f401
 */

void __stdcall16far FUN_15f8_f392(char *param_1)

{
  undefined2 unaff_SS;
  byte local_20e [262];
  byte local_108 [262];
  
  FUN_1260_009e(0x1030044,(byte *)CONCAT22(unaff_SS,local_108));
  FUN_1608_2962(0x104,(char *)CONCAT22(unaff_SS,local_20e),(char *)0x945,(uint *)&UINT_1628_1628);
  FUN_1608_28c4(0x104,(byte *)CONCAT22(unaff_SS,local_108),(byte *)CONCAT22(unaff_SS,local_20e));
  FUN_1608_2962(0x104,(char *)CONCAT22(unaff_SS,local_20e),(char *)param_1,
                (int)((ulong)param_1 >> 0x10));
  FUN_1608_28c4(0x104,(byte *)CONCAT22(unaff_SS,local_108),(byte *)CONCAT22(unaff_SS,local_20e));
  FUN_1120_0c98((byte *)CONCAT22(unaff_SS,local_108));
  return;
}


