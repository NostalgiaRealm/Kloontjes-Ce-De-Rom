
/* ==== FUN_00457ee1 @ 00457ee1 ==== 
 * signature: undefined __stdcall FUN_00457ee1(HWND param_1, short * param_2, undefined4 * param_3)
 * body: 00457ee1-00457fe4
 */

void FUN_00457ee1(HWND param_1,short *param_2,undefined4 *param_3)

{
  tagPOINT local_24;
  short local_1c [3];
  undefined4 local_16;
  undefined4 local_12;
  ushort local_e;
  tagPOINT local_c;
  
  DAT_00536f84 = DAT_00536f84 & 0xff7f;
  local_c.x = (LONG)param_2[1];
  local_c.y = (LONG)*param_2;
  local_24.x = (LONG)param_2[3];
  local_24.y = (LONG)param_2[2];
  ClientToScreen(param_1,&local_c);
  ClientToScreen(param_1,&local_24);
  if ((DAT_00536f88._2_2_ < local_c.x) || (local_24.x < DAT_00536f88._2_2_)) {
    DAT_00536f88 = CONCAT22((short)((int)param_2[3] - (int)param_2[1] >> 1) + (short)local_c.x,
                            (short)DAT_00536f88);
  }
  if (((short)DAT_00536f88 < local_c.y) || (local_24.y < (short)DAT_00536f88)) {
    DAT_00536f88 = CONCAT22(DAT_00536f88._2_2_,
                            (short)((int)param_2[2] - (int)*param_2 >> 1) + (short)local_c.y);
  }
  local_1c[1] = 0;
  local_1c[2] = 0;
  local_16 = *DAT_00537368;
  local_12 = DAT_00536f88;
  if (param_3 != (undefined4 *)0x0) {
    local_12 = *param_3;
  }
  local_1c[0] = 1;
  local_e = DAT_00536f84;
  FUN_00456b76(local_1c);
  local_1c[0] = 2;
  DAT_00536f84 = DAT_00536f84 | 0x80;
  local_e = DAT_00536f84;
  local_12 = DAT_00536f88;
  FUN_00456b76(local_1c);
  return;
}


