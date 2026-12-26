
/* ==== FUN_10026027 @ 10026027 ==== 
 * signature: undefined __cdecl FUN_10026027(short param_1, short param_2, short param_3, short param_4, short * param_5, int param_6)
 * body: 10026027-100260f0
 */

void __cdecl
FUN_10026027(short param_1,short param_2,short param_3,short param_4,short *param_5,int param_6)

{
  if (param_6 == 0) {
    param_5[1] = param_1;
    *param_5 = param_2;
    param_5[3] = param_3;
    param_5[2] = param_4;
  }
  else {
    if (param_1 < param_3) {
      param_5[1] = param_1;
      param_5[3] = param_3;
    }
    else {
      param_5[3] = param_1;
      param_5[1] = param_3;
    }
    if (param_2 < param_4) {
      param_5[2] = param_4;
      *param_5 = param_2;
    }
    else {
      *param_5 = param_4;
      param_5[2] = param_2;
    }
  }
  return;
}


