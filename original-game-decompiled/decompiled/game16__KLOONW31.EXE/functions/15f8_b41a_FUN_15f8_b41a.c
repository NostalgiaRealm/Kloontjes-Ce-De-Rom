
/* ==== FUN_15f8_b41a @ 15f8:b41a ==== 
 * signature: undefined __stdcall16far FUN_15f8_b41a(byte * param_1, int param_2, undefined4 param_3)
 * body: 15f8:b41a-15f8:b45e;15f8:b460-15f8:b48b
 */

void __stdcall16far FUN_15f8_b41a(byte *param_1,int param_2,undefined4 param_3)

{
  undefined2 unaff_SS;
  byte local_20e [262];
  byte local_108 [262];
  
  FUN_15d0_94e8();
  FUN_1260_009e(param_3,(byte *)CONCAT22(unaff_SS,local_108));
  FUN_15d0_a844(local_108,unaff_SS,(byte *)0x1628091c,param_1);
  if (param_2 == 0) {
    local_20e[1] = 0;
    local_20e[0] = 0;
  }
  else {
    FUN_10b8_0834(local_20e,unaff_SS,(long)param_2);
  }
  FUN_15d0_aae0((byte *)CONCAT22(unaff_SS,local_20e),(byte *)CONCAT22(unaff_SS,local_108));
  FUN_15d0_9e22((undefined *)0x0,0x238c0000);
  return;
}


