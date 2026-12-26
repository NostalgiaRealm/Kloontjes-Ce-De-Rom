
/* ==== FUN_10017fbb @ 10017fbb ==== 
 * signature: undefined __stdcall FUN_10017fbb(void)
 * body: 10017fbb-10017fd5
 */

void FUN_10017fbb(void)

{
  if ((DAT_10026e20 & 2) == 0) {
    DAT_10026e20 = DAT_10026e20 | 2;
    CWnd::~CWnd((CWnd *)&DAT_100286e8);
    return;
  }
  return;
}


