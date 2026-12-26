
/* ==== FUN_1418_028c @ 1418:028c ==== 
 * signature: undefined __stdcall16far FUN_1418_028c(int param_1, undefined2 param_2, undefined2 param_3, int * param_4, int param_5)
 * body: 1418:028c-1418:02ad;1418:02c4-1418:02e2;1418:02e4-1418:02fe;1418:0300-1418:030c;1418:030e-1418:031c;1418:031e-1418:032c;1418:032e-1418:033c;1418:033e-1418:034c;1418:034e-1418:036a
 */

void __stdcall16far
FUN_1418_028c(int param_1,undefined2 param_2,undefined2 param_3,int *param_4,int param_5)

{
  int iVar1;
  
  if (param_5 == 0 && param_4 == (int *)0x0) {
    return;
  }
  switch(param_2) {
  case 0:
    iVar1 = 2 - (uint)(param_1 == 0);
    goto LAB_1418_02cd;
  case 1:
    param_4[1] = param_1;
    break;
  case 2:
    param_4[2] = param_1;
    break;
  case 3:
    param_4[3] = param_1;
    return;
  case 4:
    iVar1 = (-(uint)(param_1 == 0) & 0xfffd) + 4;
    goto LAB_1418_02cd;
  case 5:
    param_4[4] = param_1;
    return;
  case 6:
    param_4[5] = param_1;
    return;
  case 7:
    param_4[6] = param_1;
    return;
  case 8:
    param_4[7] = param_1;
    return;
  case 9:
    iVar1 = (-(uint)(param_1 == 0) & 0xfffe) + 3;
LAB_1418_02cd:
    *param_4 = iVar1;
    break;
  case 10:
    param_4[8] = param_1;
  }
  return;
}


