
/* ==== FUN_14d0_0000 @ 14d0:0000 ==== 
 * signature: int __stdcall16far FUN_14d0_0000(long param_1)
 * body: 14d0:0000-14d0:0034;14d0:0036-14d0:004e;14d0:0050-14d0:0056
 */

int __stdcall16far FUN_14d0_0000(long param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  long lVar3;
  int iVar4;
  undefined2 uVar5;
  
                    /* Segment:    155
                       Offset:     00170a80
                       Length:     087d
                       Min Alloc:  087e
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  uVar5 = (undefined2)((ulong)*(undefined4 *)0x4660 >> 0x10);
  iVar4 = (int)*(undefined4 *)0x4660;
  puVar1 = (undefined4 *)*(int *)(iVar4 + 0x5f00);
  iVar4 = *(int *)(iVar4 + 0x5f02);
  if (iVar4 == 0 && puVar1 == (undefined4 *)0x0) {
    iVar4 = 0;
  }
  else {
    uVar2 = *puVar1;
    uVar5 = (undefined2)((ulong)uVar2 >> 0x10);
    iVar4 = (int)uVar2;
    iVar4 = (*(int *)(iVar4 + 0x20) - *(int *)(iVar4 + 0x22)) + *(int *)(iVar4 + 0x3c);
  }
  lVar3 = iVar4 + param_1;
  if (0x7fbc < lVar3) {
    return (int)((ulong)lVar3 >> 8) << 8;
  }
  return (int)CONCAT31((int3)((ulong)lVar3 >> 8),1);
}


