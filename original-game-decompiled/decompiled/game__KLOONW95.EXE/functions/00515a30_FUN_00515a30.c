
/* ==== FUN_00515a30 @ 00515a30 ==== 
 * signature: undefined4 __cdecl FUN_00515a30(uint param_1)
 * body: 00515a30-00515abf
 */

undefined4 __cdecl FUN_00515a30(uint param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  DWORD nStdHandle;
  
  if (param_1 < DAT_00538560) {
    piVar1 = (int *)((int)&DAT_00538460 + ((int)(param_1 & 0xffffffe7) >> 3));
    iVar2 = (param_1 & 0x1f) * 8;
    piVar3 = (int *)(*piVar1 + iVar2);
    if (((*(byte *)(piVar3 + 1) & 1) != 0) && (*piVar3 != -1)) {
      if (DAT_0052bc14 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_00515a96;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_00515a96:
      *(undefined4 *)(*piVar1 + iVar2) = 0xffffffff;
      return 0;
    }
  }
  DAT_0052bb40 = 9;
  DAT_0052bb44 = 0;
  return 0xffffffff;
}


