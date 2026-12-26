
/* ==== FUN_1360_0000 @ 1360:0000 ==== 
 * signature: undefined __stdcall16far FUN_1360_0000(int * param_1)
 * body: 1360:0000-1360:0044
 */

void __stdcall16far FUN_1360_0000(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined2 uVar3;
  
                    /* Segment:    109
                       Offset:     0014c480
                       Length:     1030
                       Min Alloc:  1031
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  piVar2 = (int *)param_1;
  iVar1 = *param_1;
  if (piVar2[2] < iVar1) {
    *param_1 = piVar2[2];
    piVar2[2] = iVar1;
  }
  if (piVar2[3] < piVar2[1]) {
    iVar1 = piVar2[1];
    piVar2[1] = piVar2[3];
    piVar2[3] = iVar1;
  }
  return;
}


