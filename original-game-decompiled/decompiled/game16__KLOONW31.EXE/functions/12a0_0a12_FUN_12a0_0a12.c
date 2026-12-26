
/* ==== FUN_12a0_0a12 @ 12a0:0a12 ==== 
 * signature: undefined2 __cdecl16far FUN_12a0_0a12(void)
 * body: 12a0:0a12-12a0:0a52
 */

undefined2 __cdecl16far FUN_12a0_0a12(void)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  
  DAT_1628_021c = FUN_1138_0044(4);
  puVar1 = DAT_1628_021c;
  if (DAT_1628_021c != (uint *)0x0) {
    DAT_1628_021a = 1;
    iVar3 = 0;
    while( true ) {
      iVar2 = FUN_12a0_08aa(iVar3 + 1);
      puVar1 = DAT_1628_021c;
      if (iVar2 == 0) break;
      iVar3 = iVar3 + 1;
      if (DAT_1628_021a <= iVar3) {
        return 1;
      }
    }
  }
  DAT_1628_021c._2_2_ = (undefined2)((ulong)puVar1 >> 0x10);
  DAT_1628_021c._0_2_ = (uint *)puVar1;
  return 0;
}


