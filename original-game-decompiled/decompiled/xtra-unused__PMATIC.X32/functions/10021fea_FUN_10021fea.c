
/* ==== FUN_10021fea @ 10021fea ==== 
 * signature: undefined __stdcall FUN_10021fea(undefined4 * param_1)
 * body: 10021fea-10022005
 */

void FUN_10021fea(undefined4 *param_1)

{
  if ((HGDIOBJ)*param_1 != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)*param_1);
    *param_1 = 0;
  }
  return;
}


