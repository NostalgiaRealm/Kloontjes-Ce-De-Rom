
/* ==== FUN_12d0_05dc @ 12d0:05dc ==== 
 * signature: undefined __stdcall16far FUN_12d0_05dc(long * param_1)
 * body: 12d0:05dc-12d0:0655
 */

void __stdcall16far FUN_12d0_05dc(long *param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long local_6;
  
  if (*param_1 != 0) {
    local_6 = 0;
    lVar3 = FUN_12d0_07c0((undefined4 *)(undefined4 *)*param_1,(int)((ulong)*param_1 >> 0x10));
    iVar1 = (int)lVar3;
    if ((-1 < lVar3) && (lVar3 != 0)) {
      iVar2 = (int)((ulong)lVar3 >> 0x10) + -1 + (uint)(iVar1 != 0);
      do {
        do {
          FUN_15d8_9616((int)local_6,(int)((ulong)local_6 >> 0x10),
                        (undefined4 *)(undefined4 *)*param_1,(int)((ulong)*param_1 >> 0x10));
          local_6 = local_6 + 1;
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
        iVar2 = iVar2 + -1;
      } while (-1 < iVar2);
    }
    FUN_1058_0774((long *)*param_1);
    *param_1 = 0;
  }
  return;
}


