
/* ==== FUN_15d0_9ee6 @ 15d0:9ee6 ==== 
 * signature: undefined __stdcall16far FUN_15d0_9ee6(int param_1, undefined4 param_2)
 * body: 15d0:9ee6-15d0:9f45
 */

void __stdcall16far FUN_15d0_9ee6(int param_1,undefined4 param_2)

{
  undefined2 unaff_SS;
  byte local_20e [262];
  byte local_108 [262];
  
  FUN_15d0_948c(0);
  FUN_1260_009e(param_2,(byte *)CONCAT22(unaff_SS,local_108));
  if (param_1 == 0) {
    local_20e[1] = 0;
    local_20e[0] = 0;
  }
  else {
    FUN_10b8_0834(local_20e,unaff_SS,(long)param_1);
  }
  FUN_15d0_aae0((byte *)CONCAT22(unaff_SS,local_20e),(byte *)CONCAT22(unaff_SS,local_108));
  FUN_15d0_9e22((undefined *)0x0,0x238c0000);
  return;
}


