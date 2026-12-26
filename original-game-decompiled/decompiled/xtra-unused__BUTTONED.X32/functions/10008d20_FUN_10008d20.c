
/* ==== FUN_10008d20 @ 10008d20 ==== 
 * signature: undefined __cdecl FUN_10008d20(undefined4 * param_1)
 * body: 10008d20-10008e54
 */

void __cdecl FUN_10008d20(undefined4 *param_1)

{
  if ((HGLOBAL)*param_1 != (HGLOBAL)0x0) {
    GlobalFree((HGLOBAL)*param_1);
    *param_1 = 0;
  }
  if ((HGDIOBJ)param_1[1] != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)param_1[1]);
    param_1[1] = 0;
  }
  if ((HGLOBAL)param_1[2] != (HGLOBAL)0x0) {
    GlobalFree((HGLOBAL)param_1[2]);
    param_1[2] = 0;
  }
  if ((HGDIOBJ)param_1[3] != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)param_1[3]);
    param_1[3] = 0;
  }
  if ((HGLOBAL)param_1[4] != (HGLOBAL)0x0) {
    GlobalFree((HGLOBAL)param_1[4]);
    param_1[4] = 0;
  }
  if ((HGDIOBJ)param_1[5] != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)param_1[5]);
    param_1[5] = 0;
  }
  if ((HGLOBAL)param_1[6] != (HGLOBAL)0x0) {
    GlobalFree((HGLOBAL)param_1[6]);
    param_1[6] = 0;
  }
  if ((HGDIOBJ)param_1[7] != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)param_1[7]);
    param_1[7] = 0;
  }
  if ((HGLOBAL)param_1[8] != (HGLOBAL)0x0) {
    GlobalFree((HGLOBAL)param_1[8]);
    param_1[8] = 0;
  }
  if ((HGDIOBJ)param_1[9] != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)param_1[9]);
    param_1[9] = 0;
  }
  if ((HGLOBAL)param_1[10] != (HGLOBAL)0x0) {
    GlobalFree((HGLOBAL)param_1[10]);
    param_1[10] = 0;
  }
  if ((HGDIOBJ)param_1[0xb] != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)param_1[0xb]);
    param_1[0xb] = 0;
  }
  if ((HGLOBAL)param_1[0xc] != (HGLOBAL)0x0) {
    GlobalFree((HGLOBAL)param_1[0xc]);
    param_1[0xc] = 0;
  }
  if ((HGDIOBJ)param_1[0xd] != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)param_1[0xd]);
    param_1[0xd] = 0;
  }
  if ((HGLOBAL)param_1[0xe] != (HGLOBAL)0x0) {
    GlobalFree((HGLOBAL)param_1[0xe]);
    param_1[0xe] = 0;
  }
  if ((HGDIOBJ)param_1[0xf] != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)param_1[0xf]);
    param_1[0xf] = 0;
  }
  return;
}


