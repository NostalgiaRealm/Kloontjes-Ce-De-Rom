
/* ==== FUN_1450_1960 @ 1450:1960 ==== 
 * signature: undefined __stdcall16far FUN_1450_1960(char * param_1, char * param_2, int param_3, undefined2 param_4)
 * body: 1450:1960-1450:19a8;1450:19aa-1450:19e0;1450:19e2-1450:1a45
 */

void __stdcall16far FUN_1450_1960(char *param_1,char *param_2,int param_3,undefined2 param_4)

{
  undefined2 unaff_SS;
  byte local_520 [262];
  byte local_41a [262];
  byte local_314 [262];
  byte local_20e [262];
  byte local_108 [262];
  
  FUN_15d0_948c(0);
  FUN_1260_009e(0x2a300001,(byte *)CONCAT22(unaff_SS,local_108));
  FUN_1260_009e(CONCAT22(0x2a31,param_4),(byte *)CONCAT22(unaff_SS,local_20e));
  if (param_3 == 0 && param_2 == (char *)0x0) {
    local_314[1] = 0;
    local_314[0] = 0;
  }
  else {
    FUN_1450_163a((char *)local_314,unaff_SS,param_2,param_3);
  }
  FUN_15d0_a844(local_20e,unaff_SS,(byte *)0x162803b8,(byte *)CONCAT22(unaff_SS,local_314));
  if (param_1 == (char *)0x0) {
    local_41a[1] = 0;
    local_41a[0] = 0;
  }
  else {
    FUN_1450_163a((char *)local_41a,unaff_SS,(char *)param_1,(int)((ulong)param_1 >> 0x10));
  }
  FUN_15d0_a844(local_20e,unaff_SS,(byte *)0x162803bc,(byte *)CONCAT22(unaff_SS,local_41a));
  FUN_15d0_a844(local_108,unaff_SS,(byte *)0x162803c0,(byte *)CONCAT22(unaff_SS,local_20e));
  local_520[1] = 0;
  local_520[0] = 0;
  FUN_15d0_aae0((byte *)CONCAT22(unaff_SS,local_520),(byte *)CONCAT22(unaff_SS,local_108));
  FUN_15d0_9e22((undefined *)0x0,0x238c0000);
  return;
}


