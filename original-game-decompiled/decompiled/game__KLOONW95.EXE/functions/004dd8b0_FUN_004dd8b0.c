
/* ==== FUN_004dd8b0 @ 004dd8b0 ==== 
 * signature: undefined __stdcall FUN_004dd8b0(void)
 * body: 004dd8b0-004dd913
 */

void FUN_004dd8b0(void)

{
  tagRECT local_1c;
  tagPOINT local_c;
  
  if (DAT_0052ade8 == 0) {
    GetCursorPos(&local_c);
    GetWindowRect(DAT_005371b4,&local_1c);
    if ((((local_1c.top <= local_c.y) && (local_c.y < local_1c.bottom)) &&
        (local_1c.left <= local_c.x)) && (local_c.x < local_1c.right)) {
      FUN_004dbdf1();
      ShowCursor(0);
      DAT_0052ade8 = 1;
    }
  }
  return;
}


