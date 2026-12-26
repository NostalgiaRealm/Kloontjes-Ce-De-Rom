
/* ==== FUN_1000bdf0 @ 1000bdf0 ==== 
 * signature: undefined __cdecl FUN_1000bdf0(int param_1)
 * body: 1000bdf0-1000be23
 */

void __cdecl FUN_1000bdf0(int param_1)

{
  if (*(HGLOBAL *)(param_1 + 0x1cc) != (HGLOBAL)0x0) {
    FUN_100097b0(*(HGLOBAL *)(param_1 + 0x1cc));
    *(undefined4 *)(param_1 + 0x1d0) = 0;
  }
  FUN_1000be50(param_1,0x10020878,0x4f);
  return;
}


