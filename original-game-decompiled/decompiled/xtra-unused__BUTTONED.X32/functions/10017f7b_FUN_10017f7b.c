
/* ==== FUN_10017f7b @ 10017f7b ==== 
 * signature: undefined __stdcall FUN_10017f7b(void)
 * body: 10017f7b-10017f95
 */

void FUN_10017f7b(void)

{
  if ((DAT_10026e20 & 1) == 0) {
    DAT_10026e20 = DAT_10026e20 | 1;
    CWnd::~CWnd((CWnd *)&DAT_10028628);
    return;
  }
  return;
}


