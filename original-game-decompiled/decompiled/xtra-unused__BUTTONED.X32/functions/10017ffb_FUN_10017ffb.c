
/* ==== FUN_10017ffb @ 10017ffb ==== 
 * signature: undefined __stdcall FUN_10017ffb(void)
 * body: 10017ffb-10018015
 */

void FUN_10017ffb(void)

{
  if ((DAT_10026e20 & 4) == 0) {
    DAT_10026e20 = DAT_10026e20 | 4;
    CWnd::~CWnd((CWnd *)&DAT_10028668);
    return;
  }
  return;
}


