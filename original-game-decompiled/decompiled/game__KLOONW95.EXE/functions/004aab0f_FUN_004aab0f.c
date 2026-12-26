
/* ==== FUN_004aab0f @ 004aab0f ==== 
 * signature: undefined __stdcall FUN_004aab0f(void)
 * body: 004aab0f-004aab84
 */

void FUN_004aab0f(void)

{
  SHORT SVar1;
  undefined4 in_stack_00000010;
  tagPOINT local_c;
  
  if (*(short *)(DAT_00529b34 + 0x2ec) != -1) {
    GetCursorPos(&local_c);
    DAT_00536f88._2_2_ = (undefined2)local_c.x;
    DAT_00536f88._0_2_ = (undefined2)local_c.y;
    SVar1 = GetKeyState(1);
    if (SVar1 < 0) {
      DAT_00536f84 = DAT_00536f84 & 0xff7f;
    }
    else {
      DAT_00536f84 = DAT_00536f84 | 0x80;
    }
    FUN_004aa87e(in_stack_00000010,0x121,(uint)*(ushort *)(DAT_00529b34 + 0x2f2),0x100);
  }
  return;
}


