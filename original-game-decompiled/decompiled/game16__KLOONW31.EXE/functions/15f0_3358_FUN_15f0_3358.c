
/* ==== FUN_15f0_3358 @ 15f0:3358 ==== 
 * signature: undefined2 __stdcall16far FUN_15f0_3358(byte * param_1, int param_2, char param_3, int * param_4)
 * body: 15f0:3358-15f0:336c;15f0:336e-15f0:3374;15f0:3376-15f0:3394
 */

uint __stdcall16far FUN_15f0_3358(byte *param_1,int param_2,char param_3,int *param_4)

{
  undefined1 extraout_AH;
  undefined2 local_4;
  
  if (param_2 == 0x60) {
    local_4 = 1;
  }
  else {
    if (param_2 - 0x61U != 0) {
      return param_2 - 0x61U & 0xff00;
    }
    local_4 = 0;
  }
  FUN_15f0_2a38(param_1,param_3,local_4,param_4);
  return CONCAT11(extraout_AH,1);
}


