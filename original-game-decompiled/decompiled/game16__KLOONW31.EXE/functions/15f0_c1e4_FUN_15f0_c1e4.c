
/* ==== FUN_15f0_c1e4 @ 15f0:c1e4 ==== 
 * signature: undefined2 __cdecl16far FUN_15f0_c1e4(void)
 * body: 15f0:c1e4-15f0:c22e
 */

undefined2 __cdecl16far FUN_15f0_c1e4(void)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 in_DX;
  undefined4 *puVar3;
  
  uVar2 = FUN_12d0_0c52();
  puVar3 = (undefined4 *)FUN_1580_1040(CONCAT22(in_DX,uVar2));
  if (puVar3 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*puVar3 + 0x14);
    (*(code *)*puVar1)((uint *)&UINT_1628_1580,puVar3,0xc0f6,(uint *)&UINT_1628_15f0,0);
    puVar1 = (undefined2 *)((int)*puVar3 + 8);
    (*(code *)*puVar1)((uint *)&UINT_1628_1580,puVar3);
  }
  return 0;
}


