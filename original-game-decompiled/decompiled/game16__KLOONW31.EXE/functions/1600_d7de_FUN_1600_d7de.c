
/* ==== FUN_1600_d7de @ 1600:d7de ==== 
 * signature: uint __cdecl16far FUN_1600_d7de(void)
 * body: 1600:d7de-1600:d835
 */

uint __cdecl16far FUN_1600_d7de(void)

{
  undefined2 *puVar1;
  int *piVar2;
  uint uVar3;
  int in_DX;
  undefined2 unaff_SS;
  undefined4 *local_a [2];
  
  piVar2 = (int *)FUN_12d0_0c52();
  uVar3 = FUN_1580_0e90((undefined2 *)local_a,unaff_SS,0x29b6,(uint *)&UINT_1628_1620,(uint *)0x28d6
                        ,(uint *)&UINT_1628_1620,(int *)CONCAT22(in_DX,piVar2));
  if (in_DX == 0 && uVar3 == 0) {
    puVar1 = (undefined2 *)((int)*local_a[0] + 0xc);
    (*(code *)*puVar1)((uint *)&UINT_1628_1580,(undefined4 *)local_a[0],
                       (int)((ulong)local_a[0] >> 0x10));
    if (local_a[0] != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*local_a[0] + 8);
      (*(code *)*puVar1)((uint *)&UINT_1628_1580,(undefined4 *)local_a[0],
                         (int)((ulong)local_a[0] >> 0x10));
    }
  }
  return uVar3;
}


