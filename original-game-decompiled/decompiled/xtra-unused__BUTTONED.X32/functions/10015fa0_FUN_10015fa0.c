
/* ==== FUN_10015fa0 @ 10015fa0 ==== 
 * signature: undefined4 __cdecl FUN_10015fa0(uint param_1)
 * body: 10015fa0-10016030
 */

undefined4 __cdecl FUN_10015fa0(uint param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  ulong *puVar4;
  DWORD nStdHandle;
  
  if (param_1 < DAT_10029ba0) {
    piVar3 = (int *)((int)&DAT_10029aa0 + ((int)(param_1 & 0xffffffe7) >> 3));
    iVar1 = (param_1 & 0x1f) * 0x24;
    piVar2 = (int *)(*piVar3 + iVar1);
    if (((*(byte *)(piVar2 + 1) & 1) != 0) && (*piVar2 != -1)) {
      if (DAT_10024d6c == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_10016005;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_10016005:
      *(undefined4 *)(*piVar3 + iVar1) = 0xffffffff;
      return 0;
    }
  }
  piVar3 = FUN_1000f740();
  *piVar3 = 9;
  puVar4 = FUN_1000f750();
  *puVar4 = 0;
  return 0xffffffff;
}


