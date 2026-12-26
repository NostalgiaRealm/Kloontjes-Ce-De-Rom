
/* ==== FUN_100083f0 @ 100083f0 ==== 
 * signature: HFILE __stdcall FUN_100083f0(int param_1)
 * body: 100083f0-1000842e
 */

HFILE FUN_100083f0(int param_1)

{
  int hFile;
  HFILE HVar1;
  HFILE HVar2;
  
  hFile = *(int *)(param_1 + 0x110);
  if (hFile == -1) {
    return -0x7ffbffb0;
  }
  *(undefined4 *)(param_1 + 0x110) = 0xffffffff;
  HVar2 = 0;
  if (hFile != -1) {
    HVar1 = _lclose(hFile);
    if (HVar1 != 0) {
      HVar2 = HVar1;
    }
  }
  return HVar2;
}


