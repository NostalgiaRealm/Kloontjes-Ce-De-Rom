
/* ==== FUN_1008_4d28 @ 1008:4d28 ==== 
 * signature: undefined __cdecl16near FUN_1008_4d28(void)
 * body: 1008:4d28-1008:4d54
 */

void __cdecl16near FUN_1008_4d28(void)

{
  undefined2 uVar1;
  uint in_AX;
  uint *puVar2;
  int in_DX;
  undefined2 in_BX;
  undefined2 unaff_BP;
  
  uVar1 = DAT_1628_18f8;
  LOCK();
  DAT_1628_18f8 = 0x1000;
  UNLOCK();
  puVar2 = FUN_1008_77db(in_AX);
  DAT_1628_18f8 = uVar1;
  if (in_DX != 0 || puVar2 != (uint *)0x0) {
    return;
  }
  FUN_1008_0fe0(in_BX,unaff_BP);
  return;
}


