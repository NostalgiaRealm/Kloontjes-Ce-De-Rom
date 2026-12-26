
/* ==== FUN_1001803b @ 1001803b ==== 
 * signature: undefined __stdcall FUN_1001803b(void)
 * body: 1001803b-10018055
 */

void FUN_1001803b(void)

{
  if ((DAT_10026e20 & 8) == 0) {
    DAT_10026e20 = DAT_10026e20 | 8;
    CWnd::~CWnd((CWnd *)&DAT_100286a8);
    return;
  }
  return;
}


