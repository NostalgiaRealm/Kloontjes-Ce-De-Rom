
/* ==== FUN_100095b0 @ 100095b0 ==== 
 * signature: undefined __cdecl FUN_100095b0(undefined4 * param_1, undefined4 * param_2, undefined4 param_3, undefined4 param_4)
 * body: 100095b0-100095e0
 */

void __cdecl
FUN_100095b0(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  if ((HGLOBAL)*param_1 != (HGLOBAL)0x0) {
    GlobalFree((HGLOBAL)*param_1);
  }
  *param_1 = param_3;
  if ((HGDIOBJ)*param_2 != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)*param_2);
  }
  *param_2 = param_4;
  return;
}


