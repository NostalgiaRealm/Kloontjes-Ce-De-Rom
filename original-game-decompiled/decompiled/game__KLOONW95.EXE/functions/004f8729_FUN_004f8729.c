
/* ==== FUN_004f8729 @ 004f8729 ==== 
 * signature: undefined2 __stdcall FUN_004f8729(undefined1 param_1, undefined1 param_2, undefined1 param_3, short param_4, short param_5, short param_6, short param_7, undefined4 param_8, undefined4 param_9, HWND param_10, undefined4 param_11, undefined4 param_12, undefined2 param_13, undefined2 param_14)
 * body: 004f8729-004f87d5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2
FUN_004f8729(undefined1 param_1,undefined1 param_2,undefined1 param_3,short param_4,short param_5,
            short param_6,short param_7,undefined4 param_8,undefined4 param_9,HWND param_10,
            undefined4 param_11,undefined4 param_12,undefined2 param_13,undefined2 param_14)

{
  _DAT_00535ff8 = param_8;
  _DAT_00535ffc = param_9;
  _DAT_0053600e = param_12;
  _DAT_00536018 = param_10;
  _DAT_00536020 = param_13;
  _DAT_0053601c = param_11;
  _DAT_00536022 = param_14;
  DAT_00536028 = param_1;
  DAT_00536029 = param_2;
  DAT_0053602a = param_3;
  _DAT_00536044 = (int)param_4;
  _DAT_0053604c = (int)param_5;
  _DAT_0053609c = &DAT_00535ff8;
  _DAT_00536040 = (int)param_6;
  _DAT_00536048 = (int)param_7;
  FUN_004f8806(param_10,(LPRECT)&DAT_00536040);
  FUN_0042c07d((undefined4 *)&DAT_00536018);
  return DAT_00536082;
}


