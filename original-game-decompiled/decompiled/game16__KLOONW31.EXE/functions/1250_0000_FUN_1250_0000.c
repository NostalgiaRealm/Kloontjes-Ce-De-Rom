
/* ==== FUN_1250_0000 @ 1250:0000 ==== 
 * signature: undefined __stdcall16far FUN_1250_0000(int param_1, uint * param_2)
 * body: 1250:0000-1250:00ef
 */

void __stdcall16far FUN_1250_0000(int param_1,uint *param_2)

{
  int iVar1;
  bool bVar2;
  long *plVar3;
  undefined4 local_8;
  
                    /* Segment:    75
                       Offset:     00121700
                       Length:     0e2d
                       Min Alloc:  0e2e
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  if ((param_1 != (int)DAT_1628_2b18) || (param_2 != DAT_1628_2b18._2_2_)) {
    FUN_1608_6fbe(param_1,param_2);
  }
  DAT_1628_2b18 = 0;
  iVar1 = *(int *)(param_1 + 0x5a);
  if (iVar1 != -1) {
    FUN_10f8_0820(DAT_1628_0f82,(byte *)DAT_1628_0f7e,(int)((ulong)DAT_1628_0f7e >> 0x10));
    if (((((*DAT_1628_0f7e & 4) != 0) && (DAT_1628_0f82 != DAT_1628_0d44)) &&
        (DAT_1628_0f82 != DAT_1628_0da2)) &&
       (*(int *)((int)*(undefined4 *)*DAT_1628_2a10 + 0x3a) != DAT_1628_0f82)) {
      DELETEDC((undefined4 *)&DAT_1628_10f8,DAT_1628_0f82);
      DAT_1628_0f82 = 0;
    }
  }
  if (iVar1 != -1) {
    plVar3 = (long *)(iVar1 * 4 + -0x868);
    local_8 = (long *)CONCAT22(DAT_1628_1e9a,plVar3);
    if (*plVar3 != 0) {
      FUN_1138_005a((int)*plVar3,(int)((ulong)*plVar3 >> 0x10));
      *local_8 = 0;
      DAT_1628_0f7e = (byte *)0x0;
    }
  }
  bVar2 = false;
  plVar3 = (long *)0xf798;
  do {
    if (bVar2) break;
    if ((*plVar3 != 0) && (*(long *)((int)*plVar3 + 2) != 0)) {
      bVar2 = true;
    }
    plVar3 = plVar3 + 1;
  } while (plVar3 < (long *)0xf898);
  if (!bVar2) {
    FUN_12a8_07de();
  }
  return;
}


