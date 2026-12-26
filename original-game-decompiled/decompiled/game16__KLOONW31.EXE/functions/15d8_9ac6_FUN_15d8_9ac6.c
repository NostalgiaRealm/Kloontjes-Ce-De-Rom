
/* ==== FUN_15d8_9ac6 @ 15d8:9ac6 ==== 
 * signature: undefined2 __stdcall16far FUN_15d8_9ac6(long * param_1)
 * body: 15d8:9ac6-15d8:9b68;15d8:9b6a-15d8:9b71
 */

undefined2 __stdcall16far FUN_15d8_9ac6(long *param_1)

{
  undefined2 *puVar1;
  int *piVar2;
  uint uVar3;
  int in_DX;
  undefined2 unaff_SS;
  long lVar4;
  byte local_110 [262];
  undefined4 *local_a;
  int local_4;
  
  piVar2 = (int *)FUN_12d0_0c52();
  uVar3 = FUN_1580_0e90((undefined2 *)&local_a,unaff_SS,0x2aa6,(uint *)&UINT_1628_1620,
                        (uint *)0x2ab6,(uint *)&UINT_1628_1620,(int *)CONCAT22(in_DX,piVar2));
  local_4 = in_DX;
  if (in_DX == 0 && uVar3 == 0) {
    puVar1 = (undefined2 *)((int)*local_a + 0x10);
    lVar4 = (*(code *)*puVar1)();
    local_4 = (int)((ulong)lVar4 >> 0x10);
    uVar3 = (uint)lVar4;
    if (lVar4 == 0) {
      puVar1 = (undefined2 *)((int)*local_a + 0x4c);
      (*(code *)*puVar1)((uint *)&UINT_1628_1580,(undefined4 *)local_a,(int)((ulong)local_a >> 0x10)
                         ,local_110);
    }
    puVar1 = (undefined2 *)((int)*local_a + 8);
    (*(code *)*puVar1)();
  }
  if (local_4 == 0 && uVar3 == 0) {
    FUN_1608_2962(0x104,(char *)CONCAT22(unaff_SS,local_110),(char *)local_110,unaff_SS);
    FUN_1608_3b32(0x20104,(byte *)CONCAT22(unaff_SS,local_110),(long *)param_1,
                  (uint)((ulong)param_1 >> 0x10));
    return 0;
  }
  return 0xffce;
}


