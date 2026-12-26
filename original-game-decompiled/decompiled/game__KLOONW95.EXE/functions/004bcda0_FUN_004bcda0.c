
/* ==== FUN_004bcda0 @ 004bcda0 ==== 
 * signature: uint __stdcall FUN_004bcda0(int param_1, short param_2, short param_3, int param_4)
 * body: 004bcda0-004bce06
 */

uint FUN_004bcda0(int param_1,short param_2,short param_3,int param_4)

{
  uint local_8;
  
  local_8 = 0;
  if (0 < param_3) {
    do {
      if (param_1 == 0) {
        (*DAT_00536ff4)(param_4,(int)param_2);
        param_4 = param_4 + param_2;
      }
      else {
        param_4 = FUN_004bc744(4,(uint)(0xfa < param_2),&param_4,param_2,&local_8);
      }
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return local_8;
}


