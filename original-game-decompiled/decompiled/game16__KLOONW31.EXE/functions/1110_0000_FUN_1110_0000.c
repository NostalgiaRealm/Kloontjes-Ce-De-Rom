
/* ==== FUN_1110_0000 @ 1110:0000 ==== 
 * signature: undefined1 __stdcall16far FUN_1110_0000(long * param_1, undefined4 * param_2, undefined4 * param_3, ulong param_4, undefined4 param_5, undefined4 param_6)
 * body: 1110:0000-1110:0028;1110:002a-1110:003e;1110:0040-1110:0074
 */

undefined1 __stdcall16far
FUN_1110_0000(long *param_1,undefined4 *param_2,undefined4 *param_3,ulong param_4,undefined4 param_5
             ,undefined4 param_6)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  int in_DX;
  int iVar4;
  undefined2 uVar5;
  
                    /* Segment:    35
                       Offset:     000ff300
                       Length:     0ecd
                       Min Alloc:  0ece
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  *param_1 = 0;
  puVar3 = (undefined4 *)FUN_1010_01b6(param_6);
  if (in_DX == 0 && puVar3 == (undefined4 *)0x0) {
    return 0;
  }
  puVar1 = (undefined4 *)*puVar3;
  if ((int)((ulong)puVar1 >> 0x10) != 0 || (undefined4 *)puVar1 != (undefined4 *)0x0) {
    uVar5 = (undefined2)((ulong)*puVar1 >> 0x10);
    iVar4 = (int)*puVar1;
    puVar3 = (undefined4 *)*(int *)(iVar4 + 4);
    iVar4 = *(int *)(iVar4 + 6);
    if (iVar4 != 0 || puVar3 != (undefined4 *)0x0) {
      uVar2 = FUN_1510_0464(param_1,param_2,param_3,param_4,(int)param_5,
                            (int)((ulong)param_5 >> 0x10),(undefined4 *)CONCAT22(iVar4,puVar3));
      return uVar2;
    }
  }
  return 0;
}


