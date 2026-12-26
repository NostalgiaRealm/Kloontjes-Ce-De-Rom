
/* ==== FUN_15d0_3634 @ 15d0:3634 ==== 
 * signature: int __cdecl16far FUN_15d0_3634(int param_1, undefined2 param_2, long param_3)
 * body: 15d0:3634-15d0:36d0
 */

int __cdecl16far FUN_15d0_3634(int param_1,undefined2 param_2,long param_3)

{
  int iVar1;
  long lVar2;
  
  if (*(char *)(param_1 + 0x14) == '\0') {
    if (param_3 == 0) {
      FUN_15d0_0248((int)*(undefined4 *)(param_1 + 8),
                    (int)((ulong)*(undefined4 *)(param_1 + 8) >> 0x10));
      iVar1 = FUN_15d0_05ea(4,*(long *)(param_1 + 0xc),(int)*(undefined4 *)(param_1 + 8),
                            (int)((ulong)*(undefined4 *)(param_1 + 8) >> 0x10));
      lVar2 = FUN_1608_1108(iVar1);
      if ((int)((ulong)lVar2 >> 0x10) == 0 && (int)lVar2 == 0) {
        FUN_15d0_1d06(8,(int)*(undefined4 *)(param_1 + 8),
                      (int)((ulong)*(undefined4 *)(param_1 + 8) >> 0x10));
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined4 *)(param_1 + 0x16) = 0;
        *(undefined1 *)(param_1 + 0x14) = 1;
      }
      FUN_15d0_027e((int)*(undefined4 *)(param_1 + 8),
                    (int)((ulong)*(undefined4 *)(param_1 + 8) >> 0x10));
      iVar1 = FUN_15d0_1126(*(long *)(param_1 + 0xc),*(long *)(param_1 + 8));
      return iVar1;
    }
    iVar1 = 0x55;
  }
  else {
    iVar1 = 0x51;
  }
  return iVar1;
}


