
/* ==== FUN_1608_176e @ 1608:176e ==== 
 * signature: bool __cdecl16far FUN_1608_176e(void)
 * body: 1608:176e-1608:17b7
 */

bool __cdecl16far FUN_1608_176e(void)

{
  undefined2 *puVar1;
  int *piVar2;
  undefined2 in_DX;
  undefined2 unaff_SS;
  bool bVar3;
  undefined4 *local_6;
  
  local_6 = (undefined4 *)0x0;
  piVar2 = (int *)FUN_12d0_0c52();
  FUN_1580_0e90((undefined2 *)&local_6,unaff_SS,0x2c66,(uint *)&UINT_1628_1620,(uint *)0x2ca6,
                (uint *)&UINT_1628_1620,(int *)CONCAT22(in_DX,piVar2));
  bVar3 = local_6 != (undefined4 *)0x0;
  if (bVar3) {
    puVar1 = (undefined2 *)((int)*local_6 + 8);
    (*(code *)*puVar1)((uint *)&UINT_1628_1580,(undefined4 *)local_6,(int)((ulong)local_6 >> 0x10));
  }
  return bVar3;
}


