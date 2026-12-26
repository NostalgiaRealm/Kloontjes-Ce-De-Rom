
/* ==== FUN_1278_0e70 @ 1278:0e70 ==== 
 * signature: undefined __stdcall16far FUN_1278_0e70(int * param_1, int * param_2)
 * body: 1278:0e70-1278:0eda
 */

void __stdcall16far FUN_1278_0e70(int *param_1,int *param_2)

{
  uint extraout_DX;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 local_12;
  undefined4 local_a;
  undefined4 local_6;
  
  local_a = 0;
  local_6 = 0;
  local_12 = 0;
  GETWINDOWLONG(unaff_CS,0xfff0);
  if ((extraout_DX & 0x4000) != 0) {
    CLIENTTOSCREEN(0x1778,&local_a,unaff_SS);
    GETWINDOWRECT(0x1778,&local_12,unaff_SS);
    CLIENTTOSCREEN(0x1778,&local_6,unaff_SS);
  }
  *param_2 = ((int)local_12 - (int)local_6) - (int)local_a;
  *param_1 = (local_12._2_2_ - local_6._2_2_) - local_a._2_2_;
  return;
}


