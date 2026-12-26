
/* ==== FUN_11a8_0000 @ 11a8:0000 ==== 
 * signature: undefined2 __stdcall16far FUN_11a8_0000(long param_1, undefined2 * param_2, int param_3, undefined4 * param_4)
 * body: 11a8:0000-11a8:0026;11a8:0028-11a8:00a6
 */

undefined2 __stdcall16far
FUN_11a8_0000(long param_1,undefined2 *param_2,int param_3,undefined4 *param_4)

{
  int *piVar1;
  int *piVar2;
  undefined2 uVar3;
  undefined4 local_16;
  
                    /* Segment:    54
                       Offset:     00111180
                       Length:     0511
                       Min Alloc:  0512
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  piVar1 = (int *)*param_4;
  uVar3 = (undefined2)((ulong)piVar1 >> 0x10);
  piVar2 = (int *)((int)(int *)piVar1 + *piVar1);
  if (*piVar2 <= param_3) {
    return 0;
  }
  local_16 = CONCAT22(piVar2[param_3 * 2 + 2],piVar2[param_3 * 2 + 1]);
  if (*(long *)(piVar2 + param_3 * 2 + 3) - local_16 < param_1) {
    param_1 = *(long *)(piVar2 + param_3 * 2 + 3) - local_16;
  }
  FUN_1120_0a98(param_1,param_2,
                (undefined2 *)
                CONCAT22((int)((ulong)*param_4 >> 0x10),
                         (undefined2 *)
                         ((int)*param_4 +
                         (*piVar2 + 1) * 4 + piVar2[param_3 * 2 + 1] + *(int *)*param_4 + 2)));
  return (undefined2)param_1;
}


