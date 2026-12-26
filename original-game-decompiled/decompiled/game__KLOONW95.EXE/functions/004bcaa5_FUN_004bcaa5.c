
/* ==== FUN_004bcaa5 @ 004bcaa5 ==== 
 * signature: uint __stdcall FUN_004bcaa5(int param_1, short param_2, short param_3, undefined4 * param_4, uint param_5, int param_6)
 * body: 004bcaa5-004bcb59
 */

uint FUN_004bcaa5(int param_1,short param_2,short param_3,undefined4 *param_4,uint param_5,
                 int param_6)

{
  short sVar1;
  byte *pbVar2;
  short local_c;
  byte *local_8;
  
  local_8 = DAT_00536ff0;
  if (299 < param_2) {
    FUN_00440e35((param_2 + 0x7e) / 0x7f + (int)param_2);
    local_8 = DAT_00527ed4;
  }
  if (0 < param_3) {
    local_c = param_3;
    do {
      if (param_6 == 0) {
        (*DAT_00536ff4)(local_8,(int)param_2);
      }
      else {
        FUN_004bc744(4,(uint)(0xfa < param_2),(int *)&local_8,param_2,&param_5);
      }
      pbVar2 = local_8;
      sVar1 = param_2;
      if (0 < param_2) {
        do {
          *param_4 = *(undefined4 *)(param_1 + (uint)*pbVar2 * 4);
          param_4 = param_4 + 1;
          sVar1 = sVar1 + -1;
          pbVar2 = pbVar2 + 1;
        } while (sVar1 != 0);
      }
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  return param_5;
}


