
/* ==== FUN_1310_0676 @ 1310:0676 ==== 
 * signature: undefined __stdcall16far FUN_1310_0676(undefined2 * param_1, int * param_2, undefined2 param_3)
 * body: 1310:0676-1310:0720;1310:0722-1310:076b
 */

void __stdcall16far FUN_1310_0676(undefined2 *param_1,int *param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int local_1a [3];
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  DAT_1628_2bf8 = DAT_1628_2bf8 & 0xff7f;
  local_6 = param_2[1];
  local_4 = *param_2;
  local_a = param_2[3];
  local_8 = param_2[2];
  CLIENTTOSCREEN(unaff_CS,&local_6,unaff_SS);
  CLIENTTOSCREEN(0x1778,&local_a,unaff_SS);
  if ((DAT_1628_2a6c._2_2_ < local_6) || (local_a < DAT_1628_2a6c._2_2_)) {
    DAT_1628_2a6c = CONCAT22((param_2[3] - param_2[1] >> 1) + local_6,(int)DAT_1628_2a6c);
  }
  if (((int)DAT_1628_2a6c < local_4) || (local_8 < (int)DAT_1628_2a6c)) {
    DAT_1628_2a6c = CONCAT22(DAT_1628_2a6c._2_2_,(param_2[2] - *param_2 >> 1) + local_4);
  }
  local_1a[1] = 0;
  local_1a[2] = 0;
  local_14 = *DAT_1628_2a70;
  if (param_1 == (undefined2 *)0x0) {
    uVar2 = DAT_1628_2a6c._2_2_;
    uVar1 = (int)DAT_1628_2a6c;
  }
  else {
    uVar2 = ((undefined2 *)param_1)[1];
    uVar1 = *param_1;
  }
  local_10 = CONCAT22(uVar2,uVar1);
  local_c = DAT_1628_2bf8;
  local_1a[0] = 1;
  FUN_12a0_03f4((int *)CONCAT22(unaff_SS,local_1a));
  DAT_1628_2bf8 = DAT_1628_2bf8 | 0x80;
  local_c = DAT_1628_2bf8;
  local_1a[0] = 2;
  local_10 = DAT_1628_2a6c;
  FUN_12a0_03f4((int *)CONCAT22(unaff_SS,local_1a));
  return;
}


