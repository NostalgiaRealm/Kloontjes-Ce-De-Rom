
/* ==== FUN_1380_1094 @ 1380:1094 ==== 
 * signature: undefined __stdcall16far FUN_1380_1094(int param_1, undefined4 * param_2, undefined2 param_3, undefined2 param_4)
 * body: 1380:1094-1380:110f
 */

void __stdcall16far
FUN_1380_1094(int param_1,undefined4 *param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 local_c;
  undefined4 uStack_8;
  int local_4;
  
  local_c = *param_2;
  uStack_8 = param_2[1];
  if ((DAT_1628_2bf2 < 4) && ((DAT_1628_2bf2 != 3 || (DAT_1628_2bf3 < 0x95)))) {
    FRAMERECT(unaff_CS,DAT_1628_2c16,&local_c,unaff_SS);
    INFLATERECT(0x1778,0xffffffff,&local_c);
    local_4 = DAT_1628_1108;
    if (param_1 != 0) {
      local_4 = DAT_1628_110a;
    }
    FUN_1380_0c08(0xcc0020,1,0,(int *)&local_c,unaff_SS,local_4,param_4);
  }
  return;
}


