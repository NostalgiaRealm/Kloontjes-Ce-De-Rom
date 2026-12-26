
/* ==== FUN_00505be0 @ 00505be0 ==== 
 * signature: undefined4 __cdecl FUN_00505be0(int param_1)
 * body: 00505be0-00505c07
 */

undefined4 __cdecl FUN_00505be0(int param_1)

{
  HRESULT HVar1;
  
  *(undefined1 *)(param_1 + 0x39) = 0;
  if ((*(byte *)(param_1 + 0x2c) & 2) == 0) {
    HVar1 = CoInitialize((LPVOID)0x0);
    if ((HVar1 == 0) || (HVar1 == 1)) {
      *(undefined1 *)(param_1 + 0x39) = 1;
    }
  }
  return 0;
}


