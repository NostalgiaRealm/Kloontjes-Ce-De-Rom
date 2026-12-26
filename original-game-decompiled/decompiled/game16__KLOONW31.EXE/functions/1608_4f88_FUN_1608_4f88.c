
/* ==== FUN_1608_4f88 @ 1608:4f88 ==== 
 * signature: undefined __cdecl16far FUN_1608_4f88(void)
 * body: 1608:4f88-1608:4fe5
 */

void __cdecl16far FUN_1608_4f88(void)

{
  undefined2 uVar1;
  ulong *puVar2;
  long lVar3;
  long lVar4;
  
  *(undefined2 *)0x4668 = 0xffff;
  puVar2 = FUN_10b0_082c(0,0x524f574e);
  uVar1 = DAT_1628_1e16;
  *(undefined2 *)0x4676 = (ulong *)puVar2;
  *(undefined2 *)0x4678 = (int)((ulong)puVar2 >> 0x10);
  lVar4 = 4;
  lVar3 = FUN_1018_03ac(puVar2);
  DAT_1628_2592._2_2_ = DAT_1628_1e16;
  *(undefined2 *)0x4674 = (int)(lVar3 / lVar4);
  DAT_1628_2592._0_2_ = 0x467c;
  FUN_1258_0076(0,(uint *)0x467c,DAT_1628_2592._2_2_);
  return;
}


