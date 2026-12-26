
/* ==== FUN_1388_0000 @ 1388:0000 ==== 
 * signature: undefined __stdcall16far FUN_1388_0000(long param_1, undefined4 param_2, undefined4 * param_3)
 * body: 1388:0000-1388:003d
 */

void __stdcall16far FUN_1388_0000(long param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  
                    /* Segment:    114
                       Offset:     00154a00
                       Length:     02f1
                       Min Alloc:  02f2
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  uVar4 = (undefined2)((ulong)*param_3 >> 0x10);
  iVar3 = (int)*param_3;
  uVar1 = *(uint *)(iVar3 + 4);
  uVar2 = uVar1 + 1;
  FUN_15c8_eea0(CONCAT22((((*(int *)(iVar3 + 6) + (uint)(0xfffe < uVar1)) * 3 +
                           (uint)CARRY2(uVar2,uVar2) + (uint)CARRY2(uVar2 * 2,uVar2)) * 2 +
                         (uint)CARRY2(uVar2 * 3,uVar2 * 3)) * 2 + (uint)CARRY2(uVar2 * 6,uVar2 * 6),
                         uVar2 * 0xc),param_1,param_2);
  return;
}


